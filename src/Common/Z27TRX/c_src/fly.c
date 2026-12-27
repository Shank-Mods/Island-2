#include <string.h>

#include "Common/Z27TRX/c_hdrs/fly.h"
#include "Manager.h"
#include "SDMem2.h"
#include "SGGen.h"
#include "unk00412d60.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z27TRX\\c_src\\fly.c"

struct sUnk0041af55 g_unk0x008fe0c0 = {FUN_006a61a0, FUN_006a61d6, 0, 0, FUN_006a622f, FUN_006a620a};

// Evidence: _chkesp is called although the function calls nothing else, and five locals are never used. So code with a call follows the return, and the compiler left it out.
// Unproven: what that code was. The call and the locals here only stand for it.
// FUNCTION: ISLAND2 0x006a61a0
int FUN_006a61a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006a61a0* pThis = (struct sUnk006a61a0*) b;
	float speed;
	float height;
	float dz;
	float angle;
	float distSq;

	return 1;

	FUN_0086d629(a->unk0x5c);
	return 1;
}

// FUNCTION: ISLAND2 0x006a61d6
int FUN_006a61d6(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006a61a0* pThis = (struct sUnk006a61a0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a61f0
int FUN_006a61f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006a61a0* pThis = (struct sUnk006a61a0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a620a
int FUN_006a620a(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006a61a0* pThis = (struct sUnk006a61a0*) a;

	*b = &pThis->unk0x3c;
	return SAVED_SIZE(struct sUnk006a61a0, unk0x3c);
}

// FUNCTION: ISLAND2 0x006a622f
int FUN_006a622f(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006a61a0* pThis = (struct sUnk006a61a0*) a;

	memcpy(&pThis->unk0x3c, b, SAVED_SIZE(struct sUnk006a61a0, unk0x3c));
	return 1;
}

// FUNCTION: ISLAND2 0x006a6268
struct sUnk0041abfe* FUN_006a6268(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	struct sUnk006a6268* pData = (struct sUnk006a6268*) b;
	struct sUnk006a61a0* pThis;

	if (!c) {
		pThis = (struct sUnk006a61a0*) FUN_0041c028(sizeof(struct sUnk006a61a0), 1, FILE_NAME, 279);
		pThis->unk0x00.unk0x04 = &g_unk0x008fe0c0;
		pThis->unk0x14.x = a->unk0x0c.x;
		pThis->unk0x14.y = a->unk0x0c.y;
		pThis->unk0x14.z = a->unk0x0c.z;
		pThis->unk0x20 = a->unk0x64;
	}
	else
		pThis = (struct sUnk006a61a0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x28 = pData->unk0x00;
	pThis->unk0x2c = (pThis->unk0x28 < 0.0f ? -pThis->unk0x28 : pThis->unk0x28);
	pThis->unk0x30 = 1.0f;
	pThis->unk0x24 = 80.0f;
	pThis->unk0x34 = 64.0f;
	pThis->unk0x38 = 20.0f;
	pThis->unk0x3c = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006a6388
void FUN_006a6388(struct sUnk00401b8e* a)
{
	struct sUnk006a61a0* pFly;

	pFly = (struct sUnk006a61a0*) FUN_0086d629(a->unk0x5c);
	pFly->unk0x3c = 0;
	a->unk0x60 |= 2;
	pFly->unk0x44 = pFly->unk0x34;
	pFly->unk0x40 = 0;
	a->unk0x0c.z += 80.0f;
	a->unk0x64 += 0xa0000;
}
