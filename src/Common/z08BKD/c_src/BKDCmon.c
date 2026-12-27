#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <windows.h>

#include "Collision.h"
#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/BrkBeh.h"
#include "Common/z08BKD/c_hdrs/CBallBeh.h"
#include "Common/z08BKD/c_hdrs/SwimBeh.h"
#include "DrawHUD.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00421f40.h"
#include "unk0042b6c0.h"
#include "unk00880ad0.h"
#include "unk00881810.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z08BKD\\c_src\\BKDCmon.c"

// Evidence: the first factor is loaded before the second, which shows its parentheses (docs/matching.md).
#define SCALED(value, factor) ((value) * (factor))

struct sUnk00428ab0 g_unk0x008c5ba8 = {NULL, NULL, NULL, NULL, 2, 0.01f, 0.0f};
int g_unk0x05d4a7b8;
struct sUnk05d4a7bc* g_unk0x05d4a7bc;
float g_unk0x05d4a7c0;
struct sUnk05d4a7bc* g_unk0x05d4a7c4;
struct sUnk05d4a7bc* g_unk0x05d4a7c8;
struct sUnk05d4a7d0 g_unk0x05d4a7d0[40];
int* g_unk0x05d4c3f0;
int g_unk0x05d4c3f4;
int g_unk0x05d4c3f8;
int g_unk0x05d4c3fc[150];
float g_unk0x05d4c654;
int g_unk0x05d4c658;
float g_unk0x05d4c65c;
float g_unk0x05d4c660;
int g_unk0x05d4c664;

// FUNCTION: ISLAND2 0x00520540
void FUN_00520540(struct sUnk00401b8e* a, int b, struct sUnk00520540* c)
{
	struct sUnk05d4a7d0* entry;

	entry = &g_unk0x05d4a7d0[g_unk0x05d4c658];
	g_unk0x05d4c658++;
	entry->unk0x00 = a;
	entry->unk0xb0 = b;
	memcpy(&entry->unk0x04, c, sizeof(entry->unk0x04));
}

// FUNCTION: ISLAND2 0x005205a7
void FUN_005205a7()
{
	struct sUnk005205a7* pSphere;
	struct sUnk05d4a7d0* pSet;
	int i;
	struct Vector3 here;
	int loop;
	struct Vector3* pPosition;
	struct Vector3 centre;

	for (i = 0; i < g_unk0x05d4c658; i++) {
		pSet = &g_unk0x05d4a7d0[i];
		pPosition = &pSet->unk0x00->unk0x0c.position;
		centre = pSet->unk0x04.unk0x00.unk0x00;
		FUN_004227e6(&here, &pSet->unk0x00->unk0x0c, &centre);
		here.x += pPosition->x;
		here.y += pPosition->y;
		here.z += pPosition->z;
		pSet->unk0x04.unk0x00.unk0x0c = here;
		for (loop = 0; loop < pSet->unk0x04.unk0xa8; loop++) {
			pSphere = &pSet->unk0x04.unk0x1c[loop];
			centre = pSphere->unk0x00;
			FUN_004227e6(&here, &pSet->unk0x00->unk0x0c, &centre);
			here.x += pPosition->x;
			here.y += pPosition->y;
			here.z += pPosition->z;
			pSphere->unk0x0c = here;
		}
	}
}

// FUNCTION: ISLAND2 0x00520715
int FUN_00520715(struct Vector3* a, int b, struct sUnk00401b8e** c)
{
	struct sUnk005205a7* pSphere;
	struct Vector3 here;
	struct sUnk05d4a7d0* pEntry;
	int loop;
	int to;
	int edge;
	int sphere;
	float t;
	int first;

	for (loop = 0; loop < g_unk0x05d4c658; loop++) {
		pEntry = &g_unk0x05d4a7d0[loop];
		here.x = pEntry->unk0x00->unk0x0c.x;
		here.y = pEntry->unk0x00->unk0x0c.y;
		here.z = pEntry->unk0x00->unk0x0c.z;
		for (sphere = 0; sphere < pEntry->unk0x04.unk0xa8; sphere++) {
			pSphere = &pEntry->unk0x04.unk0x1c[sphere];
			for (edge = 0; edge < b; edge++) {
				first = edge;
				to = (edge == b - 1 ? 0 : edge + 1);
				t = FUN_00880b89(&a[first], &a[to], &pSphere->unk0x0c, pSphere->unk0x18);
				if (t > 0.0f && t <= 1.0f) {
					*c = pEntry->unk0x00;
					return pEntry->unk0xb0;
				}
			}
		}
	}
	return 0;
}

