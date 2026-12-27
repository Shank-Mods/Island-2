#include <string.h>

#include "Common/Z20DSP/c_hdrs/Bertha.h"
#include "Common/Z20DSP/c_hdrs/unk0066e6a0.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk004296d0.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z20DSP\\c_src\\Bertha.c"

struct sUnk0041af55 g_unk0x008f9c68 = {FUN_00670b10, 0, 0, 0, FUN_00670be5, FUN_00670bc0};

// FUNCTION: ISLAND2 0x00670b10
int FUN_00670b10(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00670b10* pThis = (struct sUnk00670b10*) b;

	if (a->unk0x60 & 2) {
		if (FUN_0042336a(a->unk0x08, 1.0f)) {
			a->unk0x60 &= ~2;
			FUN_004232a3(a->unk0x08, 0, 0.0f);
			FUN_0042a1a0(g_unk0x05d4ddd4);
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x00670b8c
int FUN_00670b8c(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00670b10* pThis = (struct sUnk00670b10*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00670ba6
int FUN_00670ba6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00670b10* pThis = (struct sUnk00670b10*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x00670bc0
int FUN_00670bc0(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00670b10* pThis = (struct sUnk00670b10*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x00670be5
int FUN_00670be5(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00670b10* pThis = (struct sUnk00670b10*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x00670c1e
struct sUnk0041abfe* FUN_00670c1e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00670b10* pThis;

	if (!c) {
		pThis = (struct sUnk00670b10*) FUN_0041c028(sizeof(struct sUnk00670b10), 1, FILE_NAME, 171);
		pThis->unk0x00.unk0x04 = &g_unk0x008f9c68;
		pThis->unk0x00.unk0x00 = d;
		pThis->unk0x00.unk0x0c = e;
		pThis->unk0x00.unk0x0e = f;
	}
	else
		pThis = (struct sUnk00670b10*) c;
	a->unk0x60 &= ~2;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x00670ca9
void FUN_00670ca9(struct sUnk00401b8e* a, int b)
{
	a->unk0x60 |= 2;
	FUN_004232a3(a->unk0x08, b, 0.0f);
	FUN_0042a1a0(g_unk0x05d4ddd4);
}
