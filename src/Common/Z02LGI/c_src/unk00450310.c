#include <stdio.h>

#include "Common/Z02LGI/c_hdrs/unk00450310.h"
#include "DrawHUD.h"
#include "SDAnim.h"
#include "unk00411490.h"

float g_unk0x05d4a2f8;

// Evidence: the extra jmp of an empty branch, for a state from 61.
// FUNCTION: ISLAND2 0x00450310
void FUN_00450310()
{
	int state;

	state = FUN_00411495(88);
	g_unk0x05d3fde0.unk0x00 = FUN_00445fab("_data\\Overlays\\z02lgi\\");
	g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x04 = -1;
	g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
	g_unk0x05d3fde0.unk0x42c.unk0x00 = 1;
	if (state >= 61) {
		// Nothing.
	}
	else if (state <= 6) {
		g_unk0x05d3fde0.unk0x04.unk0x00 = 2;
		g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
		g_unk0x05d3fde0.unk0x28.unk0x00 = 7;
		g_unk0x05d3fde0.unk0x28.unk0x04 = -1;
	}
	else {
		g_unk0x05d3fde0.unk0x04.unk0x00 = 0;
		g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
		g_unk0x05d3fde0.unk0x28.unk0x00 = 1;
		g_unk0x05d3fde0.unk0x28.unk0x04 = -1;
		g_unk0x05d3fde0.unk0x42c.unk0x04 = g_unk0x05d3fde0.unk0x00;
		g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x00 = 3;
		g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x04 = -1;
		g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x00 = 4;
		g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x04 = -1;
		g_unk0x05d3fde0.unk0x42c.unk0x08[3].unk0x00 = 5;
		g_unk0x05d3fde0.unk0x42c.unk0x08[3].unk0x04 = -1;
		g_unk0x05d3fde0.unk0x42c.unk0x08[4].unk0x00 = 6;
		g_unk0x05d3fde0.unk0x42c.unk0x08[4].unk0x04 = -1;
	}
}

// FUNCTION: ISLAND2 0x00450428
void FUN_00450428(int* a, int* b, int* c, int* d)
{
	int state;
	int value;

	state = FUN_00411495(89);
	value = FUN_00411495(88);
	*a = 11;
	*b = 11;
	if (state == 32)
		*d = 2;
	else
		*d = 4;
	*c = *a;
	if (value == 6)
		(*a)++;
}

// Evidence: the extra jmp of an empty branch, for a value from 61.
// FUNCTION: ISLAND2 0x004504ad
void FUN_004504ad()
{
	int n;
	int status;
	int j;
	int i;
	int state;
	int count;
	int value;

	value = FUN_00411495(88);
	state = FUN_00411495(89);
	status = FUN_00411495(18);
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%04d", status);
	status = FUN_00411495(12);
	if (status & 0x20) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 14;
	}
	else if (status & 1) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 13;
	}
	else if (status & 0x1e) {
		if (FUN_00411495(94) & 1)
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 12;
	}
	else if (status & 0xc0) {
		g_unk0x05d4a2f8 += PER_FRAME(1.0f);
		if (g_unk0x05d4a2f8 >= 15.0f) {
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 16;
			if (g_unk0x05d4a2f8 > 30.0f)
				g_unk0x05d4a2f8 = 0.0f;
		}
		else
			g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = 15;
	}
	else {
		g_unk0x05d3fde0.unk0x42c.unk0x08[0].unk0x00 = -1;
		g_unk0x05d4a2f8 = 0.0f;
	}
	FUN_004114b7(12, 0);
	if (value >= 61) {
		// Nothing.
	}
	else {
		FUN_00450428(&count, &j, &i, &n);
		if (value <= 6) {
			status = FUN_00411495(176);
			sprintf(g_unk0x05d3fde0.unk0x0c.unk0x04, "%d/%d", i - status, count);
			status = FUN_00411495(79);
			sprintf(g_unk0x05d3fde0.unk0x30.unk0x04, "%d/%d", j - status, j);
		}
		else {
			status = FUN_00411495(82);
			sprintf(g_unk0x05d3fde0.unk0x0c.unk0x04, "%d", status);
			status = FUN_00411495(165);
			sprintf(g_unk0x05d3fde0.unk0x30.unk0x04, "%d/%d", status, n);
			status = FUN_00411495(142);
			if (status >= 15 || state == 32) {
				g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x00 = -1;
				g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x00 = -1;
				g_unk0x05d3fde0.unk0x42c.unk0x08[3].unk0x00 = -1;
				g_unk0x05d3fde0.unk0x42c.unk0x08[4].unk0x00 = -1;
			}
			else {
				if (status & 1)
					g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x04 = -1;
				else
					g_unk0x05d3fde0.unk0x42c.unk0x08[1].unk0x04 = -0x777778;
				if (status & 2)
					g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x04 = -1;
				else
					g_unk0x05d3fde0.unk0x42c.unk0x08[2].unk0x04 = -0x777778;
				if (status & 4)
					g_unk0x05d3fde0.unk0x42c.unk0x08[3].unk0x04 = -1;
				else
					g_unk0x05d3fde0.unk0x42c.unk0x08[3].unk0x04 = -0x777778;
				if (status & 8)
					g_unk0x05d3fde0.unk0x42c.unk0x08[4].unk0x04 = -1;
				else
					g_unk0x05d3fde0.unk0x42c.unk0x08[4].unk0x04 = -0x777778;
			}
		}
	}
}
