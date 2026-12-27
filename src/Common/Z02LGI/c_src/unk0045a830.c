#include "Common/Z02LGI/c_hdrs/AGobs.h"
#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "Common/Z02LGI/c_hdrs/unk0044b7b0.h"
#include "Common/Z02LGI/c_hdrs/unk0045a830.h"
#include "Common/Z02LGI/c_hdrs/unk004bd890.h"
#include "Common/Z02LGI/c_hdrs/unk004c1af0.h"
#include "DrawHUD.h"
#include "Load.h"
#include "SGGen.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042b6c0.h"
#include "unk00440fe0.h"

// FUNCTION: ISLAND2 0x0045a830
void FUN_0045a830(int a)
{
	char buffer[92];

	FUN_0086d406(a);
	if (a) {
		FUN_00884370(0, "_Data\\z02LGI\\Waypoints\\W_ROAD");
		FUN_00884370(1, "_Data\\z02LGI\\Waypoints\\W_PATH");
		FUN_00884370(2, "_Data\\z02LGI\\Waypoints\\W_CSM");
		FUN_00884370(3, "_Data\\z02LGI\\Waypoints\\W_OTH");
	}
	FUN_00429900("twinkle01.par", &g_unk0x00975e44[4].unk0x0c, 8.0f, 51.3f, 158.0f, -PI / 2, 0.0f, 0.0f, 149, 9, 9);
	FUN_004478a9(1, 409, (struct Vector3*) &g_unk0x00975e44[16].unk0x0c.x);
	g_unk0x00975e44[16].unk0x0c.x += g_unk0x00975e44[16].unk0x0c.m[2][0];
	g_unk0x00975e44[16].unk0x0c.y += g_unk0x00975e44[16].unk0x0c.m[2][1];
	g_unk0x00975e44[16].unk0x0c.z += g_unk0x00975e44[16].unk0x0c.m[2][2];
	g_unk0x00975e44[16].unk0x0c.x += g_unk0x00975e44[16].unk0x0c.m[2][0];
	g_unk0x00975e44[16].unk0x0c.y += g_unk0x00975e44[16].unk0x0c.m[2][1];
	g_unk0x00975e44[16].unk0x0c.z += g_unk0x00975e44[16].unk0x0c.m[2][2];
	g_unk0x00975e44[16].unk0x0c.x += g_unk0x00975e44[16].unk0x0c.m[2][0];
	g_unk0x00975e44[16].unk0x0c.y += g_unk0x00975e44[16].unk0x0c.m[2][1];
	g_unk0x00975e44[16].unk0x0c.z += g_unk0x00975e44[16].unk0x0c.m[2][2];
	FUN_0044b7b0(buffer);
	FUN_004c4f19(buffer);
}

// FUNCTION: ISLAND2 0x0045aa4d
void FUN_0045aa4d()
{
	FUN_00440fe0(7);
	FUN_00441036("z02lgi", "li");
	FUN_00441067(0, "LGI05", "LGI05");
	FUN_00441067(1, "LGIBR01", "LGIBR01");
	FUN_00441067(2, "LGIBR02", "LGIBR02");
	FUN_00441067(3, "LGIBR03", "LGIBR03");
	FUN_00441067(4, "LGIBR04", "LGIBR04");
	FUN_00441067(5, "LGI06", "LGI06");
	FUN_00441067(6, "LGI07", "LGI07");
}

// FUNCTION: ISLAND2 0x0045ab01
void FUN_0045ab01()
{
	int loop;
	struct sUnk0042ca50 data;

	FUN_004298a0("z02lgi");
	FUN_0042c9a0("z02lgi");
	g_unk0x05d4a04c = FUN_00429900("bill01", &g_unk0x05d4a058, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	g_unk0x05d4a050 = FUN_00429900("bill01", &g_unk0x05d4a098, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	data.unk0x00 = 3.0f;
	data.unk0x08.x = 1.0f;
	data.unk0x08.y = 0.25f;
	data.unk0x08.z = 100.0f;
	loop = FUN_0042ca00(&g_unk0x00975e44[116], 298);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "resq.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[128], 274);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "house01.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[125], 315);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "peppershouse01.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[124], 304);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "infocentre.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
}

// FUNCTION: ISLAND2 0x0045ad9c
void FUN_0045ad9c()
{
	FUN_004bd890();
	FUN_0045ab01();
	FUN_0045a830(1);
	FUN_0045aa4d();
}

// FUNCTION: ISLAND2 0x0045adc1
void FUN_0045adc1()
{
	FUN_0045db50();
	FUN_0045a830(0);
}
