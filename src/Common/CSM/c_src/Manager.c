#include <float.h>
#include <string.h>
#include <windows.h>

#include "Collision.h"
#include "DrawHUD.h"
#include "F_CurveMgr.h"
#include "GSMS_MI.h"
#include "Loader.h"
#include "Manager.h"
#include "Material2.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SDText.h"
#include "unk00401a20.h"
#include "unk00404fb0.h"
#include "unk0040a640.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk00414d00.h"
#include "unk0041b4e0.h"
#include "unk0041aa00.h"
#include "unk00424c90.h"
#include "unk00426290.h"
#include "unk00442670.h"
#include "unk004431f0.h"
#include "unk008819f0.h"

// The path the original was compiled at, as its asserts have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\COMMON\\CSM\\c_src\\Manager.c"

unsigned char g_unk0x009749b8 = 27;

// GLOBAL: ISLAND2 0x008a7670
struct Vector3 g_unk0x008a7670 = {0.0f, 4.0f, -20.0f};
// GLOBAL: ISLAND2 0x05d399c0
int g_unk0x05d399c0;
// GLOBAL: ISLAND2 0x05d399c8
unsigned char g_unk0x05d399c8;
// GLOBAL: ISLAND2 0x05d399c9
unsigned char g_unk0x05d399c9;
// GLOBAL: ISLAND2 0x05d399ca
char g_unk0x05d399ca;
// GLOBAL: ISLAND2 0x05d399cb
char g_unk0x05d399cb;
struct sUnk0043d589* g_unk0x05d399cc;
// GLOBAL: ISLAND2 0x05d399d0
char g_unk0x05d399d0[513];
// GLOBAL: ISLAND2 0x05d39bd4
int g_unk0x05d39bd4;
struct sUnk0043d589* g_unk0x05d39bd8;
// GLOBAL: ISLAND2 0x05d39bdc
unsigned char g_unk0x05d39bdc;
// GLOBAL: ISLAND2 0x05d39be0
struct sUnk0043dc76 g_unk0x05d39be0[48];
// GLOBAL: ISLAND2 0x05d3a360
struct sUnk00424c9c g_unk0x05d3a360;
// GLOBAL: ISLAND2 0x05d3a3a8
float g_unk0x05d3a3a8;
// GLOBAL: ISLAND2 0x05d3a3ac
float g_unk0x05d3a3ac;
// GLOBAL: ISLAND2 0x05d3a3b0
float g_unk0x05d3a3b0;
float g_unk0x05d3a3b8;
float g_unk0x05d3a3bc;
float g_unk0x05d3a3c0;
float g_unk0x05d3a3c4;
// GLOBAL: ISLAND2 0x05d3a3cc
float g_unk0x05d3a3cc;
// GLOBAL: ISLAND2 0x05d3a3d0
float g_unk0x05d3a3d0;
struct sUnk00401b8e* g_unk0x05d3a3dc;
struct sUnk00421226* g_unk0x05d3a3e0;
// GLOBAL: ISLAND2 0x05d3a3e8
int g_unk0x05d3a3e8;
// GLOBAL: ISLAND2 0x05d3a3ec
int g_unk0x05d3a3ec;

struct sUnk00401b8e* g_unk0x05d3a3b4;

// FUNCTION: ISLAND2 0x0043d520
void FUN_0043d520()
{
	int i;

	for (i = 0; i < g_unk0x05d399c9; i++) {
		g_unk0x05d39bd8 = &g_unk0x05d399cc[i];
		FUN_0043d589();
	}
	if (g_unk0x05d399c9)
		FUN_0041c050(g_unk0x05d399cc);
	g_unk0x05d399c8 = 0;
	g_unk0x05d399c9 = 0;
}

