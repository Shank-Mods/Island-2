#include <math.h>
#include <string.h>

#include "Common/CSM/c_hdrs/Manager.h"
#include "Common/HUD/c_hdrs/DrawHUD.h"
#include "Common/Z02LGI/c_hdrs/BrickBot.h"
#include "Common/Z02LGI/c_hdrs/Human1.h"
#include "Common/Z02LGI/c_hdrs/MeetPepp.h"
#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Common/Z02LGI/c_hdrs/building.h"
#include "Common/Z02LGI/c_hdrs/unk0045c6a0.h"
#include "SDAnim.h"
#include "SGBoat.h"
#include "SGGen.h"
#include "SGMFIG.h"
#include "SGVehic.h"
#include "unk00411490.h"
#include "unk00412d60.h"
#include "unk00421f40.h"
#include "unk0087ea40.h"
#include "unk00881810.h"

// The data of the behaviour that is made next.
#define DATA(type) ((struct type*) g_unk0x05d4a338)

int g_unk0x05d4a334;
void* g_unk0x05d4a338;
int g_unk0x05d4a33c;
int g_unk0x05d4a340;
int g_unk0x05d4a344;
int g_unk0x05d4a348;
struct sUnk00401b8e* g_unk0x05d4a34c;
short g_unk0x008aa32c = 115;
float g_unk0x008aa330 = 1.0f;

// FUNCTION: ISLAND2 0x0045c6a0
void FUN_0045c6a0(struct sUnk00401b8e* a, int b, int c, int d)
{
	g_unk0x05d4a34c = a;
	g_unk0x05d4a334 = b;
	g_unk0x05d4a340 = c;
	g_unk0x05d4a33c = d;
	FUN_0086d47c(g_unk0x05d4a34c);
	g_unk0x05d4a348 = 0;
}

// FUNCTION: ISLAND2 0x0045c6e7
void FUN_0045c6e7(struct sUnk00401b8e* a)
{
	g_unk0x05d4a34c = a;
	FUN_0086d47c(g_unk0x05d4a34c);
	g_unk0x05d4a348 = 0;
	FUN_0086d507(g_unk0x05d4a34c->unk0x5c, 131);
}

// FUNCTION: ISLAND2 0x0045c72b
void FUN_0045c72b(int a, int b, float c, int d)
{
	g_unk0x05d4a344 = 0;
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk0087d84eB));
	DATA(sUnk0087d84eB)->unk0x28 = g_unk0x05d4a33c;
	DATA(sUnk0087d84eB)->unk0x00 = g_unk0x05d4a340;
	DATA(sUnk0087d84eB)->unk0x04 = -1.0f;
	DATA(sUnk0087d84eB)->unk0x08 = 7.0f;
	DATA(sUnk0087d84eB)->unk0x0c = (d != -1);
	DATA(sUnk0087d84eB)->unk0x10 = a;
	DATA(sUnk0087d84eB)->unk0x14 = b;
	DATA(sUnk0087d84eB)->unk0x18 = 0;
	DATA(sUnk0087d84eB)->unk0x1c = 65;
	DATA(sUnk0087d84eB)->unk0x1e = 67;
	DATA(sUnk0087d84eB)->unk0x20 = d;
	DATA(sUnk0087d84eB)->unk0x24 = c;
	FUN_0086d182(g_unk0x05d4a34c, FUN_0087d84e, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
}

// FUNCTION: ISLAND2 0x0045c838
void FUN_0045c838(int a, int b, float c, int d)
{
	g_unk0x05d4a344 = 0;
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk0087d84eB));
	DATA(sUnk0087d84eB)->unk0x28 = g_unk0x05d4a33c;
	DATA(sUnk0087d84eB)->unk0x00 = g_unk0x05d4a340;
	DATA(sUnk0087d84eB)->unk0x04 = 1.0f;
	DATA(sUnk0087d84eB)->unk0x08 = 4.0f;
	DATA(sUnk0087d84eB)->unk0x0c = (d != -1);
	DATA(sUnk0087d84eB)->unk0x10 = a;
	DATA(sUnk0087d84eB)->unk0x14 = b;
	DATA(sUnk0087d84eB)->unk0x18 = 0;
	DATA(sUnk0087d84eB)->unk0x1c = 65;
	DATA(sUnk0087d84eB)->unk0x1e = 67;
	DATA(sUnk0087d84eB)->unk0x20 = d;
	DATA(sUnk0087d84eB)->unk0x24 = c;
	FUN_0086d182(g_unk0x05d4a34c, FUN_0087d84e, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
}

