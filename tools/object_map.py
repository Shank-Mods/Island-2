#!/usr/bin/env python3
"""Write research/object-map.csv: the object files of the original, with their source paths and compiler settings.

An object starts at a 16-byte boundary after padding, or where settings.FILE_STARTS says so. One whose size is a multiple of 16 leaves no padding, so a row can
hold several files; optimised objects pad every function, so a whole optimised run is one row. Source paths come from
the asserts. The build column lists the kinds of code found (see tools/inventory.py).

usage: object_map.py
"""
import bisect
import csv
import re

import settings as s
from original import Original

PATH = re.compile(rb"C:\\projects\\LegoIsland2\\([ -~]+?\.(?:cpp|c))\0", re.I)


def main():
    o = Original()
    rows = [r for r in csv.DictReader(s.INVENTORY.open(newline="")) if r["kind"] == "game" or r["library"] == "import" and s.region(int(r["address"], 16)) == "game"]
    starts, previous, stub = [], None, False
    for r in rows:
        a = int(r["address"], 16)
        if r["kind"] == "library":  # import stubs come from an import library, so they end an object
            stub = True
            continue
        optimised = r["build"] == "opt"
        if a in s.FILE_STARTS or stub or previous is None or optimised != previous or not optimised and a % 16 == 0 and o.read(a - 1, 1) == b"\xcc":
            starts.append(a)
        previous, stub = optimised, False
    names = {s.IMAGE_BASE + m.start(): m[1].decode() for m in PATH.finditer(o.image)}
    paths, builds, counts = {}, {}, {}
    for a in sorted(x for x in o.relocations if s.TEXT_START <= x < s.TEXT_END and s.region(x) == "game"):
        n = names.get(o.dword(a))
        if n:
            paths.setdefault(bisect.bisect_right(starts, a) - 1, {}).setdefault(n.lower(), n)
    for r in rows:
        k = bisect.bisect_right(starts, int(r["address"], 16)) - 1
        counts[k] = counts.get(k, 0) + (r["kind"] == "game")
        if r["build"] not in ("", "frame"):
            builds.setdefault(k, set()).add(r["build"])
    target = s.ROOT / "research" / "object-map.csv"
    with target.open("w", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(("start", "end", "functions", "build", "files"))
        for k, a in enumerate(starts):
            end = starts[k + 1] if k + 1 < len(starts) else s.TEXT_END
            end = min([end] + [b for b, _ in s.REGIONS if b > a])
            w.writerow((f"{a:08x}", f"{end:08x}", counts[k], "+".join(sorted(builds.get(k, ()))), "; ".join(paths.get(k, {}).values())))
    print(f"{len(starts)} objects, {len(paths)} with a source path, {sum(len(p) > 1 for p in paths.values())} hold several files")


if __name__ == "__main__":
    main()
