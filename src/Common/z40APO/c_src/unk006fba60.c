// No assert names this file.
#include <stdio.h>

#include "DrawHUD.h"
#include "SDAnim.h"
#include "unk00401a20.h"

#include "Common/z40APO/c_hdrs/unk006fba60.h"

float g_unk0x00907844 = 74.0f;
float g_unk0x00907848 = 44.0f;
float g_unk0x0090784c = 14.0f;
float g_unk0x05d4fde8;
int g_unk0x05d4fdec;
int g_unk0x05d4fdf0;
float g_unk0x05d50018;
int g_unk0x05d5001c;
int g_unk0x05d50020;
int g_unk0x05d50024;
float g_unk0x05d50028;
int g_unk0x05d5002c;
float g_unk0x05d50030;
int g_unk0x05d50034;
int g_unk0x05d50038;
int g_unk0x05d5003c;
int g_unk0x05d50040;
struct sUnk05d50048 g_unk0x05d50048[15];
float g_unk0x05d50174;

// Shows the score, the three groups of targets and the height.
// FUNCTION: ISLAND2 0x006fba60
void FUN_006fba60()
{
	float value;
	int lit;
	int leftFlash;
	int used; // not used
	int rightFlash;
	int upperTex;
	int i;
	int emptyTex;
	int midFlash;
	int texture;

	leftFlash = 0x88888888;
	midFlash = 0x88888888;
	rightFlash = 0x88888888;
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%d", (int) g_unk0x05d50018);
	g_unk0x05d3fde0.unk0x42c.unk0x00 = 1;
	g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
	lit = 0;
	used = lit;
	for (i = 0; i < 5; i++) {
		if (g_unk0x05d50048[i].unk0x10 == 1)
			lit = 1;
		else if (!g_unk0x05d50048[i].unk0x10)
			used = 1;
	}
	if (lit) {
		rightFlash = -1;
		g_unk0x0090784c += PER_FRAME(1.0f);
		if (g_unk0x0090784c > 43.0f)
			g_unk0x0090784c = 14.0f;
		texture = (int) g_unk0x0090784c;
	}
	else if (g_unk0x05d50048[4].unk0x10 == 2)
		texture = 104;
	else
		texture = 14;
	g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x00 = texture;
	g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x04 = rightFlash;
	lit = 0;
	used = lit;
	for (i = 5; i < 10; i++) {
		if (g_unk0x05d50048[i].unk0x10 == 1)
			lit = 1;
		else if (!g_unk0x05d50048[i].unk0x10)
			used = 1;
	}
	if (lit) {
		midFlash = -1;
		g_unk0x00907848 += PER_FRAME(1.0f);
		if (g_unk0x00907848 > 73.0f)
			g_unk0x00907848 = 44.0f;
		texture = (int) g_unk0x00907848;
	}
	else if (g_unk0x05d50048[9].unk0x10 == 2)
		texture = 105;
	else
		texture = 44;
	g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x00 = texture;
	g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x04 = midFlash;
	lit = 0;
	used = lit;
	for (i = 10; i < 15; i++) {
		if (g_unk0x05d50048[i].unk0x10 == 1)
			lit = 1;
		else if (!g_unk0x05d50048[i].unk0x10)
			used = 1;
	}
	if (lit) {
		leftFlash = -1;
		g_unk0x00907844 += PER_FRAME(1.0f);
		if (g_unk0x00907844 > 103.0f)
			g_unk0x00907844 = 74.0f;
		texture = (int) g_unk0x00907844;
	}
	else if (g_unk0x05d50048[14].unk0x10 == 2)
		texture = 106;
	else
		texture = 74;
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = texture;
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x04 = leftFlash;
	if (g_unk0x05d50020)
		g_unk0x05d3fde0.unk0x28.unk0x00 = 9;
	else
		g_unk0x05d3fde0.unk0x28.unk0x00 = 12;
	g_unk0x05d3fde0.unk0x28.unk0x04 = -1;
	value = 204.0f - g_unk0x05d4fde8 / g_unk0x05d50028 * 204.0f;
	if (value < 153.0f) {
		upperTex = 10;
		emptyTex = 11;
		g_unk0x05d50174 = g_unk0x05d4fde8;
	}
	else {
		upperTex = emptyTex = 11;
		value = 204.0f - g_unk0x05d50030 / g_unk0x05d50174 * 204.0f;
		g_unk0x05d50020 = 1;
	}
	g_unk0x05d3fde0.unk0x3a8.unk0x00 = 1;
	for (i = 0; i < 12; i++) {
		g_unk0x05d3fde0.unk0x3a8.unk0x10[i].unk0x04 = -1;
		if (i >= 3)
			g_unk0x05d3fde0.unk0x3a8.unk0x10[i].unk0x00 = upperTex;
		else
			g_unk0x05d3fde0.unk0x3a8.unk0x10[i].unk0x00 = emptyTex;
	}
	if (value > 204.0)
		value = 204.0f;
	g_unk0x05d3fde0.unk0x3a8.unk0x04 = g_unk0x05d3fde0.unk0x00;
	g_unk0x05d3fde0.unk0x3a8.unk0x70.unk0x00 = 0;
	g_unk0x05d3fde0.unk0x3a8.unk0x70.unk0x04 = -1;
	g_unk0x05d3fde0.unk0x3a8.unk0x7c = 0.0f;
	g_unk0x05d3fde0.unk0x3a8.unk0x78 = 204.0f;
	g_unk0x05d3fde0.unk0x3a8.unk0x08.unk0x00 = 8;
	g_unk0x05d3fde0.unk0x3a8.unk0x08.unk0x04 = -1;
	g_unk0x05d3fde0.unk0x3a8.unk0x80 = 204.0f - value;
	FUN_00445ecf();
}
