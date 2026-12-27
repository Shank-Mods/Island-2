// Lies next to ms\FX_Bricks\c_src\TBrick.c or ms\FX_Bricks\c_src\TBrickModel.c. Can hold parts of that, or files without a name.
#include "BrickFX_Manager.h"
#include "Bricks.h"
#include "Effects.h"
#include "TBrick.h"
#include "unk00421f40.h"
#include "unk00431ea0.h"
#include "unk0041b4e0.h"

#define PI 3.1415927f

// Brings an angle back between minus half a turn and half a turn.
#define WRAP_ANGLE(angle) \
	if ((angle) > PI) \
		(angle) -= 2 * PI; \
	else if ((angle) < -PI) \
		(angle) += 2 * PI

// The squares of the distances at which a brick gets less detail.
#define FULL_DETAIL_DISTANCE 1280.0f
#define HALF_DETAIL_DISTANCE 7200.0f

char g_unk0x05d290e4;
char g_unk0x008a5c68 = 2;

// Turns a brick. b is an angle for each axis, followed by what is added to it.
// Unproven: the array instead of two matrices.
// FUNCTION: ISLAND2 0x00431ea0
void FUN_00431ea0(struct sUnk00431e40* a, struct Vector3* b)
{
	struct Matrix4 matrices[2];

	b[0].x += b[1].x;
	b[0].y += b[1].y;
	b[0].z += b[1].z;
	WRAP_ANGLE(b[0].x);
	WRAP_ANGLE(b[0].y);
	WRAP_ANGLE(b[0].z);
	FUN_00421f40(&matrices[0], b[0].x, b[0].y, b[0].z);
	matrices[1] = a->unk0x5c;
	FUN_004225e5(&a->unk0x5c, &matrices[0], &matrices[1]);
}

// FUNCTION: ISLAND2 0x00431fc0
void FUN_00431fc0(struct sUnk00431e40* a, struct Vector3* b)
{
	a->unk0x5c.x += b->x;
	a->unk0x5c.y += b->y;
	a->unk0x5c.z += b->z;
}

// FUNCTION: ISLAND2 0x00432000
void FUN_00432000(struct sUnk00431e40* a)
{
	if (a->unk0xdc) {
		FUN_00422878(&a->unk0x5c);
		FUN_00431ea0(a, a->unk0xf4);
		FUN_00431fc0(a, &a->unk0x00.unk0x3c);
		FUN_00431ea0(a, a->unk0x124);
		FUN_00431fc0(a, &a->unk0x13c);
		FUN_00431ea0(a, a->unk0x10c);
		a->unk0x148 = *(struct Vector3*) &a->unk0x5c.x;
		FUN_00431fc0(a, &a->unk0x160);
		a->unk0xdc = 0;
	}
}

// FUNCTION: ISLAND2 0x00432090
void FUN_00432090(struct sUnk00431e40* a, struct Vector3 b)
{
	a->unk0x13c = b;
	a->unk0xdc = 1;
}

// FUNCTION: ISLAND2 0x004320c0
void FUN_004320c0(struct sUnk00431e40* a, struct Vector3 b)
{
	a->unk0x124[0] = b;
	a->unk0xdc = 1;
}

// Draws a brick.
// FUNCTION: ISLAND2 0x004320f0
void FUN_004320f0(struct sUnk00431e40* a)
{
	struct Vector3 way;
	float distance;
	int i;

	way.x = g_unk0x009ccb18.unk0x00.x - a->unk0x9c.x;
	way.y = g_unk0x009ccb18.unk0x00.y - a->unk0x9c.y;
	way.z = g_unk0x009ccb18.unk0x00.z - a->unk0x9c.z;
	distance = way.x * way.x + way.y * way.y + way.z * way.z;
	if (distance < FULL_DETAIL_DISTANCE)
		a->unk0xf2 = 0;
	else if (distance < HALF_DETAIL_DISTANCE)
		a->unk0xf2 = 1;
	else
		a->unk0xf2 = 2;
	if (g_unk0x05d290e4)
		a->unk0xf2 = g_unk0x008a5c68;
	for (i = 0; i < a->unk0x00.unk0x2a[a->unk0xf2]; i++) {
		FUN_00422772(&g_unk0x05d04598[i], &a->unk0x9c, &a->unk0x00.unk0x00[a->unk0xf2][i]);
		FUN_004227e6(&g_unk0x05d0459c[i], &a->unk0x9c, &a->unk0x00.unk0x0c[a->unk0xf2][i]);
	}
	FUN_00867bd0(g_unk0x05d04598, g_unk0x05d0459c, a->unk0x00.unk0x18[a->unk0xf2], a->unk0x00.unk0x2a[a->unk0xf2], a->unk0x00.unk0x30[a->unk0xf2], &a->unk0x9c, a->unk0xe8, a->unk0x00.unk0x24[a->unk0xf2], g_unk0x05d045a0);
}
