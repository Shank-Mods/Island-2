#include <math.h>
#include <string.h>

#include "Common/Z10RGB/c_hdrs/GameLoop.h"
#include "Common/Z10RGB/c_hdrs/Init.h"
#include "Common/Z10RGB/c_hdrs/PeppHit.h"
#include "Common/Z10RGB/c_hdrs/unk005354d0.h"
#include "Common/Z10RGB/c_hdrs/unk00535600.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SDPad.h"
#include "SDText.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk0041b4e0.h"
#include "unk0041dcc0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk008819f0.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\common\\Z10RGB\\c_src\\PeppHit.c"

struct sUnk0041af55 g_unk0x008cdfe8 = {FUN_00557882, FUN_00557929, FUN_00557ab5, FUN_00557943, FUN_005579a4, FUN_0055797f};
int g_unk0x05d4d0d0;

// Unproven: the unused locals.
// FUNCTION: ISLAND2 0x005574f0
void FUN_005574f0(struct sUnk00557882* a)
{
	struct Vector3 pos;
	int i;
	float floor;
	int loop;

	pos.x = 0.0f;
	pos.y = 8.0f;
	pos.z = 0.0f;
	if (g_unk0x008c7d24)
		FUN_004232a3(g_unk0x00975e44[146].unk0x08, 26, 0.0f);
	if (!a->unk0x1c) {
		g_unk0x008c7d24 = 0;
		a->unk0x20.y = 4.0f;
		a->unk0x1c = g_unk0x05d4c910;
	}
	g_unk0x009ccb18.unk0x00.x += a->unk0x20.x;
	g_unk0x009ccb18.unk0x00.z += a->unk0x20.z;
	floor = FUN_00881a12((struct Vector3*) &g_unk0x00975e44[146].unk0x0c.x, 4.0f);
	if (g_unk0x00975e44[146].unk0x0c.y <= floor) {
		g_unk0x00975e44[146].unk0x0c.y = floor;
		a->unk0x20.y *= -0.4f;
		a->unk0x20.z *= 0.5f;
		if ((float) fabs(a->unk0x20.y) < 2.4f) {
			a->unk0x20.y = 0.0f;
			a->unk0x20.z = 0.0f;
			FUN_004232a3(g_unk0x00975e44[146].unk0x08, 147, 0.0f);
			FUN_0042a1a0(g_unk0x05d4c9c4);
			FUN_004299c0(a->unk0x14, 2, 1, 1);
			FUN_004299a0(a->unk0x14, &g_unk0x00975e44[146].unk0x0c);
			if (!g_unk0x05d4d0d0) {
				FUN_00421c4d(g_unk0x05d4c9f0, "CASGRB06", &g_unk0x05d4c860);
				FUN_0041dd01(g_unk0x05d4c860, -1);
				g_unk0x05d4d0d0 = 1;
			}
			a->unk0x1c = g_unk0x05d4c910;
			a->unk0x18 = 1;
		}
	}
	else
		a->unk0x20.y -= 0.5f;
	FUN_004221e4(&g_unk0x00975e44[146].unk0x0c, g_unk0x00975e44[146].unk0x4c, g_unk0x00975e44[146].unk0x50, g_unk0x00975e44[146].unk0x54, g_unk0x00975e44[146].unk0x0c.x + a->unk0x20.x, g_unk0x00975e44[146].unk0x0c.y + a->unk0x20.y, g_unk0x00975e44[146].unk0x0c.z + a->unk0x20.z);
	g_unk0x009ccb18.unk0x0c.x = g_unk0x00975e44[146].unk0x0c.x;
	g_unk0x009ccb18.unk0x0c.z = g_unk0x00975e44[146].unk0x0c.z;
}

// FUNCTION: ISLAND2 0x005577a2
void FUN_005577a2(struct sUnk00557882* a)
{
	if (g_unk0x05d4c910 > a->unk0x1c + 30)
		a->unk0x18 = 2;
}

// FUNCTION: ISLAND2 0x005577c1
void FUN_005577c1(struct sUnk00557882* a)
{
	int ended;

	ended = FUN_0042352a(g_unk0x00975e44[146].unk0x08, 2.0f);
	if (ended) {
		FUN_004299c0(a->unk0x14, 1, 1, 1);
		FUN_004232a3(g_unk0x00975e44[146].unk0x08, 27, 0.0f);
		a->unk0x18 = 3;
		a->unk0x1c = g_unk0x05d4c910;
	}
}

// FUNCTION: ISLAND2 0x0055783f
void FUN_0055783f(struct sUnk00557882* a)
{
	FUN_004114b7(251, 1);
	g_unk0x009749b8 = 27;
	a->unk0x18 = 0;
	a->unk0x1c = 0;
	FUN_00420610(0, 0, 0);
}

// FUNCTION: ISLAND2 0x00557882
int FUN_00557882(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00557882* pThis = (struct sUnk00557882*) b;

	switch (pThis->unk0x18) {
	case 0:
		FUN_005574f0(pThis);
		break;
	case 1:
		FUN_005577a2(pThis);
		break;
	case 2:
		FUN_005577c1(pThis);
		break;
	case 3:
		FUN_0055783f(pThis);
		break;
	}
	FUN_0042336a(g_unk0x00975e44[146].unk0x08, 1.0f);
	return 1;
}

// FUNCTION: ISLAND2 0x00557929
int FUN_00557929(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00557882* pThis = (struct sUnk00557882*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00557943
int FUN_00557943(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00557882* pThis = (struct sUnk00557882*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x0055797f
int FUN_0055797f(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00557882* pThis = (struct sUnk00557882*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00557882, unk0x18);
}

// FUNCTION: ISLAND2 0x005579a4
int FUN_005579a4(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00557882* pThis = (struct sUnk00557882*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00557882, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x005579dd
struct sUnk0041abfe* FUN_005579dd(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00557882* pThis;

	if (!c) {
		pThis = (struct sUnk00557882*) FUN_0041c028(sizeof(struct sUnk00557882), 1, FILE_NAME, 306);
		pThis->unk0x00.unk0x04 = &g_unk0x008cdfe8;
		pThis->unk0x14 = FUN_00429940("swirl02.swl", 0, 0.0f, 3.2f, 0.0f, -PI / 2, 0.0f, 0.0f, 1, 1, 1);
	}
	else
		pThis = (struct sUnk00557882*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0;
	pThis->unk0x1c = 0;
	pThis->unk0x20.z = 0.0f;
	pThis->unk0x20.x = 0.0f;
	g_unk0x05d4d0d0 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00557ab5
int FUN_00557ab5(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00557882* pThis = (struct sUnk00557882*) b;

	FUN_0041c050(b);
	return 1;
}