// Evidence: the factor 1.0 is in the code.
// FUNCTION: ISLAND2 0x00520880
void FUN_00520880(struct Vector3* a, struct Vector3* b, int c, float d)
{
	int i;
	float cosA;
	float s;

	cosA = cos(d);
	s = sin(d);
	for (i = 0; i < 4; i++) {
		a[i].x = (s * b[i].x + cosA * b[i].y) * 1.0f;
		a[i].y = -((cosA * b[i].x - s * b[i].y) * 1.0f);
		a[i].z = b[i].z;
	}
}

// FUNCTION: ISLAND2 0x00520977
int FUN_00520977(struct Vector3* a, int b, struct sUnk00401b8e* c, struct Vector3* d, struct Vector3* e, struct sUnk00401b8e** f, struct sUnk00401b8e** g)
{
	int step;
	int n;
	int next;
	struct sUnk00401b8e** ppActor;
	int i;
	int current;
	struct Vector3 edge;

	n = 0;
	for (step = 0; step < b; step++) {
		current = step;
		next = (step == b - 1 ? 0 : step + 1);
		edge.x = a[next].x - a[current].x;
		edge.y = a[next].y - a[current].y;
		edge.z = a[next].z - a[current].z;
		ppActor = g;
		g_unk0x008c5ba8.unk0x0c = e;
		g_unk0x008c5ba8.unk0x08 = d;
		g_unk0x008c5ba8.unk0x00 = &a[current];
		g_unk0x008c5ba8.unk0x04 = &edge;
		if (ppActor) {
			while (*ppActor) {
				if (c != *ppActor && FUN_00428ab0(*ppActor, &g_unk0x008c5ba8, 0)) {
					for (i = 0; i < n; i++) {
						if (f[i] == *ppActor)
							break;
					}
					if (i == n) {
						f[n] = *ppActor;
						n++;
					}
				}
				ppActor++;
			}
		}
	}
	return n;
}

// FUNCTION: ISLAND2 0x00520b0b
void FUN_00520b0b(int a, struct Vector3* b)
{
	int i;
	int to;
	int current;

	for (i = 0; i < a; i++) {
		current = i;
		to = (i == a - 1 ? 0 : i + 1);
		FUN_0042b930(&b[current], &b[to], -1, -1);
	}
}

// FUNCTION: ISLAND2 0x00520b99
void FUN_00520b99()
{
	int num;
	struct Vector3 here;
	struct sUnk05d4a7d0* pEntry;
	struct Vector3* list;
	int nLoop;
	int count;

	num = FUN_005267d0(&g_unk0x00975e44[5], &list);
	FUN_00520b0b(num, list);
	num = FUN_00525af0(&g_unk0x00975e44[51], &list);
	FUN_00520b0b(num, list);
	num = FUN_00525af0(&g_unk0x00975e44[89], &list);
	FUN_00520b0b(num, list);
	num = FUN_00525af0(&g_unk0x00975e44[90], &list);
	FUN_00520b0b(num, list);
	num = FUN_00525af0(&g_unk0x00975e44[91], &list);
	FUN_00520b0b(num, list);
	num = FUN_00525af0(&g_unk0x00975e44[92], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[67], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[56], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[59], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[60], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[61], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[62], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[63], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[64], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[65], &list);
	FUN_00520b0b(num, list);
	num = FUN_005226a0(&g_unk0x00975e44[66], &list);
	FUN_00520b0b(num, list);
	for (nLoop = 0; nLoop < g_unk0x05d4c658; nLoop++) {
		pEntry = &g_unk0x05d4a7d0[nLoop];
		here.x = pEntry->unk0x04.unk0x00.unk0x0c.x;
		here.y = pEntry->unk0x04.unk0x00.unk0x0c.y;
		here.z = pEntry->unk0x04.unk0x00.unk0x0c.z;
		FUN_0042ba00(&here, 0, pEntry->unk0x04.unk0x00.unk0x18, 0xffff0000);
		for (count = 0; count < pEntry->unk0x04.unk0xa8; count++) {
			here.x = pEntry->unk0x04.unk0x1c[count].unk0x0c.x;
			here.y = pEntry->unk0x04.unk0x1c[count].unk0x0c.y;
			here.z = pEntry->unk0x04.unk0x1c[count].unk0x0c.z;
			FUN_0042ba00(&here, 0, pEntry->unk0x04.unk0x1c[count].unk0x18, 0xff0000ff);
		}
	}
}

