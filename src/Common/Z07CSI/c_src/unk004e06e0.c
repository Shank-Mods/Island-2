// No assert names this file.

#include <string.h>

#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z07CSI/c_hdrs/unk004e06e0.h"
#include "Common/Z07CSI/c_hdrs/unk00518e50.h"
#include "DrawHUD.h"
#include "SGGen.h"
#include "unk00411490.h"
#include "unk00440fe0.h"
#include "unk008819f0.h"

// FUNCTION: ISLAND2 0x004e06e0
void FUN_004e06e0()
{
	int stage;

	stage = FUN_00411495(88);
	FUN_00440fe0(3);
	FUN_00441036("z07CSI", "ci");
	FUN_00441067(0, "csi07", "csi07");
	FUN_00441067(1, "csi08", "csi08");
	FUN_00441067(2, "csi09", "csi09");
}

// FUNCTION: ISLAND2 0x004e075e
void FUN_004e075e(struct sUnk004b882c* a)
{
	struct Vector3 start;
	struct Vector3 dir;
	int index;
	struct sUnk0041abfe* other;
	int flag;

	flag = 0;
	FUN_004478a9(1, 37, &dir);
	COPY_VECTOR(g_unk0x00975e44[7].unk0x0c, dir);
	g_unk0x00975e44[7].unk0x0c.y = FUN_00881a12(&dir, 16.0f);
	g_unk0x00975e44[48].unk0x0c = g_unk0x00975e44[7].unk0x0c;
	FUN_004478a9(1, 96, &start);
	COPY_VECTOR(g_unk0x00975e44[7].unk0x0c, start);
	g_unk0x00975e44[7].unk0x0c.y = FUN_00881a12(&start, 16.0f);
	FUN_004e06e0();
	FUN_0086d47c(&g_unk0x00975e44[3]);
	index = 0;
	FUN_0086d507(g_unk0x00975e44[3].unk0x5c, 35);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = -1;
	a->unk0x17 = 255;
	a->unk0x18 = 4.0f;
	a->unk0x28 = 0;
	a->unk0x1c = 86;
	a->unk0x20 = 5;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 24);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = 80;
	a->unk0x17 = 1;
	a->unk0x18 = 2.0f;
	a->unk0x28 = 1;
	a->unk0x1c = 86;
	a->unk0x20 = 6;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 25);
	FUN_00518e50((union uUnk00518e50*) a);
}
