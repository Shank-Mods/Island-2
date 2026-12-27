#include <stdio.h>

#include "Common/Z16PYA/c_hdrs/unk0062f350.h"
#include "DrawHUD.h"
#include "SDAnim.h"
#include "unk00411490.h"

float g_unk0x05d4dae0;

// FUNCTION: ISLAND2 0x0062f350
void FUN_0062f350()
{
	g_unk0x05d3fde0.unk0x00 = FUN_00445fab("_data\\Overlays\\z14OSD\\");
	g_unk0x05d3fde0.unk0x04.unk0x00 = 0;
	g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
	g_unk0x05d3fde0.unk0x42c.unk0x00 = 1;
}

// FUNCTION: ISLAND2 0x0062f3a0
void FUN_0062f3a0()
{
	int status;
	int i;
	int loop;
	int flag;

	status = FUN_00411495(23);
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%04d", status);
	i = 0;
	flag = 1;
	status = FUN_00411495(222);
	for (loop = 0; loop < 10; loop++) {
		if (status & flag)
			i++;
		flag <<= 1;
	}
	sprintf(g_unk0x05d3fde0.unk0x0c.unk0x04, "x%d", i);
	status = FUN_00411495(12);
	if (status & 0x20) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 3;
	}
	else if (status & 1) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 2;
	}
	else if (status & 0x1e) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 1;
	}
	else if (status & 0xc0) {
		g_unk0x05d4dae0 += PER_FRAME(1.0f);
		if (g_unk0x05d4dae0 >= 15.0f) {
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 5;
			if (g_unk0x05d4dae0 > 30.0f)
				g_unk0x05d4dae0 = 0.0f;
		}
		else
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 4;
	}
	else {
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = -1;
		g_unk0x05d4dae0 = 0.0f;
	}
	FUN_004114b7(12, 0);
}

// FUNCTION: ISLAND2 0x0062f568
void FUN_0062f568()
{
}
