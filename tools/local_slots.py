"""Predict the stack slots VC6 gives to local variables in an unoptimized (/Od) build.

usage: local_slots.py name1 name2 name3 ...     (names in the order they are declared, all in one scope)

VC6 walks its table of 16 name buckets, and in each bucket the variable declared last comes first:
    h = (h << 2) + (h >> 4) + c   for each character;   h ^= h >> 16;   bucket = h & 15
Holds for every type tested (integers, floats, doubles, structures, arrays; each rounded up to 4 bytes). The variables of an
inner scope come after those of the outer one, and compiler temporaries (?:, &&, switch, returned structures, this)
after all of them. docs/matching.md has the evidence.
"""
import sys


def bucket(name):
    h = 0
    for c in name:
        h = ((h << 2) + (h >> 4) + ord(c)) & 0xFFFFFFFF
    return (h ^ (h >> 16)) & 15


def order(names):
    return sorted(names, key=lambda n: (bucket(n), -names.index(n)))


if __name__ == "__main__":
    for i, n in enumerate(order(sys.argv[1:])):
        print(f"[ebp-0x{4 * i + 4:x}]  {n}  (bucket {bucket(n)})")
