#include <string.h>

#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk00420990.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/z36CNT/c_hdrs/TBob.h"
#include "Common/z36CNT/c_hdrs/Walk.h"
#include "Common/z36CNT/c_hdrs/unk006cf530.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z36CNT\\c_src\\TBob.c"

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

struct sUnk0041af55 g_unk0x009007b8 = {FUN_006d2252, FUN_006d2532, 0, 0, FUN_006d25ad, FUN_006d2588};
int g_unk0x05d4e2dc;

// FUNCTION: ISLAND2 0x006d2210
void FUN_006d2210(int a)
{
	a = max(a, 0);
	a = min(a, 4);
	g_unk0x05d4e2dc = a;
}

// FUNCTION: ISLAND2 0x006d2252
int FUN_006d2252(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006d2252* info = (struct sUnk006d2252*) b;
	float chance;

	switch (info->unk0x1c) {
	case 0:
		FUN_004232a3(g_unk0x00975e44[0].unk0x08, 5, 0.0f);
		info->unk0x1c = 7;
		break;
	case 1:
		FUN_004232a3(g_unk0x00975e44[0].unk0x08, 9, 0.0f);
		g_unk0x05d4e2dc = 2;
		info->unk0x1c = 7;
		break;
	case 2:
		FUN_004232a3(g_unk0x00975e44[0].unk0x08, 10, 0.0f);
		g_unk0x05d4e2dc = 3;
		info->unk0x1c = 7;
		break;
	case 3:
		FUN_004232a3(g_unk0x00975e44[0].unk0x08, 5, 0.0f);
		info->unk0x1c = 7;
		break;
	case 4:
		chance = FUN_004209ae(1.0f);
		if (chance < g_unk0x05d4e294) {
			switch ((int) FUN_004209ae(4.0f)) {
			case 0:
				FUN_004232a3(g_unk0x00975e44[0].unk0x08, 9, 0.0f);
				FUN_0042a1a0(g_unk0x05d4e1f0);
				break;
			case 1:
				FUN_004232a3(g_unk0x00975e44[0].unk0x08, 10, 0.0f);
				FUN_0042a1a0(g_unk0x05d4e1ec);
				break;
			case 2:
				FUN_004232a3(g_unk0x00975e44[0].unk0x08, 11, 0.0f);
				FUN_0042a1a0(g_unk0x05d4e1e8);
				break;
			case 3:
				FUN_004232a3(g_unk0x00975e44[0].unk0x08, 6, 0.0f);
				FUN_0042a1a0(g_unk0x05d4e1e0);
				break;
			}
		}
		else
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, 5, 0.0f);
		info->unk0x20 = 3.0f * g_unk0x05d4e294 + 1.0f;
		info->unk0x1c = 7;
		break;
	case 5:
		FUN_004232a3(g_unk0x00975e44[0].unk0x08, 7, 0.0f);
		g_unk0x05d4e2dc = 3;
		info->unk0x1c = 7;
		break;
	case 6:
		FUN_004232a3(g_unk0x00975e44[0].unk0x08, 4, 0.0f);
		g_unk0x05d4e2dc = 3;
		info->unk0x1c = 7;
		break;
	case 7:
		if (FUN_0042352a(g_unk0x00975e44[0].unk0x08, info->unk0x20))
			info->unk0x1c = g_unk0x05d4e2dc;
		break;
	}
	FUN_0042336a(g_unk0x00975e44[0].unk0x08, info->unk0x20);
	return 1;
}

// FUNCTION: ISLAND2 0x006d2532
int FUN_006d2532(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006d2252* info = (struct sUnk006d2252*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006d254c
int FUN_006d254c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006d2252* info = (struct sUnk006d2252*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006d2588
int FUN_006d2588(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006d2252* info = (struct sUnk006d2252*) a;

	*b = &info->unk0x18;
	return SAVED_SIZE(struct sUnk006d2252, unk0x18);
}

// FUNCTION: ISLAND2 0x006d25ad
int FUN_006d25ad(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006d2252* info = (struct sUnk006d2252*) a;

	memcpy(&info->unk0x18, b, SAVED_SIZE(struct sUnk006d2252, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x006d25e6
struct sUnk0041abfe* FUN_006d25e6(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* data = b;
	struct sUnk006d2252* info;

	if (!c) {
		info = (struct sUnk006d2252*) FUN_0041c028(sizeof(struct sUnk006d2252), 1, FILE_NAME, 203);
		info->unk0x00.unk0x04 = &g_unk0x009007b8;
	}
	else
		info = (struct sUnk006d2252*) c;
	info->unk0x00.unk0x00 = d;
	info->unk0x00.unk0x0c = e;
	info->unk0x00.unk0x0e = f;
	info->unk0x18 = 0;
	info->unk0x1c = 7;
	info->unk0x20 = 1.0f;
	FUN_006d2210(0);
	return &info->unk0x00;
}

// FUNCTION: ISLAND2 0x006d2688
int FUN_006d2688(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006d2252* info = (struct sUnk006d2252*) b;

	FUN_0041c050(b);
	return 1;
}
