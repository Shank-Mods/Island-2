// No assert names this file.
#include "Collision.h"
#include "DrawHUD.h"
#include "SDMode.h"
#include "unk00401a20.h"
#include "unk00404a40.h"
#include "unk0040ebc0.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk0041aa00.h"
#include "unk0041b4e0.h"
#include "unk0042a870.h"
#include "unk00440fe0.h"

#define SQUARE(a) ((a) * (a))

int g_unk0x009ccaf8;
int g_unk0x009ccafc;
struct sUnk00401b8e* g_unk0x009ccb00;
int g_unk0x009ccb04;

struct Matrix4* g_unk0x009ccb08;
int g_unk0x009ccb10;

int g_unk0x009ccb0c;

// FUNCTION: ISLAND2 0x0041aa00
void FUN_0041aa00(int a)
{
	g_unk0x009ccaf8 = a;
}

// FUNCTION: ISLAND2 0x0041aa0d
void FUN_0041aa0d(struct sUnk00401b8e* a)
{
	struct sUnk0044406e* ai;

	if (!a) {
		if (g_unk0x009ccb04) {
			FUN_004466fb(g_unk0x009ccb04);
			g_unk0x009ccb04 = 0;
		}
	}
	else {
		ai = a->unk0x5c;
		if (ai) {
			ai->unk0x10 = FUN_00447a0f(1, a, -3);
			g_unk0x009ccb04 = ai->unk0x10;
			if (g_unk0x009ccb04) {
				FUN_00446ec6(ai->unk0x10, 0.016666666f);
				FUN_00446796(ai->unk0x10, 0.01f);
				FUN_00446fe4(ai->unk0x10, 0.523596f);
				FUN_0044706a(ai->unk0x10, 0.2f);
				FUN_0044708d(ai->unk0x10, 0.75f);
				FUN_004470f6(ai->unk0x10, 0.25f);
			}
		}
	}
	g_unk0x009ccb00 = a;
}

// FUNCTION: ISLAND2 0x0041aaff
float FUN_0041aaff(struct sUnk00401b8e* a, float b)
{
	struct Vector3 pos;
	struct Vector3 to;
	struct Vector3 vec;
	float distSq;

	COPY_POSITION(pos, a);
	COPY_POSITION(to, g_unk0x009ccb00);
	vec.x = to.x - pos.x;
	vec.y = to.y - pos.y;
	vec.z = to.z - pos.z;
	vec.y = 0.0f;
	distSq = vec.x * vec.x + vec.y * vec.y + vec.z * vec.z;
	return distSq;
}

// FUNCTION: ISLAND2 0x0041ab82
float FUN_0041ab82(struct sUnk00401b8e* a, float b)
{
	struct Vector3 pos;
	struct Vector3 to;
	struct Vector3 vec;
	float distSq;

	COPY_POSITION(pos, a);
	COPY_POSITION(to, g_unk0x009ccb00);
	vec.x = to.x - pos.x;
	vec.y = to.y - pos.y;
	vec.z = to.z - pos.z;
	distSq = vec.x * vec.x + vec.y * vec.y + vec.z * vec.z;
	return distSq;
}

