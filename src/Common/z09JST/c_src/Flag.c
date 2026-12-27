#include <string.h>

#include "Common/z09JST/c_hdrs/Flag.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z09JST\\C_Src\\Flag.c"

struct sUnk0041af55 g_unk0x008ded30 = {FUN_005d2d10, FUN_005d2d48, FUN_005d2e76, FUN_005d2d62, FUN_005d2dc3, FUN_005d2d9e};

// FUNCTION: ISLAND2 0x005d2d10
int FUN_005d2d10(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005d2d10* pThis = (struct sUnk005d2d10*) b;

	FUN_0042336a(a->unk0x08, 1.0f);
	return 1;
}

// FUNCTION: ISLAND2 0x005d2d48
int FUN_005d2d48(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005d2d10* pThis = (struct sUnk005d2d10*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005d2d62
int FUN_005d2d62(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk005d2d10* pThis = (struct sUnk005d2d10*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x005d2d9e
int FUN_005d2d9e(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005d2d10* pThis = (struct sUnk005d2d10*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x005d2dc3
int FUN_005d2dc3(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005d2d10* pThis = (struct sUnk005d2d10*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x005d2dfc
struct sUnk0041abfe* FUN_005d2dfc(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk005d2d10* pThis;

	if (!c) {
		pThis = (struct sUnk005d2d10*) FUN_0041c028(sizeof(struct sUnk005d2d10), 1, FILE_NAME, 222);
		pThis->unk0x00.unk0x04 = &g_unk0x008ded30;
	}
	else
		pThis = (struct sUnk005d2d10*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x005d2e76
int FUN_005d2e76(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005d2d10* pThis = (struct sUnk005d2d10*) b;

	FUN_0041c050(b);
	return 1;
}
