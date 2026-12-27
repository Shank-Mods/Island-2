#!/usr/bin/env python3
"""Check that the compilers in .tools are the ones this project is calibrated against. See docs/compiler.md."""
import hashlib

import settings as s

SHA256 = {
    "sp3": {
        "VC98/Bin/C1.DLL": "d1b25d84da1d3d0d460996ea298488cb183b857e1b90628147983114ac4ab55f",
        "VC98/Bin/C1XX.DLL": "28c355499c2f8090910624734faff31fe719a69a8aac7dd44b2ce64addf96ee2",
        "VC98/Bin/C2.DLL": "a0cc45f83fd0ed009aa4f43df5598105a1049ad9675de0b1089be7cce7d3c153",
        "VC98/Bin/LINK.EXE": "9672e578fdfaa43bdb8e9c16071682988665cb90bba2904bf02f6a5576d8ffbc",
        "VC98/Bin/CVTRES.EXE": "83b602ed8e69e979fc9557f482a4a4c6c9a97b4ad67b879aedeacd2b09e5b20b",
        "VC98/Lib/LIBCD.LIB": "51dba9dcbd0095db94e031b5d3a00b1dfb45028e0e1dc7231dc5b751b576eac7",
    },
}


def check():
    bad = []
    for name, files in SHA256.items():
        for file, want in files.items():
            path = s.TOOLCHAINS[name] / file
            if not path.is_file() or hashlib.sha256(path.read_bytes()).hexdigest() != want:
                bad.append(str(path))
    return bad


if __name__ == "__main__":
    bad = check()
    raise SystemExit("missing or different: " + ", ".join(bad) if bad else print("toolchain OK"))
