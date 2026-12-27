#include "Common/HUD/c_hdrs/DrawHUD.h"
#include "Common/Z02LGI/c_hdrs/AGobs.h"
#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "Common/Z02LGI/c_hdrs/unk0044b7b0.h"
#include "Common/Z02LGI/c_hdrs/unk0045ade0.h"
#include "Common/Z02LGI/c_hdrs/unk004bd890.h"
#include "Common/Z02LGI/c_hdrs/unk004c5830.h"
#include "Load.h"
#include "SGGen.h"
#include "unk00411490.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042b6c0.h"
#include "unk00440fe0.h"

// FUNCTION: ISLAND2 0x0045ade0
void FUN_0045ade0(int a)
{
	int progress;
	void* pData;
	char buffer[92];
	struct Vector3 start;
	struct Vector3 dir;

	pData = buffer;
	progress = FUN_00411495(88);
	FUN_0086d406(a);
	if (a) {
		FUN_00884370(0, "_Data\\z02LGI\\Waypoints\\W_ROAD");
		FUN_00884370(1, "_Data\\z02LGI\\Waypoints\\W_PATH");
		FUN_00884370(2, "_Data\\z02LGI\\Waypoints\\W_CSM");
		FUN_00884370(3, "_Data\\z02LGI\\Waypoints\\W_OTH");
	}
	if (progress < 4) {
		FUN_004478a9(1, 246, &dir);
		COPY_VECTOR(g_unk0x00975e44[16].unk0x0c, dir);
	}
	else if (progress == 61) {
		FUN_004478a9(1, 191, &start);
		COPY_VECTOR(g_unk0x00975e44[16].unk0x0c, start);
	}
	FUN_0044b7b0(pData);
	FUN_004c632b(pData);
}

// FUNCTION: ISLAND2 0x0045af0a
void FUN_0045af0a()
{
	int id;
	int n;

	n = FUN_00411495(88);
	if (n < 8) {
		FUN_00440fe0(41);
		FUN_00441036("z02lgi", "li");
		FUN_00441067(0, "bpk01", "bpk01");
		FUN_00441067(1, "LGICI01", "LGICI01");
		FUN_00441067(2, "LGICI02", "LGICI02");
		FUN_00441067(3, "LGICI03", "LGICI03");
		FUN_00441067(4, "LGICI04", "LGICI04");
		FUN_00441067(5, "LGICI05", "LGICI05");
		FUN_00441067(6, "LGICI06", "LGICI06");
		FUN_00441067(7, "LGICI07", "LGICI07");
		FUN_00441067(8, "LGICI08", "LGICI08");
		FUN_00441067(9, "LGICI09", "LGICI09");
		FUN_00441067(10, "LGICI10", "LGICI10");
		FUN_00441067(11, "LGICI11", "LGICI11");
		FUN_00441067(12, "LGICI12", "LGICI12");
		FUN_00441067(13, "LGICI13", "LGICI13");
		FUN_00441067(14, "LGICI14", "LGICI14");
		FUN_00441067(15, "LGICI15", "LGICI15");
		FUN_00441067(16, "LGICI16", "LGICI16");
		FUN_00441067(17, "LGICI17", "LGICI17");
		FUN_00441067(18, "LGICI18", "LGICI18");
		FUN_00441067(19, "LGICI19", "LGICI19");
		FUN_00441067(20, "LGICI20", "LGICI20");
		FUN_00441067(21, "LGICI21", "LGICI21");
		FUN_00441067(22, "LGICI22", "LGICI22");
		FUN_00441067(23, "LGICI23", "LGICI23");
		FUN_00441067(24, "LGICI24", "LGICI24");
		FUN_00441067(25, "LGICI25", "LGICI25");
		FUN_00441067(26, "LGIPH01", "LGIPH01");
		FUN_00441067(27, "LGIPH02", "LGIPH02");
		FUN_00441067(28, "LGIPH03", "LGIPH03");
		FUN_00441067(29, "LGIPH04", "LGIPH04");
		FUN_00441067(30, "LGIPH05", "LGIPH05");
		FUN_00441067(31, "LGIPH06", "LGIPH06");
		FUN_00441067(32, "LGIPH07", "LGIPH07");
		FUN_00441067(33, "LGIPH08", "LGIPH08");
		FUN_00441067(34, "LGIPH09", "LGIPH08");
		FUN_00441067(35, "LGIPH10", "LGIPH09");
		FUN_00441067(36, "LGIPH11", "LGIPH10");
		FUN_00441067(37, "LGI01", "LGI01");
		FUN_00441067(38, "LGI02", "LGI02");
		FUN_00441067(39, "LGI03", "LGI03");
		FUN_00441067(40, "LGI04", "LGI04");
		return;
	}
	FUN_00440fe0(1);
	FUN_00441036("z02lgi", "li");
	FUN_00441067(0, "LGI13", "LGI13");
	id = FUN_00429900("shuttle01.par", &g_unk0x00975e44[155].unk0x0c, 0.0f, -1.0f, 2.86f, PI / 2, 0.0f, 0.0f, 251, 1, 1);
	id = FUN_00429900("shuttle02.par", &g_unk0x00975e44[155].unk0x0c, 0.0f, -8.0f, 2.86f, 0.0f, 0.0f, 0.0f, 251, 1, 1);
}

