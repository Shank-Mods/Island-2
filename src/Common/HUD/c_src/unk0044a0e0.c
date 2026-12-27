// No assert names this file.
#include "unk0044a0e0.h"
#include "unk00421f40.h"

// Evidence: the parentheses show in the order of the loads in FUN_0044a0f6.
#define SQUARE(a) ((a) * (a))

// FUNCTION: ISLAND2 0x0044a0e0
float FUN_0044a0e0(float a)
{
	return a * a;
}

// FUNCTION: ISLAND2 0x0044a0eb
float FUN_0044a0eb(float a, float b)
{
	return a * b;
}

// The square of the length.
// FUNCTION: ISLAND2 0x0044a0f6
float FUN_0044a0f6(struct sUnk0044a0f6* a)
{
	struct sUnk0044a0f6 b;

	b.unk0x00 = SQUARE(a->unk0x00);
	b.unk0x04 = SQUARE(a->unk0x04);
	b.unk0x00 += b.unk0x04;
	return b.unk0x00;
}

// FUNCTION: ISLAND2 0x0044a125
void FUN_0044a125(struct sUnk0044a0f6* a, struct Matrix4* b, struct sUnk0044a0f6* c)
{
	struct Vector3 from;
	struct Vector3 to;

	from.y = 0.0f;
	from.x = c->unk0x00;
	from.z = c->unk0x04;
	FUN_00422772(&to, b, &from);
	a->unk0x00 = to.x;
	a->unk0x04 = to.z;
}
