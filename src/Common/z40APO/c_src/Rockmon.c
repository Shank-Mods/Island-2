#include <math.h>
#include <string.h>

#include "SDAnim.h"
#include "SDMem2.h"
#include "SDText.h"
#include "unk00401a20.h"
#include "unk00414d00.h"
#include "unk0041dcc0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/z40APO/c_hdrs/Init.h"
#include "Common/z40APO/c_hdrs/Rockmon.h"
#include "Common/z40APO/c_hdrs/unk006fb810.h"
#include "Common/z40APO/c_hdrs/unk006fba60.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z40APO\\c_src\\Rockmon.c"

struct sUnk0041af55 g_unk0x00907978 = {FUN_006fd440, FUN_006fd6ce, FUN_006fd826, FUN_006fd6e1, FUN_006fd72a, FUN_006fd70c};
struct sUnk05d50178 g_unk0x05d50178[3];

// Wakes a monster when the jumper comes near.
// Unproven: the unused local.
// FUNCTION: ISLAND2 0x006fd440
int FUN_006fd440(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk006fd440* pThis = (struct sUnk006fd440*) b;
	struct Vector3 point; // not used
	struct Vector3 rockPos;
	struct Vector3 delta;
	char i;
	float range;
	int frame;
	int message;
	struct Vector3 position;

	COPY_POSITION(position, &g_unk0x00975e44[6]);
	for (i = 0; i < 3; i++) {
		COPY_POSITION(rockPos, g_unk0x05d50178[i].unk0x00);
		if (!g_unk0x05d50178[i].unk0x05) {
			delta.x = position.x - rockPos.x;
			delta.y = position.y - rockPos.y;
			delta.z = position.z - rockPos.z;
			range = (float) sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
			if (range < 80.0f) {
				if (!g_unk0x05d5002c) {
					FUN_00421c4d(g_unk0x05d4fd5c, "OGSGPO08", &message);
					FUN_0041dd01(message, -1);
				}
				g_unk0x05d5002c = 1;
				g_unk0x05d50178[i].unk0x05 = 1;
			}
		}
		else {
			frame = (int) FUN_0042333f(g_unk0x05d50178[i].unk0x00->unk0x08);
			if (frame < 30) {
				if (!strncmp(a->unk0x00, "ROC1", 4))
					FUN_00429ff0(g_unk0x05d4fda8, &a->unk0x0c.x);
				else if (!strncmp(a->unk0x00, "ROC2", 4))
					FUN_00429ff0(g_unk0x05d4fda4, &a->unk0x0c.x);
				else if (!strncmp(a->unk0x00, "ROC3", 4))
					FUN_00429ff0(g_unk0x05d4fda0, &a->unk0x0c.x);
				FUN_0042336a(g_unk0x05d50178[i].unk0x00->unk0x08, 1.0f);
			}
			else {
				g_unk0x05d50178[i].unk0x00->unk0x50 += PER_FRAME(0.06f);
				FUN_004221e4(&g_unk0x05d50178[i].unk0x00->unk0x0c, g_unk0x05d50178[i].unk0x00->unk0x4c, g_unk0x05d50178[i].unk0x00->unk0x50, g_unk0x05d50178[i].unk0x00->unk0x54, rockPos.x, rockPos.y, rockPos.z);
			}
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x006fd6ce
int FUN_006fd6ce(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fd440* pThis = (struct sUnk006fd440*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x006fd6e1
int FUN_006fd6e1(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk006fd440* pThis = (struct sUnk006fd440*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x006fd70c
int FUN_006fd70c(struct sUnk0041abfe* a, void** b)
{
	struct sUnk006fd440* pThis = (struct sUnk006fd440*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x006fd72a
int FUN_006fd72a(struct sUnk0041abfe* a, void* b)
{
	struct sUnk006fd440* pThis = (struct sUnk006fd440*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x006fd752
struct sUnk0041abfe* FUN_006fd752(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk006fd440* pThis;
	int i;

	if (!c) {
		pThis = (struct sUnk006fd440*) FUN_0041c028(sizeof(struct sUnk006fd440), 1, FILE_NAME, 271);
		pThis->unk0x00.unk0x04 = &g_unk0x00907978;
	}
	else
		pThis = (struct sUnk006fd440*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	g_unk0x05d50178[0].unk0x00 = &g_unk0x00975e44[7];
	g_unk0x05d50178[1].unk0x00 = &g_unk0x00975e44[8];
	g_unk0x05d50178[2].unk0x00 = &g_unk0x00975e44[9];
	for (i = 0; i < 3; i++) {
		g_unk0x05d50178[i].unk0x05 = 0;
		FUN_004232a3(g_unk0x05d50178[i].unk0x00->unk0x08, 2, 0.0f);
	}
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x006fd826
int FUN_006fd826(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk006fd440* pThis = (struct sUnk006fd440*) b;

	FUN_0041c050(b);
	return 1;
}
