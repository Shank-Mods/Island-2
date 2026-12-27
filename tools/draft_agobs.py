#!/usr/bin/env python3
"""Write a zone's AGobs.c, the file that the developers' export tool generated, from the original's instructions.

usage: draft_agobs.py [--out folder] <zone folder> ...     (Z38PAR; the folder in src/Common)

AGobs.c holds two straight functions: one makes the actors, one loads what they need. This tool follows the original one
instruction at a time, keeps what each register and argument holds as an expression, and writes a statement at each store
and call. Types, members and headers come from the headers in src. It stops at anything it does not know.

Names of the arrays (docs/matching.md, tools/local_slots.py): in the loader, one prefix and a number of at least two digits in
the order of the source explain the order on the stack in every zone. In the other function no such rule is known; there the
names are made from the actor's name and the smallest number that gives the original's order.

With --out the source goes to that folder instead of src, and no header is made. A global that belongs to a zone's AGobs.c
must stand in that zone's AGobs.h first; the source then defines it.
"""
from dataclasses import dataclass, field
import json
import math
from pathlib import Path
import re
import struct
import sys

from local_slots import bucket
import matchlib as m
import settings

BLOCKS = "TBlock"  # a prefix of the loader's arrays: a choice, only its place in the hash is known
FACES = "faces"    # the arrays that FUN_00426170 gives to the class in Faces.c
PIECE = "temp"      # the variable of the first function: its place among the arrays allows one of the 16 buckets only, and this name has it
BASIC = {"char": 1, "short": 2, "int": 4, "float": 4, "unsigned int": 4, "unsigned short": 2, "unsigned char": 1}


class Unknown(Exception):
    pass


def need(condition, what):
    if not condition:
        raise Unknown(what)


# ---------------------------------------------------------------- what the headers say

@dataclass
class Member:
    offset: int
    type: str
    name: str
    count: int  # 0: not an array


class Headers:
    """Functions, globals and structures declared in the headers."""

    def __init__(self):
        self.functions, self.globals, self.structs, self.where = {}, {}, {}, {}
        texts = {}
        for root in (settings.INCLUDE, settings.SRC):
            for p in sorted(root.rglob("*.h")):
                texts[p] = re.sub(r"//.*", "", p.read_text(encoding="latin1"))
        self.count = {}
        for p in texts:
            self.count[p.name.lower()] = self.count.get(p.name.lower(), 0) + 1
        for p, text in texts.items():
            for ret, stars, name, parameters in re.findall(r"^(\w[\w ]*?)\s*(\**)\s*(\w+)\(([^()]*)\);", text, re.M):
                self.functions.setdefault(name, (ret + stars, parameters))
                self.where.setdefault(name, p)
            for line in re.findall(r"^extern ([^()\[\]\n]+);", text, re.M):
                kind, name, _ = self.declared(line)
                self.globals.setdefault(name, kind)
                self.where.setdefault(name, p)
            for name, body in re.findall(r"^struct (\w+) \{\n(.*?)^\};", text, re.M | re.S):
                self.structs.setdefault(name, body)
        self.layouts = {}

    @staticmethod
    def declared(text):
        """'struct a* b[3]' -> ('struct a*', 'b', 3)"""
        x = re.fullmatch(r"\s*(.*?)\s*(\**)\s*(\w+)\s*((?:\[\w+\])*)\s*", text)
        need(x, f"cannot read the declaration {text!r}")
        lengths = [int(n, 0) for n in re.findall(r"\w+", x[4])]
        return x[1] + x[2], x[3], math.prod(lengths) if lengths else 0

    def signature(self, name):
        """Type of the result, types of the parameters."""
        result, parameters = self.functions[name]
        return result, [self.declared(x)[0] for x in parameters.split(",") if x.strip() not in ("", "void")]

    def layout(self, struct_type):
        """[Member] and the size of a structure without unions or pointers to functions."""
        if struct_type not in self.layouts:
            name = struct_type.removeprefix("struct ")
            need(name in self.structs, f"no header defines {struct_type}")
            out, at, widest = [], 0, 1
            for line in self.structs[name].split(";")[:-1]:
                first, *rest = line.split(",")
                kind, member, count = self.declared(first)
                for x in [(member, count)] + [self.declared("int " + x)[1:] for x in rest]:
                    align = self.align(kind)
                    at = (at + align - 1) // align * align
                    out.append(Member(at, kind, x[0], x[1]))
                    at += self.size(kind) * max(x[1], 1)
                    widest = max(widest, align)
            self.layouts[struct_type] = out, (at + widest - 1) // widest * widest
        return self.layouts[struct_type]

    def size(self, kind):
        return 4 if kind.endswith("*") else BASIC[kind] if kind in BASIC else self.layout(kind)[1]

    def align(self, kind):
        return self.size(kind) if kind.endswith("*") or kind in BASIC else max(self.align(x.type) for x in self.layout(kind)[0])

    def include(self, name):
        """How a source file includes the header that declares this."""
        need(name in self.where, f"no header declares {name}")
        p = self.where[name]
        return p.name if self.count[p.name.lower()] == 1 else p.relative_to(settings.SRC).as_posix()


