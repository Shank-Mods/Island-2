#include <string.h>

#include "Common/HUD/c_hdrs/DrawHUD.h"
#include "Common/Z02LGI/c_hdrs/building.h"
#include "Common/Z02LGI/c_hdrs/Footy.h"
#include "Common/Z02LGI/c_hdrs/Human1.h"
#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "Common/Z02LGI/c_hdrs/MeetPepp.h"
#include "Common/Z02LGI/c_hdrs/Ptera.h"
#include "Common/Z02LGI/c_hdrs/Sound3d.h"
#include "Common/Z02LGI/c_hdrs/speeder.h"
#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z02LGI/c_hdrs/SupaStat.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Common/Z02LGI/c_hdrs/unk0045c6a0.h"
#include "Common/Z02LGI/c_hdrs/unk004b9290.h"
#include "Common/Z02LGI/c_hdrs/unk004c5830.h"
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

// FUNCTION: ISLAND2 0x004c5830
void FUN_004c5830()
{
	FUN_0045c6e7(&g_unk0x00975e44[125]);
	if (g_unk0x05d4a350 < 4)
		g_unk0x05d4a34c->unk0x60 &= ~2;
	else
		FUN_004114b7(179, 100);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 800.0f);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
	DATA(sUnk004b882c)->unk0x16 = 1;
	DATA(sUnk004b882c)->unk0x00[0] = 239;
	DATA(sUnk004b882c)->unk0x17 = 1;
	DATA(sUnk004b882c)->unk0x18 = 3.0f;
	DATA(sUnk004b882c)->unk0x28 = 37;
	DATA(sUnk004b882c)->unk0x24 = 1;
	DATA(sUnk004b882c)->unk0x1c = 303;
	DATA(sUnk004b882c)->unk0x20 = 1;
	DATA(sUnk004b882c)->unk0x26 = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 88, 32767, 4);
	FUN_0045d274(-0.1f, 1, -PI / 2, 256, 3);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d0510));
	DATA(sUnk004d0510)->unk0x00 = -0.1f;
	DATA(sUnk004d0510)->unk0x04 = 1;
	DATA(sUnk004d0510)->unk0x08 = -PI / 2;
	DATA(sUnk004d0510)->unk0x0c = 256;
	DATA(sUnk004d0510)->unk0x10 = 3;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d0510, g_unk0x05d4a338, g_unk0x05d4a348++, 79, 32767, 0);
	FUN_0045d274(0.1f, 2, DEGREES(135), 257, -1);
	FUN_0045d274(-0.1f, 3, DEGREES(-135), 513, -1);
	FUN_0045d274(0.1f, 4, DEGREES(135), 513, -1);
	FUN_0045d274(-0.1f, 5, DEGREES(-135), 257, -1);
	FUN_0045c6e7(&g_unk0x00975e44[130]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	FUN_0045d274(0.1f, 1, PI / 2, 512, 1);
	FUN_0045d274(-0.1f, 2, -PI / 2, 256, 1);
	FUN_0045d313(0.01f, 3, DEGREES(20), DEGREES(-20), 64);
	FUN_0045c6e7(&g_unk0x00975e44[124]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	FUN_0045d274(0.1f, 1, PI / 2, 512, 4);
	FUN_0045d274(-0.1f, 2, -PI / 2, 256, 4);
	FUN_0045d313(0.01f, 4, DEGREES(90), DEGREES(-210), 32);
	FUN_0045c6e7(&g_unk0x00975e44[115]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
	DATA(sUnk004b882c)->unk0x14 = 216;
	DATA(sUnk004b882c)->unk0x17 = 1;
	DATA(sUnk004b882c)->unk0x18 = 2.0f;
	DATA(sUnk004b882c)->unk0x28 = 0;
	DATA(sUnk004b882c)->unk0x1c = 284;
	DATA(sUnk004b882c)->unk0x20 = 2;
	DATA(sUnk004b882c)->unk0x24 = 1;
	DATA(sUnk004b882c)->unk0x34 = 32;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 88, 32767, 61);
	if (g_unk0x05d4a350 < 52) {
		FUN_0045c6e7(&g_unk0x00975e44[122]);
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
		DATA(sUnk004b882c)->unk0x16 = 2;
		DATA(sUnk004b882c)->unk0x00[0] = 154;
		DATA(sUnk004b882c)->unk0x00[1] = 159;
		DATA(sUnk004b882c)->unk0x17 = 1;
		DATA(sUnk004b882c)->unk0x18 = 2.5f;
		DATA(sUnk004b882c)->unk0x28 = 39;
		DATA(sUnk004b882c)->unk0x1c = 81;
		DATA(sUnk004b882c)->unk0x20 = 2;
		DATA(sUnk004b882c)->unk0x24 = 1;
		FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 88, 32767, 6);
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
		DATA(sUnk004b882c)->unk0x14 = -1;
		DATA(sUnk004b882c)->unk0x17 = 255;
		DATA(sUnk004b882c)->unk0x28 = 40;
		DATA(sUnk004b882c)->unk0x1c = 81;
		DATA(sUnk004b882c)->unk0x20 = 1;
		DATA(sUnk004b882c)->unk0x24 = 64;
		FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 81, 32767, 2);
	}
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
	FUN_0045c6e7(&g_unk0x00975e44[127]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 32.0f);
	memset(g_unk0x05d4a338, 0, sizeof(int));
	*(int*) g_unk0x05d4a338 = 139;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d2e09, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cfe5b));
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cfe5b, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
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
	FUN_0045c6e7(&g_unk0x00975e44[121]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	FUN_0045d313(0.01f, 3, DEGREES(180), DEGREES(-180), 32);
	FUN_0045d313(-0.01f, 4, DEGREES(50), DEGREES(-180), 32);
	FUN_0045c6e7(&g_unk0x00975e44[120]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	FUN_0045d313(-0.01f, 5, DEGREES(20), DEGREES(-90), 32);
	FUN_0045c6e7(&g_unk0x00975e44[116]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	FUN_0045d313(-0.01f, 4, DEGREES(60), DEGREES(-230), 32);
	DATA(sUnk0087b32c)->unk0x00 = 0;
	DATA(sUnk0087b32c)->unk0x08 = &g_unk0x00975e44[365];
	DATA(sUnk0087b32c)->unk0x0c = &g_unk0x00975e44[364];
	DATA(sUnk0087b32c)->unk0x10 = &g_unk0x00975e44[392];
	FUN_0086d47c(&g_unk0x00975e44[163]);
	FUN_0086d507(g_unk0x00975e44[163].unk0x5c, 38);
	DATA(sUnk0087b32c)->unk0x04 = &g_unk0x00975e44[361];
	FUN_0086d182(&g_unk0x00975e44[163], FUN_0087b32c, g_unk0x05d4a338, 0, 130, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[171]);
	FUN_0086d507(g_unk0x00975e44[171].unk0x5c, 38);
	DATA(sUnk0087b32c)->unk0x04 = &g_unk0x00975e44[363];
	FUN_0086d182(&g_unk0x00975e44[171], FUN_0087b32c, g_unk0x05d4a338, 0, 178, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[164]);
	FUN_0086d507(g_unk0x00975e44[164].unk0x5c, 38);
	DATA(sUnk0087b32c)->unk0x04 = &g_unk0x00975e44[362];
	FUN_0086d182(&g_unk0x00975e44[164], FUN_0087b32c, g_unk0x05d4a338, 0, 16, 0, 0);
	FUN_0045c6e7(&g_unk0x00975e44[131]);
	FUN_0086d366(g_unk0x05d4a34c->unk0x5c, 64.0f);
	FUN_0045d313(0.01f, 3, DEGREES(220), DEGREES(-50), 32);
}

// FUNCTION: ISLAND2 0x004c632b
void FUN_004c632b(void* a)
{
	g_unk0x05d4a338 = a;
	g_unk0x05d4a350 = FUN_00411495(88);
	FUN_004b8b05(1, &g_unk0x00975e44[163], &g_unk0x00975e44[171], &g_unk0x00975e44[164]);
	FUN_004b8b05(2, &g_unk0x00975e44[165], &g_unk0x00975e44[170], &g_unk0x00975e44[66]);
	FUN_0045d3b2(&g_unk0x00975e44[16]);
	FUN_004c7230();
	FUN_004c9cb1();
	FUN_004c5830();
	FUN_0086d47c(&g_unk0x00975e44[158]);
	g_unk0x05d4a348 = 0;
	FUN_0086d507(g_unk0x00975e44[158].unk0x5c, 38);
	DATA(sUnk004d7cb1)->unk0x00 = 0;
	FUN_0086d182(&g_unk0x00975e44[158], FUN_004d7cb1, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[159]);
	g_unk0x05d4a348 = 0;
	FUN_0086d507(g_unk0x00975e44[159].unk0x5c, 38);
	DATA(sUnk004d7cb1)->unk0x00 = &g_unk0x00975e44[158];
	FUN_0086d182(&g_unk0x00975e44[159], FUN_004d7cb1, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
	FUN_0086d47c(&g_unk0x00975e44[160]);
	g_unk0x05d4a348 = 0;
	FUN_0086d507(g_unk0x00975e44[160].unk0x5c, 38);
	DATA(sUnk004d7cb1)->unk0x00 = &g_unk0x00975e44[159];
	FUN_0086d182(&g_unk0x00975e44[160], FUN_004d7cb1, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
	FUN_0045c6e7(&g_unk0x00975e44[123]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
	DATA(sUnk004b882c)->unk0x14 = -1;
	DATA(sUnk004b882c)->unk0x28 = 0;
	DATA(sUnk004b882c)->unk0x24 = 1;
	DATA(sUnk004b882c)->unk0x1c = 277;
	DATA(sUnk004b882c)->unk0x20 = 16;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 88, 32767, 2);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b882c));
	DATA(sUnk004b882c)->unk0x16 = 7;
	DATA(sUnk004b882c)->unk0x00[0] = 89;
	DATA(sUnk004b882c)->unk0x00[1] = 90;
	DATA(sUnk004b882c)->unk0x00[2] = 402;
	DATA(sUnk004b882c)->unk0x00[3] = 403;
	DATA(sUnk004b882c)->unk0x00[4] = 404;
	DATA(sUnk004b882c)->unk0x00[5] = 405;
	DATA(sUnk004b882c)->unk0x00[6] = 179;
	DATA(sUnk004b882c)->unk0x17 = 1;
	DATA(sUnk004b882c)->unk0x18 = 2.0f;
	DATA(sUnk004b882c)->unk0x28 = 38;
	DATA(sUnk004b882c)->unk0x26 = 1;
	DATA(sUnk004b882c)->unk0x24 = 1;
	DATA(sUnk004b882c)->unk0x1c = 277;
	DATA(sUnk004b882c)->unk0x20 = 1;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004b882c, g_unk0x05d4a338, g_unk0x05d4a348++, 88, 32767, 5);
	FUN_0086d47c(&g_unk0x00975e44[165]);
	FUN_0086d507(g_unk0x00975e44[165].unk0x5c, 38);
	FUN_0086d182(&g_unk0x00975e44[165], FUN_00878108, g_unk0x05d4a338, 0, 62, 0, 0);
	FUN_0086d47c(&g_unk0x00975e44[170]);
	FUN_0086d507(g_unk0x00975e44[170].unk0x5c, 38);
	FUN_0086d182(&g_unk0x00975e44[170], FUN_00878108, g_unk0x05d4a338, 0, 190, 0, 0);
	if (g_unk0x05d4a350 > 52) {
		FUN_0086d47c(&g_unk0x00975e44[156]);
		g_unk0x05d4a348 = 0;
		FUN_0086d507(g_unk0x00975e44[156].unk0x5c, 6);
		memset(g_unk0x05d4a338, 0, sizeof(int));
		*(int*) g_unk0x05d4a338 = 140;
		FUN_0086d182(&g_unk0x00975e44[156], FUN_004d2e09, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
		memset(g_unk0x05d4a338, 0, sizeof(float));
		*(float*) g_unk0x05d4a338 = 3.0f;
		FUN_0086d182(&g_unk0x00975e44[156], FUN_004d43d4, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
	}
	else
		g_unk0x00975e44[156].unk0x60 = 0;
	if (g_unk0x05d4a350 > 52) {
		FUN_0086d47c(&g_unk0x00975e44[172]);
		FUN_0086d507(g_unk0x00975e44[172].unk0x5c, 35);
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004525c6));
		DATA(sUnk004525c6)->unk0x00 = 270;
		FUN_0086d182(&g_unk0x00975e44[172], FUN_004525c6, g_unk0x05d4a338, 0, 17, 0, 0);
	}
	else
		g_unk0x00975e44[172].unk0x60 &= ~2;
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
	g_unk0x00975e44[69].unk0x60 &= ~2;
	g_unk0x00975e44[70].unk0x60 &= ~2;
	g_unk0x00975e44[71].unk0x60 &= ~2;
	g_unk0x00975e44[72].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[75]);
	FUN_0086d507(g_unk0x00975e44[75].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[75].unk0x5c, 200.0f);
	FUN_0086d182(&g_unk0x00975e44[75], FUN_00874f3c, 0, 0, 99, 1, 1);
	g_unk0x00975e44[75].unk0x60 |= 0x10;
	FUN_0086d47c(&g_unk0x00975e44[76]);
	FUN_0086d507(g_unk0x00975e44[76].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[76].unk0x5c, 200.0f);
	FUN_0086d182(&g_unk0x00975e44[76], FUN_00874f3c, 0, 0, 99, 2, 2);
	g_unk0x00975e44[76].unk0x60 |= 0x10;
	FUN_0086d47c(&g_unk0x00975e44[77]);
	FUN_0086d507(g_unk0x00975e44[77].unk0x5c, 134);
	FUN_0086d366(g_unk0x00975e44[77].unk0x5c, 200.0f);
	FUN_0086d182(&g_unk0x00975e44[77], FUN_00874f3c, 0, 0, 99, 4, 4);
	g_unk0x00975e44[77].unk0x60 |= 0x10;
	g_unk0x05de207c = &g_unk0x00975e44[78];
	FUN_0086d47c(&g_unk0x00975e44[78]);
	FUN_0086d507(g_unk0x00975e44[78].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk008763db));
	DATA(sUnk008763db)->unk0x00 = 16;
	DATA(sUnk008763db)->unk0x04.y = -1.0f;
	FUN_0086d182(&g_unk0x00975e44[78], FUN_008763db, g_unk0x05d4a338, 0, 180, 0, 0);
	g_unk0x00975e44[78].unk0x60 |= 0x10;
	g_unk0x00975e44[78].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[79]);
	FUN_0086d507(g_unk0x00975e44[79].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00450098));
	FUN_0086d182(&g_unk0x00975e44[79], FUN_00450098, g_unk0x05d4a338, 0, 2, 1, 1);
	g_unk0x00975e44[79].unk0x60 &= ~2;
	FUN_0086d47c(&g_unk0x00975e44[154]);
	FUN_0086d507(g_unk0x00975e44[154].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk008763db));
	DATA(sUnk008763db)->unk0x00 = 14;
	DATA(sUnk008763db)->unk0x04.y = -0.8f;
	FUN_0086d182(&g_unk0x00975e44[154], FUN_008763db, g_unk0x05d4a338, 0, 181, 0, 0);
	g_unk0x00975e44[154].unk0x60 |= 0x10;
	g_unk0x00975e44[154].unk0x0c.x = -358.0f;
	g_unk0x00975e44[154].unk0x0c.y = 26.3f;
	if (g_unk0x05d4a350 > 52) {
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
		DATA(sUnk004b90cc)->unk0x00.x = 21.0f;
		DATA(sUnk004b90cc)->unk0x00.y = 21.0f;
		DATA(sUnk004b90cc)->unk0x00.z = 21.0f;
		DATA(sUnk004b90cc)->unk0x1a = 1;
		DATA(sUnk004b90cc)->unk0x1b = 1;
		DATA(sUnk004b90cc)->unk0x14 = 2;
		DATA(sUnk004b90cc)->unk0x18 = 10;
		FUN_0086d182(&g_unk0x00975e44[161], FUN_004b90cc, g_unk0x05d4a338, 0, 2, 1, 1);
		FUN_004478a9(1, 421, (struct Vector3*) &g_unk0x00975e44[370].unk0x0c.x);
		FUN_0086d47c(&g_unk0x00975e44[370]);
		FUN_0086d507(g_unk0x00975e44[370].unk0x5c, 38);
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004b90cc));
		DATA(sUnk004b90cc)->unk0x00.x = 24.0f;
		DATA(sUnk004b90cc)->unk0x00.y = 8.0f;
		DATA(sUnk004b90cc)->unk0x00.z = 24.0f;
		DATA(sUnk004b90cc)->unk0x1a = 1;
		DATA(sUnk004b90cc)->unk0x1b = 1;
		DATA(sUnk004b90cc)->unk0x18 = 34;
		FUN_0086d182(&g_unk0x00975e44[370], FUN_004b90cc, g_unk0x05d4a338, 0, 13, 1, 1);
		if (FUN_00411495(13))
			g_unk0x00975e44[370].unk0x60 |= 2;
		else
			g_unk0x00975e44[370].unk0x60 &= ~2;
	}
	else {
		g_unk0x00975e44[161].unk0x60 &= ~2;
		g_unk0x00975e44[162].unk0x60 &= ~2;
	}
	FUN_0086d47c(&g_unk0x00975e44[380]);
	FUN_0086d507(g_unk0x00975e44[380].unk0x5c, 134);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk008763db));
	DATA(sUnk008763db)->unk0x00 = 16;
	DATA(sUnk008763db)->unk0x04.y = 0.0f;
	FUN_0086d182(&g_unk0x00975e44[380], FUN_008763db, g_unk0x05d4a338, 0, 180, 0, 0);
	g_unk0x00975e44[380].unk0x60 |= 0x10;
	g_unk0x00975e44[380].unk0x60 &= ~2;
}

