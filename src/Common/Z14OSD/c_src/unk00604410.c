#include <string.h>

#include "DrawHUD.h"
#include "GSMS_MI.h"
#include "SGGen.h"
#include "SGMFIG.h"
#include "hOLO.h"
#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk00421f40.h"

#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Common/Z14OSD/c_hdrs/unk00604410.h"

// No assert names this file.

// Gives the figures their behaviours.
// Unproven: the union. The code shows one buffer of 92 bytes for the data of all behaviours, but not how it was declared.
// FUNCTION: ISLAND2 0x00604410
void FUN_00604410()
{
	struct Matrix4* matrix;
	union uUnk00604410* pParams;
	int i;
	struct sUnk0041abfe* res;
	union uUnk00604410 data;

	pParams = &data;
	FUN_0087dc90("_DATA//messages/ai/English/ADVHOL9.str");
	FUN_0087b9b0(&g_unk0x00975e44[5], 16.0f);
	FUN_004114b7(262, 0);
	FUN_0086d47c(&g_unk0x00975e44[5]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[5].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = 4;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.2f;
	res = FUN_0086d182(&g_unk0x00975e44[5], FUN_0087d84e, pParams, i++, 262, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	pParams->unk0x00b.unk0x00 = 116;
	pParams->unk0x00b.unk0x04 = 120;
	pParams->unk0x00b.unk0x08 = 112;
	pParams->unk0x00b.unk0x10 = &g_unk0x00975e44[4];
	res = FUN_0086d182(&g_unk0x00975e44[5], FUN_004ca5c9, pParams, i++, 262, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	pParams->unk0x00d.unk0x02 = 120;
	pParams->unk0x00d.unk0x06 = -3;
	pParams->unk0x00d.unk0x1a = -1;
	pParams->unk0x00d.unk0x08 = &g_unk0x00975e44[6];
	res = FUN_0086d182(&g_unk0x00975e44[5], FUN_004cad75, pParams, i++, 262, 0, 0);
	FUN_004114b7(251, 0);
	FUN_0086d47c(&g_unk0x00975e44[6]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[6].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = 5;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.2f;
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_0087d84e, pParams, i++, 251, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	pParams->unk0x00b.unk0x00 = 116;
	pParams->unk0x00b.unk0x04 = 120;
	pParams->unk0x00b.unk0x08 = 112;
	pParams->unk0x00b.unk0x10 = &g_unk0x00975e44[4];
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_004ca5c9, pParams, i++, 251, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk004caf83));
	pParams->unk0x00e.unk0x04 = 251;
	pParams->unk0x00e.unk0x00 = 1;
	pParams->unk0x00e.unk0x08 = 1;
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_004caf83, pParams, i++, 262, 1, 1);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	pParams->unk0x00d.unk0x02 = 120;
	pParams->unk0x00d.unk0x06 = -3;
	pParams->unk0x00d.unk0x1a = -1;
	pParams->unk0x00d.unk0x08 = &g_unk0x00975e44[7];
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_004cad75, pParams, i++, 251, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[7]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[7].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = 6;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.2f;
	res = FUN_0086d182(&g_unk0x00975e44[7], FUN_0087d84e, pParams, i++, 251, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	pParams->unk0x00b.unk0x00 = 116;
	pParams->unk0x00b.unk0x04 = 120;
	pParams->unk0x00b.unk0x08 = 112;
	pParams->unk0x00b.unk0x10 = &g_unk0x00975e44[4];
	res = FUN_0086d182(&g_unk0x00975e44[7], FUN_004ca5c9, pParams, i++, 251, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	pParams->unk0x00d.unk0x02 = 120;
	pParams->unk0x00d.unk0x1a = -1;
	pParams->unk0x00d.unk0x06 = -3;
	pParams->unk0x00d.unk0x08 = &g_unk0x00975e44[5];
	res = FUN_0086d182(&g_unk0x00975e44[7], FUN_004cad75, pParams, i++, 252, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[78]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[78].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk004b882c));
	pParams->unk0x00f.unk0x17 = 1;
	pParams->unk0x00f.unk0x18 = 2.5f;
	pParams->unk0x00f.unk0x14 = 6;
	pParams->unk0x00f.unk0x28 = 1;
	pParams->unk0x00f.unk0x1c = 259;
	pParams->unk0x00f.unk0x20 = 7;
	pParams->unk0x00f.unk0x28 = 1;
	pParams->unk0x00f.unk0x24 = 1;
	res = FUN_0086d182(&g_unk0x00975e44[78], FUN_004b882c, pParams, i++, 259, 0, 0);
	g_unk0x00975e44[63].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[63]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[63].unk0x5c, 19);
	FUN_0086d182(&g_unk0x00975e44[63], FUN_0087e961, 0, i++, 98, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = -1;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.2f;
	res = FUN_0086d182(&g_unk0x00975e44[63], FUN_0087d84e, pParams, i++, 1, 1, 1);
	FUN_004221e4(&g_unk0x00975e44[68].unk0x0c, -0.384f, 0.0f, 0.0f, 492.0f, 4.0f, -168.0f);
	g_unk0x00975e44[68].unk0x50 = 0.0f;
	matrix = FUN_00425a00(g_unk0x00975e44[70].unk0x04, 1);
	if (matrix)
		matrix->x = 0.0f;
	matrix = FUN_00425a00(g_unk0x00975e44[70].unk0x04, 2);
	if (matrix)
		matrix->x = 0.0f;
}
