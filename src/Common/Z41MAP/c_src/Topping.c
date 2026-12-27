#include <math.h>
#include <string.h>

#include "Common/Z41MAP/c_hdrs/citizen.h"
#include "Common/Z41MAP/c_hdrs/GameLoop.h"
#include "Common/Z41MAP/c_hdrs/mama.h"
#include "Common/Z41MAP/c_hdrs/Papa.h"
#include "Common/Z41MAP/c_hdrs/Pepper.h"
#include "Common/Z41MAP/c_hdrs/Topping.h"
#include "Common/Z41MAP/c_hdrs/unk0070ed00.h"
#include "GSMS_MI.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SDText.h"
#include "unk00412d60.h"
#include "unk0041dcc0.h"
#include "unk0041df20.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk004296d0.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\common\\Z41MAP\\c_src\\Topping.c"

struct sUnk00710d76* g_unk0x05d50330;
int g_unk0x05d50334;
struct Matrix4 g_unk0x0090a0d8 = {1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.094f, -0.429f, 0.135f, 1.0f};
struct sUnk0041af55 g_unk0x0090a0c0 = {FUN_00710d76, FUN_00711511, FUN_007116f4, FUN_0071152b, FUN_007115de, FUN_007115b9};

// FUNCTION: ISLAND2 0x00710bc0
void FUN_00710bc0(struct Vector3* a)
{
	struct Matrix4 matrix;

	FUN_00422878(&matrix);
	COPY_VECTOR(matrix, *a);
	FUN_004299a0(g_unk0x05d50270->unk0x88, &matrix);
	FUN_004299c0(g_unk0x05d50270->unk0x88, 2, 1, 1);
}

// FUNCTION: ISLAND2 0x00710c3e
void FUN_00710c3e(struct sUnk00710c3e* a, struct Vector3* b)
{
	float distSq;
	float angle;
	float dist;
	float turn;
	float speed;

	angle = a->unk0x10;
	angle += PER_FRAME(1.0f);
	a->unk0x10 = angle;
	speed = (g_unk0x00975e44[3].unk0x0c.z - a->unk0x5c.z) / 0.264f;
	turn = angle / speed;
	distSq = (3.04f - a->unk0x5c.y) * turn;
	switch (a->unk0x0c) {
	case -1:
		dist = -3.0f;
		break;
	case 0:
		dist = a->unk0x5c.x;
		break;
	case 1:
		dist = 3.0f;
		break;
	}
	b->x = (dist - a->unk0x5c.x) * turn + a->unk0x5c.x;
	b->y = distSq + a->unk0x5c.y;
	b->z = angle * 0.264f + a->unk0x5c.z;
	FUN_004221e4(&a->unk0x1c, a->unk0x68, 0.0f, 0.0f, b->x, b->y, b->z);
	a->unk0x68 += 0.03f;
}

