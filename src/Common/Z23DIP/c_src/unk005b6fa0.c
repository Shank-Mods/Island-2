// No assert names this file.

#include "unk00418c80.h"
#include "unk0042a870.h"
#include "Common/Z23DIP/c_hdrs/unk005b6fa0.h"

#define NOT_SET 0xbabababa

struct sUnk00418d7f g_unk0x008daa20[1] = {{-1, NULL, (void*) NOT_SET, 0, -1, 0}};
int g_unk0x008daa38[17] = {253, 254, 255, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265, 267, 268, 269, -1};

// FUNCTION: ISLAND2 0x005b6fa0
void FUN_005b6fa0()
{
	FUN_00419104(4);
	FUN_00418d7f(g_unk0x008daa20);
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x005b6fc3
void FUN_005b6fc3(struct sUnk00401b8e* a)
{
	int i;
	unsigned int loop;

	for (loop = 0; loop < g_unk0x00975e40; loop++)
		g_unk0x00975e44[loop].unk0x64 = 0;
	for (loop = 0; g_unk0x008daa38[loop] != -1; loop++)
		g_unk0x00975e44[g_unk0x008daa38[loop]].unk0x60 = 0;
	FUN_004192c7(4);
	FUN_005b6fa0();
	for (loop = 0; g_unk0x008daa20[loop].unk0x00 != -1; loop++)
		g_unk0x00975e44[g_unk0x008daa20[loop].unk0x00].unk0x64 = 2;
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x005b70a1
void FUN_005b70a1(struct sUnk00401b8e* a)
{
	int n;
	int found;
	int i;
	int loop;

	loop = 91;
	found = 0;
	i = FUN_00418c80(a);
	if (i == -1)
		return;
	if ((g_unk0x00975e44[i].unk0x64 & 0xff) == 1)
		FUN_00419647(i, 4);
	if (g_unk0x00975e44[i].unk0x64 == 2)
		FUN_00419000(g_unk0x008daa20, i);
}

// FUNCTION: ISLAND2 0x005b7136
void FUN_005b7136(struct sUnk00401b8e* a)
{
	FUN_00419020(g_unk0x008daa20);
	FUN_00419854(4, a);
}

// FUNCTION: ISLAND2 0x005b715d
void FUN_005b715d(struct sUnk00401b8e* a)
{
	FUN_004190b2(g_unk0x008daa20);
}
