#include <stdio.h>

#include "Common/z08BKD/c_hdrs/BKDCmon.h"
#include "Common/z08BKD/c_hdrs/GameLoop.h"
#include "Common/z08BKD/c_hdrs/unk0051ea90.h"
#include "DrawHUD.h"
#include "SDAnim.h"
#include "SDText.h"
#include "unk00411490.h"
#include "unk0041dcc0.h"

float g_unk0x05d4a4d0;
float g_unk0x05d4a4d4;
int g_unk0x05d4a4d8;
int g_unk0x05d4a4dc;
char g_unk0x05d4a4e0;
int g_unk0x05d4a4e4;

// FUNCTION: ISLAND2 0x0051ea90
void FUN_0051ea90()
{
	g_unk0x00975e44[83].unk0x60 &= ~2;
	g_unk0x00975e44[84].unk0x60 &= ~2;
	g_unk0x00975e44[85].unk0x60 &= ~2;
	g_unk0x00975e44[86].unk0x60 &= ~2;
	g_unk0x00975e44[87].unk0x60 &= ~2;
	g_unk0x05d4a4d4 = 0.0f;
	g_unk0x05d4a4e0 = 0;
	FUN_004114b7(194, 0);
	g_unk0x05d4a4dc = 0;
	g_unk0x05d4a4d0 = 0.0f;
	FUN_0042324d(g_unk0x00975e44[17].unk0x08, 30.0f);
	FUN_0042324d(g_unk0x00975e44[18].unk0x08, 45.0f);
	FUN_0042324d(g_unk0x00975e44[19].unk0x08, 15.0f);
	FUN_0042324d(g_unk0x00975e44[20].unk0x08, 33.0f);
	FUN_0042324d(g_unk0x00975e44[26].unk0x08, 30.0f);
	FUN_0042324d(g_unk0x00975e44[27].unk0x08, 25.0f);
	FUN_0042324d(g_unk0x00975e44[28].unk0x08, 27.0f);
	FUN_0042324d(g_unk0x00975e44[29].unk0x08, 35.0f);
	FUN_0042324d(g_unk0x00975e44[30].unk0x08, 37.0f);
	FUN_0042324d(g_unk0x00975e44[31].unk0x08, 30.0f);
	FUN_0042324d(g_unk0x00975e44[32].unk0x08, 10.0f);
	FUN_0042324d(g_unk0x00975e44[33].unk0x08, 25.0f);
	FUN_0042324d(g_unk0x00975e44[34].unk0x08, 27.0f);
	FUN_0042324d(g_unk0x00975e44[35].unk0x08, 30.0f);
	FUN_0042324d(g_unk0x00975e44[36].unk0x08, 23.0f);
	FUN_0042324d(g_unk0x00975e44[37].unk0x08, 35.0f);
	FUN_0042324d(g_unk0x00975e44[38].unk0x08, 17.0f);
	FUN_0042324d(g_unk0x00975e44[39].unk0x08, 23.0f);
	FUN_0042324d(g_unk0x00975e44[40].unk0x08, 40.0f);
	FUN_0042324d(g_unk0x00975e44[41].unk0x08, 27.0f);
	g_unk0x05d4a4d8 = 0;
}

// FUNCTION: ISLAND2 0x0051ed67
void FUN_0051ed67()
{
	FUN_0042336a(g_unk0x00975e44[17].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[18].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[19].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[20].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[26].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[27].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[28].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[29].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[30].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[31].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[32].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[33].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[34].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[35].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[36].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[37].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[38].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[39].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[40].unk0x08, 0.5f);
	FUN_0042336a(g_unk0x00975e44[41].unk0x08, 0.5f);
}

// FUNCTION: ISLAND2 0x0051ef74
int FUN_0051ef74()
{
	float percent;

	if (g_unk0x05d4a4e0 == 5)
		return 1;
	percent = 100.0f - g_unk0x05d4a4d4 / 500.0f * 100.0f;
	if (percent < 0.0f)
		return 1;
	return 0;
}

// FUNCTION: ISLAND2 0x0051efca
int FUN_0051efca()
{
	if (g_unk0x05d4a4e0 == 5)
		return 1;
	return 0;
}

// FUNCTION: ISLAND2 0x0051efe4
float FUN_0051efe4()
{
	return 100.0f - g_unk0x05d4a4d4 / 500.0f * 100.0f;
}

