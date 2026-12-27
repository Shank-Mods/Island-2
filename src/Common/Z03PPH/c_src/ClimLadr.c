#include <string.h>

#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk00421f40.h"
#include "unk0042a870.h"

#include "Common/Z03PPH/c_hdrs/ClimLadr.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z03PPH\\c_src\\ClimLadr.c"

struct sUnk0041af55 g_unk0x008dafb0 = {FUN_005bb2a0, FUN_005bb2ba, FUN_005bb439, FUN_005bb2d4, FUN_005bb386, FUN_005bb361};
struct sUnk0041af55 g_unk0x008dafc8 = {FUN_005bb469, FUN_005bb5b0, FUN_005bb6f3, FUN_005bb5ca, FUN_005bb62b, FUN_005bb606};

// FUNCTION: ISLAND2 0x005bb2a0
int FUN_005bb2a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005bb2a0* pThis = (struct sUnk005bb2a0*) b;

	return 3;
}

// FUNCTION: ISLAND2 0x005bb2ba
int FUN_005bb2ba(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005bb2a0* pThis = (struct sUnk005bb2a0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005bb2d4
int FUN_005bb2d4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	float dy;
	struct sUnk005bb2a0* pThis = (struct sUnk005bb2a0*) b;

	if ((FUN_00411495(94) & 1) == 1) {
		dy = a->unk0x0c.y;
		if (a->unk0x0c.y > 12.8f)
			a->unk0x0c.y = 12.8f;
		FUN_0042b080(a, b, c, d);
		a->unk0x0c.y = dy;
		return 1;
	}
	return 3;
}

// FUNCTION: ISLAND2 0x005bb361
int FUN_005bb361(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005bb2a0* pThis = (struct sUnk005bb2a0*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x005bb386
int FUN_005bb386(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005bb2a0* pThis = (struct sUnk005bb2a0*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x005bb3bf
struct sUnk0041abfe* FUN_005bb3bf(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk005bb2a0* pThis;

	if (!c) {
		pThis = (struct sUnk005bb2a0*) FUN_0041c028(sizeof(struct sUnk005bb2a0), 1, FILE_NAME, 234);
		pThis->unk0x00.unk0x04 = &g_unk0x008dafb0;
	}
	else
		pThis = (struct sUnk005bb2a0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x005bb439
int FUN_005bb439(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005bb2a0* pThis = (struct sUnk005bb2a0*) b;

	FUN_0041c050(b);
	return 1;
}

// FUNCTION: ISLAND2 0x005bb469
int FUN_005bb469(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005bb469* pThis = (struct sUnk005bb469*) b;

	if (!pThis->unk0x18) {
		if (pThis->unk0x14) {
			FUN_00421f40(&a->unk0x0c, 0.0f, 0.0f, 0.0f);
			a->unk0x0c.x = 10.72f;
			a->unk0x0c.y = 0.0f;
			a->unk0x0c.z = 3.76f;
		}
		else {
			FUN_00421f40(&a->unk0x0c, 0.0f, PI, 0.0f);
			a->unk0x0c.x = 10.72f;
			a->unk0x0c.y = 13.52f;
			a->unk0x0c.z = 3.76f;
		}
	}
	else {
		if (pThis->unk0x14)
			a->unk0x0c.y += 0.4f;
		else
			a->unk0x0c.y -= 0.4f;
	}
	pThis->unk0x18++;
	if (pThis->unk0x18 > 30) {
		pThis->unk0x18 = 0;
		if (pThis->unk0x14) {
			a->unk0x0c.x = 10.72f;
			a->unk0x0c.y = 13.52f;
			a->unk0x0c.z = 3.76f + 4.0f;
		}
		else {
			a->unk0x0c.x = 10.72f;
			a->unk0x0c.y = 0.0f;
			a->unk0x0c.z = 3.76f - 4.0f; // -0.24f has other bits
		}
		FUN_004114b7(94, 1);
	}
	return 1;
}

// FUNCTION: ISLAND2 0x005bb5b0
int FUN_005bb5b0(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005bb469* pThis = (struct sUnk005bb469*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005bb5ca
int FUN_005bb5ca(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk005bb469* pThis = (struct sUnk005bb469*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x005bb606
int FUN_005bb606(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005bb469* pThis = (struct sUnk005bb469*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk005bb469, unk0x18);
}

// FUNCTION: ISLAND2 0x005bb62b
int FUN_005bb62b(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005bb469* pThis = (struct sUnk005bb469*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk005bb469, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x005bb664
struct sUnk0041abfe* FUN_005bb664(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	int* pData = (int*) b;
	struct sUnk005bb469* pThis;

	if (!c) {
		pThis = (struct sUnk005bb469*) FUN_0041c028(sizeof(struct sUnk005bb469), 1, FILE_NAME, 532);
		pThis->unk0x00.unk0x04 = &g_unk0x008dafc8;
	}
	else
		pThis = (struct sUnk005bb469*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x14 = *pData;
	pThis->unk0x18 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x005bb6f3
int FUN_005bb6f3(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005bb469* pThis = (struct sUnk005bb469*) b;

	FUN_0041c050(b);
	return 1;
}
