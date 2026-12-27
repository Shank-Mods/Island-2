#include <string.h>

#include "Common/Z21FSH/c_hdrs/FSwitch.h"
#include "Common/Z21FSH/c_hdrs/Fishing.h"
#include "Common/Z21FSH/c_hdrs/Splash.h"
#include "GSMS_MI.h"
#include "SDMem2.h"
#include "unk00401a20.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\common\\Z21FSH\\c_src\\Splash.c"

struct sUnk0041af55 g_unk0x00949b78 = {FUN_0080b4e0, FUN_0080b4fa, FUN_0080b64b, FUN_0080b514, FUN_0080b598, FUN_0080b573};
int g_unk0x05d51644;

// FUNCTION: ISLAND2 0x0080b4e0
int FUN_0080b4e0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk0080b5d1* pThis = (struct sUnk0080b5d1*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0080b4fa
int FUN_0080b4fa(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0080b5d1* pThis = (struct sUnk0080b5d1*) b;

	return 1;
}

// Draws the splash where the hook is.
// FUNCTION: ISLAND2 0x0080b514
int FUN_0080b514(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk0080b5d1* pThis = (struct sUnk0080b5d1*) b;

	if (g_unk0x05d51644) {
		FUN_00426140(g_unk0x05d51570->unk0xd0, &g_unk0x00949c88, g_unk0x05d51570->unk0xd4, 0);
		g_unk0x05d51644 = 0;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x0080b573
int FUN_0080b573(struct sUnk0041abfe* a, void** b)
{
	struct sUnk0080b5d1* pThis = (struct sUnk0080b5d1*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x0080b598
int FUN_0080b598(struct sUnk0041abfe* a, void* b)
{
	struct sUnk0080b5d1* pThis = (struct sUnk0080b5d1*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x0080b5d1
struct sUnk0041abfe* FUN_0080b5d1(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk0080b5d1* pThis;

	if (!c) {
		pThis = (struct sUnk0080b5d1*) FUN_0041c028(sizeof(struct sUnk0080b5d1), 1, FILE_NAME, 224);
		pThis->unk0x00.unk0x04 = &g_unk0x00949b78;
	}
	else
		pThis = (struct sUnk0080b5d1*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x0080b64b
int FUN_0080b64b(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0080b5d1* pThis = (struct sUnk0080b5d1*) b;

	FUN_0041c050(b);
	return 1;
}
