#include <string.h>

#include "Common/Z27TRX/c_hdrs/anim.h"
#include "Common/Z27TRX/c_hdrs/unk006a4140.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk0041df20.h"
#include "unk00420990.h"
#include "unk004296d0.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z27TRX\\c_src\\anim.c"

struct sUnk0041af55 g_unk0x008fe110 = {FUN_006a6410, FUN_006a64c9, 0, 0, FUN_006a6522, FUN_006a64fd};

// FUNCTION: ISLAND2 0x006a6410
int FUN_006a6410(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006a6410* pThis = (struct sUnk006a6410*) b;
	int choice;

	choice = (int) FUN_004209ae(FUN_0041df61()) % 3;
	if (a->unk0x60 & 1) {
		FUN_0042336a(a->unk0x08, 1.0f);
		if (choice == 1)
			FUN_00429ff0(g_unk0x05d4e0fc, &a->unk0x0c.x);
		else if (choice == 2)
			FUN_00429ff0(g_unk0x05d4e0cc, &a->unk0x0c.x);
	}
	return 1;
}

// FUNCTION: ISLAND2 0x006a64c9
int FUN_006a64c9(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006a6410* pThis = (struct sUnk006a6410*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a64e3
int FUN_006a64e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006a6410* pThis = (struct sUnk006a6410*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a64fd
int FUN_006a64fd(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006a6410* pThis = (struct sUnk006a6410*) a;

	*b = &pThis->unk0x15;
	return 1;
}

// FUNCTION: ISLAND2 0x006a6522
int FUN_006a6522(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006a6410* pThis = (struct sUnk006a6410*) a;

	memcpy(&pThis->unk0x15, b, 1);
	return 1;
}

// FUNCTION: ISLAND2 0x006a655b
struct sUnk0041abfe* FUN_006a655b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	struct sUnk006a655b* pData = (struct sUnk006a655b*) b;
	struct sUnk006a6410* pThis;

	if (!c) {
		pThis = (struct sUnk006a6410*) FUN_0041c028(sizeof(struct sUnk006a6410), 1, FILE_NAME, 199);
		pThis->unk0x00.unk0x04 = &g_unk0x008fe110;
	}
	else
		pThis = (struct sUnk006a6410*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	FUN_004232a3(a->unk0x08, pData->unk0x00, 0.0f);
	return &pThis->unk0x00;
}