// Unproven: the empty if. The jump shows a branch for a node that was not found; what it did was compiled out.
// FUNCTION: ISLAND2 0x0041abfe
void FUN_0041abfe(struct sUnk00401b8e* a, int b)
{
	struct sUnk0041abfe* pNode;
	struct sUnk0041abfe* lastRun = 0;
	int current = -1;
	int count;
	float radiusSq;
	int bitmask;
	int i;
	struct sUnk0044406e* info;
	int status;
	int gameVar;

	if (g_unk0x009ccaf8)
		return;
	for (i = 0; i < b; i++) {
		info = a[i].unk0x5c;
		if (!info)
			continue;
		if (!(info->unk0x0c & 2))
			continue;
		radiusSq = SQUARE(info->unk0x1c);
		info->unk0x18 = FUN_0041aaff(&a[i], info->unk0x1c);
		info->unk0x08 = 0;
		if (!info->unk0x04)
			status = 0;
		else if (info->unk0x0c & 4) {
			gameVar = FUN_00411495(info->unk0x04->unk0x00);
			if ((gameVar & info->unk0x04->unk0x0c) == info->unk0x04->unk0x0e) {
				if (info->unk0x04->unk0x04->unk0x00) {
					status = info->unk0x04->unk0x04->unk0x00(&a[i], info->unk0x04, info, gameVar);
					lastRun = info->unk0x04;
				}
				else
					status = 1;
			}
			else {
				status = 0;
				info->unk0x04 = 0;
			}
		}
		else {
			status = 0;
			info->unk0x04 = 0;
		}
		if (status == 1)
			continue;
		bitmask = 1;
		count = 0;
		pNode = info->unk0x00;
		while (pNode) {
			if (lastRun == pNode)
				info->unk0x08 |= bitmask;
			else {
				gameVar = FUN_00411495(pNode->unk0x00);
				if ((gameVar & pNode->unk0x0c) == pNode->unk0x0e) {
					if (pNode->unk0x04->unk0x00)
						status = pNode->unk0x04->unk0x00(&a[i], pNode, info, gameVar);
					if (status == 3) {
						info->unk0x08 |= bitmask;
						if (info->unk0x04) {
							int bitmask2 = 1;
							int count2 = 0;
							struct sUnk0041abfe* pTmp = info->unk0x00;

							while (info->unk0x04 != pTmp && pTmp) {
								bitmask2 <<= 1;
								count2++;
								pTmp = pTmp->unk0x10;
							}
							if (!pTmp) {
							}
							else {
								gameVar = FUN_00411495(pTmp->unk0x00);
								if ((gameVar & pTmp->unk0x0c) == pTmp->unk0x0e) {
									if (pTmp->unk0x04->unk0x00) {
										status = pTmp->unk0x04->unk0x00(&a[i], pTmp, info, gameVar);
										if (status) {
											info->unk0x08 |= bitmask2;
											if (status == 1)
												break;
										}
									}
								}
							}
						}
					}
					else if (status == 1) {
						info->unk0x08 |= bitmask;
						break;
					}
					else if (status == 2)
						info->unk0x08 |= bitmask;
				}
			}
			pNode = pNode->unk0x10;
			bitmask <<= 1;
			count++;
		}
	}
}

// FUNCTION: ISLAND2 0x0041af55
void FUN_0041af55(struct sUnk00401b8e* a, int b)
{
	float radiusSq;
	int bitmask = 1;
	int frame = g_unk0x009ccafc + 1;
	int i;
	struct sUnk0044406e* info;
	struct sUnk0041abfe* pNode;

	if (g_unk0x009ccaf8)
		return;
	for (i = 0; i < b; i++) {
		info = a[i].unk0x5c;
		if (!info)
			continue;
		if (!(info->unk0x0c & 2))
			continue;
		radiusSq = SQUARE(info->unk0x1c);
		if (!info->unk0x08) {
			if (!info->unk0x04)
				continue;
			if (info->unk0x04->unk0x04->unk0x04)
				info->unk0x04->unk0x04->unk0x04(&a[i], info->unk0x04);
			info->unk0x04->unk0x08 = frame;
		}
		else {
			bitmask = 1;
			pNode = info->unk0x00;
			while (pNode && info->unk0x08 >= bitmask) {
				if (info->unk0x08 & bitmask) {
					if (pNode->unk0x04->unk0x04)
						pNode->unk0x04->unk0x04(&a[i], pNode);
					pNode->unk0x08 = frame;
				}
				pNode = pNode->unk0x10;
				bitmask <<= 1;
			}
		}
	}
	g_unk0x009ccafc++;
}