# ---------------------------------------------------------------- expressions

@dataclass
class Number:
    value: int


@dataclass
class Global:
    name: str


@dataclass
class Read:
    """What a pointer in a global refers to, at an offset; address: the place itself, not its value."""
    base: Global
    offset: int
    address: bool = False


@dataclass
class Local:
    slot: int
    address: bool = False


@dataclass
class Text:
    value: str


@dataclass
class Result:
    call: "Call"


@dataclass
class Call:
    name: str
    arguments: list
    used: bool = False


@dataclass
class Store:
    to: object
    value: object
    width: int = 4


@dataclass
class Array:
    slot: int
    values: list
    actor: str = ""
    name: str = ""


@dataclass
class Function:
    address: int
    frame: int = 0
    statements: list = field(default_factory=list)
    loads: list = field(default_factory=list)  # registers in the order of the loads, for the hidden test


REGISTERS = ("eax", "ecx", "edx")


class Reader:
    """Follows one function of the original."""

    def __init__(self, comparer, address):
        self.c, self.f = comparer, Function(address)
        code = comparer.orig.body(address)
        self.code = [(i.address, i.mnemonic, i.op_str) for i in m.MD.disasm(code, address)]
        need(sum(i.size for i in m.MD.disasm(code, address)) == len(code), "there are bytes that are not code")
        self.regs, self.stack, self.pending = {}, [], {}
        self.at = 0

    def run(self):
        self.prologue()
        end = self.epilogue()
        while self.at < end:
            address, op, args = self.code[self.at]
            try:
                self.step(op, args)
            except Unknown as e:
                raise Unknown(f"0x{address:08x} {op} {args}: {e}") from None
            self.at += 1
        need(not self.stack and not self.pending, "arguments or values of an array are left over at the end")
        return self.f

    def take(self, *forms):
        """Pass the next instructions if they have these forms."""
        found = []
        for k, form in enumerate(forms):
            if self.at + k >= len(self.code):
                return None
            _, op, args = self.code[self.at + k]
            x = re.fullmatch(form, f"{op} {args}".strip())
            if not x:
                return None
            found += x.groups()
        self.at += len(forms)
        return found or True

    def prologue(self):
        need(self.take("push ebp", "mov ebp, esp"), "the function does not begin with a frame")
        frame = self.take(r"sub esp, (\w+)")
        if not frame:
            frame = self.take(r"mov eax, (\w+)", r"call (\w+)")
            if frame:
                row = self.c.orig.rows.get(int(frame[1], 16))  # the runtime's probe for frames over a page
                need(row and row["kind"] == "library" and int(frame[0], 0) >= 0x1000, "an unknown call in the prologue")
        self.f.frame = int(frame[0], 0) if frame else 0
        self.fill = False
        if self.take("push edi"):
            need(self.take(r"lea edi, \[ebp - \w+\]", r"mov ecx, \w+", "mov eax, 0xcccccccc", r"rep stosd .*"), "an unknown prologue")
            self.fill = True
        elif self.take("mov eax, 0xcccccccc"):
            while self.take(r"mov dword ptr \[ebp - \w+\], eax"):
                pass

    def epilogue(self):
        """Index of the first instruction behind the last statement."""
        tail = [f"{op} {args}".strip() for _, op, args in self.code]
        n = len(tail)
        need(tail[-2:] == ["pop ebp", "ret"], "the function does not end with one return")
        n -= 2
        if tail[n - 1] == "mov esp, ebp":
            n -= 1
        if tail[n - 1].startswith("call ") and "chkesp" in self.c.describe(int(tail[n - 1][5:], 16)):
            need(tail[n - 2] == "cmp ebp, esp", "an unknown epilogue")
            n -= 2
            if self.f.frame:
                need(tail[n - 1] == f"add esp, 0x{self.f.frame:x}" or tail[n - 1] == f"add esp, {self.f.frame}", "an unknown epilogue")
                n -= 1
        if self.fill:
            need(tail[n - 1] == "pop edi", "an unknown epilogue")
            n -= 1
        return n

    def value(self, text):
        """The expression an operand stands for."""
        if text in REGISTERS:
            need(text in self.regs, f"{text} holds nothing known")
            return self.regs[text]
        x = re.fullmatch(r"(?:dword|word) ptr \[(.+)\]", text)
        if x:
            return self.place(x[1])
        x = re.fullmatch(r"-?(?:0x[0-9a-f]+|\d+)", text)
        need(x, "an unknown operand")
        v = int(text, 0) & 0xFFFFFFFF
        return Number(v)

    def place(self, inside):
        x = re.fullmatch(r"0x([0-9a-f]+)", inside)
        if x:
            return self.global_at(int(x[1], 16))
        x = re.fullmatch(r"(\w+)(?: ([+-]) (\w+))?", inside)
        need(x, "an unknown address")
        offset = int(x[3] or "0", 0) * (-1 if x[2] == "-" else 1)
        if x[1] == "ebp":
            need(offset < 0, "a parameter")
            return Local(-offset)
        base = self.value(x[1])
        if isinstance(base, Global):
            return Read(base, offset)
        need(isinstance(base, Read) and base.address, "a read through something that is not a global")
        return Read(base.base, base.offset + offset)

    def global_at(self, address):
        for name, a in self.c.symbols.data.items():
            if a == address:
                return Global(name)
        raise Unknown(f"no header declares a global at 0x{address:08x}")

    def is_address(self, instruction, text):
        """Whether the loader adjusts the number at the end of this instruction, so that it is an address."""
        size = self.code[instruction + 1][0] - self.code[instruction][0]
        return self.code[instruction][0] + size - 4 in self.c.orig.relocations

    def step(self, op, args):
        first, _, second = args.partition(", ")
        if op == "push":
            v = self.value(first)
            if isinstance(v, Number) and self.is_address(self.at, first):
                v = Text(self.c.orig.read(v.value, 400).split(b"\0", 1)[0].decode("latin1"))
                need(v.value.isprintable(), "an address that is not a text")
            self.stack.append(v)
        elif op == "mov" and first in REGISTERS:
            v = self.value(second)
            need(not isinstance(v, Number), "a number in a register")
            self.regs[first] = v
            if isinstance(v, (Global, Local)):
                self.f.loads.append(first)
        elif op == "mov":
            to, v = self.value(first), self.value(second)
            width = 2 if first.startswith("word") else 4
            if isinstance(to, Local) and isinstance(v, Number):
                need(to.slot not in self.pending, "a slot is set twice")
                self.pending[to.slot] = v.value
                return
            need(not self.pending, "a statement between the values of an array")
            if isinstance(v, Result):
                need(not v.call.used and self.f.statements[-1] is v.call, "a result that is not used at once")
                v.call.used = True
                self.f.statements.pop()
                v = v.call
            else:
                need(isinstance(v, (Number, Read, Global)), "an unknown value")
            self.f.statements.append(Store(to, v, width))
        elif op == "add" and first in REGISTERS:
            v = self.value(first)
            need(isinstance(v, Global), "a sum with something that is not a global")
            self.regs[first] = Read(v, int(second, 0), True)
        elif op == "lea" and first in REGISTERS:
            v = self.value("dword ptr " + second)
            need(isinstance(v, Local), "the address of something that is not a local")
            values, slot = [], v.slot
            while slot in self.pending:
                values.append(self.pending.pop(slot))
                slot -= 4
            need(values and not self.pending, "an array whose values are not all set in front of it")
            array = Array(v.slot, values)
            self.f.statements.append(array)
            self.regs[first] = array
        elif op == "call":
            self.call(int(first, 16))
        else:
            raise Unknown("an unknown instruction")

    def call(self, target):
        need(target in self.c.orig.rows, "a call to something that is not a function")
        name = self.c.describe(target)
        self.at += 1
        x = self.take(r"add esp, (\w+)")
        self.at -= 1
        n = int(x[0], 0) // 4 if x else 0
        need(n == len(self.stack), f"{n} arguments, but {len(self.stack)} values were pushed")
        call = Call(name, self.stack[::-1])
        self.stack = []
        self.regs = {"eax": Result(call)}
        self.f.statements.append(call)


