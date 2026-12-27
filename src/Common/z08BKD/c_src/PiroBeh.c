#include <math.h>
#include <string.h>

#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/GameLoop.h"
#include "Common/z08BKD/c_hdrs/PiroBeh.h"
#include "Common/z08BKD/c_hdrs/SwimBeh.h"
#include "Common/z08BKD/c_hdrs/unk00533070.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SDText.h"
#include "unk0041dcc0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk00881810.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z08BKD\\c_src\\PiroBeh.c"

struct sUnk0041af55 g_unk0x008c5cf0 = {FUN_00523410, FUN_005237c2, 0, 0, FUN_0052381b, FUN_005237f6};

// FUNCTION: ISLAND2 0x005233a0
void FUN_005233a0(struct sUnk00401b8e* a)
{
	struct sUnk00523410* pThis;

	pThis = (struct sUnk00523410*) a->unk0x5c->unk0x00;
	pThis->unk0x18 = 1;
}

// FUNCTION: ISLAND2 0x005233c4
int FUN_005233c4(struct sUnk00401b8e* a)
{
	struct sUnk00523410* pThis;

	pThis = (struct sUnk00523410*) a->unk0x5c->unk0x00;
	return pThis->unk0x24 == 1;
}

// FUNCTION: ISLAND2 0x005233ec
void FUN_005233ec(struct sUnk00401b8e* a)
{
	struct sUnk00523410* pThis;

	pThis = (struct sUnk00523410*) a->unk0x5c->unk0x00;
	pThis->unk0x28 = 10.0f;
}

// FUNCTION: ISLAND2 0x00523410
int FUN_00523410(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	int nextAnim;
	struct sUnk00523410* pThis;
	struct Vector3* pPlayer;
	float yaw;
	struct Vector3 delta;
	float length;
	float dist;
	float time;
	struct Vector3* pPos;
	int finished;

	pThis = (struct sUnk00523410*) a->unk0x5c->unk0x00;
	if (pThis->unk0x18 && !pThis->unk0x1c) {
		pPos = (struct Vector3*) &a->unk0x0c.x;
		pPlayer = (struct Vector3*) &g_unk0x00975e44[5].unk0x0c.x;
		delta.x = pPos->x - pPlayer->x;
		delta.y = pPos->y - pPlayer->y;
		delta.z = pPos->z - pPlayer->z;
		dist = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
		if (dist < 100.0f) {
			pThis->unk0x1c = 1;
			pThis->unk0x20 = 1;
			pThis->unk0x24 = 3;
			FUN_004232a3(a->unk0x08, pThis->unk0x24, 1.0f);
			FUN_0042a1a0(g_unk0x05d4c834);
			FUN_00421c4d(g_unk0x05d4a4c4, "CASGBD06", &g_unk0x05d4a4c8);
			FUN_0041dd01(g_unk0x05d4a4c8, -1);
		}
	}
	if (pThis->unk0x1c) {
		if (pThis->unk0x28 != 0.0f) {
			pThis->unk0x28 -= FUN_00520fc2();
			if (pThis->unk0x28 < 0.0f)
				pThis->unk0x28 = 0.0f;
		}
		pPos = (struct Vector3*) &a->unk0x0c.x;
		pPlayer = (struct Vector3*) &g_unk0x00975e44[5].unk0x0c.x;
		delta.x = pPlayer->x - pPos->x;
		delta.y = pPlayer->y - pPos->y;
		delta.z = pPlayer->z - pPos->z;
		dist = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
		if (dist < 256.0f)
			pThis->unk0x20 = 1;
		else
			pThis->unk0x20 = 0;
		FUN_00881810(&delta);
		yaw = (float) atan2(delta.x, delta.z);
		FUN_004221e4(&a->unk0x0c, 0.0f, yaw, 0.0f, a->unk0x0c.x, a->unk0x0c.y, a->unk0x0c.z);
		finished = 0;
		if (pThis->unk0x24 != -1) {
			length = FUN_00423353(a->unk0x08);
			time = FUN_0042333f(a->unk0x08);
			if (length - 2.0f < time)
				finished = 1;
		}
		if (finished) {
			nextAnim = 2;
			if (pThis->unk0x24 == 3 && pThis->unk0x20 && FUN_005267fd(&g_unk0x00975e44[5]))
				nextAnim = 1;
			if (pThis->unk0x24 == 2 && pThis->unk0x20 && pThis->unk0x28 == 0.0f && FUN_005267fd(&g_unk0x00975e44[5]))
				nextAnim = 1;
			if (pThis->unk0x24 == 1 && pThis->unk0x20 && pThis->unk0x28 == 0.0f && FUN_005267fd(&g_unk0x00975e44[5]))
				nextAnim = 1;
			if (nextAnim != pThis->unk0x24) {
				pThis->unk0x24 = nextAnim;
				FUN_004232a3(a->unk0x08, pThis->unk0x24, 1.0f);
			}
		}
	}
	if (pThis->unk0x24 != -1)
		FUN_0042336a(a->unk0x08, 1.0f);
	return 1;
}

// FUNCTION: ISLAND2 0x005237c2
int FUN_005237c2(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00523410* pThis = (struct sUnk00523410*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005237dc
int FUN_005237dc(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00523410* pThis = (struct sUnk00523410*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005237f6
int FUN_005237f6(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00523410* pThis = (struct sUnk00523410*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00523410, unk0x18);
}

// FUNCTION: ISLAND2 0x0052381b
int FUN_0052381b(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00523410* pThis = (struct sUnk00523410*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00523410, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x00523854
struct sUnk0041abfe* FUN_00523854(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00523410* pThis;

	if (!c) {
		pThis = (struct sUnk00523410*) FUN_0041c028(sizeof(struct sUnk00523410), 1, FILE_NAME, 329);
		pThis->unk0x00.unk0x04 = &g_unk0x008c5cf0;
	}
	else
		pThis = (struct sUnk00523410*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0;
	pThis->unk0x1c = 0;
	pThis->unk0x20 = 0;
	pThis->unk0x24 = -1;
	pThis->unk0x28 = 0.0f;
	FUN_004232a3(a->unk0x08, 3, 1.0f);
	return &pThis->unk0x00;
}
