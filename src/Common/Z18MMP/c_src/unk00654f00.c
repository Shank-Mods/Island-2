// No assert names this file.

#include <stdio.h>

#include "Common/Z18MMP/c_hdrs/GameLoop.h"
#include "Common/Z18MMP/c_hdrs/unk00654f00.h"
#include "DrawHUD.h"

// Shows the time that is left.
// Unused space: 4 bytes, here loop.
// FUNCTION: ISLAND2 0x00654f00
void FUN_00654f00()
{
	int time;
	int loop;

	time = 300 - g_unk0x05d4db54;
	g_unk0x05d3fde0.unk0x3a8.unk0x80 = g_unk0x05d4db94;
	sprintf(g_unk0x05d3fde0.unk0x4c.unk0x04, "%d:%02d", time / 60, time % 60);
	FUN_00445ecf();
}
