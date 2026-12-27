#include <math.h>
#include <string.h>

#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/OctoBeh.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00421f40.h"
#include "unk00881810.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z08BKD\\c_src\\OctoBeh.c"

// Evidence: the first factor is loaded before the second, which shows its parentheses (docs/matching.md).
#define SCALED(value, factor) ((value) * (factor))

struct sUnk0041af55 g_unk0x008c5da0 = {FUN_00524268, FUN_005244ee, 0, 0, FUN_00524547, FUN_00524522};

// FUNCTION: ISLAND2 0x005240d0
void FUN_005240d0(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c)
{
	struct sUnk00524268* pThis;
	struct Vector3 normal;
	struct Vector3 delta;
	float dot;
	float push;
	struct Vector3 reverse;
	struct Vector3* position;
	float distance;

	pThis = (struct sUnk00524268*) g_unk0x00975e44[25].unk0x5c->unk0x00;
	position = &a->unk0x0c.position;
	normal.x = cos(a->unk0x54 + PI / 2);
	normal.y = sin(a->unk0x54 + PI / 2);
	normal.z = 0.0f;
	reverse.x = -normal.x;
	reverse.y = -normal.y;
	reverse.z = 0.0f;
	delta.x = position->x - b->x;
	delta.y = position->y - b->y;
	delta.z = position->z - b->z;
	distance = sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
	FUN_00881810(&delta);
	dot = delta.x * normal.x + delta.y * normal.y + delta.z * normal.z;
	push = pThis->unk0x18;
	if (push < 0.0f)
		push = -push;
	push *= distance;
	push *= 1.1f;
	if (dot < 0.0f) {
		c->x = normal.x * push;
		c->y = normal.y * push;
		c->z = normal.z * push;
	}
	else {
		c->x = reverse.x * push;
		c->y = reverse.y * push;
		c->z = reverse.z * push;
	}
}

// Evidence: the factor 1.0 is in the code.
// FUNCTION: ISLAND2 0x00524268
int FUN_00524268(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00524268* pThis = (struct sUnk00524268*) b;
	float dt;
	float total;
	struct sUnk00401b8e* pTentacle;
	float current;
	float angle;
	int back;
	int hit;

	dt = FUN_00520fc2();
	pTentacle = &g_unk0x00975e44[69];
	angle = pTentacle->unk0x54;
	hit = 0;
	back = 0;
	current = FUN_0042333f(a->unk0x08);
	total = FUN_00423353(a->unk0x08);
	if (pThis->unk0x18 <= 0.0f) {
		if (angle > -1.2217239f) {
			if (angle < -0.261798f)
				pThis->unk0x18 = -1.9198519f;
			angle += SCALED(pThis->unk0x18, dt) * 0.15f;
		}
		else {
			hit = 1;
			angle = -1.2217239f;
		}
	}
	else if (angle < 0.0f) {
		if (angle > -1.047192f)
			pThis->unk0x18 = DEGREES(130);
		angle += SCALED(pThis->unk0x18, dt) * 0.15f;
	}
	else {
		back = 1;
		angle = 0.0f;
	}
	if (pThis->unk0x20) {
		if (current >= 0.0f && current < 30.0f)
			FUN_0042336a(a->unk0x08, 0.15f);
		else {
			pThis->unk0x20 = 0;
			pThis->unk0x1c = 1;
		}
	}
	if (pThis->unk0x28) {
		if (current >= 30.0f && total * 1.0f > current)
			FUN_0042336a(a->unk0x08, 0.15f);
		else {
			pThis->unk0x28 = 0;
			pThis->unk0x24 = 1;
		}
	}
	if (pThis->unk0x1c && hit) {
		pThis->unk0x18 = DEGREES(20);
		pThis->unk0x1c = 0;
		pThis->unk0x28 = 1;
	}
	if (pThis->unk0x24 && back) {
		pThis->unk0x18 = -0.698128f;
		pThis->unk0x24 = 0;
		pThis->unk0x20 = 1;
	}
	pTentacle->unk0x54 = angle;
	FUN_004221e4(&pTentacle->unk0x0c, pTentacle->unk0x4c, pTentacle->unk0x50, pTentacle->unk0x54, pTentacle->unk0x0c.x, pTentacle->unk0x0c.y, pTentacle->unk0x0c.z);
	return 1;
}

// FUNCTION: ISLAND2 0x005244ee
int FUN_005244ee(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00524268* pThis = (struct sUnk00524268*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00524508
int FUN_00524508(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00524268* pThis = (struct sUnk00524268*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00524522
int FUN_00524522(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00524268* pThis = (struct sUnk00524268*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00524268, unk0x18);
}

// FUNCTION: ISLAND2 0x00524547
int FUN_00524547(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00524268* pThis = (struct sUnk00524268*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00524268, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x00524580
struct sUnk0041abfe* FUN_00524580(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00524268* pThis;

	if (!c) {
		pThis = (struct sUnk00524268*) FUN_0041c028(sizeof(struct sUnk00524268), 1, FILE_NAME, 357);
		pThis->unk0x00.unk0x04 = &g_unk0x008c5da0;
	}
	else
		pThis = (struct sUnk00524268*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = -0.698128f;
	pThis->unk0x20 = 1;
	pThis->unk0x1c = 0;
	pThis->unk0x28 = 0;
	pThis->unk0x24 = 0;
	return &pThis->unk0x00;
}
