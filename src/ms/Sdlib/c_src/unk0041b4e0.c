// No assert names this file.
#include "Collision.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk00421f40.h"
#include "unk00424c90.h"
#include "unk0041b4e0.h"

struct sUnk00424c9c g_unk0x009ccb18;

// GLOBAL: ISLAND2 0x0089da10
struct Vector3 g_unk0x0089da10[6] = {
	{0.0f, 6.4f, -16.0f},
	{3.0f, 1.0f, 0.0f},
	{0.0f, 1.0f, 3.0f},
	{-3.0f, 1.0f, 0.0f},
	{0.0f, 10.4f, 24.0f},
	{0.0f, 8.0f, 24.8f},
};
// GLOBAL: ISLAND2 0x0089da58
struct Vector3 g_unk0x0089da58 = {-8.8f, 4.0f, -24.0f};
// GLOBAL: ISLAND2 0x0089da68
struct Vector3 g_unk0x0089da68 = {0.0f, 3.0f, 0.0f};
// GLOBAL: ISLAND2 0x0089da78
struct Vector3 g_unk0x0089da78 = {0.0f, 4.0f, 9.6f};
// GLOBAL: ISLAND2 0x0089da84
unsigned char g_unk0x0089da84[] = {1, 5, 2, 3, 4, 6};

// FUNCTION: ISLAND2 0x0041b4e0
void FUN_0041b4e0(struct sUnk00424c9c* a, struct Matrix4* b, int c)
{
	struct Matrix4 view;

	a->unk0x18.x = 0.0f;
	a->unk0x18.y = 1.0f;
	a->unk0x18.z = 0.0f;
	if (FUN_00411495(89) != 9) {
		if (c < 4) {
			a->unk0x0c.x = g_unk0x0089da68.x + b->x;
			a->unk0x0c.y = g_unk0x0089da68.y + b->y;
			a->unk0x0c.z = g_unk0x0089da68.z + b->z;
		}
		else {
			a->unk0x0c.x = g_unk0x0089da78.x + b->x;
			a->unk0x0c.y = g_unk0x0089da78.y + b->y;
			a->unk0x0c.z = g_unk0x0089da78.z + b->z;
		}
		FUN_00422772(&a->unk0x00, b, &g_unk0x0089da10[c]);
		FUN_00424c9c(&view, a);
	}
	else {
		a->unk0x0c.x = g_unk0x0089da68.x + b->x;
		a->unk0x0c.y = g_unk0x0089da68.y + b->y + 4.0f;
		a->unk0x0c.z = g_unk0x0089da68.z + b->z;
		FUN_00422772(&a->unk0x00, b, &g_unk0x0089da58);
	}
}

// FUNCTION: ISLAND2 0x0041b60e
void FUN_0041b60e(struct sUnk00424c9c* a, struct Matrix4* b, int c, unsigned char d)
{
	struct Vector3 position;

	a->unk0x0c.x = b->x;
	a->unk0x0c.y = b->y;
	a->unk0x0c.z = b->z;
	if (c < 4) {
		a->unk0x0c.x = g_unk0x0089da68.x + b->x;
		a->unk0x0c.y = g_unk0x0089da68.y + b->y;
		a->unk0x0c.z = g_unk0x0089da68.z + b->z;
	}
	else if (d == 1) {
		a->unk0x0c.x = g_unk0x0089da78.x + b->x;
		a->unk0x0c.y = g_unk0x0089da78.y + b->y;
		a->unk0x0c.z = g_unk0x0089da78.z + b->z;
	}
	FUN_00422772(&position, b, &g_unk0x0089da10[c]);
	if (d == 2) {
		a->unk0x00.x -= a->unk0x3c.x * 2.0f;
		a->unk0x00.z -= a->unk0x3c.z * 2.0f;
	}
	else if (d == 1) {
		a->unk0x00.x += (position.x - a->unk0x00.x) * 0.5f;
		a->unk0x00.y += (position.y - a->unk0x00.y) * 0.5f;
		a->unk0x00.z += (position.z - a->unk0x00.z) * 0.5f;
	}
}

