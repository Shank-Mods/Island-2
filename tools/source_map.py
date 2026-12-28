#!/usr/bin/env python3
"""Write research/source-map.csv: which original source file every game function belongs to, and on what evidence.

Two facts carry it (docs/attribution.md): an assert names its file, and the linker keeps the code of every object
together, so what lies between two functions of a file is that file.

basis: assert    a function or object that names the file, or lies between two that do
       data      joined to a neighbour by a variable that only these functions use (strong, not proof)
       place     its variables lie between those and the texts of the file (settings.py names the last such function)
       table     in one table of code pointers with functions of only this file: a behaviour of an actor is defined in one file
       inline    small functions behind a .cpp file's own code, each padded by itself, used by nothing else
       folder    an object of its own without a name; the objects on both sides are in this folder
       calls     the same at the border of two zones; of the two, it is linked by calls and pointers with this one only
       settings  the same, and only this neighbour's folder has the compiler settings of the code (a folder that no
                 assert names stays possible)
       border    an object of its own at the border of two folders; `file` lists both, or ? if the compiler
                 settings rule out both
       undecided the end of one file and the start of the next are not separable; `file` lists the neighbours it can
                 belong to, and there can be files without a name in between
A file without a name is called unk<address of its first function>.

usage: source_map.py [--check]
"""
import argparse
import bisect
from collections import Counter, defaultdict
import csv
import re

import settings as s
from original import Original

PATH = re.compile(r"C:\\projects\\LegoIsland2\\(.+\.(?:cpp|c))$", re.I)
TARGET = s.ROOT / "research" / "source-map.csv"
ZONE = re.compile(r"\\z\d\d[a-z]{3}\\", re.I)
CALL = (b"\xe8", b"\xe9")


