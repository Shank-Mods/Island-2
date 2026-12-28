# LEGO Island 2 decompilation

A matching decompilation of the PC version of *LEGO Island 2: The Brickster's Revenge* (Silicon Dreams, 2001): C++ source
that Visual C++ 6.0 SP3 compiles to the original instructions, checked per function.

## Status

<!-- status -->
| | Matched | Of | Percent |
| --- | --- | --- | --- |
| Functions | 4,561 | 4,627 | **98.57%** |
| Code (bytes) | 4,504,662 | 4,604,288 | **97.83%** |
<!-- /status -->

A function counts when [reccmp](https://github.com/isledecomp/reccmp) finds it identical to the original. `tools/compare.py` writes this table.
What is left, and why, is in [docs/open.md](docs/open.md).

No game files are included. You need your own `LEGO Island 2.exe`,
SHA-256 `117c111d8de6ce6179c70b2ff88f74766a3417b9997e83b186e1c56fca873198`.

## Setup (Windows)

1. Copy the exe to `original/`.
2. Put Visual C++ 6.0 with Service Pack 3 in `.tools/msvc6-sp3/` (`VC98/Bin`, `VC98/Include`, `VC98/Lib` and
   `Common/MSDev98/Bin/MSPDB60.DLL`). `docs/compiler.md` says which files the service pack replaces; `python tools/toolchain.py` checks them.
3. Python 3.12 with `capstone` and `pefile`.

## Use

```
python tools/inventory.py                      # regenerate the function list
python tools/object_map.py && python tools/source_map.py   # regenerate the maps
python tools/func.py 0x00401000                # show an original function
python tools/match.py src/ms/Main/c_src/x.c    # compile one file and compare its functions
python tools/match.py --all                    # everything, with totals
python tools/match.py --draft calibration/gz.c calibration/od.cpp calibration/o2.cpp
python tools/build.py                          # link the whole tree
python tools/compare.py                        # the official count, with reccmp (needs a Python with reccmp 0.1.12)
python tools/audit_source.py                   # check the source rules
```

- [docs/compiler.md](docs/compiler.md): compiler, settings and evidence
- [docs/inventory.md](docs/inventory.md): functions, libraries and object files
- [docs/attribution.md](docs/attribution.md): which source file each function belongs to
- [docs/source-tree.md](docs/source-tree.md): how `src/` is laid out, linked and compared
- [docs/matching.md](docs/matching.md): what the compiler reveals about the source
- [docs/open.md](docs/open.md): what is not matched, and why
- [docs/source-rules.md](docs/source-rules.md): what may be written

Several tools come from [racers2](https://github.com/Shank-Mods/racers2). LGPL-3.0.
