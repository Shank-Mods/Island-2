#include <string.h>

#include "Common/HUD/c_hdrs/DrawHUD.h"
#include "Common/Z02LGI/c_hdrs/BrickBot.h"
#include "Common/Z02LGI/c_hdrs/building.h"
#include "Common/Z02LGI/c_hdrs/Footy.h"
#include "Common/Z02LGI/c_hdrs/Human1.h"
#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "Common/Z02LGI/c_hdrs/MeetPepp.h"
#include "Common/Z02LGI/c_hdrs/speeder.h"
#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z02LGI/c_hdrs/SupaStat.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Common/Z02LGI/c_hdrs/unk0045c6a0.h"
#include "Common/Z02LGI/c_hdrs/unk004b9290.h"
#include "Common/Z02LGI/c_hdrs/unk004bdf70.h"
#include "hOLO.h"
#include "Pizza.h"
#include "SGBoat.h"
#include "SGCar.h"
#include "SGGen.h"
#include "SGHeli.h"
#include "SGMFIG.h"
#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk00421f40.h"
#include "unk0042a870.h"

// No assert names this file.
// Evidence for "g_unk0x05d4a350 < 59 ? -1 : -1": the code still has the choice, and FUN_004c7230 has the same with 20 and -1.

// The data of the behaviour that is made next.
#define DATA(type) ((struct type*) g_unk0x05d4a338)

#define PI 3.1415927f

