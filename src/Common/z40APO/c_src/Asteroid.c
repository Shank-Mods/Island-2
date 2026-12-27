#include <string.h>

#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk0042a870.h"

#include "Common/z40APO/c_hdrs/Asteroid.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z40APO\\c_src\\Asteroid.c"

struct sUnk0041af55 g_unk0x009078a8 = {FUN_006fc010, FUN_006fc254, FUN_006fc515, FUN_006fc267, FUN_006fc2b0, FUN_006fc292};
struct sUnk05d4fdf8 g_unk0x05d4fdf8[6];
struct sUnk05d4fdf8 g_unk0x05d4ff98[8];

// FUNCTION: ISLAND2 0x006fc010
int FUN_006fc010(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006fc010* pThis = (struct sUnk006fc010*) b;
	struct Vector3 position;
	char i;

	for (i = 0; i < 8; i++) {
		COPY_POSITION(position, g_unk0x05d4ff98[i].unk0x00);
		g_unk0x05d4ff98[i].unk0x00->unk0x4c += PER_FRAME(g_unk0x05d4ff98[i].unk0x04.x);
		g_unk0x05d4ff98[i].unk0x00->unk0x50 += PER_FRAME(g_unk0x05d4ff98[i].unk0x04.y);
		FUN_004221e4(&g_unk0x05d4ff98[i].unk0x00->unk0x0c, g_unk0x05d4ff98[i].unk0x00->unk0x4c, g_unk0x05d4ff98[i].unk0x00->unk0x50, g_unk0x05d4ff98[i].unk0x00->unk0x54, position.x, position.y, position.z);
	}
	for (i = 0; i < 6; i++) {
		COPY_POSITION(position, g_unk0x05d4fdf8[i].unk0x00);
		g_unk0x05d4fdf8[i].unk0x00->unk0x4c += PER_FRAME(g_unk0x05d4fdf8[i].unk0x04.x);
		g_unk0x05d4fdf8[i].unk0x00->unk0x50 += PER_FRAME(g_unk0x05d4fdf8[i].unk0x04.y);
		FUN_004221e4(&g_unk0x05d4fdf8[i].unk0x00->unk0x0c, g_unk0x05d4fdf8[i].unk0x00->unk0x4c, g_unk0x05d4fdf8[i].unk0x00->unk0x50, g_unk0x05d4fdf8[i].unk0x00->unk0x54, position.x, position.y, position.z);
	}
	return 1;
}

// FUNCTION: ISLAND2 0x006fc254
int FUN_006fc254(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fc010* pThis = (struct sUnk006fc010*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006fc267
int FUN_006fc267(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006fc010* pThis = (struct sUnk006fc010*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006fc292
int FUN_006fc292(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006fc010* pThis = (struct sUnk006fc010*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x006fc2b0
int FUN_006fc2b0(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006fc010* pThis = (struct sUnk006fc010*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x006fc2d8
struct sUnk0041abfe* FUN_006fc2d8(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006fc010* pThis;
	char i;

	if (!c) {
		pThis = (struct sUnk006fc010*) FUN_0041c028(sizeof(struct sUnk006fc010), 1, FILE_NAME, 250);
		pThis->unk0x00.unk0x04 = &g_unk0x009078a8;
	}
	else
		pThis = (struct sUnk006fc010*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	g_unk0x05d4ff98[0].unk0x00 = &g_unk0x00975e44[86];
	g_unk0x05d4ff98[1].unk0x00 = &g_unk0x00975e44[87];
	g_unk0x05d4ff98[2].unk0x00 = &g_unk0x00975e44[88];
	g_unk0x05d4ff98[3].unk0x00 = &g_unk0x00975e44[89];
	g_unk0x05d4ff98[4].unk0x00 = &g_unk0x00975e44[90];
	g_unk0x05d4ff98[5].unk0x00 = &g_unk0x00975e44[91];
	g_unk0x05d4ff98[6].unk0x00 = &g_unk0x00975e44[92];
	g_unk0x05d4ff98[7].unk0x00 = &g_unk0x00975e44[93];
	for (i = 0; i < 8; i++) {
		g_unk0x05d4ff98[i].unk0x04.x = (FUN_004209ae(1.0f) - 0.5f) / 15.0f;
		g_unk0x05d4ff98[i].unk0x04.y = (FUN_004209ae(1.0f) - 0.5f) / 15.0f;
		g_unk0x05d4ff98[i].unk0x04.z = 0.0f;
	}
	g_unk0x05d4fdf8[0].unk0x00 = &g_unk0x00975e44[80];
	g_unk0x05d4fdf8[1].unk0x00 = &g_unk0x00975e44[81];
	g_unk0x05d4fdf8[2].unk0x00 = &g_unk0x00975e44[82];
	g_unk0x05d4fdf8[3].unk0x00 = &g_unk0x00975e44[83];
	g_unk0x05d4fdf8[4].unk0x00 = &g_unk0x00975e44[84];
	g_unk0x05d4fdf8[5].unk0x00 = &g_unk0x00975e44[85];
	for (i = 0; i < 6; i++) {
		g_unk0x05d4fdf8[i].unk0x04.x = (FUN_004209ae(1.0f) - 0.5f) / 50.0f;
		g_unk0x05d4fdf8[i].unk0x04.y = (FUN_004209ae(1.0f) - 0.5f) / 50.0f;
		g_unk0x05d4fdf8[i].unk0x04.z = 0.0f;
	}
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006fc515
int FUN_006fc515(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fc010* pThis = (struct sUnk006fc010*) b;

	FUN_0041c050(b);
	return 1;
}
