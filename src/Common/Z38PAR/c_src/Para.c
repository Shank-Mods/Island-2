#include <string.h>

#include "GSMS_MI.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk0040a640.h"
#include "unk0041b4e0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/Z38PAR/c_hdrs/Para.h"
#include "Common/Z38PAR/c_hdrs/unk006d70f0.h"
#include "Common/Z38PAR/c_hdrs/unk006d7510.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z38PAR\\c_src\\Para.c"

struct sUnk0041af55 g_unk0x00901ba0 = {FUN_006d84b2, FUN_006d84c5, FUN_006d8702, FUN_006d84d8, FUN_006d8664, FUN_006d8646};

struct Vector3 g_unk0x05d4e3b0[5];
int g_unk0x05d4e3ec;

// Draws the shadow.
// FUNCTION: ISLAND2 0x006d83f0
void FUN_006d83f0(struct Matrix4* a)
{
	int mode;

	if (g_unk0x05d4e3ec) {
		mode = FUN_0040a6a0();
		FUN_0040a640(0);
		g_unk0x00975e44[36].unk0x60 |= 1;
		g_unk0x00975e44[36].unk0x60 |= 2;
		FUN_00425b80(g_unk0x00975e44[36].unk0x04, 2, g_unk0x05d4e3b0, 0);
		FUN_0042b080(&g_unk0x00975e44[36], 0, a, &g_unk0x009ccb18);
		g_unk0x00975e44[36].unk0x60 &= ~2;
		FUN_0040a640(mode);
	}
}

// FUNCTION: ISLAND2 0x006d84b2
int FUN_006d84b2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006d84b2* pThis = (struct sUnk006d84b2*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006d84c5
int FUN_006d84c5(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006d84b2* pThis = (struct sUnk006d84b2*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006d84d8
int FUN_006d84d8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006d84b2* pThis = (struct sUnk006d84b2*) b;
	struct Matrix4* mat;

	mat = FUN_00423822(g_unk0x00975e44[8].unk0x08);
	FUN_004225e5(&g_unk0x00975e44[34].unk0x0c, &g_unk0x00975e44[8].unk0x0c, &mat[8]);
	FUN_006d83f0(c);
	FUN_00422342(&g_unk0x00975e44[34].unk0x0c, g_unk0x00975e44[8].unk0x4c, g_unk0x00975e44[8].unk0x50, g_unk0x00975e44[8].unk0x54, g_unk0x00975e44[34].unk0x0c.x, g_unk0x00975e44[34].unk0x0c.y, g_unk0x00975e44[34].unk0x0c.z, pThis->unk0x18, pThis->unk0x18, pThis->unk0x18);
	if (g_unk0x05d4e334 == 1) {
		pThis->unk0x18 += PER_FRAME(0.05f);
		if (pThis->unk0x18 > 0.55f)
			pThis->unk0x18 = 0.55f;
	}
	if (g_unk0x05d4e334 == 2) {
		pThis->unk0x18 -= PER_FRAME(0.05f);
		if (pThis->unk0x18 < 0.0f)
			pThis->unk0x18 = 0.0f;
	}
	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006d8646
int FUN_006d8646(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006d84b2* pThis = (struct sUnk006d84b2*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk006d84b2, unk0x18);
}

// FUNCTION: ISLAND2 0x006d8664
int FUN_006d8664(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006d84b2* pThis = (struct sUnk006d84b2*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk006d84b2, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x006d868c
struct sUnk0041abfe* FUN_006d868c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006d84b2* pThis;

	if (!c) {
		pThis = (struct sUnk006d84b2*) FUN_0041c028(sizeof(struct sUnk006d84b2), 1, FILE_NAME, 265);
		pThis->unk0x00.unk0x04 = &g_unk0x00901ba0;
	}
	else
		pThis = (struct sUnk006d84b2*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0.0f;
	g_unk0x05d4e334 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006d8702
int FUN_006d8702(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006d84b2* pThis = (struct sUnk006d84b2*) b;

	FUN_0041c050(b);
	return 1;
}