// FUNCTION: ISLAND2 0x00520f5f
void FUN_00520f5f()
{
	float time;

	time = PER_FRAME(1.0f);
	g_unk0x05d4c65c = time * 0.033333335f;
	g_unk0x05d4c660 += g_unk0x05d4c65c;
	while (g_unk0x05d4c660 > 1.0f)
		g_unk0x05d4c660 -= 1.0f;
}

// FUNCTION: ISLAND2 0x00520fc2
float FUN_00520fc2()
{
	return g_unk0x05d4c65c;
}

// FUNCTION: ISLAND2 0x00520fcd
int FUN_00520fcd(int a)
{
	int i;
	float part;

	part = 0.95f / a;
	for (i = 0; i < a; i++) {
		if (part > g_unk0x05d4c660)
			return i;
		part += part;
	}
	return 0;
}

// FUNCTION: ISLAND2 0x0052102d
int FUN_0052102d(float a, float b, float* c, float* d)
{
	float angle;
	float diff;

	if (a != b) {
		if (a > b) {
			diff = a - b;
			if (diff > PI) {
				diff = 2 * PI - diff;
				*d = diff;
				*c = diff / PI;
				return -1;
			}
			*d = diff;
			*c = diff / PI;
			return 1;
		}
		angle = b - a;
		if (angle > PI) {
			angle = 2 * PI - angle;
			*d = angle;
			*c = angle / PI;
			return 1;
		}
		*d = angle;
		*c = angle / PI;
		return -1;
	}
	*c = 1.0f;
	*d = 0.0f;
	return 0;
}

// FUNCTION: ISLAND2 0x00521134
float FUN_00521134(float a)
{
	while (a >= 2 * PI)
		a -= 2 * PI;
	while (a < 0.0f)
		a += 2 * PI;
	return a;
}

// FUNCTION: ISLAND2 0x00521178
void FUN_00521178(char* a, ...)
{
	va_list args;
	char line[512];

	va_start(args, a);
	vsprintf(line, a, args);
	va_end(args);
	OutputDebugStringA(line);
}

// FUNCTION: ISLAND2 0x005211eb
void FUN_005211eb(int a, struct Vector3* b, int c, int* d)
{
	int i;

	g_unk0x05d4a7bc[g_unk0x05d4a7b8].unk0x00 = *b;
	g_unk0x05d4a7bc[g_unk0x05d4a7b8].unk0x4c = 0;
	g_unk0x05d4a7bc[g_unk0x05d4a7b8].unk0x0c = c;
	g_unk0x05d4a7bc[g_unk0x05d4a7b8].unk0x50 = a;
	for (i = 0; i < c; i++)
		g_unk0x05d4a7bc[g_unk0x05d4a7b8].unk0x10[i] = d[i];
	g_unk0x05d4a7b8++;
}

// FUNCTION: ISLAND2 0x005212aa
void FUN_005212aa()
{
	struct Vector3 pos;
	int index;
	int i;
	int link[20];
	int nLinks;
	int count;

	count = FUN_004478f4(1);
	g_unk0x05d4a7b8 = 0;
	g_unk0x05d4a7bc = (struct sUnk05d4a7bc*) FUN_0041c028(count * sizeof(struct sUnk05d4a7bc), 0, FILE_NAME, 508);
	for (i = 0; i < count; i++) {
		FUN_004478a9(1, i, &pos);
		FUN_00447908(1, i, &index, &nLinks, link);
		FUN_005211eb(index, &pos, nLinks, link);
	}
}

// FUNCTION: ISLAND2 0x00521366
void FUN_00521366()
{
	FUN_0041c050(g_unk0x05d4a7bc);
}

