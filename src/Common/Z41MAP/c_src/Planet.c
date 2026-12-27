#include <string.h>

#include "Common/Z41MAP/c_hdrs/Planet.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk00421f40.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\common\\Z41MAP\\c_src\\Planet.c"

struct sUnk0041af55 g_unk0x00909ff8 = {FUN_00710130, FUN_0071014a, FUN_00710393, FUN_00710164, FUN_007102d6, FUN_007102b1};
float g_unk0x05d50328;

// FUNCTION: ISLAND2 0x00710130
int FUN_00710130(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00710130* pThis = (struct sUnk00710130*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0071014a
int FUN_0071014a(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00710130* pThis = (struct sUnk00710130*) b;

	return 1;
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x00710164
int FUN_00710164(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00710130* pThis = (struct sUnk00710130*) b;
	int i;
	struct Vector3 to;

	to.x = 25.0f;
	to.y = 10.0f;
	to.z = 30.0f;
	FUN_00422878(&a->unk0x0c);
	FUN_00422929(&a->unk0x0c, g_unk0x05d50328);
	FUN_00422b16(&a->unk0x0c, -0.5f);
	COPY_VECTOR(a->unk0x0c, to);
	FUN_0042b080(a, b, c, d);
	COPY_VECTOR(to, g_unk0x00975e44[11].unk0x0c);
	FUN_00422878(&g_unk0x00975e44[11].unk0x0c);
	FUN_00422b16(&g_unk0x00975e44[11].unk0x0c, g_unk0x05d50328);
	COPY_VECTOR(g_unk0x00975e44[11].unk0x0c, to);
	g_unk0x05d50328 += 0.005f;
	return 1;
}

// FUNCTION: ISLAND2 0x007102b1
int FUN_007102b1(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00710130* pThis = (struct sUnk00710130*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00710130, unk0x18);
}

// FUNCTION: ISLAND2 0x007102d6
int FUN_007102d6(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00710130* pThis = (struct sUnk00710130*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00710130, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x0071030f
struct sUnk0041abfe* FUN_0071030f(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00710130* pThis;

	if (!c) {
		pThis = (struct sUnk00710130*) FUN_0041c028(sizeof(struct sUnk00710130), 1, FILE_NAME, 248);
		pThis->unk0x00.unk0x04 = &g_unk0x00909ff8;
	}
	else
		pThis = (struct sUnk00710130*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00710393
int FUN_00710393(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00710130* pThis = (struct sUnk00710130*) b;

	FUN_0041c050(b);
	return 1;
}