class Map:
    def __init__(self):
        self.o = o = Original()
        self.rows = [r for r in csv.DictReader(s.INVENTORY.open(newline="")) if r["kind"] == "game"]
        self.start = [int(r["address"], 16) for r in self.rows]
        self.end = [a + int(r["extent"]) for a, r in zip(self.start, self.rows)]
        self.objects = [(int(r["start"], 16), int(r["end"], 16)) for r in csv.DictReader((s.ROOT / "research" / "object-map.csv").open(newline=""))]
        self.object_starts = [a for a, _ in self.objects]
        users = defaultdict(set)
        self.links = Counter()  # calls and code pointers between functions
        for x in o.relocations:
            i = self.function(x)
            if i is None:
                continue
            v = o.dword(x)
            users[v].add(i)
            j = self.function(v)
            if j is not None and self.start[j] == v:
                self.links[i, j] += 1
        for i, (a, b) in enumerate(zip(self.start, self.end)):
            code = o.read(a, b - a)
            for k in range(len(code) - 4):
                if code[k:k + 1] in CALL:
                    v = a + k + 5 + int.from_bytes(code[k + 1:k + 5], "little", signed=True)
                    j = self.function(v)
                    if j is not None and self.start[j] == v:
                        self.links[i, j] += 1
        self.tables = defaultdict(list)  # function -> the tables of code pointers (at least three in a row) it is in
        pointers = {}
        for x in o.relocations:
            if s.DATA_START <= x < s.DATA_END:
                j = self.function(o.dword(x))
                if j is not None and self.start[j] == o.dword(x):
                    pointers[x] = j
        for x in sorted(pointers):
            if x - 4 not in pointers:
                run = []
                while x in pointers:
                    run.append(pointers[x])
                    x += 4
                if len(run) >= 3:
                    for j in run:
                        self.tables[j].append(set(run))
        self.names = defaultdict(list)  # function -> [(address, path)]
        self.variables = defaultdict(list)  # function -> the sets of functions that use the same variable
        self.spelling = {}
        for v, who in users.items():
            if not s.DATA_START <= v < s.DATA_END:
                continue
            m = PATH.match(o.text(v) or "")
            if m:  # /O2 keeps one copy of the path per file, shared by its functions
                key = m[1].lower()
                self.spelling.setdefault(key, m[1])
                for i in who:
                    self.names[i].append((v, key))
            elif v >= s.VARIABLES_START and not o.text(v):
                for i in who:
                    self.variables[i].append(who)

    def tabled(self, i, file, near):
        """Function i is in a table of code pointers with a known function of the file and with none outside `near`."""
        return any(any(j in file for j in t) and all(j in near for j in t) for t in self.tables[i])

    def shares(self, i, file, near):
        """Function i uses a variable that a known function of the file uses and no function outside `near` does."""
        return any(any(j in file for j in who) and all(j in near for j in who) for who in self.variables[i])

    def function(self, a):
        i = bisect.bisect_right(self.start, a) - 1
        return i if i >= 0 and a < self.end[i] else None

    def aligned(self, i):
        return self.start[i] % 16 == 0

    def split(self, lo, hi, optimised):
        """Attribute the functions lo..hi-1 of one stretch: {function: (file or tuple of candidates, basis)}."""
        spans = {}  # file -> [first function, last function, first string, last string]
        for i in range(lo, hi):
            for v, key in self.names[i]:
                p = spans.setdefault(key, [i, i, v, v])
                p[1], p[2], p[3] = i, min(p[2], v), max(p[3], v)
        order = sorted(spans, key=lambda k: spans[k][0])
        for a, b in zip(order, order[1:]):
            if spans[a][1] >= spans[b][0] or spans[a][3] >= spans[b][2]:
                raise SystemExit(f"{a} and {b} overlap")
        out = {}
        for key in order:
            for i in range(spans[key][0], spans[key][1] + 1):
                out[i] = key, "assert"
        if not optimised and len(order) == 1:
            return {i: (order[0], "assert") for i in range(lo, hi)}
        gaps = [(None, *order[:1])] + list(zip(order, order[1:])) + [(order[-1], None)] if order else []
        for a, b in gaps:
            first = spans[a][1] + 1 if a else lo
            last = spans[b][0] if b else hi
            near = range(spans[a][0] if a else lo, spans[b][1] + 1 if b else hi)
            if a in s.PLACED:
                placed = self.function(s.PLACED[a])
                out.update({i: (a, "place") for i in range(first, placed + 1)})
                first = placed + 1
            to_a = [i for i in range(first, last) if a and self.shares(i, range(spans[a][0], spans[a][1] + 1), near)]
            to_b = [i for i in range(first, last) if b and self.shares(i, range(spans[b][0], spans[b][1] + 1), near)]
            if not (to_a and to_b and max(to_a) >= min(to_b)):  # the evidence must not contradict the link order
                if to_a:
                    out.update({i: (a, "data") for i in range(first, max(to_a) + 1)})
                    first = max(to_a) + 1
                if to_b:
                    out.update({i: (b, "data") for i in range(min(to_b), last)})
                    last = min(to_b)
            if optimised:
                for i in range(first, last):
                    out[i] = tuple(x for x in (a, b) if x), "undecided"
            else:  # one of these functions starts the next object, so it is aligned
                cut = [i for i in range(first, last + 1) if self.aligned(i)]
                k = order.index(b) if b else len(order)  # as far as the first and last certain function: the tail of a file has no name
                before = spans[order[k - 2]][1] + 1 if k >= 2 else lo
                after = spans[order[k + 1]][0] if k + 1 < len(order) else hi
                of_a, of_b, near = {j for j, (f, _) in out.items() if f == a}, range(last, after), range(before, after)
                open_ = range(cut[0], cut[-1]) if a and b and cut else ()  # the others are certain by their alignment
                to_a = [i for i in open_ if self.tabled(i, of_a, near)]
                to_b = [i for i in open_ if self.tabled(i, of_b, near)]
                if not (to_a and to_b and max(to_a) >= min(to_b)):
                    if to_a:
                        out.update({i: (a, "table" if i >= cut[0] else "assert") for i in range(first, max(to_a) + 1)})
                        first = max(to_a) + 1
                    if to_b:
                        out.update({i: (b, "table" if i < cut[-1] else "assert") for i in range(min(to_b), last)})
                        last = min(to_b)
                    cut = [i for i in cut if first <= i <= last]
                for i in range(first, last):
                    if not a or not b:
                        out[i] = a or b, "assert"
                    elif not cut or i < cut[0]:
                        out[i] = a, "assert"
                    elif i >= cut[-1]:
                        out[i] = b, "assert"
                    else:
                        out[i] = (a, b), "undecided"
        return out

    def build(self):
        self.of = {}
        plain = []  # objects without a name, unoptimised
        for a, b in self.objects:
            lo, hi = bisect.bisect_left(self.start, a), bisect.bisect_left(self.start, b)
            if lo == hi:
                continue
            optimised = self.rows[lo]["build"] == "opt"
            got = self.split(lo, hi, optimised)
            self.of.update(got)
            if not got:
                plain.append((lo, hi))
        rest = []
        while plain:  # inline functions of a .cpp file
            lo, hi = plain.pop(0)
            home = self.of.get(lo - 1, ("", ""))[0]
            group = [(lo, hi)]
            while plain and plain[0][0] == group[-1][1]:
                group.append(plain.pop(0))
            if isinstance(home, str) and home.endswith(".cpp"):
                inline = {i for a, b in group if b - a <= 2 for i in range(a, b)}
                size = None
                while size != len(inline):
                    size = len(inline)
                    inline -= {j for i, j in self.links if j in inline and i not in inline and self.of.get(i, ("",))[0] != home}
                self.of.update({i: (home, "inline") for i in inline})
                group = [(a, b) for a, b in group if a not in inline]
            rest += group
        plain = rest
        folder = lambda i: self.of[i][0].rsplit("\\", 1)[0] if i in self.of and isinstance(self.of[i][0], str) else None
        known = {i: folder(i) for i in self.of if folder(i)}
        index = sorted(known)
        pending = []
        for lo, hi in plain:
            k = bisect.bisect_left(index, lo)
            sides = tuple(dict.fromkeys(known[index[x]] for x in (k - 1, k) if 0 <= x < len(index)))
            if len(sides) == 1 and 0 < k < len(index):
                for i in range(lo, hi):
                    self.of[i] = f"{sides[0]}\\unk{self.start[lo]:08x}", "folder"
                known.update({i: sides[0] for i in range(lo, hi)})
            else:
                pending.append((lo, hi, sides))
        for lo, hi, sides in pending:
            votes = Counter()
            for i, j in self.links:
                for here, there in ((i, j), (j, i)):
                    if lo <= here < hi and known.get(there) in sides:
                        votes[known[there]] += 1
            zones = len(sides) == 2 and len(votes) == 1 and all(map(ZONE.search, [*votes] if any(map(ZONE.search, sides)) else sides))
            builds = {self.rows[i]["build"] for i in range(lo, hi)} - {"frame"}
            left = [x for x in sides if {s.build_of(x)} == builds]
            if builds and not left:
                sides = "?",
            if not zones and len(left) == 1:
                self.of.update({i: (f"{left[0]}\\unk{self.start[lo]:08x}", "settings") for i in range(lo, hi)})
                continue
            for i in range(lo, hi):
                name = f"unk{self.start[lo]:08x}"
                self.of[i] = (f"{next(iter(votes))}\\{name}", "calls") if zones else (tuple(f"{x}\\{name}" for x in sides), "border")
        self.known = known
        return self

    def table(self):
        out = []
        for i in range(len(self.start)):
            name, basis = self.of[i]
            name = "; ".join(self.show(x) for x in ((name,) if isinstance(name, str) else name))
            if out and out[-1][3:] == [name, basis]:
                out[-1][1], out[-1][2] = f"{self.end[i]:08x}", out[-1][2] + 1
            else:
                out.append([f"{self.start[i]:08x}", f"{self.end[i]:08x}", 1, name, basis])
        return out

    def show(self, key):
        if key in self.spelling:
            return self.spelling[key]
        folder, name = key.rsplit("\\", 1)
        if folder == "?":
            return key
        return next((p.rsplit("\\", 1)[0] for k, p in self.spelling.items() if k.rsplit("\\", 1)[0] == folder), folder) + "\\" + name


def main():
    p = argparse.ArgumentParser()
    p.add_argument("--check", action="store_true", help="only compare with the existing file")
    a = p.parse_args()
    m = Map().build()
    text = "start,end,functions,file,basis\n" + "".join(",".join(map(str, r)) + "\n" for r in m.table())
    if a.check:
        raise SystemExit(0 if TARGET.read_text() == text else "research/source-map.csv is out of date")
    TARGET.write_text(text, newline="\n")
    sizes = [int(r["size"]) for r in m.rows]
    for basis in ("assert", "data", "place", "table", "inline", "folder", "calls", "settings", "border", "undecided"):
        f = [i for i in range(len(m.start)) if m.of[i][1] == basis]
        print(f"{basis:10} {len(f):5} functions {sum(sizes[i] for i in f):10,} bytes")


if __name__ == "__main__":
    main()
