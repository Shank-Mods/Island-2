#ifndef UNK00880AD0_H
#define UNK00880AD0_H

#include "vector.h"

// Hits of a line from a to b with a sphere, a cylinder and a box. They return where on the line it is, from 0 to 1, or -1 or 1.01 for none.
float FUN_00880b89(struct Vector3* a, struct Vector3* b, struct Vector3* c, float d);
float FUN_00880cdf(struct Vector3* a, struct Vector3* b, struct Vector3* c, float d, float e);
float FUN_0088101c(struct Vector3* a, struct Vector3* b, struct Vector3* c, struct Vector3* d, struct Vector3* e);

int FUN_00880ad0();
int FUN_00880ad7(struct Vector3* a, struct Matrix4* b, struct Vector3* c);
int FUN_00880b6a();
int FUN_00880b74();
float FUN_00880b7e();
float FUN_00881634(struct Vector3* a, struct Vector3* b, struct Matrix4* c, struct Vector3* d, struct Vector3* e, struct Vector3* f);
float FUN_00881704();
float FUN_0088170f();
int FUN_0088171a();
int FUN_00881721(struct Vector3* a, float b, struct Matrix4* c, struct Vector3* d);
int FUN_008817ed();
int FUN_008817f4();
int FUN_008817fb();

#endif
