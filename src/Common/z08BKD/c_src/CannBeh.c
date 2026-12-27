#include <math.h>
#include <string.h>

#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/CannBeh.h"
#include "Common/z08BKD/c_hdrs/CBallBeh.h"
#include "Common/z08BKD/c_hdrs/unk00533070.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk00881810.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z08BKD\\c_src\\CannBeh.c"

struct sUnk0041af55 g_unk0x008c5ca0 = {FUN_00522eaf, FUN_005231c1, 0, 0, FUN_0052321a, FUN_005231f5};

// FUNCTION: ISLAND2 0x00522e40
void FUN_00522e40(struct sUnk00401b8e* a, struct sUnk00401b8e* b)
{
	struct sUnk00522eaf* pThis;
	int i;

	pThis = (struct sUnk00522eaf*) a->unk0x5c->unk0x00;
	b->unk0x60 &= ~2;
	for (i = 0; i < pThis->unk0x44; i++) {
		if (!pThis->unk0x1c[i]) {
			pThis->unk0x1c[i] = b;
			return;
		}
	}
}

// FUNCTION: ISLAND2 0x00522eaf
int FUN_00522eaf(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00522eaf* pThis = (struct sUnk00522eaf*) b;
	struct Vector3 normal;
	float yaw;
	struct Vector3 side;
	struct Vector3 move;
	int temp;
	struct Vector3 toTarget;
	struct Vector3 here;
	int ball;
	struct Vector3* pepper;
	struct Vector3 to;
	struct Vector3* pPosition;
	struct Vector3 end;
	struct Vector3 origin;
	struct Vector3 diff;
	float distance;

	pPosition = (struct Vector3*) &a->unk0x0c.x;
	pepper = (struct Vector3*) &g_unk0x00975e44[5].unk0x0c.x;
	COPY_POSITION(here, a);
	COPY_ROW(to, a->unk0x0c, 2);
	COPY_ROW(diff, a->unk0x0c, 1);
	toTarget.x = pepper->x - pPosition->x;
	toTarget.y = pepper->y - pPosition->y;
	toTarget.z = pepper->z - pPosition->z;
	distance = toTarget.x * toTarget.x + toTarget.y * toTarget.y + toTarget.z * toTarget.z;
	if (distance < 1600.0f) {
		FUN_00881810(&toTarget);
		yaw = -(float) atan2(toTarget.x, toTarget.y);
		yaw = FUN_00521134(yaw + DEGREES(5));
		if (yaw > DEGREES(315))
			yaw = DEGREES(315);
		if (yaw < DEGREES(230))
			yaw = DEGREES(230);
		FUN_004221e4(&a->unk0x0c, 0.0f, 0.0f, yaw + PI / 2, a->unk0x0c.x, a->unk0x0c.y, a->unk0x0c.z);
		normal.x = cos(yaw + PI / 2);
		normal.y = sin(yaw + PI / 2);
		normal.z = 0.0f;
		side.x = normal.x * 10.0f;
		side.y = normal.y * 10.0f;
		side.z = normal.z * 10.0f;
		end.x = normal.x * 5.0f;
		end.y = normal.y * 5.0f;
		end.z = normal.z * 5.0f;
		origin.x = end.x + pPosition->x;
		origin.y = end.y + pPosition->y;
		origin.z = 10.0f;
		pThis->unk0x18 -= FUN_00520fc2();
		if (pThis->unk0x18 <= 0.0f) {
			for (ball = 0; ball < pThis->unk0x44; ball++) {
				if (pThis->unk0x1c[ball])
					break;
			}
			if (ball != pThis->unk0x44) {
				FUN_005226cb(pThis->unk0x1c[ball], &origin, &side);
				FUN_00429ff0(g_unk0x05d4c844, &here.x);
				pThis->unk0x1c[ball] = 0;
				pThis->unk0x18 = 8.0f;
			}
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x005231c1
int FUN_005231c1(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00522eaf* pThis = (struct sUnk00522eaf*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005231db
int FUN_005231db(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00522eaf* pThis = (struct sUnk00522eaf*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005231f5
int FUN_005231f5(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00522eaf* pThis = (struct sUnk00522eaf*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00522eaf, unk0x18);
}

// FUNCTION: ISLAND2 0x0052321a
int FUN_0052321a(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00522eaf* pThis = (struct sUnk00522eaf*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00522eaf, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x00523253
struct sUnk0041abfe* FUN_00523253(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00522eaf* pThis;

	if (!c) {
		pThis = (struct sUnk00522eaf*) FUN_0041c028(sizeof(struct sUnk00522eaf), 1, FILE_NAME, 327);
		pThis->unk0x00.unk0x04 = &g_unk0x008c5ca0;
	}
	else
		pThis = (struct sUnk00522eaf*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 1.0f;
	pThis->unk0x44 = 10;
	pThis->unk0x1c[0] = &g_unk0x00975e44[67];
	pThis->unk0x1c[1] = &g_unk0x00975e44[56];
	pThis->unk0x1c[2] = &g_unk0x00975e44[59];
	pThis->unk0x1c[3] = &g_unk0x00975e44[60];
	pThis->unk0x1c[4] = &g_unk0x00975e44[61];
	pThis->unk0x1c[5] = &g_unk0x00975e44[62];
	pThis->unk0x1c[6] = &g_unk0x00975e44[63];
	pThis->unk0x1c[7] = &g_unk0x00975e44[64];
	pThis->unk0x1c[8] = &g_unk0x00975e44[65];
	pThis->unk0x1c[9] = &g_unk0x00975e44[66];
	pThis->unk0x48 = 0;
	return &pThis->unk0x00;
}
