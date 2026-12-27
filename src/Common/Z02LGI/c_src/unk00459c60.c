#include "Common/Z02LGI/c_hdrs/AGobs.h"
#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "Common/Z02LGI/c_hdrs/unk0044b7b0.h"
#include "Common/Z02LGI/c_hdrs/unk00459c60.h"
#include "Common/Z02LGI/c_hdrs/unk004b9290.h"
#include "Common/Z02LGI/c_hdrs/unk004bd890.h"
#include "Load.h"
#include "SGGen.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042b6c0.h"
#include "unk00440fe0.h"

// FUNCTION: ISLAND2 0x00459c60
void FUN_00459c60(int a)
{
	char buffer[92];

	FUN_0086d406(a);
	if (a) {
		FUN_00884370(0, "_Data\\z02LGI\\Waypoints\\W_ROAD");
		FUN_00884370(1, "_Data\\z02LGI\\Waypoints\\W_PATH");
		FUN_00884370(2, "_Data\\z02LGI\\Waypoints\\W_CSM");
		FUN_00884370(3, "_Data\\z02LGI\\Waypoints\\W_OTH");
	}
	FUN_0044b7b0(buffer);
	FUN_004bccf4(buffer);
}

// FUNCTION: ISLAND2 0x00459ceb
void FUN_00459ceb()
{
	FUN_00440fe0(9);
	FUN_00441036("z02lgi", "li");
	FUN_00441067(0, "LGIBR08", "LGIBR08");
	FUN_00441067(1, "LGIBR09", "LGIBR09");
	FUN_00441067(2, "LGIBR10", "LGIBR10");
	FUN_00441067(3, "LGIBR11", "LGIBR11");
	FUN_00441067(4, "LGIBR12", "LGIBR12");
	FUN_00441067(5, "LGI09", "LGI09");
	FUN_00441067(6, "LGI10", "LGI10");
	FUN_00441067(7, "LGI11", "LGI11");
	FUN_00441067(8, "LGI12", "LGI12");
}

// FUNCTION: ISLAND2 0x00459dc7
void FUN_00459dc7()
{
	int loop;
	struct sUnk0042ca50 data;

	FUN_004298a0("z02LGI");
	FUN_0042c9a0("z02lgi");
	g_unk0x05d4a04c = FUN_00429900("bill01", &g_unk0x05d4a058, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	g_unk0x05d4a050 = FUN_00429900("bill01", &g_unk0x05d4a098, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	g_unk0x05d4a298[0] = FUN_00429900("rocket01.par", g_unk0x05d4a0d8, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d4a298[1] = FUN_00429900("rocket01.par", &g_unk0x05d4a0d8[1], 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d4a298[2] = FUN_00429900("rocket01.par", &g_unk0x05d4a0d8[2], 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d4a298[3] = FUN_00429900("rocket01.par", &g_unk0x05d4a0d8[3], 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d4a298[4] = FUN_00429900("rocket01.par", &g_unk0x05d4a0d8[4], 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d4a298[5] = FUN_00429900("rocket01.par", &g_unk0x05d4a0d8[5], 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d49fc8 = FUN_00429900("twinkle03.par", &g_unk0x05d4a258, 0.0f, 0.0f, 0.0f, -PI / 2, 0.0f, 0.0f, 1, 1, 1);
	data.unk0x00 = 3.0f;
	data.unk0x08.x = 1.0f;
	data.unk0x08.y = 0.25f;
	data.unk0x08.z = 100.0f;
	loop = FUN_0042ca00(&g_unk0x00975e44[127], 291);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "house02.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[117], 261);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "shop02.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[123], 260);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "pizzeria.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[120], 250);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "radiostation.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[126], 314);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "house03.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[118], 263);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "shop01.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[115], 313);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "tower.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[113], 293);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "control.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[114], 275);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "platform.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
}

// FUNCTION: ISLAND2 0x0045a40d
void FUN_0045a40d()
{
	FUN_004bd890();
	FUN_00459dc7();
	FUN_00459c60(1);
	FUN_00459ceb();
}

// FUNCTION: ISLAND2 0x0045a432
void FUN_0045a432()
{
	FUN_0045db50();
	FUN_00459c60(0);
}
