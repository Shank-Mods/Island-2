// No assert names this file.

#include <stdio.h>

#include "Common/Z07CSI/c_hdrs/unk004dbb00.h"
#include "DrawHUD.h"
#include "SDAnim.h"
#include "unk00411490.h"

float g_unk0x05d4a4b8;

// FUNCTION: ISLAND2 0x004dbb00
void FUN_004dbb00()
{
	g_unk0x05d3fde0.unk0x00 = FUN_00445fab("_data\\Overlays\\z07csi\\");
	g_unk0x05d3fde0.unk0x04.unk0x00 = 0;
	g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
	g_unk0x05d3fde0.unk0x42c.unk0x00 = 1;
}

// FUNCTION: ISLAND2 0x004dbb50
void FUN_004dbb50()
{
	int status;
	int total;
	int loop;
	int bits;

	status = FUN_00411495(206);
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%04d", status);
	total = 0;
	bits = 1;
	status = FUN_00411495(188);
	for (loop = 0; loop < 10; loop++) {
		if (status & bits)
			total++;
		bits <<= 1;
	}
	sprintf(g_unk0x05d3fde0.unk0x0c.unk0x04, "x%d", total);
	if (FUN_00411495(94) & 1)
		status = FUN_00411495(12);
	else
		status = 0;
	status = FUN_00411495(12);
	if (status & 0x20)
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 3;
	else if (status & 1)
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 2;
	else if (status & 0x1e)
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 1;
	else if (status & 0xc0) {
		g_unk0x05d4a4b8 += PER_FRAME(1.0f);
		if (g_unk0x05d4a4b8 >= 15.0f) {
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 5;
			if (g_unk0x05d4a4b8 > 30.0f)
				g_unk0x05d4a4b8 = 0.0f;
		}
		else
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 4;
	}
	else {
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = -1;
		g_unk0x05d4a4b8 = 0.0f;
	}
	FUN_004114b7(12, 0);
}

// FUNCTION: ISLAND2 0x004dbd0f
void FUN_004dbd0f()
{
}