// FUNCTION: ISLAND2 0x0051f001
int FUN_0051f001()
{
	return g_unk0x05d4a4dc;
}

// FUNCTION: ISLAND2 0x0051f00b
void FUN_0051f00b(struct sUnk00401b8e* a)
{
	if (&g_unk0x00975e44[51] == a) {
		g_unk0x00975e44[83].unk0x60 |= 2;
		FUN_0051f272(1);
	}
	if (&g_unk0x00975e44[89] == a) {
		g_unk0x00975e44[84].unk0x60 |= 2;
		FUN_0051f272(1);
	}
	if (&g_unk0x00975e44[90] == a) {
		g_unk0x00975e44[85].unk0x60 |= 2;
		FUN_0051f272(2);
	}
	if (&g_unk0x00975e44[91] == a) {
		g_unk0x00975e44[86].unk0x60 |= 2;
		FUN_0051f272(1);
	}
	if (&g_unk0x00975e44[92] == a) {
		g_unk0x00975e44[87].unk0x60 |= 2;
		FUN_0051f272(2);
	}
	g_unk0x05d4a4e0++;
	switch (g_unk0x05d4a4e0) {
	case 1:
		FUN_00421c4d(g_unk0x05d4a4c4, "CASGBD08", &g_unk0x05d4a4c8);
		FUN_0041dd01(g_unk0x05d4a4c8, -1);
		break;
	case 2:
		FUN_00421c4d(g_unk0x05d4a4c4, "CASGBD09", &g_unk0x05d4a4c8);
		FUN_0041dd01(g_unk0x05d4a4c8, -1);
		break;
	case 3:
		FUN_00421c4d(g_unk0x05d4a4c4, "CASGBD10", &g_unk0x05d4a4c8);
		FUN_0041dd01(g_unk0x05d4a4c8, -1);
		break;
	case 4:
		FUN_00421c4d(g_unk0x05d4a4c4, "CASGBD11", &g_unk0x05d4a4c8);
		FUN_0041dd01(g_unk0x05d4a4c8, -1);
		break;
	case 5:
		FUN_00421c4d(g_unk0x05d4a4c4, "CASGBD12", &g_unk0x05d4a4c8);
		FUN_0041dd01(g_unk0x05d4a4c8, -1);
		break;
	}
}

// FUNCTION: ISLAND2 0x0051f259
void FUN_0051f259()
{
	g_unk0x05d4a4dc = 1;
	g_unk0x05d4a4d0 = 4.0f;
}

// FUNCTION: ISLAND2 0x0051f272
void FUN_0051f272(int a)
{
	g_unk0x05d4a4e4 = a;
}

// FUNCTION: ISLAND2 0x0051f27f
int FUN_0051f27f()
{
	int kind;

	kind = g_unk0x05d4a4e4;
	g_unk0x05d4a4e4 = 0;
	return kind;
}

// Unused space: 100 bytes, here string.
// FUNCTION: ISLAND2 0x0051f2a3
void FUN_0051f2a3()
{
	int n;
	float percent;
	char string[100];

	g_unk0x05d4a4d4 += FUN_00520fc2();
	percent = 100.0f - g_unk0x05d4a4d4 / 500.0f * 100.0f;
	if (percent < 0.0f)
		percent = 0.0f;
	g_unk0x05d3fde0.unk0x3a8.unk0x80 = percent * 1.2f;
	if (percent <= 50.0f && !g_unk0x05d4a4d8) {
		FUN_00421c4d(g_unk0x05d4a4c4, "CASGBD07", &g_unk0x05d4a4c8);
		FUN_0041dd01(g_unk0x05d4a4c8, -1);
		g_unk0x05d4a4d8 = 1;
	}
	if (g_unk0x05d4a4e0 > 0)
		g_unk0x05d3fde0.unk0x42c.unk0x08[g_unk0x05d4a4e0 - 1].unk0x04 = -1;
	if (g_unk0x05d4a4dc)
		g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
	if (g_unk0x05d4a4d0 > 0.0f) {
		n = (int) g_unk0x05d4a4d0;
		if (n & 0x10)
			g_unk0x05d3fde0.unk0x04.unk0x04 = 0x77ffffff;
		else
			g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
		g_unk0x05d4a4d0 -= FUN_00520fc2();
	}
	else
		sprintf(g_unk0x05d3fde0.unk0x68.unk0x04, "");
}
