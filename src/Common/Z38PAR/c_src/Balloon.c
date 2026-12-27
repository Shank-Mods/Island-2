#include <string.h>

#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/Z38PAR/c_hdrs/Balloon.h"
#include "Common/Z38PAR/c_hdrs/unk006d7510.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z38PAR\\c_src\\Balloon.c"

struct sUnk0041af55 g_unk0x00901b00 = {FUN_006d7fe0, FUN_006d80ca, FUN_006d81ba, FUN_006d80dd, FUN_006d8126, FUN_006d8108};

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x006d7fe0
int FUN_006d7fe0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006d7fe0* pThis = (struct sUnk006d7fe0*) b;
	struct Vector3 pos;
	struct Vector3 oldPos;
	float height;

	COPY_POSITION(pos, a);
	if (!pThis->unk0x18) {
		pos.y -= PER_FRAME(0.5f);
		if (pos.y < 400.0f)
			pThis->unk0x18 = 1;
	}
	else {
		COPY_POSITION(oldPos, a);
		FUN_00429ff0(g_unk0x05d4e348, &oldPos.x);
		pos.y += PER_FRAME(0.3f);
		if (pos.y > 460.0f) {
			pThis->unk0x18 = 0;
			FUN_0042a0b0(g_unk0x05d4e348);
		}
	}
	COPY_VECTOR(a->unk0x0c, pos);
	return 1;
}

// FUNCTION: ISLAND2 0x006d80ca
int FUN_006d80ca(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006d7fe0* pThis = (struct sUnk006d7fe0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006d80dd
int FUN_006d80dd(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006d7fe0* pThis = (struct sUnk006d7fe0*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006d8108
int FUN_006d8108(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006d7fe0* pThis = (struct sUnk006d7fe0*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk006d7fe0, unk0x18);
}

// FUNCTION: ISLAND2 0x006d8126
int FUN_006d8126(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006d7fe0* pThis = (struct sUnk006d7fe0*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk006d7fe0, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x006d814e
struct sUnk0041abfe* FUN_006d814e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006d7fe0* pThis;

	if (!c) {
		pThis = (struct sUnk006d7fe0*) FUN_0041c028(sizeof(struct sUnk006d7fe0), 1, FILE_NAME, 228);
		pThis->unk0x00.unk0x04 = &g_unk0x00901b00;
	}
	else
		pThis = (struct sUnk006d7fe0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006d81ba
int FUN_006d81ba(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006d7fe0* pThis = (struct sUnk006d7fe0*) b;

	FUN_0041c050(b);
	return 1;
}
