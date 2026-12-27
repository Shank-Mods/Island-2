#include <string.h>

#include "Common/Z18MMP/c_hdrs/pillar.h"
#include "Common/Z18MMP/c_hdrs/unk00654a00.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00411490.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z18MMP\\c_src\\pillar.c"

struct sUnk0041af55 g_unk0x008f6440 = {FUN_00659575, FUN_00659759, FUN_0065989b, FUN_00659773, FUN_006597d4, FUN_006597af};

// FUNCTION: ISLAND2 0x006594e0
void FUN_006594e0(float* a)
{
	if (!FUN_00429fc0(g_unk0x05d4dc94)) {
		if (!FUN_00429fc0(g_unk0x05d4dc8c)) {
			if (!FUN_00429fc0(g_unk0x05d4dc90))
				FUN_00429ff0(g_unk0x05d4dc88, a);
			else
				FUN_00429ff0(g_unk0x05d4dc90, a);
		}
		else
			FUN_00429ff0(g_unk0x05d4dc8c, a);
	}
	else
		FUN_00429ff0(g_unk0x05d4dc94, a);
}

// FUNCTION: ISLAND2 0x00659575
int FUN_00659575(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00659575* pThis = (struct sUnk00659575*) b;
	struct Vector3 position;
	struct Vector3 peppPos;

	COPY_POSITION(position, a);
	COPY_POSITION(peppPos, &g_unk0x00975e44[121]);
	if (FUN_00411495(253) & 0x4000) {
		pThis->unk0x18 = 0;
		a->unk0x54 = 0.0f;
	}
	if (FUN_00411495(254) & 0x4000) {
		switch (pThis->unk0x18) {
		case 0:
			if (peppPos.z - position.z < 16.0f) {
				pThis->unk0x18 = position.x > 0.0f ? 1 : 2;
				FUN_006594e0(&a->unk0x0c.x);
			}
			break;
		case 1:
			a->unk0x54 += PER_FRAME(DEGREES(3.0f));
			if (a->unk0x54 >= DEGREES(57.5f)) {
				a->unk0x54 = DEGREES(57.5f);
				pThis->unk0x18 = 3;
			}
			break;
		case 2:
			a->unk0x54 -= PER_FRAME(DEGREES(3.0f));
			if (a->unk0x54 <= -DEGREES(57.5f)) {
				a->unk0x54 = -DEGREES(57.5f);
				pThis->unk0x18 = 3;
			}
			break;
		}
	}
	FUN_004221e4(&a->unk0x0c, 0.0f, 0.0f, a->unk0x54, position.x, position.y, position.z);
	return 1;
}

// FUNCTION: ISLAND2 0x00659759
int FUN_00659759(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00659575* pThis = (struct sUnk00659575*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00659773
int FUN_00659773(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00659575* pThis = (struct sUnk00659575*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006597af
int FUN_006597af(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00659575* pThis = (struct sUnk00659575*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00659575, unk0x18);
}

// FUNCTION: ISLAND2 0x006597d4
int FUN_006597d4(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00659575* pThis = (struct sUnk00659575*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00659575, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x0065980d
struct sUnk0041abfe* FUN_0065980d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00659575* pThis;

	if (!c) {
		pThis = (struct sUnk00659575*) FUN_0041c028(sizeof(struct sUnk00659575), 1, FILE_NAME, 319);
		pThis->unk0x00.unk0x04 = &g_unk0x008f6440;
	}
	else
		pThis = (struct sUnk00659575*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	a->unk0x54 = 0.0f;
	pThis->unk0x18 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0065989b
int FUN_0065989b(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00659575* pThis = (struct sUnk00659575*) b;

	FUN_0041c050(b);
	return 1;
}
