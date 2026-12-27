#include "Common/Z02LGI/c_hdrs/AGobs.h"
#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "Common/Z02LGI/c_hdrs/unk0044b7b0.h"
#include "Common/Z02LGI/c_hdrs/unk0045a450.h"
#include "Common/Z02LGI/c_hdrs/unk004bd890.h"
#include "Common/Z02LGI/c_hdrs/unk004bdf70.h"
#include "Load.h"
#include "SGGen.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042b6c0.h"
#include "unk00440fe0.h"

// FUNCTION: ISLAND2 0x0045a450
void FUN_0045a450(int a)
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
	FUN_004c1118(buffer);
}

// FUNCTION: ISLAND2 0x0045a4db
void FUN_0045a4db()
{
	FUN_00440fe0(7);
	FUN_00441036("z02lgi", "li");
	FUN_00441067(0, "LGIBR05", "LGIBR05");
	FUN_00441067(1, "LGIBR06", "LGIBR06");
	FUN_00441067(2, "LGIBR07", "LGIBR07");
	FUN_00441067(3, "LGI08", "LGI08");
}

// FUNCTION: ISLAND2 0x0045a553
void FUN_0045a553()
{
	int loop;
	struct sUnk0042ca50 data;

	FUN_004298a0("z02LGI");
	FUN_0042c9a0("z02lgi");
	g_unk0x05d4a04c = FUN_00429900("bill01", &g_unk0x05d4a058, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	g_unk0x05d4a050 = FUN_00429900("bill01", &g_unk0x05d4a098, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	data.unk0x00 = 3.0f;
	data.unk0x08.x = 1.0f;
	data.unk0x08.y = 0.25f;
	data.unk0x08.z = 100.0f;
	loop = FUN_0042ca00(&g_unk0x00975e44[130], 312);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "skatepark.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 7.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[131], 317);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "garage.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 5.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[129], 259);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "hospital.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 7.0f);
	FUN_0042cbe0(loop, 12.0f);
	loop = FUN_0042ca00(&g_unk0x00975e44[121], 313);
	FUN_0042ca80(loop, "test01.txt", 0);
	FUN_0042ca80(loop, "policestation.txt", 0);
	FUN_0042ca50(loop, 1, 7, &data, 1);
	FUN_0042cbb0(loop, 3.0f);
	FUN_0042cbe0(loop, 12.0f);
}

// FUNCTION: ISLAND2 0x0045a7ee
void FUN_0045a7ee()
{
	FUN_004bd890();
	FUN_0045a553();
	FUN_0045a450(1);
	FUN_0045a4db();
}

// FUNCTION: ISLAND2 0x0045a813
void FUN_0045a813()
{
	FUN_0045db50();
	FUN_0045a450(0);
}
