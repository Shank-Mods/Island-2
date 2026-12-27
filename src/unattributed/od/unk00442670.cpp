// A separate file in COMMON\CSM\c_src or common\HUD\c_src.
#include <math.h>

#include "F_CurveMgr.h"
#include "Manager.h"
#include "SDAnim.h"
#include "unk0040a640.h"
#include "unk00414d00.h"
#include "unk0041b4e0.h"
#include "unk00442670.h"
#include "unk00444330.h"
#include "unk00881810.h"

// Runs the commands that belong to the camera.

// GLOBAL: ISLAND2 0x008a81b0
struct Vector3 g_unk0x008a81b0 = {4.0f, 2.0f, -10.0f};
int g_unk0x05d3fd58;
int g_unk0x05d3fd5c;
// GLOBAL: ISLAND2 0x05d3fd60
float g_unk0x05d3fd60;
// GLOBAL: ISLAND2 0x05d3fd64
float g_unk0x05d3fd64;

// FUNCTION: ISLAND2 0x00442670
int FUN_00442670(struct sUnk0043e267* a)
{
	switch (a->unk0x00) {
	case SETPOSITION:
		return FUN_00442748(a);
	case SETTARGET:
		return FUN_004427cf(a);
	case MOVEPOSITION:
		return FUN_0044286c(a);
	case MOVETARGET:
		return FUN_00442a2a(a);
	case FOLLOW:
		return FUN_004430c3(a);
	case SETMOVESPEED:
	case SETTARGETSPEED:
		return FUN_00443138(a);
	case SETFOV:
		return FUN_004431cb(a);
	case SETSWITCH:
		return FUN_00444330(a);
	case MIDI:
		return FUN_004443c2(a);
	}
	return 2;
}

// FUNCTION: ISLAND2 0x00442748
int FUN_00442748(struct sUnk0043e267* a)
{
	switch (a->unk0x24Set.unk0x00) {
	case ACTOR:
		g_unk0x05d3a3dc = a->unk0x24Set.unk0x04Actor;
		FUN_0041b8b1(a->unk0x24Set.unk0x04Actor, a->unk0x24Set.unk0x04Actor->unk0x50, a->unk0x24Set.unk0x08 | 0x1000, 3.37f, &g_unk0x008a81b0);
		break;
	case WAYPOINT:
		g_unk0x009ccb18.unk0x00 = a->unk0x24Set.unk0x08Position;
		break;
	}
	g_unk0x05d3fd58 = 0;
	return 2;
}

// FUNCTION: ISLAND2 0x004427cf
int FUN_004427cf(struct sUnk0043e267* a)
{
	switch (a->unk0x24Set.unk0x00) {
	case ACTOR:
		g_unk0x009ccb18.unk0x0c = *(struct Vector3*) &a->unk0x24Set.unk0x04Actor->unk0x0c.x;
		g_unk0x009ccb18.unk0x0c.y += 3.37f;
		g_unk0x05d3a3dc = a->unk0x24Set.unk0x04Actor;
		break;
	default:
		g_unk0x009ccb18.unk0x0c = a->unk0x24Set.unk0x08Position;
		g_unk0x05d3a3dc = 0;
		break;
	}
	g_unk0x05d3a3b4 = 0;
	g_unk0x05d3fd5c = 0;
	return 2;
}