# ---------------------------------------------------------------- C

def number(v):
    return str(v - (1 << 32) if v >> 31 else v)


def decimal(v):
    want = struct.pack("<I", v)
    x = struct.unpack("<f", want)[0]
    need(x == x and abs(x) != float("inf"), "a float that is not a number")
    for n in range(1, 10):
        t = f"{x:.{n}g}"
        if struct.pack("<f", float(t)) == want:
            break
    if "e" in t:
        exponent = int(t.split("e")[1])
        plain = f"{float(t):.{max(0, n - 1 - exponent)}f}"
        t = plain if -7 < exponent < 16 else t
    return (t if "." in t or "e" in t else t + ".0") + "f"


class Writer:
    def __init__(self, headers, file_name):
        self.h, self.file_name = headers, file_name
        self.used = set()
        self.sizes = {}  # global -> how its size was written

    def element(self, base):
        kind = self.h.globals[base.name]
        need(kind.endswith("*"), f"{base.name} is not a pointer")
        return kind[:-1]

    def member(self, read):
        """(text, type, is an array) of a place behind a global pointer."""
        self.used.add(read.base.name)
        kind = self.element(read.base)
        need(kind != "void", f"{read.base.name} has no element type")
        size = self.h.size(kind)
        n, rest = divmod(read.offset, size)
        text = f"{read.base.name}[{n}]"
        if kind.endswith("*") or kind in BASIC:
            need(rest == 0, "a place inside an element")
            return text, kind, False
        for x in self.h.layout(kind)[0]:
            if x.offset == rest:
                return f"{text}.{x.name}", x.type, bool(x.count)
        raise Unknown(f"{kind} has no member at 0x{rest:x}")

    def expression(self, v, kind):
        """v written for a place of this type."""
        if isinstance(v, Number):
            if kind == "float":
                return decimal(v.value)
            if kind.endswith("*") and v.value == 0:
                return "0"
            need(kind in ("int", "short", "unsigned int", "size_t"), f"a number for the type {kind}")
            return number(v.value)
        if isinstance(v, Text):
            need(kind in ("char*", "const void*"), f"a text for the type {kind}")
            return "FILE_NAME" if v.value == self.file_name else json.dumps(v.value, ensure_ascii=False)
        if isinstance(v, Global):
            self.used.add(v.name)
            return v.name
        if isinstance(v, Local):
            return PIECE
        if isinstance(v, Array):
            return v.name
        need(isinstance(v, Read), "a value that cannot be written")
        text, type_, array = self.member(v)
        if v.address:
            return text if array else "&" + text
        need(not array and kind.rstrip("*") in (type_.rstrip("*"), "void") and kind.endswith("*") == type_.endswith("*"),
             f"{type_} {text} for the type {kind}")
        return text

    def count(self, bytes_, base):
        kind = self.element(base)
        size = self.h.size(kind)
        need(bytes_ % size == 0, f"{bytes_} bytes for elements of {kind}")
        return f"{bytes_ // size} * sizeof({kind})"

    def call(self, c, to=None):
        """(text, type of the result)"""
        a = c.arguments
        if c.name == "memset":
            need(len(a) == 3 and isinstance(a[0], Global) and all(isinstance(x, Number) for x in a[1:]), "an unknown memset")
            size = self.count(a[2].value, a[0])
            need(self.sizes.get(a[0].name) == size, "a memset with another size than the allocation")
            return f"memset({self.expression(a[0], 'void*')}, {a[1].value}, {size})", "void*"
        if c.name == "memcpy":
            need(len(a) == 3 and isinstance(a[1], Text) and isinstance(a[2], Number), "an unknown memcpy")
            to = a[0] if isinstance(a[0], Read) else Read(a[0], 0, True)
            need(to.address and self.member(to)[2] and len(a[1].value) >= a[2].value, "a memcpy to something that is not an array of characters")
            return f"memcpy({self.expression(to, 'void*')}, {self.expression(a[1], 'char*')}, {a[2].value})", "void*"
        if c.name in self.local:
            need(not a, "an argument for a function without parameters")
            return f"{c.name}()", "void"
        need(c.name in self.h.functions, f"no header declares {c.name}")
        self.used.add(c.name)
        result, kinds = self.h.signature(c.name)
        need(len(kinds) == len(a), f"{len(a)} arguments for {c.name}")
        words = [self.expression(x, k) for x, k in zip(a, kinds)]
        if isinstance(to, Global) and self.h.globals[to.name].endswith("*") and result == "void*" and self.h.globals[to.name] != "void*":
            need(isinstance(a[0], Number), "an allocation of an unknown size")
            words[0] = self.sizes[to.name] = self.count(a[0].value, to)
        return f"{c.name}({', '.join(words)})", result

    def statement(self, s):
        if isinstance(s, Array):
            return f"int {s.name}[] = {{{', '.join(number(v) for v in s.values)}}};"
        if isinstance(s, Call):
            return self.call(s)[0] + ";"
        if isinstance(s.to, Local):
            to, kind = PIECE, "void*"
        elif isinstance(s.to, Global):
            self.used.add(s.to.name)
            to, kind = s.to.name, self.h.globals[s.to.name]
        else:
            to, kind, array = self.member(s.to)
            need(not array, "a store to an array")
        need(self.h.size(kind) == s.width, f"a store of {s.width} bytes to {kind} {to}")
        if not isinstance(s.value, Call):
            return f"{to} = {self.expression(s.value, kind)};"
        text, result = self.call(s.value, s.to)
        need(result == kind or result == "void*" and kind.endswith("*"), f"{result} for {kind} {to}")
        return f"{to} = {'' if result == kind else f'({kind}) '}{text};"