// FUNCTION: ISLAND2 0x0043d589
void FUN_0043d589()
{
	int i;

	if (g_unk0x05d39bd8) {
		for (i = 0; i < g_unk0x05d39bd8->unk0x00; i++) {
			if (g_unk0x05d39bd8->unk0x58[i].unk0x00 == SAYTEXT) {
				FUN_0041c050(g_unk0x05d39bd8->unk0x58[i].unk0x24Text.unk0x04);
				g_unk0x05d39bd8->unk0x58[i].unk0x24Text.unk0x04 = 0;
			}
			if ((g_unk0x05d39bd8->unk0x58[i].unk0x00 == MOVETARGET || g_unk0x05d39bd8->unk0x58[i].unk0x00 == MOVEPOSITION) &&
				g_unk0x05d39bd8->unk0x58[i].unk0x24Move.unk0x00 == SPLINE) {
				if (!g_unk0x05d39bd8->unk0x58[i].unk0x14)
					FUN_008820c0(g_unk0x05d39bd8->unk0x58[i].unk0x24Move.unk0x14Spline.unk0x00);
				else
					FUN_00425f10(&g_unk0x05d39bd8->unk0x58[i].unk0x24Move.unk0x14ActorSpline.unk0x00);
			}
		}
		FUN_0041c050(g_unk0x05d39bd8->unk0x58);
		g_unk0x05d39bd8->unk0x58 = 0;
		if (g_unk0x05d39bd8->unk0x60)
			FUN_0041c050(g_unk0x05d39bd8->unk0x60);
		if (g_unk0x05d39bd8->unk0x54) {
			FUN_004216f7(g_unk0x05d39bd8->unk0x54);
			g_unk0x05d39bd8->unk0x54 = 0;
		}
		g_unk0x05d39bd8 = 0;
		g_unk0x05d3a3dc = 0;
	}
}

// FUNCTION: ISLAND2 0x0043d71c
void FUN_0043d71c(int count)
{
	int i;

	g_unk0x05d399c8 = 0;
	g_unk0x05d399ca = 0;
	g_unk0x05d399cb = -1;
	g_unk0x05d399c9 = count;
	g_unk0x05d39bd8 = 0;
	g_unk0x05d39bdc = 0;
	if (g_unk0x05d399c9) {
		g_unk0x05d399cc = (struct sUnk0043d589*) FUN_0041c028(g_unk0x05d399c9 * sizeof(struct sUnk0043d589), 1, FILE_NAME, 151);
		memset(g_unk0x05d399cc, 0, g_unk0x05d399c9 * sizeof(struct sUnk0043d589));
	}
	else
		g_unk0x05d399cc = 0;
	for (i = 0; i < g_unk0x05d399c9; i++)
		g_unk0x05d399cc[i].unk0x58 = 0;
	for (i = 0; i < 48; i++)
		memset(&g_unk0x05d39be0[i], 0, sizeof(struct sUnk0043dc76));
	g_unk0x05d3a3d0 = g_unk0x05d3a3cc = 1.0f;
}

// FUNCTION: ISLAND2 0x0043d828
void FUN_0043d828(int index, char* name, char* messages)
{
	FUN_004411cf(index, name, messages);
}

// FUNCTION: ISLAND2 0x0043d841
void FUN_0043d841(HWND window)
{
	int i;

	SendMessage(window, CB_RESETCONTENT, 0, 0);
	for (i = 0; i < g_unk0x05d399c9; i++) {
		if (g_unk0x05d399cc[i].unk0x00)
			SendMessage(window, CB_ADDSTRING, 0, (LPARAM) g_unk0x05d399cc[i].unk0x04);
		else
			SendMessage(window, CB_ADDSTRING, 0, (LPARAM) "Not loaded");
	}
}

// FUNCTION: ISLAND2 0x0043d8c8
void FUN_0043d8c8(int index)
{
	if (g_unk0x05d399c8 != 1)
		FUN_0043d9e5(index);
}

// FUNCTION: ISLAND2 0x0043d8e5
void FUN_0043d8e5()
{
	int i;

	g_unk0x05d399d0[0] = 0;
	for (i = 1; i < 513; i++)
		g_unk0x05d399d0[i] = -1;
	if (!g_unk0x05d39bd8)
		return;
	for (i = 0; i < g_unk0x05d39bd8->unk0x00; i++) {
		if (g_unk0x05d39bd8->unk0x58[i].unk0x0a > 0) {
			if (g_unk0x05d399d0[g_unk0x05d39bd8->unk0x58[i].unk0x0a] == -1)
				g_unk0x05d399d0[g_unk0x05d39bd8->unk0x58[i].unk0x0a] = 0;
			g_unk0x05d399d0[g_unk0x05d39bd8->unk0x58[i].unk0x0a]++;
		}
	}
}

