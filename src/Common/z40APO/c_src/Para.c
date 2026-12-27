#include <string.h>

#include "GSMS_MI.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk0040a640.h"
#include "unk0041b4e0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/z40APO/c_hdrs/Para.h"
#include "Common/z40APO/c_hdrs/unk006fba60.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z40APO\\c_src\\Para.c"

struct sUnk0041af55 g_unk0x009079f0 = {FUN_006fd912, FUN_006fd925, FUN_006fdb84, FUN_006fd938, FUN_006fdae6, FUN_006fdac8};

int g_unk0x05d50190;
struct Vector3 g_unk0x05d50218[5];

// Draws the shadow.
// FUNCTION: ISLAND2 0x006fd850
void FUN_006fd850(struct Matrix4* a)
{
	int mode;

	if (g_unk0x05d50190) {
		mode = FUN_0040a6a0();
		FUN_0040a640(0);
		g_unk0x00975e44[11].unk0x60 |= 1;
		g_unk0x00975e44[11].unk0x60 |= 2;
		FUN_00425b80(g_unk0x00975e44[11].unk0x04, 2, g_unk0x05d50218, 0);
		FUN_0042b080(&g_unk0x00975e44[11], 0, a, &g_unk0x009ccb18);
		g_unk0x00975e44[11].unk0x60 &= ~2;
		FUN_0040a640(mode);
	}
}

// FUNCTION: ISLAND2 0x006fd912
int FUN_006fd912(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006fd912* pThis = (struct sUnk006fd912*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006fd925
int FUN_006fd925(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fd912* pThis = (struct sUnk006fd912*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006fd938
int FUN_006fd938(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006fd912* pThis = (struct sUnk006fd912*) b;
	struct Matrix4* pose;
	struct Vector3 position;

	pose = FUN_00423822(g_unk0x00975e44[6].unk0x08);
	FUN_004225e5(&g_unk0x00975e44[79].unk0x0c, &g_unk0x00975e44[6].unk0x0c, &pose[8]);
	COPY_POSITION(position, a);
	FUN_006fd850(c);
	FUN_00422342(&g_unk0x00975e44[79].unk0x0c, g_unk0x00975e44[6].unk0x4c + DEGREES(30), g_unk0x00975e44[6].unk0x50, g_unk0x00975e44[6].unk0x54, g_unk0x00975e44[79].unk0x0c.x, g_unk0x00975e44[79].unk0x0c.y, g_unk0x00975e44[79].unk0x0c.z, pThis->unk0x18, pThis->unk0x18, pThis->unk0x18);
	if (g_unk0x05d4fdec == 1) {
		pThis->unk0x18 += PER_FRAME(0.05f);
		if (pThis->unk0x18 > 0.6f)
			pThis->unk0x18 = 0.6f;
	}
	if (g_unk0x05d4fdec == 2) {
		pThis->unk0x18 -= PER_FRAME(0.05f);
		if (pThis->unk0x18 < 0.0f)
			pThis->unk0x18 = 0.0f;
	}
	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006fdac8
int FUN_006fdac8(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006fd912* pThis = (struct sUnk006fd912*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk006fd912, unk0x18);
}

// FUNCTION: ISLAND2 0x006fdae6
int FUN_006fdae6(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006fd912* pThis = (struct sUnk006fd912*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk006fd912, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x006fdb0e
struct sUnk0041abfe* FUN_006fdb0e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006fd912* pThis;

	if (!c) {
		pThis = (struct sUnk006fd912*) FUN_0041c028(sizeof(struct sUnk006fd912), 1, FILE_NAME, 270);
		pThis->unk0x00.unk0x04 = &g_unk0x009079f0;
	}
	else
		pThis = (struct sUnk006fd912*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0.0f;
	g_unk0x05d4fdec = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006fdb84
int FUN_006fdb84(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fd912* pThis = (struct sUnk006fd912*) b;

	FUN_0041c050(b);
	return 1;
}
