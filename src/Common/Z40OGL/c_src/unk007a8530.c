#include <stddef.h>

#include "unk00401a20.h"
#include "unk00418c80.h"
#include "unk0042a870.h"
#include "unk0042b6c0.h"

#include "Common/Z40OGL/c_hdrs/unk007a8530.h"

// No assert names this file.

#define NOT_SET 0xbabababa

struct sUnk00418d7f g_unk0x00924f20[1] = {
	{-1, NULL, (void*) NOT_SET, 0, -1, 0},
};
int g_unk0x00924f40[19] = {104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, -1};

// FUNCTION: ISLAND2 0x007a8530
void FUN_007a8530()
{
	FUN_00419104(5);
	FUN_00418d7f(g_unk0x00924f20);
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x007a8553
void FUN_007a8553(struct sUnk00401b8e* a)
{
	unsigned int i;
	int j; // not used

	for (i = 0; i < g_unk0x00975e40; i++)
		g_unk0x00975e44[i].unk0x64 = 0;
	for (i = 0; g_unk0x00924f40[i] != -1; i++) {
		FUN_0042b150(&g_unk0x00975e44[g_unk0x00924f40[i]], 255, 1);
		g_unk0x00975e44[g_unk0x00924f40[i]].unk0x60 &= ~2;
	}
	FUN_004192c7(5);
	FUN_007a8530();
	for (i = 0; g_unk0x00924f20[i].unk0x00 != -1; i++)
		g_unk0x00975e44[g_unk0x00924f20[i].unk0x00].unk0x64 = 2;
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x007a866d
void FUN_007a866d(struct sUnk00401b8e* a)
{
	int next; // not used; found and count are only set
	int found;
	int index;
	int count;

	count = 91;
	found = 0;
	index = FUN_00418c80(a);
	if (index == -1)
		return;
	if ((g_unk0x00975e44[index].unk0x64 & 0xff) == 1)
		FUN_00419647(index, 5);
	if (g_unk0x00975e44[index].unk0x64 == 2)
		FUN_00419000(g_unk0x00924f20, index);
}

// FUNCTION: ISLAND2 0x007a8702
void FUN_007a8702(struct sUnk00401b8e* a)
{
	FUN_00419020(g_unk0x00924f20);
	FUN_00419854(5, a);
}

// FUNCTION: ISLAND2 0x007a8729
void FUN_007a8729(struct sUnk00401b8e* a)
{
	FUN_004190b2(g_unk0x00924f20);
}