// Unproven: the parentheses around the value that is added.
// FUNCTION: ISLAND2 0x0041b76c
void FUN_0041b76c(struct sUnk00424c9c* a, float b, int c)
{
	b += (g_unk0x0089da10[c].y);
	if (b > a->unk0x00.y)
		a->unk0x00.y = b;
	else if (a->unk0x00.y - b > 32.0f)
		a->unk0x00.y -= 0.8f;
}

// FUNCTION: ISLAND2 0x0041b7c6
void FUN_0041b7c6(int a, struct Vector3* b, struct Vector3* c)
{
	b->y = c->y;
	switch (a & 0xff) {
	case 2:
		b->x = c->x;
		b->z = c->z;
		break;
	case 3:
		b->x = -c->z;
		b->z = c->x;
		break;
	case 4:
		b->x = c->z;
		b->z = c->x;
		break;
	case 0:
		b->x = 0.0f;
		b->y = 0.0f;
		b->z = -1.75f;
		break;
	case 5:
		b->x = c->x;
		b->z = -c->z;
		break;
	case 1:
	default:
		b->x = -c->x;
		b->z = -c->z;
		break;
	}
}

// FUNCTION: ISLAND2 0x0041b8b1
void FUN_0041b8b1(struct sUnk00401b8e* a, float b, int c, float d, struct Vector3* e)
{
	int i;
	struct Vector3 norm;
	struct Vector3 position;
	struct Vector3 offset;
	struct Vector3 ray;
	struct Matrix4 matrix;

	COPY_POSITION(g_unk0x009ccb18.unk0x0c, a);
	g_unk0x009ccb18.unk0x0c.y += d;
	FUN_00421f40(&matrix, 0.0f, b, 0.0f);
	FUN_0041b7c6(c, &offset, e);
	FUN_004227e6(&ray, &matrix, &offset);
	if ((c & 0x1000) && FUN_00411495(88) > 7) {
		g_unk0x009ccb18.unk0x00.x = g_unk0x009ccb18.unk0x0c.x + ray.x;
		g_unk0x009ccb18.unk0x00.y = g_unk0x009ccb18.unk0x0c.y + ray.y;
		g_unk0x009ccb18.unk0x00.z = g_unk0x009ccb18.unk0x0c.z + ray.z;
		return;
	}
	g_unk0x009d0cf4 = 1;
	if (!FUN_00428210(a, &g_unk0x009ccb18.unk0x0c, &ray, &norm, &position, 3, 2.4f, 0)) {
		g_unk0x009ccb18.unk0x00.x = g_unk0x009ccb18.unk0x0c.x + ray.x;
		g_unk0x009ccb18.unk0x00.y = g_unk0x009ccb18.unk0x0c.y + ray.y;
		g_unk0x009ccb18.unk0x00.z = g_unk0x009ccb18.unk0x0c.z + ray.z;
		return;
	}
	for (i = 0; g_unk0x0089da84[i] != 6; i++) {
		if (g_unk0x0089da84[i] == (c & 0xff))
			continue;
		FUN_0041b7c6(g_unk0x0089da84[i], &offset, e);
		FUN_004227e6(&ray, &matrix, &offset);
		if (!FUN_00428210(a, &g_unk0x009ccb18.unk0x0c, &ray, &norm, &position, 3, 2.4f, 0)) {
			g_unk0x009ccb18.unk0x00.x = g_unk0x009ccb18.unk0x0c.x + ray.x;
			g_unk0x009ccb18.unk0x00.y = g_unk0x009ccb18.unk0x0c.y + ray.y;
			g_unk0x009ccb18.unk0x00.z = g_unk0x009ccb18.unk0x0c.z + ray.z;
			return;
		}
	}
	FUN_0041b7c6(c, &offset, e);
	FUN_004227e6(&ray, &matrix, &offset);
	g_unk0x009ccb18.unk0x00.x = g_unk0x009ccb18.unk0x0c.x + ray.x;
	g_unk0x009ccb18.unk0x00.y = g_unk0x009ccb18.unk0x0c.y + ray.y;
	g_unk0x009ccb18.unk0x00.z = g_unk0x009ccb18.unk0x0c.z + ray.z;
}
