// Lies next to ms\GSMS\c_src\Track.c or ms\GSMS\c_src\SplineBase.cpp. Can hold parts of that, or files without a name.
#include <math.h>
#include <string.h>

#include "Collision.h"
#include "F_CurveMgr.h"
#include "SDAnim.h"
#include "SDPad.h"
#include "Track.h"
#include "unk0041b4e0.h"
#include "unk00421f40.h"
#include "unk00424c90.h"
#include "unk00881810.h"
#include "unk008825b0.h"

#define CROSS_PRODUCT(out, a, b) \
	(out).x = ((a).y * (b).z) - ((a).z * (b).y); \
	(out).y = ((a).z * (b).x) - ((a).x * (b).z); \
	(out).z = ((a).x * (b).y) - ((a).y * (b).x)

struct sUnk00401b8e* g_unk0x05de213c;
struct Vector3 g_unk0x00975228 = { 9.0f, 9.0f, 1.0f };
struct Vector3 g_unk0x00975238 = { 0.14f, 0.83f, 0.0f };
struct Matrix4 g_unk0x00975248 = {
	{ { 1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f } }, 0.0f, 50.0f, 0.0f, 1.0f
};
float g_unk0x00975288 = 2.5f;
float g_unk0x0097528c = 0.8f;
float g_unk0x05de2190;
float g_unk0x05de2194;
int g_unk0x05de219c;

// FUNCTION: ISLAND2 0x008825b0
void FUN_008825b0(int a)
{
	FUN_008820c0(g_unk0x05de2138);
}

// FUNCTION: ISLAND2 0x008825c0
void FUN_008825c0(int a, struct Vector3* b, int c)
{
	struct Matrix4 matrix;

	FUN_00882140(g_unk0x05de2138, 0.0f, &matrix);
	COPY_VECTOR(*b, matrix);
}

// FUNCTION: ISLAND2 0x00882600
void FUN_00882600()
{
}

// FUNCTION: ISLAND2 0x00882610
void FUN_00882610(struct sUnk00401b8e* a, int b, struct sUnk00424c9c* c, int d)
{
}

// FUNCTION: ISLAND2 0x00882620
void FUN_00882620(struct sUnk00401b8e* a)
{
	g_unk0x05de213c = a;
}

// FUNCTION: ISLAND2 0x00882630
void FUN_00882630(int* a, struct Matrix4* b, struct sUnk00424c9c* c, int d)
{
}

// FUNCTION: ISLAND2 0x00882640
unsigned char FUN_00882640(struct sUnk00401b8e* a, int b)
{
	return FUN_008823d0(g_unk0x05de2138, (struct Vector3*) &a->unk0x0c.x);
}

// FUNCTION: ISLAND2 0x00882660
int FUN_00882660(struct sUnk00401b8e* a)
{
	struct Vector3 position;

	COPY_POSITION(position, a);
	return FUN_00882400(g_unk0x05de2138, &position);
}

// FUNCTION: ISLAND2 0x008826a0
void FUN_008826a0(int a, struct Vector3* b, struct Matrix4* c)
{
	struct Matrix4 matrix;
	struct Vector3 front;
	float time;

	COPY_ROW(front, *c, 2);
	time = FUN_008823b0(&front, g_unk0x05de2138);
	FUN_00882140(g_unk0x05de2138, time, &matrix);
	b->x = matrix.m[2][0];
	b->y = matrix.m[2][1];
	b->z = matrix.m[2][2];
	FUN_00881810(b);
}

// FUNCTION: ISLAND2 0x00882710
float FUN_00882710(struct sUnk00401b8e* a)
{
	return FUN_008823b0((struct Vector3*) &a->unk0x0c.x, g_unk0x05de2138);
}

// FUNCTION: ISLAND2 0x00882730
float FUN_00882730(struct Vector3* a)
{
	return FUN_008823b0(a, g_unk0x05de2138);
}

// STUB: ISLAND2 0x00882750
void FUN_00882750()
{
}

// FUNCTION: ISLAND2 0x00882a10
void FUN_00882a10(struct Vector3* a, float b)
{
	FUN_008823b0(a, g_unk0x05de2138);
}

