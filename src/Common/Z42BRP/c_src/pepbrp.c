#include <math.h>
#include <string.h>

#include "Collision.h"
#include "Common/Z42BRP/c_hdrs/pepbrp.h"
#include "Common/Z42BRP/c_hdrs/unk007ce6a0.h"
#include "DrawHUD.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SGGen.h"
#include "unk00412d60.h"
#include "unk00414d00.h"
#include "unk0041aa00.h"
#include "unk0041b4e0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk00881810.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z42BRP\\c_src\\pepbrp.c"

// Evidence: the first factor is loaded before the second, which shows its parentheses (docs/matching.md).
#define SQUARE(value) ((value) * (value))
#define SCALED(value, factor) ((value) * (factor))

struct sUnk0041af55 g_unk0x0093df78 = {FUN_007d06d8, FUN_007d1984, FUN_007d1dc5, FUN_007d199e, FUN_007d19ff, FUN_007d19da};
int g_unk0x0093df90 = 1;
float g_unk0x05d50d58;
int g_unk0x05d50d5c;
int g_unk0x05d50d60;

// FUNCTION: ISLAND2 0x007d04e0
void FUN_007d04e0(struct sUnk00401b8e* a)
{
	char mode;
	struct Vector3 up;
	struct Vector3 from;
	struct Vector3 side;
	struct Vector3 offset;
	struct sUnk00424c9c* camera;

	up.x = 0.0f;
	up.y = 1.0f;
	up.z = 0.0f;
	camera = &g_unk0x009ccb18;
	mode = 0;
	from.x = from.z = 0.0f;
	from.y = a->unk0x0c.y + 15.625f;
	COPY_POSITION(side, a);
	offset.x = from.x - side.x;
	offset.y = from.y - side.y;
	offset.z = from.z - side.z;
	offset.x *= 0.8f;
	offset.y *= 0.8f;
	offset.z *= 0.8f;
	side.x = up.y * offset.z - up.z * offset.y;
	side.y = up.z * offset.x - up.x * offset.z;
	side.z = up.x * offset.y - up.y * offset.x;
	side.x *= 0.08f;
	side.y *= 0.08f;
	side.z *= 0.08f;
	offset.x += side.x;
	offset.y += side.y;
	offset.z += side.z;
	camera->unk0x00.x = offset.x + a->unk0x0c.x;
	camera->unk0x00.y = offset.y + a->unk0x0c.y;
	camera->unk0x00.z = offset.z + a->unk0x0c.z;
	FUN_0041b60e(camera, g_unk0x009ccb08, g_unk0x009ccb10, mode);
}

// FUNCTION: ISLAND2 0x007d0656
unsigned char FUN_007d0656(int a, struct sUnk00401b8e* b)
{
	struct sUnk007d06d8* pepper;

	pepper = (struct sUnk007d06d8*) FUN_0086d629(b->unk0x5c);
	if (a == 1)
		return pepper->unk0x8a;
	if (a == 2)
		return pepper->unk0x8b;
	if (a == 3)
		return pepper->unk0x8c;
	if (a == 4)
		return pepper->unk0x8d;
	if (a == 5)
		return pepper->unk0x8e;
	return 0;
}

