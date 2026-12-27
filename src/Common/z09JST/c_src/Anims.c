#include <string.h>

#include "Common/z09JST/c_hdrs/Anims.h"
#include "Common/z09JST/c_hdrs/JSTGame.h"
#include "Common/z09JST/c_hdrs/unk005d1430.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z09JST\\C_Src\\Anims.c"

struct sUnk0041af55 g_unk0x008dece0 = {FUN_005d2b00, FUN_005d2b8d, FUN_005d2cbb, FUN_005d2ba7, FUN_005d2c08, FUN_005d2be3};

// FUNCTION: ISLAND2 0x005d2b00
int FUN_005d2b00(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005d2b00* pThis = (struct sUnk005d2b00*) b;

	switch (g_unk0x05d4d840->unk0x44) {
	case 1:
		FUN_0042336a(a->unk0x08, 1.0f);
		break;
	case 2:
		FUN_0042336a(a->unk0x08, 1.0f);
		break;
	case 3:
		FUN_0042336a(a->unk0x08, 1.0f);
		break;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x005d2b8d
int FUN_005d2b8d(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005d2b00* pThis = (struct sUnk005d2b00*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005d2ba7
int FUN_005d2ba7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk005d2b00* pThis = (struct sUnk005d2b00*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x005d2be3
int FUN_005d2be3(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005d2b00* pThis = (struct sUnk005d2b00*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x005d2c08
int FUN_005d2c08(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005d2b00* pThis = (struct sUnk005d2b00*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x005d2c41
struct sUnk0041abfe* FUN_005d2c41(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk005d2b00* pThis;

	if (!c) {
		pThis = (struct sUnk005d2b00*) FUN_0041c028(sizeof(struct sUnk005d2b00), 1, FILE_NAME, 232);
		pThis->unk0x00.unk0x04 = &g_unk0x008dece0;
	}
	else
		pThis = (struct sUnk005d2b00*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x005d2cbb
int FUN_005d2cbb(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005d2b00* pThis = (struct sUnk005d2b00*) b;

	FUN_0042a1b0(g_unk0x05d4d87c);
	FUN_0042a1b0(g_unk0x05d4d850);
	FUN_0041c050(b);
	return 1;
}