// FUNCTION: ISLAND2 0x00882a30
void FUN_00882a30(struct sUnk00401b8e* a, int b)
{
	struct Vector3 position;
	struct Vector3 front;
	float time;
	float length;

	COPY_POSITION(position, a);
	time = FUN_008823b0(&position, b);
	FUN_00882160(b, time, NULL, &a->unk0x0c, 1);
	COPY_ROW(front, a->unk0x0c, 2);
	COPY_VECTOR(a->unk0x0c, position);
	a->unk0x50 = (float) atan2(front.x, front.z);
	length = (float) sqrt(front.x * front.x + front.z * front.z);
	a->unk0x4c = (float) atan2(-front.y, length);
}

// FUNCTION: ISLAND2 0x00882ad0
void FUN_00882ad0(struct Matrix4* a, struct sUnk00424c9c* b)
{
	struct Matrix4 yaw;
	struct Matrix4 pitch;
	struct Vector3 move;
	float speed;
	int buttons = g_unk0x00975e7c;

	move.x = 0.0f;
	move.y = 0.0f;
	move.z = 0.0f;
	if (buttons & 1) {
		if (buttons & 16) {
			move.x -= g_unk0x00975248.m[0][0];
			move.y -= g_unk0x00975248.m[0][1];
			move.z -= g_unk0x00975248.m[0][2];
		} else {
			g_unk0x00975238.y -= PER_FRAME(0.01f);
		}
	}
	if (buttons & 2) {
		if (buttons & 16) {
			move.x += g_unk0x00975248.m[0][0];
			move.y += g_unk0x00975248.m[0][1];
			move.z += g_unk0x00975248.m[0][2];
		} else {
			g_unk0x00975238.y += PER_FRAME(0.01f);
		}
	}
	if (buttons & 4) {
		if (buttons & 16) {
			g_unk0x00975238.x -= PER_FRAME(0.01f);
		} else {
			move.x += g_unk0x00975248.m[2][0];
			move.y += g_unk0x00975248.m[2][1];
			move.z += g_unk0x00975248.m[2][2];
		}
	}
	if (buttons & 8) {
		if (buttons & 16) {
			g_unk0x00975238.x += PER_FRAME(0.01f);
		} else {
			move.x -= g_unk0x00975248.m[2][0];
			move.y -= g_unk0x00975248.m[2][1];
			move.z -= g_unk0x00975248.m[2][2];
		}
	}
	speed = 5.0f * g_unk0x008a0850;
	move.x *= speed;
	move.y *= speed;
	move.z *= speed;
	g_unk0x00975228.x += PER_FRAME(move.x);
	g_unk0x00975228.y += PER_FRAME(move.y);
	g_unk0x00975228.z += PER_FRAME(move.z);
	FUN_00421f40(&yaw, 0.0f, g_unk0x00975238.y * 5.0f, 0.0f);
	FUN_00421f40(&pitch, g_unk0x00975238.x * 5.0f, 0.0f, 0.0f);
	FUN_004225e5(&g_unk0x00975248, &yaw, &pitch);
	b->unk0x00.x = g_unk0x00975228.x;
	b->unk0x00.y = g_unk0x00975228.y;
	b->unk0x00.z = g_unk0x00975228.z;
	b->unk0x0c = b->unk0x00;
	b->unk0x0c.x += g_unk0x00975248.m[2][0];
	b->unk0x0c.y += g_unk0x00975248.m[2][1];
	b->unk0x0c.z += g_unk0x00975248.m[2][2];
	b->unk0x18.x = g_unk0x00975248.m[1][0];
	b->unk0x18.y = g_unk0x00975248.m[1][1];
	b->unk0x18.z = g_unk0x00975248.m[1][2];
	FUN_00424c9c(a, b);
}

// FUNCTION: ISLAND2 0x00882d60
void FUN_00882d60()
{
	struct Matrix4 matrix;

	FUN_00882ad0(&matrix, &g_unk0x009ccb18);
}

