// No assert names this file.
#include <math.h>

#include "unk00881810.h"

// FUNCTION: ISLAND2 0x00881810
struct Vector3* FUN_00881810(struct Vector3* a)
{
	float length;
	float scale;

	scale = a->x * a->x + a->y * a->y + a->z * a->z;
	if (scale != 0.0f) {
		length = sqrt(scale);
		scale = 1.0 / length;
		a->x *= scale;
		a->y *= scale;
		a->z *= scale;
	}
	else
		length = 0.0f;
	return a;
}

// FUNCTION: ISLAND2 0x008818a7
float FUN_008818a7(struct Vector3* a)
{
	float length;
	float scale;

	scale = a->x * a->x + a->y * a->y + a->z * a->z;
	if (scale != 0.0f) {
		length = sqrt(scale);
		scale = 1.0 / length;
		a->x *= scale;
		a->y *= scale;
		a->z *= scale;
	}
	else
		length = 0.0f;
	return length;
}

// FUNCTION: ISLAND2 0x0088193e
void FUN_0088193e(struct Vector3* a, struct Vector3* b, struct Vector3* c)
{
	float dot;
	struct Vector3 vec;

	dot = b->x * c->x + b->y * c->y + b->z * c->z;
	vec = *c;
	vec.x *= -2.0f;
	vec.y *= -2.0f;
	vec.z *= -2.0f;
	vec.x *= dot;
	vec.y *= dot;
	vec.z *= dot;
	a->x = vec.x + b->x;
	a->y = vec.y + b->y;
	a->z = vec.z + b->z;
}
