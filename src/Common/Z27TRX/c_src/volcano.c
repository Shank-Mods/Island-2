#include <string.h>

#include "Common/Z27TRX/c_hdrs/unk006a4140.h"
#include "Common/Z27TRX/c_hdrs/volcano.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk004296d0.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z27TRX\\c_src\\volcano.c"

struct sUnk00401b8e* g_unk0x05d4e1b4;
struct sUnk0041af55 g_unk0x008fdfd0 = {FUN_006a584f, FUN_006a5a30, 0, 0, FUN_006a5a89, FUN_006a5a64};

// FUNCTION: ISLAND2 0x006a5840
void FUN_006a5840()
{
	g_unk0x05d4e1b4 = 0;
}

// FUNCTION: ISLAND2 0x006a584f
int FUN_006a584f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006a584f* pThis = (struct sUnk006a584f*) b;
	float distSq;
	float angle;
	float dist;

	if (!g_unk0x05d4e1b4 && !pThis->unk0x18) {
		angle = pThis->unk0x14;
		dist = a->unk0x0c.z - g_unk0x00975e44[335].unk0x0c.z;
		if (-angle < dist && dist < angle) {
			distSq = a->unk0x0c.x - g_unk0x00975e44[335].unk0x0c.x;
			if (-angle < distSq && distSq < angle) {
				FUN_004114b7(252, 1);
				g_unk0x05d4e1b4 = a;
				FUN_004299a0(g_unk0x008fde7c, &a->unk0x0c);
				FUN_004299a0(g_unk0x008fde7c, &a->unk0x0c);
				pThis->unk0x18 = 1;
				FUN_00429ff0(g_unk0x05d4e0a4, &a->unk0x0c.x);
			}
		}
	}
	else if (g_unk0x05d4e1b4 == a) {
		angle = pThis->unk0x14;
		dist = a->unk0x0c.x - g_unk0x00975e44[335].unk0x0c.x;
		if (-angle > dist || dist > angle) {
			g_unk0x05d4e1b4 = 0;
			FUN_004114b7(252, 0);
		}
		else {
			distSq = a->unk0x0c.z - g_unk0x00975e44[335].unk0x0c.z;
			if (-angle > distSq || distSq > angle) {
				g_unk0x05d4e1b4 = 0;
				FUN_004114b7(252, 0);
				FUN_0042a0b0(g_unk0x05d4e0a4);
			}
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x006a5a30
int FUN_006a5a30(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006a584f* pThis = (struct sUnk006a584f*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a5a4a
int FUN_006a5a4a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006a584f* pThis = (struct sUnk006a584f*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006a5a64
int FUN_006a5a64(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006a584f* pThis = (struct sUnk006a584f*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk006a584f, unk0x18);
}

// FUNCTION: ISLAND2 0x006a5a89
int FUN_006a5a89(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006a584f* pThis = (struct sUnk006a584f*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk006a584f, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x006a5ac2
struct sUnk0041abfe* FUN_006a5ac2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006a584f* pThis;

	if (!c) {
		pThis = (struct sUnk006a584f*) FUN_0041c028(sizeof(struct sUnk006a584f), 1, FILE_NAME, 240);
		pThis->unk0x00.unk0x04 = &g_unk0x008fdfd0;
	}
	else {
		pThis = (struct sUnk006a584f*) c;
		FUN_0042a0b0(g_unk0x05d4e0a4);
	}
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0;
	pThis->unk0x14 = 64.0f;
	return &pThis->unk0x00;
}
