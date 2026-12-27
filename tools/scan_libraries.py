#!/usr/bin/env python3
"""Locate static-library functions anywhere in the original's .text.

Unlike a size-keyed comparison this needs no function inventory: the longest
relocation-free run of each archive function is searched for in .text, then
the whole body is verified with relocations masked. An address is only
reported as unambiguous when exactly one function body explains it.
"""
import argparse
import csv
from pathlib import Path

from identify_libraries import archive_members, coff_functions, relocation_mask, retail_text


def longest_run(mask):
    best = (0, 0)
    start = None
    for i, m in enumerate(list(mask) + [1]):
        if not m and start is None:
            start = i
        elif m and start is not None:
            best = max(best, (i - start, start))
            start = None
    return best


def scan(archive, text, base, min_unmasked, min_run):
    found = {}
    total = 0
    members = [(archive.name, archive.read_bytes())] if archive.suffix.lower() == ".obj" else archive_members(archive)
    for member, data in members:
        for fn in coff_functions(member, data):
            total += 1
            mask = relocation_mask(len(fn.body), fn.relocations)
            unmasked = len(mask) - sum(mask)
            run, at = longest_run(mask)
            if unmasked < min_unmasked or run < min_run:
                continue
            needle = fn.body[at:at + run]
            pos = text.find(needle)
            while pos >= 0:
                s = pos - at
                if s >= 0 and s + len(mask) <= len(text) and all(
                        m or text[s + i] == fn.body[i] for i, m in enumerate(mask)):
                    found.setdefault(base + s, []).append((fn.member, fn.symbol, len(mask), unmasked))
                pos = text.find(needle, pos + 1)
    return found, total


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("original", type=Path)
    p.add_argument("archives", type=Path, nargs="+")
    p.add_argument("--output", type=Path)
    p.add_argument("--min-unmasked", type=int, default=24)
    p.add_argument("--min-run", type=int, default=8)
    a = p.parse_args()
    data, image_base, sections = retail_text(a.original)
    _, vsize, va, rsize, raw = next(s for s in sections if s[0] == ".text")
    text = data[raw:raw + min(vsize, rsize)]
    rows = []
    for archive in a.archives:
        found, total = scan(archive, text, image_base + va, a.min_unmasked, a.min_run)
        size = sum(max(h[2] for h in hits) for hits in found.values())
        lo, hi = (min(found), max(found)) if found else (0, 0)
        print(f"{archive.name}: {len(found)} addresses, {size} bytes, from {total} archive functions; 0x{lo:08x}-0x{hi:08x}")
        for address, hits in sorted(found.items()):
            top = max(h[2] for h in hits)
            hits = [h for h in hits if h[2] == top]
            rows.append((f"{address:08x}", archive.name, hits[0][0], hits[0][1], top, hits[0][3], len({h[1] for h in hits})))
    if a.output:
        a.output.parent.mkdir(parents=True, exist_ok=True)
        with a.output.open("w", newline="") as f:
            w = csv.writer(f, lineterminator="\n")
            w.writerow(("address", "archive", "member", "symbol", "size", "unmasked", "candidate_symbols"))
            w.writerows(sorted(rows))


if __name__ == "__main__":
    main()
