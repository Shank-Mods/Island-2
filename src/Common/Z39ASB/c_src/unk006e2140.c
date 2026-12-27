#include "Common/Z39ASB/c_hdrs/Init.h"
#include "Common/Z39ASB/c_hdrs/unk006e2140.h"
#include "GSMS_MI.h"
#include "Material2.h"
#include "SGGen.h"
#include "unk0040a640.h"
#include "unk0040ebc0.h"
#include "unk00412d60.h"
#include "unk0041b4e0.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042b6c0.h"
#include "unk004335a0.h"
#include "unk00862050.h"

float g_unk0x00902e64 = -1500.0f;
float g_unk0x00902e68 = 850.0f;
float g_unk0x00902e6c = 5.0f;
int g_unk0x05d4fcf0;
int g_unk0x05d4fcf4;
int g_unk0x05d4fcf8;
struct Matrix4 g_unk0x05d4fd00;

// The return comes first: the loop that draws them is still there, but nothing reaches it.
// Evidence: the function begins with a jump to its end, and all of the loop but its first assignment is in the code behind it.
// Unproven: the parentheses around z. The copy through the floating point unit shows them, but not the macro they belong to.
// FUNCTION: ISLAND2 0x006e2140
void FUN_006e2140()
{
	unsigned int rgb;
	int i;
	struct Vector3 p1;
	struct Vector3 vec;
	struct Vector3 vec2;
	struct Vector3 p0;
	struct Vector3 centre;

	return;
	for (i = 0; i < g_unk0x05d4fcc8; i++) {
		p1.x = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.x - 1.0f;
		p1.y = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.y - 1.0f;
		p1.z = (g_unk0x05d4e4c0[i].unk0x00->unk0x0c.z);
		vec.x = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.x + 1.0f;
		vec.y = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.y - 1.0f;
		vec.z = (g_unk0x05d4e4c0[i].unk0x00->unk0x0c.z);
		vec2.x = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.x + 1.0f;
		vec2.y = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.y + 1.0f;
		vec2.z = (g_unk0x05d4e4c0[i].unk0x00->unk0x0c.z);
		p0.x = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.x - 1.0f;
		p0.y = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.y + 1.0f;
		p0.z = (g_unk0x05d4e4c0[i].unk0x00->unk0x0c.z);
		centre.x = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.x + 1.0f;
		centre.y = g_unk0x05d4e4c0[i].unk0x00->unk0x0c.y + 1.0f;
		centre.z = (g_unk0x05d4e4c0[i].unk0x00->unk0x0c.z);
		switch (i % 3) {
		case 0:
			rgb = 0xff0000ff;
			break;
		case 1:
			rgb = 0xff00ff00;
			break;
		case 2:
			rgb = 0xffff0000;
			break;
		}
		FUN_0042b930(&p1, &vec, rgb, rgb);
		FUN_0042b930(&vec, &vec2, rgb, rgb);
		FUN_0042b930(&vec2, &p0, rgb, rgb);
		FUN_0042b930(&p0, &p1, rgb, rgb);
	}
}

// FUNCTION: ISLAND2 0x006e236c
void FUN_006e236c(struct Vector3* a, int b)
{
	float rnd;
	int i;

	for (i = 0; i < b; i++, a++) {
		rnd = FUN_004209ae(64.0f) - 32.0f;
		rnd += (rnd > 0.0 ? 4.0f : -4.0f);
		a->x = rnd;
		rnd = FUN_004209ae(64.0f) - 32.0f;
		rnd += (rnd > 0.0 ? 4.0f : -4.0f);
		a->y = rnd;
		a->z = g_unk0x00975e44[1].unk0x0c.z + 100.0f;
	}
	if (g_unk0x009747d8) {
		g_unk0x05d4fcf0 = FUN_00429900("rocket01.par", &g_unk0x00975e44[1].unk0x0c, 0.0f, 4.08f, 0.0f, 0.0f, 0.0f, 0.0f, 2, 1, 1);
		g_unk0x05d4fcf4 = FUN_00429900("rocket01.par", &g_unk0x00975e44[1].unk0x0c, 1.44f, 1.65f, 0.0f, 0.0f, 0.0f, 0.0f, 2, 1, 1);
		g_unk0x05d4fcf8 = FUN_00429900("rocket01.par", &g_unk0x00975e44[1].unk0x0c, -1.44f, 1.65f, 0.0f, 0.0f, 0.0f, 0.0f, 2, 1, 1);
	}
	else {
		FUN_004299c0(g_unk0x05d4fcf0, 2, 1, 1);
		FUN_004299c0(g_unk0x05d4fcf4, 2, 1, 1);
		FUN_004299c0(g_unk0x05d4fcf8, 2, 1, 1);
		FUN_00433900();
	}
}

