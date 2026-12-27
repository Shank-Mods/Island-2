#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "Common/Z07CSI/c_hdrs/CSIFSM.h"
#include "Common/Z07CSI/c_hdrs/unk004d8da0.h"
#include "DrawHUD.h"
#include "hOLO.h"
#include "Manager.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SGMFIG.h"
#include "unk00411490.h"
#include "unk0041b4e0.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk004335a0.h"
#include "unk00440fe0.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z07CSI\\c_src\\CSIFSM.c"

int g_unk0x05d4a4a4;
int g_unk0x05d4a4a8;
int g_unk0x05d4a4b4;
struct sUnk0041af55 g_unk0x008ba6c8 = {FUN_004db260, FUN_004db523, FUN_004dbace, 0, 0, 0};
struct sUnk008a8460 g_unk0x008ba6e0[16] = {
	{191, 0, 74}, {51, 1, 42}, {219, 2, 42}, {154, 3, 42}, {216, 4, 67},
	{158, 5, 24}, {139, 6, 47}, {48, 7, 48}, {71, 8, 48}, {148, 9, 48},
	{50, 4, 7}, {159, 10, 70}, {28, 11, 48}, {28, 12, 7}, {54, 13, 47},
	{-1, 0, 0}
};
int g_unk0x008ba7ac = 100;

// FUNCTION: ISLAND2 0x004dacf0
int FUN_004dacf0(int* a, int* b, int c)
{
	int result;

	result = 1;
	if (FUN_00441102())
		return result;
	FUN_0087b736();
	FUN_0087dca6();
	if (c <= 15) {
		FUN_0087b9f9(111, 16.0f);
		FUN_0087dc90("_DATA/messages/ci/English/csihol1.str");
	}
	else if (c <= 16) {
		FUN_0087b720("_DATA/messages/ci/English/csifsm1.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol1.str");
	}
	else if (c <= 18) {
		FUN_0087b9b0(&g_unk0x00975e44[4], 16.0f);
		FUN_0087b720("_DATA/messages/ci/English/csifsm1.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol1.str");
	}
	else if (c <= 20) {
		FUN_0087b9b0(&g_unk0x00975e44[202], 16.0f);
		FUN_0087b720("_DATA/messages/ci/English/csifsm2.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol2.str");
	}
	else if (c <= 21) {
		FUN_0087b9b0(&g_unk0x00975e44[203], 16.0f);
		g_unk0x00975e44[48].unk0x60 |= 2;
		g_unk0x00975e44[52].unk0x60 |= 2;
		if (*b == 20) {
			FUN_004114b7(274, 1);
			g_unk0x00975e44[48].unk0x0c = g_unk0x00975e44[7].unk0x0c;
			FUN_004114b7(94, 16);
		}
		FUN_0087b720("_DATA/messages/ci/English/csifsm3.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol3.str");
	}
	else if (c <= 22) {
		FUN_0087b9b0(&g_unk0x00975e44[4], 16.0f);
		g_unk0x00975e44[53].unk0x60 |= 2;
		g_unk0x00975e44[46].unk0x60 |= 2;
		g_unk0x00975e44[52].unk0x60 |= 2;
		g_unk0x00975e44[51].unk0x60 &= ~2;
		g_unk0x00975e44[24].unk0x60 |= 2;
		FUN_004478a9(1, 150, &g_unk0x00975e44[24].unk0x0c.position);
		g_unk0x00975e44[24].unk0x50 = DEGREES(90);
		FUN_004220a1(&g_unk0x00975e44[24].unk0x0c, g_unk0x00975e44[24].unk0x4c, g_unk0x00975e44[24].unk0x50, g_unk0x00975e44[24].unk0x54);
		FUN_004232a3(g_unk0x00975e44[24].unk0x08, 184, 0.0f);
		g_unk0x00975e44[50].unk0x60 |= 2;
		FUN_004232a3(g_unk0x00975e44[50].unk0x08, 2, 0.0f);
		FUN_004478a9(1, 150, &g_unk0x00975e44[50].unk0x0c.position);
		FUN_004220a1(&g_unk0x00975e44[50].unk0x0c, g_unk0x00975e44[24].unk0x4c, g_unk0x00975e44[24].unk0x50, g_unk0x00975e44[24].unk0x54);
		g_unk0x00975e44[48].unk0x60 = 2;
		FUN_0087b720("_DATA/messages/ci/English/csifsm4.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol4.str");
	}
	else if (c <= 24) {
		FUN_0087b9b0(&g_unk0x00975e44[203], 16.0f);
		if (*b == c - 1)
			FUN_004114b7(274, 1);
	}
	else if (c <= 25) {
		FUN_0087b9b0(&g_unk0x00975e44[202], 16.0f);
		if (*b == c - 1) {
			FUN_004114b7(274, 1);
			FUN_004114b7(94, 16);
		}
		g_unk0x00975e44[46].unk0x60 &= ~2;
		g_unk0x00975e44[52].unk0x60 &= ~2;
		g_unk0x00975e44[53].unk0x60 &= ~2;
		g_unk0x00975e44[51].unk0x60 |= 2;
		FUN_0087b720("_DATA/messages/ci/English/csifsm5.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol5.str");
	}
	else if (c <= 27) {
		FUN_0087b9f9(111, 16.0f);
		FUN_0087b720("_DATA/messages/ci/English/csifsm6.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol6.str");
	}
	else if (c <= 28) {
		FUN_0087b9b0(&g_unk0x00975e44[165], 16.0f);
		FUN_0087b720("_DATA/messages/ci/English/csifsm6.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol7.str");
	}
	else {
		FUN_0087b9b0(&g_unk0x00975e44[165], 16.0f);
		FUN_0087b720("_DATA/messages/ci/English/csifsm6.str");
		FUN_0087dc90("_DATA/messages/ci/English/csihol7.str");
	}
	*b = c;
	return result;
}

