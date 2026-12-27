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
| `0x869af0` | 78 | Matches with three tests that leave no code between its statements. What they tested is lost. The owner decides whether to write them, marked unproven |
| `0x436fd0` | 3,872 | About ten parts of it were inline functions. Several sets of them give the same calls, so the bytes do not show the right one. `0x437ef0` and `0x438030` wait for it |

## Almost matching