// FUNCTION: ISLAND2 0x0043d9e5
void FUN_0043d9e5(int index)
{
	int i;

	if (index >= g_unk0x05d399c9)
		return;
	if (g_unk0x05d39bd8) {
		if (g_unk0x05d399cb > -1)
			return;
		g_unk0x05d399cb = index;
		return;
	}
	g_unk0x05d399ca = index;
	g_unk0x05d39bd8 = &g_unk0x05d399cc[g_unk0x05d399ca];
	if (!g_unk0x05d39bd8->unk0x58)
		return;
	g_unk0x05d3a360 = g_unk0x009ccb18;
	FUN_0040a6b0(&g_unk0x05d3a3a8, &g_unk0x05d3a3ac, &g_unk0x05d3a3b0);
	if (!g_unk0x05d3a3e8)
		FUN_0043e4e6(0);
	g_unk0x008929ac = 1.0f;
	g_unk0x05d3a3b8 = 0.08f;
	g_unk0x05d3a3bc = 0.4f;
	g_unk0x05d3a3c0 = 0.08f;
	g_unk0x05d3a3c4 = 0.4f;
	g_unk0x05d3a3e0 = g_unk0x05d39bd8->unk0x54;
	FUN_0043d8e5();
	for (i = 0; i < 48; i++) {
		g_unk0x05d39be0[i].unk0x00 = 0;
		g_unk0x05d39be0[i].unk0x10 = FLT_MAX;
	}
	g_unk0x05d39bdc = 0;
	for (i = 0; i < g_unk0x05d39bd8->unk0x00; i++) {
		g_unk0x05d39bd8->unk0x58[i].unk0x04 = 0;
		g_unk0x05d39bd8->unk0x58[i].unk0x10 = g_unk0x05d39bd8->unk0x58[i].unk0x20;
		g_unk0x05d39bd8->unk0x58[i].unk0x0c = g_unk0x05d39bd8->unk0x58[i].unk0x1c;
		g_unk0x05d39bd8->unk0x58[i].unk0x18 = 0;
	}
	FUN_004450c0(1);
	g_unk0x05d399c8 = 1;
	FUN_0041153b(94, 0x100);
	g_unk0x05d3fd58 = 0;
	g_unk0x05d3fd5c = 0;
	g_unk0x05d3a3dc = 0;
}

// FUNCTION: ISLAND2 0x0043dbf5
int FUN_0043dbf5()
{
	return g_unk0x05d399c8 == 1;
}

// FUNCTION: ISLAND2 0x0043dc09
int FUN_0043dc09()
{
	return g_unk0x05d39bd4 == g_unk0x009ccafc;
}

// FUNCTION: ISLAND2 0x0043dc20
void FUN_0043dc20()
{
	FUN_0043e4e6(2);
	switch (g_unk0x05d399c8) {
	case 1:
		g_unk0x008929ac = 2.0f;
		g_unk0x05d399c8 = FUN_0043dde9();
		FUN_0043e410();
		g_unk0x05d399c0++;
		g_unk0x05d39bd4 = g_unk0x009ccafc;
		break;
	}
}

// FUNCTION: ISLAND2 0x0043dc76
int FUN_0043dc76(struct sUnk00401b8e* a)
{
	int i;
	struct sUnk0044406e* ai;

	for (i = 0; i < g_unk0x05d39bdc; i++) {
		if (a == g_unk0x05d39be0[i].unk0x00)
			return 0;
	}
	if (g_unk0x05d39bdc == 48)
		return 0;
	g_unk0x05d39be0[g_unk0x05d39bdc].unk0x00 = a;
	g_unk0x05d39be0[g_unk0x05d39bdc].unk0x18 = FUN_004262b0(g_unk0x05d39be0[g_unk0x05d39bdc].unk0x00->unk0x04);
	memset(&g_unk0x05d39be0[g_unk0x05d39bdc].unk0x04, 0, sizeof(struct Vector3));
	ai = g_unk0x05d39be0[g_unk0x05d39bdc].unk0x00->unk0x5c;
	if (ai) {
		ai->unk0x0c &= ~2;
		if (ai->unk0x10) {
			FUN_00446b29(ai->unk0x10);
			FUN_00446771(ai->unk0x10, &g_unk0x05d39be0[g_unk0x05d39bdc].unk0x10);
		}
	}
	g_unk0x05d39bdc++;
	return 1;
}

