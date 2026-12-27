// No assert names this file.

#include <string.h>

#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z07CSI/c_hdrs/unk004e09c0.h"
#include "Common/Z07CSI/c_hdrs/unk00518e50.h"
#include "DrawHUD.h"
#include "SGGen.h"
#include "SGVehic.h"
#include "unk00411490.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk00440fe0.h"
#include "unk008819f0.h"

// FUNCTION: ISLAND2 0x004e09c0
void FUN_004e09c0()
{
	int stage;

	stage = FUN_00411495(88);
	FUN_00440fe0(4);
	FUN_00441036("z07CSI", "ci");
	if (FUN_00411495(194))
		FUN_00441067(0, "csi02a", "csi02");
	else
		FUN_00441067(0, "csi02", "csi02");
	FUN_00441067(1, "csi04", "csi04");
	FUN_00441067(2, "csi05", "csi05");
	FUN_00441067(3, "csi06", "csi06");
}

// FUNCTION: ISLAND2 0x004e0a79
void FUN_004e0a79(struct sUnk004b882c* a)
{
	struct Vector3 pos;
	int index;
	struct sUnk0041abfe* other;
	int flag;
	int particles;

	flag = 0;
	FUN_004478a9(1, 150, &pos);
	COPY_VECTOR(g_unk0x00975e44[7].unk0x0c, pos);
	g_unk0x00975e44[7].unk0x0c.y = FUN_00881a12(&pos, 16.0f);
	FUN_004e09c0();
	particles = FUN_00429900("armour.par", &g_unk0x00975e44[84].unk0x0c, 0.0f, -7.0f, 0.0f, -PI / 2, 0.0f, 0.0f, 50, 16, 16);
	FUN_004114b7(94, 1);
	g_unk0x05de1e80 = NULL;
	FUN_0086d47c(&g_unk0x00975e44[3]);
	index = 0;
	FUN_0086d507(g_unk0x00975e44[3].unk0x5c, 35);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = -1;
	a->unk0x17 = 255;
	a->unk0x28 = 0;
	a->unk0x1c = 86;
	a->unk0x20 = 17;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 19);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = 80;
	a->unk0x17 = 1;
	a->unk0x18 = 2.0f;
	a->unk0x28 = 1;
	a->unk0x1c = 86;
	a->unk0x20 = 2;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 20);
	FUN_0086d507(g_unk0x00975e44[3].unk0x5c, 35);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = 6;
	a->unk0x17 = 1;
	a->unk0x18 = 2.0f;
	a->unk0x28 = 2;
	a->unk0x1c = 86;
	a->unk0x20 = 3;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 21);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = 9;
	a->unk0x17 = 1;
	a->unk0x18 = 2.0f;
	a->unk0x28 = 3;
	a->unk0x1c = 86;
	a->unk0x20 = 4;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 22);
	FUN_00518e50((union uUnk00518e50*) a);
}