// Unproven: the parentheses around the height. The copy through the floating point unit shows them, but not the macro they belong to.
// FUNCTION: ISLAND2 0x007d06d8
int FUN_007d06d8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk007d06d8* pThis = (struct sUnk007d06d8*) b;
	struct sUnk00401b8e* object;
	struct Vector3 upDir;
	struct Vector3 vFloor;
	struct Vector3 step;
	struct Vector3 normal;
	float dFall;
	float cosine1;
	struct Vector3 pepPos;
	float timeSq;
	struct Matrix4 matrix;
	float gain;
	int camMoved;
	struct Vector3 highPos;
	struct Vector3 place;
	struct Vector3 aheadVec;
	struct Vector3 hitPos;
	float climb;
	int turned;
	float turn;

	camMoved = 0;
	upDir.x = 0.0f;
	upDir.y = 1.0f;
	upDir.z = 0.0f;
	object = 0;
	COPY_POSITION(pepPos, a);
	COPY_ROW(aheadVec, a->unk0x0c, 2);
	COPY_ROW(vFloor, a->unk0x0c, 1);
	FUN_0042a0d0(&pepPos, &aheadVec, &vFloor);
	if (pThis->unk0x94 > 0.0f) {
		pThis->unk0x94 -= PER_FRAME(1.0f);
		FUN_007d04e0(a);
		FUN_004232a3(a->unk0x08, 58, 0.0f);
		return 1;
	}
	if (g_unk0x0093df90 == 1) {
		camMoved = 1;
		g_unk0x0093df90 = 0;
	}
	if (!pThis->unk0x8e)
		FUN_007d17b4(pThis, a);
	if (!pThis->unk0x6c && pThis->unk0x70)
		FUN_004232a3(a->unk0x08, 58, 0.0f);
	if (pThis->unk0x6c && !pThis->unk0x70 && !pThis->unk0x89)
		FUN_004232a3(a->unk0x08, 36, 0.0f);
	pThis->unk0x7c = pThis->unk0x78;
	pThis->unk0x78 += pThis->unk0x74;
	pThis->unk0x78 = fmod(pThis->unk0x78, 2 * PI);
	COPY_POSITION(pepPos, a);
	pThis->unk0x60 = pepPos;
	FUN_007d172b(&pepPos, pThis->unk0x78, pThis->unk0x14);
	if (pThis->unk0x89) {
		pThis->unk0x9c += PER_FRAME(0.1f);
		gain = SCALED(pThis->unk0x5c, pThis->unk0x9c);
		pThis->unk0xac = gain + pThis->unk0xa8;
		timeSq = SQUARE(pThis->unk0x9c);
		dFall = SCALED(pThis->unk0x5c, timeSq) * 0.5f;
		climb = SCALED(pThis->unk0xac, pThis->unk0x9c);
		pThis->unk0xa4 = climb + pThis->unk0xa0 + dFall;
		pepPos.y = pThis->unk0xa4;
		camMoved = 1;
	}
	else {
		highPos.x = pepPos.x;
		highPos.y = pepPos.y;
		highPos.z = pepPos.z;
		highPos.y += 2.4f;
		vFloor.x = 0.0f;
		vFloor.y = -80.0f;
		vFloor.z = 0.0f;
		object = FUN_00428210(a, &highPos, &vFloor, &normal, &hitPos, 3, 0.16f, 0.4f);
		if (object && object != &g_unk0x00975e44[15] && object != &g_unk0x00975e44[16] && object != &g_unk0x00975e44[73] && object != &g_unk0x00975e44[74] && object != &g_unk0x00975e44[75] && object != &g_unk0x00975e44[88] && object != &g_unk0x00975e44[89] && object != &g_unk0x00975e44[76])
			pepPos.y = hitPos.y;
	}
	step.x = pepPos.x - pThis->unk0x60.x;
	step.y = pepPos.y - pThis->unk0x60.y;
	step.z = pepPos.z - pThis->unk0x60.z;
	if (!pThis->unk0x89) {
		aheadVec.x = step.x;
		aheadVec.y = step.y;
		aheadVec.z = step.z;
		FUN_00881810(&aheadVec);
		cosine1 = upDir.x * aheadVec.x + upDir.y * aheadVec.y + upDir.z * aheadVec.z;
		if ((float) cos(PI / 4) < cosine1)
			step.y /= 10.0f;
		if (-(float) cos(PI / 4) > cosine1)
			step.y = 0.0f;
	}
	object = FUN_00428210(a, &pThis->unk0x60, &step, &normal, &hitPos, 3, 0.08f, 0.4f);
	if (object && object != &g_unk0x00975e44[15] && object != &g_unk0x00975e44[16]) {
		COPY_ROW(aheadVec, a->unk0x0c, 2);
		cosine1 = aheadVec.x * normal.x + aheadVec.y * normal.y + aheadVec.z * normal.z;
		if (cosine1 < 0.0f) {
			cosine1 = upDir.x * normal.x + upDir.y * normal.y + upDir.z * normal.z;
			if ((float) cos(PI / 4) > cosine1) {
				pThis->unk0x78 = pThis->unk0x7c;
				pThis->unk0x74 = 0.0f;
				pepPos.x = pThis->unk0x60.x;
				pepPos.z = pThis->unk0x60.z;
				FUN_004232a3(a->unk0x08, 58, 0.0f);
			}
		}
	}
	COPY_VECTOR(a->unk0x0c, pepPos);
	turn = pThis->unk0x74;
	turned = pThis->unk0x8f ^ pThis->unk0x90;
	if (turned)
		turn += PI;
	if (turn != 0.0f) {
		struct Matrix4 mat;

		memcpy(&mat, &a->unk0x0c, sizeof(struct Matrix4));
		FUN_00421f40(&matrix, 0.0f, turn, 0.0f);
		FUN_004225e5(&a->unk0x0c, &mat, &matrix);
		camMoved = 1;
	}
	highPos.x = pepPos.x;
	highPos.y = pepPos.y;
	highPos.z = pepPos.z;
	highPos.y += 2.4f;
	vFloor.x = 0.0f;
	vFloor.y = -80.0f;
	vFloor.z = 0.0f;
	object = FUN_00428210(a, &highPos, &vFloor, &normal, &hitPos, 3, 0.16f, 0.4f);
	if (object == &g_unk0x00975e44[15]) {
		pThis->unk0x8a = 1;
		COPY_VECTOR(place, g_unk0x00975e44[28].unk0x0c);
		FUN_00429ff0(g_unk0x05d50c74, &place.x);
	}
	if (object == &g_unk0x00975e44[16]) {
		pThis->unk0x8b = 1;
		COPY_VECTOR(place, g_unk0x00975e44[29].unk0x0c);
		FUN_00429ff0(g_unk0x05d50c74, &place.x);
	}
	if (object == &g_unk0x00975e44[38]) {
		pThis->unk0x8c = 1;
		COPY_VECTOR(place, g_unk0x00975e44[38].unk0x0c);
	}
	if (object == &g_unk0x00975e44[34])
		pThis->unk0x8d = 1;
	if (object == &g_unk0x00975e44[39]) {
		struct Vector3 offset;

		if (pThis->unk0x8e != 1) {
			pThis->unk0x8e = 1;
			FUN_0042a1a0(g_unk0x05d50cd8);
		}
		a->unk0x0c.x = g_unk0x00975e44[39].unk0x0c.x;
		a->unk0x0c.z = g_unk0x00975e44[39].unk0x0c.z;
		pThis->unk0x74 = 0.0f;
		g_unk0x05d50d5c = 1;
		FUN_004232a3(a->unk0x08, 58, 0.0f);
		COPY_VECTOR(offset, g_unk0x00975e44[39].unk0x0c);
		FUN_00429ff0(g_unk0x05d50d24, &offset.x);
		camMoved = 1;
	}
	if (object && object != &g_unk0x00975e44[15] && object != &g_unk0x00975e44[16] && object != &g_unk0x00975e44[73] && object != &g_unk0x00975e44[74] && object != &g_unk0x00975e44[75] && object != &g_unk0x00975e44[88] && object != &g_unk0x00975e44[89] && object != &g_unk0x00975e44[76]) {
		if (pThis->unk0x89) {
			if (pepPos.y <= hitPos.y) {
				pThis->unk0x89 = 0;
				pepPos.x = hitPos.x;
				pepPos.y = hitPos.y;
				pepPos.z = hitPos.z;
				if (pThis->unk0x74 == 0.0f)
					FUN_004232a3(a->unk0x08, 58, 0.0f);
				else
					FUN_004232a3(a->unk0x08, 36, 0.0f);
			}
		}
		else
			pepPos.y = hitPos.y;
		a->unk0x0c.y = pepPos.y;
		if (object == &g_unk0x00975e44[15])
			pThis->unk0x8a = 1;
		if (object == &g_unk0x00975e44[16])
			pThis->unk0x8b = 1;
		if (pThis->unk0x60.y - a->unk0x0c.y > 3.125f && !pThis->unk0x89) {
			pThis->unk0x9c = 0.0f;
			pThis->unk0xa8 = 0.0f;
			pThis->unk0x89 = 1;
			a->unk0x0c.y = pThis->unk0x60.y;
			FUN_0042a1a0(g_unk0x05d50c78);
			pThis->unk0xa0 = (a->unk0x0c.y);
		}
	}
	if (a->unk0x0c.y < 0.625f) {
		pThis->unk0x78 = pThis->unk0x18;
		memcpy(&a->unk0x0c, &pThis->unk0x1c, sizeof(struct Matrix4));
		pThis->unk0x89 = 0;
		pThis->unk0x90 = 1;
		pThis->unk0x8f = 1;
		pThis->unk0x74 = 0.0f;
		FUN_004232a3(a->unk0x08, 58, 0.0f);
		g_unk0x05d50d60 = 1;
		pThis->unk0x8a = 0;
		pThis->unk0x8b = 0;
		pThis->unk0x8c = 0;
		pThis->unk0x8d = 0;
		pThis->unk0x98 = 30.0f;
		if (pThis->unk0xb0 != 1) {
			pThis->unk0xb0 = 1;
			pThis->unk0xb1 = 8;
		}
	}
	if (!pThis->unk0x89) {
		pThis->unk0x88 = FUN_0042336a(a->unk0x08, 1.0f);
		if (FUN_0042332b(a->unk0x08) == 36) {
			if (FUN_0042333f(a->unk0x08) >= 15.0f && FUN_0042333f(a->unk0x08) <= 16.0f)
				FUN_0042a1a0(g_unk0x05d50cf0);
			if (FUN_0042333f(a->unk0x08) >= 5.0f && FUN_0042333f(a->unk0x08) <= 6.0f)
				FUN_0042a1a0(g_unk0x05d50cf4);
		}
		else if (pThis->unk0x74 != 0.0f)
			FUN_004232a3(a->unk0x08, 36, 0.0f);
	}
	else
		pThis->unk0x88 = FUN_0042336a(a->unk0x08, 2.0f);
	if (pThis->unk0x74 != 0.0f) {
		if (pThis->unk0x88) {
			FUN_004232a3(a->unk0x08, 36, 0.0f);
			pThis->unk0x88 = 0;
		}
	}
	else if (pThis->unk0x88) {
		FUN_004232a3(a->unk0x08, 58, 0.0f);
		pThis->unk0x88 = 0;
	}
	if (a->unk0x0c.y != pThis->unk0x60.y)
		camMoved = 1;
	if (camMoved)
		FUN_007d04e0(a);
	if (pThis->unk0xb1 > 0) {
		int i = pThis->unk0xb0 * 24;

		i -= i / (pThis->unk0xb0 * 8) * ((pThis->unk0xb0 * 8) - pThis->unk0xb1);
		pThis->unk0xb1--;
	}
	else
		pThis->unk0xb0 = 0;
	return 1;
}

