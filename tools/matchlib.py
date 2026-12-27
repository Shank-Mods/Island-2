"""Compare functions in VC6 object files with the original, without linking."""
from collections import defaultdict
import csv
import difflib
from functools import lru_cache
import json
import os
from pathlib import Path
import re
import struct
import subprocess
import time

import capstone

import settings
from original import Original as Exe
from settings import ROOT, SRC

WORK = ROOT / "build/match"
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
DETAIL = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
DETAIL.detail = True
MARK = re.compile(r"//\s*(FUNCTION|STUB|LIBRARY|GLOBAL|DEFINED|VTABLE|SYNTHETIC):\s*ISLAND2\s+0x([0-9a-fA-F]+)( FOLDED\b)?")


class Original(Exe):
    """The exe together with the function inventory."""

    def __init__(self):
        super().__init__()
        self.rows = {int(r["address"], 16): r for r in csv.DictReader(settings.INVENTORY.open(newline=""))}

    def body(self, a):
        """Function bytes with its switch tables, without padding."""
        return self.read(a, int(self.rows[a]["extent"]))


def declared_name(line):
    line = re.sub(r"//.*|/\*.*?\*/|=.*", "", line)
    m = re.search(r"\(\s*(?:__\w+\s*)?\*\s*(\w+)", line) or re.search(r"(\w+)\s*(?:\[[^;]*)?;?\s*$", line.strip().rstrip(";").strip() + ";")
    return m.group(1) if m else None


def annotations(path):
    """[(kind, address, line number, following text line)]

    A function the original linker folded into another one ("// FUNCTION: ... FOLDED") has the kind FOLDED.
    """
    lines = path.read_text(encoding="latin1").splitlines()
    out = []
    for i, x in enumerate(lines):
        m = MARK.search(x)
        if m and not (m.group(3) and m.group(1) == "SYNTHETIC"):  # that one only gives reccmp the name of our copy
            j = i + 1
            while j < len(lines) and (not lines[j].strip() or lines[j].lstrip().startswith("//")):
                j += 1
            out.append(("FOLDED" if m.group(3) else m.group(1), int(m.group(2), 16), i + 1, lines[j] if j < len(lines) else ""))
    return out


def global_names(path):
    return {declared_name(t): a for k, a, _, t in annotations(path) if k in ("GLOBAL", "DEFINED", "VTABLE")}


def environment(root):
    vc = root / "VC98"
    env = {k: v for k, v in os.environ.items() if k.upper() not in ("CL", "_CL_", "LINK", "_LINK_")}
    env["PATH"] = os.pathsep.join([str(vc / "Bin"), str(root / "Common/MSDev98/Bin"), env["PATH"]])
    env["INCLUDE"], env["LIB"] = f"{settings.DIRECTX / 'include'};{vc / 'Include'}", f"{settings.DIRECTX / 'lib'};{vc / 'Lib'}"
    return env


def compile_source(path, flags=(), toolchain=settings.DEFAULT_TOOLCHAIN):
    """(object file or None, compiler output). The object goes to build/match/<toolchain>/."""
    root = settings.TOOLCHAINS[toolchain]
    vc, env = root / "VC98", environment(root)
    relative = path.relative_to(ROOT)
    obj = (WORK / toolchain / relative).with_suffix(".obj")
    obj.parent.mkdir(parents=True, exist_ok=True)
    own = obj.with_suffix(f".{os.getpid()}.obj")  # parallel runs must not write the same file
    use = settings.flags_for(relative.as_posix())
    r = subprocess.run([str(vc / "Bin/CL.EXE"), *use, *flags, "/I" + str(settings.DIRECTX / "include"), "/I" + str(vc / "Include"),  # first: Z07CSI has a Control.h too
                        "/I" + str(settings.INCLUDE), "/I" + str(SRC), *("/I" + str(p) for p in sorted(SRC.glob("*/*/c_hdrs"))), "/Fo" + str(own), str(path)],
                       cwd=WORK, env=env, capture_output=True, text=True)
    if r.returncode == 0:
        for _ in range(50):  # another process may be reading the previous object
            try:
                own.replace(obj)
                break
            except PermissionError:
                time.sleep(0.1)
        else:
            obj = own
    return (obj if r.returncode == 0 else None), "\n".join(r.stdout.splitlines()[1:])