// Unproven: the empty if. The jump shows a branch for a missing function; what it did was compiled out.
// FUNCTION: ISLAND2 0x0041b0ab
void FUN_0041b0ab(struct sUnk00401b8e* a, int b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	int i;
	struct sUnk0044406e* info = 0;
	int bitmask = 1;
	struct sUnk0041abfe* pNode;
	unsigned char active;
	int status;

	if (0)
		FUN_0041b330(c, d);
	for (i = 0; i < b; i++) {
		if (g_unk0x009ccaf8) {
			FUN_0042b080(&a[i], 0, c, d);
			continue;
		}
		if (info)
			info->unk0x14 = 0;
		info = a[i].unk0x5c;
		if (!info)
			FUN_0042b080(&a[i], 0, c, d);
		else {
			if (!(info->unk0x0c & 2)) {
				FUN_0042b080(&a[i], 0, c, d);
				continue;
			}
			if (!info->unk0x08) {
				if (!info->unk0x04)
					FUN_0042b080(&a[i], 0, c, d);
				else if (!info->unk0x04->unk0x04->unk0x0c)
					FUN_0042b080(&a[i], 0, c, d);
				else
					status = info->unk0x04->unk0x04->unk0x0c(&a[i], info->unk0x04, c, d);
				continue;
			}
			pNode = info->unk0x00;
			active = 0;
			bitmask = 1;
			while (pNode && info->unk0x08 >= bitmask) {
				if (info->unk0x08 & bitmask) {
					if (!pNode->unk0x04->unk0x0c) {
					}
					else {
						status = pNode->unk0x04->unk0x0c(&a[i], pNode, c, d);
						if (status == 1) {
							active = 1;
							break;
						}
						if (status)
							active = 1;
					}
				}
				pNode = pNode->unk0x10;
				bitmask <<= 1;
			}
			if (!active)
				FUN_0042b080(&a[i], 0, c, d);
		}
	}
	if (!g_unk0x009ccaf8 && info)
		info->unk0x14 = 0;
}

// FUNCTION: ISLAND2 0x0041b307
void FUN_0041b307()
{
	struct Matrix4 view;

	FUN_0041b0ab(g_unk0x00975e44, g_unk0x00975e40, &view, &g_unk0x009ccb18);
}

// Unproven: the unused variable (12 bytes).
// FUNCTION: ISLAND2 0x0041b330
void FUN_0041b330(struct Matrix4* a, struct sUnk00424c9c* b)
{
	struct sUnk00424c9c cam;
	struct sUnk00424c9c* pCam = &cam;
	int current = FUN_00411495(89);
	struct Vector3 hitNormal;
	struct Vector3 diff;
	struct Vector3 temp;
	struct sUnk00401b8e* ret;
	struct Vector3 newpos;

	if (g_unk0x0088f8b0[current].unk0x04 != 1)
		return;
	if (FUN_00441102())
		return;
	diff.x = b->unk0x00.x - b->unk0x0c.x;
	diff.y = b->unk0x00.y - b->unk0x0c.y;
	diff.z = b->unk0x00.z - b->unk0x0c.z;
	ret = FUN_00428210(g_unk0x009ccb00, &b->unk0x0c, &diff, &hitNormal, &newpos, 3, 4.0f, 1.1f);
	if (ret) {
		cam = *b;
		cam.unk0x00.x = newpos.x;
		cam.unk0x00.y = newpos.y;
		cam.unk0x00.z = newpos.z;
		FUN_004109e0(a, &pCam->unk0x00, &pCam->unk0x0c, &pCam->unk0x18);
		FUN_00410eb0(a);
		pCam->unk0x30.x = a->m[0][1];
		pCam->unk0x30.y = a->m[1][1];
		pCam->unk0x30.z = a->m[2][1];
		pCam->unk0x24.x = a->m[0][0];
		pCam->unk0x24.y = a->m[1][0];
		pCam->unk0x24.z = a->m[2][0];
		pCam->unk0x3c.x = a->m[0][2];
		pCam->unk0x3c.y = a->m[1][2];
		pCam->unk0x3c.z = a->m[2][2];
		FUN_0040a200(&pCam->unk0x00, &pCam->unk0x0c, &pCam->unk0x18);
	}
}
