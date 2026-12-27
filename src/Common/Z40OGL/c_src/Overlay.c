#include <stdio.h>
#include <string.h>

#include "DrawHUD.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk004335a0.h"

#include "Common/Z02LGI/c_hdrs/unk0044a990.h"
#include "Common/Z40OGL/c_hdrs/Overlay.h"
#include "Common/Z40OGL/c_hdrs/unk0077a510.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z40OGL\\c_src\\Overlay.c"
#define NOT_SET 0xbabababa

struct sUnk0041af55 g_unk0x0091ba20 = {FUN_00779e5a, FUN_0077a308, FUN_0077a4c4, FUN_0077a322, FUN_0077a383, FUN_0077a35e};
float g_unk0x0091ba38 = 12.96f;
int g_unk0x0091ba3c = NOT_SET;
float g_unk0x05d509a4;

// FUNCTION: ISLAND2 0x00779c40
void FUN_00779c40()
{
	g_unk0x05d3fde0.unk0x00 = FUN_00445fab("_data\\Overlays\\z40OGL\\");
	g_unk0x05d3fde0.unk0x04.unk0x00 = 0;
	g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
	g_unk0x05d3fde0.unk0x42c.unk0x00 = 1;
}

// Shows two numbers and one of the pictures.
// FUNCTION: ISLAND2 0x00779c90
void FUN_00779c90()
{
	int status;
	int total;
	int loop;
	int flag;

	status = FUN_00411495(37);
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%04d", status);
	total = 0;
	flag = 1;
	status = FUN_00411495(49);
	for (loop = 0; loop < 10; loop++) {
		if (status & flag)
			total++;
		flag <<= 1;
	}
	sprintf(g_unk0x05d3fde0.unk0x0c.unk0x04, "x%d", total);
	status = FUN_00411495(12);
	if (status & 0x20) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 3;
	}
	else if (status & 1) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 2;
	}
	else if (status & 0x1e) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 1;
	}
	else if (status & 0xc0) {
		g_unk0x05d509a4 += PER_FRAME(1.0f);
		if (g_unk0x05d509a4 >= 15.0f) {
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 5;
			if (g_unk0x05d509a4 > 30.0f)
				g_unk0x05d509a4 = 0.0f;
		}
		else
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 4;
	}
	else {
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = -1;
		g_unk0x05d509a4 = 0.0f;
	}
	FUN_004114b7(12, 0);
}

// FUNCTION: ISLAND2 0x00779e55
void FUN_00779e55()
{
}

