// No assert names this file.

#include <string.h>

#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z07CSI/c_hdrs/unk004e0510.h"
#include "Common/Z07CSI/c_hdrs/unk00518e50.h"
#include "DrawHUD.h"
#include "SGGen.h"
#include "SGVehic.h"
#include "unk00411490.h"
#include "unk00440fe0.h"
#include "unk008819f0.h"

// FUNCTION: ISLAND2 0x004e0510
void FUN_004e0510()
{
	int stage;

	stage = FUN_00411495(88);
	FUN_00440fe0(3);
	FUN_00441036("z07CSI", "ci");
	FUN_00441067(2, "csi09", "csi09");
}

// FUNCTION: ISLAND2 0x004e0566
void FUN_004e0566(struct sUnk004b882c* a)
{
	struct Vector3 pos;
	int count;
	int flag;

	flag = 0;
	FUN_004478a9(1, 80, &pos);
	COPY_VECTOR(g_unk0x00975e44[7].unk0x0c, pos);
	g_unk0x00975e44[7].unk0x0c.y = FUN_00881a12(&pos, 16.0f);
	FUN_004e0510();
	FUN_004114b7(94, 1);
	g_unk0x05de1e80 = NULL;
	FUN_00518e50((union uUnk00518e50*) a);
	FUN_0086d47c(&g_unk0x00975e44[3]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[3].unk0x5c, 35);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = -1;
	a->unk0x17 = 1;
	a->unk0x18 = 2.0f;
	a->unk0x28 = 2;
	a->unk0x1c = 86;
	a->unk0x20 = 37;
	a->unk0x24 = 1;
	FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, 0, 88, 32767, 27);
	g_unk0x00975e44[70].unk0x60 &= ~2;
}
