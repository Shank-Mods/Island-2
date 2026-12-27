// No assert names this file.
#include <math.h>

#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk0041aa00.h"
#include "unk0041b4e0.h"
#include "unk0087ea40.h"

#define PI 3.1415927f
// Evidence: the float is stored twice, which takes both casts and parentheses around the whole, as a macro has.
#define FABS(x) ((float) fabs((double) (x)))

// The edges of the three open areas: a position over one edge comes in again at the opposite one.
// GLOBAL: ISLAND2 0x00974fd0
struct Vector3 g_unk0x00974fd0[4] = {{0.0f, 0.0f, -1040.0f}, {1040.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 1040.0f}, {-1040.0f, 0.0f, 0.0f}};
// GLOBAL: ISLAND2 0x00975000
struct Vector3 g_unk0x00975000[4] = {{0.0f, 0.0f, -880.0f}, {880.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 880.0f}, {-880.0f, 0.0f, 0.0f}};
// GLOBAL: ISLAND2 0x00975030
struct Vector3 g_unk0x00975030[4] = {{0.0f, 0.0f, -1840.0f}, {1840.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 1840.0f}, {-1840.0f, 0.0f, 0.0f}};

// FUNCTION: ISLAND2 0x0087ea40
float FUN_0087ea40(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c)
{
	struct Vector3 pos;
	float angle;
	float res;

	COPY_POSITION(pos, a);
	c->x = b->x - pos.x;
	c->y = b->y - pos.y;
	c->z = b->z - pos.z;
	angle = atan2(c->x, c->z);
	res = a->unk0x50 - angle;
	if (res < -PI)
		res += 2.0f * PI;
	else if (res > PI)
		res -= 2.0f * PI;
	return res;
}

// FUNCTION: ISLAND2 0x0087eafb
float FUN_0087eafb(struct Vector3* a)
{
	float x;
	float y;
	float z;

	x = FABS(a->x);
	y = FABS(a->y);
	z = FABS(a->z);
	if (x > y) {
		if (x < z)
			return x * 2.0f + z;
		else if (z > y)
			return z * 2.0f + x;
		else
			return y * 2.0f + x;
	}
	else {
		if (x > z)
			return x * 2.0f + y;
		else if (z > y)
			return y * 2.0f + z;
		else
			return z * 2.0f + y;
	}
}

// FUNCTION: ISLAND2 0x0087ebcd
float FUN_0087ebcd(float a, float b)
{
	float x;
	float y;

	x = FABS(a);
	y = FABS(b);
	if (x > y)
		return y * 0.25f + x;
	else
		return x * 0.25f + y;
}

// FUNCTION: ISLAND2 0x0087ec2c
void FUN_0087ec2c(struct sUnk00401b8e* a)
{
	struct Vector3* edge = 0;
	struct Vector3 vec;
	int zoneNum;
	struct Vector3* box;
	struct Vector3 step;

	COPY_POSITION(vec, a);
	zoneNum = FUN_00411495(89);
	if (zoneNum == 6)
		box = g_unk0x00975000;
	else if (zoneNum == 10 || zoneNum == 22)
		box = g_unk0x00975030;
	else
		box = g_unk0x00974fd0;
	if (box[0].z - 16.0f > vec.z)
		edge = &box[2];
	else if (box[1].x + 16.0f < vec.x)
		edge = &box[3];
	else if (box[2].z + 16.0f < vec.z)
		edge = &box[0];
	else if (box[3].x - 16.0f > vec.x)
		edge = &box[1];
	if (edge) {
		step.x = edge->x - floor(vec.x);
		step.z = edge->z - floor(vec.z);
		vec.x += step.x;
		vec.z += step.z;
		g_unk0x009ccb18.unk0x00.x += step.x;
		g_unk0x009ccb18.unk0x00.z += step.z;
		g_unk0x009ccb18.unk0x0c.x += step.x;
		g_unk0x009ccb18.unk0x0c.z += step.z;
		if (a != g_unk0x009ccb00) {
			g_unk0x009ccb00->unk0x0c.x += step.x;
			g_unk0x009ccb00->unk0x0c.z += step.z;
		}
		COPY_VECTOR(a->unk0x0c, vec);
	}
}
