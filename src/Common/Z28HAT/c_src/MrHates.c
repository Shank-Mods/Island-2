#include <string.h>

#include "Common/Z28HAT/c_hdrs/MrHates.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z28HAT\\c_src\\MrHates.c"

struct sUnk0041af55 g_unk0x008ce8d8 = {FUN_0055e350, FUN_0055e36a, FUN_0055e498, FUN_0055e384, FUN_0055e3e5, FUN_0055e3c0};

// FUNCTION: ISLAND2 0x0055e350
int FUN_0055e350(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk0055e350* pThis = (struct sUnk0055e350*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0055e36a
int FUN_0055e36a(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0055e350* pThis = (struct sUnk0055e350*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0055e384
int FUN_0055e384(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk0055e350* pThis = (struct sUnk0055e350*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x0055e3c0
int FUN_0055e3c0(struct sUnk0041abfe* a, void** b)
{
	struct sUnk0055e350* pThis = (struct sUnk0055e350*) a;

	*b = &pThis->unk0x15;
	return 1;
}

// FUNCTION: ISLAND2 0x0055e3e5
int FUN_0055e3e5(struct sUnk0041abfe* a, void* b)
{
	struct sUnk0055e350* pThis = (struct sUnk0055e350*) a;

	memcpy(&pThis->unk0x15, b, 1);
	return 1;
}

// FUNCTION: ISLAND2 0x0055e41e
struct sUnk0041abfe* FUN_0055e41e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk0055e350* pThis;

	if (!c) {
		pThis = (struct sUnk0055e350*) FUN_0041c028(sizeof(struct sUnk0055e350), 1, FILE_NAME, 340);
		pThis->unk0x00.unk0x04 = &g_unk0x008ce8d8;
	}
	else
		pThis = (struct sUnk0055e350*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0055e498
int FUN_0055e498(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0055e350* pThis = (struct sUnk0055e350*) b;

	FUN_0041c050(b);
	return 1;
}
