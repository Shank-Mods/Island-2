// Constants and helper macros for numbers. The exe names none of them. A macro leaves a trace where its parentheses or casts change the code.
#ifndef MATHS_H
#define MATHS_H

#define PI 3.1415927f

// Evidence: the angles in the code are multiples of 0.0174532 rounded to a float, among them 3, 4, 8, 30, 90 and 360 degrees.
#define DEGREES(angle) ((angle) * 0.0174532f)

// Evidence: the result is stored in a temporary as a float, which takes both casts and parentheses around the whole. MATH.H has the same macros
// for C, as fabsf and so on; /TP hides them.
#define FABS(x) ((float) fabs((double) (x)))
#define FSIN(x) ((float) sin((double) (x)))
#define FCOS(x) ((float) cos((double) (x)))
#define FSQRT(x) ((float) sqrt((double) (x)))

// Evidence: the order of the loads shows the parentheses around the first factor and around the divisor (docs/matching.md).
#define SQUARE(x) ((x) * (x))
#define SCALED(value, factor) ((value) * (factor))
#define DIVIDED(value, divisor) ((value) / (divisor))

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
// Evidence: the fld and fstp of a plain copy in FUN_0044f09d show a macro with its value in parentheses.
#define AT_MOST(a, b) ((a) > (b) ? (b) : (a))

#endif