# ---------------------------------------------------------------- names of the arrays

def slots(arrays, others):
    """Slots the compiler gives to arrays and single variables declared in this order: variables first."""
    names = [(x, 1) for x in others] + [(x.name, len(x.values)) for x in arrays]
    at, out = 0, {}
    for k in sorted(range(len(names)), key=lambda k: (bucket(names[k][0]), -k)):
        at += 4 * names[k][1]
        out[names[k][0]] = at
    return out


def check_slots(f, arrays, piece):
    got = slots(arrays, [PIECE] if piece else [])
    need(len(got) == len(arrays) + bool(piece), "two arrays have one name")
    need(all(got[x.name] == x.slot for x in arrays) and (not piece or got[PIECE] == piece),
         f"0x{f.address:08x}: the names do not give the order on the stack")
    need(max(got.values(), default=0) == f.frame, f"0x{f.address:08x}: the frame holds more than the variables seen")


def name_blocks(f, arrays):
    for k, x in enumerate(arrays):
        x.name = f"{BLOCKS}{k:02d}"
    check_slots(f, arrays, None)


def name_faces(f, arrays, piece):
    """The smallest number behind the actor's name that puts each array in a bucket that keeps the order."""
    if not arrays:
        return check_slots(f, arrays, piece)
    index = {id(x): k for k, x in enumerate(arrays)}
    ordered = sorted(arrays, key=lambda x: x.slot)
    runs = [[]]  # stretches in which the array declared last comes first: each can be one bucket
    for x in ordered:
        behind = piece and x.slot > piece
        if runs[-1] and (index[id(x)] > index[id(runs[-1][-1])] or behind and runs[-1][-1].slot < piece):
            runs.append([])
        runs[-1].append(x)
    runs = [r for r in runs if r]
    before = [r for r in runs if not piece or r[0].slot < piece]
    after = runs[len(before):]
    middle = bucket(PIECE) if piece else 15
    need(len(before) <= middle + 1 and len(after) <= 15 - middle, "more groups of arrays than the compiler has buckets")
    places = list(range(len(before))) + list(range(middle + 1, middle + 1 + len(after)))
    taken = set()
    for want, run in zip(places, before + after):
        for x in run:
            x.name = next(n for n in (f"{FACES}{x.actor}{k}" for k in range(1000)) if bucket(n) == want and n not in taken)
            taken.add(x.name)
    check_slots(f, arrays, piece)


