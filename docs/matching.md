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

## Constants are not folded

`fld [0.5]`, `fmul [1.0]` is `0.5f * 1.0f` in the source. 219 unoptimised functions multiply by such a 1.0. It may be a macro for the frame time; its name is unknown.

## Reading `/GZ` code

The fill with `0xcccccccc` covers all locals, also unused ones, so the frame size shows how much was declared. The checks
after calls come from the compiler. Functions without locals and calls look the same with and without `/GZ`.
