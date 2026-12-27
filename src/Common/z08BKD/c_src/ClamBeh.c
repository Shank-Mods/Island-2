#include <math.h>
#include <string.h>

#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/ClamBeh.h"
#include "Common/z08BKD/c_hdrs/unk00533070.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk00881810.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z08BKD\\c_src\\ClamBeh.c"

// Evidence: the first factor is loaded before the second, which shows its parentheses (docs/matching.md).
#define SCALED(value, factor) ((value) * (factor))

struct sUnk0041af55 g_unk0x008c5d50 = {FUN_00523b9a, FUN_00523f98, 0, 0, FUN_00523ff1, FUN_00523fcc};

// FUNCTION: ISLAND2 0x00523920
int FUN_00523920(struct sUnk00401b8e* a)
{
	struct sUnk00523b9a* pThis;

	pThis = (struct sUnk00523b9a*) a->unk0x5c->unk0x00;
	return pThis->unk0x1c;
}

// FUNCTION: ISLAND2 0x00523940
float FUN_00523940(struct sUnk00401b8e* a)
{
	struct sUnk00523b9a* pThis;

	pThis = (struct sUnk00523b9a*) a->unk0x5c->unk0x00;
	return pThis->unk0x18;
}

// FUNCTION: ISLAND2 0x00523960
void FUN_00523960(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, float d, float* e)
{
	int which;
	int dir;
	float ratio;
	struct Vector3 delta;
	float aim;
	float angle;
	float dist;
	struct Vector3 mouth;
	struct sUnk00523b9a* data;
	struct Vector3 p;

	data = (struct sUnk00523b9a*) a->unk0x5c->unk0x00;
	if (!data->unk0x1c) {
		p.x = a->unk0x0c.x;
		p.y = a->unk0x0c.y + 3.0f;
		p.z = a->unk0x0c.z;
		if (FUN_00523e46(&p, b, a->unk0x4c)) {
			c->x = 0.0f;
			c->y = 10.0f;
			c->z = 0.0f;
		}
		else if (data->unk0x18 > 0.0f)
			data->unk0x1c = 1;
		else {
			c->x = 0.0f;
			c->y = -1.0f;
			c->z = 0.0f;
		}
		*e = 0.0f;
	}
	if (data->unk0x1c) {
		mouth.x = a->unk0x0c.x;
		mouth.y = a->unk0x0c.y + 2.0f;
		mouth.z = 10.0f;
		delta.x = mouth.x - b->x;
		delta.y = mouth.y - b->y;
		delta.z = mouth.z - b->z;
		dist = sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
		FUN_00881810(&delta);
		delta.x *= dist * 4.0f;
		delta.y *= dist * 4.0f;
		delta.z *= dist * 4.0f;
		*c = delta;
		if (d > 0.0f && d <= PI) {
			aim = DEGREES(80);
			dir = FUN_0052102d(aim, d, &ratio, &angle);
			if (dir == -1)
				*e = -1.396256f;
			else
				*e = DEGREES(80);
		}
		else {
			aim = DEGREES(280);
			which = FUN_0052102d(aim, d, &ratio, &angle);
			if (which == -1)
				*e = -1.396256f;
			else
				*e = DEGREES(80);
		}
	}
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x00523b9a
int FUN_00523b9a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00523b9a* pThis = (struct sUnk00523b9a*) b;
	float dt;
	struct Vector3 here;
	float rate;
	struct Vector3 front;
	float diff;
	int value;
	float lid;
	struct Vector3 vNormal;

	dt = FUN_00520fc2();
	COPY_POSITION(here, a);
	COPY_ROW(front, a->unk0x0c, 2);
	COPY_ROW(vNormal, a->unk0x0c, 1);
	lid = a->unk0x4c;
	diff = lid;
	diff += 0.39269698f;
	if (diff < 0.0f)
		diff = -diff;
	rate = 1.0f - diff / 0.39269698f;
	rate += 0.5f;
	if (rate > 1.0f)
		rate = 1.0f;
	rate *= rate * rate;
	if (pThis->unk0x18 <= 0.0f) {
		if (pThis->unk0x20 == 0.0f) {
			lid += SCALED(pThis->unk0x18, dt * rate);
			if (lid < -0.78539395f) {
				pThis->unk0x18 = -pThis->unk0x18;
				pThis->unk0x20 = 4.0f;
			}
			FUN_00429ff0(g_unk0x05d4c84c, &here.x);
			pThis->unk0x1c = 0;
		}
		else {
			pThis->unk0x20 -= dt;
			if (pThis->unk0x20 < 0.0f)
				pThis->unk0x20 = 0.0f;
		}
	}
	if (pThis->unk0x18 > 0.0f) {
		if (pThis->unk0x20 == 0.0f) {
			FUN_0042a0b0(g_unk0x05d4c84c);
			lid += SCALED(pThis->unk0x18, dt * rate);
			if (lid > 0.0f) {
				FUN_00429ff0(g_unk0x05d4c7f8, &here.x);
				pThis->unk0x18 = -pThis->unk0x18;
				if (pThis->unk0x1c)
					pThis->unk0x20 = 4.0f;
			}
		}
		else {
			pThis->unk0x20 -= dt;
			if (pThis->unk0x20 < 0.0f)
				pThis->unk0x20 = 0.0f;
		}
	}
	a->unk0x4c = lid;
	FUN_004221e4(&a->unk0x0c, a->unk0x4c, a->unk0x50, a->unk0x54, a->unk0x0c.x, a->unk0x0c.y, a->unk0x0c.z);
	return 1;
}

