#include <math.h>
#include <string.h>

#include "Collision.h"
#include "GSMS_MI.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk008765e0.h"

#include "Common/Z14OSD/c_hdrs/Tumblewd.h"
#include "Common/Z14OSD/c_hdrs/unk006011e0.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z14OSD\\c_src\\Tumblewd.c"
#define NOT_SET 0xbabababa

struct sUnk0041af55 g_unk0x008e7ab0 = {FUN_00602430, FUN_0060266e, FUN_00602ab5, FUN_006028e4, FUN_00602945, FUN_00602920};
float g_unk0x008e7ac8 = -0.4f;
float g_unk0x008e7acc = -0.4f;
float g_unk0x008e7ad0 = 0.004f;
float g_unk0x008e7ad4 = 0.4f;
float g_unk0x008e7ad8 = 0.08f;
struct sUnk0041af55 g_unk0x008e7ae0 = {FUN_00602bc7, 0, FUN_00602ceb, 0, 0, 0};
struct sUnk008e7af8 g_unk0x008e7af8[1] = {{-1, 0, 0}};

// Unproven: the parentheses around the height. The copy through the floating point unit shows them, but not the macro they belong to.
// FUNCTION: ISLAND2 0x00602430
int FUN_00602430(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00602430* pThis = (struct sUnk00602430*) b;
	struct Vector3 below;
	struct Vector3 above;

	if (a->unk0x60 & 1) {
		if (strncmp(a->unk0x00, "TUM0", 4) == 0)
			FUN_00429ff0(g_unk0x05d4dac8, &a->unk0x0c.x);
		if (strncmp(a->unk0x00, "TUM01", 4) == 0)
			FUN_00429ff0(g_unk0x05d4dab8, &a->unk0x0c.x);
		if (strncmp(a->unk0x00, "TUM2", 4) == 0)
			FUN_00429ff0(g_unk0x05d4dabc, &a->unk0x0c.x);
		if (strncmp(a->unk0x00, "TUM3", 4) == 0)
			FUN_00429ff0(g_unk0x05d4dac0, &a->unk0x0c.x);
		if (strncmp(a->unk0x00, "TUM4", 4) == 0)
			FUN_00429ff0(g_unk0x05d4dac4, &a->unk0x0c.x);
		if (strncmp(a->unk0x00, "TUM5", 4) == 0)
			FUN_00429ff0(g_unk0x05d4dab0, &a->unk0x0c.x);
	}
	a->unk0x0c.y -= 2.1f;
	pThis->unk0x24 = (a->unk0x0c.y);
	a->unk0x0c.x += PER_FRAME(g_unk0x008e7ac8);
	a->unk0x0c.z += PER_FRAME(g_unk0x008e7acc);
	if (pThis->unk0x2c == 1) {
		above.x = above.z = below.x = below.z = 0.0f;
		below.y = -(PER_FRAME(pThis->unk0x20) + 4.0f);
		above.y = 4.0f;
		FUN_008765f4(c, &above, &below, 1, 0x110);
	}
	a->unk0x4c += PER_FRAME(pThis->unk0x30);
	FUN_004220a1(&a->unk0x0c, a->unk0x4c, a->unk0x50, a->unk0x54);
	return 1;
}

// FUNCTION: ISLAND2 0x0060266e
int FUN_0060266e(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00602430* pThis = (struct sUnk00602430*) b;
	float oldY;
	int result;

	switch (pThis->unk0x2c) {
	case 0:
		pThis->unk0x20 -= PER_FRAME(g_unk0x008e7ad0);
		if (-g_unk0x008e7ad4 > pThis->unk0x20)
			pThis->unk0x20 = -g_unk0x008e7ad4;
		pThis->unk0x28 += PER_FRAME(1.0f);
		if (pThis->unk0x28 > 30.0f)
			pThis->unk0x2c = 1;
		break;
	case 1:
		result = FUN_00876808(a->unk0x5c);
		if (result && result != NOT_SET) {
			oldY = (a->unk0x0c.y);
			pThis->unk0x20 = g_unk0x008e7ad8;
			pThis->unk0x30 = DEGREES(10);
		}
		else {
			a->unk0x0c.y = PER_FRAME(pThis->unk0x20) + pThis->unk0x24;
			pThis->unk0x20 -= PER_FRAME(g_unk0x008e7ad0);
			if (-g_unk0x008e7ad4 > pThis->unk0x20)
				pThis->unk0x20 = -g_unk0x008e7ad4;
			pThis->unk0x30 -= PER_FRAME(DEGREES(0.25f));
			if (pThis->unk0x30 < DEGREES(2))
				pThis->unk0x30 = DEGREES(2);
		}
		if (a->unk0x0c.y <= 0.008f) {
			pThis->unk0x2c = 2;
			pThis->unk0x28 = 0.0f;
			pThis->unk0x20 = 0.0f;
			pThis->unk0x30 = DEGREES(2);
		}
		break;
	case 2:
		a->unk0x0c.y -= g_unk0x008e7ad0;
		pThis->unk0x28 += PER_FRAME(1.0f);
		if (pThis->unk0x28 > 120.0f) {
			pThis->unk0x28 = 0.0f;
			COPY_VECTOR(a->unk0x0c, pThis->unk0x14);
			pThis->unk0x20 = g_unk0x008e7ad8;
			pThis->unk0x2c = 0;
			pThis->unk0x30 = DEGREES(10);
		}
		break;
	}
	a->unk0x0c.y += 2.1f;
	return 1;
}