// FUNCTION: ISLAND2 0x007d172b
void FUN_007d172b(struct Vector3* a, float b, float c)
{
	float height;
	struct Vector3 dir;

	height = a->y;
	dir.x = sin(b);
	dir.y = 0.0f;
	dir.z = cos(b);
	a->x = dir.x * c;
	a->y = dir.y * c;
	a->z = dir.z * c;
	a->y = height;
}

// Unproven: the parentheses around the height. The copy through the floating point unit shows them, but not the macro they belong to.
// FUNCTION: ISLAND2 0x007d17b4
void FUN_007d17b4(struct sUnk007d06d8* a, struct sUnk00401b8e* b)
{
	a->unk0x70 = a->unk0x6c;
	a->unk0x6c = 0;
	a->unk0x74 = 0.0f;
	a->unk0x90 = a->unk0x8f;
	if (g_unk0x00975e7c & 1 || g_unk0x00975e7c & 2) {
		if (g_unk0x00975e7c & 1) {
			a->unk0x6c |= 1;
			a->unk0x8f = 1;
			a->unk0x74 = PER_FRAME(-0.019198518f);
		}
		else if (g_unk0x00975e7c & 2) {
			a->unk0x6c |= 2;
			a->unk0x8f = 2;
			a->unk0x74 = PER_FRAME(0.019198518f);
		}
		else
			a->unk0x74 = 0.0f;
	}
	else if (g_unk0x00975e88.unk0x04) {
		if (g_unk0x00975e88.unk0x04 < 0) {
			a->unk0x6c |= 1;
			a->unk0x8f = 1;
			a->unk0x74 = PER_FRAME(-0.019198518f);
		}
		else if (g_unk0x00975e88.unk0x04 > 0) {
			a->unk0x6c |= 2;
			a->unk0x8f = 2;
			a->unk0x74 = PER_FRAME(0.019198518f);
		}
		else
			a->unk0x74 = 0.0f;
	}
	if (!a->unk0x89 && (g_unk0x00975e88.unk0x00 & 0x20 || g_unk0x00975e88.unk0x00 & 0x10)) {
		a->unk0x89 = 1;
		FUN_004232a3(b->unk0x08, 2, 0.0f);
		a->unk0x9c = 0.0f;
		a->unk0xa8 = 23.0f;
		FUN_0042a1a0(g_unk0x05d50c7c);
		a->unk0xa0 = (b->unk0x0c.y);
	}
}

