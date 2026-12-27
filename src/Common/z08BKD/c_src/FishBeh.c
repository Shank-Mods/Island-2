#include <string.h>

#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/FishBeh.h"
#include "Manager.h"
#include "SDMem2.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z08BKD\\c_src\\FishBeh.c"

struct sUnk00521c20* g_unk0x05d4c6e4;
struct sUnk0041af55 g_unk0x008c5c00 = {FUN_005223d5, FUN_005224cd, 0, 0, FUN_00522526, FUN_00522501};

// FUNCTION: ISLAND2 0x00522370
void FUN_00522370(struct sUnk00401b8e* a, struct Vector3* b)
{
	struct sUnk005223d5* pThis;

	pThis = (struct sUnk005223d5*) a->unk0x5c->unk0x00;
	*b = pThis->unk0x18.unk0x18;
	b->z = 0.0f;
	b->x *= 2.0f;
	b->y *= 2.0f;
	b->z *= 2.0f;
}

// Unproven: the unused locals.
// FUNCTION: ISLAND2 0x005223d5
int FUN_005223d5(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005223d5* pThis = (struct sUnk005223d5*) b;
	struct Vector3 target;
	int i;
	int temp;
	float rate;
	struct sUnk00521c20* follow;
	int nodeIndex;
	float dist;

	follow = &pThis->unk0x4c;
	follow->unk0x00.x = a->unk0x0c.x;
	follow->unk0x00.y = a->unk0x0c.y;
	follow->unk0x00.z = a->unk0x0c.z;
	nodeIndex = follow->unk0x20[follow->unk0x0c];
	target = *FUN_00521a4a(nodeIndex);
	dist = FUN_00521ad2(&follow->unk0x00, &target);
	if (dist < 9.0f) {
		follow->unk0x0c++;
		if (follow->unk0x0c == follow->unk0x98)
			follow->unk0x0c = 0;
	}
	rate = 1.0f;
	FUN_00521d32(a, &pThis->unk0x18, &target, rate);
	return 2;
}

// FUNCTION: ISLAND2 0x005224cd
int FUN_005224cd(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005223d5* pThis = (struct sUnk005223d5*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005224e7
int FUN_005224e7(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005223d5* pThis = (struct sUnk005223d5*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00522501
int FUN_00522501(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005223d5* pThis = (struct sUnk005223d5*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk005223d5, unk0x18);
}

// FUNCTION: ISLAND2 0x00522526
int FUN_00522526(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005223d5* pThis = (struct sUnk005223d5*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk005223d5, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x00522562
struct sUnk0041abfe* FUN_00522562(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	struct sUnk00522562* pData = (struct sUnk00522562*) b;
	int foundNode;
	int stepIndex;
	struct sUnk00521c20* thePath;
	struct sUnk005223d5* pThis;

	if (!c) {
		pThis = (struct sUnk005223d5*) FUN_0041c028(sizeof(struct sUnk005223d5), 1, FILE_NAME, 244);
		pThis->unk0x00.unk0x04 = &g_unk0x008c5c00;
	}
	else
		pThis = (struct sUnk005223d5*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	thePath = &pThis->unk0x4c;
	g_unk0x05d4c6e4 = thePath;
	thePath->unk0x98 = FUN_005215d0(pData->unk0x00, FUN_00521837(pData->unk0x00), pData->unk0x04, thePath->unk0x20, &stepIndex, &foundNode, pData->unk0x08);
	thePath->unk0x0c = stepIndex;
	*&a->unk0x0c.position = *FUN_00521a4a(foundNode);
	pThis->unk0xe8 = pData->unk0x00;
	pThis->unk0x18 = pData->unk0x0c;
	FUN_00521cd4(&pThis->unk0x18);
	return &pThis->unk0x00;
}