// FUNCTION: ISLAND2 0x00521380
int FUN_00521380(struct sUnk05d4a7bc* a, float b)
{
	struct Vector3 delta;
	float range;
	struct sUnk05d4a7bc* other;
	int count;
	int result;

	result = 0;
	if (a->unk0x4c)
		return 0;
	a->unk0x4c = 1;
	g_unk0x05d4c654 += b;
	g_unk0x05d4c3fc[g_unk0x05d4c3f4] = a - g_unk0x05d4a7c4;
	if (g_unk0x05d4c3f4 > g_unk0x05d4c664)
		g_unk0x05d4c664 = g_unk0x05d4c3f4;
	g_unk0x05d4c3f4++;
	if (a == g_unk0x05d4a7c8) {
		if (g_unk0x05d4c654 < g_unk0x05d4a7c0) {
			for (count = 0; count < g_unk0x05d4c3f4; count++)
				g_unk0x05d4c3f0[count] = g_unk0x05d4c3fc[count];
			g_unk0x05d4c3f8 = g_unk0x05d4c3f4;
			g_unk0x05d4a7c0 = g_unk0x05d4c654;
		}
		result = 1;
	}
	else {
		for (count = 0; count < a->unk0x0c; count++) {
			other = &g_unk0x05d4a7c4[a->unk0x10[count]];
			delta.x = a->unk0x00.x - other->unk0x00.x;
			delta.y = a->unk0x00.y - other->unk0x00.y;
			delta.z = a->unk0x00.z - other->unk0x00.z;
			range = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
			if (FUN_00521380(other, range))
				break;
		}
	}
	g_unk0x05d4c654 -= b;
	g_unk0x05d4c3f4--;
	a->unk0x4c = 0;
	return result;
}

// FUNCTION: ISLAND2 0x00521558
int FUN_00521558(int a, int b, int c, int* d)
{
	g_unk0x05d4c654 = 0.0f;
	g_unk0x05d4c3f4 = 0;
	g_unk0x05d4a7c0 = 99999.0f;
	g_unk0x05d4c3f8 = 0;
	g_unk0x05d4c3f0 = d;
	g_unk0x05d4a7c4 = g_unk0x05d4a7bc;
	g_unk0x05d4a7c8 = &g_unk0x05d4a7c4[c];
	FUN_00521380(&g_unk0x05d4a7c4[b], 0.0f);
	return g_unk0x05d4c3f8;
}

// FUNCTION: ISLAND2 0x005215d0
int FUN_005215d0(int a, int b, int c, int* d, int* e, int* f, float g)
{
	float target;
	int n;
	struct Vector3* pNext;
	int num;
	struct Vector3* pStart;
	int from;
	float total;
	int stop;
	int current;
	float sums[50];

	stop = g_unk0x05d4a7bc[b].unk0x10[c];
	num = 0;
	from = stop;
	current = b;
	while (current != stop) {
		struct sUnk05d4a7bc* pNode;

		d[num] = current;
		num++;
		pNode = &g_unk0x05d4a7bc[current];
		if (pNode->unk0x10[0] != from) {
			from = current;
			current = pNode->unk0x10[0];
		}
		else {
			from = current;
			current = pNode->unk0x10[1];
		}
	}
	d[num] = stop;
	num++;
	total = 0.0f;
	for (n = 0; n < num; n++) {
		sums[n] = total;
		pStart = FUN_00521a4a(d[n]);
		if (n + 1 == num)
			pNext = FUN_00521a4a(d[0]);
		else
			pNext = FUN_00521a4a(d[n + 1]);
		total += FUN_00521ad2(pStart, pNext);
	}
	target = total * g;
	for (n = 0; n < num; n++) {
		if (sums[n] >= target) {
			*e = n;
			*f = d[n];
			break;
		}
	}
	return num;
}

// FUNCTION: ISLAND2 0x00521837
int FUN_00521837(int a)
{
	int i;

	for (i = 0; i < g_unk0x05d4a7b8; i++) {
		if (g_unk0x05d4a7bc[i].unk0x50 == a)
			return i;
	}
	return -1;
}

// FUNCTION: ISLAND2 0x00521881
int FUN_00521881(int a, int* b)
{
	int i;

	for (i = 0; i < g_unk0x05d4a7bc[a].unk0x0c; i++)
		b[i] = g_unk0x05d4a7bc[a].unk0x10[i];
	return g_unk0x05d4a7bc[a].unk0x0c;
}

// FUNCTION: ISLAND2 0x005218e9
int FUN_005218e9(int a, struct Vector3* b)
{
	float dx;
	float deltaY;
	float zDiff;
	int loop;
	struct sUnk05d4a7bc* pNode;
	float dist;
	float distance;
	int best;

	dist = 999999.9f;
	best = -1;
	for (loop = 0; loop < g_unk0x05d4a7b8; loop++) {
		pNode = &g_unk0x05d4a7bc[loop];
		if (pNode->unk0x50 == a) {
			dx = b->x - pNode->unk0x00.x;
			deltaY = b->y - pNode->unk0x00.y;
			zDiff = b->z - pNode->unk0x00.z;
			distance = dx * dx + deltaY * deltaY + zDiff * zDiff;
			if (distance < dist) {
				dist = distance;
				best = loop;
			}
		}
	}
	return best;
}

