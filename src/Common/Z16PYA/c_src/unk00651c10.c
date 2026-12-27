#include "Common/Z16PYA/c_hdrs/unk00651c10.h"
#include "unk00418c80.h"
#include "unk0042a870.h"
#include "unk0042b6c0.h"

#define NOT_SET 0xbabababa

struct sUnk00418d7f g_unk0x008f5d68[2] = {
	{112, NULL, (void*) NOT_SET, 55, 36, NOT_SET},
	{-1, NULL, (void*) NOT_SET, 0, -1, 0},
};
int g_unk0x008f5d98[16] = {88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, -1};

// FUNCTION: ISLAND2 0x00651c10
void FUN_00651c10()
{
	FUN_00419104(3);
	FUN_00418d7f(g_unk0x008f5d68);
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x00651c33
void FUN_00651c33(struct sUnk00401b8e* a)
{
	struct sUnk0042ca50 config;
	int i;
	unsigned int loop;

	for (loop = 0; loop < g_unk0x00975e40; loop++)
		g_unk0x00975e44[loop].unk0x64 = 0;
	for (loop = 0; g_unk0x008f5d98[loop] != -1; loop++) {
		FUN_0042b150(&g_unk0x00975e44[g_unk0x008f5d98[loop]], 255, 1);
		g_unk0x00975e44[g_unk0x008f5d98[loop]].unk0x60 &= ~2;
	}
	FUN_004192c7(3);
	FUN_00651c10();
	for (loop = 0; g_unk0x008f5d68[loop].unk0x00 != -1; loop++)
		g_unk0x00975e44[g_unk0x008f5d68[loop].unk0x00].unk0x64 = 2;
	for (loop = 0; g_unk0x008f5d68[loop].unk0x00 != -1; loop++) {
		config.unk0x04 = 24.0f;
		config.unk0x00 = 2.0f;
		config.unk0x50.x = 0.0f;
		config.unk0x50.y = -3.0f;
		config.unk0x50.z = 0.0f;
		config.unk0x08.x = 0.3f;
		config.unk0x08.y = 0.5f;
		config.unk0x08.z = 0.2f;
		config.unk0x2c.x = 0.0f;
		config.unk0x2c.y = 0.5f;
		config.unk0x2c.z = 0.0f;
		config.unk0x14.x = config.unk0x08.x;
		config.unk0x14.y = config.unk0x08.y;
		config.unk0x14.z = config.unk0x08.z;
		config.unk0x3c = config.unk0x2c.y / 10.0f;
		config.unk0x20.x = 0.0f;
		config.unk0x20.y = 0.0f;
		config.unk0x20.z = 0.0f;
		config.unk0x44.x = 0.0f;
		config.unk0x44.y = 0.0f;
		config.unk0x44.z = 0.0f;
		switch (g_unk0x008f5d68[loop].unk0x00) {
		case 112:
			g_unk0x008f5d68[loop].unk0x14 = FUN_0042ca00(&g_unk0x00975e44[g_unk0x008f5d68[loop].unk0x00], g_unk0x008f5d68[loop].unk0x10);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster08.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster00.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster01.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster02.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster03.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster04.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster05.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster06.txt", 0);
			FUN_0042ca80(g_unk0x008f5d68[loop].unk0x14, "speedster07.txt", 0);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 0, 10, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 1, 11, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 2, 10, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 3, 11, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 4, 10, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 5, 11, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 6, 10, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 7, 11, &config, 1);
			FUN_0042ca50(g_unk0x008f5d68[loop].unk0x14, 8, 10, &config, 1);
			break;
		}
	}
}

// Unproven: the unused local.
// FUNCTION: ISLAND2 0x00652074
void FUN_00652074(struct sUnk00401b8e* a)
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
		FUN_00419647(i, 3);
	if (g_unk0x00975e44[i].unk0x64 == 2)
		FUN_00419000(g_unk0x008f5d68, i);
}

// FUNCTION: ISLAND2 0x00652109
void FUN_00652109(struct sUnk00401b8e* a)
{
	FUN_00419020(g_unk0x008f5d68);
	FUN_00419854(3, a);
}

// FUNCTION: ISLAND2 0x00652130
void FUN_00652130(struct sUnk00401b8e* a)
{
	FUN_004190b2(g_unk0x008f5d68);
}
