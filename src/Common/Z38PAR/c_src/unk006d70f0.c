// No assert names this file.
#include <stdio.h>

#include "DrawHUD.h"
#include "SDAnim.h"
#include "SDText.h"
#include "unk00401a20.h"
#include "unk0041dcc0.h"
#include "unk00421f40.h"

#include "Common/Z38PAR/c_hdrs/GameLoop.h"
#include "Common/Z38PAR/c_hdrs/Init.h"
#include "Common/Z38PAR/c_hdrs/unk006d70f0.h"

float g_unk0x00901a30 = 146.0f;
float g_unk0x00901a34 = 116.0f;
float g_unk0x00901a38 = 86.0f;
int g_unk0x00901a3c = 0x88888888;
int g_unk0x00901a40 = 0x88888888;
int g_unk0x00901a44 = 0x88888888;
float g_unk0x05d4e304;
float g_unk0x05d4e308;
float g_unk0x05d4e30c;
float g_unk0x05d4e310;
int g_unk0x05d4e314;
int g_unk0x05d4e318;
int g_unk0x05d4e31c;
int g_unk0x05d4e320;
int g_unk0x05d4e324;
float g_unk0x05d4e328;
float g_unk0x05d4e32c;
int g_unk0x05d4e330;
int g_unk0x05d4e334;
int g_unk0x05d4e338;

// Shows the score, the wind, the three rings and the height.
// FUNCTION: ISLAND2 0x006d70f0
void FUN_006d70f0()
{
	float value;
	int arrow;
	int ringY;
	float y;
	int bottomPic;
	float bearing;
	int upperTex;
	int i;

	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%d", (int) g_unk0x05d4e32c);
	g_unk0x05d3fde0.unk0x42c.unk0x00 = 1;
	g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
	bearing = 2 * PI - (g_unk0x05d4e308 - g_unk0x00975e44[8].unk0x50);
	if (bearing < 0.0f)
		bearing += 2 * PI;
	if (bearing > 2 * PI)
		bearing -= 2 * PI;
	value = bearing * 57.3f;
	value = value / 360.0f * 72.0f;
	arrow = (int) value;
	if (arrow < 0 || arrow >= 72)
		arrow = 0;
	arrow += 14;
	g_unk0x05d3fde0.unk0x04.unk0x00 = arrow;
	g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
	if (g_unk0x00901a30 > 175.5)
		g_unk0x00901a30 = 146.0f;
	switch (g_unk0x05d4e318) {
	case 0:
		ringY = 146;
		break;
	case 1:
		g_unk0x00901a3c = -1;
		ringY = (int) g_unk0x00901a30;
		g_unk0x00901a30 += PER_FRAME(1.0f);
		break;
	default:
		ringY = 178;
		break;
	}
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = ringY;
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x04 = -1;
	if (g_unk0x00901a34 > 145.5)
		g_unk0x00901a34 = 116.0f;
	switch (g_unk0x05d4e31c) {
	case 0:
		ringY = 116;
		break;
	case 1:
		g_unk0x00901a40 = -1;
		ringY = (int) g_unk0x00901a34;
		g_unk0x00901a34 += PER_FRAME(1.0f);
		break;
	default:
		ringY = 177;
		break;
	}
	g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x00 = ringY;
	g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x04 = -1;
	if (g_unk0x00901a38 > 115.5)
		g_unk0x00901a38 = 86.0f;
	switch (g_unk0x05d4e320) {
	case 0:
		ringY = 86;
		break;
	case 1:
		g_unk0x00901a44 = -1;
		ringY = (int) g_unk0x00901a38;
		g_unk0x00901a38 += PER_FRAME(1.0f);
		break;
	default:
		ringY = 176;
		break;
	}
	g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x00 = ringY;
	g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x04 = -1;
	if (g_unk0x05d4e314)
		g_unk0x05d3fde0.unk0x28.unk0x00 = 9;
	else
		g_unk0x05d3fde0.unk0x28.unk0x00 = 12;
	g_unk0x05d3fde0.unk0x28.unk0x04 = -1;
	y = 204.0f - g_unk0x05d4e30c / g_unk0x05d4e310 * 204.0f;
	if (y < 153.0f) {
		upperTex = 10;
		bottomPic = 11;
		g_unk0x05d4e304 = g_unk0x05d4e30c;
	}
	else {
		upperTex = bottomPic = 11;
		y = 204.0f - g_unk0x05d4e328 / g_unk0x05d4e304 * 204.0f;
		if (!g_unk0x05d4e314) {
			FUN_00421c4d(g_unk0x05d4e2f8, "LESGPT12", &g_unk0x05d4e2e4);
			FUN_0041dd01(g_unk0x05d4e2e4, -1);
		}
		g_unk0x05d4e314 = 1;
	}
	g_unk0x05d3fde0.unk0x3a8.unk0x00 = 1;
	for (i = 0; i < 12; i++) {
		g_unk0x05d3fde0.unk0x3a8.unk0x10[i].unk0x04 = -1;
		if (i >= 3)
			g_unk0x05d3fde0.unk0x3a8.unk0x10[i].unk0x00 = upperTex;
		else
			g_unk0x05d3fde0.unk0x3a8.unk0x10[i].unk0x00 = bottomPic;
	}
	if (y > 204.0)
		y = 204.0f;
	g_unk0x05d3fde0.unk0x3a8.unk0x04 = g_unk0x05d3fde0.unk0x00;
	g_unk0x05d3fde0.unk0x3a8.unk0x70.unk0x00 = 0;
	g_unk0x05d3fde0.unk0x3a8.unk0x70.unk0x04 = -1;
	g_unk0x05d3fde0.unk0x3a8.unk0x7c = 0.0f;
	g_unk0x05d3fde0.unk0x3a8.unk0x78 = 204.0f;
	g_unk0x05d3fde0.unk0x3a8.unk0x08.unk0x00 = 8;
	g_unk0x05d3fde0.unk0x3a8.unk0x08.unk0x04 = -1;
	g_unk0x05d3fde0.unk0x3a8.unk0x80 = 204.0f - y;
	FUN_00445ecf();
}
