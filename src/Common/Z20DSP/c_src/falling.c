#include <string.h>

#include "Common/Z20DSP/c_hdrs/falling.h"
#include "Common/Z20DSP/c_hdrs/unk0066e6a0.h"
#include "Collision.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk0041df20.h"
#include "unk00420990.h"
#include "unk004296d0.h"
#include "unk00881b60.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z20DSP\\c_src\\falling.c"

struct sUnk0041af55 g_unk0x008f9b78 = {FUN_0066fbb0, FUN_0066fe1c, 0, 0, FUN_0066fe75, FUN_0066fe50};

// FUNCTION: ISLAND2 0x0066fbb0
int FUN_0066fbb0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk0066fbb0* pThis = (struct sUnk0066fbb0*) b;
	struct Vector3 vec;
	float dist;
	float range;

	switch (pThis->unk0x28) {
		case 0:
			vec.x = a->unk0x0c.x - g_unk0x00975e44[38].unk0x0c.x;
			vec.y = a->unk0x0c.y - g_unk0x00975e44[38].unk0x0c.y;
			vec.z = a->unk0x0c.z - g_unk0x00975e44[38].unk0x0c.z;
			range = pThis->unk0x18;
			if (-range < vec.x && vec.x < range && -range < vec.z && vec.z < range) {
				dist = vec.x * vec.x + vec.z * vec.z;
				if (range * range > dist) {
					FUN_004232a3(a->unk0x08, 4, 0.0f);
					pThis->unk0x28 = 1;
					a->unk0x60 |= 2;
					pThis->unk0x30 = 0.0f;
				}
			}
			break;
		case 1:
			pThis->unk0x2c += pThis->unk0x30;
			pThis->unk0x30 -= 0.32f;
			FUN_0042336a(a->unk0x08, 1.0f);
			if (pThis->unk0x2c < pThis->unk0x14) {
				int which = (int) FUN_004209ae((float) FUN_0041df61());

				if (which & 1)
					FUN_0042a1a0(g_unk0x05d4ddcc);
				else
					FUN_0042a1a0(g_unk0x05d4ddd0);
				FUN_004232a3(a->unk0x08, 3, 0.0f);
				pThis->unk0x2c = pThis->unk0x14;
				pThis->unk0x28 = 2;
			}
			break;
		case 2:
			if (FUN_0042336a(a->unk0x08, 1.0f)) {
				FUN_004232a3(a->unk0x08, 2, 0.0f);
				pThis->unk0x28 = 3;
			}
			break;
		default:
			if (FUN_0042336a(a->unk0x08, 1.0f))
				FUN_004232a3(a->unk0x08, 2, 0.0f);
			break;
	}
	a->unk0x0c.y = pThis->unk0x2c;
	return 1;
}

// FUNCTION: ISLAND2 0x0066fe1c
int FUN_0066fe1c(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk0066fbb0* pThis = (struct sUnk0066fbb0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0066fe36
int FUN_0066fe36(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk0066fbb0* pThis = (struct sUnk0066fbb0*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0066fe50
int FUN_0066fe50(struct sUnk0041abfe* a, void** b)
{
	struct sUnk0066fbb0* pThis = (struct sUnk0066fbb0*) a;

	*b = &pThis->unk0x28;
	return SAVED_SIZE(struct sUnk0066fbb0, unk0x28);
}

// FUNCTION: ISLAND2 0x0066fe75
int FUN_0066fe75(struct sUnk0041abfe* a, void* b)
{
	struct sUnk0066fbb0* pThis = (struct sUnk0066fbb0*) a;

	memcpy(&pThis->unk0x28, b, SAVED_SIZE(struct sUnk0066fbb0, unk0x28));
	return 1;
}

// Evidence: the frame has room for three words that are not used, one before pData and two behind it.
// FUNCTION: ISLAND2 0x0066feae
struct sUnk0041abfe* FUN_0066feae(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	float dist;
	float range;
	float radius;
	struct sUnk0066fbb0* pThis;

	if (!c) {
		pThis = (struct sUnk0066fbb0*) FUN_0041c028(sizeof(struct sUnk0066fbb0), 1, FILE_NAME, 247);
		pThis->unk0x00.unk0x04 = &g_unk0x008f9b78;
		COPY_POSITION(pThis->unk0x1c, a);
		FUN_00429580(&g_unk0x00975e44[3]);
		pThis->unk0x14 = FUN_00881b65((struct Vector3*) &a->unk0x0c.x, 4.0f, &a->unk0x64);
		FUN_00429580(0);
		pThis->unk0x18 = 160.0f;
	}
	else
		pThis = (struct sUnk0066fbb0*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x28 = 0;
	pThis->unk0x30 = 0.0f;
	pThis->unk0x2c = pThis->unk0x14 + 80.0f;
	FUN_004232a3(a->unk0x08, 4, 0.0f);
	return &pThis->unk0x00;
}

// Evidence: the frame has room for one word that is not used.
// FUNCTION: ISLAND2 0x0066ffd9
void FUN_0066ffd9(struct sUnk00401b8e* a)
{
	int anim;
	struct sUnk0066fbb0* pThis;
	int which;

	if (a->unk0x08) {
		anim = FUN_0042332b(a->unk0x08);
		if (anim != 1) {
			which = (int) FUN_004209ae((float) FUN_0041df61());
			if (which & 1)
				FUN_0042a1a0(g_unk0x05d4ddcc);
			else
				FUN_0042a1a0(g_unk0x05d4ddd0);
			FUN_004232a3(a->unk0x08, 1, 0.0f);
		}
	}
}