// FUNCTION: ISLAND2 0x0045c945
void FUN_0045c945(int a, int b, float c, int d)
{
	g_unk0x05d4a344 = 1;
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk0087d84eB));
	DATA(sUnk0087d84eB)->unk0x28 = g_unk0x05d4a33c;
	DATA(sUnk0087d84eB)->unk0x00 = g_unk0x05d4a340;
	DATA(sUnk0087d84eB)->unk0x04 = 1.0f;
	DATA(sUnk0087d84eB)->unk0x08 = 4.0f;
	DATA(sUnk0087d84eB)->unk0x0c = (d != -1);
	DATA(sUnk0087d84eB)->unk0x10 = a;
	DATA(sUnk0087d84eB)->unk0x14 = b;
	DATA(sUnk0087d84eB)->unk0x18 = 0;
	DATA(sUnk0087d84eB)->unk0x1c = 65;
	DATA(sUnk0087d84eB)->unk0x1e = 67;
	DATA(sUnk0087d84eB)->unk0x20 = d;
	DATA(sUnk0087d84eB)->unk0x24 = c;
	DATA(sUnk0087d84eB)->unk0x2c = 3;
	DATA(sUnk0087d84eB)->unk0x2a = 176;
	FUN_0086d182(g_unk0x05d4a34c, FUN_0087d84e, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
}

// FUNCTION: ISLAND2 0x0045ca69
void FUN_0045ca69(int a, int b, int c, int d)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004ca5c9));
	DATA(sUnk004ca5c9)->unk0x00 = a;
	DATA(sUnk004ca5c9)->unk0x04 = b;
	DATA(sUnk004ca5c9)->unk0x08 = c;
	DATA(sUnk004ca5c9)->unk0x10 = &g_unk0x00975e44[16];
	FUN_0086d182(g_unk0x05d4a34c, FUN_004ca5c9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, d | 0x100, d | 0x100);
}

// FUNCTION: ISLAND2 0x0045cb15
void FUN_0045cb15(int a, int b)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x58 = g_unk0x008aa330;
	DATA(sUnk00459290)->unk0x50 = a;
	DATA(sUnk00459290)->unk0x52 = b;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
}

// FUNCTION: ISLAND2 0x0045cba8
void FUN_0045cba8(int a, int b, int c, int d)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x58 = g_unk0x008aa330;
	DATA(sUnk00459290)->unk0x50 = 2;
	DATA(sUnk00459290)->unk0x00[0] = a;
	DATA(sUnk00459290)->unk0x00[1] = b;
	DATA(sUnk00459290)->unk0x52 = g_unk0x008aa32c;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, c, d);
}

// FUNCTION: ISLAND2 0x0045cc5b
void FUN_0045cc5b(int a, int b, int c, int d)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x58 = g_unk0x008aa330;
	DATA(sUnk00459290)->unk0x50 = 1;
	DATA(sUnk00459290)->unk0x00[0] = a;
	DATA(sUnk00459290)->unk0x14[0] = b;
	DATA(sUnk00459290)->unk0x3c[0] = 2;
	DATA(sUnk00459290)->unk0x52 = g_unk0x008aa32c;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, c, d);
}

// FUNCTION: ISLAND2 0x0045cd18
void FUN_0045cd18(int a, int b, int c, int d)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk00459290));
	DATA(sUnk00459290)->unk0x58 = g_unk0x008aa330;
	DATA(sUnk00459290)->unk0x50 = 1;
	DATA(sUnk00459290)->unk0x00[0] = a;
	DATA(sUnk00459290)->unk0x14[0] = b;
	DATA(sUnk00459290)->unk0x3c[0] = 4;
	DATA(sUnk00459290)->unk0x52 = g_unk0x008aa32c;
	FUN_0086d182(g_unk0x05d4a34c, FUN_00459290, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, c, d);
}

// FUNCTION: ISLAND2 0x0045cdd5
void FUN_0045cdd5(int a, int b, int c, int d)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cad75));
	if (g_unk0x05d4a344)
		DATA(sUnk004cad75)->unk0x00 = 138;
	else
		DATA(sUnk004cad75)->unk0x00 = 305;
	DATA(sUnk004cad75)->unk0x02 = 67;
	DATA(sUnk004cad75)->unk0x04 = 137;
	DATA(sUnk004cad75)->unk0x06 = -1;
	DATA(sUnk004cad75)->unk0x0c = d;
	DATA(sUnk004cad75)->unk0x0e = 1;
	DATA(sUnk004cad75)->unk0x14 = a;
	DATA(sUnk004cad75)->unk0x1a = 150;
	if (c) {
		DATA(sUnk004cad75)->unk0x16 = 16;
		DATA(sUnk004cad75)->unk0x18 = c;
	}
	else {
		DATA(sUnk004cad75)->unk0x16 = 2;
		DATA(sUnk004cad75)->unk0x18 = 0;
	}
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cad75, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, b, b);
}