// FUNCTION: ISLAND2 0x006028e4
int FUN_006028e4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00602430* pThis = (struct sUnk00602430*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x00602920
int FUN_00602920(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00602430* pThis = (struct sUnk00602430*) a;

	*b = &pThis->unk0x20;
	return SAVED_SIZE(struct sUnk00602430, unk0x20);
}

// FUNCTION: ISLAND2 0x00602945
int FUN_00602945(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00602430* pThis = (struct sUnk00602430*) a;

	memcpy(&pThis->unk0x20, b, SAVED_SIZE(struct sUnk00602430, unk0x20));
	return 1;
}

// FUNCTION: ISLAND2 0x0060297e
struct sUnk0041abfe* FUN_0060297e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	unsigned int matCol;
	struct sUnk00602430* pThis;

	if (!c) {
		pThis = (struct sUnk00602430*) FUN_0041c028(sizeof(struct sUnk00602430), 1, FILE_NAME, 340);
		pThis->unk0x00.unk0x04 = &g_unk0x008e7ab0;
	}
	else
		pThis = (struct sUnk00602430*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	COPY_POSITION(pThis->unk0x14, a);
	pThis->unk0x20 = g_unk0x008e7ad4;
	pThis->unk0x2c = 0;
	pThis->unk0x28 = 0.0f;
	pThis->unk0x30 = DEGREES(10);
	a->unk0x50 = (float) atan2(g_unk0x008e7ac8, g_unk0x008e7acc);
	a->unk0x60 |= 0x10;
	matCol = 0xff555555;
	FUN_0042b150(a, 255, 2);
	FUN_00425b80(a->unk0x04, 20, &matCol, 0);
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00602ab5
int FUN_00602ab5(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00602430* pThis = (struct sUnk00602430*) b;

	if (strncmp(a->unk0x00, "TUM0", 4) == 0)
		FUN_0042a0b0(g_unk0x05d4dac8);
	if (strncmp(a->unk0x00, "TUM01", 4) == 0)
		FUN_0042a0b0(g_unk0x05d4dab8);
	if (strncmp(a->unk0x00, "TUM2", 4) == 0)
		FUN_0042a0b0(g_unk0x05d4dabc);
	if (strncmp(a->unk0x00, "TUM3", 4) == 0)
		FUN_0042a0b0(g_unk0x05d4dac0);
	if (strncmp(a->unk0x00, "TUM4", 4) == 0)
		FUN_0042a0b0(g_unk0x05d4dac4);
	if (strncmp(a->unk0x00, "TUM5", 4) == 0)
		FUN_0042a0b0(g_unk0x05d4dab0);
	FUN_0041c050(b);
	return 1;
}

// FUNCTION: ISLAND2 0x00602bc7
int FUN_00602bc7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00602bc7* pThis = (struct sUnk00602bc7*) b;
	int count;
	int value;

	count = 0;
	while (g_unk0x008e7af8[count].unk0x00 > 0) {
		value = FUN_00411495(g_unk0x008e7af8[count].unk0x00);
		switch (value) {
		case 1:
			FUN_004114b7(g_unk0x008e7af8[count].unk0x00, 2);
			break;
		case 8:
			FUN_004114b7(g_unk0x008e7af8[count].unk0x00, 2);
			break;
		}
		count++;
	}
	return 2;
}

// FUNCTION: ISLAND2 0x00602c74
struct sUnk0041abfe* FUN_00602c74(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00602bc7* pThis;

	if (!c) {
		pThis = (struct sUnk00602bc7*) FUN_0041c028(sizeof(struct sUnk00602bc7), 1, FILE_NAME, 1250);
		pThis->unk0x00.unk0x04 = &g_unk0x008e7ae0;
	}
	else
		pThis = (struct sUnk00602bc7*) c;
	pThis->unk0x00.unk0x00 = 2;
	pThis->unk0x00.unk0x0c = 1;
	pThis->unk0x00.unk0x0e = 1;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00602ceb
int FUN_00602ceb(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00602bc7* pThis = (struct sUnk00602bc7*) b;

	FUN_0041c050(b);
	return 1;
}