// FUNCTION: ISLAND2 0x0043dda0
struct sUnk0043dc76* FUN_0043dda0(struct sUnk00401b8e* a)
{
	int i;

	for (i = 0; i < g_unk0x05d39bdc; i++) {
		if (a == g_unk0x05d39be0[i].unk0x00)
			return &g_unk0x05d39be0[i];
	}
	return 0;
}

// FUNCTION: ISLAND2 0x0043dde9
int FUN_0043dde9()
{
	int result = 0;
	struct Matrix4 viewMat;
	struct sUnk0044406e* ai;
	int i;
	int status;

	for (i = 0; i < g_unk0x05d39bd8->unk0x00; i++) {
		if (g_unk0x05d39bd8->unk0x58[i].unk0x04 == 0 && !g_unk0x05d399d0[g_unk0x05d39bd8->unk0x58[i].unk0x08]) {
			g_unk0x05d39bd8->unk0x58[i].unk0x04 = 1;
			if (g_unk0x05d39bd8->unk0x58[i].unk0x14)
				FUN_0043dc76(g_unk0x05d39bd8->unk0x58[i].unk0x14);
		}
	}
	for (i = 0; i < g_unk0x05d39bd8->unk0x00; i++) {
		if (g_unk0x05d39bd8->unk0x58[i].unk0x04 == 1) {
			if (!g_unk0x05d39bd8->unk0x58[i].unk0x14) {
				switch (g_unk0x05d39bd8->unk0x58[i].unk0x00) {
				case FOLLOW:
					status = FUN_0043e267(&g_unk0x05d39bd8->unk0x58[i]);
					if (status != 1)
						g_unk0x05d39bd8->unk0x58[i].unk0x04 = status;
					break;
				default:
					result = 1;
					g_unk0x05d39bd8->unk0x58[i].unk0x04 = FUN_0043e267(&g_unk0x05d39bd8->unk0x58[i]);
					break;
				}
			}
			else {
				result = 1;
				g_unk0x05d39bd8->unk0x58[i].unk0x04 = FUN_0043e267(&g_unk0x05d39bd8->unk0x58[i]);
			}
		}
	}
	for (i = 0; i < g_unk0x05d39bd8->unk0x00; i++) {
		if (g_unk0x05d39bd8->unk0x58[i].unk0x04 == 2) {
			FUN_0043e2e8(&g_unk0x05d39bd8->unk0x58[i]);
			g_unk0x05d39bd8->unk0x58[i].unk0x04 = 3;
		}
	}
	FUN_00424c9c(&viewMat, &g_unk0x009ccb18);
	if (!result) {
		if (g_unk0x05d399d0[512] > 0) {
			g_unk0x05d399d0[512] = 0;
			result = 1;
			return result;
		}
		for (i = 0; i < g_unk0x05d39bdc; i++) {
			ai = g_unk0x05d39be0[i].unk0x00->unk0x5c;
			if (ai) {
				ai->unk0x0c |= 2;
				if (ai->unk0x10) {
					if (g_unk0x05d39be0[i].unk0x10 < FLT_MAX)
						FUN_00446796(ai->unk0x10, g_unk0x05d39be0[i].unk0x10);
					if (!strncmp("PEPP", g_unk0x05d39be0[i].unk0x00->unk0x00, 4)) {
						FUN_0044731d(ai->unk0x10, g_unk0x05d39be0[i].unk0x00);
						if (FUN_00411495(94) & 1)
							g_unk0x009749b8 = 27;
						FUN_004232a3(g_unk0x05d39be0[i].unk0x00->unk0x08, g_unk0x009749b8, 0.0f);
						FUN_0041b8b1(g_unk0x05d39be0[i].unk0x00, g_unk0x05d39be0[i].unk0x00->unk0x50, 2, 3.2f, &g_unk0x008a7670);
					}
				}
			}
			FUN_00426290(g_unk0x05d39be0[i].unk0x00->unk0x04, g_unk0x05d39be0[i].unk0x18);
		}
		g_unk0x05d3a3e0 = 0;
		FUN_0040a700(g_unk0x05d3a3b0);
		g_unk0x05d39bd8 = 0;
		if (g_unk0x05d399cb > -1) {
			g_unk0x05d399ca = g_unk0x05d399cb;
			g_unk0x05d399cb = -1;
			g_unk0x05d3a3e8 = 1;
			FUN_0043d9e5(g_unk0x05d399ca);
			result = 1;
		}
		else {
			FUN_004450c0(0);
			FUN_0041158c(94, 0x100);
			g_unk0x008929ac = g_unk0x008929c8;
			g_unk0x05d3a3e8 = 0;
			FUN_0043e4e6(1);
		}
	}
	return result;
}

