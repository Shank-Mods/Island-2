#include <string.h>

#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/z40APO/c_hdrs/Galaxy.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z40APO\\c_src\\Galaxy.c"

struct sUnk0041af55 g_unk0x00907858 = {FUN_006fbeb0, FUN_006fbec3, FUN_006fbfeb, FUN_006fbed6, FUN_006fbf61, FUN_006fbf43};

// FUNCTION: ISLAND2 0x006fbeb0
int FUN_006fbeb0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006fbeb0* pThis = (struct sUnk006fbeb0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006fbec3
int FUN_006fbec3(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fbeb0* pThis = (struct sUnk006fbeb0*) b;

	return 1;
}

// Draws the stars without fog.
// FUNCTION: ISLAND2 0x006fbed6
int FUN_006fbed6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006fbeb0* pThis = (struct sUnk006fbeb0*) b;
	int fogMode;
	int fogColour;
	unsigned int fogDist;
	int fogDensity;

	FUN_00429d00(&fogMode, &fogColour, &fogDist, &fogDensity);
	FUN_00429cf0(0, 0, 0, 0);
	FUN_0042b080(a, b, c, d);
	FUN_00429cf0(fogMode, fogColour, fogDist, fogDensity);
	return 1;
}

// FUNCTION: ISLAND2 0x006fbf43
int FUN_006fbf43(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006fbeb0* pThis = (struct sUnk006fbeb0*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x006fbf61
int FUN_006fbf61(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006fbeb0* pThis = (struct sUnk006fbeb0*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x006fbf89
struct sUnk0041abfe* FUN_006fbf89(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006fbeb0* pThis;

	if (!c) {
		pThis = (struct sUnk006fbeb0*) FUN_0041c028(sizeof(struct sUnk006fbeb0), 1, FILE_NAME, 231);
		pThis->unk0x00.unk0x04 = &g_unk0x00907858;
	}
	else
		pThis = (struct sUnk006fbeb0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006fbfeb
int FUN_006fbfeb(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fbeb0* pThis = (struct sUnk006fbeb0*) b;

	FUN_0041c050(b);
	return 1;
}