// FUNCTION: ISLAND2 0x00710d76
int FUN_00710d76(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct Matrix4 transform;  // inner
	struct sUnk00710d76* pThis = (struct sUnk00710d76*) b;
	struct Matrix4 matrix;
	struct Vector3 from;
	struct sUnk00710c3e* pActor;
	struct Vector3 vec;
	struct Vector3 to;
	int state;
	float number;
	int loop;
	unsigned int nLoop;
	float dist;
	struct Matrix4* mat;

	nLoop = 0;
	for (nLoop = 0; nLoop < 10; nLoop++) {
		pActor = &pThis->unk0x1c[nLoop];
		if (pActor->unk0x04) {
			switch (pActor->unk0x00) {
			case 1:
				mat = FUN_00423858(g_unk0x00975e44[1].unk0x08, 14);
				FUN_004225e5(&matrix, mat, &g_unk0x0090a0d8);
				FUN_004225e5(&pActor->unk0x1c, &g_unk0x00975e44[1].unk0x0c, &matrix);
				pActor->unk0x5c.x = pActor->unk0x1c.x;
				pActor->unk0x5c.y = pActor->unk0x1c.y;
				pActor->unk0x5c.z = pActor->unk0x1c.z;
				break;
			case 2:
				FUN_00710c3e(pActor, &vec);
				FUN_00429ff0(g_unk0x05d502ec, &vec.x);
				if (vec.z > -1.0f) {
					FUN_0042a0b0(g_unk0x05d502ec);
					COPY_VECTOR(to, g_unk0x05d50270->unk0x38);
					from.x = to.x - vec.x;
					from.y = to.y - vec.y;
					from.z = to.z - vec.z;
					dist = sqrt(from.x * from.x + from.y * from.y + from.z * from.z);
					if (dist < 1.0f) {
						int i;

						g_unk0x05d50270->unk0x84 |= pActor->unk0x08;
						switch (pActor->unk0x08) {
						case 1:
							FUN_0042a1a0(g_unk0x05d50284);
							break;
						case 2:
							FUN_0042a1a0(g_unk0x05d50300);
							break;
						case 4:
							FUN_0042a1a0(g_unk0x05d502bc);
							break;
						case 8:
							FUN_0042a1a0(g_unk0x05d502f4);
							break;
						}
						i = g_unk0x05d50270->unk0x90;
						g_unk0x05d50270->unk0x98[i].unk0x04 = pActor->unk0x08;
						g_unk0x05d50270->unk0x98[i].unk0x08 = 0;
						if (g_unk0x05d50270->unk0x98[i].unk0x00 == pActor->unk0x08) {
							FUN_0042a1a0(g_unk0x05d50290);
							g_unk0x05d50270->unk0xcc += 250;
						}
						else
							FUN_0042a1a0(g_unk0x05d502a4);
						i++;
						loop = i != g_unk0x05d50270->unk0x94;
						g_unk0x05d50270->unk0x90 = i;
						if (!loop) {
							g_unk0x05d50270->unk0x18 = 6;
							if (g_unk0x05d5033c->unk0x18 != 4)
								g_unk0x05d5033c->unk0x18 = 1;
							FUN_004232a3(g_unk0x00975e44[1].unk0x08, 4, 0.0f);
							if (g_unk0x05d5033c->unk0x1c) {
								g_unk0x05d5033c->unk0x1c->unk0x04 = 0;
								g_unk0x05d5033c->unk0x1c->unk0x00 = 0;
								g_unk0x05d5033c->unk0x1c = 0;
							}
							FUN_0042a1a0(g_unk0x05d502c8);
						}
						FUN_00710bc0(&vec);
						pActor->unk0x00 = 4;
						pActor->unk0x6c = 12;
						g_unk0x05d50338->unk0x18 = 2;
						FUN_0042a1a0(g_unk0x05d502f8);
						number = FUN_004209ae(5.0f);
						if (number <= 1.0f) {
							FUN_00421c4d(g_unk0x05d502a0, "OGSGMP07", &g_unk0x05d5025c);
							FUN_0041dd01(g_unk0x05d5025c, -1);
						}
					}
					else if (dist < 1.5f) {
						int j;

						g_unk0x05d50270->unk0x18 = 4;
						FUN_00710bc0(&vec);
						pActor->unk0x00 = 4;
						pActor->unk0x6c = 12;
						g_unk0x05d50338->unk0x18 = 3;
						FUN_0042a1a0(g_unk0x05d50304);
						j = (int) FUN_004209ae(FUN_0041df61()) % 3;
						switch (j) {
						case 0:
							FUN_0042a1a0(g_unk0x05d502c4);
							break;
						case 1:
							FUN_0042a1a0(g_unk0x05d502e8);
							break;
						case 2:
							FUN_0042a1a0(g_unk0x05d5029c);
							break;
						}
					}
					else {
						pActor->unk0x00 = 3;
						g_unk0x05d50338->unk0x18 = 3;
					}
				}
				break;
			case 3:
				FUN_00710c3e(pActor, &vec);
				if (vec.z > 2.5f) {
					number = FUN_004209ae(4.0f);
					if (number <= 1.0f) {
						number = FUN_004209ae(3.0f);
						if (number <= 1.0f)
							FUN_00421c4d(g_unk0x05d502a0, "OGSGMP11", &g_unk0x05d5025c);
						else if (number <= 2.0f)
							FUN_00421c4d(g_unk0x05d502a0, "OGSGMP12", &g_unk0x05d5025c);
						else
							FUN_00421c4d(g_unk0x05d502a0, "OGSGMP13", &g_unk0x05d5025c);
						FUN_0041dd01(g_unk0x05d5025c, -1);
					}
					FUN_00710bc0(&vec);
					pActor->unk0x00 = 4;
					pActor->unk0x6c = 12;
					if (!pActor->unk0x0c && pActor->unk0x08 == 2) {
						if (FUN_0070f603()) {
							if (!pThis->unk0x18) {
								pThis->unk0x18 = 1;
								g_unk0x05d50270->unk0xcc += 500;
							}
							g_unk0x05d50338->unk0x18 = 2;
							FUN_0042a1a0(g_unk0x05d502f8);
							FUN_0042a1a0(g_unk0x05d50288);
						}
						else
							FUN_0042a1a0(g_unk0x05d502c0);
					}
					else
						FUN_0042a1a0(g_unk0x05d502c0);
				}
				break;
			case 4:
				pActor->unk0x6c = (int) (pActor->unk0x6c - PER_FRAME(1.0f));
				if (pActor->unk0x6c <= 0) {
					FUN_004299c0(g_unk0x05d50270->unk0x88, 1, 1, 1);
					pActor->unk0x00 = 0;
					pActor->unk0x04 = 0;
					g_unk0x05d50334--;
				}
				break;
			}
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x00711511
int FUN_00711511(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00710d76* pThis = (struct sUnk00710d76*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x0071152b
int FUN_0071152b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00710d76* pThis = (struct sUnk00710d76*) b;
	struct sUnk00710c3e* actor;
	unsigned int i;

	for (i = 0; i < 10; i++) {
		actor = &pThis->unk0x1c[i];
		if (actor->unk0x04 && actor->unk0x00 != 4)
			FUN_00426140(actor->unk0x14, &actor->unk0x1c, actor->unk0x18, 0);
	}
	return 1;
}

// FUNCTION: ISLAND2 0x007115b9
int FUN_007115b9(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00710d76* pThis = (struct sUnk00710d76*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk00710d76, unk0x18);
}

// FUNCTION: ISLAND2 0x007115de
int FUN_007115de(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00710d76* pThis = (struct sUnk00710d76*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk00710d76, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x0071161a
struct sUnk0041abfe* FUN_0071161a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk00710d76* pThis;
	struct sUnk00710c3e* actor;
	unsigned int i;

	if (!c) {
		pThis = (struct sUnk00710d76*) FUN_0041c028(sizeof(struct sUnk00710d76), 1, FILE_NAME, 500);
		pThis->unk0x00.unk0x04 = &g_unk0x0090a0c0;
	}
	else
		pThis = (struct sUnk00710d76*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 0;
	for (i = 0; i < 10; i++) {
		actor = &pThis->unk0x1c[i];
		g_unk0x05d50330 = pThis;
		actor->unk0x00 = 0;
		actor->unk0x04 = 0;
	}
	g_unk0x05d50334 = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x007116f4
int FUN_007116f4(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00710d76* pThis = (struct sUnk00710d76*) b;

	FUN_0041c050(b);
	return 1;
}