// FUNCTION: ISLAND2 0x00523e46
int FUN_00523e46(struct Vector3* a, struct Vector3* b, float c)
{
	struct Vector3 pos;
	struct Vector3 top;
	struct Vector3 lower;
	float cosA;
	struct Vector3 away;
	struct Vector3 end;
	float s;

	FUN_00521134(c);
	cosA = cos(c);
	s = sin(c);
	pos.x = a->x;
	pos.y = a->y;
	pos.z = a->z;
	pos.y += -s * 20.0f;
	pos.z += 20.0f * cosA;
	top.x = 0.0f;
	top.y = cosA;
	top.z = s;
	end.x = pos.x;
	end.y = top.y + pos.y;
	end.z = top.z + pos.z;
	lower.x = 0.0f;
	lower.y = -top.y;
	lower.z = -top.z;
	end.x = pos.x;
	end.y = lower.y + pos.y;
	end.z = lower.z + pos.z;
	away.x = a->x - b->x;
	away.y = a->y - b->y;
	away.z = a->z - b->z;
	FUN_00881810(&away);
	if (away.x * top.x + away.y * top.y + away.z * top.z < 0.0f)
		return 1;
	return 0;
}

// FUNCTION: ISLAND2 0x00523f98
int FUN_00523f98(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00523b9a* pThis = (struct sUnk00523b9a*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00523fb2
int FUN_00523fb2(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00523b9a* pThis = (struct sUnk00523b9a*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00523fcc
int FUN_00523fcc(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00523b9a* pThis = (struct sUnk00523b9a*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00523b9a, unk0x18);
}

// FUNCTION: ISLAND2 0x00523ff1
int FUN_00523ff1(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00523b9a* pThis = (struct sUnk00523b9a*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00523b9a, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x0052402a
struct sUnk0041abfe* FUN_0052402a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00523b9a* pThis;

	if (!c) {
		pThis = (struct sUnk00523b9a*) FUN_0041c028(sizeof(struct sUnk00523b9a), 1, FILE_NAME, 501);
		pThis->unk0x00.unk0x04 = &g_unk0x008c5d50;
	}
	else
		pThis = (struct sUnk00523b9a*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = -0.87266f;
	pThis->unk0x1c = 0;
	pThis->unk0x20 = 0.0f;
	return &pThis->unk0x00;
}
