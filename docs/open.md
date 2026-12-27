# What is not matched, and why

Everything still marked `STUB` in `src/`. The comment above each function says exactly what differs.

## Inline assembly: the owner decides

Rule 1 forbids inline assembly. The original has it in these 15 functions, 8,017 bytes in all. They stay empty until the owner allows them, one by one.

| Functions | Bytes | What the assembly does |
| --- | --- | --- |
| `0x4225e5`, `0x422772`, `0x4227e6` | 639 | Multiply matrices, and a matrix with a vector |
| `0x4391a0` | 132 | Normalises a vector with a fast square root |
| `0x8620c0`, `0x8621d0`, `0x865370` | 2,642 | Copy single numbers from and to a vertex buffer, between `push edx; push eax` and `pop eax; pop edx`; the rest is C++ |
| `0x8666b0`, `0x8668a0`, `0x8669f0`, `0x866df0`, `0x866f60`, `0x867200`, `0x867440` | 3,478 | Scale three colours and round them with `fistp`, the same block each time, so one macro; the rest is C++ |
| `0x86b400` | 1,126 | Transforms vertices with the matrices of the bones; the rest is C++ |

## The source cannot be known

| Function | Bytes | Why |
| --- | --- | --- |
| `0x6a61a0` | 54 | The compiler dropped code whose traces do not show what it did |
| `0x436fd0` | 3,872 | About ten parts of it were inline functions. Several sets of them give the same calls, so the bytes do not show the right one. `0x437ef0` and `0x438030` wait for it |

## Almost matching

Each has its best body in `src/`, and `docs/matching.md` has the rules learned while trying. Several thousand variants were compiled for most of them.

| Function | Bytes | File | What differs |
| --- | --- | --- | --- |
| `0x8638c0` | 5,429 | `Carve.c` | About ten lines in the first loop over the grid |
| `0x428ab0` | 2,656 | `Collision.c` | One case of a switch keeps its zero in a register |
| `0x42c180` | 1,357 | `unk0042b6c0.cpp` | The stack slot of one variable |
| `0x8837e0` | 1,246 | `unk008825b0.cpp` | The order of the sums of a spline; a variable or an inline function is missing, or one too many |
| `0x8833e0` | 1,011 | `unk008825b0.cpp` | The same |
| `0x883010` | 963 | `unk008825b0.cpp` | The same |
| `0x42c730` | 513 | `unk0042b6c0.cpp` | One load comes too late |
| `0x42ae80` | 230 | `unk0042a870.cpp` | Two pointers are set up in the other order |

## Where reccmp counts less than match.py

About 85 functions match in `tools/match.py` and not in reccmp. The instructions are the same; reccmp names an operand differently in the two programs: a
number that looks like an address, the address behind the end of an array, or the middle of a text (28 start-up functions of `Z04IFC/c_src/Map.c`). What
such an operand is called depends on what lies next to it, and our link has another layout. The largest is `0x5288e0`, 30 KB.
