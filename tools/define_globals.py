#!/usr/bin/env python3
"""Define the globals that a header declares and no source file defines yet, in the source file the header belongs to.

Zero-filled ones and plain numbers are written with their value from the original. Everything else is listed, to be done by hand.

usage: define_globals.py [--dry-run]
"""
import re
import struct
import sys

import settings as s
from original import Original

DECLARED = re.compile(rf"// GLOBAL: {s.TARGET} 0x([0-9a-f]+)\nextern ([^;]*);")
NUMBER = {"float": "<f", "int": "<i", "unsigned int": "<I", "short": "<h", "unsigned short": "<H", "char": "<b", "unsigned char": "<B"}


def main():
    if set(sys.argv[1:]) - {"--dry-run"}:
        raise SystemExit(__doc__)
    o = Original()
    sources = {p: p.read_bytes().decode("latin1") for p in sorted(s.SRC.rglob("*")) if p.suffix.lower() in (".c", ".cpp")}
    everything = "\n".join(sources.values())
    owners, by_hand, done = {}, [], 0
    for h in sorted(s.SRC.rglob("*.h")):
        for address, text in DECLARED.findall(h.read_text(encoding="latin1")):
            text = " ".join(text.split())
            name = re.search(r"\w+0x[0-9a-f]{8}\b", text)[0]
            if re.search(rf"^(?!\s*(?://|extern))(?:\w+[\s*]+)+(?:\(\*)?\s*{name}\b[^;=(]*\)?[^;=]*(?:=|;)", everything, re.M):
                continue
            a = int(address, 16)
            kind = text[:text.index(name)].strip()
            zone = h.parent.parent
            source = [p for p in sources if p.stem.lower() == h.stem.lower() and (p.parent.parent == zone or p.parent == zone)]
            if len(source) != 1:
                by_hand.append(f"{h.name}: {text}: no single source file")
                continue
            if "[]" in text:
                by_hand.append(f"{h.name}: {text}: size unknown, starts with {o.read(a, 16).hex()}")
                continue
            size = 1
            for n in re.findall(r"\[(\w+)\]", text):
                size *= int(n, 0)
            plain = kind in NUMBER
            width = struct.calcsize(NUMBER[kind]) if plain else 4
            data = o.read(a, width * size)
            if not o.is_initialised(a):
                value = ""
            elif not any(data) and (plain or kind.endswith("*") or "struct" in kind):
                value = " = {0}" if "[" in text or not (plain or kind.endswith("*")) else " = 0"
            elif plain:
                v = [struct.unpack_from(NUMBER[kind], data, width * i)[0] for i in range(size)]
                if kind == "float":
                    v = [next(t for t in (f"{x:.{d}g}" for d in range(1, 10)) if struct.pack("<f", float(t)) == struct.pack("<f", x)) for x in v]
                    v = [(t if "." in t or "e" in t else t + ".0") + "f" for t in v]
                value = " = {" + ", ".join(map(str, v)) + "}" if "[" in text else f" = {v[0]}"
            else:
                by_hand.append(f"{h.name}: {text}: has a value, starts with {data[:16].hex()}")
                continue
            owners.setdefault(source[0], (h, []))[1].append((a, f"{text}{value};"))
    for path, (h, lines) in owners.items():
        t = sources[path]
        if f'"{h.name}"' not in t and f'/{h.name}"' not in t:
            m = re.match(r"(?:// (?!STUB|FUNCTION|Unproven|Unused space|Evidence)[^\n]*\n)*", t)
            where = h.relative_to(s.SRC).as_posix() if path.relative_to(s.SRC).parts[0] == "Common" else h.name
            rest = t[m.end():]
            t = t[:m.end()] + f'#include "{where}"\n' + ("" if rest.startswith(("#", "\n")) else "\n") + rest
        first = re.search(r"\n(?://[^\n]*\n)*// (?:STUB|FUNCTION|SYNTHETIC): ", t)
        t = t[:first.start() + 1] + "".join(x + "\n" for _, x in sorted(lines)) + "\n" + t[first.start() + 1:]
        done += len(lines)
        print(f"{path.relative_to(s.ROOT).as_posix()}: {', '.join(x for _, x in sorted(lines))}")
        if "--dry-run" not in sys.argv:
            path.write_bytes(t.encode("latin1"))
    print("\n".join(["", "By hand:"] + by_hand) if by_hand else "")
    print(f"{done} globals defined, {len(by_hand)} left")


if __name__ == "__main__":
    main()