// FUNCTION: ISLAND2 0x004bdf70
void FUN_004bdf70()
{
	struct Vector3 diff;

	if (!(FUN_00411495(84) & 2)) {
		g_unk0x00975e44[131].unk0x60 &= ~2;
		g_unk0x00975e44[377].unk0x60 &= ~2;
		g_unk0x00975e44[376].unk0x60 &= ~2;
		g_unk0x00975e44[375].unk0x60 &= ~2;
	}
	FUN_0045c6e7(&g_unk0x00975e44[131]);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 134);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cf219));
	DATA(sUnk004cf219)->unk0x00 = 39;
	DATA(sUnk004cf219)->unk0x04 = 0;
	DATA(sUnk004cf219)->unk0x0c = -1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cf219, g_unk0x05d4a338, g_unk0x05d4a348++, 112, 2, 2);
	FUN_0045d313(0.01f, 3, DEGREES(220), DEGREES(-50), 32);
	if (g_unk0x05d4a350 < 31)
		g_unk0x00975e44[129].unk0x60 &= ~2;
	FUN_0045c6e7(&g_unk0x00975e44[129]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	FUN_0045d313(0.01f, 3, 1.0e38f, 0.0f, 32);
	FUN_0045d313(0.01f, 4, DEGREES(230), DEGREES(-70), 32);
	FUN_0045c6e7(&g_unk0x00975e44[128]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 32.0f);
	FUN_0045d274(0.1f, 2, DEGREES(135), 257, -1);
	FUN_0045d274(-0.1f, 3, DEGREES(-135), 513, -1);
	FUN_0045d274(0.1f, 4, DEGREES(135), 513, -1);
	FUN_0045d274(-0.1f, 5, DEGREES(-135), 257, -1);
	g_unk0x00975e44[127].unk0x60 &= ~2;
	g_unk0x00975e44[126].unk0x60 &= ~2;
	FUN_0045c6e7(&g_unk0x00975e44[124]);
	FUN_0045d274(0.1f, 1, PI / 2, 512, 4);
	FUN_0045d274(-0.1f, 2, -PI / 2, 256, 4);
	FUN_0045d313(0.01f, 4, DEGREES(90), DEGREES(-210), 32);
	FUN_0045c6e7(&g_unk0x00975e44[125]);
	FUN_0045d274(-0.1f, 1, -PI / 2, 256, 3);
	FUN_0045d274(0.1f, 2, DEGREES(135), 257, -1);
	FUN_0045d274(-0.1f, 3, DEGREES(-135), 513, -1);
	FUN_0045d274(0.1f, 4, DEGREES(135), 513, -1);
	FUN_0045d274(-0.1f, 5, DEGREES(-135), 257, -1);
	g_unk0x00975e44[115].unk0x60 &= ~2;
	g_unk0x00975e44[113].unk0x60 &= ~2;
	g_unk0x00975e44[114].unk0x60 &= ~2;
	g_unk0x00975e44[155].unk0x60 &= ~2;
	if (!(FUN_00411495(84) & 2))
		g_unk0x00975e44[130].unk0x60 &= ~2;
	FUN_0045c6e7(&g_unk0x00975e44[130]);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 134);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cf219));
	DATA(sUnk004cf219)->unk0x00 = 39;
	DATA(sUnk004cf219)->unk0x04 = 0;
	DATA(sUnk004cf219)->unk0x0c = -1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cf219, g_unk0x05d4a338, g_unk0x05d4a348++, 114, 1, 1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
	DATA(sUnk004b882c)->unk0x14 = -1;
	DATA(sUnk004b882c)->unk0x28 = 0;
	DATA(sUnk004b882c)->unk0x24 = 1;
	DATA(sUnk004b882c)->unk0x1c = 84;
	DATA(sUnk004b882c)->unk0x20 = 2;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 84, 2, 0);
	FUN_0045d274(0.1f, 1, PI / 2, 512, 1);
	FUN_0045d274(-0.1f, 2, -PI / 2, 256, 1);
	FUN_0045d313(0.01f, 3, DEGREES(20), DEGREES(-20), 64);
	g_unk0x00975e44[118].unk0x60 &= ~2;
	g_unk0x00975e44[117].unk0x60 &= ~2;
	g_unk0x00975e44[123].unk0x60 &= ~2;
	g_unk0x00975e44[112].unk0x60 &= ~2;
	if (g_unk0x05d4a350 < 31)
		g_unk0x00975e44[121].unk0x60 &= ~2;
	FUN_0045c6e7(&g_unk0x00975e44[121]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
	DATA(sUnk004b882c)->unk0x16 = 5;
	DATA(sUnk004b882c)->unk0x00[0] = 76;
	DATA(sUnk004b882c)->unk0x00[1] = 419;
	DATA(sUnk004b882c)->unk0x00[2] = 75;
	DATA(sUnk004b882c)->unk0x00[3] = 73;
	DATA(sUnk004b882c)->unk0x00[4] = 74;
	DATA(sUnk004b882c)->unk0x17 = 1;
	DATA(sUnk004b882c)->unk0x18 = 2.0f;
	DATA(sUnk004b882c)->unk0x28 = 3;
	DATA(sUnk004b882c)->unk0x24 = 1;
	DATA(sUnk004b882c)->unk0x1c = 277;
	DATA(sUnk004b882c)->unk0x20 = 2;
	DATA(sUnk004b882c)->unk0x26 = 1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 88, 32767, 31);
	FUN_0045d313(0.01f, 3, DEGREES(180), DEGREES(-180), 32);
	FUN_0045d313(-0.01f, 4, DEGREES(50), DEGREES(-180), 32);
	g_unk0x05d4a334 = 128;
	FUN_0042b2c0(&g_unk0x00975e44[167], 1);
	FUN_0045c6e7(&g_unk0x00975e44[167]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = -1;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	g_unk0x05d4a334 = 164;
	FUN_0042b2c0(&g_unk0x00975e44[168], 1);
	FUN_0045c6e7(&g_unk0x00975e44[168]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = 54;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	g_unk0x05d4a334 = 126;
	FUN_0042b2c0(&g_unk0x00975e44[169], 1);
	FUN_0045c6e7(&g_unk0x00975e44[169]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = 19;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	COPY_ROW(diff, g_unk0x00975e44[169].unk0x0c, 0);
	diff.x *= -4.0f;
	diff.y *= -4.0f;
	diff.z *= -4.0f;
	g_unk0x00975e44[169].unk0x0c.x += diff.x;
	g_unk0x00975e44[169].unk0x0c.y += diff.y;
	g_unk0x00975e44[169].unk0x0c.z += diff.z;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	if (g_unk0x05d4a350 < 31)
		g_unk0x05d4a34c->unk0x60 &= ~2;
	g_unk0x05d4a334 = 167;
	FUN_0042b2c0(&g_unk0x00975e44[166], 1);
	FUN_0045c6e7(&g_unk0x00975e44[166]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = 107;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	if (g_unk0x05d4a350 < 31)
		g_unk0x00975e44[173].unk0x60 &= ~2;
	g_unk0x05d4a334 = 96;
	FUN_0042b2c0(&g_unk0x00975e44[173], 1);
	FUN_0045c6e7(&g_unk0x00975e44[173]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = -1;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	if (g_unk0x05d4a350 < 31)
		g_unk0x00975e44[165].unk0x60 &= ~2;
	if (g_unk0x05d4a350 < 31) {
		g_unk0x00975e44[122].unk0x60 &= ~2;
		g_unk0x00975e44[374].unk0x60 &= ~2;
		g_unk0x00975e44[378].unk0x60 &= ~2;
		g_unk0x00975e44[379].unk0x60 &= ~2;
	}
	g_unk0x00975e44[120].unk0x60 &= ~2;
	g_unk0x00975e44[119].unk0x60 &= ~2;
	DATA(sUnk0087b32c)->unk0x00 = 0;
	DATA(sUnk0087b32c)->unk0x08 = &g_unk0x00975e44[365];
	DATA(sUnk0087b32c)->unk0x0c = &g_unk0x00975e44[364];
	DATA(sUnk0087b32c)->unk0x10 = &g_unk0x00975e44[392];
	FUN_0086d47c(&g_unk0x00975e44[171]);
	FUN_0086d507(g_unk0x00975e44[171].unk0x5c, 38);
	DATA(sUnk0087b32c)->unk0x04 = &g_unk0x00975e44[363];
	FUN_0086d182(&g_unk0x00975e44[171], FUN_0087b32c, g_unk0x05d4a338, 0, 178, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[164]);
	FUN_0086d507(g_unk0x00975e44[164].unk0x5c, 38);
	DATA(sUnk0087b32c)->unk0x04 = &g_unk0x00975e44[362];
	FUN_0086d182(&g_unk0x00975e44[164], FUN_0087b32c, g_unk0x05d4a338, 0, 16, 0, 0);
}

// FUNCTION: ISLAND2 0x004beede
void FUN_004beede()
{
	FUN_0045c6a0(&g_unk0x00975e44[31], 92, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 216, 0.22f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-3, 115);
	FUN_0045c6a0(&g_unk0x00975e44[32], 107, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 221, 0.22f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-4, 115);
}

// FUNCTION: ISLAND2 0x004befe2
void FUN_004befe2()
{
	FUN_0045c6a0(&g_unk0x00975e44[45], 168, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk0087d84eB));
	DATA(sUnk0087d84eB)->unk0x28 = g_unk0x05d4a33c;
	DATA(sUnk0087d84eB)->unk0x00 = g_unk0x05d4a340;
	DATA(sUnk0087d84eB)->unk0x04 = 2.0f;
	DATA(sUnk0087d84eB)->unk0x08 = 35.0f;
	DATA(sUnk0087d84eB)->unk0x0c = 0;
	DATA(sUnk0087d84eB)->unk0x10 = 120;
	DATA(sUnk0087d84eB)->unk0x14 = -1;
	DATA(sUnk0087d84eB)->unk0x18 = 0;
	DATA(sUnk0087d84eB)->unk0x1c = 65;
	DATA(sUnk0087d84eB)->unk0x1e = 67;
	DATA(sUnk0087d84eB)->unk0x20 = -1;
	DATA(sUnk0087d84eB)->unk0x24 = 0.0f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_0087d84e, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d697c, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cef4(120, &g_unk0x00975e44[16], 0, 0);
	g_unk0x008aa330 = 0.6f;
	g_unk0x008aa32c = 261;
	FUN_0045c6a0(&g_unk0x00975e44[43], 125, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(156, 203, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(273, 156, 156, 0);
	FUN_0045cf96(121);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x58 = 0.6f;
	DATA(sUnk00459290)->unk0x50 = 5;
	DATA(sUnk00459290)->unk0x00[0] = 225;
	DATA(sUnk00459290)->unk0x00[1] = 229;
	DATA(sUnk00459290)->unk0x00[2] = 231;
	DATA(sUnk00459290)->unk0x00[3] = 202;
	DATA(sUnk00459290)->unk0x00[4] = 82;
	DATA(sUnk00459290)->unk0x52 = 261;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	g_unk0x008aa32c = 115;
	g_unk0x008aa330 = 1.0f;
	FUN_0045c6a0(&g_unk0x00975e44[37], 126, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 204, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-2, 115);
	FUN_0045c6a0(&g_unk0x00975e44[36], 122, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 4, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-2, 115);
	FUN_0045c6a0(&g_unk0x00975e44[35], 123, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 233, 0.22f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-3, 115);
	FUN_0045c6a0(&g_unk0x00975e44[34], 164, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 225, 0.175f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-3, 115);
	FUN_0045c6a0(&g_unk0x00975e44[33], 124, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 170, 0.15f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cb3f9Data));
	DATA(sUnk004cb3f9Data)->unk0x00 = 127;
	DATA(sUnk004cb3f9Data)->unk0x04 = 0;
	DATA(sUnk004cb3f9Data)->unk0x08 = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cb3f9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 2);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x50 = 2;
	DATA(sUnk00459290)->unk0x00[0] = 169;
	DATA(sUnk00459290)->unk0x14[0] = 34;
	DATA(sUnk00459290)->unk0x3c[0] = 2;
	DATA(sUnk00459290)->unk0x00[1] = 170;
	DATA(sUnk00459290)->unk0x14[1] = 18;
	DATA(sUnk00459290)->unk0x3c[1] = 2;
	DATA(sUnk00459290)->unk0x52 = 115;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[81]);
	g_unk0x05d4a348 = 0;
	FUN_0086d507(g_unk0x00975e44[81].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d4068));
	FUN_0086d182(&g_unk0x00975e44[81], FUN_004d4068, g_unk0x05d4a338, g_unk0x05d4a348++, 124, 32, 32);
	FUN_0086d47c(&g_unk0x00975e44[82]);
	g_unk0x05d4a348 = 0;
	FUN_0086d507(g_unk0x00975e44[82].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d4068));
	FUN_0086d182(&g_unk0x00975e44[82], FUN_004d4068, g_unk0x05d4a338, g_unk0x05d4a348++, 124, 16, 16);
	FUN_0045c6a0(&g_unk0x00975e44[28], 128, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 29, 0.21f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cba8(29, 206, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[27], 127, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 206, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x50 = 4;
	DATA(sUnk00459290)->unk0x00[0] = 29;
	DATA(sUnk00459290)->unk0x00[1] = 382;
	DATA(sUnk00459290)->unk0x00[2] = 384;
	DATA(sUnk00459290)->unk0x00[3] = 206;
	DATA(sUnk00459290)->unk0x52 = 115;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	g_unk0x00975e44[10].unk0x60 &= ~2;
	FUN_0045c6e7(&g_unk0x00975e44[44]);
	FUN_0086d182(g_unk0x05d4a34c, FUN_0087e961, 0, g_unk0x05d4a348++, 98, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[11], 98, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 184, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cef4(120, &g_unk0x00975e44[16], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[12], 97, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 164, 0.25f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-2, 115);
	FUN_0045c6a0(&g_unk0x00975e44[13], 104, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 180, 0.15f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-2, 115);
	FUN_0045c6a0(&g_unk0x00975e44[14], 96, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 158, 0.22f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x00975e44[14].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[29], 105, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 19, 0.22f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x00975e44[29].unk0x60 &= ~2;
	g_unk0x00975e44[15].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[15], 95, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c6a0(&g_unk0x00975e44[30], 106, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 201, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cba8(262, 156, 0, 0);
	FUN_0045cef4(120, &g_unk0x00975e44[14], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[46], 90, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 121, 0.22f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cef4(67, &g_unk0x00975e44[48], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[48], 91, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 165, 0.18f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cef4(67, &g_unk0x00975e44[46], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[47], 121, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 228, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cef4(67, &g_unk0x00975e44[46], 0, 0);
	FUN_0087b7bf(&g_unk0x00975e44[38], &g_unk0x00975e44[49], 0);
	FUN_0045c6a0(&g_unk0x00975e44[49], 167, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 63, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045cf96(121);
	FUN_0045cba8(46, 63, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[38], 103, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 219, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cba8(219, 63, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[50], 120, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(115, 393, 0.25f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cf96(121);
	FUN_0045cb15(-4, 115);
	FUN_0045c6a0(&g_unk0x00975e44[39], 115, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 175, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004599b9));
	DATA(sUnk004599b9)->unk0x00 = 0.25f;
	DATA(sUnk004599b9)->unk0x08 = -1;
	DATA(sUnk004599b9)->unk0x0c = 290;
	DATA(sUnk004599b9)->unk0x10 = 132;
	DATA(sUnk004599b9)->unk0x14 = 1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004599b9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4, 4);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004599b9));
	DATA(sUnk004599b9)->unk0x00 = 0.05f;
	DATA(sUnk004599b9)->unk0x08 = -5;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004599b9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 3);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cad75));
	DATA(sUnk004cad75)->unk0x02 = 29;
	DATA(sUnk004cad75)->unk0x06 = -2;
	DATA(sUnk004cad75)->unk0x08 = &g_unk0x00975e44[40];
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cad75, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 2);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004ca5c9));
	DATA(sUnk004ca5c9)->unk0x00 = 120;
	DATA(sUnk004ca5c9)->unk0x04 = 120;
	DATA(sUnk004ca5c9)->unk0x08 = 120;
	DATA(sUnk004ca5c9)->unk0x10 = &g_unk0x00975e44[80];
	DATA(sUnk004ca5c9)->unk0x0c = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004ca5c9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 0);
	FUN_0045c6a0(&g_unk0x00975e44[40], 116, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 176, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004599b9));
	DATA(sUnk004599b9)->unk0x00 = 0.25f;
	DATA(sUnk004599b9)->unk0x08 = -1;
	DATA(sUnk004599b9)->unk0x10 = 132;
	DATA(sUnk004599b9)->unk0x14 = 1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004599b9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4, 4);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004599b9));
	DATA(sUnk004599b9)->unk0x00 = 0.05f;
	DATA(sUnk004599b9)->unk0x08 = -5;
	DATA(sUnk004599b9)->unk0x04 = -1.0f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004599b9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 3);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cad75));
	DATA(sUnk004cad75)->unk0x02 = 29;
	DATA(sUnk004cad75)->unk0x06 = -2;
	DATA(sUnk004cad75)->unk0x08 = &g_unk0x00975e44[41];
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cad75, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 2);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x50 = 2;
	DATA(sUnk00459290)->unk0x00[1] = 176;
	DATA(sUnk00459290)->unk0x14[1] = 8;
	DATA(sUnk00459290)->unk0x3c[1] = 4;
	DATA(sUnk00459290)->unk0x00[0] = 188;
	DATA(sUnk00459290)->unk0x14[0] = 2;
	DATA(sUnk00459290)->unk0x3c[0] = 2;
	DATA(sUnk00459290)->unk0x52 = 114;
	DATA(sUnk00459290)->unk0x58 = 1.5f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 8, 8);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004ca5c9));
	DATA(sUnk004ca5c9)->unk0x00 = 120;
	DATA(sUnk004ca5c9)->unk0x04 = 120;
	DATA(sUnk004ca5c9)->unk0x08 = 120;
	DATA(sUnk004ca5c9)->unk0x10 = &g_unk0x00975e44[80];
	DATA(sUnk004ca5c9)->unk0x0c = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004ca5c9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[41], 117, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 177, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004599b9));
	DATA(sUnk004599b9)->unk0x00 = 0.25f;
	DATA(sUnk004599b9)->unk0x08 = -1;
	DATA(sUnk004599b9)->unk0x10 = 132;
	DATA(sUnk004599b9)->unk0x14 = 1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004599b9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4, 4);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004599b9));
	DATA(sUnk004599b9)->unk0x00 = 0.05f;
	DATA(sUnk004599b9)->unk0x08 = -5;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004599b9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 3);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cad75));
	DATA(sUnk004cad75)->unk0x02 = 29;
	DATA(sUnk004cad75)->unk0x06 = -2;
	DATA(sUnk004cad75)->unk0x08 = &g_unk0x00975e44[39];
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cad75, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 2);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004ca5c9));
	DATA(sUnk004ca5c9)->unk0x00 = 120;
	DATA(sUnk004ca5c9)->unk0x04 = 120;
	DATA(sUnk004ca5c9)->unk0x08 = 120;
	DATA(sUnk004ca5c9)->unk0x10 = &g_unk0x00975e44[80];
	DATA(sUnk004ca5c9)->unk0x0c = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004ca5c9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 0);
	FUN_0086d47c(&g_unk0x00975e44[80]);
	g_unk0x05d4a348 = 0;
	FUN_0086d507(g_unk0x00975e44[80].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d3bee));
	DATA(sUnk004d3bee)->unk0x00 = &g_unk0x00975e44[39];
	DATA(sUnk004d3bee)->unk0x04 = &g_unk0x00975e44[40];
	DATA(sUnk004d3bee)->unk0x08 = &g_unk0x00975e44[41];
	DATA(sUnk004d3bee)->unk0x0c = 290;
	FUN_0086d182(&g_unk0x00975e44[80], FUN_004d3bee, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
}