// FUNCTION: ISLAND2 0x0043e267
int FUN_0043e267(struct sUnk0043e267* a)
{
	int result = 1;

	if (g_unk0x00975e80 & 0x40)
		a->unk0x0c = 0.0f;
	if (a->unk0x0c > 0.0f) {
		a->unk0x0c -= 0.03333f * g_unk0x008a0850;
		return result;
	}
	if (a->unk0x14)
		result = FUN_0044321d(a);
	else
		result = FUN_00442670(a);
	return result;
}

// FUNCTION: ISLAND2 0x0043e2e8
void FUN_0043e2e8(struct sUnk0043e267* a)
{
	if (a->unk0x0a > 0)
		g_unk0x05d399d0[a->unk0x0a]--;
}

// FUNCTION: ISLAND2 0x0043e31b
void FUN_0043e31b()
{
}

// FUNCTION: ISLAND2 0x0043e320
void FUN_0043e320(int a)
{
	g_unk0x05d3a3ec = a;
}

// FUNCTION: ISLAND2 0x0043e32d
void FUN_0043e32d(struct sUnk00401b8e* a)
{
	struct Vector3 old;
	struct Vector3 pos;
	struct Vector3 drop;
	float height;
	struct Vector3 point;
	int below;

	old.x = pos.x = a->unk0x0c.x;
	old.y = pos.y = a->unk0x0c.y + 4.0f;
	old.z = pos.z = a->unk0x0c.z;
	height = FUN_00881a12(&pos, 4.0f);
	if (height > -80.0f) {
		below = 1;
		drop.x = 0.0f;
		drop.y = height - old.y;
		drop.z = 0.0f;
	}
	else {
		below = 0;
		drop.x = 0.0f;
		drop.y = -160.0f;
		drop.z = 0.0f;
	}
	g_unk0x009d0cf4 = 1;
	if (FUN_00428a60(a, &old, &drop, &point, &pos, 3))
		a->unk0x0c.y = pos.y;
	else if (below)
		a->unk0x0c.y = height;
}

// FUNCTION: ISLAND2 0x0043e410
void FUN_0043e410()
{
	int i;
	struct sUnk0044406e* ai;

	for (i = 0; i < g_unk0x05d39bdc; i++) {
		if (g_unk0x05d39be0[i].unk0x00->unk0x08)
			FUN_0042336a(g_unk0x05d39be0[i].unk0x00->unk0x08, 1.0f);
		if (g_unk0x05d39be0[i].unk0x00->unk0x5c) {
			ai = g_unk0x05d39be0[i].unk0x00->unk0x5c;
			if (!(ai->unk0x0c & 0x80)) {
				switch (g_unk0x05d39be0[i].unk0x1c) {
				case 0:
					FUN_0043e32d(g_unk0x05d39be0[i].unk0x00);
					break;
				case 1:
					g_unk0x05d39be0[i].unk0x1c = 0;
					break;
				}
			}
		}
	}
}

// Unproven: the unused variable (12 bytes).
// FUNCTION: ISLAND2 0x0043e4e6
void FUN_0043e4e6(int a)
{
	struct Vector3 v;
}