class Object:
    def __init__(self, path):
        d = self.d = Path(path).read_bytes()
        _, n, _, sp, ns, oh, _ = struct.unpack_from("<HHIIIHH", d)
        self.sections = [struct.unpack_from("<8sIIIIIIHHI", d, 20 + oh + 40 * i) for i in range(n)]
        strings = d[sp + 18 * ns:]
        self.symbols, self.functions, i, last = {}, [], 0, None
        while i < ns:
            raw = d[sp + 18 * i:sp + 18 * i + 18]
            nm, v, sec, ty, sc, aux = struct.unpack("<8sIhHBB", raw)
            nm = nm.rstrip(b"\0").decode("latin1") if nm[:4] != b"\0\0\0\0" else \
                strings[struct.unpack("<I", nm[4:])[0]:].split(b"\0", 1)[0].decode("latin1")
            self.symbols[i] = (nm, v, sec, sc)
            if ty == 32 and sec > 0:
                last = [nm, v, sec, 0]
                self.functions.append(last)
            elif nm == ".bf" and last:
                last[3] = struct.unpack_from("<H", d, sp + 18 * (i + 1) + 4)[0]
            i += 1 + aux

    def raw(self, sec):
        s = self.sections[sec - 1]
        return self.d[s[4]:s[4] + s[3]] if s[4] else b"\0" * s[3]

    def relocs(self, sec):
        s = self.sections[sec - 1]
        for i in range(s[7]):
            va, sym, ty = struct.unpack_from("<IIH", self.d, s[5] + 10 * i)
            yield va, self.symbols[sym], ty

    def body(self, f):
        _, v, sec, _ = f
        ends = [g[1] for g in self.functions if g[2] == sec and g[1] > v]
        raw = self.raw(sec)[v:min(ends) if ends else None]
        t = raw.rstrip(b"\x90\xcc") or raw[:1]
        return t, [(va - v, s, ty) for va, s, ty in self.relocs(sec) if v <= va < v + len(t)]


def base_name(sym):
    """Decorated name to the part before calling convention and types."""
    if sym.startswith("?"):
        return sym.split("@@", 1)[0]
    return re.sub(r"@\d+$", "", sym.lstrip("_@")) if not sym.startswith("__imp_") else sym


class Symbols:
    """Decorated symbol -> original address, from every compiled file's annotations."""

    def __init__(self, orig):
        self.orig = orig
        self.exact, self.loose = {}, defaultdict(set)
        for a, r in orig.rows.items():
            if r["symbol"]:
                self.add(r["symbol"], a)
        for a, n in orig.imports.items():
            self.loose["__imp__" + n].add(a)
            self.loose["__imp_" + re.sub(r"@\d+$", "", n)].add(a)  # exported with its decoration, as in mss32.dll
        for p in (WORK / "sym").glob("*.json"):
            for s, a in json.loads(p.read_text()).items():
                self.add(s, a)
        self.data = {}
        headers = sorted(p for root in (settings.INCLUDE, SRC) for p in root.rglob("*.h"))
        for p in headers:
            for a, n in re.findall(r"// (?:LIBRARY|ALSO|GLOBAL): ISLAND2 0x(\w+)\n// (\S+)", p.read_text(encoding="latin1")):
                self.add(n, int(a, 16))
            self.data.update(global_names(p))
            for k, a, _, line in annotations(p):
                if k in ("LIBRARY", "FUNCTION", "STUB"):
                    m = re.search(r"(\w+)\s*\(", line)
                    if m:
                        self.loose[m.group(1)].add(a)
                        self.loose["?" + m.group(1)].add(a)
        vtables = self.vtables = {}
        for p in headers:
            for k, a, _, t in annotations(p):
                m = re.search(r"\b(?:class|struct) (\w+)", t)
                if k == "VTABLE" and m:
                    vtables[m.group(1)] = a
            # A class with several bases has a vtable for each: "// VTABLE: ISLAND2 0x... Base", one line per base.
            for marks, c in re.findall(r"((?:// VTABLE: ISLAND2 0x\w+ \w+\n)+)(?:class|struct) (\w+)", p.read_text(encoding="latin1")):
                for a, b in re.findall(r"0x(\w+) (\w+)", marks):
                    vtables[f"{c}@@6B{b}@"] = int(a, 16)
        self.names = {a: c.split("@")[0] + "::`vftable'" + (f"{{for `{c.split('6B')[1][:-1]}'}}" if "@" in c else "") for c, a in vtables.items()}
        for s, a in self.exact.items():
            self.names[a] = demangled(s)
        for n, a in self.data.items():
            self.names[a] = n
        for a, n in orig.imports.items():
            self.names[a] = n

    def add(self, s, a):
        self.exact[s] = a
        self.loose[base_name(s)].add(a)

    def lookup(self, s, local):
        """Candidate addresses."""
        if s in local:
            return {local[s]}
        if s in self.exact:
            return {self.exact[s]}
        m = re.match(r"\?\?_7(\w+@@6B\w+@)@@$", s)
        if m and m.group(1) in self.vtables:
            return {self.vtables[m.group(1)]}
        m = re.match(r"\?\?_7(\w+)@.*6B@$", s)
        if m:
            return {self.vtables[m.group(1)]} if m.group(1) in self.vtables else set()
        m = re.match(r"_?\?(\w+)@", s)
        n = m.group(1) if m else re.sub(r"@\d+$", "", s[1:] if s.startswith("_") else s)
        n = re.sub(r"\$\w+$", "", n)
        if n in local:
            return {local[n]}
        if re.match(r"_?\?\$S\d+@\?", s):  # the guard of a function's static, which follows that (four-byte) static
            return {x + 4 for x in local.values()} - set(self.data.values())
        if n in self.data:
            return {self.data[n]}
        if s.startswith("__imp_"):
            return self.loose.get(re.sub(r"@\d+$", "", s), set())
        found = self.loose.get(base_name(s), set())
        m = re.search(r"\bFUN_([0-9a-f]{8})\b", s.replace("@", " ").replace("?", " ").replace("_FUN", " FUN"))
        return found or ({int(m.group(1), 16)} if m else set())


