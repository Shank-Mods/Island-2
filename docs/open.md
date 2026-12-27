# What is not matched, and why

Everything still marked `STUB` in `src/`. The comment above each function says exactly what differs.

## The source cannot be known

| Function | Bytes | Why |
| --- | --- | --- |
| `0x6a61a0` | 54 | The compiler dropped code whose traces do not show what it did |
| `0x436fd0` | 3,872 | About ten parts of it were inline functions. Several sets of them give the same calls, so the bytes do not show the right one. `0x437ef0` and `0x438030` wait for it |

## Almost matching

Each has its best body in `src/`, and `docs/matching.md` has the rules learned while trying. Several thousand variants were compiled for most of them.

| Function | Bytes | File | What differs |
| --- | --- | --- | --- |
| `0x428ab0` | 2,656 | `Collision.c` | One case of a switch keeps its zero in a register |
| `0x42c180` | 1,357 | `unk0042b6c0.cpp` | The stack slot of one variable |
| `0x86b400` | 1,126 | `unk0086a6b0.cpp` | The stack slots of two pointers are swapped. Four products of it are approved assembly |
| `0x8837e0` | 1,246 | `unk008825b0.cpp` | The order of the sums of a spline, see below |
| `0x8833e0` | 1,011 | `unk008825b0.cpp` | The same |
| `0x883010` | 963 | `unk008825b0.cpp` | The same |
| `0x42c730` | 513 | `unk0042b6c0.cpp` | The order of instructions at two places |

### The slots of `0x86b400`

The stack slots go in the order of the weight of the variables, and only variables that inline assembly uses keep one slot for the whole function. In
the original the matrix of the second loop has the slot of `normals` of the first, so it is another variable than the matrix of the first loop. The
order of the declarations has no effect. The nearest form (9 lines) stores the second matrix in `normals` and the source in `matrix`; that is not
believable, so it is not in `src/`. Inline functions round the assembly are ruled out: they change the frame and the registers.

### The zero of `0x428ab0`

Apart from jump distances the function differs in a few lines. In case 2 of the last `switch` the original keeps the zero of `y = 0` and of
`g_unk0x009d0c58 = 0` in `esi` over the call. No other optimised function of the game does that with two uses. The compiler does it here when `result`
is not in `ebx`, and the original has both. The end written as `if (c && result > 1) { ... }` gives the zero and leaves `result` in memory (9 lines); the
end in `src/` gives `result` in `ebx` and no zero. Without effect or worse: the types of the two zeros, 45 ends with 5 forms of the test before them,
other orders of the cases, `if` in place of `switch`, `result` copied to another variable, helper variables shared or left out, and 11,600 random forms.

### The slot of `angle2` in `0x42c180`

The slots go in the order of uses per 4 bytes. `angle2` and `angle0` have three uses, and `start` has just more than three, so `start` comes first; the
original has `angle2`, `start`, `angle0`. One more use of `angle2` in memory, or one less of `start`, moves them, but then `angle0` moves too or an
instruction is added. Uses that are dropped or stay in a register do not count. Without effect: names, the number of variables, `angle2` used again for
another sum, dead assignments. The angles are variables: writing the sums out twice gives other code.

### The splines

The three functions and `0x883cc0`, which matches, use one formula with four powers: `(t3, t2, t, 1)` for the position, `(3 t2, 2 t, 1, 0)` for the
direction and `(6 t, 2, 0, 0)` for the curvature. `0x883010` adds the last row to the direction too, which looks like a 1 in place of the 0. One source
form has to fit all four.

- With each product and each weighted point in parentheses and `* 1.0f` on the third row, `0x883010` differs in 15 lines and its position is exact.
  The body in `src/` differs in 117. That form breaks `0x883cc0` (15 lines), so it is not the right one yet and is not in `src/`.
- The form in `src/` gives 0, 117, 130 and 272 lines for `0x883cc0`, `0x883010`, `0x8833e0` and `0x8837e0`. The best common form gives 15, 33, 65 and
  151: inline functions for the weight and for the sum, the points in parentheses, `t2` and `t3` used again for the direction, and eight more variables.
- The number of variables moves the order of the sums, with a period of about four. Which variables they are is what is missing.
- Counted by the order of the four points in each sum (21 sums in the three functions), the best form gives 15: products and points in parentheses,
  `* 1.0f` on the third row of the direction and on the last row of the position, a `0.0f` where a power is 0, `p0` to `p3` as pointers. Every sum of
  `0x883010` then has its points in the right order, and it differs in 15 lines: row 3 is added before row 2 in the direction, and `front.x` is
  copied later.
- Ruled out, because fewer sums fit: the weights in variables (6 of 21), the four powers in variables that are set again for each derivative (7 of 21).
- Without effect: the types of `index`, `n`, `i` and `j`, and how `p0` to `p3` and `front.x` are written. In the form of `src/` unsigned types
  give 111 in place of 117.
- Without effect: declarations, functions or constants in front of the functions, and in the direction of `0x883010` the order and grouping of the
  terms. A search of 7,800 variants around the formula of `0x883010` (order of declarations and statements, extra variables, parentheses) stays at 15.

## Where reccmp counts less than match.py

About 85 functions match in `tools/match.py` and not in reccmp. The instructions are the same; reccmp names an operand differently in the two programs: a
number that looks like an address, the address behind the end of an array, or the middle of a text (28 start-up functions of `Z04IFC/c_src/Map.c`). What
such an operand is called depends on what lies next to it, and our link has another layout. The largest is `0x5288e0`, 30 KB.
