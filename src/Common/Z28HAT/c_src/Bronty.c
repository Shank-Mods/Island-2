#include <string.h>

#include "Common/Z28HAT/c_hdrs/Bronty.h"
#include "Common/Z28HAT/c_hdrs/DinoBaby.h"
#include "Common/Z28HAT/c_hdrs/GameLoop.h"
#include "Common/Z28HAT/c_hdrs/unk0055a600.h"
#include "Common/Z28HAT/c_hdrs/unk0055b600.h"
#include "Common/Z28HAT/c_hdrs/unk0055b6b0.h"
#include "GSMS_MI.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SDText.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk0041dcc0.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk0087ea40.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z28HAT\\c_src\\Bronty.c"

int g_unk0x05d4d2e4;
struct sUnk0041af55 g_unk0x008ce978 = {FUN_0055ece0, FUN_0055f67f, FUN_0055f872, FUN_0055f699, FUN_0055f72c, FUN_0055f707};

// The angle to the balloon.
// FUNCTION: ISLAND2 0x0055ec20
float FUN_0055ec20(struct sUnk00401b8e* a)
{
	struct Vector3 dir;
	struct Vector3 balloon;
	float angle;
	struct Vector3 curPos;

	COPY_VECTOR(balloon, g_unk0x00975e44[153].unk0x0c);
	COPY_POSITION(curPos, a);
	angle = FUN_0087ea40(a, &balloon, &dir);
	if (angle < -PI)
		angle += 2 * PI;
	else if (angle > PI)
		angle -= 2 * PI;
	return angle;
}