// FUNCTION: ISLAND2 0x004c08b8
void FUN_004c08b8()
{
	if (FUN_00411495(161) & 0x4000)
		g_unk0x00975e44[17].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[17], 161, 1, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 67);
	FUN_0045c838(278, 369, 0.3f, g_unk0x05d4a350 < 59 ? -1 : -1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cce41));
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cce41, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4096, 4096);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004ce238));
	DATA(sUnk004ce238)->unk0x04 = -1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004ce238, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	if (FUN_00411495(162) & 0x4000)
		g_unk0x00975e44[18].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[18], 162, 1, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 67);
	FUN_0045c838(278, 255, 0.3f, g_unk0x05d4a350 < 59 ? -1 : -1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cce41));
	DATA(sUnk004cce41)->unk0x00 = 92;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cce41, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4096, 4096);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cc3d5));
	DATA(sUnk004cc3d5)->unk0x00 = &g_unk0x00975e44[31];
	DATA(sUnk004cc3d5)->unk0x04 = 0.125f;
	DATA(sUnk004cc3d5)->unk0x08 = 3;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cc3d5, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 1, 0);
	FUN_0045d13f(147);
	g_unk0x008aa330 = 1.5f;
	FUN_0045cb15(-5, 280);
	g_unk0x008aa330 = 1.0f;
	if (FUN_00411495(145) & 0x4000)
		g_unk0x00975e44[19].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[19], 145, 1, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 67);
	FUN_0045c838(278, 86, 0.3f, g_unk0x05d4a350 < 59 ? -1 : -1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cce41));
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cce41, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4096, 4096);
	FUN_0045d13f(147);
	g_unk0x008aa330 = 1.5f;
	FUN_0045cb15(-5, 280);
	g_unk0x008aa330 = 1.0f;
	if (FUN_00411495(65) & 0x4000)
		g_unk0x00975e44[20].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[20], 65, 1, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 67);
	FUN_0045c838(278, 166, 0.3f, g_unk0x05d4a350 < 59 ? -1 : -1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cce41));
	DATA(sUnk004cce41)->unk0x00 = 145;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cce41, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4096, 4096);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cc3d5));
	DATA(sUnk004cc3d5)->unk0x00 = &g_unk0x00975e44[19];
	DATA(sUnk004cc3d5)->unk0x04 = 0.125f;
	DATA(sUnk004cc3d5)->unk0x08 = 3;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cc3d5, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 1, 0);
	FUN_0045d13f(147);
	g_unk0x008aa330 = 1.5f;
	FUN_0045cb15(-5, 280);
	g_unk0x008aa330 = 1.0f;
	if (FUN_00411495(223) & 0x4000)
		g_unk0x00975e44[21].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[21], 223, 1, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 67);
	FUN_0045c838(278, 370, 0.3f, g_unk0x05d4a350 < 59 ? -1 : -1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cce41));
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cce41, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4096, 4096);
	FUN_0045d13f(147);
	g_unk0x008aa330 = 1.5f;
	FUN_0045cb15(-5, 280);
	g_unk0x008aa330 = 1.0f;
	if (FUN_00411495(27) & 0x4000)
		g_unk0x00975e44[22].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[22], 27, 1, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 67);
	FUN_0045c838(278, 369, 0.5f, g_unk0x05d4a350 < 59 ? -1 : -1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cce41));
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cce41, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4096, 4096);
	FUN_0045d13f(147);
	g_unk0x008aa330 = 1.5f;
	FUN_0045cb15(-5, 280);
	g_unk0x008aa330 = 1.0f;
	g_unk0x00975e44[25].unk0x60 &= ~2;
	g_unk0x00975e44[24].unk0x60 &= ~2;
	g_unk0x00975e44[23].unk0x60 &= ~2;
	g_unk0x00975e44[26].unk0x60 &= ~2;
}

