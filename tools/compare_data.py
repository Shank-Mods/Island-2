#!/usr/bin/env python3
"""Compare the first values of the global variables with the original, from the compiled objects. Needs no linked build.

A pointer has to lead to the same function, variable or text. The size of a variable is the distance to the next one in its object, so its last bytes
of padding are not compared. A variable that nothing annotates is not compared either.

usage: compare_data.py [source files]
"""
import os
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import matchlib as m

GENERATED = ("$", "__real@", "??_", "_$")  # texts, constants and tables of the compiler; match.py checks them where they are used


def variables(obj):
    """(name, section, offset, size); the section is 0 if the variable has no value in the source and any file may hold it."""
    starts = {}
    for name, value, sec, storage in obj.symbols.values():
        if sec > 0 and storage in (2, 3) and not (name.startswith(".") and not value):
            starts.setdefault(sec, set()).add(value)
    for name, value, sec, storage in obj.symbols.values():
        if name.startswith(GENERATED) or storage not in (2, 3):
            continue
        if sec == 0 and value:
            yield name, 0, 0, value
        elif sec > 0 and obj.sections[sec - 1][0].rstrip(b"\0") in (b".data", b".bss", b".rdata") and name[0] != ".":
            end = min((v for v in starts[sec] if v > value), default=obj.sections[sec - 1][3])
            yield name, sec, value, end - value


def main():
    paths = [Path(x).resolve() for x in sys.argv[1:]] or sorted(p for e in ("*.c", "*.cpp") for p in m.SRC.rglob(e))
    with ThreadPoolExecutor(os.cpu_count()) as pool:
        built = list(pool.map(m.compile_source, paths))
    c = m.Comparer()
    seen, bad = set(), 0
    for path, (file, log) in zip(paths, built):
        if file is None:
            bad += 1
            print(f"COMPILE FAILED {path.relative_to(m.ROOT)}")
            continue
        obj, local = m.Object(file), m.global_names(path)
        for name, sec, at, size in variables(obj):
            places = c.symbols.lookup(name, local)
            if len(places) != 1:
                continue
            a = min(places)
            seen.add(a)
            data = obj.raw(sec)[at:at + size] if sec and obj.sections[sec - 1][4] else b""
            if not data:
                if any(c.orig.read(a, size)):
                    bad += 1
                    print(f"{path.relative_to(m.ROOT)}: {m.demangled(name)} has no value, the original has one")
                continue
            used = max(len(data.rstrip(b"\0")), size - 7, *(va - at + 4 for va, _, _ in obj.relocs(sec) if at <= va < at + size), 0)
            if not c.same_code(obj, sec, at, a, used, local):
                bad += 1
                wrong = [k for k in range(0, used, 4) if not c.same_code(obj, sec, at + k, a + k, min(4, used - k), local)]
                print(f"{path.relative_to(m.ROOT)}: {m.demangled(name)} differs at {len(wrong)} places: " + ", ".join(f"+0x{k:x}" for k in wrong[:6]))
    print(f"{len(seen)} variables compared, {bad} differ")
    raise SystemExit(bool(bad))


if __name__ == "__main__":
    main()
