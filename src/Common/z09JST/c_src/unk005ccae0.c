#include "Common/Z02LGI/c_hdrs/SeaAmin.h"
#include "Common/z09JST/c_hdrs/AGobs.h"
#include "Common/z09JST/c_hdrs/Anims.h"
#include "Common/z09JST/c_hdrs/Drkk.h"
#include "Common/z09JST/c_hdrs/Flag.h"
#include "Common/z09JST/c_hdrs/JSTGame.h"
#include "Common/z09JST/c_hdrs/unk005ccae0.h"
#include "Common/z09JST/c_hdrs/unk005d1430.h"
#include "Common/z09JST/c_hdrs/unk005d2eb0.h"
#include "GSMS_MI.h"
#include "SD2d.h"
#include "SDAnim.h"
#include "SDText.h"
#include "seabed.h"
#include "SGGen.h"
#include "unk0041aa00.h"
#include "unk0041b4e0.h"
#include "unk004296d0.h"
#include "unk0042a870.h"
#include "unk0042b6c0.h"
#include "unk00440fe0.h"

struct sUnk00421226* g_unk0x05d4d62c;
int g_unk0x05d4d630;

// FUNCTION: ISLAND2 0x005ccae0
void FUN_005ccae0(int* a)
{
	FUN_0086d47c(&g_unk0x00975e44[4]);
	FUN_0086d507(g_unk0x00975e44[4].unk0x5c, 11);
	FUN_0086d182(&g_unk0x00975e44[4], FUN_005d0ee4, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[5]);
	FUN_0086d182(&g_unk0x00975e44[5], FUN_005d2dfc, 0, 0, 2, 1, 1);
	FUN_004232a3(g_unk0x00975e44[5].unk0x08, 1, 0.0f);
	FUN_0086d47c(&g_unk0x00975e44[6]);
	FUN_0086d182(&g_unk0x00975e44[6], FUN_005d2dfc, 0, 0, 2, 1, 1);
	FUN_004232a3(g_unk0x00975e44[6].unk0x08, 1, 0.0f);
	FUN_0086d47c(&g_unk0x00975e44[7]);
	FUN_0086d182(&g_unk0x00975e44[7], FUN_005d2dfc, 0, 0, 2, 1, 1);
	FUN_004232a3(g_unk0x00975e44[7].unk0x08, 1, 0.0f);
	FUN_0086d47c(&g_unk0x00975e44[8]);
	FUN_0086d182(&g_unk0x00975e44[8], FUN_005d2dfc, 0, 0, 2, 1, 1);
	FUN_004232a3(g_unk0x00975e44[8].unk0x08, 1, 0.0f);
	FUN_0086d47c(&g_unk0x00975e44[9]);
	FUN_0086d182(&g_unk0x00975e44[9], FUN_005d2dfc, 0, 0, 2, 1, 1);
	FUN_004232a3(g_unk0x00975e44[9].unk0x08, 1, 0.0f);
	FUN_0086d47c(&g_unk0x00975e44[10]);
	FUN_0086d182(&g_unk0x00975e44[10], FUN_005d2dfc, 0, 0, 2, 1, 1);
	FUN_004232a3(g_unk0x00975e44[10].unk0x08, 1, 0.0f);
	FUN_0086d47c(&g_unk0x00975e44[19]);
	FUN_0086d182(&g_unk0x00975e44[19], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[20]);
	FUN_0086d182(&g_unk0x00975e44[20], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[25]);
	FUN_0086d182(&g_unk0x00975e44[25], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[28]);
	FUN_0086d182(&g_unk0x00975e44[28], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[21]);
	FUN_0086d182(&g_unk0x00975e44[21], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[22]);
	FUN_0086d182(&g_unk0x00975e44[22], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[26]);
	FUN_0086d182(&g_unk0x00975e44[26], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[27]);
	FUN_0086d182(&g_unk0x00975e44[27], FUN_005d2c41, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[11]);
	FUN_0086d182(&g_unk0x00975e44[11], FUN_005d2a54, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[3]);
	FUN_0086d507(g_unk0x00975e44[3].unk0x5c, 134);
	FUN_0086d182(&g_unk0x00975e44[3], FUN_00457172, 0, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[2]);
	FUN_0086d507(g_unk0x00975e44[2].unk0x5c, 14);
	FUN_0086d182(&g_unk0x00975e44[2], FUN_0086e444, 0, 0, 94, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[1]);
	FUN_0086d507(g_unk0x00975e44[1].unk0x5c, 131);
	FUN_0086d182(&g_unk0x00975e44[1], FUN_0086dfb5, a, 0, 2, 1, 1);
	FUN_004232a3(g_unk0x00975e44[23].unk0x08, 134, 0.0f);
	FUN_004232a3(g_unk0x00975e44[24].unk0x08, 134, 0.0f);
	FUN_004232a3(g_unk0x00975e44[19].unk0x08, 67, 0.0f);
	FUN_004232a3(g_unk0x00975e44[20].unk0x08, 67, 0.0f);
	FUN_004232a3(g_unk0x00975e44[21].unk0x08, 58, 0.0f);
	FUN_004232a3(g_unk0x00975e44[22].unk0x08, 58, 0.0f);
	FUN_004232a3(g_unk0x00975e44[26].unk0x08, 58, 0.0f);
	FUN_004232a3(g_unk0x00975e44[27].unk0x08, 58, 0.0f);
	FUN_004232a3(g_unk0x00975e44[25].unk0x08, 58, 0.0f);
	FUN_004232a3(g_unk0x00975e44[28].unk0x08, 58, 0.0f);
	g_unk0x00975e44[26].unk0x60 = 0;
	g_unk0x00975e44[27].unk0x60 = 0;
	g_unk0x00975e44[25].unk0x60 = 0;
	g_unk0x00975e44[28].unk0x60 = 0;
	g_unk0x05ca77dc = 1;
}

