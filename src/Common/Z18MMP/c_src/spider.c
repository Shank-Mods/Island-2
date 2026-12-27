#include <string.h>

#include "Common/Z18MMP/c_hdrs/spider.h"
#include "Common/Z18MMP/c_hdrs/unk00654a00.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z18MMP\\c_src\\spider.c"

struct sUnk0041af55 g_unk0x008f6288 = {FUN_006589e0, FUN_00658b0b, FUN_00658c56, FUN_00658b25, FUN_00658b86, FUN_00658b61};

// FUNCTION: ISLAND2 0x006589e0
int FUN_006589e0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006589e0* pThis = (struct sUnk006589e0*) b;
	struct Vector3 position;
	struct Vector3 peppPos;
	int res;

	COPY_POSITION(peppPos, &g_unk0x00975e44[121]);
	COPY_POSITION(position, a);
	switch (pThis->unk0x18) {
	case 0:
		if (position.z - 20.0f < peppPos.z) {
			pThis->unk0x18 = 1;
			FUN_00429ff0(g_unk0x05d4dbe0, &position.x);
		}
		break;
	case 1:
		res = FUN_0042336a(a->unk0x08, 1.0f);
		if (res) {
			pThis->unk0x18 = 2;
			FUN_004232a3(a->unk0x08, 1, 0.0f);
		}
		break;
	case 2:
		res = FUN_0042336a(a->unk0x08, 1.0f);
		break;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x00658b0b
int FUN_00658b0b(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006589e0* pThis = (struct sUnk006589e0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00658b25
int FUN_00658b25(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006589e0* pThis = (struct sUnk006589e0*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x00658b61
int FUN_00658b61(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006589e0* pThis = (struct sUnk006589e0*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk006589e0, unk0x18);
}

// FUNCTION: ISLAND2 0x00658b86
int FUN_00658b86(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006589e0* pThis = (struct sUnk006589e0*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk006589e0, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x00658bbf
struct sUnk0041abfe* FUN_00658bbf(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006589e0* pThis;

	if (!c) {
		pThis = (struct sUnk006589e0*) FUN_0041c028(sizeof(struct sUnk006589e0), 1, FILE_NAME, 250);
		pThis->unk0x00.unk0x04 = &g_unk0x008f6288;
	}
	else
		pThis = (struct sUnk006589e0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	FUN_004232a3(a->unk0x08, 2, 0.0f);
	pThis->unk0x18 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00658c56
int FUN_00658c56(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006589e0* pThis = (struct sUnk006589e0*) b;

	FUN_0041c050(b);
	return 1;
}
