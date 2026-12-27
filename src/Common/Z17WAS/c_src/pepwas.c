#include <string.h>

#include "Common/Z17WAS/c_hdrs/pepwas.h"
#include "Common/Z17WAS/c_hdrs/unk007c4fb0.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "unk00412d60.h"
#include "unk00414d00.h"
#include "unk0041b4e0.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z17WAS\\c_src\\pepwas.c"

int g_unk0x0093c600 = 1;
int g_unk0x05d50c28;
int g_unk0x05d50c2c;
struct sUnk0041af55 g_unk0x0093c5e8 = {FUN_007c7010, FUN_007c74d0, FUN_007c766c, FUN_007c74ea, FUN_007c754b, FUN_007c7526};

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x007c7010
int FUN_007c7010(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk007c7010* pThis = (struct sUnk007c7010*) b;
	char found;
	struct Matrix4 matrix;
	unsigned char flag;
	struct sUnk00424c9c* pOther;

	pOther = &g_unk0x009ccb18;
	found = 0;
	flag = 0;
	FUN_004221e4(&a->unk0x0c, 0.0f, a->unk0x50, 0.0f, a->unk0x0c.x, a->unk0x0c.y, a->unk0x0c.z);
	pThis->unk0x1a = FUN_0042336a(g_unk0x00975e44[0].unk0x08, 1.0f);
	if (pThis->unk0x1a == 2) {
		if (pThis->unk0x19 == -1) {
			pThis->unk0x18 = 1;
			pThis->unk0x1b = 0;
			pThis->unk0x1d = 0;
			pThis->unk0x19 = -1;
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x18, 0.0f);
			g_unk0x0093c600 = pThis->unk0x18;
		}
		else {
			int loop;

			pThis->unk0x18 = pThis->unk0x19;
			pThis->unk0x1b = 1;
			pThis->unk0x19 = -1;
			if (pThis->unk0x1d == 1) {
				FUN_00429ff0(g_unk0x05d50bf4[g_unk0x05d50c28], &a->unk0x0c.x);
				g_unk0x05d50c28++;
				if (g_unk0x05d50c28 > 4)
					g_unk0x05d50c28 = 0;
			}
			else if (pThis->unk0x1d == 2) {
				FUN_00429ff0(g_unk0x05d50be8[g_unk0x05d50c2c], &a->unk0x0c.x);
				g_unk0x05d50c2c++;
				if (g_unk0x05d50c2c > 2)
					g_unk0x05d50c2c = 0;
			}
			loop = (int) FUN_004209ae(8.0f);
			if (loop == 0)
				FUN_0042a1a0(g_unk0x05d50bd0);
			else if (loop == 1)
				FUN_0042a1a0(g_unk0x05d50bd8);
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x18, 0.0f);
			g_unk0x0093c600 = pThis->unk0x18;
		}
	}
	if (pThis->unk0x1b && pThis->unk0x18 != 10 && FUN_0042333f(g_unk0x00975e44[0].unk0x08) >= FUN_00423353(g_unk0x00975e44[0].unk0x08) - 5.0f) {
		pThis->unk0x1b = 0;
		pThis->unk0x1d = 0;
		pThis->unk0x19 = -1;
	}
	if (!pThis->unk0x1b && g_unk0x00975e80) {
		if (!pThis->unk0x1d) {
			if (g_unk0x00975e80 & 1) {
				pThis->unk0x18 = 10;
				pThis->unk0x20 = 1;
				pThis->unk0x19 = 3;
				pThis->unk0x1d++;
				flag = 1;
			}
			if (g_unk0x00975e80 & 8) {
				pThis->unk0x18 = 10;
				pThis->unk0x20 = 8;
				pThis->unk0x19 = 12;
				pThis->unk0x1d++;
				flag = 1;
			}
			if (g_unk0x00975e80 & 2) {
				pThis->unk0x18 = 10;
				pThis->unk0x20 = 2;
				pThis->unk0x19 = 4;
				pThis->unk0x1d++;
				flag = 1;
			}
			if (g_unk0x00975e80 & 4) {
				pThis->unk0x18 = 10;
				pThis->unk0x20 = 4;
				pThis->unk0x19 = 11;
				pThis->unk0x1d++;
				flag = 1;
			}
		}
		else {
			if (g_unk0x00975e80 & 1 && pThis->unk0x20 == 1) {
				pThis->unk0x19 = 6;
				pThis->unk0x1b = 1;
				pThis->unk0x1d++;
			}
			if (g_unk0x00975e80 & 8 && pThis->unk0x20 == 8) {
				pThis->unk0x19 = 9;
				pThis->unk0x1b = 1;
				pThis->unk0x1d++;
			}
			if (g_unk0x00975e80 & 2 && pThis->unk0x20 == 2) {
				pThis->unk0x19 = 7;
				pThis->unk0x1b = 1;
				pThis->unk0x1d++;
			}
			if (g_unk0x00975e80 & 4 && pThis->unk0x20 == 4) {
				pThis->unk0x19 = 8;
				pThis->unk0x1b = 1;
				pThis->unk0x1d++;
			}
		}
		if (flag) {
			FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x18, 0.0f);
			g_unk0x0093c600 = pThis->unk0x18;
		}
	}
	if (pThis->unk0x1c > 0) {
		pThis->unk0x1c--;
		if (!pThis->unk0x1c) {
			pThis->unk0x1b = 0;
			pThis->unk0x19 = -1;
			pThis->unk0x1d = 0;
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x007c74d0
int FUN_007c74d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007c7010* pThis = (struct sUnk007c7010*) b;

	return 1;
}

// FUNCTION: ISLAND2 0x007c74ea
int FUN_007c74ea(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk007c7010* pThis = (struct sUnk007c7010*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x007c7526
int FUN_007c7526(struct sUnk0041abfe* a, void** b)
{
	struct sUnk007c7010* pThis = (struct sUnk007c7010*) a;

	*b = &pThis->unk0x18;
	return SAVED_SIZE(struct sUnk007c7010, unk0x18);
}

// FUNCTION: ISLAND2 0x007c754b
int FUN_007c754b(struct sUnk0041abfe* a, void* b)
{
	struct sUnk007c7010* pThis = (struct sUnk007c7010*) a;

	memcpy(&pThis->unk0x18, b, SAVED_SIZE(struct sUnk007c7010, unk0x18));
	return 1;
}

// FUNCTION: ISLAND2 0x007c7584
struct sUnk0041abfe* FUN_007c7584(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk007c7010* pThis;

	if (!c) {
		pThis = (struct sUnk007c7010*) FUN_0041c028(sizeof(struct sUnk007c7010), 1, FILE_NAME, 424);
		pThis->unk0x00.unk0x04 = &g_unk0x0093c5e8;
	}
	else
		pThis = (struct sUnk007c7010*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = 1;
	pThis->unk0x1b = 1;
	pThis->unk0x1c = (int) PER_FRAME(15.0f);
	FUN_004232a3(g_unk0x00975e44[0].unk0x08, pThis->unk0x18, 0.0f);
	pThis->unk0x1d = 0;
	pThis->unk0x19 = -1;
	pThis->unk0x20 = -1;
	g_unk0x05d50c28 = 0;
	g_unk0x05d50c2c = 0;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x007c766c
int FUN_007c766c(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk007c7010* pThis = (struct sUnk007c7010*) b;

	FUN_0041c050(b);
	return 1;
}