// FUNCTION: ISLAND2 0x005219bb
int FUN_005219bb(int a, int* b)
{
	int n;
	struct sUnk05d4a7bc* pPoint;
	int count;

	count = 0;
	for (n = 0; n < g_unk0x05d4a7b8; n++) {
		pPoint = &g_unk0x05d4a7bc[n];
		if (pPoint->unk0x50 == -1) {
			pPoint->unk0x50 = a;
			b[count] = n;
			b[count + 1] = pPoint->unk0x10[0];
			count += 2;
		}
	}
	return count;
}

// FUNCTION: ISLAND2 0x00521a4a
struct Vector3* FUN_00521a4a(int a)
{
	return &g_unk0x05d4a7bc[a].unk0x00;
}

// FUNCTION: ISLAND2 0x00521a5d
int FUN_00521a5d(struct Vector3* a, struct Vector3* b, float c)
{
	float dx;
	float deltaY;
	float zDiff;
	float dist;

	dx = a->x - b->x;
	deltaY = a->y - b->y;
	zDiff = a->z - b->z;
	dist = dx * dx + deltaY * deltaY + zDiff * zDiff;
	if (dist < c)
		return 1;
	return 0;
}

// FUNCTION: ISLAND2 0x00521ad2
float FUN_00521ad2(struct Vector3* a, struct Vector3* b)
{
	float dx;
	float deltaY;
	float dz;

	dx = a->x - b->x;
	deltaY = a->y - b->y;
	dz = a->z - b->z;
	return dx * dx + deltaY * deltaY + dz * dz;
}

// FUNCTION: ISLAND2 0x00521b32
void FUN_00521b32()
{
	int i;
	int loop;
	struct sUnk05d4a7bc* pNode;
	struct Vector3 position;
	struct Vector3 pos2;

	for (i = 0; i < g_unk0x05d4a7b8; i++) {
		pNode = &g_unk0x05d4a7bc[i];
		position = pNode->unk0x00;
		FUN_0042ba00(&position, 0, 0.5f, 0xff00ff00);
		for (loop = 0; loop < pNode->unk0x0c; loop++) {
			pos2 = g_unk0x05d4a7bc[pNode->unk0x10[loop]].unk0x00;
			FUN_0042b930(&position, &pos2, -1, -1);
		}
	}
}

// FUNCTION: ISLAND2 0x00521c20
void FUN_00521c20(struct sUnk00521c20* a)
{
	struct Vector3 pos;
	int i;

	return;
	for (i = 0; i < a->unk0x98; i++) {
		pos = g_unk0x05d4a7bc[a->unk0x20[i]].unk0x00;
		if (i == 0 || i == a->unk0x98 - 1)
			FUN_0042ba00(&pos, 0, 2.0f, 0xffff0000);
		else
			FUN_0042ba00(&pos, 0, 1.0f, 0xffff00ff);
	}
}

// FUNCTION: ISLAND2 0x00521cd4
void FUN_00521cd4(struct sUnk00521cd4* a)
{
	a->unk0x0c.z = 0.0f;
	a->unk0x0c.y = 0.0f;
	a->unk0x0c.x = 0.0f;
	a->unk0x00.z = 0.0f;
	a->unk0x00.y = 0.0f;
	a->unk0x00.x = 0.0f;
	a->unk0x18.z = 0.0f;
	a->unk0x18.y = 0.0f;
	a->unk0x18.x = 0.0f;
}