def demangled(s):
    m = re.match(r"\?\?_[GE](\w+)@", s)
    if m:
        return m.group(1) + "::`scalar deleting destructor'"
    m = re.match(r"\?\?_7(\w+)@@6B@", s)
    if m:
        return m.group(1) + "::`vftable'"
    m = re.match(r"\?\?([01])(\w+)@((?:\w+@)*)@", s)
    if m:
        scope = [x for x in m.group(3).split("@") if x][::-1] + [m.group(2)]
        return "::".join(scope + [("~" if m.group(1) == "1" else "") + m.group(2)])
    m = re.match(r"\?(\w+)@((?:\w+@)*)@", s)
    if m:
        return "::".join([x for x in m.group(2).split("@") if x][::-1] + [m.group(1)])
    return re.sub(r"@\d+$", "", s[1:] if s.startswith("_") else s)


def table_start(code, base):
    """Offset of the first switch table. A byte index table only counts next to its indirect jump."""
    end, pending = len(code), []
    for i in MD.disasm(code, base):
        at = i.address - base
        if at >= end:
            break
        m = re.search(r"0x([0-9a-f]+)\]", i.op_str)
        if not m:
            continue
        v = int(m.group(1), 16) - base
        if i.mnemonic == "jmp" and "*4 +" in i.op_str:
            for x in [v] + [x for x, seen in pending if at - seen < 24]:
                if at < x < end:
                    end = x
        elif i.mnemonic == "mov" and i.op_str[1:3] in ("l,", "h,"):
            pending.append((v, at))
    return end


