#include <math.h>
#include <string.h>

#include "Common/Z27TRX/c_hdrs/boulder.h"
#include "Common/Z27TRX/c_hdrs/unk006a4140.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk004296d0.h"
#include "unk00881b60.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z27TRX\\c_src\\boulder.c"

struct sUnk0041af55 g_unk0x008fe020 = {FUN_006a5b60, FUN_006a5d7c, 0, 0, FUN_006a5dd5, FUN_006a5db0};

// FUNCTION: ISLAND2 0x006a5b60
int FUN_006a5b60(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006a5b60* pThis = (struct sUnk006a5b60*) b;
	struct Vector3 delta;
	float dist;

	switch (pThis->unk0x28) {
	case 0:
		delta.x = a->unk0x0c.x - pThis->unk0x24->x;
		delta.y = a->unk0x0c.y - pThis->unk0x24->y;
		delta.z = a->unk0x0c.z - pThis->unk0x24->z;
		dist = delta.x * delta.x + delta.z * delta.z;
		if (dist < 3136.0f) {
			pThis->unk0x28 = 1;
			a->unk0x60 |= 2;
			if (!FUN_00411495(254)) {
				pThis->unk0x2c = 1;
				FUN_004114b7(254, 1);
				FUN_004299a0(g_unk0x008fde84, &a->unk0x0c);
				FUN_004299a0(g_unk0x008fde84, &a->unk0x0c);
			}
			pThis->unk0x40 = 0.0f;
		}
		break;
	case 1:
		pThis->unk0x30 += PER_FRAME(pThis->unk0x3c);
		pThis->unk0x34 += PER_FRAME(pThis->unk0x40);
		pThis->unk0x38 += PER_FRAME(pThis->unk0x44);
		pThis->unk0x40 -= PER_FRAME(0.12f);
		if (pThis->unk0x34 <= pThis->unk0x14) {
			pThis->unk0x34 = pThis->unk0x14;
			pThis->unk0x28 = 2;
			if (pThis->unk0x2c)
				FUN_004114b7(254, 0);
			FUN_00429ff0(g_unk0x05d4e10c, &a->unk0x0c.x);
		}
		else
			FUN_00429ff0(g_unk0x05d4e0bc, &a->unk0x0c.x);
		break;
	}
	a->unk0x0c.x = pThis->unk0x30;
	a->unk0x0c.y = pThis->unk0x34;
	a->unk0x0c.z = pThis->unk0x38;
	return 1;
}

// FUNCTION: ISLAND2 0x006a5d7c
int FUN_006a5d7c(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006a5b60* pThis = (struct sUnk006a5b60*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a5d96
int FUN_006a5d96(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006a5b60* pThis = (struct sUnk006a5b60*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a5db0
int FUN_006a5db0(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006a5b60* pThis = (struct sUnk006a5b60*) a;

	*b = &pThis->unk0x28;
	return SAVED_SIZE(struct sUnk006a5b60, unk0x28);
}

// FUNCTION: ISLAND2 0x006a5dd5
int FUN_006a5dd5(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006a5b60* pThis = (struct sUnk006a5b60*) a;

	memcpy(&pThis->unk0x28, b, SAVED_SIZE(struct sUnk006a5b60, unk0x28));
	return 1;
}

// FUNCTION: ISLAND2 0x006a5e0e
struct sUnk0041abfe* FUN_006a5e0e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	struct sUnk006a5e0e* pData = (struct sUnk006a5e0e*) b;
	struct sUnk006a5b60* pThis;

	if (!c) {
		pThis = (struct sUnk006a5b60*) FUN_0041c028(sizeof(struct sUnk006a5b60), 1, FILE_NAME, 264);
		pThis->unk0x00.unk0x04 = &g_unk0x008fe020;
		COPY_POSITION(pThis->unk0x18, a);
		pThis->unk0x14 = FUN_00881b65((struct Vector3*) &a->unk0x0c.x, 4.0f, &a->unk0x64);
		pThis->unk0x24 = pData->unk0x00;
	}
	else
		pThis = (struct sUnk006a5b60*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x28 = 0;
	pThis->unk0x30 = pThis->unk0x18.x - 24.0f;
	pThis->unk0x34 = pThis->unk0x14 + 54.0f;
	pThis->unk0x38 = pThis->unk0x18.z - 24.0f;
	pThis->unk0x3c = 0.8f;
	pThis->unk0x40 = 0.0f;
	pThis->unk0x44 = 0.8f;
	pThis->unk0x2c = 0;
	a->unk0x60 &= ~2;
	return &pThis->unk0x00;
}
