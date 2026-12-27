#include <string.h>

#include "Common/z09JST/c_hdrs/Drkk.h"
#include "Common/z09JST/c_hdrs/GameLoop.h"
#include "Common/z09JST/c_hdrs/JSTGame.h"
#include "Manager.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk0042b6c0.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z09JST\\C_Src\\Drkk.c"

// Evidence: the first factor is loaded before the second, which shows its parentheses (docs/matching.md).
#define SQUARE(value) ((value) * (value))

int g_unk0x05d4d4a0;
struct Vector3 g_unk0x05d4d4a8[16];
struct Vector3 g_unk0x05d4d568[16];
struct sUnk0041af55 g_unk0x008dec90 = {FUN_005d1760, FUN_005d177a, FUN_005d2ace, FUN_005d1794, FUN_005d2a1b, FUN_005d29f6};

// FUNCTION: ISLAND2 0x005d1760
int FUN_005d1760(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005d1760* pThis = (struct sUnk005d1760*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x005d177a
int FUN_005d177a(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005d1760* pThis = (struct sUnk005d1760*) b;

	return 1;
}

// Unproven: the unused locals.
// FUNCTION: ISLAND2 0x005d1794
int FUN_005d1794(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk005d1760* pThis = (struct sUnk005d1760*) b;

	FUN_0042b080(a, b, c, d);
	if (g_unk0x05d4d840->unk0x51 && g_unk0x05d4d49c != 3 && g_unk0x05d4d49c != 9) {
		unsigned int n;
		float distSq;
		int k;
		int green;
		struct Vector3 from;
		int frame;
		int i;
		struct Vector3 here;
		struct Matrix4 transform;
		int done;
		struct Vector3 offset;
		struct Vector3 vec;
		unsigned int w;
		int red;
		struct Vector3 to;
		struct Vector3 diff;

		i = 0;
		FUN_00429d00(&green, &red, &w, &done);
		FUN_00429cf0(0, 0, 0, 0);
		FUN_0042b920(1);
		offset.x = 0.0f;
		offset.y = 0.0f;
		offset.z = 0.0f;
		FUN_00422772(&from, &a->unk0x0c, &offset);
		from.x = from.y = from.z = 0.0f;
		g_unk0x05d4d4a0 = FUN_0042b1c0(&here, &from, &distSq);
		frame = 20;
		k = 3;
		if (g_unk0x05d4d4a0) {
			diff = here;
			to = diff;
			diff.x -= frame;
			diff.y -= frame / k;
			to.x -= frame;
			to.y -= frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			diff = here;
			to = diff;
			diff.x -= frame;
			diff.y -= frame;
			to.x -= frame / k;
			to.y -= frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			diff = here;
			to = diff;
			diff.x += frame / k;
			diff.y -= frame;
			to.x += frame;
			to.y -= frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			diff = here;
			to = diff;
			diff.x += frame;
			diff.y -= frame;
			to.x += frame;
			to.y -= frame / k;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			diff = here;
			to = diff;
			diff.x += frame;
			diff.y += frame / k;
			to.x += frame;
			to.y += frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			diff = here;
			to = diff;
			diff.x += frame;
			diff.y += frame;
			to.x += frame / k;
			to.y += frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			diff = here;
			to = diff;
			diff.x -= frame / k;
			diff.y += frame;
			to.x -= frame;
			to.y += frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			diff = here;
			to = diff;
			diff.x -= frame;
			diff.y += frame;
			to.x -= frame;
			to.y += frame / k;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, 0xffffffff, 0xffffffff);
			frame = 30;
			k = 3;
			n = 0xffffff00;
			g_unk0x05d4d840->unk0xf4 = SQUARE(g_unk0x05d4d840->unk0xec) + SQUARE(g_unk0x05d4d840->unk0xf0);
			if (g_unk0x05d4d840->unk0xf4 < 40.0f)
				n = 0xffff0000;
			here.x += g_unk0x05d4d840->unk0xec;
			here.y += g_unk0x05d4d840->unk0xf0;
			diff = here;
			to = diff;
			diff.x -= frame;
			diff.y -= frame / k;
			to.x -= frame;
			to.y -= frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
			diff = here;
			to = diff;
			diff.x -= frame;
			diff.y -= frame;
			to.x -= frame / k;
			to.y -= frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
			diff = here;
			to = diff;
			diff.x += frame / k;
			diff.y -= frame;
			to.x += frame;
			to.y -= frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
			diff = here;
			to = diff;
			diff.x += frame;
			diff.y -= frame;
			to.x += frame;
			to.y -= frame / k;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
			diff = here;
			to = diff;
			diff.x += frame;
			diff.y += frame / k;
			to.x += frame;
			to.y += frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
			diff = here;
			to = diff;
			diff.x += frame;
			diff.y += frame;
			to.x += frame / k;
			to.y += frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
			diff = here;
			to = diff;
			diff.x -= frame / k;
			diff.y += frame;
			to.x -= frame;
			to.y += frame;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
			diff = here;
			to = diff;
			diff.x -= frame;
			diff.y += frame;
			to.x -= frame;
			to.y += frame / k;
			g_unk0x05d4d4a8[i].x = diff.x;
			g_unk0x05d4d4a8[i].y = diff.y;
			g_unk0x05d4d4a8[i].z = diff.z;
			g_unk0x05d4d568[i].x = to.x;
			g_unk0x05d4d568[i].y = to.y;
			g_unk0x05d4d568[i].z = to.z;
			i++;
			FUN_0042b930(&diff, &to, n, n);
		}
		FUN_0042b920(0);
		FUN_00429cf0(green, red, w, done);
	}
	return 1;
}

// FUNCTION: ISLAND2 0x005d29f6
int FUN_005d29f6(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005d1760* pThis = (struct sUnk005d1760*) a;

	*b = &pThis->unk0x15;
	return sizeof(pThis->unk0x15);
}

// FUNCTION: ISLAND2 0x005d2a1b
int FUN_005d2a1b(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005d1760* pThis = (struct sUnk005d1760*) a;

	memcpy(&pThis->unk0x15, b, sizeof(pThis->unk0x15));
	return 1;
}

// FUNCTION: ISLAND2 0x005d2a54
struct sUnk0041abfe* FUN_005d2a54(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk005d1760* pThis;

	if (!c) {
		pThis = (struct sUnk005d1760*) FUN_0041c028(sizeof(struct sUnk005d1760), 1, FILE_NAME, 547);
		pThis->unk0x00.unk0x04 = &g_unk0x008dec90;
	}
	else
		pThis = (struct sUnk005d1760*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x005d2ace
int FUN_005d2ace(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005d1760* pThis = (struct sUnk005d1760*) b;

	FUN_0041c050(b);
	return 1;
}