// FUNCTION: ISLAND2 0x00882d80
void FUN_00882d80()
{
	struct sUnk00424c9c camera;
	struct Matrix4 matrix;
	struct Matrix4 heading;
	struct Matrix4 tilt;
	struct sUnk0041f9c9 pad;
	float turn;
	int buttons;

	buttons = FUN_0041f9c9(0, &pad);
	if (!(buttons & 1) && !(buttons & 2)) {
		if (g_unk0x05de2194 > 0.0f)
			g_unk0x05de2194 -= 0.01f;
		if (g_unk0x05de2194 < 0.0f)
			g_unk0x05de2194 += 0.01f;
	} else {
		if (buttons & 1) {
			if (g_unk0x05de2194 < 0.7f)
				g_unk0x05de2194 += 0.01f;
		}
		if (buttons & 2) {
			if (g_unk0x05de2194 > -0.7f)
				g_unk0x05de2194 -= 0.01f;
		}
	}
	if (buttons & 4)
		g_unk0x05de2190 += 0.01f;
	if (buttons & 8)
		g_unk0x05de2190 -= 0.01f;
	g_unk0x00975228.x += g_unk0x00975248.m[2][0] * g_unk0x0097528c;
	g_unk0x00975228.y += g_unk0x00975248.m[2][1] * g_unk0x0097528c;
	g_unk0x00975228.z += g_unk0x00975248.m[2][2] * g_unk0x0097528c;
	turn = g_unk0x05de2194 * 0.01f;
	if (fabs(turn) > 0.0001f)
		g_unk0x00975288 -= turn;
	FUN_00421f40(&heading, 0.0f, g_unk0x00975288, 0.0f);
	FUN_00421f40(&tilt, g_unk0x05de2190, 0.0f, g_unk0x05de2194);
	FUN_004225e5(&g_unk0x00975248, &heading, &tilt);
	g_unk0x00975238.x = g_unk0x05de2190;
	g_unk0x00975238.y = g_unk0x00975288;
	camera.unk0x00.x = g_unk0x00975228.x;
	camera.unk0x00.y = g_unk0x00975228.y;
	camera.unk0x00.z = g_unk0x00975228.z;
	camera.unk0x0c = camera.unk0x00;
	camera.unk0x0c.x += g_unk0x00975248.m[2][0];
	camera.unk0x0c.y += g_unk0x00975248.m[2][1];
	camera.unk0x0c.z += g_unk0x00975248.m[2][2];
	camera.unk0x18.x = g_unk0x00975248.m[1][0];
	camera.unk0x18.y = g_unk0x00975248.m[1][1];
	camera.unk0x18.z = g_unk0x00975248.m[1][2];
	FUN_00424c9c(&matrix, &camera);
}

// FUNCTION: ISLAND2 0x00882fd0
void FUN_00882fd0()
{
	if (g_unk0x05de219c)
		FUN_00882d80();
	else
		FUN_00882d60();
}

// FUNCTION: ISLAND2 0x00882ff0
void cUnk88da58::FUN_008837e0(struct Matrix4* a, struct Vector3* b, float c)
{
}

// FUNCTION: ISLAND2 0x00883000
void cUnk88da58::FUN_00883cc0(struct Vector3* a, float b)
{
}

// STUB: ISLAND2 0x00883010
void cUnk88da58::FUN_008833e0(struct Matrix4* a, float b)
{
}

// STUB: ISLAND2 0x008833e0
void cUnk88da4c::FUN_008833e0(struct Matrix4* a, float b)
{
}

// STUB: ISLAND2 0x008837e0
void cUnk88da4c::FUN_008837e0(struct Matrix4* a, struct Vector3* b, float c)
{
}

// STUB: ISLAND2 0x00883cc0
void cUnk88da4c::FUN_00883cc0(struct Vector3* a, float b)
{
}

// Sorts the points by their first coordinate.
// FUNCTION: ISLAND2 0x00883ed0
void cUnk88da78::FUN_00883ed0()
{
	struct Vector3 point;
	int swapped;
	int i;

	do {
		swapped = 0;
		for (i = 0; i < unk0x14 - 1; i++) {
			if (unk0x18[i].x > unk0x18[i + 1].x) {
				point = unk0x18[i];
				unk0x18[i] = unk0x18[i + 1];
				unk0x18[i + 1] = point;
				swapped = 1;
			}
		}
	} while (swapped);
}