def label_arrays(f):
    """Give each array the name of the actor whose part it is passed with."""
    names = {}
    for s in f.statements:
        if isinstance(s, Call) and s.name == "memcpy":
            to = s.arguments[0]
            names[to.offset if isinstance(to, Read) else 0] = s.arguments[1].value
        if isinstance(s, Call):
            for a in s.arguments:
                if isinstance(a, Array):
                    first = s.arguments[0]
                    if isinstance(first, Read):
                        known = [k for k in names if k <= first.offset]
                        need(known, "an array for an actor without a name")
                        a.actor = re.sub(r"\W", "_", names[max(known)])


# ---------------------------------------------------------------- the file

def zone_functions(comparer, zone):
    path = settings.SRC / "Common" / zone / "c_src" / "AGobs.c"
    found = [a for kind, a, _, _ in m.annotations(path) if kind in ("FUNCTION", "STUB")]
    need(len(found) == 2, f"{path} has {len(found)} functions instead of 2")
    return path, found


def draft(comparer, headers, zone):
    path, (setup, loader) = zone_functions(comparer, zone)
    load = Reader(comparer, loader).run()
    make = Reader(comparer, setup).run()
    calls = [s.value if isinstance(s, Store) else s for s in load.statements]
    files = {a.value for c in calls if isinstance(c, Call) and c.name == "FUN_0041c028" for a in c.arguments if isinstance(a, Text)}
    need(len(files) == 1, "the allocations do not name one file")
    file_name = files.pop()

    name_blocks(load, [s for s in load.statements if isinstance(s, Array)])
    faces = [s for s in make.statements if isinstance(s, Array)]
    pieces = {s.to.slot for s in make.statements if isinstance(s, Store) and isinstance(s.to, Local)}
    need(len(pieces) <= 1, "more than one variable")
    label_arrays(make)
    name_faces(make, faces, max(pieces, default=0))

    w = Writer(headers, file_name)
    w.local = {f"FUN_{setup:08x}"}
    body = [[f"\tvoid* {PIECE};", ""] if pieces else [], []]
    place, counts = hidden_test(load)
    for k, f in enumerate((make, load)):
        for s in f.statements:
            body[k].append("\t" + w.statement(s))
            if s is place:
                body[k] += [f"\tif ({' != '.join(counts)}) {{", "\t}"]
    includes = {headers.include(n) for n in w.used}
    own = [x for x in includes if "/" not in x]
    mine = f"Common/{zone}/c_hdrs/AGobs.h"
    far = {x for x in includes if "/" in x} | {mine}
    defined = sorted(n for n in w.used if n in headers.globals and headers.include(n) == mine)
    text = "#include <string.h>\n\n" + "".join(f'#include "{x}"\n' for x in sorted(own, key=lambda x: (x.startswith("unk"), x)))
    text += "\n" + "".join(f'#include "{x}"\n' for x in sorted(far)) + f"\n#define FILE_NAME {json.dumps(file_name)}\n\n"
    text += "".join(f"{headers.globals[n]} {n};\n" for n in defined) + ("\n" if defined else "")
    text += "// Makes the actors of the zone: their places, meshes and the parts they hold.\n"
    if faces:
        text += "// Unproven: the names of the arrays. Their numbers were chosen for the order on the stack.\n"
    text += f"// FUNCTION: {settings.TARGET} 0x{setup:08x}\nvoid FUN_{setup:08x}()\n{{\n" + "\n".join(body[0]) + "\n}\n\n"
    text += "// Loads what the zone needs: animations, collisions, lights, meshes and textures.\n"
    text += "// The numbers in the names of the arrays count from 00 in the order of the source: the order on the stack shows it.\n"
    if place:
        text += "// Unproven: the empty test before the first memset. The registers show that two values were loaded there; which ones is lost.\n"
    text += f"// FUNCTION: {settings.TARGET} 0x{loader:08x}\nvoid FUN_{loader:08x}()\n{{\n" + "\n".join(body[1]) + "\n}\n"
    guard = f"AGOBS_{zone.upper()}_H"
    header = f"#ifndef {guard}\n#define {guard}\n\nvoid FUN_{setup:08x}();\nvoid FUN_{loader:08x}();\n\n#endif\n"
    return path, text, header


