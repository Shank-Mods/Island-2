#include <math.h>
#include <string.h>

#include "Common/Z18MMP/c_hdrs/camera.h"
#include "SDMem2.h"
#include "unk00411490.h"
#include "unk0041b4e0.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z18MMP\\c_src\\camera.c"

struct sUnk0041af55 g_unk0x008f6658 = {FUN_0065c7b0, FUN_0065c7ca, FUN_0065cb67, FUN_0065c7e4, FUN_0065c9fe, FUN_0065c9d9};

// FUNCTION: ISLAND2 0x0065c7b0
int FUN_0065c7b0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk0065c7b0* pThis = (struct sUnk0065c7b0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0065c7ca
int FUN_0065c7ca(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0065c7b0* pThis = (struct sUnk0065c7b0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0065c7e4
int FUN_0065c7e4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk0065c7b0* pThis = (struct sUnk0065c7b0*) b;
	struct Vector3 pos;

	COPY_POSITION(pos, &g_unk0x00975e44[121]);
	if (!(FUN_00411495(255) & 0x4000)) {
		if (FUN_00411495(254) & 0x4000) {
			d->unk0x0c.y = pos.y + 4.0f;
			d->unk0x00.y = pos.y + 6.4f;
			d->unk0x00.z = pos.z - 22.4f;
			if (d->unk0x00.z < 50.0f && d->unk0x00.z > 27.0f)
				d->unk0x00.y += 6.0f;
			if (pos.z < -28.0f) {
				d->unk0x0c.y = 12.971f;
				d->unk0x00.y = d->unk0x0c.y + 2.4f;
			}
		}
		else {
			d->unk0x0c.y = pos.y + 4.8f;
			d->unk0x00.y = pos.y + 8.0f;
			d->unk0x00.z = pos.z - 12.0f;
		}
		if ((float) fabs(pos.x) < 4.4f)
			d->unk0x0c.x = 0.0f;
		else
			d->unk0x0c.x = pos.x > 0.0f ? pos.x - 4.4f : pos.x + 4.4f;
		d->unk0x0c.z = pos.z;
		d->unk0x00.x = 0.0f;
	}
	else {
		d->unk0x00.x = 0.0f;
		d->unk0x0c.x = 0.0f;
	}
	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x0065c9d9
int FUN_0065c9d9(struct sUnk0041abfe* a, void** b)
{
	struct sUnk0065c7b0* pThis = (struct sUnk0065c7b0*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x0065c9fe
int FUN_0065c9fe(struct sUnk0041abfe* a, void* b)
{
	struct sUnk0065c7b0* pThis = (struct sUnk0065c7b0*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x0065ca37
struct sUnk0041abfe* FUN_0065ca37(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct Vector3 playerPos;
	struct sUnk0065c7b0* pThis;

	if (!c) {
		pThis = (struct sUnk0065c7b0*) FUN_0041c028(sizeof(struct sUnk0065c7b0), 1, FILE_NAME, 372);
		pThis->unk0x00.unk0x04 = &g_unk0x008f6658;
	}
	else
		pThis = (struct sUnk0065c7b0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	g_unk0x009ccb18.unk0x18.x = 0.0f;
	g_unk0x009ccb18.unk0x18.y = 8.0f;
	g_unk0x009ccb18.unk0x18.z = 0.0f;
	COPY_POSITION(playerPos, &g_unk0x00975e44[121]);
	g_unk0x009ccb18.unk0x0c.y = playerPos.y + 4.8f;
	g_unk0x009ccb18.unk0x00.y = playerPos.y + 8.0f;
	g_unk0x009ccb18.unk0x00.z = playerPos.z - 12.0f;
	g_unk0x009ccb18.unk0x0c.x = 0.0f;
	g_unk0x009ccb18.unk0x0c.z = playerPos.z;
	g_unk0x009ccb18.unk0x00.x = 0.0f;
	if (g_unk0x009ccb18.unk0x00.z < -5907.0f)
		g_unk0x009ccb18.unk0x00.z = -5907.0f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0065cb67
int FUN_0065cb67(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0065c7b0* pThis = (struct sUnk0065c7b0*) b;

	FUN_0041c050(b);
	return 1;
}