// FUNCTION: ISLAND2 0x0055ece0
int FUN_0055ece0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk0055ece0* pThis = (struct sUnk0055ece0*) b;
	int frame;
	struct Vector3 balloon;
	struct Vector3 curPos;

	pThis->unk0x1b = FUN_0042336a(a->unk0x08, 1.0f);
	pThis->unk0x1c = FUN_0042336a(g_unk0x00975e44[7].unk0x08, 1.0f);
	pThis->unk0x28 = FUN_0042333f(a->unk0x08);
	pThis->unk0x20 = FUN_0055ec20(a);
	COPY_VECTOR(balloon, g_unk0x00975e44[153].unk0x0c);
	pThis->unk0x24 = balloon.x * balloon.x + balloon.y * balloon.y + balloon.z * balloon.z;
	g_unk0x05d4d2e4 = FUN_00411495(251);
	COPY_POSITION(curPos, a);
	g_unk0x00975e44[139].unk0x60 &= ~2;
	switch (g_unk0x05d4d2e4) {
	case 0:
		if (pThis->unk0x24 <= g_unk0x008ce4c4)
			FUN_004114b7(251, 4);
		else if (pThis->unk0x18) {
			FUN_004232a3(a->unk0x08, 1, 0.0f);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 120, 0.0f);
			pThis->unk0x18 = 0;
		}
		else {
			frame = (int) FUN_0042333f(a->unk0x08);
			if (frame == 20)
				FUN_00429ff0(g_unk0x05d4d2b0, &curPos.x);
		}
		if (pThis->unk0x1b) {
			if (pThis->unk0x20 > 0.3926991f)
				FUN_004114b7(251, 7);
			else if (pThis->unk0x20 < -0.3926991f)
				FUN_004114b7(251, 8);
			else if (pThis->unk0x19 > 2)
				FUN_004114b7(251, 4);
			else
				FUN_004114b7(251, 0);
			pThis->unk0x19++;
			pThis->unk0x1a = 0;
		}
		break;
	case 1:
		if (pThis->unk0x18 != 1) {
			FUN_004232a3(a->unk0x08, 9, 0.0f);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 122, 0.0f);
			pThis->unk0x18 = 1;
		}
		if (pThis->unk0x1b) {
			int best;

			g_unk0x00975e44[7].unk0x60 &= ~2;
			FUN_004114b7(251, 4);
			g_unk0x05d4d235 = 1;
			g_unk0x05d4d230 += 1000;
			if (g_unk0x05d4d230 > 10000)
				g_unk0x05d4d230 = 10000;
			best = FUN_00411495(157);
			if (g_unk0x05d4d230 >= 7500) {
				FUN_004114b7(157, 3);
				g_unk0x05d4d1f0 = 1;
			}
			else if (g_unk0x05d4d230 >= 5000) {
				if (best < 2)
					FUN_004114b7(157, 2);
				g_unk0x05d4d1f0 = 1;
			}
			else if (g_unk0x05d4d230 >= 2500) {
				if (best < 1)
					FUN_004114b7(157, 1);
				g_unk0x05d4d1f0 = 1;
			}
			else {
				FUN_004114b7(157, 0);
				g_unk0x05d4d1f0 = 2;
			}
		}
		break;
	case 2:
		if (pThis->unk0x18 != 2) {
			FUN_004232a3(a->unk0x08, 4, 0.0f);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 126, 0.0f);
			pThis->unk0x18 = 2;
			pThis->unk0x1a = 1;
			pThis->unk0x19 = 0;
			g_unk0x00975e44[139].unk0x60 |= 2;
			FUN_004225e5(&g_unk0x00975e44[139].unk0x0c, &a->unk0x0c, pThis->unk0x14->unk0x00);
		}
		else {
			frame = (int) FUN_0042333f(a->unk0x08);
			g_unk0x00975e44[139].unk0x60 |= 2;
			FUN_004225e5(&g_unk0x00975e44[139].unk0x0c, &a->unk0x0c, &pThis->unk0x14->unk0x00[frame * pThis->unk0x14->unk0x08]);
			if (frame == 30)
				FUN_00429ff0(g_unk0x05d4d2d8, &curPos.x);
		}
		if (pThis->unk0x1b)
			FUN_004114b7(251, 0);
		break;
	case 3:
		if (g_unk0x05d4d204 >= 3) {
			if (g_unk0x05d4d22c >= g_unk0x008ce4a4)
				FUN_004114b7(251, 1);
			else {
				FUN_004114b7(251, 5);
				g_unk0x05d4d204 = 0;
			}
		}
		if (pThis->unk0x18 != 3) {
			FUN_004232a3(a->unk0x08, 6, 0.0f);
			FUN_0042a1a0(g_unk0x05d4d298);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 128, 0.0f);
			pThis->unk0x18 = 3;
			g_unk0x05d4d204++;
			FUN_00421c4d(g_unk0x05d4d250, "ADSGMC07", &g_unk0x05d4d1ec);
			FUN_00421c4d(g_unk0x05d4d250, "ADSGMC08", &g_unk0x05d4d1e8);
			FUN_0041dd01(g_unk0x05d4d1ec, g_unk0x05d4d1e8);
		}
		if (pThis->unk0x1b)
			FUN_004114b7(251, 4);
		break;
	case 4:
		if (pThis->unk0x18 != 4) {
			FUN_004232a3(a->unk0x08, 7, 0.0f);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 129, 0.0f);
			pThis->unk0x18 = 4;
		}
		if (pThis->unk0x1b) {
			if (pThis->unk0x20 > 0.3926991f)
				FUN_004114b7(251, 7);
			else if (pThis->unk0x20 < -0.3926991f)
				FUN_004114b7(251, 8);
			else if (!pThis->unk0x1a)
				FUN_004114b7(251, 2);
			else if (pThis->unk0x19 <= 3 && pThis->unk0x24 > g_unk0x008ce4c4)
				FUN_004114b7(251, 0);
		}
		break;
	case 5:
		if (pThis->unk0x18 != 5) {
			FUN_004232a3(a->unk0x08, 8, 0.0f);
			FUN_0042a1a0(g_unk0x05d4d2a4);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 130, 0.0f);
			pThis->unk0x18 = 5;
		}
		if (pThis->unk0x1b) {
			g_unk0x05d4d204 = 0;
			FUN_004114b7(251, 4);
		}
		break;
	case 6:
		if (pThis->unk0x1b)
			FUN_00429ff0(g_unk0x05d4d2bc, &curPos.x);
		if (pThis->unk0x18 != 6) {
			FUN_004232a3(a->unk0x08, 2, 0.0f);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 127, 0.0f);
			pThis->unk0x18 = 6;
			FUN_00429ff0(g_unk0x05d4d2bc, &curPos.x);
		}
		if (pThis->unk0x1b)
			FUN_004114b7(251, 4);
		break;
	case 7:
		if (pThis->unk0x18 != 7) {
			FUN_004232a3(a->unk0x08, 5, 0.0f);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 125, 0.0f);
			pThis->unk0x18 = 7;
		}
		a->unk0x50 -= DEGREES((float) (PER_FRAME(1.0f) * 0.75));
		FUN_004220a1(&a->unk0x0c, a->unk0x4c, a->unk0x50, a->unk0x54);
		if (pThis->unk0x1b)
			FUN_004114b7(251, 4);
		break;
	case 8:
		if (pThis->unk0x18 != 8) {
			FUN_004232a3(a->unk0x08, 3, 0.0f);
			FUN_004232a3(g_unk0x00975e44[7].unk0x08, 119, 0.0f);
			pThis->unk0x18 = 8;
		}
		a->unk0x50 += DEGREES((float) (PER_FRAME(1.0f) * 0.75));
		FUN_004220a1(&a->unk0x0c, a->unk0x4c, a->unk0x50, a->unk0x54);
		if (pThis->unk0x1b)
			FUN_004114b7(251, 4);
		break;
	}
	FUN_00422c0b(&g_unk0x00975e44[7].unk0x0c, &g_unk0x00975e44[8].unk0x0c);
	return 1;
}