class Comparer:
    def __init__(self):
        self.orig = Original()
        self.symbols = Symbols(self.orig)
        self.targets = set()
        self.constants = {}  # original address -> (reccmp type, size) of the literals seen

    def pointed_at(self):
        """Every address that the original refers to."""
        if not self.targets:
            self.targets = {self.orig.dword(x) for x in self.orig.relocations}
        return self.targets

    def describe(self, v, floating=False):
        n = self.symbols.names.get(v)
        if n:
            return n
        if v in self.orig.rows:
            return f"FUN_{v:08x}"
        t = self.orig.text(v)
        if t is not None and not floating:
            return json.dumps(t[:400])
        if self.orig.is_initialised(v) and floating:
            q = floating == 8
            return f"{struct.unpack('<d' if q else '<f', self.orig.read(v, 8 if q else 4))[0]!r}"
        for k in range(4, 0x400, 4):
            if v - k in self.symbols.names and v - k >= settings.DATA_START:
                return f"{self.symbols.names[v - k]}+0x{k:x}"
        return f"0x{v:x}"

    def listing(self, code, base, operands):
        """Disassembly lines; operands maps byte offset -> replacement text."""
        out, stop = [], table_start(code, base)
        # Unique stand-in values, so the replacement below cannot hit another operand
        code = bytearray(code)
        for k, off in enumerate(operands):
            if off + 4 <= stop:
                struct.pack_into("<I", code, off, 0x7A5A0000 + k)
        code = bytes(code)
        for i in MD.disasm(code[:stop], base):
            text = i.op_str
            m = re.fullmatch(r"0x([0-9a-f]+)", text)
            if m and i.mnemonic[0] in "jcl":
                t = int(m.group(1), 16)
                if base <= t < base + len(code) and i.mnemonic != "call":
                    text = f"+0x{t - base:x}"
            for off in range(i.address - base, i.address - base + i.size):
                if off in operands:
                    raw = struct.unpack_from("<I", code, off)[0]
                    hx = f"0x{raw:x}" if raw > 9 else str(raw)
                    if i.mnemonic in ("call", "jmp") and not text.startswith("dword"):
                        text = operands[off]
                    elif hx in text:
                        text = text[:text.rindex(hx)] + operands[off] + text[text.rindex(hx) + len(hx):]
                    else:
                        text += " " + operands[off]
            out.append(f"{i.mnemonic} {text}".strip())
        return out

    def original_listing(self, a):
        code, ops = self.orig.body(a), {}
        for i in DETAIL.disasm(code[:table_start(code, a)], a):
            at = i.address - a
            for off, size in ((i.disp_offset, i.disp_size), (i.imm_offset, i.imm_size)):
                if not off or size != 4:
                    continue
                v = struct.unpack_from("<I", i.bytes, off)[0]
                if i.mnemonic in ("call", "jmp") and i.size == 5:
                    v = int(i.op_str, 16)
                    if v in self.orig.rows and not a <= v < a + len(code):
                        ops[at + off] = self.describe(v)
                elif a <= v < a + len(code) and off == i.disp_offset:
                    ops[at + off] = "TABLE"
                elif settings.DATA_START <= v < settings.DATA_END or v in self.orig.rows and i.mnemonic in ("push", "mov"):
                    ops[at + off] = self.describe(v, i.mnemonic.startswith("f") and (8 if "qword" in i.op_str else 4))
        return self.listing(code, a, ops)

    def compare(self, obj, f, a, local):
        """(exact, ratio, notes, original lines, new lines)"""
        code, relocs = obj.body(f)
        want = self.orig.body(a)
        notes, ops, exact = [], {}, len(code) == len(want)
        masked = bytearray(code)
        fixed = bytearray(want[:len(code)].ljust(len(code), b"\0"))
        targets = {}
        for off, (name, value, sec, sc), ty in relocs:
            if off + 4 > len(code):
                continue
            addend = struct.unpack_from("<I", code, off)[0]
            self_ref = sec == f[2] and not name.startswith(("_", "?")) or name.startswith("$L")
            w = struct.unpack_from("<I", fixed, off)[0]
            if name.startswith("$L") and sec != f[2]:
                ok, shown = self.handler(obj, sec, value, w, local), "exception handler"
                shown = self.describe(w) if ok else shown
            elif self_ref:
                v = a + value - f[1] + addend & 0xFFFFFFFF
                ok = w == v
                shown = "TABLE"
            elif name == "__except_list":  # an absolute symbol, the first word of the thread block
                ok, shown = w == addend, "0"
            elif name.startswith("$T") and sec > 0 and self.scope_table(obj, sec, value, w, f, a):
                ok, shown = True, f"0x{w:x}"
            elif name.startswith(("??_C@", "$SG", "__real@")) or sec > 0 and sc == 3 and not name.startswith("_") and name[0] != "?" or \
                    sec > 0 and self.is_const(name):
                data = obj.raw(sec)[value + addend:]
                if name.startswith("__real@"):
                    n = int(name[7])
                    data = data[:n]
                    shown = repr(struct.unpack("<d" if n == 8 else "<f", data)[0])
                elif name.startswith(("??_C@", "$SG")):
                    wide = name.startswith("??_C@_1") and addend % 2 == 0
                    ends = [i for i in range(0, len(data) - 1, 2) if data[i:i + 2] == b"\0\0"] if wide else [data.find(b"\0")]
                    data = data[:ends[0] + (2 if wide else 1)] if ends and ends[0] >= 0 else data
                    shown = json.dumps(data.rstrip(b"\0").decode("latin1")[:400])
                    if len(data) <= 2:
                        shown = None
                else:
                    shown = name
                # An empty string literal has only zeros, and the compiler puts it in .bss.
                ok = self.orig.read(w, len(data)) == data and (self.orig.is_initialised(w) or not any(data) and w >= settings.VARIABLES_START)
                if ok and name.startswith("__real@") and w >= settings.VARIABLES_START:
                    ok = False  # constants are in .rdata: this is a variable with the same value
                    notes.append(f"the original reads a variable at 0x{w:x}, not a constant")
                if ok and shown is None and self.orig.is_initialised(w) and self.orig.dword((w | 3) + 1) and (w | 3) + 1 not in self.pointed_at():
                    ok = False  # one zero byte proves little: here it begins a larger value
                    notes.append(f"0x{w:x} is not an empty string, more of the same value follows")
                if ok or shown is None:
                    shown = self.describe(w, len(data) if name.startswith("__real@") else False) if ok else name
                v = w if ok else 0
                if ok:
                    kind = "widechar" if name.startswith("??_C@_1") else "string"
                    self.constants[w - (0 if name.startswith("__real@") else addend)] = ("float", len(data)) if name.startswith("__real@") else (kind, "")
            else:
                found = self.symbols.lookup(name, local)
                here = (w + a + off + 4) & 0xFFFFFFFF if ty == 0x14 else w - addend & 0xFFFFFFFF
                ok = here in found
                v = here if ok else (min(found) if found else None)
                shown = self.describe(v + (0 if ty == 0x14 else addend) & 0xFFFFFFFF) if v is not None else demangled(name) + (f"+0x{addend:x}" if addend and ty != 0x14 else "")
                if not found:
                    notes.append(f"unknown symbol {demangled(name)}: annotate it" + (f" (the original has {self.describe(here)} 0x{here:x} here)" if len(code) == len(want) else ""))
            ops[off] = shown
            if not ok:
                exact = False
            masked[off:off + 4] = fixed[off:off + 4] = b"\0\0\0\0"
        exact = exact and masked == fixed
        if exact:
            return True, 1.0, notes, [], []
        A, B = self.original_listing(a), self.listing(code, 0, ops)
        ratio = difflib.SequenceMatcher(None, A, B, False).ratio()
        if A == B:
            notes.append("instructions agree; encoding, jump table or an operand differs")
        return False, min(ratio, 0.9999), notes, A, B

    def handler(self, obj, sec, value, w, local):
        """Whether a C++ exception handler is the original's: mov eax, state table; jmp to the runtime. The table lists clean-up code."""
        relocs = {va: (s, ty) for va, s, ty in obj.relocs(sec)}
        raw = obj.raw(sec)
        if len(self.orig.read(w, 10)) < 10 or self.orig.read(w, 1) != b"\xb8":  # another place: the code before differs
            return False
        if raw[value] != 0xB8 or raw[value + 5] != 0xE9 or not self.same_code(obj, sec, value + 5, w + 5, 5, local):
            return False
        (_, at, table, _), _ = relocs[value + 1]
        info, theirs = obj.raw(table)[at:], self.orig.dword(w + 1)
        marks = {va - at: s for va, s, _ in obj.relocs(table)}
        magic, states, _, tries, tries_at = struct.unpack_from("<5I", info)
        if (magic, states, tries, tries_at) != tuple(self.orig.dword(theirs + k) for k in (0, 4, 12, 16)) or tries:
            return False  # a try block of the source is not handled here
        _, unwind, unwind_sec, _ = marks[8]
        steps = {va: s for va, s, _ in obj.relocs(unwind_sec)}
        for k in range(states):
            here, there = unwind + 8 * k, self.orig.dword(theirs + 8) + 8 * k
            if struct.unpack_from("<I", obj.raw(unwind_sec), here)[0] != self.orig.dword(there):
                return False
            if here + 4 not in steps:
                if self.orig.dword(there + 4):
                    return False
                continue
            _, start, clean, _ = steps[here + 4]
            code = obj.raw(clean)[start:]
            size = next(i.address + i.size for i in MD.disasm(code, 0) if i.mnemonic in ("ret", "jmp"))
            if not self.same_code(obj, clean, start, self.orig.dword(there + 4), size, local):
                return False
        return True

    def same_code(self, obj, sec, value, w, size, local):
        """Whether `size` bytes of a section are the original's at w, relocations resolved."""
        mine, theirs = bytearray(obj.raw(sec)[value:value + size]), bytearray(self.orig.read(w, size))
        for va, (name, v, s, _), ty in obj.relocs(sec):
            k = va - value
            if not 0 <= k <= size - 4:
                continue
            target = struct.unpack_from("<I", theirs, k)[0]
            addend = struct.unpack_from("<I", mine, k)[0]
            if name.startswith(("$SG", "??_C@")):
                text = obj.raw(s)[v + addend:].split(b"\0", 1)[0] + b"\0"
                ok = self.orig.read(target, len(text)) == text
            else:
                here = (target + w + k + 4 if ty == 0x14 else target - addend) & 0xFFFFFFFF
                ok = here in self.symbols.lookup(name, local)
            if not ok:
                return False
            mine[k:k + 4] = theirs[k:k + 4] = b"\0\0\0\0"
        return mine == theirs

    def scope_table(self, obj, sec, value, w, f, a):
        """Whether an exception scope table is the original's: the same levels, and filters and handlers at the same places."""
        data = obj.raw(sec)[value:]
        marks = {va - value: s for va, s, _ in obj.relocs(sec) if va >= value}
        n = 0
        while 12 * n + 8 in marks:
            n += 1
        if not n:
            return False
        for at in range(0, 12 * n, 4):
            have, want = struct.unpack_from("<I", data, at)[0], struct.unpack("<I", self.orig.read(w + at, 4))[0]
            if at in marks:
                _, v, s, _ = marks[at]
                if s != f[2] or a + v - f[1] + have != want:
                    return False
            elif have != want:
                return False
        return True

    @staticmethod
    def is_const(name):
        return name.startswith("??_7") is False and name.startswith("?_C")