// FUNCTION: ISLAND2 0x0045b339
void FUN_0045b339()
{
	FUN_004bd890();
	FUN_0045b379();
	FUN_0045ade0(1);
	FUN_0045af0a();
}

// FUNCTION: ISLAND2 0x0045b35e
void FUN_0045b35e()
{
	FUN_0045db50();
	FUN_0045ade0(0);
}

// FUNCTION: ISLAND2 0x0045b379
void FUN_0045b379()
{
	struct sUnk0042ca50 morph;
	struct sUnk0042ca50 other;
	struct sUnk0042ca50 second;
	struct sUnk0042ca50 pepper;
	int id;

	FUN_004298a0("z02lgi");
	FUN_0042c9a0("z02lgi");
	FUN_00429900("problow.par", &g_unk0x00975e44[10].unk0x0c, 0.0f, 3.5f, 0.0f, 0.0f, 0.0f, 0.0f, 286, 1, 1);
	FUN_00429900("eatpizza.par", &g_unk0x00975e44[10].unk0x0c, 0.0f, 3.5f, 0.0f, 0.0f, 0.0f, 0.0f, 287, 1, 1);
	FUN_00429900("twinkle02.par", &g_unk0x00975e44[318].unk0x0c, 0.0f, 0.0f, 0.0f, 0.0f, 2.355f, 0.0f, 306, 1, 1);
	FUN_00429900("zzz.par", &g_unk0x05d4a2b0, 0.0f, 0.3f, 0.2f, 0.0f, 0.0f, 0.0f, 272, 1, 1);
	g_unk0x05d4a298[0] = FUN_00429900("rocket01.par", g_unk0x05d4a0d8, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d4a298[1] = FUN_00429900("rocket01.par", &g_unk0x05d4a0d8[1], 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 272, 2, 2);
	g_unk0x05d4a04c = FUN_00429900("bill01", &g_unk0x05d4a058, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	g_unk0x05d4a050 = FUN_00429900("bill01", &g_unk0x05d4a098, 0.0f, 0.0f, 0.0f, PI / 2, 0.0f, 0.0f, 1, 1, 1);
	morph.unk0x14Int[0] = 0;
	morph.unk0x14Int[1] = -1;
	morph.unk0x00 = 3.0f;
	morph.unk0x08.x = 1.0f;
	morph.unk0x08.y = 0.1f;
	morph.unk0x08.z = 200.0f;
	other.unk0x00 = 5.0f;
	other.unk0x5c = 40000.0f;
	other.unk0x08.x = 0.3f;
	other.unk0x08.y = 0.2f;
	other.unk0x08.z = 0.4f;
	other.unk0x14.x = 0.0f;
	other.unk0x14.y = 0.0f;
	other.unk0x14.z = 0.0f;
	other.unk0x20.x = 0.005f;
	other.unk0x20.y = 0.005f;
	other.unk0x20.z = 0.005f;
	other.unk0x2c.x = 0.0f;
	other.unk0x2c.y = 0.2f;
	other.unk0x2c.z = 0.0f;
	other.unk0x38 = 0.0f;
	other.unk0x3c = 0.0f;
	other.unk0x40 = 0;
	other.unk0x44.x = 0.005f;
	other.unk0x44.y = 0.005f;
	other.unk0x44.z = 0.005f;
	other.unk0x50.x = 0.0f;
	other.unk0x50.y = 1.0f;
	other.unk0x50.z = 0.0f;
	second.unk0x00 = 5.0f;
	second.unk0x38 = 40000.0f;
	second.unk0x08.x = 0.3f;
	second.unk0x08.y = 0.2f;
	second.unk0x08.z = 0.4f;
	second.unk0x14.x = 0.0f;
	second.unk0x14.y = 0.0f;
	second.unk0x14.z = 0.0f;
	second.unk0x20.x = 0.005f;
	second.unk0x20.y = 0.005f;
	second.unk0x20.z = 0.005f;
	second.unk0x2c.x = 0.0f;
	second.unk0x2c.y = 1.0f;
	second.unk0x2c.z = 0.0f;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[124], 304);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "infocentre.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 4, &second, 0);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[131], 317);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "garage.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 5, &other, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[129], 259);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "hospital.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 4, &second, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[127], 291);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "house02.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 4, &second, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[126], 314);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "house03.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 4, &second, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[123], 260);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "pizzeria.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 4, &second, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[120], 250);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "radiostation.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 5, &other, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[118], 263);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "shop01.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 4, &second, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[115], 313);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "tower.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 5, &other, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[114], 313);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "platform.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 5, &other, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	g_unk0x05d49fcc[g_unk0x008a85f8] = FUN_0042ca00(&g_unk0x00975e44[113], 313);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "test01.txt", 0);
	FUN_0042ca80(g_unk0x05d49fcc[g_unk0x008a85f8], "control.txt", 0);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 0, 7, &morph, 1);
	FUN_0042ca50(g_unk0x05d49fcc[g_unk0x008a85f8], 1, 5, &other, 0);
	FUN_0042cbe0(g_unk0x05d49fcc[g_unk0x008a85f8], 12.0f);
	g_unk0x008a85f8++;
	pepper.unk0x00 = 3.0f;
	pepper.unk0x08.x = 1.0f;
	pepper.unk0x08.y = 0.0f;
	pepper.unk0x08.z = 60.0f;
	id = FUN_0042ca00(&g_unk0x00975e44[350], 315);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 0;
	pepper.unk0x14Int[1] = 22;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[351], 307);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 22;
	pepper.unk0x14Int[1] = 47;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[352], 256);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 47;
	pepper.unk0x14Int[1] = 85;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[353], 316);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 85;
	pepper.unk0x14Int[1] = 107;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[354], 252);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 107;
	pepper.unk0x14Int[1] = 124;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[355], 270);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 124;
	pepper.unk0x14Int[1] = 132;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[356], 269);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 132;
	pepper.unk0x14Int[1] = 159;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[357], 264);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 159;
	pepper.unk0x14Int[1] = 171;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[358], 268);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 171;
	pepper.unk0x14Int[1] = 180;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[359], 276);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 180;
	pepper.unk0x14Int[1] = 183;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
	id = FUN_0042ca00(&g_unk0x00975e44[125], 253);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	FUN_0042ca80(id, "peppershouse01.txt", 0);
	pepper.unk0x14Int[0] = 183;
	pepper.unk0x14Int[1] = -1;
	FUN_0042ca50(id, 1, 8, &pepper, 1);
	FUN_0042cbb0(id, 3.0f);
	FUN_0042cbe0(id, 12.0f);
}
