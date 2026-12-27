// No assert names this file.
#include <math.h>

#include "Collision.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SGVehic.h"
#include "unk0042b6c0.h"
#include "unk00878340.h"
#include "unk00881810.h"
#include "unk008819f0.h"
#include "Common/Z01BPK/c_hdrs/skate.h"

struct sUnk0041af55 g_unk0x00974cc8 = {FUN_00878b9a, FUN_00878bbc, FUN_00878c5e, FUN_00878bd6, FUN_00878c12, FUN_00878bf8};

// Turns an actor to lie on the ground, which is measured at its sides, at its back and at its front.
// Evidence: the factor 1.0 is in the code, here and in FUN_00878867.
// FUNCTION: ISLAND2 0x00878340
void FUN_00878340(struct sUnk00401b8e* a)
{
	struct Vector3 ray;
	struct sUnk00401b8e* gotLeft = 0;
	float h;
	float dot;
	struct Vector3 nVec;
	struct sUnk00401b8e* hasRight = 0;
	struct sUnk00401b8e* onBack = 0;
	struct sUnk00401b8e* onFront = 0;
	struct Vector3 vUp;
	struct Vector3 surface;
	struct Vector3 leftSide;
	struct Vector3 xAxis;
	struct Vector3 backPos;
	struct Vector3 forward;

	ray.x = 0.0f;
	ray.y = -5.0f;
	ray.z = 0.0f;
	leftSide.x = a->unk0x0c.x - a->unk0x0c.m[0][0] * 1.0f;
	leftSide.z = a->unk0x0c.z - a->unk0x0c.m[0][2] * 1.0f;
	leftSide.y = a->unk0x0c.y + 1.0f;
	h = FUN_00881a12(&leftSide, 4.0f);
	if (h > -1000.0f)
		ray.y = h - leftSide.y;
	else
		ray.y = -5.0f;
	gotLeft = FUN_00428a60(a, &leftSide, &ray, &nVec, &surface, 3);
	if (gotLeft)
		leftSide.y = surface.y;
	else if (h > -1000.0f)
		leftSide.y = h;
	else
		leftSide.y = a->unk0x0c.y;
	ray.x = 0.0f;
	ray.y = -5.0f;
	ray.z = 0.0f;
	xAxis.x = a->unk0x0c.x + a->unk0x0c.m[0][0] * 1.0f;
	xAxis.z = a->unk0x0c.z + a->unk0x0c.m[0][2] * 1.0f;
	xAxis.y = a->unk0x0c.y + 1.0f;
	h = FUN_00881a12(&xAxis, 4.0f);
	if (h > -1000.0f)
		ray.y = h - xAxis.y;
	else
		ray.y = -5.0f;
	hasRight = FUN_00428a60(a, &xAxis, &ray, &nVec, &surface, 3);
	if (hasRight)
		xAxis.y = surface.y;
	else if (h > -1000.0f)
		xAxis.y = h;
	else
		xAxis.y = a->unk0x0c.y;
	FUN_0042b930(&leftSide, &xAxis, 0xffffffff, 0xff000000);
	xAxis.x = xAxis.x - leftSide.x;
	xAxis.y = xAxis.y - leftSide.y;
	xAxis.z = xAxis.z - leftSide.z;
	ray.x = 0.0f;
	ray.y = -5.0f;
	ray.z = 0.0f;
	backPos.x = a->unk0x0c.x - a->unk0x0c.m[2][0] * 1.0f;
	backPos.z = a->unk0x0c.z - a->unk0x0c.m[2][2] * 1.0f;
	backPos.y = a->unk0x0c.y + 1.0f;
	h = FUN_00881a12(&backPos, 4.0f);
	if (h > -1000.0f)
		ray.y = h - backPos.y;
	else
		ray.y = -5.0f;
	onBack = FUN_00428a60(a, &backPos, &ray, &nVec, &surface, 3);
	if (onBack)
		backPos.y = surface.y;
	else if (h > -1000.0f)
		backPos.y = h;
	else
		backPos.y = a->unk0x0c.y;
	ray.x = 0.0f;
	ray.y = -5.0f;
	ray.z = 0.0f;
	forward.x = a->unk0x0c.x + a->unk0x0c.m[2][0] * 1.0f;
	forward.z = a->unk0x0c.z + a->unk0x0c.m[2][2] * 1.0f;
	forward.y = a->unk0x0c.y + 1.0f;
	h = FUN_00881a12(&forward, 4.0f);
	if (h > -1000.0f)
		ray.y = h - forward.y;
	else
		ray.y = -5.0f;
	onFront = FUN_00428a60(a, &forward, &ray, &nVec, &surface, 3);
	if (onFront)
		forward.y = surface.y;
	else if (h > -1000.0f)
		forward.y = h;
	else
		forward.y = a->unk0x0c.y;
	FUN_0042b930(&backPos, &forward, 0xffff0000, 0xff00ff00);
	forward.x = forward.x - backPos.x;
	forward.y = forward.y - backPos.y;
	forward.z = forward.z - backPos.z;
	FUN_00881810(&forward);
	FUN_00881810(&xAxis);
	vUp.x = forward.y * xAxis.z - forward.z * xAxis.y;
	vUp.y = forward.z * xAxis.x - forward.x * xAxis.z;
	vUp.z = forward.x * xAxis.y - forward.y * xAxis.x;
	forward.x = (float) sin(a->unk0x50);
	forward.y = 0.0f;
	forward.z = (float) cos(a->unk0x50);
	dot = vUp.x * forward.x + vUp.y * forward.y + vUp.z * forward.z;
	forward.x = forward.x - dot * vUp.x;
	forward.y = forward.y - dot * vUp.y;
	forward.z = forward.z - dot * vUp.z;
	FUN_00881810(&forward);
	xAxis.x = vUp.y * forward.z - vUp.z * forward.y;
	xAxis.y = vUp.z * forward.x - vUp.x * forward.z;
	xAxis.z = vUp.x * forward.y - vUp.y * forward.x;
	a->unk0x0c.m[0][0] = xAxis.x;
	a->unk0x0c.m[0][1] = xAxis.y;
	a->unk0x0c.m[0][2] = xAxis.z;
	a->unk0x0c.m[1][0] = vUp.x;
	a->unk0x0c.m[1][1] = vUp.y;
	a->unk0x0c.m[1][2] = vUp.z;
	a->unk0x0c.m[2][0] = forward.x;
	a->unk0x0c.m[2][1] = forward.y;
	a->unk0x0c.m[2][2] = forward.z;
}

