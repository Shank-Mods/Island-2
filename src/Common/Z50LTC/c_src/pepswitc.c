#include <string.h>

#include "SDAnim.h"
#include "SDMem2.h"
#include "SGVehic.h"
#include "unk00401a20.h"
#include "unk0042a870.h"

#include "Common/Z50LTC/c_hdrs/People.h"
#include "Common/Z50LTC/c_hdrs/pepswitc.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z50LTC\\c_src\\pepswitc.c"

struct sUnk0041af55 g_unk0x0094cab8 = {FUN_0081ee60, FUN_0081eec8, FUN_0081f099, FUN_0081ef0d, FUN_0081efc2, FUN_0081ef9d};

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x0081ee60
int FUN_0081ee60(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk0081ee60* pThis = (struct sUnk0081ee60*) b;
	struct Vector3 vPos; // not used

	if (d != 32)
		return 2;
	if (FUN_0042336a(a->unk0x08, 1.0f))
		FUN_004232a3(a->unk0x08, 120, 0.0f);
	return 1;
}

// FUNCTION: ISLAND2 0x0081eec8
int FUN_0081eec8(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0081ee60* pThis = (struct sUnk0081ee60*) b;

	if (g_unk0x05d517a8 >= 0.0f)
		g_unk0x05d517a8 -= PER_FRAME(1.0f);
	return 1;
}

// Puts the actor back when it has fallen.
// Unproven: the unused local.
// FUNCTION: ISLAND2 0x0081ef0d
int FUN_0081ef0d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk0081ee60* pThis = (struct sUnk0081ee60*) b;
	int count; // not used

	if (a->unk0x0c.y < -80.0f) {
		COPY_VECTOR(a->unk0x0c, pThis->unk0x14);
	}
	FUN_0042b080(a, b, c, d);
	g_unk0x00974cf8 = 64.0f;
	g_unk0x05de1e80 = 0;
	return 1;
}

// FUNCTION: ISLAND2 0x0081ef9d
int FUN_0081ef9d(struct sUnk0041abfe* a, void** b)
{
	struct sUnk0081ee60* pThis = (struct sUnk0081ee60*) a;

	*b = &pThis->unk0x20;
	return 1;
}

// FUNCTION: ISLAND2 0x0081efc2
int FUN_0081efc2(struct sUnk0041abfe* a, void* b)
{
	struct sUnk0081ee60* pThis = (struct sUnk0081ee60*) a;

	memcpy(&pThis->unk0x20, b, 1);
	return 1;
}

// FUNCTION: ISLAND2 0x0081effb
struct sUnk0041abfe* FUN_0081effb(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* data = b;
	struct sUnk0081ee60* pThis;

	if (!c) {
		pThis = (struct sUnk0081ee60*) FUN_0041c028(sizeof(struct sUnk0081ee60), 1, FILE_NAME, 246);
		pThis->unk0x00.unk0x04 = &g_unk0x0094cab8;
	}
	else
		pThis = (struct sUnk0081ee60*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	COPY_POSITION(pThis->unk0x14, a);
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0081f099
int FUN_0081f099(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0081ee60* pThis = (struct sUnk0081ee60*) b;

	FUN_0041c050(b);
	return 1;
}