// FUNCTION: ISLAND2 0x0055f67f
int FUN_0055f67f(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0055ece0* pThis = (struct sUnk0055ece0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0055f699
int FUN_0055f699(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk0055ece0* pThis = (struct sUnk0055ece0*) b;

	a->unk0x60 |= 1;
	FUN_0042b080(a, b, c, d);
	FUN_0042b080(&g_unk0x00975e44[7], b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x0055f707
int FUN_0055f707(struct sUnk0041abfe* a, void** b)
{
	struct sUnk0055ece0* pThis = (struct sUnk0055ece0*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk0055ece0, unk0x18);
}

// FUNCTION: ISLAND2 0x0055f72c
int FUN_0055f72c(struct sUnk0041abfe* a, void* b)
{
	struct sUnk0055ece0* pThis = (struct sUnk0055ece0*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk0055ece0, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x0055f765
struct sUnk0041abfe* FUN_0055f765(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk0055ece0* pThis;

	if (!c) {
		pThis = (struct sUnk0055ece0*) FUN_0041c028(sizeof(struct sUnk0055ece0), 1, FILE_NAME, 554);
		pThis->unk0x00.unk0x04 = &g_unk0x008ce978;
	}
	else
		pThis = (struct sUnk0055ece0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	FUN_004114b7(251, 4);
	pThis->unk0x18 = 3;
	pThis->unk0x19 = 0;
	pThis->unk0x1a = 0;
	pThis->unk0x20 = 0.0f;
	pThis->unk0x28 = 0.0f;
	a->unk0x50 += FUN_004209ae(2 * PI);
	FUN_004221e4(&a->unk0x0c, 0.0f, a->unk0x50, 0.0f, a->unk0x0c.x, a->unk0x0c.y, a->unk0x0c.z);
	pThis->unk0x14 = FUN_00425c70("_Data\\z28HAT\\matanim\\Food.man");
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0055f872
int FUN_0055f872(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0055ece0* pThis = (struct sUnk0055ece0*) b;

	FUN_00425c50(pThis->unk0x14);
	FUN_0041c050(b);
	return 1;
}
