#include <string.h>

#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk00414d00.h"
#include "unk0041aa00.h"
#include "unk0041b4e0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/Z05WAB/c_hdrs/botwab.h"
#include "Common/Z05WAB/c_hdrs/pepwab.h"
#include "Common/Z05WAB/c_hdrs/unk005c3910.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z05WAB\\c_src\\pepwab.c"

struct sUnk0041af55 g_unk0x008dd560 = {FUN_005c6490, FUN_005c67c7, FUN_005c6954, FUN_005c67e1, FUN_005c6842, FUN_005c681d};
int g_unk0x008dd578 = 1;

// Pepper hits with one of the four buttons.
// FUNCTION: ISLAND2 0x005c6490
int FUN_005c6490(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005c6490* pThis = (struct sUnk005c6490*) b;
	struct sUnk00424c9c* cam = &g_unk0x009ccb18;

	if (g_unk0x05d4d490 == 1)
		return 1;
	FUN_004221e4(&a->unk0x0c, 0.0f, a->unk0x50, 0.0f, a->unk0x0c.x, a->unk0x0c.y, a->unk0x0c.z);
	pThis->unk0x15.unk0x01 = FUN_0042336a(g_unk0x00975e44[0].unk0x08, 1.0f);
	if (pThis->unk0x15.unk0x01 == 2 && pThis->unk0x15.unk0x00 != 1) {
		pThis->unk0x15.unk0x00 = 1;
		if (g_unk0x05d4d488 <= 0.0f) {
			pThis->unk0x15.unk0x02 = 0;
			g_unk0x05d4d488 = 0.0f;
		}
		if (g_unk0x05d4d488 > 0.0f)
			pThis->unk0x15.unk0x00 = 2;
		FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x15.unk0x00, 0.0f);
		g_unk0x008dd578 = pThis->unk0x15.unk0x00;
	}
	if (g_unk0x05d4d488 > 0.0f) {
		g_unk0x05d4d488 -= PER_FRAME(1.0f);
		if (g_unk0x05d4d488 <= 0.0f) {
			pThis->unk0x15.unk0x02 = 0;
			g_unk0x05d4d488 = 0.0f;
		}
		else
			pThis->unk0x15.unk0x02 = 1;
	}
	if (!pThis->unk0x15.unk0x02 && g_unk0x00975e80) {
		if (g_unk0x00975e80 & 1) {
			pThis->unk0x15.unk0x00 = 6;
			pThis->unk0x15.unk0x02 = 1;
			FUN_0042a1a0(g_unk0x05d4d474);
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x15.unk0x00, 0.0f);
			g_unk0x008dd578 = pThis->unk0x15.unk0x00;
		}
		if (g_unk0x00975e80 & 8) {
			pThis->unk0x15.unk0x00 = 4;
			pThis->unk0x15.unk0x02 = 1;
			FUN_0042a1a0(g_unk0x05d4d474);
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x15.unk0x00, 0.0f);
			g_unk0x008dd578 = pThis->unk0x15.unk0x00;
		}
		if (g_unk0x00975e80 & 2) {
			pThis->unk0x15.unk0x00 = 7;
			pThis->unk0x15.unk0x02 = 1;
			FUN_0042a1a0(g_unk0x05d4d474);
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x15.unk0x00, 0.0f);
			g_unk0x008dd578 = pThis->unk0x15.unk0x00;
		}
		if (g_unk0x00975e80 & 4) {
			pThis->unk0x15.unk0x00 = 5;
			pThis->unk0x15.unk0x02 = 1;
			FUN_0042a1a0(g_unk0x05d4d474);
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x15.unk0x00, 0.0f);
			g_unk0x008dd578 = pThis->unk0x15.unk0x00;
		}
	}
	if (pThis->unk0x15.unk0x03 > 0) {
		pThis->unk0x15.unk0x03--;
		if (!pThis->unk0x15.unk0x03)
			pThis->unk0x15.unk0x02 = 0;
	}
	FUN_0041b60e(cam, g_unk0x009ccb08, 4, 0);
	FUN_0041b76c(cam, 0.0f, 4);
	return 1;
}

// FUNCTION: ISLAND2 0x005c67c7
int FUN_005c67c7(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005c6490* pThis = (struct sUnk005c6490*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005c67e1
int FUN_005c67e1(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk005c6490* pThis = (struct sUnk005c6490*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x005c681d
int FUN_005c681d(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005c6490* pThis = (struct sUnk005c6490*) a;

	*b = &pThis->unk0x15;
	return sizeof(struct sUnk005c681d);
}

// FUNCTION: ISLAND2 0x005c6842
int FUN_005c6842(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005c6490* pThis = (struct sUnk005c6490*) a;

	memcpy(&pThis->unk0x15, b, sizeof(struct sUnk005c681d));
	return 1;
}

// FUNCTION: ISLAND2 0x005c687b
struct sUnk0041abfe* FUN_005c687b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk005c6490* pThis;

	if (!c) {
		pThis = (struct sUnk005c6490*) FUN_0041c028(sizeof(struct sUnk005c6490), 1, FILE_NAME, 349);
		pThis->unk0x00.unk0x04 = &g_unk0x008dd560;
	}
	else
		pThis = (struct sUnk005c6490*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x15.unk0x00 = 1;
	pThis->unk0x15.unk0x02 = 1;
	pThis->unk0x15.unk0x03 = 15;
	FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x15.unk0x00, 0.0f);
	g_unk0x05d4d488 = 0.0f;
	g_unk0x009ccb08 = &g_unk0x00975e44[0].unk0x0c;
	g_unk0x009ccb10 = 4;
	g_unk0x008dd578 = 1;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x005c6954
int FUN_005c6954(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005c6490* pThis = (struct sUnk005c6490*) b;

	FUN_0041c050(b);
	return 1;
}