// FUNCTION: ISLAND2 0x005cd141
void FUN_005cd141(int* a)
{
}

// FUNCTION: ISLAND2 0x005cd146
void FUN_005cd146(int a)
{
	int loop;

	FUN_0086d406(a);
	FUN_005ccae0(&loop);
	FUN_005cd141(&loop);
	g_unk0x009ccb08 = &g_unk0x00975e44[15].unk0x0c;
	FUN_0041b4e0(&g_unk0x009ccb18, g_unk0x009ccb08, 0);
	g_unk0x009ccb18.unk0x00.x = 27.4958f;
	g_unk0x009ccb18.unk0x00.y = 20.0002f;
	g_unk0x009ccb18.unk0x00.z = -83.2095f;
	g_unk0x009ccb18.unk0x0c.x = 208.423f;
	g_unk0x009ccb18.unk0x0c.y = 17.7368f;
	g_unk0x009ccb18.unk0x0c.z = -79.1158f;
	FUN_00440fe0(0);
}

// FUNCTION: ISLAND2 0x005cd1ee
void FUN_005cd1ee()
{
	FUN_0086d724();
}

// FUNCTION: ISLAND2 0x005cd1ff
void FUN_005cd1ff()
{
	FUN_004298a0("z09jst");
	FUN_005e520a();
	FUN_005d3a5d();
	FUN_005cd146(1);
	FUN_0042b740("_Data\\GENERICBITS\\Backdrop\\");
	FUN_00429d30(4.0f, 200.0f, 500.0f, 400.0f, 0xff9966, 1);
	g_unk0x05d4d630 = FUN_00424886("data/fonts/main/bknw");
	g_unk0x05d4d62c = FUN_00421226("_data/messages/CI/English/jst.str");
	FUN_005d2eb0("_data\\Overlays\\Z09JST\\");
	FUN_0042b130(FUN_00426100(g_unk0x00975e44[4].unk0x04, 0), 8, 1, 8);
}

// FUNCTION: ISLAND2 0x005cd2b2
void FUN_005cd2b2()
{
	FUN_005d3ae0();
	FUN_005cd146(0);
}

// FUNCTION: ISLAND2 0x005cd2cd
void FUN_005cd2cd()
{
	FUN_005d2feb();
	FUN_004216f7(g_unk0x05d4d62c);
	FUN_005d16f1();
	FUN_005cd1ee();
	FUN_0086cef0();
	FUN_00424897(g_unk0x05d4d630);
	g_unk0x05ca77dc = 0;
	g_unk0x05d4d630 = 0;
}
