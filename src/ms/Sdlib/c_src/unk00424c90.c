// No assert names this file.
#include "SDMode.h"
#include "unk0040f790.h"
#include "unk00421f40.h"
#include "unk00424c90.h"

// FUNCTION: ISLAND2 0x00424c90
void FUN_00424c90()
{
}

// FUNCTION: ISLAND2 0x00424c95
int FUN_00424c95()
{
	return 0;
}

// Unproven: the unused variable (4 bytes).
// FUNCTION: ISLAND2 0x00424c9c
int FUN_00424c9c(struct Matrix4* a, struct sUnk00424c9c* b)
{
	int result;

	FUN_004109e0(a, &b->unk0x00, &b->unk0x0c, &b->unk0x18);
	FUN_00410eb0(a);
	b->unk0x30.x = a->m[0][1];
	b->unk0x30.y = a->m[1][1];
	b->unk0x30.z = a->m[2][1];
	b->unk0x24.x = a->m[0][0];
	b->unk0x24.y = a->m[1][0];
	b->unk0x24.z = a->m[2][0];
	b->unk0x3c.x = a->m[0][2];
	b->unk0x3c.y = a->m[1][2];
	b->unk0x3c.z = a->m[2][2];
	FUN_0040a200(&b->unk0x00, &b->unk0x0c, &b->unk0x18);
	return 0;
}

// FUNCTION: ISLAND2 0x00424d55
int FUN_00424d55()
{
	return 0;
}

// FUNCTION: ISLAND2 0x00424d5c
struct Matrix4* FUN_00424d5c(struct Matrix4* a, struct Matrix4* b, struct Matrix4* c, struct Matrix4* d)
{
	FUN_004225e5(a, b, c);
	return a;
}