// FUNCTION: ISLAND2 0x007d1984
int FUN_007d1984(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007d06d8* pThis = (struct sUnk007d06d8*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x007d199e
int FUN_007d199e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk007d06d8* pThis = (struct sUnk007d06d8*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x007d19da
int FUN_007d19da(struct sUnk0041abfe* a, void** b)
{
	struct sUnk007d06d8* pThis = (struct sUnk007d06d8*) a;

	*b = &pThis->unk0x60;
	return SAVED_SIZE(struct sUnk007d06d8, unk0x60);
}

// FUNCTION: ISLAND2 0x007d19ff
int FUN_007d19ff(struct sUnk0041abfe* a, void* b)
{
	struct sUnk007d06d8* pThis = (struct sUnk007d06d8*) a;

	memcpy(&pThis->unk0x60, b, SAVED_SIZE(struct sUnk007d06d8, unk0x60));
	return 1;
}

// FUNCTION: ISLAND2 0x007d1a38
struct sUnk0041abfe* FUN_007d1a38(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk007d06d8* pThis;
	struct Vector3 pos;

	pos.x = 0.0f;
	pos.y = 0.0f;
	pos.z = 0.0f;
	if (!c) {
		struct sUnk0044406e* actor;

		actor = a->unk0x5c;
		actor->unk0x10 = FUN_00447a0f(1, a, -2);
		FUN_00446ec6(actor->unk0x10, 0.016666666f);
		FUN_00446796(actor->unk0x10, 0.0f);
		FUN_00446fe4(actor->unk0x10, DEGREES(30));
		FUN_0044706a(actor->unk0x10, 0.2f);
		FUN_0044708d(actor->unk0x10, 0.75f);
		FUN_004470f6(actor->unk0x10, 0.25f);
	}
	if (!c) {
		pThis = (struct sUnk007d06d8*) FUN_0041c028(sizeof(struct sUnk007d06d8), 1, FILE_NAME, 887);
		pThis->unk0x00.unk0x04 = &g_unk0x0093df78;
		pThis->unk0x14 = ((struct sUnk00429720*) g_unk0x00975e44[14].unk0x58)->unk0x24 * 0.465f;
		g_unk0x05d50d58 = pThis->unk0x14;
		COPY_POSITION(pos, a);
		pThis->unk0x7c = atan2(pos.x, pos.z);
		pThis->unk0x78 = pThis->unk0x7c;
		pThis->unk0x18 = pThis->unk0x78;
		FUN_007d172b(&pos, pThis->unk0x78, pThis->unk0x14);
		COPY_VECTOR(a->unk0x0c, pos);
		pThis->unk0x60 = pos;
		memcpy(&pThis->unk0x1c, &a->unk0x0c, sizeof(struct Matrix4));
		pThis->unk0x5c = -10.0f;
	}
	else {
		pThis = (struct sUnk007d06d8*) c;
		pThis->unk0x78 = pThis->unk0x18;
		memcpy(&a->unk0x0c, &pThis->unk0x1c, sizeof(struct Matrix4));
		pThis->unk0x89 = 0;
		pThis->unk0x90 = 1;
		pThis->unk0x8f = 1;
		FUN_007d04e0(a);
		pThis->unk0x8a = 0;
		pThis->unk0x8b = 0;
		pThis->unk0x8c = 0;
		pThis->unk0x8d = 0;
	}
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x6c = 0;
	pThis->unk0x70 = 0;
	pThis->unk0x74 = 0.0f;
	pThis->unk0x8f = 1;
	pThis->unk0x90 = 1;
	pThis->unk0x89 = 0;
	pThis->unk0x8a = 0;
	pThis->unk0x8b = 0;
	pThis->unk0x8c = 0;
	pThis->unk0x8d = 0;
	pThis->unk0x8e = 0;
	pThis->unk0x98 = -1.0f;
	g_unk0x05d50d60 = 0;
	g_unk0x05d50d5c = 0;
	pThis->unk0x94 = 15.0f;
	a->unk0x60 |= 0x40;
	FUN_004232a3(a->unk0x08, 58, 0.0f);
	pThis->unk0x88 = 0;
	pThis->unk0xb0 = 0;
	pThis->unk0xb1 = 0;
	FUN_00447297(a->unk0x5c->unk0x10, a, 0);
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x007d1dc5
int FUN_007d1dc5(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007d06d8* pThis = (struct sUnk007d06d8*) b;

	FUN_0041c050(b);
	return 1;
}
