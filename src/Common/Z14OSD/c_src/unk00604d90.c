#include <string.h>

#include "DrawHUD.h"
#include "GSMS_MI.h"
#include "SGGen.h"
#include "SGMFIG.h"
#include "hOLO.h"
#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk00421f40.h"

#include "Common/Z02LGI/c_hdrs/Human1.h"
#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Common/Z14OSD/c_hdrs/unk00604d90.h"

// No assert names this file.

// Gives the figures their behaviours.
// Unproven: the type of data. The code shows one buffer of 92 bytes for the data of several behaviours.
// FUNCTION: ISLAND2 0x00604d90
void FUN_00604d90()
{
	void* pParams;
	int i;
	struct sUnk0041abfe* res;
	char data[92];

	pParams = data;
	FUN_0087b720("_DATA/messages/ai/English/advfsm1.str");
	FUN_0087dc90("_DATA/messages/ai/English/advhol1.str");
	FUN_0087b9b0(&g_unk0x00975e44[78], 16.0f);
	FUN_0086d47c(&g_unk0x00975e44[5]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[5].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	((struct sUnk0087d84eB*) pParams)->unk0x04 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x08 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x0c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x10 = 115;
	((struct sUnk0087d84eB*) pParams)->unk0x14 = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x18 = 136;
	((struct sUnk0087d84eB*) pParams)->unk0x1c = 'A';
	((struct sUnk0087d84eB*) pParams)->unk0x1e = 'C';
	((struct sUnk0087d84eB*) pParams)->unk0x20 = -1;
	((struct sUnk0087d84eB*) pParams)->unk0x00 = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2a = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x24 = 0.2f;
	res = FUN_0086d182(&g_unk0x00975e44[5], FUN_0087d84e, pParams, i++, 262, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	((struct sUnk004ca5c9*) pParams)->unk0x00 = 116;
	((struct sUnk004ca5c9*) pParams)->unk0x04 = 120;
	((struct sUnk004ca5c9*) pParams)->unk0x08 = 112;
	((struct sUnk004ca5c9*) pParams)->unk0x10 = &g_unk0x00975e44[4];
	res = FUN_0086d182(&g_unk0x00975e44[5], FUN_004ca5c9, pParams, i++, 262, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk00459290));
	((struct sUnk00459290*) pParams)->unk0x50 = 1;
	((struct sUnk00459290*) pParams)->unk0x00[0] = 3;
	((struct sUnk00459290*) pParams)->unk0x14[0] = 2;
	((struct sUnk00459290*) pParams)->unk0x3c[0] = 2;
	((struct sUnk00459290*) pParams)->unk0x52 = 114;
	((struct sUnk00459290*) pParams)->unk0x58 = 1.75f;
	res = FUN_0086d182(&g_unk0x00975e44[5], FUN_00459290, pParams, i++, 262, 2, 0);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	((struct sUnk004cad75*) pParams)->unk0x02 = 120;
	((struct sUnk004cad75*) pParams)->unk0x06 = -3;
	((struct sUnk004cad75*) pParams)->unk0x1a = -1;
	((struct sUnk004cad75*) pParams)->unk0x08 = &g_unk0x00975e44[6];
	res = FUN_0086d182(&g_unk0x00975e44[5], FUN_004cad75, pParams, i++, 262, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[6]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[6].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	((struct sUnk0087d84eB*) pParams)->unk0x04 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x08 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x0c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x10 = 115;
	((struct sUnk0087d84eB*) pParams)->unk0x14 = 1;
	((struct sUnk0087d84eB*) pParams)->unk0x18 = 136;
	((struct sUnk0087d84eB*) pParams)->unk0x1c = 'A';
	((struct sUnk0087d84eB*) pParams)->unk0x1e = 'C';
	((struct sUnk0087d84eB*) pParams)->unk0x20 = -1;
	((struct sUnk0087d84eB*) pParams)->unk0x00 = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2a = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x24 = 0.2f;
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_0087d84e, pParams, i++, 251, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	((struct sUnk004ca5c9*) pParams)->unk0x00 = 116;
	((struct sUnk004ca5c9*) pParams)->unk0x04 = 120;
	((struct sUnk004ca5c9*) pParams)->unk0x08 = 112;
	((struct sUnk004ca5c9*) pParams)->unk0x10 = &g_unk0x00975e44[4];
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_004ca5c9, pParams, i++, 251, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk00459290));
	((struct sUnk00459290*) pParams)->unk0x50 = 1;
	((struct sUnk00459290*) pParams)->unk0x00[0] = 2;
	((struct sUnk00459290*) pParams)->unk0x14[0] = 2;
	((struct sUnk00459290*) pParams)->unk0x3c[0] = 2;
	((struct sUnk00459290*) pParams)->unk0x52 = 114;
	((struct sUnk00459290*) pParams)->unk0x58 = 1.75f;
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_00459290, pParams, i++, 251, 2, 0);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	((struct sUnk004cad75*) pParams)->unk0x02 = 120;
	((struct sUnk004cad75*) pParams)->unk0x06 = -3;
	((struct sUnk004cad75*) pParams)->unk0x1a = -1;
	((struct sUnk004cad75*) pParams)->unk0x08 = &g_unk0x00975e44[5];
	res = FUN_0086d182(&g_unk0x00975e44[6], FUN_004cad75, pParams, i++, 251, 0, 0);
	g_unk0x00975e44[7].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[78]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[78].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk004b882c));
	((struct sUnk004b882c*) pParams)->unk0x14 = -1;
	((struct sUnk004b882c*) pParams)->unk0x28 = 0;
	((struct sUnk004b882c*) pParams)->unk0x24 = 2;
	((struct sUnk004b882c*) pParams)->unk0x1c = 186;
	((struct sUnk004b882c*) pParams)->unk0x20 = 1;
	res = FUN_0086d182(&g_unk0x00975e44[78], FUN_004b882c, pParams, i++, 186, 1, 0);
	memset(pParams, 0, sizeof(struct sUnk004b90cc));
	((struct sUnk004b90cc*) pParams)->unk0x0c = 257;
	((struct sUnk004b90cc*) pParams)->unk0x10 = 1;
	((struct sUnk004b90cc*) pParams)->unk0x00.x = 16.0f;
	((struct sUnk004b90cc*) pParams)->unk0x00.z = 16.0f;
	((struct sUnk004b90cc*) pParams)->unk0x00.y = 16.0f;
	((struct sUnk004b90cc*) pParams)->unk0x1c = 16;
	res = FUN_0086d182(&g_unk0x00975e44[78], FUN_004b90cc, pParams, i++, 2, 1, 1);
	g_unk0x00975e44[63].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[63]);
	i = 0;
	FUN_0086d507(g_unk0x00975e44[63].unk0x5c, 3);
	FUN_0086d182(&g_unk0x00975e44[63], FUN_0087e961, 0, i++, 98, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	((struct sUnk0087d84eB*) pParams)->unk0x04 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x08 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x0c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x10 = 115;
	((struct sUnk0087d84eB*) pParams)->unk0x14 = -1;
	((struct sUnk0087d84eB*) pParams)->unk0x18 = 136;
	((struct sUnk0087d84eB*) pParams)->unk0x1c = 'A';
	((struct sUnk0087d84eB*) pParams)->unk0x1e = 'C';
	((struct sUnk0087d84eB*) pParams)->unk0x20 = -1;
	((struct sUnk0087d84eB*) pParams)->unk0x00 = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2a = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x24 = 0.2f;
	res = FUN_0086d182(&g_unk0x00975e44[63], FUN_0087d84e, pParams, i++, 1, 1, 1);
}
