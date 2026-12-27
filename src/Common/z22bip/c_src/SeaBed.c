#include <string.h>

#include "Common/z22bip/c_hdrs/SeaBed.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z22bip\\c_src\\SeaBed.c"

struct sUnk0041af55 g_unk0x0090d688 = {FUN_007245c0, FUN_007245da, FUN_00724715, FUN_007245f4, FUN_00724662, FUN_0072463d};

// FUNCTION: ISLAND2 0x007245c0
int FUN_007245c0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk007245c0* pThis = (struct sUnk007245c0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x007245da
int FUN_007245da(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007245c0* pThis = (struct sUnk007245c0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x007245f4
int FUN_007245f4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk007245c0* pThis = (struct sUnk007245c0*) b;

	FUN_0042b080(a, b, c, d);
	FUN_0042b100(-106.0f);
	return 1;
}

// FUNCTION: ISLAND2 0x0072463d
int FUN_0072463d(struct sUnk0041abfe* a, void** b)
{
	struct sUnk007245c0* pThis = (struct sUnk007245c0*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x00724662
int FUN_00724662(struct sUnk0041abfe* a, void* b)
{
	struct sUnk007245c0* pThis = (struct sUnk007245c0*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x0072469b
struct sUnk0041abfe* FUN_0072469b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk007245c0* pThis;

	if (!c) {
		pThis = (struct sUnk007245c0*) FUN_0041c028(sizeof(struct sUnk007245c0), 1, FILE_NAME, 211);
		pThis->unk0x00.unk0x04 = &g_unk0x0090d688;
	}
	else
		pThis = (struct sUnk007245c0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00724715
int FUN_00724715(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007245c0* pThis = (struct sUnk007245c0*) b;

	FUN_0041c050(b);
	return 1;
}
