#!/usr/bin/env python3
"""Write reccmp/function-inventory.csv (and library.csv, for reccmp) by accounting for every byte of .text.

A function starts where the previous one and its padding end. Its end follows from its own branches and switch tables.
Call targets and code pointers found on the way are used as further starts until nothing changes. The exe keeps its
relocations, so pointers are known, not guessed.

Columns: address, size (code without switch tables), extent (with them), build (opt: optimised; gz: /Od with
the checks of /GZ; od: /Od without them; frame: unoptimised, too small to show which), kind (game, library, or handler: a clean-up piece
of a game function with exceptions), library, symbol.

usage: inventory.py
"""
import bisect
from collections import Counter
import csv
import re

import capstone

import settings as s
from original import Original
from scan_libraries import scan

FRAME = b"\x55\x8b\xec"
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


class Sweep:
    def __init__(self, orig, library):
        self.o, self.rel = orig, orig.relocations
        self.entries = set(library)
        for a in self.rel:
            v = orig.dword(a)
            if a >= s.DATA_START and s.TEXT_START <= v < s.TEXT_END and not s.region(v).endswith("data"):
                self.entries.add(v)
        self.failed = []

    def function(self, start, limit):
        """(end of code, end with tables, calls, pointers) of the function at start, which ends before limit."""
        pc = far = start
        tables, bytes_, calls, pointers, bound = [], [], set(), set(), None
        code = self.o.read(start, limit - start)
        while pc < limit:
            i = next(MD.disasm(code[pc - start:pc - start + 16], pc, 1), None)
            if i is None:
                return None
            at, pc = pc, pc + i.size
            m, ops = i.mnemonic, i.op_str
            target = int(ops, 16) if ops.startswith("0x") and m[0] in "jc" else None
            if m == "call" and target:
                calls.add(target)
            elif target and m[0] == "j":
                between = self.o.read(pc, max(target - pc, 0))
                if at == start and i.bytes[0] == 0xE9 and between and not between.strip(b"\x90"):
                    calls.add(target)  # only calls the next function; within a function this distance is a short jump
                elif start <= target < limit:
                    far = max(far, target)
                elif m == "jmp":
                    calls.add(target)
            elif m == "jmp" and "*4 + 0x" in ops:
                tables.append(int(re.search(r"\*4 \+ (0x[0-9a-f]+)\]", ops)[1], 16))
            elif m == "cmp" and re.search(r", (0x[0-9a-f]+|\d+)$", ops):
                bound = int(re.search(r", (0x[0-9a-f]+|\d+)$", ops)[1], 0)
            k = re.search(r"byte ptr \[\w+ \+ (0x[0-9a-f]+)\]", ops)
            if k and start < int(k[1], 16) < limit and bound is not None:
                bytes_.append((int(k[1], 16), bound + 1))
            for x in range(at + 1, pc - 3):
                if x in self.rel and s.TEXT_START <= self.o.dword(x) < s.TEXT_END and m in ("push", "mov"):
                    pointers.add(self.o.dword(x))
            for t in tables:
                while t in self.rel and start <= self.o.dword(t) < limit:
                    far = max(far, self.o.dword(t))
                    t += 4
            if pc > far and (m.startswith("ret") or m == "jmp" or m == "int3" and False):
                break
        end = pc
        for t in tables:
            if t >= pc:
                while t in self.rel and start <= self.o.dword(t) < pc:
                    t += 4
                end = max(end, t)
        for t, n in bytes_:
            if t >= pc:
                end = max(end, t + n)
        inside = {p for p in pointers if start < p < end}  # a table address, not a function
        return pc, min(end, limit), calls, pointers - inside

    def once(self):
        found, new, pc = [], set(), s.TEXT_START
        known = sorted(self.entries)
        self.failed = []
        while pc < s.TEXT_END:
            if s.region(pc).endswith("data"):
                pc = min(a for a, _ in s.REGIONS if a > pc)
                continue
            if self.o.read(pc, 1) in (b"\xcc", b"\x90", b"\0") and pc not in self.entries:
                pc += 1
                continue
            k = bisect.bisect_right(known, pc)
            limit = known[k] if k < len(known) else s.TEXT_END
            r = self.function(pc, limit)
            if r is None:
                self.failed.append(pc)
                pc = limit
                continue
            end, extent, calls, pointers = r
            found.append((pc, end, extent))
            new |= {x for x in calls | pointers if s.TEXT_START <= x < s.TEXT_END and not s.region(x).endswith("data")}
            pc = extent
        return found, new

    def run(self):
        while True:
            found, new = self.once()
            if new <= self.entries:
                return found
            self.entries |= new


