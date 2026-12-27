#include <string.h>

#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z16PYA/c_hdrs/unk006308a0.h"
#include "DrawHUD.h"
#include "hOLO.h"
#include "Manager.h"
#include "SGGen.h"
#include "SGMFIG.h"
#include "unk00421f40.h"

// FUNCTION: ISLAND2 0x006308a0
void FUN_006308a0()
{
	struct Vector3 pos;
	void* pParams;
	int count;
	struct sUnk0041abfe* item;
	char data[92];

	pParams = data;
	FUN_0087dc90("_DATA/messages/AI/English/ADVHOL7.str");
	FUN_0087b9b0(&g_unk0x00975e44[112], 16.0f);
	g_unk0x00975e44[14].unk0x60 &= ~2;
	g_unk0x00975e44[15].unk0x60 &= ~2;
	g_unk0x00975e44[16].unk0x60 &= ~2;
	g_unk0x00975e44[21].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[112]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[112].unk0x5c, 19);
	memset(pParams, 0, sizeof(struct sUnk004b90cc));
	((struct sUnk004b90cc*) pParams)->unk0x0c = 256;
	((struct sUnk004b90cc*) pParams)->unk0x10 = 1;
	((struct sUnk004b90cc*) pParams)->unk0x00.x = 16.0f;
	((struct sUnk004b90cc*) pParams)->unk0x00.z = 8.0f;
	((struct sUnk004b90cc*) pParams)->unk0x00.y = 16.0f;
	((struct sUnk004b90cc*) pParams)->unk0x1c = 16;
	item = FUN_0086d182(&g_unk0x00975e44[112], FUN_004b90cc, pParams, count++, 2, 1, 1);
	g_unk0x00975e44[114].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[114]);
	count = 0;
	FUN_0086d507(g_unk0x00975e44[114].unk0x5c, 19);
	FUN_0086d182(&g_unk0x00975e44[114], FUN_0087e961, 0, count++, 98, 0, 0);
	memset(pParams, 0, sizeof(struct sUnk0087d84eB));
	((struct sUnk0087d84eB*) pParams)->unk0x04 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x08 = 0.75f;
	((struct sUnk0087d84eB*) pParams)->unk0x0c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x10 = 1;
	((struct sUnk0087d84eB*) pParams)->unk0x14 = -1;
	((struct sUnk0087d84eB*) pParams)->unk0x18 = 136;
	((struct sUnk0087d84eB*) pParams)->unk0x1c = 'A';
	((struct sUnk0087d84eB*) pParams)->unk0x1e = 'C';
	((struct sUnk0087d84eB*) pParams)->unk0x20 = -1;
	((struct sUnk0087d84eB*) pParams)->unk0x00 = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2c = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x2a = 0;
	((struct sUnk0087d84eB*) pParams)->unk0x24 = 0.2f;
	item = FUN_0086d182(&g_unk0x00975e44[114], FUN_0087d84e, pParams, count++, 1, 1, 1);
	FUN_004478a9(1, 24, &pos);
	g_unk0x00975e44[3].unk0x50 = DEGREES(90);
	FUN_004221e4(&g_unk0x00975e44[3].unk0x0c, g_unk0x00975e44[3].unk0x4c, g_unk0x00975e44[3].unk0x50, g_unk0x00975e44[3].unk0x54, pos.x, pos.y, pos.z);
}