// Unproven: the parentheses around the position of the stick and the speed.
// FUNCTION: ISLAND2 0x00878867
void FUN_00878867(struct sUnk00878867* a, struct sUnk00401b8e* b, int c)
{
	int anim = 0;
	int playerAnim = 0;
	struct Vector3 p;

	COPY_POSITION(p, b);
	if (a->unk0x00 == 32 && c != 32) {
		if (g_unk0x00975e7c & 128
			&& ((a->unk0x08 < -20 && a->unk0x10 < -20 && c == 102)
				|| (a->unk0x08 < -20 && a->unk0x10 < 20 && a->unk0x10 > -20 && c == 10)
				|| (a->unk0x08 < 20 && a->unk0x08 > -20 && a->unk0x10 > 20 && c == 82)
				|| (a->unk0x08 > 20 && a->unk0x10 < 20 && a->unk0x10 > -20 && c == 15)
				|| (a->unk0x08 > 20 && a->unk0x10 < -20 && c == 84))) {
			if (a->unk0x4c < 128.0f)
				a->unk0x4c += PER_FRAME(a->unk0x28);
			else
				a->unk0x4c = 128.0f;
		}
		else if (a->unk0x4c > 0.0f)
			a->unk0x4c -= PER_FRAME(a->unk0x28);
		a->unk0x48 = a->unk0x4c * 1.0f / 128.0f;
		a->unk0x40 = FUN_00423353(b->unk0x08);
		a->unk0x40 = (a->unk0x40) * a->unk0x48;
		a->unk0x44 = FUN_00423353(g_unk0x00975e44[g_unk0x05de1e7c].unk0x08);
		a->unk0x44 = (a->unk0x44) * a->unk0x48;
		FUN_0042324d(g_unk0x00975e44[g_unk0x05de1e7c].unk0x08, a->unk0x44);
		FUN_0042324d(b->unk0x08, a->unk0x40);
	}
	if (g_unk0x00975e7c & 128 && c == 32) {
		if (a->unk0x08 < -20 && a->unk0x10 < -20) {
			anim = 102;
			a->unk0x28 = 4.0f;
		}
		if (a->unk0x08 < -20 && a->unk0x10 < 20 && a->unk0x10 > -20) {
			anim = 10;
			a->unk0x28 = 4.0f;
		}
		if (a->unk0x08 < 20 && a->unk0x08 > -20 && a->unk0x10 > 20) {
			anim = 82;
			playerAnim = 5;
			a->unk0x28 = 8.0f;
		}
		if (a->unk0x08 > 20 && a->unk0x10 < 20 && a->unk0x10 > -20) {
			anim = 15;
			a->unk0x28 = 4.0f;
		}
		if (a->unk0x08 > 20 && a->unk0x10 < -20) {
			anim = 84;
			a->unk0x28 = 4.0f;
		}
	}
	if (anim)
		FUN_004232a3(b->unk0x08, anim, 0.0f);
	if (playerAnim)
		FUN_004232a3(g_unk0x00975e44[g_unk0x05de1e7c].unk0x08, playerAnim, 0.0f);
}

// The behaviour of the skateboard, which is in the file of its zone.
// FUNCTION: ISLAND2 0x00878b9a
int FUN_00878b9a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	FUN_007eb09d(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x00878bbc
int FUN_00878bbc(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	FUN_007ecb5d(a, b);
	return 1;
}

// FUNCTION: ISLAND2 0x00878bd6
int FUN_00878bd6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	FUN_007eceb0(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x00878bf8
int FUN_00878bf8(struct sUnk0041abfe* a, void** b)
{
	FUN_007eceec(a, b);
	return 1;
}

// FUNCTION: ISLAND2 0x00878c12
int FUN_00878c12(struct sUnk0041abfe* a, void* b)
{
	FUN_007ecf11(a, b);
	return 1;
}

// FUNCTION: ISLAND2 0x00878c2c
struct sUnk0041abfe* FUN_00878c2c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk0041abfe* pThis;

	return FUN_007ecf4d(a, b, c, d, e, f);
}

// FUNCTION: ISLAND2 0x00878c5e
int FUN_00878c5e(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	FUN_0041c050(b);
	return 1;
}
