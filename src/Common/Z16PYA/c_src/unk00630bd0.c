#include <string.h>

#include "Common/Z02LGI/c_hdrs/Human1.h"
#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Common/Z16PYA/c_hdrs/unk00630bd0.h"
#include "DrawHUD.h"
#include "hOLO.h"
#include "Manager.h"
#include "SGGen.h"
#include "SGMFIG.h"
#include "unk00411490.h"
#include "unk00421f40.h"

// Unproven: the union. The code shows one buffer of 92 bytes for the data of all behaviours, but not how it was declared.
// FUNCTION: ISLAND2 0x00630bd0
void FUN_00630bd0()
{
	struct Vector3 pos;
	union uUnk00630bd0* pParams;
	int count;
	struct sUnk0041abfe* item;
	union uUnk00630bd0 data;

	pParams = &data;
	FUN_0087dc90("_DATA/messages/AI/English/ADVHOL6.str");
	FUN_0087b9b0(&g_unk0x00975e44[23], 16.0f);
	FUN_0086d47c(&g_unk0x00975e44[14]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[14].unk0x5c, 19);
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
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[14], FUN_0087d84e, pParams, count++, 259, 0, 0);
	if (FUN_00411495(186) & 4)
		g_unk0x00975e44[14].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[15]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[15].unk0x5c, 19);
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
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[15], FUN_0087d84e, pParams, count++, 252, 0, 0);
	if (FUN_00411495(186) & 4)
		g_unk0x00975e44[15].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[16]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[16].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = 3;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[16], FUN_0087d84e, pParams, count++, 250, 0, 0);
	if (FUN_00411495(186) & 4)
		g_unk0x00975e44[16].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[21]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[21].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk004b882c));
	pParams->unk0x00e.unk0x14 = -1;
	pParams->unk0x00e.unk0x28 = 1;
	pParams->unk0x00e.unk0x24 = 2;
	pParams->unk0x00e.unk0x1c = 186;
	pParams->unk0x00e.unk0x20 = 4;
	item = FUN_0086d182(&g_unk0x00975e44[21], FUN_004b882c, pParams, count++, 186, 4, 0);
	if (FUN_00411495(186) & 4)
		g_unk0x00975e44[21].unk0x60 &= ~2;
	memset(pParams, 0, sizeof(struct sUnk004b882c));
	pParams->unk0x00e.unk0x17 = 1;
	pParams->unk0x00e.unk0x14 = 24;
	pParams->unk0x00e.unk0x18 = 1.0f;
	pParams->unk0x00e.unk0x28 = -1;
	pParams->unk0x00e.unk0x1c = 255;
	pParams->unk0x00e.unk0x20 = 1;
	pParams->unk0x00e.unk0x24 = 1;
	pParams->unk0x00e.unk0x34 = 32;
	item = FUN_0086d182(&g_unk0x00975e44[21], FUN_004b882c, pParams, count++, 2, 1, 1);
	g_unk0x00975e44[114].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[114]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[114].unk0x5c, 19);
	FUN_0086d182(&g_unk0x00975e44[114], FUN_0087e961, 0, count++, 98, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 1;
	pParams->unk0x00a.unk0x14 = -1;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[114], FUN_0087d84e, pParams, count++, 1, 1, 1);
	FUN_004478a9(1, 26, &pos);
	g_unk0x00975e44[3].unk0x50 = DEGREES(90);
	FUN_004221e4(&g_unk0x00975e44[3].unk0x0c, g_unk0x00975e44[3].unk0x4c, g_unk0x00975e44[3].unk0x50, g_unk0x00975e44[3].unk0x54, pos.x, pos.y, pos.z);
}