// FUNCTION: ISLAND2 0x004db260
int FUN_004db260(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk004db260* pThis = (struct sUnk004db260*) b;
	int state;
	int loop;
	int current;

	loop = 0;
	while (g_unk0x008ba6e0[loop].unk0x00 > 0) {
		current = FUN_00411495(g_unk0x008ba6e0[loop].unk0x00);
		switch (current) {
		case 1:
			FUN_00429ff0(g_unk0x05d4a45c[g_unk0x008ba6e0[loop].unk0x04], &g_unk0x00975e44[g_unk0x008ba6e0[loop].unk0x08].unk0x0c.x);
			FUN_004114b7(g_unk0x008ba6e0[loop].unk0x00, 2);
			break;
		case 4:
			FUN_00429ff0(g_unk0x05d4a45c[g_unk0x008ba6e0[loop].unk0x04], &g_unk0x00975e44[g_unk0x008ba6e0[loop].unk0x08].unk0x0c.x);
			break;
		case 8:
			FUN_0042a0b0(g_unk0x05d4a45c[g_unk0x008ba6e0[loop].unk0x04]);
			FUN_004114b7(g_unk0x008ba6e0[loop].unk0x00, 2);
			break;
		}
		loop++;
	}
	if (FUN_00441102()) {
		g_unk0x00975e44[48].unk0x60 |= 0x10;
		g_unk0x00975e44[29].unk0x60 |= 0x10;
	}
	else {
		g_unk0x00975e44[48].unk0x60 &= ~0x10;
		g_unk0x00975e44[29].unk0x60 &= ~0x10;
	}
	state = FUN_00411495(275);
	switch (state) {
	case 1:
		FUN_004225e5(&pThis->unk0x24, &g_unk0x00975e44[47].unk0x0c, FUN_00423858(g_unk0x00975e44[47].unk0x08, 16));
		FUN_00433730(pThis->unk0x20, 2, 1, 1);
		FUN_004336d0(pThis->unk0x20, &pThis->unk0x24);
		FUN_004114b7(275, 2);
		break;
	case 2:
		FUN_004225e5(&pThis->unk0x24, &g_unk0x00975e44[47].unk0x0c, FUN_00423858(g_unk0x00975e44[47].unk0x08, 16));
		break;
	case 3:
		FUN_00433730(pThis->unk0x20, 1, 1, 1);
		FUN_004114b7(275, 0);
		break;
	}
	return 2;
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x004db523
int FUN_004db523(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk004db260* pThis = (struct sUnk004db260*) b;
	struct sUnk00401b8e* pHorse;
	struct sUnk00401b8e* figure;
	struct sUnk00401b8e* pepper;
	int key;
	int anim;
	int volume;
	int level;

	figure = &g_unk0x00975e44[37];
	if (figure->unk0x60 & 1) {
		anim = FUN_0042332b(figure->unk0x08);
		key = (int) FUN_0042333f(figure->unk0x08);
		if (anim == 121 && key == 2)
			FUN_00429ff0(g_unk0x05d4a448, &g_unk0x00975e44[37].unk0x0c.x);
	}
	figure = &g_unk0x00975e44[38];
	if (figure->unk0x60 & 1) {
		anim = FUN_0042332b(figure->unk0x08);
		key = (int) FUN_0042333f(figure->unk0x08);
		if (anim == 145 && key == 1)
			FUN_00429ff0(g_unk0x05d4a444, &g_unk0x00975e44[38].unk0x0c.x);
	}
	figure = &g_unk0x00975e44[26];
	if (figure->unk0x60 & 1) {
		anim = FUN_0042332b(figure->unk0x08);
		key = (int) FUN_0042333f(figure->unk0x08);
		if (anim == 145 && key == 3)
			FUN_00429ff0(g_unk0x05d4a44c, &g_unk0x00975e44[26].unk0x0c.x);
	}
	figure = &g_unk0x00975e44[27];
	if (figure->unk0x60 & 1) {
		anim = FUN_0042332b(figure->unk0x08);
		key = (int) FUN_0042333f(figure->unk0x08);
		if (anim == 146 && key == 3)
			FUN_00429ff0(g_unk0x05d4a444, &g_unk0x00975e44[27].unk0x0c.x);
	}
	figure = &g_unk0x00975e44[28];
	if (figure->unk0x60 & 1) {
		anim = FUN_0042332b(figure->unk0x08);
		key = (int) FUN_0042333f(figure->unk0x08);
		if (anim == 145 && key == 1)
			FUN_00429ff0(g_unk0x05d4a44c, &g_unk0x00975e44[28].unk0x0c.x);
	}
	figure = &g_unk0x00975e44[39];
	if (figure->unk0x60 & 1) {
		anim = FUN_0042332b(figure->unk0x08);
		key = (int) FUN_0042333f(figure->unk0x08);
		if (anim == 146 && key == 6)
			FUN_00429ff0(g_unk0x05d4a448, &g_unk0x00975e44[39].unk0x0c.x);
	}
	figure = &g_unk0x00975e44[40];
	if (figure->unk0x60 & 1) {
		anim = FUN_0042332b(figure->unk0x08);
		key = (int) FUN_0042333f(figure->unk0x08);
		if (anim == 145 && key == 4)
			FUN_00429ff0(g_unk0x05d4a44c, &g_unk0x00975e44[40].unk0x0c.x);
	}
	pHorse = &g_unk0x00975e44[48];
	if (pHorse->unk0x60 & 1) {
		g_unk0x05d4a4a8 = FUN_0042332b(pHorse->unk0x08);
		g_unk0x05d4a4a4 = (int) FUN_0042333f(pHorse->unk0x08);
		if (g_unk0x05d4a4a8 == g_unk0x05d4a4b4 && g_unk0x05d4a4a4 == g_unk0x008ba7ac)
			return 1;
		if (g_unk0x05d4a4a8 == 3 && g_unk0x008ba7ac != g_unk0x05d4a4a4)
			pThis->unk0x18 = 3;
		else
			pThis->unk0x18 = 1;
		g_unk0x05d4a4b4 = g_unk0x05d4a4a8;
		g_unk0x008ba7ac = g_unk0x05d4a4a4;
	}
	else {
		pepper = &g_unk0x00975e44[7];
		if (FUN_00411495(94) & 1) {
			if (FUN_0042332b(pepper->unk0x08) == 36 || FUN_0042332b(pepper->unk0x08) == 63 || FUN_0042332b(pepper->unk0x08) == 64)
				pThis->unk0x18 = 2;
			else
				pThis->unk0x18 = 1;
		}
		else if (FUN_00411495(94) & 4)
			pThis->unk0x18 = 3;
		else
			pThis->unk0x18 = 1;
	}
	if (pThis->unk0x18 != pThis->unk0x1c) {
		volume = pThis->unk0x18 - 3;
		FUN_00429f30(volume);
		pThis->unk0x1c = pThis->unk0x18;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x004db9f4
struct sUnk0041abfe* FUN_004db9f4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* pData = b;
	struct sUnk004db260* pThis;

	if (!c) {
		pThis = (struct sUnk004db260*) FUN_0041c028(sizeof(struct sUnk004db260), 1, FILE_NAME, 724);
		pThis->unk0x00.unk0x04 = &g_unk0x008ba6c8;
		pThis->unk0x24 = g_unk0x00975e44[47].unk0x0c;
		pThis->unk0x20 = FUN_00429900("cedric.par", &pThis->unk0x24, 0.0f, -0.4f, 1.6f, 0.0f, 0.0f, 0.0f, 1, 1, 1);
	}
	else
		pThis = (struct sUnk004db260*) c;
	pThis->unk0x00.unk0x00 = 2;
	pThis->unk0x00.unk0x0c = 1;
	pThis->unk0x00.unk0x0e = 1;
	pThis->unk0x18 = 1;
	pThis->unk0x1c = 1;
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x004dbace
int FUN_004dbace(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk004db260* pThis = (struct sUnk004db260*) b;

	FUN_0041c050(b);
	return 1;
}
