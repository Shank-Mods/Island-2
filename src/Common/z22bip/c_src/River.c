#include <string.h>

#include "Common/z22bip/c_hdrs/River.h"
#include "Common/z22bip/c_hdrs/unk0071cfe0.h"
#include "Common/z22bip/c_hdrs/Walk.h"
#include "GSMS_MI.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z22bip\\c_src\\River.c"

struct sUnk0041af55 g_unk0x0090d458 = {FUN_007229a0, FUN_00722a4a, FUN_00722c00, FUN_00722a64, FUN_00722b04, FUN_00722adf};

// FUNCTION: ISLAND2 0x007229a0
int FUN_007229a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk007229a0* pThis = (struct sUnk007229a0*) b;
	struct Vector3 pos;
	float angle;

	COPY_VECTOR(pos, g_unk0x00975e44[74].unk0x0c);
	angle = pos.y;
	pos.y = 0.0f;
	if (g_unk0x05d50620)
		FUN_00429ff0(g_unk0x05d50530, &pos.x);
	else
		FUN_0042a0b0(g_unk0x05d50530);
	FUN_0042a1a0(g_unk0x05d50534);
	return 1;
}

// FUNCTION: ISLAND2 0x00722a4a
int FUN_00722a4a(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007229a0* pThis = (struct sUnk007229a0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00722a64
int FUN_00722a64(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk007229a0* pThis = (struct sUnk007229a0*) b;
	float angle;
	int moved;

	moved = 0;
	angle = g_unk0x008a0850 * -0.01;
	FUN_00425b80(a->unk0x04, 1, &moved, &angle);
	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x00722adf
int FUN_00722adf(struct sUnk0041abfe* a, void** b)
{
	struct sUnk007229a0* pThis = (struct sUnk007229a0*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x00722b04
int FUN_00722b04(struct sUnk0041abfe* a, void* b)
{
	struct sUnk007229a0* pThis = (struct sUnk007229a0*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x00722b3d
struct sUnk0041abfe* FUN_00722b3d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk007229a0* pThis;

	if (!c) {
		pThis = (struct sUnk007229a0*) FUN_0041c028(sizeof(struct sUnk007229a0), 1, FILE_NAME, 232);
		pThis->unk0x00.unk0x04 = &g_unk0x0090d458;
	}
	else {
		pThis = (struct sUnk007229a0*) c;
		FUN_0042a0b0(g_unk0x05d50530);
		FUN_0042a1b0(g_unk0x05d50534);
		FUN_0042a1b0(g_unk0x05d50504);
		FUN_0042a1b0(g_unk0x05d50564);
		FUN_0042a1b0(g_unk0x05d5050c);
	}
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00722c00
int FUN_00722c00(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007229a0* pThis = (struct sUnk007229a0*) b;

	FUN_0042a0b0(g_unk0x05d50530);
	FUN_0042a1b0(g_unk0x05d50534);
	FUN_0041c050(b);
	return 1;
}