// FUNCTION: ISLAND2 0x006e2548
void FUN_006e2548()
{
}

// The return comes first: the loop that draws them is still there, but nothing reaches it.
// FUNCTION: ISLAND2 0x006e254d
void FUN_006e254d(struct Vector3* a, int b)
{
	struct Vector3 pos;
	struct Vector3 dir;
	int i;

	return;
	for (i = 0; i < b; i++) {
		pos.x = a[i].x - 5.0f;
		pos.y = a[i].y - 5.0f;
		pos.z = g_unk0x00975e44[1].unk0x0c.z + 100.0f;
		dir.x = a[i].x + 5.0f;
		dir.y = a[i].y - 5.0f;
		dir.z = g_unk0x00975e44[1].unk0x0c.z + 100.0f;
		FUN_0042b930(&pos, &dir, -1, -1);
		pos.x = a[i].x + 5.0f;
		pos.y = a[i].y - 5.0f;
		dir.x = a[i].x + 5.0f;
		dir.y = a[i].y + 5.0f;
		FUN_0042b930(&pos, &dir, -1, -1);
		pos.x = a[i].x + 5.0f;
		pos.y = a[i].y + 5.0f;
		dir.x = a[i].x - 5.0f;
		dir.y = a[i].y + 5.0f;
		FUN_0042b930(&pos, &dir, -1, -1);
		pos.x = a[i].x - 5.0f;
		pos.y = a[i].y + 5.0f;
		dir.x = a[i].x - 5.0f;
		dir.y = a[i].y - 5.0f;
		FUN_0042b930(&pos, &dir, -1, -1);
	}
}

// FUNCTION: ISLAND2 0x006e276b
void FUN_006e276b()
{
	FUN_00422878(&g_unk0x05d4fd00);
}

// FUNCTION: ISLAND2 0x006e2784
void FUN_006e2784(struct Matrix4* a, struct sUnk00424c9c* b, struct Vector3* c, float d)
{
	struct Vector3 delta;
	struct Vector3* pList;
	struct Vector3 ahead;
	float y;
	struct sUnk00425a90* pInfo;
	int loop;
	struct Vector3 vertices[4];
	int previous;

	pList = FUN_00429710();
	previous = FUN_0040a6a0();
	FUN_0040a640(0);
	ahead.x = g_unk0x009ccb18.unk0x3c.x * -1.0f;
	ahead.y = g_unk0x009ccb18.unk0x3c.y * -1.0f;
	ahead.z = g_unk0x009ccb18.unk0x3c.z * -1.0f;
	y = g_unk0x009ccb18.unk0x00.y + g_unk0x00902e64;
	for (loop = 0; loop < 4; loop++) {
		delta.x = g_unk0x009ccb18.unk0x00.x - pList[loop].x;
		delta.y = g_unk0x009ccb18.unk0x00.y - pList[loop].y;
		delta.z = g_unk0x009ccb18.unk0x00.z - pList[loop].z;
		delta.x *= g_unk0x00902e64;
		delta.y *= g_unk0x00902e64;
		delta.z *= g_unk0x00902e64;
		vertices[loop].x = delta.x + g_unk0x009ccb18.unk0x00.x;
		vertices[loop].y = delta.y + g_unk0x009ccb18.unk0x00.y;
		vertices[loop].z = delta.z + g_unk0x009ccb18.unk0x00.z;
	}
	FUN_00410e00(&g_unk0x05d4fd00);
	pInfo = g_unk0x00975e44[3].unk0x04;
	FUN_00407ba0(1);
	FUN_00863440(vertices, vertices, 0, pInfo->unk0x10->unk0x0c);
	FUN_00422342(&g_unk0x00975e44[9].unk0x0c, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, g_unk0x00902e68 + g_unk0x00975e44[1].unk0x0c.z, g_unk0x00902e6c, g_unk0x00902e6c, 1.0f);
	FUN_0040a640(previous);
}
