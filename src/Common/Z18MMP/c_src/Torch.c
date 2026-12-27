#include <string.h>

#include "Common/Z18MMP/c_hdrs/Torch.h"
#include "Common/Z18MMP/c_hdrs/unk00654a00.h"
#include "SDMem2.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z18MMP\\c_src\\Torch.c"

struct sUnk0041af55 g_unk0x008f62d8 = {FUN_00658c90, FUN_00658ec4, FUN_0065901e, FUN_00658ede, FUN_00658f3f, FUN_00658f1a};

// FUNCTION: ISLAND2 0x00658c90
int FUN_00658c90(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00658c90* pThis = (struct sUnk00658c90*) b;

	if (!strncmp(a->unk0x00, "TORC", 4))
		FUN_00429ff0(g_unk0x05d4dbf4, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR1", 4))
		FUN_00429ff0(g_unk0x05d4dbf4, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR2", 4))
		FUN_00429ff0(g_unk0x05d4dc0c, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR3", 4))
		FUN_00429ff0(g_unk0x05d4dc10, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR4", 4))
		FUN_00429ff0(g_unk0x05d4dc14, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR5", 4))
		FUN_00429ff0(g_unk0x05d4dc18, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR6", 4))
		FUN_00429ff0(g_unk0x05d4dbf8, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR7", 4))
		FUN_00429ff0(g_unk0x05d4dbfc, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR8", 4))
		FUN_00429ff0(g_unk0x05d4dc00, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TOR9", 4))
		FUN_00429ff0(g_unk0x05d4dc04, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TO10", 4))
		FUN_00429ff0(g_unk0x05d4dbc8, &a->unk0x0c.x);
	if (!strncmp(a->unk0x00, "TO11", 4))
		FUN_00429ff0(g_unk0x05d4dbcc, &a->unk0x0c.x);
	return 1;
}

// FUNCTION: ISLAND2 0x00658ec4
int FUN_00658ec4(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00658c90* pThis = (struct sUnk00658c90*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00658ede
int FUN_00658ede(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00658c90* pThis = (struct sUnk00658c90*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x00658f1a
int FUN_00658f1a(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00658c90* pThis = (struct sUnk00658c90*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00658c90, unk0x18);
}

// FUNCTION: ISLAND2 0x00658f3f
int FUN_00658f3f(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00658c90* pThis = (struct sUnk00658c90*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00658c90, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x00658f78
struct sUnk0041abfe* FUN_00658f78(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00658c90* pThis;

	if (!c) {
		pThis = (struct sUnk00658c90*) FUN_0041c028(sizeof(struct sUnk00658c90), 1, FILE_NAME, 274);
		pThis->unk0x00.unk0x04 = &g_unk0x008f62d8;
		pThis->unk0x18 = FUN_00429900("mmpfire.par", &a->unk0x0c, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 2, 1, 1);
	}
	else
		pThis = (struct sUnk00658c90*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0065901e
int FUN_0065901e(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00658c90* pThis = (struct sUnk00658c90*) b;

	if (!strncmp(a->unk0x00, "TORC", 4))
		FUN_0042a0b0(g_unk0x05d4dbf4);
	if (!strncmp(a->unk0x00, "TOR1", 4))
		FUN_0042a0b0(g_unk0x05d4dbf4);
	if (!strncmp(a->unk0x00, "TOR2", 4))
		FUN_0042a0b0(g_unk0x05d4dc0c);
	if (!strncmp(a->unk0x00, "TOR3", 4))
		FUN_0042a0b0(g_unk0x05d4dc10);
	if (!strncmp(a->unk0x00, "TOR4", 4))
		FUN_0042a0b0(g_unk0x05d4dc14);
	if (!strncmp(a->unk0x00, "TOR5", 4))
		FUN_0042a0b0(g_unk0x05d4dc18);
	if (!strncmp(a->unk0x00, "TOR6", 4))
		FUN_0042a0b0(g_unk0x05d4dbf8);
	if (!strncmp(a->unk0x00, "TOR7", 4))
		FUN_0042a0b0(g_unk0x05d4dbfc);
	if (!strncmp(a->unk0x00, "TOR8", 4))
		FUN_0042a0b0(g_unk0x05d4dc00);
	if (!strncmp(a->unk0x00, "TOR9", 4))
		FUN_0042a0b0(g_unk0x05d4dc04);
	if (!strncmp(a->unk0x00, "TO10", 4))
		FUN_0042a0b0(g_unk0x05d4dbc8);
	if (!strncmp(a->unk0x00, "TO11", 4))
		FUN_0042a0b0(g_unk0x05d4dbcc);
	FUN_0041c050(b);
	return 1;
}
