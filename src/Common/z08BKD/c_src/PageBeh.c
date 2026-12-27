#include <string.h>

#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/PageBeh.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00421f40.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z08BKD\\c_src\\PageBeh.c"

struct sUnk0041af55 g_unk0x008c5e90 = {FUN_00525966, FUN_005259e3, 0, 0, FUN_00525a3c, FUN_00525a17};

// FUNCTION: ISLAND2 0x00525950
void FUN_00525950(struct sUnk00401b8e* a)
{
	a->unk0x60 &= ~2;
}

// FUNCTION: ISLAND2 0x00525966
int FUN_00525966(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	float time;

	time = FUN_00520fc2();
	a->unk0x50 += DEGREES(110) * time;
	a->unk0x50 = FUN_00521134(a->unk0x50);
	FUN_004221e4(&a->unk0x0c, 0.0f, a->unk0x50, 0.0f, a->unk0x0c.x, a->unk0x0c.y, 10.0f);
	return 1;
}

// FUNCTION: ISLAND2 0x005259e3
int FUN_005259e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00525966* pThis = (struct sUnk00525966*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005259fd
int FUN_005259fd(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00525966* pThis = (struct sUnk00525966*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00525a17
int FUN_00525a17(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00525966* pThis = (struct sUnk00525966*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x00525a3c
int FUN_00525a3c(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00525966* pThis = (struct sUnk00525966*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x00525a75
struct sUnk0041abfe* FUN_00525a75(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00525966* pThis;

	if (!c) {
		pThis = (struct sUnk00525966*) FUN_0041c028(sizeof(struct sUnk00525966), 1, FILE_NAME, 201);
		pThis->unk0x00.unk0x04 = &g_unk0x008c5e90;
	}
	else
		pThis = (struct sUnk00525966*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}