// FUNCTION: ISLAND2 0x0044286c
int FUN_0044286c(struct sUnk0043e267* a)
{
	if (!a->unk0x18) {
		switch (a->unk0x24Move.unk0x00) {
		case WAYPOINT:
			FUN_0044292e(a, &g_unk0x009ccb18.unk0x00, g_unk0x05d3a3bc, g_unk0x05d3a3b8);
			break;
		case SPLINE:
			a->unk0x24Move.unk0x14Spline.unk0x08 = 0.0f;
			break;
		}
		g_unk0x05d3fd58 = 1;
		a->unk0x18 = 1;
	}
	if (FUN_00442e74(a, &g_unk0x009ccb18.unk0x00, &g_unk0x05d3fd60)) {
		a->unk0x10 -= PER_FRAME(0.03333f);
		if (a->unk0x10 <= 0.0f) {
			g_unk0x05d3fd58 = 0;
			return 2;
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x0044292e
void FUN_0044292e(struct sUnk0043e267* a, struct Vector3* b, float c, float d)
{
	struct sUnk0044292e* move = &a->unk0x24Move.unk0x14Camera;
	struct Vector3 delta;
	struct Vector3 unit;

	delta.x = a->unk0x24Move.unk0x04.x - b->x;
	delta.y = a->unk0x24Move.unk0x04.y - b->y;
	delta.z = a->unk0x24Move.unk0x04.z - b->z;
	unit = delta;
	FUN_00881810(&unit);
	move->unk0x14.x = unit.x * c;
	move->unk0x14.y = unit.y * c;
	move->unk0x14.z = unit.z * c;
	move->unk0x10 = sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
	move->unk0x08 = 0.0f;
	move->unk0x00 = 0.0f;
	move->unk0x0c = d;
	move->unk0x2c.x = b->x - a->unk0x24Move.unk0x04.x;
	move->unk0x2c.y = b->y - a->unk0x24Move.unk0x04.y;
	move->unk0x2c.z = b->z - a->unk0x24Move.unk0x04.z;
}

// FUNCTION: ISLAND2 0x00442a2a
int FUN_00442a2a(struct sUnk0043e267* a)
{
	if (!a->unk0x18) {
		switch (a->unk0x24Move.unk0x00) {
		case WAYPOINT:
			if (a->unk0x24Move.unk0x14Waypoint.unk0x00 == -1)
				return 2;
			FUN_0044292e(a, &g_unk0x009ccb18.unk0x0c, g_unk0x05d3a3c4, g_unk0x05d3a3c0);
			break;
		case SPLINE:
			a->unk0x24Move.unk0x14Spline.unk0x08 = 0.0f;
			break;
		case ACTOR:
			if (!a->unk0x24Move.unk0x10)
				return 2;
			a->unk0x24Move.unk0x04 = *(struct Vector3*) &a->unk0x24Move.unk0x10->unk0x0c.x;
			a->unk0x24Move.unk0x04.y += 3.37f;
			FUN_0044292e(a, &g_unk0x009ccb18.unk0x0c, g_unk0x05d3a3c4, g_unk0x05d3a3c0);
			break;
		}
		g_unk0x05d3a3b4 = 0;
		g_unk0x05d3fd5c = 1;
		a->unk0x18 = 1;
	}
	if (FUN_00442e74(a, &g_unk0x009ccb18.unk0x0c, &g_unk0x05d3fd64)) {
		a->unk0x10 -= PER_FRAME(0.03333f);
		if (a->unk0x10 <= 0.0f) {
			g_unk0x05d3fd5c = 0;
			return 2;
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x00442b79
void FUN_00442b79(struct sUnk0043e267* a, struct Vector3* b)
{
	struct sUnk0044292e* camera;
	struct sUnk00442b79* follow;
	struct Matrix4 mat;

	switch (a->unk0x24Move.unk0x00) {
	case SPLINE:
		follow = &a->unk0x24Move.unk0x14Spline;
		FUN_00882140(follow->unk0x00, follow->unk0x08, &mat);
		*b = *(struct Vector3*) &mat.x;
		follow->unk0x08 += PER_FRAME(follow->unk0x04);
		break;
	default:
		camera = &a->unk0x24Move.unk0x14Camera;
		if (camera->unk0x00 < 1.0f) {
			camera = &a->unk0x24Move.unk0x14Camera;
			camera->unk0x00 += camera->unk0x0c;
			camera->unk0x20.x = camera->unk0x14.x * camera->unk0x00;
			camera->unk0x20.y = camera->unk0x14.y * camera->unk0x00;
			camera->unk0x20.z = camera->unk0x14.z * camera->unk0x00;
			camera->unk0x08 += (float) sqrt(camera->unk0x20.x * camera->unk0x20.x + camera->unk0x20.y * camera->unk0x20.y + camera->unk0x20.z * camera->unk0x20.z);
		}
		b->x += camera->unk0x20.x;
		b->y += camera->unk0x20.y;
		b->z += camera->unk0x20.z;
		camera->unk0x2c.x = b->x - a->unk0x24Move.unk0x04.x;
		camera->unk0x2c.y = b->y - a->unk0x24Move.unk0x04.y;
		camera->unk0x2c.z = b->z - a->unk0x24Move.unk0x04.z;
		camera->unk0x10 = sqrt(camera->unk0x2c.x * camera->unk0x2c.x + camera->unk0x2c.y * camera->unk0x2c.y + camera->unk0x2c.z * camera->unk0x2c.z);
		break;
	}
}

// FUNCTION: ISLAND2 0x00442d3c
void FUN_00442d3c(struct sUnk0043e267* a, struct Vector3* b)
{
	struct sUnk0044292e* camera = &a->unk0x24Move.unk0x14Camera;

	if (camera->unk0x00 > 0.0f) {
		camera->unk0x00 = max(camera->unk0x0c, camera->unk0x00 - camera->unk0x0c);
	}
	camera->unk0x20.x = camera->unk0x14.x * camera->unk0x00;
	camera->unk0x20.y = camera->unk0x14.y * camera->unk0x00;
	camera->unk0x20.z = camera->unk0x14.z * camera->unk0x00;
	b->x += camera->unk0x20.x;
	b->y += camera->unk0x20.y;
	b->z += camera->unk0x20.z;
	camera->unk0x2c.x = b->x - a->unk0x24Move.unk0x04.x;
	camera->unk0x2c.y = b->y - a->unk0x24Move.unk0x04.y;
	camera->unk0x2c.z = b->z - a->unk0x24Move.unk0x04.z;
	camera->unk0x10 = sqrt(camera->unk0x2c.x * camera->unk0x2c.x + camera->unk0x2c.y * camera->unk0x2c.y + camera->unk0x2c.z * camera->unk0x2c.z);
}

// Evidence: the goto shows as a jump that stands on its own behind the return.
// FUNCTION: ISLAND2 0x00442e74
int FUN_00442e74(struct sUnk0043e267* a, struct Vector3* b, float* c)
{
	int done = 0;
	struct sUnk0044292e* camera;
	struct sUnk00442b79* follow;
	struct Matrix4 mat;

	if (g_unk0x00975e80 & 0x40) {
		switch (a->unk0x24Move.unk0x00) {
		case WAYPOINT:
		case ACTOR:
			*b = a->unk0x24Move.unk0x04;
			break;
		case SPLINE:
			follow = &a->unk0x24Move.unk0x14Spline;
			FUN_00882140(follow->unk0x00, 1.0f, &mat);
			*b = *(struct Vector3*) &mat.x;
			break;
		}
		a->unk0x10 = 0.0f;
		return 1;
	}
	switch (a->unk0x24Move.unk0x00) {
	case WAYPOINT:
	case ACTOR:
		camera = &a->unk0x24Move.unk0x14Camera;
		if (g_unk0x00975e80 & 0x40)
			return 1;
		if (camera->unk0x10 > camera->unk0x08)
			FUN_00442b79(a, b);
		else {
			if (camera->unk0x10 > 0.01f) {
				FUN_00442d3c(a, b);
				if (camera->unk0x10 == *c) {
					*c = 0.0f;
					goto snap;
				}
				*c = camera->unk0x10;
			}
			else {
			snap:
				camera->unk0x10 = 0.0f;
			}
			if ((float) sqrt(camera->unk0x20.x * camera->unk0x20.x + camera->unk0x20.y * camera->unk0x20.y + camera->unk0x20.z * camera->unk0x20.z) >= camera->unk0x10) {
				camera->unk0x10 = 0.0f;
				*b = a->unk0x24Move.unk0x04;
				done = 1;
			}
		}
		break;
	case SPLINE:
		follow = &a->unk0x24Move.unk0x14Spline;
		FUN_00882140(follow->unk0x00, follow->unk0x08, &mat);
		*b = *(struct Vector3*) &mat.x;
		follow->unk0x08 += PER_FRAME(follow->unk0x04);
		if (follow->unk0x08 >= 1.0f)
			done = 1;
		break;
	}
	return done;
}

// FUNCTION: ISLAND2 0x004430c3
int FUN_004430c3(struct sUnk0043e267* a)
{
	if (!a->unk0x18) {
		g_unk0x05d3a3b4 = a->unk0x24Follow.unk0x00;
		a->unk0x18 = 1;
	}
	if (!g_unk0x05d3a3b4)
		return 2;
	g_unk0x009ccb18.unk0x0c.x = g_unk0x05d3a3b4->unk0x0c.x;
	g_unk0x009ccb18.unk0x0c.y = g_unk0x05d3a3b4->unk0x0c.y;
	g_unk0x009ccb18.unk0x0c.z = g_unk0x05d3a3b4->unk0x0c.z;
	g_unk0x009ccb18.unk0x0c.y += 3.37f;
	return 1;
}

// FUNCTION: ISLAND2 0x00443138
int FUN_00443138(struct sUnk0043e267* a)
{
	switch (a->unk0x00) {
	case SETMOVESPEED:
		g_unk0x05d3a3b8 = a->unk0x24Speed.unk0x02 * 0.02f;
		g_unk0x05d3a3bc = a->unk0x24Speed.unk0x00 * 0.1f;
		break;
	case SETTARGETSPEED:
		g_unk0x05d3a3c0 = a->unk0x24Speed.unk0x02 * 0.02f;
		g_unk0x05d3a3c4 = a->unk0x24Speed.unk0x00 * 0.1f;
		break;
	}
	return 2;
}

// FUNCTION: ISLAND2 0x004431cb
int FUN_004431cb(struct sUnk0043e267* a)
{
	FUN_0040a700(a->unk0x24Angle);
	return 2;
}
