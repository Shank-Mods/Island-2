#include "MeetPepp.h"
#include <string.h>

#include "Common/Z02LGI/c_hdrs/MeetPepp.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "SDMem2.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z02LGI\\c_src\\MeetPepp.c"

struct sUnk0041af55 g_unk0x008b9d20 = {FUN_004cb050, FUN_004cb345, FUN_004cb4d2, FUN_004cb35f, FUN_004cb3c0, FUN_004cb39b};

// STUB: ISLAND2 0x004cb050
int FUN_004cb050(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	return 0;
}

// STUB: ISLAND2 0x004cb345
int FUN_004cb345(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	return 0;
}

// STUB: ISLAND2 0x004cb35f
int FUN_004cb35f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	return 0;
}

// STUB: ISLAND2 0x004cb39b
int FUN_004cb39b(struct sUnk0041abfe* a, void** b)
{
	return 0;
}

// FUNCTION: ISLAND2 0x004cb3c0
int FUN_004cb3c0(struct sUnk0041abfe* a, void* b)
{
	struct sUnk004cb3f9* pThis = (struct sUnk004cb3f9*) a;

	memcpy(&pThis->unk0x24, b, SAVED_SIZE(struct sUnk004cb3f9, unk0x24));
	return 1;
}

// FUNCTION: ISLAND2 0x004cb3f9
struct sUnk0041abfe* FUN_004cb3f9(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	struct sUnk004cb3f9Data* pData = (struct sUnk004cb3f9Data*) b;
	struct sUnk004cb3f9* pThis;

	if (!c) {
		pThis = (struct sUnk004cb3f9*) FUN_0041c028(sizeof(struct sUnk004cb3f9), 1, FILE_NAME, 275);
		pThis->unk0x00.unk0x04 = &g_unk0x008b9d20;
	}
	else
		pThis = (struct sUnk004cb3f9*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x14 = pData->unk0x00;
	pThis->unk0x18 = pData->unk0x04;
	pThis->unk0x1c = pData->unk0x08;
	pThis->unk0x1e = pData->unk0x06;
	pThis->unk0x1a = pData->unk0x0a;
	pThis->unk0x20 = pData->unk0x0c;
	pThis->unk0x22 = pData->unk0x0e;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x004cb4d2
int FUN_004cb4d2(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk004cb3f9* pThis = (struct sUnk004cb3f9*) b;

	FUN_0041c050(b);
	return 1;
}
