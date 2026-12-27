#include <stdio.h>

#include "DrawHUD.h"
#include "SDAnim.h"
#include "unk00411490.h"

#include "Common/Z13CAI/c_hdrs/unk005f47e0.h"

// No assert names this file.

float g_unk0x05d4da50;

// FUNCTION: ISLAND2 0x005f47e0
void FUN_005f47e0()
{
	g_unk0x05d3fde0.unk0x00 = FUN_00445fab("_data\\Overlays\\z14OSD\\");
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
	g_unk0x05d3fde0.unk0x42c.unk0x00 = 1;
}

// Shows a number and one of the pictures.
// FUNCTION: ISLAND2 0x005f481c
void FUN_005f481c()
{
	int value;

	value = FUN_00411495(23);
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%04d", value);
	if (FUN_00411495(94) & 1)
		value = FUN_00411495(12);
	else
		value = 0;
	value = FUN_00411495(12);
	if (value & 0x20)
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 3;
	else if (value & 1)
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 2;
	else if (value & 0x1e)
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 1;
	else if (value & 0xc0) {
		g_unk0x05d4da50 += PER_FRAME(1.0f);
		if (g_unk0x05d4da50 >= 15.0f) {
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 5;
			if (g_unk0x05d4da50 > 30.0f)
				g_unk0x05d4da50 = 0.0f;
		}
		else
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 4;
	}
	else {
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = -1;
		g_unk0x05d4da50 = 0.0f;
	}
	FUN_004114b7(12, 0);
}

// FUNCTION: ISLAND2 0x005f4964
void FUN_005f4964()
{
}
