#!/usr/bin/env python3
"""Compile source files and compare their functions with the original. No linking.

match.py src/x.c             summary of every written function in the file
match.py src/x.c 0x401000    the same, plus a diff for that function
match.py --draft build/scratch/x/y.cpp [0x401000]    a draft outside src
match.py --all               every file, with the totals; also refreshes the symbol index
--rtm or --sp5               use that compiler instead of SP3
"""
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
import difflib
import os
from pathlib import Path
import sys

import matchlib as m


def main():
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
    args = sys.argv[1:]
    want = {int(x, 16) for x in args if x.lower().startswith("0x")}
    paths = [Path(x).resolve() for x in args if not x.startswith(("0x", "0X", "--"))]
    toolchain = next((x for x in ("rtm", "sp5") if "--" + x in args), "sp3")
    draft = "--draft" in args  # a file outside src: nothing is added to the symbol index
    everything = "--all" in args
    if everything:
        paths = sorted(p for e in ("*.c", "*.cpp") for p in m.SRC.rglob(e))
    (m.WORK / "sym").mkdir(parents=True, exist_ok=True)
    with ThreadPoolExecutor(os.cpu_count()) as pool:
        built = list(pool.map(lambda p: m.compile_source(p, toolchain=toolchain), paths))
    failed, pairs = 0, {}
    for path, (obj, log) in zip(paths, built):
        if log.strip():
            print(log)
        if obj is None:
            failed += 1
            print(f"COMPILE FAILED {path.relative_to(m.ROOT)}")
            continue
        o = m.Object(obj)
        pairs[path] = (o, m.pair_up(o, path))
        if not draft:
            m.record(path, pairs[path][1])
    c = m.Comparer()
    total = matched = size = 0
    for path, (o, ps) in pairs.items():
        local = m.global_names(path) | {f[0]: a for f, _, a in ps if f[0].startswith("_$E")}
        lines, stubs = [], 0
        for f, kind, a in ps:
            if kind == "STUB":
                stubs += 1
                continue
            exact, ratio, notes, A, B = c.compare(o, f, a, local)
            if kind != "FOLDED":  # shares its address with a function that is counted
                total += 1
                matched += exact
                size += len(c.orig.body(a)) if exact else 0
            if not exact or not everything:
                lines.append(f"  0x{a:08x} {'MATCH' if exact else f'{ratio:6.1%}'} {m.demangled(f[0])}")
                lines += [f"      {n}" for n in dict.fromkeys(notes)][:8]
            if a in want and not exact:
                lines += list(difflib.unified_diff(A, B, "original", "yours", lineterm="", n=4))[2:]
        if lines:
            print(f"{path.relative_to(m.ROOT)} ({stubs} stubs left)")
            print("\n".join(lines))
    print(f"{matched} of {total} written functions match ({size} bytes)" + (f"; {failed} files failed to compile" if failed else ""))
    if everything:
        count = Counter(a for p in paths for k, a, _, _ in m.annotations(p) if k in ("FUNCTION", "STUB", "SYNTHETIC"))
        for a, n in count.items():
            if n > 1 or a not in c.orig.rows or c.orig.rows[a]["kind"] != "game":
                failed += 1
                print(f"0x{a:08x} is annotated {n} times, or is not a game function")
        game = [r for r in c.orig.rows.values() if r["kind"] == "game"]
        missing = [a for a, r in c.orig.rows.items() if r["kind"] == "game" and a not in count]
        if missing:
            failed += 1
            print(f"{len(missing)} game functions are not in src/, the first is 0x{missing[0]:08x}")
        print(f"Matched {matched:,} of {len(game):,} functions ({matched / len(game):.2%}), "
              f"{size / sum(int(r['extent']) for r in game):.2%} of code")
    raise SystemExit(bool(failed))


if __name__ == "__main__":
    main()
