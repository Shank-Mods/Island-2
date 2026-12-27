#include <stdio.h>

#include "Common/Z28HAT/c_hdrs/GameLoop.h"
#include "Common/Z28HAT/c_hdrs/unk0055a600.h"
#include "Common/Z28HAT/c_hdrs/unk0055b600.h"
#include "DrawHUD.h"

char g_unk0x008ce4a4 = 11;

// Shows the score and how many dinosaurs are left.
// FUNCTION: ISLAND2 0x0055b600
void FUN_0055b600()
{
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%d", g_unk0x05d4d230);
	sprintf(g_unk0x05d3fde0.unk0x30.unk0x04, "%d", g_unk0x008ce4a4 - g_unk0x05d4d22c);
	g_unk0x05d3fde0.unk0x28.unk0x00 = 0;
	g_unk0x05d3fde0.unk0x28.unk0x04 = -1;
	if (g_unk0x05d4d22c >= g_unk0x008ce4a4)
		g_unk0x05d4d24d = 1;
	if (g_unk0x05d4d24d) {
		g_unk0x05d3fde0.unk0x04.unk0x04 = -1;
		g_unk0x05d3fde0.unk0x04.unk0x00 = 2;
	}
	else
		g_unk0x05d3fde0.unk0x04.unk0x00 = -1;
	FUN_00445ecf();
}