def unoptimised_kind(code, chkesp):
    """/GZ fills the locals with 0xcc and checks esp after calls and at the end."""
    calls = locals_ = 0
    for i in MD.disasm(code, 0):
        if i.mnemonic == "call":
            calls += 1
            if i.op_str == f"0x{chkesp & 0xffffffff:x}":
                return "gz"
        elif i.address < 12 and (i.mnemonic == "push" and i.op_str == "ecx" or i.mnemonic == "sub" and i.op_str.startswith("esp")):
            locals_ += 1
        elif "0xcccccccc" in i.op_str:
            return "gz"
    return "od" if calls or locals_ else "frame"


def write_library_names(rows):
    """reccmp/library.csv: the runtime functions for reccmp, by the names our own build has too."""
    names = {a: x[6] for x in rows for a in [x[0]] if x[5] == "CRT" and x[6].startswith(("_", "?"))}
    text = (s.INCLUDE / "library.h").read_text()
    ours = {(kind, a.lower()): n for kind, a, n in re.findall(rf"// (LIBRARY|GLOBAL): {s.TARGET} 0x(\w+)\n// (\S+)", text)}
    count = Counter(names.values())
    # The names in library.h are checked by hand, so they win over the scan's.
    merged = {("LIBRARY", a): n for a, n in names.items() if count[n] == 1 and n not in ours.values()} | ours
    lines = [f"{a},{kind.lower()},{n}\n" for (kind, a), n in sorted(merged.items(), key=lambda x: x[0][1])]
    (s.INVENTORY.parent / "library.csv").write_text("address,type,symbol\n" + "".join(lines), newline="\n")


def main():
    o = Original()
    archive = s.TOOLCHAINS[s.DEFAULT_TOOLCHAIN] / "VC98/Lib/LIBCD.LIB"
    text = o.read(s.TEXT_START, s.TEXT_END - s.TEXT_START)
    hits = {a: h for a, h in scan(archive, text, s.TEXT_START, 24, 8)[0].items() if s.region(a) == "CRT"}
    chkesp = next(a for a, h in hits.items() if any("_chkesp" in x[1] for x in h))
    sweep = Sweep(o, hits)
    found = sweep.run()
    rows = []
    for n, (a, end, extent) in enumerate(found):
        before = o.read(a - 1, 1) if a > s.TEXT_START else b"\xcc"
        after = o.read(extent, 1)
        framed = o.read(a, 3) == FRAME
        # Optimised functions are padded with nop. The next function following at once, off a boundary, rules that out.
        joined = after not in (b"\x90", b"\xcc") and extent % 16
        build = "od" if framed and after != b"\x90" and (before != b"\x90" or joined) else "opt"
        kind = library = symbol = ""
        if o.read(a, 2) == b"\xff\x25" and end - a == 6:
            kind, library, symbol, build = "library", "import", o.imports.get(o.dword(a + 2), ""), ""
        elif s.region(a) == "handlers":
            kind, build = "handler", ""
        elif s.region(a) == "CRT":
            top = max((h[2] for h in hits.get(a, ())), default=0)
            kind, library, build = "library", "CRT", ""
            symbol = next((h[1] for h in hits.get(a, ()) if h[2] == top), "")
        else:
            kind = "game"
            if build == "od":
                build = unoptimised_kind(o.read(a, end - a), chkesp - a)
        rows.append((f"{a:08x}", end - a, extent - a, build, kind, library, symbol))
    s.INVENTORY.parent.mkdir(exist_ok=True)
    with s.INVENTORY.open("w", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(("address", "size", "extent", "build", "kind", "library", "symbol"))
        w.writerows(rows)
    write_library_names(rows)
    for key in (("game", "", "gz"), ("game", "", "od"), ("game", "", "frame"), ("game", "", "opt"), ("handler", "", ""), ("library", "import", ""), ("library", "CRT", "")):
        r = [x for x in rows if (x[4], x[5], x[3]) == key]
        print(*[k for k in key if k], f"{len(r)} functions, {sum(x[1] for x in r):,} bytes")
    print("not decodable:", [f"0x{x:x}" for x in sweep.failed])
    print("starts by first bytes:", Counter(o.read(a, 3).hex() for a, _, _ in found if s.region(a) == "game").most_common(6))


if __name__ == "__main__":
    main()