// FUNCTION: ISLAND2 0x0045cef4
void FUN_0045cef4(int a, struct sUnk00401b8e* b, int c, int d)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cad75));
	DATA(sUnk004cad75)->unk0x02 = a;
	DATA(sUnk004cad75)->unk0x1a = -1;
	DATA(sUnk004cad75)->unk0x06 = -3;
	DATA(sUnk004cad75)->unk0x08 = b;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cad75, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, c, d);
}

// FUNCTION: ISLAND2 0x0045cf96
void FUN_0045cf96(int a)
{
	DATA(sUnk004cb3f9Data)->unk0x00 = 133;
	DATA(sUnk004cb3f9Data)->unk0x04 = 0;
	DATA(sUnk004cb3f9Data)->unk0x08 = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cb3f9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 2, 2);
	DATA(sUnk004cb3f9Data)->unk0x00 = a;
	DATA(sUnk004cb3f9Data)->unk0x04 = 0;
	DATA(sUnk004cb3f9Data)->unk0x08 = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cb3f9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4, 4);
}

// FUNCTION: ISLAND2 0x0045d07c
void FUN_0045d07c(int a)
{
	DATA(sUnk004cb3f9Data)->unk0x00 = a;
	DATA(sUnk004cb3f9Data)->unk0x04 = 0;
	DATA(sUnk004cb3f9Data)->unk0x08 = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cb3f9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4, 4);
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cd15c, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
}

// FUNCTION: ISLAND2 0x0045d13f
void FUN_0045d13f(int a)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004cc3d5));
	DATA(sUnk004cc3d5)->unk0x00 = 0;
	DATA(sUnk004cc3d5)->unk0x04 = 0.125f;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cc3d5, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 8, 8);
	DATA(sUnk004cb3f9Data)->unk0x00 = a;
	DATA(sUnk004cb3f9Data)->unk0x04 = 0.0f;
	DATA(sUnk004cb3f9Data)->unk0x08 = 0;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cb3f9, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 4, 4);
	FUN_0086d182(g_unk0x05d4a34c, FUN_004cd15c, g_unk0x05d4a338, g_unk0x05d4a348++, g_unk0x05d4a334, 0, 0);
}

// FUNCTION: ISLAND2 0x0045d274
void FUN_0045d274(float a, int b, float c, int d, int e)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d0510));
	DATA(sUnk004d0510)->unk0x00 = a;
	DATA(sUnk004d0510)->unk0x04 = b;
	DATA(sUnk004d0510)->unk0x08 = c;
	DATA(sUnk004d0510)->unk0x0c = d;
	DATA(sUnk004d0510)->unk0x10 = e;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d0510, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
}

// FUNCTION: ISLAND2 0x0045d313
void FUN_0045d313(float a, int b, float c, float d, int e)
{
	memset(g_unk0x05d4a338, 0, sizeof(struct sUnk004d0b35));
	DATA(sUnk004d0b35)->unk0x00 = a;
	DATA(sUnk004d0b35)->unk0x04 = b;
	DATA(sUnk004d0b35)->unk0x08 = c;
	DATA(sUnk004d0b35)->unk0x0c = d;
	DATA(sUnk004d0b35)->unk0x10 = e;
	FUN_0086d182(g_unk0x05d4a34c, FUN_004d0b35, g_unk0x05d4a338, g_unk0x05d4a348++, 2, 1, 1);
}

