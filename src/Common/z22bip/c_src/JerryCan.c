#include <string.h>

#include "Common/z22bip/c_hdrs/JerryCan.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk00421f40.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z22bip\\c_src\\JerryCan.c"

struct sUnk0041af55 g_unk0x0090d3b0 = {FUN_007222f0, FUN_00722382, FUN_007224ba, FUN_0072239c, FUN_007223fd, FUN_007223d8};

// FUNCTION: ISLAND2 0x007222f0
int FUN_007222f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk007222f0* pThis = (struct sUnk007222f0*) b;
	struct Vector3 pos;

	COPY_POSITION(pos, a);
	FUN_00421f40(&a->unk0x0c, 0.0f, pThis->unk0x18, 0.0f);
	COPY_VECTOR(a->unk0x0c, pos);
	pThis->unk0x18 += DEGREES(4);
	return 1;
}

// FUNCTION: ISLAND2 0x00722382
int FUN_00722382(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007222f0* pThis = (struct sUnk007222f0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0072239c
int FUN_0072239c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk007222f0* pThis = (struct sUnk007222f0*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x007223d8
int FUN_007223d8(struct sUnk0041abfe* a, void** b)
{
	struct sUnk007222f0* pThis = (struct sUnk007222f0*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk007222f0, unk0x18);
}

// FUNCTION: ISLAND2 0x007223fd
int FUN_007223fd(struct sUnk0041abfe* a, void* b)
{
	struct sUnk007222f0* pThis = (struct sUnk007222f0*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk007222f0, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x00722436
struct sUnk0041abfe* FUN_00722436(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk007222f0* pThis;

	if (!c) {
		pThis = (struct sUnk007222f0*) FUN_0041c028(sizeof(struct sUnk007222f0), 1, FILE_NAME, 213);
		pThis->unk0x00.unk0x04 = &g_unk0x0090d3b0;
	}
	else
		pThis = (struct sUnk007222f0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0.0f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x007224ba
int FUN_007224ba(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007222f0* pThis = (struct sUnk007222f0*) b;

	FUN_0041c050(b);
	return 1;
}
