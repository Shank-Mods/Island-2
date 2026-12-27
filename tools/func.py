#!/usr/bin/env python3
"""Show an original function: disassembly with names, strings and constants. usage: func.py 0x00401000 ..."""
import sys

import matchlib as m


def main():
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
    c = m.Comparer()
    for x in sys.argv[1:]:
        a = int(x, 16)
        r = c.orig.rows[a]
        print(f"0x{a:08x} {r['size']} bytes, {r['build']} {r['kind']} {r['symbol']}")
        print("\n".join("  " + line for line in c.original_listing(a)))


if __name__ == "__main__":
    main()