// FUNCTION: ISLAND2 0x004c7230
void FUN_004c7230()
{
	struct Vector3 to;
	struct Vector3 diff;

	FUN_0045c6a0(&g_unk0x00975e44[29], 105, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 262, 0.2f, g_unk0x05d4a350 < 59 ? 9 : -1);
	FUN_0045cdd5(4, 64, 0, -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cba8(262, 156, 1, 0);
	FUN_0045cd18(201, 5, 4, 4);
	FUN_0045cc5b(262, 64, 2, 2);
	FUN_0045cef4(120, &g_unk0x00975e44[14], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[14], 96, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 19, 0.2f, g_unk0x05d4a350 < 59 ? 13 : -1);
	FUN_0045cdd5(4, 64, 0, -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cba8(19, 74, 1, 0);
	FUN_0045cd18(193, 5, 4, 4);
	FUN_0045cc5b(419, 64, 2, 2);
	FUN_0045cef4(120, &g_unk0x00975e44[29], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[30], 106, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 201, 0.2f, g_unk0x05d4a350 < 59 ? 25 : -1);
	FUN_0045cdd5(4, 2, 0, -1);
	FUN_0045ca69(116, 120, 112, 0);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cb3f9Data));
	DATA(sUnk004cb3f9Data)->unk0x00 = 67;
	DATA(sUnk004cb3f9Data)->unk0x04 = 150;
	DATA(sUnk004cb3f9Data)->unk0x08 = 64;
	DATA(sUnk004cb3f9Data)->unk0x06 = 4;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cb3f9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 64, 64);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x50 = 3;
	DATA(sUnk00459290)->unk0x00[0] = 201;
	DATA(sUnk00459290)->unk0x00[1] = 87;
	DATA(sUnk00459290)->unk0x00[2] = 398;
	DATA(sUnk00459290)->unk0x3c[2] = 2;
	DATA(sUnk00459290)->unk0x28[2] = 120;
	DATA(sUnk00459290)->unk0x14[2] = 64;
	DATA(sUnk00459290)->unk0x52 = 115;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 1, 0);
	FUN_0045cd18(198, 5, 4, 4);
	FUN_0045cc5b(201, 128, 2, 2);
	FUN_0045cef4(120, &g_unk0x00975e44[14], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[31], 92, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 216, 0.2f, g_unk0x05d4a350 < 59 ? 24 : -1);
	FUN_0045cdd5(0, 1, 0, -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cef4(119, &g_unk0x00975e44[115], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[32], 107, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 69, 0.2f, g_unk0x05d4a350 < 59 ? 2 : -1);
	FUN_0045cdd5(20, 2, 0, -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cef4(123, &g_unk0x00975e44[46], 17, 16);
	FUN_0045cd18(229, 5, 5, 5);
	FUN_0045cba8(221, 69, 1, 0);
	FUN_0045cc5b(221, 2, 3, 1);
	FUN_0045c6a0(&g_unk0x00975e44[46], 90, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(122, 121, 0.2f, g_unk0x05d4a350 < 59 ? 18 : -1);
	FUN_0045cdd5(2, 2, 14, 228);
	FUN_0045ca69(122, 122, 122, 0);
	FUN_0045cef4(122, &g_unk0x00975e44[48], 0, 0);
	FUN_0087b7bf(&g_unk0x00975e44[47], &g_unk0x00975e44[46], &g_unk0x00975e44[48]);
	FUN_0045c6a0(&g_unk0x00975e44[48], 91, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 165, 0.2f, g_unk0x05d4a350 < 59 ? 21 : -1);
	FUN_0045cdd5(4, 2, 14, 228);
	FUN_0045ca69(123, 123, 123, 0);
	FUN_0045cef4(123, &g_unk0x00975e44[46], 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[47], 121, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 228, 0.2f, g_unk0x05d4a350 < 59 ? 17 : -1);
	FUN_0045cdd5(8, 2, 14, 229);
	FUN_0045ca69(122, 122, 122, 0);
	FUN_0045cef4(122, &g_unk0x00975e44[46], 0, 0);
	g_unk0x05d4a334 = 167;
	FUN_0042b2c0(&g_unk0x00975e44[166], 1);
	FUN_0045c6e7(&g_unk0x00975e44[166]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = 107;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	if (g_unk0x05d4a350 < 68) {
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
		DATA(sUnk00459290)->unk0x58 = 1.0f;
		DATA(sUnk00459290)->unk0x52 = -1;
		DATA(sUnk00459290)->unk0x50 = 5;
		DATA(sUnk00459290)->unk0x00[0] = 18;
		DATA(sUnk00459290)->unk0x00[1] = 2;
		DATA(sUnk00459290)->unk0x00[2] = 7;
		DATA(sUnk00459290)->unk0x00[3] = 35;
		DATA(sUnk00459290)->unk0x00[4] = 43;
		FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 1, 0);
		FUN_0045cc5b(107, 8, 10, 2);
	}
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0087b7bf(&g_unk0x00975e44[38], &g_unk0x00975e44[49], 0);
	FUN_0045c6a0(&g_unk0x00975e44[49], 167, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 219, 0.2f, g_unk0x05d4a350 < 59 ? 16 : -1);
	if (g_unk0x05d4a350 < 68) {
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d2c63));
		DATA(sUnk004d2c63)->unk0x00 = &g_unk0x00975e44[166];
		DATA(sUnk004d2c63)->unk0x04 = 112;
		FUN_0086d182(g_unk0x05d4a34c, FUN_004d2c63, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 8, 0);
		FUN_0045cdd5(4, 32, 68, -1);
		FUN_0045ca69(116, 120, 112, 0);
		FUN_0045cba8(46, 219, 68, 68);
		FUN_0045cc5b(219, 32, 32, 0);
	}
	else
		FUN_0045cba8(46, 219, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[38], 103, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 219, 0.2f, g_unk0x05d4a350 < 59 ? 3 : -1);
	FUN_0045cdd5(64, 16, 0, -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cba8(219, 63, 1, 0);
	FUN_0045cba8(219, 63, 68, 68);
	FUN_0045cc5b(63, 16, 2, 2);
	FUN_0045cef4(120, &g_unk0x00975e44[129], 0, 0);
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
	DATA(sUnk0087d84eB)->unk0x20 = g_unk0x05d4a350 < 4 ? 23 : -1;
	DATA(sUnk0087d84eB)->unk0x24 = 0.0f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_0087d84e, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d697c, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cef4(120, &g_unk0x00975e44[16], 0, 0);
	g_unk0x008aa330 = 0.6f;
	g_unk0x008aa32c = 261;
	FUN_0045c6a0(&g_unk0x00975e44[43], 125, 0, 5);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(156, 202, 0.2f, g_unk0x05d4a350 < 59 ? 4 : -1);
	FUN_0045ca69(273, 156, 156, 0);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x58 = 0.6f;
	DATA(sUnk00459290)->unk0x50 = 4;
	DATA(sUnk00459290)->unk0x00[0] = 225;
	DATA(sUnk00459290)->unk0x00[1] = 231;
	DATA(sUnk00459290)->unk0x00[2] = 82;
	DATA(sUnk00459290)->unk0x00[3] = 202;
	DATA(sUnk00459290)->unk0x52 = 261;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	g_unk0x008aa32c = 115;
	g_unk0x008aa330 = 1.0f;
	FUN_0045c6a0(&g_unk0x00975e44[37], 126, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 204, 0.2f, g_unk0x05d4a350 < 59 ? 8 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cba8(204, 32, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[36], 122, 1, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 203, 0.2f, g_unk0x05d4a350 < 59 ? 10 : -1);
	FUN_0045cdd5(4, 3, 0, -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cba8(203, 4, 1, 0);
	FUN_0045cba8(203, 4, 4, 4);
	FUN_0045cc5b(203, 2, 3, 1);
	FUN_0087b7bf(&g_unk0x00975e44[35], &g_unk0x00975e44[33], 0);
	FUN_0045c6a0(&g_unk0x00975e44[35], 123, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 233, 0.2f, g_unk0x05d4a350 < 59 ? 20 : -1);
	FUN_0045cdd5(128, 64, 132, 389);
	FUN_0045ca69(116, 120, 112, 0);
	g_unk0x008aa330 = 1.33f;
	g_unk0x008aa32c = 125;
	FUN_0045cba8(233, 225, 2, 0);
	g_unk0x008aa330 = 1.0f;
	g_unk0x008aa32c = 115;
	FUN_0045cd18(202, 134, 132, 132);
	FUN_0045cc5b(391, 64, 66, 2);
	FUN_0045c6a0(&g_unk0x00975e44[33], 124, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 170, 0.2f, g_unk0x05d4a350 < 59 ? 22 : -1);
	FUN_0045cdd5(4, 10, 132, 391);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cc5b(389, 12, 5, 1);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cb3f9Data));
	DATA(sUnk004cb3f9Data)->unk0x00 = 127;
	DATA(sUnk004cb3f9Data)->unk0x04 = 0;
	DATA(sUnk004cb3f9Data)->unk0x08 = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cb3f9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 64, 64);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x50 = 2;
	DATA(sUnk00459290)->unk0x00[0] = 169;
	DATA(sUnk00459290)->unk0x14[0] = 96;
	DATA(sUnk00459290)->unk0x3c[0] = 2;
	DATA(sUnk00459290)->unk0x00[1] = 170;
	DATA(sUnk00459290)->unk0x14[1] = 80;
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
	g_unk0x05d4a334 = 127;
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
	g_unk0x05d4a334 = 164;
	FUN_0042b2c0(&g_unk0x00975e44[168], 1);
	FUN_0045c6e7(&g_unk0x00975e44[168]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = 54;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	if (g_unk0x05d4a350 < 68) {
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
		DATA(sUnk00459290)->unk0x58 = 1.0f;
		DATA(sUnk00459290)->unk0x52 = -1;
		DATA(sUnk00459290)->unk0x50 = 5;
		DATA(sUnk00459290)->unk0x00[0] = 28;
		DATA(sUnk00459290)->unk0x00[1] = 45;
		DATA(sUnk00459290)->unk0x00[2] = 57;
		DATA(sUnk00459290)->unk0x00[3] = 1;
		DATA(sUnk00459290)->unk0x00[4] = 12;
		FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 0);
		FUN_0045cc5b(54, 8, 10, 2);
	}
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0087b7bf(&g_unk0x00975e44[50], &g_unk0x00975e44[34], 0);
	FUN_0045c6a0(&g_unk0x00975e44[34], 164, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 401, 0.2f, g_unk0x05d4a350 < 59 ? 19 : -1);
	if (g_unk0x05d4a350 < 68) {
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d2c63));
		DATA(sUnk004d2c63)->unk0x00 = &g_unk0x00975e44[168];
		DATA(sUnk004d2c63)->unk0x04 = 401;
		FUN_0086d182(g_unk0x05d4a34c, FUN_004d2c63, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 8, 0);
		FUN_0045cdd5(4, 32, 68, 227);
	}
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cef4(122, &g_unk0x00975e44[46], 128, 128);
	FUN_0045cc5b(392, 128, 68, 68);
	FUN_0045cc5b(225, 32, 32, 0);
	FUN_0045c6a0(&g_unk0x00975e44[50], 120, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 393, 0.2f, g_unk0x05d4a350 < 59 ? 1 : -1);
	FUN_0045cdd5(64, 8, 68, 225);
	FUN_0045ca69(116, 120, 112, 0);
	if (g_unk0x05d4a350 < 68) {
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
		DATA(sUnk00459290)->unk0x58 = g_unk0x008aa330;
		DATA(sUnk00459290)->unk0x50 = -4;
		DATA(sUnk00459290)->unk0x52 = 115;
		FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 64, 64);
		FUN_0045cc5b(227, 8, 10, 2);
	}
	else
		FUN_0045cb15(-4, 115);
	FUN_0045cef4(120, &g_unk0x00975e44[80], 0, 0);
	g_unk0x05d4a334 = 128;
	FUN_0042b2c0(&g_unk0x00975e44[167], 1);
	FUN_0045c6e7(&g_unk0x00975e44[167]);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d27b6));
	DATA(sUnk004d27b6)->unk0x00 = -1;
	DATA(sUnk004d27b6)->unk0x04 = 0;
	DATA(sUnk004d27b6)->unk0x08 = 1.0f;
	DATA(sUnk004d27b6)->unk0x0c = -1.6f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d27b6, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	if (g_unk0x05d4a350 < 68) {
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
		DATA(sUnk00459290)->unk0x50 = 5;
		DATA(sUnk00459290)->unk0x58 = 1.0f;
		DATA(sUnk00459290)->unk0x52 = -1;
		DATA(sUnk00459290)->unk0x00[0] = 8;
		DATA(sUnk00459290)->unk0x00[1] = 42;
		DATA(sUnk00459290)->unk0x00[2] = 17;
		DATA(sUnk00459290)->unk0x00[3] = 15;
		DATA(sUnk00459290)->unk0x00[4] = 23;
		FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 0);
		FUN_0045cc5b(94, 8, 10, 2);
	}
	FUN_0086d182(g_unk0x05d4a34c, FUN_00880905, 0, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
	FUN_0087b7bf(&g_unk0x00975e44[27], &g_unk0x00975e44[28], 0);
	FUN_0045c6a0(&g_unk0x00975e44[28], 128, 2, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 85, 0.2f, g_unk0x05d4a350 < 59 ? 14 : -1);
	if (g_unk0x05d4a350 < 68) {
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d2c63));
		DATA(sUnk004d2c63)->unk0x00 = &g_unk0x00975e44[167];
		DATA(sUnk004d2c63)->unk0x04 = 85;
		FUN_0086d182(g_unk0x05d4a34c, FUN_004d2c63, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 8, 0);
		FUN_0045cdd5(64, 32, 68, 380);
		FUN_0045ca69(116, 120, 112, 0);
		FUN_0045cba8(29, 206, 68, 68);
		FUN_0045cc5b(381, 32, 32, 0);
	}
	else
		FUN_0045cba8(29, 206, 0, 0);
	FUN_0045c6a0(&g_unk0x00975e44[27], 127, 1, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c945(120, 206, 0.2f, g_unk0x05d4a350 < 59 ? 12 : -1);
	FUN_0045cdd5(4, 4, 68, 381);
	FUN_0045ca69(116, 120, 112, 0);
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x50 = 4;
	DATA(sUnk00459290)->unk0x00[0] = 29;
	DATA(sUnk00459290)->unk0x00[1] = 382;
	DATA(sUnk00459290)->unk0x00[2] = 384;
	DATA(sUnk00459290)->unk0x00[3] = 206;
	DATA(sUnk00459290)->unk0x52 = 115;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 1, 0);
	FUN_0045cd18(202, 69, 68, 68);
	FUN_0045cc5b(380, 4, 6, 2);
	if (g_unk0x05d4a350 < 7) {
		g_unk0x05d4a34c = &g_unk0x00975e44[10];
		g_unk0x05d4a334 = 146;
		g_unk0x05d4a340 = 0;
		g_unk0x05d4a33c = 0;
		FUN_0086d47c(g_unk0x05d4a34c);
		g_unk0x05d4a348 = 0;
		FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
		memset(g_unk0x05d4a338, 0, sizeof(struct sUnk008763db));
		FUN_0086d182(g_unk0x05d4a34c, FUN_008763db, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 0, 0);
		FUN_0045c838(120, 159, 0.0f, g_unk0x05d4a350 < 59 ? -1 : -1);
		FUN_0045cef4(120, &g_unk0x00975e44[16], 4, 0);
	}
	else
		g_unk0x00975e44[10].unk0x60 &= ~2;
	if (g_unk0x05d4a350 < 68) {
		FUN_0045c6e7(&g_unk0x00975e44[44]);
		FUN_0086d182(g_unk0x05d4a34c, FUN_0087e961, 0, g_unk0x05d4a348++, 98, 0, 0);
	}
	else
		g_unk0x00975e44[44].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[11], 98, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, 103, 0.1f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045ca69(116, 120, 112, 0);
	FUN_0045cc5b(195, 0, 0, 0);
	FUN_0045cef4(120, &g_unk0x00975e44[16], 0, 0);
	if (g_unk0x05d4a350 > 52 && g_unk0x05d4a350 < 64)
		g_unk0x00975e44[12].unk0x60 &= ~2;
	else {
		FUN_0045c6a0(&g_unk0x00975e44[12], 97, 2, 0);
		FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
		FUN_0045c838(120, 179, 0.2f, g_unk0x05d4a350 < 59 ? 15 : -1);
		FUN_0045ca69(116, 120, 112, 0);
		FUN_0045cef4(120, &g_unk0x00975e44[116], 0, 0);
	}
	if (g_unk0x05d4a350 > 52 && g_unk0x05d4a350 < 64)
		g_unk0x00975e44[13].unk0x60 &= ~2;
	else {
		FUN_0045c6a0(&g_unk0x00975e44[13], 104, 0, 2);
		FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
		FUN_0045c838(120, 180, 0.0f, g_unk0x05d4a350 < 59 ? 11 : -1);
		FUN_0045ca69(116, 120, 112, 0);
		FUN_0045cef4(120, &g_unk0x00975e44[16], 0, 0);
		COPY_ROW(to, g_unk0x00975e44[13].unk0x0c, 2);
		to.x *= 0.4f;
		to.y *= 0.4f;
		to.z *= 0.4f;
		g_unk0x00975e44[13].unk0x0c.x -= to.x;
		g_unk0x00975e44[13].unk0x0c.y -= to.y;
		g_unk0x00975e44[13].unk0x0c.z -= to.z;
	}
	g_unk0x00975e44[15].unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[15], 95, 0, 0);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(120, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
}

// FUNCTION: ISLAND2 0x004c9cb1
void FUN_004c9cb1()
{
	FUN_0045c6a0(&g_unk0x00975e44[17], 161, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[18], 162, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[19], 145, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[20], 65, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[21], 223, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	FUN_0045c6a0(&g_unk0x00975e44[22], 27, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[25], 43, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[24], 201, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[23], 15, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
	FUN_0045c6a0(&g_unk0x00975e44[26], 138, 0, 4);
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 19);
	FUN_0045c838(278, -1, 0.2f, g_unk0x05d4a350 < 59 ? -1 : -1);
	g_unk0x05d4a34c->unk0x60 &= ~2;
}
