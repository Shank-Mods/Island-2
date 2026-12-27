#include <string.h>

#include "Common/Z18MMP/c_hdrs/debris.h"
#include "SDMem2.h"
#include "unk00411490.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z18MMP\\c_src\\debris.c"

struct sUnk0041af55 g_unk0x008f63f0 = {FUN_00659220, FUN_00659377, FUN_006594a5, FUN_00659391, FUN_006593f2, FUN_006593cd};

// FUNCTION: ISLAND2 0x00659220
int FUN_00659220(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00659220* pThis = (struct sUnk00659220*) b;
	struct Vector3 position;
	struct Vector3 peppPos;

	COPY_POSITION(position, a);
	COPY_POSITION(peppPos, &g_unk0x00975e44[121]);
	if (FUN_00411495(254) & 0x4000) {
		a->unk0x60 |= 2;
		position.y -= 2.4f;
		if (peppPos.y - 40.0f > position.y) {
			position.y = peppPos.y + 40.0f + FUN_004209ae(80.0f);
			position.x = peppPos.x - 32.0f + FUN_004209ae(64.0f);
			position.z = peppPos.z - 32.0f + FUN_004209ae(64.0f);
			a->unk0x54 = FUN_004209ae(DEGREES(359.0f));
		}
	}
	FUN_004221e4(&a->unk0x0c, 0.0f, 0.0f, a->unk0x54, position.x, position.y, position.z);
	return 1;
}

// FUNCTION: ISLAND2 0x00659377
int FUN_00659377(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00659220* pThis = (struct sUnk00659220*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00659391
int FUN_00659391(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00659220* pThis = (struct sUnk00659220*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006593cd
int FUN_006593cd(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00659220* pThis = (struct sUnk00659220*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x006593f2
int FUN_006593f2(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00659220* pThis = (struct sUnk00659220*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x0065942b
struct sUnk0041abfe* FUN_0065942b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00659220* pThis;

	if (!c) {
		pThis = (struct sUnk00659220*) FUN_0041c028(sizeof(struct sUnk00659220), 1, FILE_NAME, 230);
		pThis->unk0x00.unk0x04 = &g_unk0x008f63f0;
	}
	else
		pThis = (struct sUnk00659220*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006594a5
int FUN_006594a5(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00659220* pThis = (struct sUnk00659220*) b;

	FUN_0041c050(b);
	return 1;
}