// FUNCTION: ISLAND2 0x0045d3b2
int FUN_0045d3b2(struct sUnk00401b8e* a)
{
	float turn;
	int time;
	int wp;
	int flag;
	struct sUnk00401b8e* other;
	int state;
	struct Vector3 delta;

	state = FUN_00414c96(163);
	time = FUN_00411495(88);
	flag = 0;
	FUN_004114b7(62, 0);
	FUN_004114b7(190, 0);
	FUN_004114b7(182, 0);
	FUN_004114b7(178, 0);
	FUN_004114b7(16, 0);
	FUN_004114b7(130, 0);
	g_unk0x05de1e80 = NULL;
	switch (state) {
	case 3:
		other = &g_unk0x00975e44[125];
		wp = 239;
		break;
	case 24:
		other = &g_unk0x00975e44[113];
		if (time < 59)
			wp = 255;
		else
			wp = 215;
		break;
	case 25:
		other = &g_unk0x00975e44[163];
		if (time < 59)
			wp = 255;
		else
			wp = 398;
		break;
	case 4:
	case 5:
		other = &g_unk0x00975e44[124];
		wp = 267;
		break;
	case 10:
	case 11:
	case 13:
	case 19:
		g_unk0x05de1e80 = FUN_004b8b40(2, 0);
		if (!g_unk0x05de1e80)
			g_unk0x05de1e80 = &g_unk0x00975e44[165];
		if (g_unk0x05de1e80 != &g_unk0x00975e44[66])
			FUN_004114b7(94, 8);
		else
			FUN_004114b7(94, 64);
		other = &g_unk0x00975e44[161];
		wp = -1;
		flag = 1;
		break;
	case 6:
		FUN_004114b7(94, 8);
		g_unk0x05de1e80 = FUN_004b8b40(1, 0);
		if (!g_unk0x05de1e80)
			g_unk0x05de1e80 = &g_unk0x00975e44[163];
		if (g_unk0x05de1e80 == &g_unk0x00975e44[164])
			FUN_004232a3(g_unk0x00975e44[16].unk0x08, 110, 0.0f);
		else if (g_unk0x05de1e80 == &g_unk0x00975e44[171])
			FUN_004232a3(g_unk0x00975e44[16].unk0x08, 111, 0.0f);
		else
			FUN_004232a3(g_unk0x00975e44[16].unk0x08, 76, 0.0f);
		other = &g_unk0x00975e44[162];
		wp = -1;
		break;
	default:
		other = &g_unk0x00975e44[130];
		wp = 246;
		break;
	}
	if (wp != -1) {
		FUN_004478a9(1, wp, (struct Vector3*) &a->unk0x0c.x);
		delta.x = a->unk0x0c.x - other->unk0x0c.x;
		delta.y = a->unk0x0c.y - other->unk0x0c.y;
		delta.z = a->unk0x0c.z - other->unk0x0c.z;
		turn = atan2(delta.x, delta.z);
		if (turn < -PI)
			turn += 2 * PI;
		else if (turn > PI)
			turn -= 2 * PI;
	}
	else {
		delta.x = g_unk0x00975e44[123].unk0x0c.x - other->unk0x0c.x;
		delta.y = g_unk0x00975e44[123].unk0x0c.y - other->unk0x0c.y;
		delta.z = g_unk0x00975e44[123].unk0x0c.z - other->unk0x0c.z;
		FUN_00881810(&delta);
		turn = atan2(delta.x, delta.z);
		if (turn < -PI)
			turn += 2 * PI;
		else if (turn > PI)
			turn -= 2 * PI;
		delta.x *= 48.8f;
		delta.y *= 48.8f;
		delta.z *= 48.8f;
		a->unk0x0c.x = delta.x + other->unk0x0c.x;
		a->unk0x0c.y = delta.y + other->unk0x0c.y;
		a->unk0x0c.z = delta.z + other->unk0x0c.z;
	}
	a->unk0x50 = turn;
	FUN_004220a1(&a->unk0x0c, a->unk0x4c, a->unk0x50, a->unk0x54);
	if (g_unk0x05de1e80) {
		g_unk0x05de1e80->unk0x0c = a->unk0x0c;
		g_unk0x05de1e80->unk0x50 = a->unk0x50;
	}
	else {
		FUN_004114b7(94, 1);
		FUN_004232a3(g_unk0x00975e44[16].unk0x08, 27, 0.0f);
		g_unk0x009749b8 = 27;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x0045d8b6
void FUN_0045d8b6(int a)
{
	int mask;

	mask = 1 << a;
	if ((FUN_00411495(193) & mask))
		return;
	FUN_0041153b(193, mask);
	if (a)
		FUN_004114b7(179, 100);
	FUN_004114b7(142, 0);
	FUN_004114b7(38, 0);
	FUN_004114b7(165, 0);
	FUN_004114b7(161, 0);
	FUN_004114b7(162, 0);
	FUN_004114b7(145, 0);
	FUN_004114b7(65, 0);
	FUN_004114b7(223, 0);
	FUN_004114b7(27, 0);
	FUN_004114b7(15, 0);
	FUN_004114b7(43, 0);
	FUN_004114b7(201, 0);
	FUN_004114b7(138, 0);
	FUN_004114b7(97, 0);
	FUN_004114b7(104, 0);
	FUN_004114b7(92, 0);
	FUN_004114b7(91, 0);
	FUN_004114b7(121, 0);
	FUN_004114b7(91, 0);
	FUN_004114b7(90, 0);
	FUN_004114b7(107, 0);
	FUN_004114b7(120, 0);
	FUN_004114b7(115, 0);
	FUN_004114b7(116, 0);
	FUN_004114b7(117, 0);
	FUN_004114b7(103, 0);
	FUN_004114b7(167, 0);
	FUN_004114b7(127, 0);
	FUN_004114b7(128, 0);
	FUN_004114b7(105, 0);
	FUN_004114b7(96, 0);
	FUN_004114b7(125, 0);
	FUN_004114b7(122, 0);
	FUN_004114b7(106, 0);
	FUN_004114b7(98, 0);
	FUN_004114b7(95, 0);
	FUN_004114b7(126, 0);
	FUN_004114b7(168, 0);
	FUN_004114b7(164, 0);
	FUN_004114b7(124, 0);
	FUN_004114b7(123, 0);
	FUN_004114b7(38, 0);
	FUN_004114b7(196, 0);
}
