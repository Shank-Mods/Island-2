// No assert names this file.

#include <string.h>

#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z07CSI/c_hdrs/unk004e0dd0.h"
#include "Common/Z07CSI/c_hdrs/unk0051b8d0.h"
#include "SGGen.h"
#include "SGMFIG.h"
#include "unk00411490.h"
#include "unk00440fe0.h"

// FUNCTION: ISLAND2 0x004e0dd0
void FUN_004e0dd0()
{
	int stage;

	stage = FUN_00411495(88);
	FUN_00440fe0(1);
	FUN_00441036("z07csi", "ci");
	FUN_00441067(0, "csi01", "csi01");
}

// FUNCTION: ISLAND2 0x004e0e26
void FUN_004e0e26(struct sUnk004b882c* a)
{
	int index;
	struct sUnk0041abfe* other;
	int flag;

	flag = 0;
	FUN_004e0dd0();
	FUN_0051b8d0((union uUnk00518e50*) a);
	FUN_0086d47c(&g_unk0x00975e44[3]);
	index = 0;
	FUN_0086d507(g_unk0x00975e44[3].unk0x5c, 35);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = 114;
	a->unk0x17 = 1;
	a->unk0x18 = 2.0f;
	a->unk0x28 = 0;
	a->unk0x1c = 86;
	a->unk0x20 = 12;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 16);
	memset(a, 0, sizeof(struct sUnk004b882c));
	a->unk0x14 = 9;
	a->unk0x17 = 1;
	a->unk0x18 = 2.0f;
	a->unk0x28 = -1;
	a->unk0x1c = 86;
	a->unk0x20 = 2;
	a->unk0x24 = 1;
	other = FUN_0086d182(&g_unk0x00975e44[3], FUN_004b882c, a, index++, 88, 32767, 17);
	g_unk0x00975e44[4].unk0x60 &= ~2;
	FUN_0087b9b0(&g_unk0x00975e44[4], 4.0f);
}