// A part that makes a sound until it is taken. Each has its own sound, which its name selects.
// FUNCTION: ISLAND2 0x00779e5a
int FUN_00779e5a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00779e5a* pThis = (struct sUnk00779e5a*) b;

	if (a->unk0x60 & 2) {
		if (!strncmp(a->unk0x00, "KST0", 4))
			FUN_00429ff0(g_unk0x05d509d8, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST1", 4))
			FUN_00429ff0(g_unk0x05d509e0, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST2", 4))
			FUN_00429ff0(g_unk0x05d509dc, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST3", 4))
			FUN_00429ff0(g_unk0x05d509f4, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST4", 4))
			FUN_00429ff0(g_unk0x05d509f0, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST5", 4))
			FUN_00429ff0(g_unk0x05d509fc, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST6", 4))
			FUN_00429ff0(g_unk0x05d509f8, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST7", 4))
			FUN_00429ff0(g_unk0x05d509e8, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST8", 4))
			FUN_00429ff0(g_unk0x05d509e4, &a->unk0x0c.x);
		else if (!strncmp(a->unk0x00, "KST9", 4))
			FUN_00429ff0(g_unk0x05d509ec, &a->unk0x0c.x);
	}
	if (pThis->unk0x18) {
		pThis->unk0x18--;
		if (!pThis->unk0x18) {
			FUN_00433730(g_unk0x0091ba3c, 1, 1, 1);
			FUN_0041153b(pThis->unk0x00.unk0x00, pThis->unk0x00.unk0x0c);
		}
		return 0;
	}
	if (c->unk0x18 < g_unk0x0091ba38) {
		FUN_004114ea(199, 1000);
		FUN_004114ea(37, 1000);
		FUN_004336d0(g_unk0x0091ba3c, &a->unk0x0c);
		FUN_004336d0(g_unk0x0091ba3c, &a->unk0x0c);
		FUN_00433730(g_unk0x0091ba3c, 2, 1, 1);
		if (!strncmp(a->unk0x00, "KST0", 4))
			FUN_0042a0b0(g_unk0x05d509d8);
		else if (!strncmp(a->unk0x00, "KST1", 4))
			FUN_0042a0b0(g_unk0x05d509e0);
		else if (!strncmp(a->unk0x00, "KST2", 4))
			FUN_0042a0b0(g_unk0x05d509dc);
		else if (!strncmp(a->unk0x00, "KST3", 4))
			FUN_0042a0b0(g_unk0x05d509f4);
		else if (!strncmp(a->unk0x00, "KST4", 4))
			FUN_0042a0b0(g_unk0x05d509f0);
		else if (!strncmp(a->unk0x00, "KST5", 4))
			FUN_0042a0b0(g_unk0x05d509fc);
		else if (!strncmp(a->unk0x00, "KST6", 4))
			FUN_0042a0b0(g_unk0x05d509f8);
		else if (!strncmp(a->unk0x00, "KST7", 4))
			FUN_0042a0b0(g_unk0x05d509e8);
		else if (!strncmp(a->unk0x00, "KST8", 4))
			FUN_0042a0b0(g_unk0x05d509e4);
		else if (!strncmp(a->unk0x00, "KST9", 4))
			FUN_0042a0b0(g_unk0x05d509ec);
		FUN_0042a1a0(g_unk0x05de1ce0);
		a->unk0x60 &= ~2;
		pThis->unk0x18 = 3;
	}
	return 0;
}

// FUNCTION: ISLAND2 0x0077a308
int FUN_0077a308(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00779e5a* pThis = (struct sUnk00779e5a*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0077a322
int FUN_0077a322(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00779e5a* pThis = (struct sUnk00779e5a*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x0077a35e
int FUN_0077a35e(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00779e5a* pThis = (struct sUnk00779e5a*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00779e5a, unk0x18);
}

// FUNCTION: ISLAND2 0x0077a383
int FUN_0077a383(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00779e5a* pThis = (struct sUnk00779e5a*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00779e5a, unk0x18));
	return 1;
}

// Unproven: the casts of e and f to short. The code compares both with their sign.
// FUNCTION: ISLAND2 0x0077a3bc
struct sUnk0041abfe* FUN_0077a3bc(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00779e5a* pThis;

	if (!c) {
		pThis = (struct sUnk00779e5a*) FUN_0041c028(sizeof(struct sUnk00779e5a), 1, FILE_NAME, 487);
		pThis->unk0x00.unk0x04 = &g_unk0x0091ba20;
	}
	else
		pThis = (struct sUnk00779e5a*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	if ((FUN_00411495(pThis->unk0x00.unk0x00) & (short) e) == (short) f) {
		pThis->unk0x18 = 0;
		a->unk0x60 |= 0x10;
	}
	else {
		pThis->unk0x18 = 1;
		a->unk0x60 &= ~2;
	}
	if (g_unk0x0091ba3c == NOT_SET)
		g_unk0x0091ba3c = FUN_004335f0("TWINKLE01.par", &a->unk0x0c, 0.0f, 4.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1, 1, 1);
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0077a4c4
int FUN_0077a4c4(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00779e5a* pThis = (struct sUnk00779e5a*) b;

	FUN_0042a0b0(g_unk0x05d509d8);
	g_unk0x0091ba3c = NOT_SET;
	FUN_0041c050(b);
	return 1;
}