def symbol_file(path):
    return WORK / "sym" / (str(path.relative_to(SRC)).replace("\\", "/").replace("/", "~") + ".json")


def pair_up(obj, path):
    """Functions in the object with their annotation: [(function, kind, address)]."""
    marks = [x for x in annotations(path) if x[0] in ("FUNCTION", "STUB", "FOLDED")]
    out = []
    for f in obj.functions:
        best = [m for m in marks if m[2] < f[3]]
        if f[3] and best:
            m = best[-1]
            name = re.match(r"\?(\w+)@", f[0])
            if name and "FUN_" in m[3] and name[1] not in m[3]:
                continue  # from a header: its line numbers belong to that file
            out.append((f, m[0], m[1], m[2]))
    # One annotation describes one function: keep the closest following one.
    chosen = {}
    for f, k, a, line in sorted(out, key=lambda x: x[0][3]):
        chosen.setdefault(line, (f, k, a))
    # Compiler-generated: "// SYNTHETIC: ..." followed by "// Class::`scalar deleting destructor'"
    for a, c in re.findall(r"// SYNTHETIC: ISLAND2 0x(\w+)\n// (\w+)::`scalar deleting destructor'", path.read_text(encoding="latin1")):
        for f in obj.functions:
            if f[0].startswith((f"??_G{c}@", f"??_E{c}@")):
                chosen["synthetic " + a] = (f, "FUNCTION", int(a, 16))
    # `vector deleting destructor': an array of a class without virtual functions is deleted by ??_E alone
    for a, c in re.findall(r"// SYNTHETIC: ISLAND2 0x(\w+)\n// (\w+)::`vector deleting destructor'", path.read_text(encoding="latin1")):
        for f in obj.functions:
            if f[0].startswith(f"??_E{c}@"):
                chosen["synthetic " + a] = (f, "FUNCTION", int(a, 16))
    # The same with the mangled name: "// SYNTHETIC: ISLAND2 0x... SYMBOL", then "// ?Name@Class@@..."
    names = {f[0]: f for f in obj.functions}
    # and the start-up functions of global objects: "// SYNTHETIC: ISLAND2 0x...", then "// $E1"
    for a, n in re.findall(r"// SYNTHETIC: ISLAND2 0x(\w+)(?: SYMBOL)?\n// (\?\S+|\$E\d+)", path.read_text(encoding="latin1")):
        n = n.replace("$E", "_$E") if n[0] == "$" else n
        if n in names:
            chosen["synthetic " + a] = (names[n], "FUNCTION", int(a, 16))
    return list(chosen.values())


def record(path, pairs):
    p = symbol_file(path)
    p.parent.mkdir(parents=True, exist_ok=True)
    tmp = p.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_text(json.dumps({f[0]: a for f, _, a in pairs if not f[0].startswith("_$E")}))  # those names repeat in every file
    for attempt in range(20):
        try:
            os.replace(tmp, p)
            return
        except PermissionError:  # another process is reading it
            time.sleep(0.05)
    tmp.unlink(missing_ok=True)
