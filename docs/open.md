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
| `0x42c180` | 1,357 | `unk0042b6c0.cpp` | The stack slot of one variable |
| `0x86b400` | 1,126 | `unk0086a6b0.cpp` | The stack slots of two pointers are swapped. Four products of it are approved assembly |
| `0x8837e0` | 1,246 | `unk008825b0.cpp` | The order of the sums of a spline, see below |
| `0x8833e0` | 1,011 | `unk008825b0.cpp` | The order of a few moves in the copy into the matrix (9 lines); the sums are right |
| `0x883010` | 963 | `unk008825b0.cpp` | The same |
| `0x42c730` | 513 | `unk0042b6c0.cpp` | The order of instructions at two places |

### The slots of `0x86b400`

The stack slots go in the order of the weight of the variables, and only variables that inline assembly uses keep one slot for the whole function. In
the original the matrix of the second loop has the slot of `normals` of the first, so it is another variable than the matrix of the first loop. The
order of the declarations has no effect. The nearest form (9 lines) stores the second matrix in `normals` and the source in `matrix`; that is not
believable, so it is not in `src/`. Inline functions round the assembly are ruled out: they change the frame and the registers.

With `vertex` and the matrix of the first loop used again in the second (as its vertex and its source) and a second matrix variable, all slots are right
but two, `matrix` and `vertex`. A test with one more use of `matrix` in the second loop (or between the loops) gives every slot of the original, so the
original uses that variable once more than we do, in a way that leaves no instruction. Which use that is, is open. Without effect on this form: 700 orders
of the declarations, other uses of the source pointer in the loop (512 forms), every set of eleven splits of variables (1,350), pointers left out (1,269).

### The order of instructions in `0x42c730`

The number of parentheses round each sum of the two cross products moves instructions. With `(0, 0, 2, 2, 3, 0)` pairs round the six sums only one place
is left (5 lines): the original loads `direction->x` between the first two products. Nobody writes that by hand, so nested macros are likely; `src/` has
the simple form. 4,480 combinations with other ways to copy the direction, and 14,000 random forms, stay at 5.

### The slot of `angle2` in `0x42c180`

The slots go in the order of uses per 4 bytes. `angle2` and `angle0` have three uses, and `start` has just more than three, so `start` comes first; the
original has `angle2`, `start`, `angle0`. One more use of `angle2` in memory, or one less of `start`, moves them, but then `angle0` moves too or an
instruction is added. Variables declared in inner blocks have no effect either. Uses that are dropped or stay in a register do not count. Without effect: names, the number of variables, `angle2` used again for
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
- The depth of the parentheses in the direction of `0x883010` brings it from 15 to 9 lines: for example 1 pair round each product, 3 round the third
  term, 1 round each weight, weighted point and sum. Then only rows 2 and 3 of the direction are added in the wrong order. With the 1 of row 2 in a
  variable (`d1 = 1.0f`) that order is right, but the points of the direction come in another order (28 lines). Both together were not found: 2,300
  forms with up to four more variables, 9,000 with other parentheses.
- `0x8833e0` has its sums right (9 lines) with: the last row left out of the direction, the 1 of the direction in a variable (`d1`), each product in
  parentheses, the weighted points in parentheses in the position but not in the direction. This is in `src/`. The 9 lines are the moves of `front` and
  `side` into the matrix. 7 lines are possible with the last row of the position times `1.0f` and the direction added from the last row to the first, and
  5 with uneven parentheses. Without effect on the copy: parentheses round its values. Worse: other places and orders of the zeros.
- `0x8837e0` with the same form and its 2 in a variable differs in 155 lines (274 before); 49 is possible with uneven parentheses that nobody would write.
- `0x883010` stays at 9 lines with all of this (some 45,000 forms), and `0x883cc0` still needs the function `Sum`. So a common form is not found.
- Ruled out in the form with `Sum`, because fewer sums fit: the weights in variables (6 of 21), the four powers in variables that are set again for each
  derivative (7 of 21). In the new form setting the powers again gives no better score either.
- Without effect: the types of `index`, `n`, `i` and `j`, and how `p0` to `p3` and `front.x` are written. In the form of `src/` unsigned types
  give 111 in place of 117.
- Without effect: declarations, functions or constants in front of the functions, and in the direction of `0x883010` the order and grouping of the
  terms. A search of 7,800 variants around the formula of `0x883010` (order of declarations and statements, extra variables, parentheses) stays at 15.

## Where reccmp counts less than match.py

About 85 functions match in `tools/match.py` and not in reccmp. The instructions are the same; reccmp names an operand differently in the two programs: a
number that looks like an address, the address behind the end of an array, or the middle of a text (28 start-up functions of `Z04IFC/c_src/Map.c`). What
such an operand is called depends on what lies next to it, and our link has another layout. The largest is `0x5288e0`, 30 KB.