def hidden_test(f):
    """(statement it stands behind, what it compares) of a test that left no instructions, or (None, []).

    The compiler takes eax, ecx and edx in turn. A function whose first load does not use eax had a test before it that
    was compiled out (docs/matching.md); ecx means a comparison of two globals. Nothing shows which: the two lengths of the
    list of actors are taken, which are the first two globals that get a number.
    """
    if f.loads[0] == REGISTERS[0]:
        return None, []
    need(f.loads[0] == REGISTERS[1], "the first load uses edx: an unknown hidden test")
    place = next(s for s in f.statements if isinstance(s, Store) and isinstance(s.value, Call))
    lengths = [s.to.name for s in f.statements if isinstance(s, Store) and isinstance(s.to, Global) and isinstance(s.value, Number)]
    return place, lengths[:2]


def main():
    args = sys.argv[1:]
    out = None
    if "--out" in args:
        k = args.index("--out")
        out = Path(args[k + 1]).resolve()
        del args[k:k + 2]
    zones = args
    if not zones or any(x.startswith("-") for x in zones):
        raise SystemExit(__doc__)
    comparer, headers, failed = m.Comparer(), Headers(), 0
    known = {p.name.lower(): p.name for p in (settings.SRC / "Common").iterdir()}
    for zone in zones:
        try:
            need(zone.lower() in known, "no such folder in src/Common")
            zone = known[zone.lower()]
            path, text, header = draft(comparer, headers, zone)
        except Unknown as e:
            failed += 1
            print(f"{zone}: {e}")
            continue
        if out:
            path = out / f"{zone}.c"
            path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="latin1", newline="\n")
        h = path.parent.parent / "c_hdrs" / "AGobs.h"
        if not out and not h.exists():
            h.parent.mkdir(exist_ok=True)
            h.write_text(header, encoding="latin1", newline="\n")
        print(f"{path.relative_to(settings.ROOT)}: {text.count(chr(10))} lines")
    raise SystemExit(bool(failed))


if __name__ == "__main__":
    main()