// FUNCTION: ISLAND2 0x004c1118
void FUN_004c1118(void* a)
{
	int loop;
	struct sUnk0041abfe* pOther;

	g_unk0x05d4a338 = a;
	g_unk0x05d4a350 = FUN_00411495(88);
	FUN_004cf3da(&g_unk0x00975e44[129], &g_unk0x00975e44[121], 0, 0);
	FUN_004cf401(1, 2, -1, -1);
	FUN_004b8b05(1, &g_unk0x00975e44[163], &g_unk0x00975e44[171], &g_unk0x00975e44[164]);
	FUN_004b8b05(2, &g_unk0x00975e44[165], 0, 0);
	FUN_0045d3b2(&g_unk0x00975e44[16]);
	FUN_004befe2();
	FUN_004bdf70();
	FUN_004c08b8();
	FUN_004beede();
	g_unk0x00975e44[156].unk0x60 &= ~2;
	FUN_004478a9(2, 63, (struct Vector3*) &g_unk0x00975e44[69].unk0x0c.x);
	FUN_004478a9(2, 64, (struct Vector3*) &g_unk0x00975e44[70].unk0x0c.x);
	FUN_0086d47c(&g_unk0x00975e44[69]);
	loop = 0;
	FUN_0086d507(g_unk0x00975e44[69].unk0x5c, 134);
	memset(a, 0, sizeof(struct sUnk004cf911));
	pOther = FUN_0086d182(&g_unk0x00975e44[69], FUN_004cf911, a, loop++, 38, 1, 0);
	FUN_0086d47c(&g_unk0x00975e44[70]);
	loop = 0;
	FUN_0086d507(g_unk0x00975e44[70].unk0x5c, 134);
	memset(a, 0, sizeof(struct sUnk004cf911));
	pOther = FUN_0086d182(&g_unk0x00975e44[70], FUN_004cf911, a, loop++, 38, 2, 0);
	g_unk0x00975e44[71].unk0x60 &= ~2;
	g_unk0x00975e44[72].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[165]);
	FUN_0086d507(g_unk0x00975e44[165].unk0x5c, 35);
	pOther = FUN_0086d182(&g_unk0x00975e44[165], FUN_00878108, 0, 0, 62, 0, 0);
	g_unk0x00975e44[170].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[163]);
	FUN_0086d507(g_unk0x00975e44[163].unk0x5c, 38);
	DATA(sUnk0087b32c)->unk0x00 = 0;
	DATA(sUnk0087b32c)->unk0x08 = &g_unk0x00975e44[365];
	DATA(sUnk0087b32c)->unk0x0c = &g_unk0x00975e44[364];
	DATA(sUnk0087b32c)->unk0x10 = &g_unk0x00975e44[392];
	DATA(sUnk0087b32c)->unk0x04 = &g_unk0x00975e44[361];
	FUN_0086d182(&g_unk0x00975e44[163], FUN_0087b32c, a, 0, 130, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[162]);
	FUN_0086d507(g_unk0x00975e44[162].unk0x5c, 38);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b90cc));
	DATA(sUnk004b90cc)->unk0x00.x = 21.0f;
	DATA(sUnk004b90cc)->unk0x00.y = 21.0f;
	DATA(sUnk004b90cc)->unk0x00.z = 21.0f;
	DATA(sUnk004b90cc)->unk0x1a = 1;
	DATA(sUnk004b90cc)->unk0x14 = 1;
	DATA(sUnk004b90cc)->unk0x18 = 6;
	FUN_0086d182(&g_unk0x00975e44[162], FUN_004b90cc, g_unk0x05d4a338, 0, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[161]);
	FUN_0086d507(g_unk0x00975e44[161].unk0x5c, 38);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b90cc));
	((struct sUnk004b90cc*) a)->unk0x00.x = 21.0f;
	((struct sUnk004b90cc*) a)->unk0x00.y = 21.0f;
	((struct sUnk004b90cc*) a)->unk0x00.z = 21.0f;
	DATA(sUnk004b90cc)->unk0x1a = 1;
	DATA(sUnk004b90cc)->unk0x1b = 1;
	DATA(sUnk004b90cc)->unk0x14 = 2;
	((struct sUnk004b90cc*) a)->unk0x0c = 281;
	((struct sUnk004b90cc*) a)->unk0x10 = 2;
	DATA(sUnk004b90cc)->unk0x18 = 10;
	if (g_unk0x05d4a350 <= 32)
		FUN_0086d182(&g_unk0x00975e44[161], FUN_004b90cc, a, 0, 88, 32767, 32);
	else
		FUN_0086d182(&g_unk0x00975e44[161], FUN_004b90cc, a, 0, 2, 1, 1);
	g_unk0x00975e44[172].unk0x60 &= ~2;
	g_unk0x00975e44[156].unk0x60 &= ~2;
	g_unk0x00975e44[68].unk0x60 &= ~2;
	g_unk0x00975e44[295].unk0x60 &= ~2;
	g_unk0x00975e44[296].unk0x60 &= ~2;
	g_unk0x00975e44[297].unk0x60 &= ~2;
	g_unk0x00975e44[298].unk0x60 &= ~2;
	g_unk0x00975e44[299].unk0x60 &= ~2;
	g_unk0x00975e44[300].unk0x60 &= ~2;
	g_unk0x00975e44[301].unk0x60 &= ~2;
	g_unk0x00975e44[302].unk0x60 &= ~2;
	g_unk0x00975e44[303].unk0x60 &= ~2;
	g_unk0x00975e44[304].unk0x60 &= ~2;
	g_unk0x00975e44[154].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[75]);
	FUN_0086d507(g_unk0x00975e44[75].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[75].unk0x5c, 200.0f);
	pOther = FUN_0086d182(&g_unk0x00975e44[75], FUN_00874f3c, 0, 0, 99, 1, 1);
	FUN_0086d343(pOther, 99, 1, 1);
	g_unk0x00975e44[75].unk0x60 |= 0x10;
	FUN_0086d47c(&g_unk0x00975e44[76]);
	FUN_0086d507(g_unk0x00975e44[76].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[76].unk0x5c, 200.0f);
	pOther = FUN_0086d182(&g_unk0x00975e44[76], FUN_00874f3c, 0, 0, 99, 2, 2);
	g_unk0x00975e44[76].unk0x60 |= 0x10;
	FUN_0086d47c(&g_unk0x00975e44[77]);
	FUN_0086d507(g_unk0x00975e44[77].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[77].unk0x5c, 200.0f);
	pOther = FUN_0086d182(&g_unk0x00975e44[77], FUN_00874f3c, 0, 0, 99, 4, 4);
	g_unk0x00975e44[77].unk0x60 |= 0x10;
	FUN_0086d47c(&g_unk0x00975e44[78]);
	FUN_0086d507(g_unk0x00975e44[78].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[78].unk0x5c, 200.0f);
	pOther = FUN_0086d182(&g_unk0x00975e44[78], FUN_008756cb, 0, 0, 99, 8, 8);
	g_unk0x00975e44[78].unk0x60 |= 0x10;
	FUN_0086d47c(&g_unk0x00975e44[79]);
	FUN_0086d507(g_unk0x00975e44[79].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[79].unk0x5c, 200.0f);
	pOther = FUN_0086d182(&g_unk0x00975e44[79], FUN_008756cb, 0, 0, 99, 16, 16);
	g_unk0x00975e44[79].unk0x60 |= 0x10;
	FUN_0086d47c(&g_unk0x00975e44[68]);
	FUN_0086d507(g_unk0x00975e44[68].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00450098));
	FUN_0086d182(&g_unk0x00975e44[68], FUN_00450098, g_unk0x05d4a338, 0, 2, 1, 1);
}
