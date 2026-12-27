# What the compiler reveals about the source

Most of this game is unoptimised, so each statement compiles on its own. Statement order, types, casts, operand order and names decide the
result. Everything below was measured with SP3; the slot rule also with SP5.

## The name of a local variable decides its stack slot

The compiler walks a table of 16 buckets filled by a hash of each name (`tools/local_slots.py`), and gives out slots from `[ebp-4]` downwards.
In one bucket the variable declared last comes first. The rule predicted all slots of 620 random functions per compiler, SP3 and SP5.

- It holds for `int`, `char`, `short`, `float`, `double`, structures and arrays. Each takes its size rounded up to 4 bytes.
- Locals of an inner scope come after those of the outer one.
- Compiler temporaries come after all of them: `?:`, `&&`, the value of a `switch`, returned structures, and `this`.
- A wrong slot therefore means a wrong name, not a wrong declaration order. A local whose slot does not fit any name order may be a
  temporary: then the source has a `?:` or `switch`, not a variable.

It says nothing about optimised functions.

## Parentheses around a float survive

```
p.y = s->y;      mov ecx, [eax+4]    mov [ebp-8], ecx
p.y = (s->y);    fld [eax+4]         fstp [ebp-8]
```

This happens only when the value is read through a pointer at an offset other than zero. The first member, a global and a local give `mov`
either way. Parentheses on the left side do nothing. A cast from `double` also gives `fld`.

Nobody writes such parentheses by hand, so `fld`/`fstp` in a plain copy means **a macro with its value in parentheses**. The y, x, z
copy of an actor's position (offsets `0x40`, `0x3c`, `0x44`) has this fingerprint 240 times in 145 unoptimised functions: one macro. A copy from
a plain vector moves the first member with `mov`, as the rule says.

## The frame time

`fld [0.0333]`, `fmul [1.0]` in 219 unoptimised functions is not a product of two constants; VC6 folds those. The `1.0` at `0x8a0850` is a
variable, `g_unk0x008a0850`, which `FUN_0042aa40` sets from the clock.

## goto

In unoptimised code each forward `goto` jumps to a `jmp` of its own at the end of the function, after the last `return`. Those stand
in reverse order. A `jmp` list there proves `goto`; an early `return` or `break` jumps straight to its target.

A `switch` whose cases are all empty leaves only the copy of its value into a temporary.

## Reading `/GZ` code

The fill with `0xcccccccc` covers all locals, also unused ones, so the frame size shows how much was declared. The checks
after calls come from the compiler. Functions without locals and calls look the same with and without `/GZ`.

## Tests without code

`if (a->x) {}` leaves no instructions in an unoptimised build, but it uses up registers: the code after it starts with another one of
`eax`, `ecx`, `edx`. So when only the registers differ from some point on, by the same step, a test (one value moves the choice by one,
a comparison of two loaded values by two) stood there around a report that was compiled out. Expressions without effect, such as `a->x;`,
do not do this. What was tested cannot be seen, so mark it `// Unproven:`. Seen in `FUN_0041dc54` and `FUN_0041c0fd`.

## More from unoptimised code

- `b += (t[i].y)` loads the value in the parentheses first; without them `b` is loaded first.
- `x = expression; return x;`, or `x` used in the next statement, gives `fst` in place of `fstp` and `fld`.
- `if (0)` leaves `xor eax, eax`, `test eax, eax`, `je`, and the call behind it stays.
- An empty `if` with an `else` leaves an extra `jmp`.
- Code after a `return` is dropped up to the first assembly statement and kept from there on. The registers still count the dropped part.
- Equal string literals of one file are stored separately, so two copies say nothing about the source.