// FUNCTION: ISLAND2 0x00521d32
void FUN_00521d32(struct sUnk00401b8e* a, struct sUnk00521cd4* b, struct Vector3* c, float d)
{
	struct Vector3 upDir;
	struct Vector3 moveDir;
	struct Vector3 thrustVec;
	float power;
	int which;
	float timeGone;
	struct Vector3 pos;
	float ratio;
	struct Vector3 delta;
	float pitchForce;
	struct Vector3 slow;
	struct Vector3 drag;
	float angle;
	struct Vector3 end;
	struct Vector3 turned;
	float angle2;
	float turn;
	struct Vector3 goal;
	struct Matrix4 world;

	timeGone = FUN_00520fc2();
	end = *&a->unk0x0c.position;
	delta.x = c->x - end.x;
	delta.y = c->y - end.y;
	delta.z = c->z - end.z;
	FUN_00881810(&delta);
	goal.x = (float) atan2(delta.x, delta.z);
	goal.x = FUN_00521134(goal.x);
	goal.y = -(float) asin(delta.y);
	goal.y = FUN_00521134(goal.y);
	which = FUN_0052102d(goal.x, b->unk0x0c.x, &ratio, &angle);
	turn = 0.0f;
	if (which == 1)
		turn += SCALED(b->unk0x24, ratio);
	if (which == -1)
		turn -= SCALED(b->unk0x24, ratio);
	which = FUN_0052102d(goal.y, b->unk0x0c.y, &ratio, &angle2);
	pitchForce = 0.0f;
	if (which == 1)
		pitchForce += SCALED(b->unk0x24, ratio);
	if (which == -1)
		pitchForce -= SCALED(b->unk0x24, ratio);
	slow.x = SCALED(b->unk0x28, b->unk0x00.x);
	slow.y = SCALED(b->unk0x00.y, b->unk0x28);
	b->unk0x00.x = (turn + slow.x) * timeGone;
	b->unk0x00.y = (pitchForce + slow.y) * timeGone;
	turned.x = timeGone * b->unk0x00.x + b->unk0x0c.x;
	turned.y = SCALED(b->unk0x00.y, timeGone) + b->unk0x0c.y;
	if (angle < DEGREES(5))
		turned.x = goal.x;
	if (angle2 < DEGREES(5))
		turned.y = goal.y;
	turned.z = 0.0f;
	turned.x = FUN_00521134(turned.x);
	turned.y = FUN_00521134(turned.y);
	power = SCALED(b->unk0x2c, d);
	upDir.x = 0.0f;
	upDir.y = 1.0f;
	upDir.z = 0.0f;
	FUN_00421f40(&world, turned.y + PI / 2, turned.x, 0.0f);
	FUN_004227e6(&moveDir, &world, &upDir);
	thrustVec.x = moveDir.x * power;
	thrustVec.y = moveDir.y * power;
	thrustVec.z = moveDir.z * power;
	drag.x = SCALED(b->unk0x30, b->unk0x18.x);
	drag.y = SCALED(b->unk0x30, b->unk0x18.y);
	drag.z = SCALED(b->unk0x30, b->unk0x18.z);
	b->unk0x18.x += (thrustVec.x + drag.x) * timeGone;
	b->unk0x18.y += (thrustVec.y + drag.y) * timeGone;
	b->unk0x18.z += (thrustVec.z + drag.z) * timeGone;
	pos.x = SCALED(b->unk0x18.x, timeGone) + end.x;
	pos.y = SCALED(b->unk0x18.y, timeGone) + end.y;
	pos.z = SCALED(b->unk0x18.z, timeGone) + end.z;
	FUN_004221e4(&a->unk0x0c, turned.y, turned.x, 0.0f, pos.x, pos.y, pos.z);
	b->unk0x0c.x = turned.x;
	b->unk0x0c.y = turned.y;
	FUN_0042336a(a->unk0x08, 1.0f);
}

// FUNCTION: ISLAND2 0x00522164
int FUN_00522164(struct Vector3* a, float* b, struct Vector3* c, struct Vector3 d, struct Vector3* e)
{
	float ratio;
	struct Vector3 delta;
	float dot;
	float keep;
	struct Vector3 newVel;
	float speed;
	struct Vector3 vel;

	d.z = 0.0f;
	FUN_00881810(&d);
	vel = *a;
	dot = -(d.x * vel.x + d.y * vel.y + d.z * vel.z);
	d.x *= dot;
	d.y *= dot;
	newVel.x = 2.0f * d.x + vel.x;
	newVel.y = 2.0f * d.y + vel.y;
	speed = sqrt(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);
	if (dot < 0.0f)
		dot = -dot;
	ratio = dot / speed;
	keep = ratio * 0.5f;
	if (keep < 0.4f)
		keep = 0.4f;
	keep = 1.0f - keep;
	newVel.x *= keep;
	newVel.y *= keep;
	newVel.z = 0.0f;
	if (speed < 0.2f) {
		a->x = 0.0f;
		a->y = 0.0f;
		*b = 0.0f;
		return 1;
	}
	*a = newVel;
	delta.x = c->x - e->x;
	delta.y = c->y - e->y;
	delta.z = c->z - e->z;
	FUN_00881810(&delta);
	FUN_00881810(&newVel);
	dot = newVel.x * delta.x + newVel.y * delta.y + newVel.z * delta.z;
	if (dot > 0.0f)
		*b = DEGREES(90);
	else
		*b = -1.5707879f;
	*b *= keep;
	return 0;
}
