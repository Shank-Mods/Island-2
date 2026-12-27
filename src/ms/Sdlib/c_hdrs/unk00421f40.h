#ifndef UNK00421F40_H
#define UNK00421F40_H

#include "vector.h"

#define PI 3.1415927f

// Evidence: the angles in the code are multiples of 0.0174532 rounded to a float, among them 3, 4, 8, 30, 90 and 360 degrees.
#define DEGREES(angle) ((angle) * 0.0174532f)

struct Matrix4* FUN_00421f40(struct Matrix4* a, float b, float c, float d);
struct Matrix4* FUN_004220a1(struct Matrix4* a, float b, float c, float d);
struct Matrix4* FUN_004221e4(struct Matrix4* a, float b, float c, float d, float e, float f, float g);
struct Matrix4* FUN_00422342(struct Matrix4* a, float b, float c, float d, float e, float f, float g, float h, float i, float j);
struct Matrix4* FUN_004224bb(struct Matrix4* a, float b, float c, float d);
struct Matrix4* FUN_00422541(struct Matrix4* a, float b, float c, float d);
struct Matrix4* FUN_004225e5(struct Matrix4* a, struct Matrix4* b, struct Matrix4* c);
struct Vector3* FUN_00422772(struct Vector3* a, struct Matrix4* b, struct Vector3* c);
struct Vector3* FUN_004227e6(struct Vector3* a, struct Matrix4* b, struct Vector3* c);
struct Matrix4* FUN_00422878(struct Matrix4* a);
void FUN_00422929(struct Matrix4* a, float b);
void FUN_00422a1e(struct Matrix4* a, float b);
void FUN_00422b16(struct Matrix4* a, float b);
void FUN_00422c0b(struct Matrix4* a, struct Matrix4* b);
void FUN_00422c22(struct Vector3* a, struct Vector3* b, struct Matrix4* c);
void FUN_00422cc5(struct Vector3* a, struct Vector3* b, struct Matrix4* c);

#endif