// Unproven: the union. The code shows one buffer of 92 bytes for the data of all behaviours, but not how it was declared.
// FUNCTION: ISLAND2 0x006312d0
void FUN_006312d0()
{
	struct Vector3 pos;
	union uUnk00630bd0* pParams;
	int count;
	struct sUnk0041abfe* item;
	union uUnk00630bd0 data;

	pParams = &data;
	FUN_0087b720("_DATA/messages/AI/English/advfsm2.str");
	FUN_0087dc90("_DATA/messages/AI/English/advHOL2.str");
	FUN_0087b9b0(&g_unk0x00975e44[24], 16.0f);
	FUN_0086d47c(&g_unk0x00975e44[14]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[14].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = 2;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[14], FUN_0087d84e, pParams, count++, 259, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	pParams->unk0x00b.unk0x00 = 116;
	pParams->unk0x00b.unk0x04 = 120;
	pParams->unk0x00b.unk0x08 = 112;
	pParams->unk0x00b.unk0x10 = &g_unk0x00975e44[3];
	item = FUN_0086d182(&g_unk0x00975e44[14], FUN_004ca5c9, pParams, count++, 259, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk00459290));
	pParams->unk0x00c.unk0x50 = 1;
	pParams->unk0x00c.unk0x00[0] = 5;
	pParams->unk0x00c.unk0x14[0] = 2;
	pParams->unk0x00c.unk0x3c[0] = 2;
	pParams->unk0x00c.unk0x52 = 115;
	item = FUN_0086d182(&g_unk0x00975e44[14], FUN_00459290, pParams, count++, 259, 2, 0);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	pParams->unk0x00d.unk0x02 = 120;
	pParams->unk0x00d.unk0x1a = -1;
	pParams->unk0x00d.unk0x06 = -3;
	pParams->unk0x00d.unk0x08 = &g_unk0x00975e44[15];
	item = FUN_0086d182(&g_unk0x00975e44[14], FUN_004cad75, pParams, count++, 259, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[15]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[15].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = 1;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[15], FUN_0087d84e, pParams, count++, 252, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	pParams->unk0x00b.unk0x00 = 116;
	pParams->unk0x00b.unk0x04 = 120;
	pParams->unk0x00b.unk0x08 = 112;
	pParams->unk0x00b.unk0x10 = &g_unk0x00975e44[3];
	item = FUN_0086d182(&g_unk0x00975e44[15], FUN_004ca5c9, pParams, count++, 252, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk00459290));
	pParams->unk0x00c.unk0x50 = 1;
	pParams->unk0x00c.unk0x00[0] = 4;
	pParams->unk0x00c.unk0x14[0] = 2;
	pParams->unk0x00c.unk0x3c[0] = 2;
	pParams->unk0x00c.unk0x52 = 115;
	item = FUN_0086d182(&g_unk0x00975e44[15], FUN_00459290, pParams, count++, 252, 2, 0);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	pParams->unk0x00d.unk0x02 = 120;
	pParams->unk0x00d.unk0x1a = -1;
	pParams->unk0x00d.unk0x06 = -3;
	pParams->unk0x00d.unk0x08 = &g_unk0x00975e44[16];
	item = FUN_0086d182(&g_unk0x00975e44[15], FUN_004cad75, pParams, count++, 252, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[16]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[16].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 115;
	pParams->unk0x00a.unk0x14 = 0;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[16], FUN_0087d84e, pParams, count++, 250, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk004ca5c9));
	pParams->unk0x00b.unk0x00 = 116;
	pParams->unk0x00b.unk0x04 = 120;
	pParams->unk0x00b.unk0x08 = 112;
	pParams->unk0x00b.unk0x10 = &g_unk0x00975e44[3];
	item = FUN_0086d182(&g_unk0x00975e44[16], FUN_004ca5c9, pParams, count++, 250, 256, 256);
	memset(pParams, 0, sizeof(struct sUnk00459290));
	pParams->unk0x00c.unk0x50 = 1;
	pParams->unk0x00c.unk0x00[0] = 3;
	pParams->unk0x00c.unk0x14[0] = 2;
	pParams->unk0x00c.unk0x3c[0] = 2;
	pParams->unk0x00c.unk0x52 = 115;
	item = FUN_0086d182(&g_unk0x00975e44[16], FUN_00459290, pParams, count++, 250, 2, 0);
	memset(pParams, 0, sizeof(struct sUnk004cad75));
	pParams->unk0x00d.unk0x02 = 120;
	pParams->unk0x00d.unk0x1a = -1;
	pParams->unk0x00d.unk0x06 = -3;
	pParams->unk0x00d.unk0x08 = &g_unk0x00975e44[14];
	item = FUN_0086d182(&g_unk0x00975e44[16], FUN_004cad75, pParams, count++, 250, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[21]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[21].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk004b882c));
	pParams->unk0x00e.unk0x14 = -1;
	pParams->unk0x00e.unk0x28 = 0;
	pParams->unk0x00e.unk0x24 = 2;
	pParams->unk0x00e.unk0x1c = 186;
	pParams->unk0x00e.unk0x20 = 2;
	item = FUN_0086d182(&g_unk0x00975e44[21], FUN_004b882c, pParams, count++, 186, 2, 0);
	memset(pParams, 0, sizeof(struct sUnk004b882c));
	pParams->unk0x00e.unk0x17 = 1;
	pParams->unk0x00e.unk0x14 = 23;
	pParams->unk0x00e.unk0x18 = 1.0f;
	pParams->unk0x00e.unk0x28 = -1;
	pParams->unk0x00e.unk0x1c = 254;
	pParams->unk0x00e.unk0x20 = 1;
	pParams->unk0x00e.unk0x24 = 1;
	pParams->unk0x00e.unk0x34 = 32;
	item = FUN_0086d182(&g_unk0x00975e44[21], FUN_004b882c, pParams, count++, 2, 1, 1);
	g_unk0x00975e44[114].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[114]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[114].unk0x5c, 19);
	FUN_0086d182(&g_unk0x00975e44[114], FUN_0087e961, 0, count++, 98, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	pParams->unk0x00a.unk0x04 = 0.75f;
	pParams->unk0x00a.unk0x08 = 0.75f;
	pParams->unk0x00a.unk0x0c = 0;
	pParams->unk0x00a.unk0x10 = 1;
	pParams->unk0x00a.unk0x14 = -1;
	pParams->unk0x00a.unk0x18 = 136;
	pParams->unk0x00a.unk0x1c = 'A';
	pParams->unk0x00a.unk0x1e = 'C';
	pParams->unk0x00a.unk0x20 = -1;
	pParams->unk0x00a.unk0x00 = 0;
	pParams->unk0x00a.unk0x2c = 0;
	pParams->unk0x00a.unk0x2a = 0;
	pParams->unk0x00a.unk0x24 = 0.0f;
	item = FUN_0086d182(&g_unk0x00975e44[114], FUN_0087d84e, pParams, count++, 1, 1, 1);
	FUN_004478a9(1, 25, &pos);
	g_unk0x00975e44[3].unk0x50 = DEGREES(90);
	FUN_004221e4(&g_unk0x00975e44[3].unk0x0c, g_unk0x00975e44[3].unk0x4c, g_unk0x00975e44[3].unk0x50, g_unk0x00975e44[3].unk0x54, pos.x, pos.y, pos.z);
}
