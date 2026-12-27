#include "Common/Z10RGB/c_hdrs/unk005354d0.h"
#include "DrawHUD.h"
#include "Material2.h"
#include "unk00411490.h"
#include "unk004296d0.h"
#include "unk004335a0.h"

float g_unk0x008c7d18 = 6.0f;
char g_unk0x008c7d1c = 9;
char g_unk0x008c7d1d = 4;
float g_unk0x008c7d20 = 0.1f;
int g_unk0x008c7d24 = 1;
short g_unk0x008c7d28 = 1000;
struct Matrix4 g_unk0x05d4c890;
struct Vector3 g_unk0x05d4c8d0;
struct Vector3 g_unk0x05d4c8e0;
struct Vector3 g_unk0x05d4c8f0;
int g_unk0x05d4c8fc;
struct sUnk00401b8e* g_unk0x05d4c900;
struct sUnk00401b8e* g_unk0x05d4c904;
int g_unk0x05d4c908;
int g_unk0x05d4c90c;
int g_unk0x05d4c910;
float g_unk0x05d4c914;
float g_unk0x05d4c918;

// FUNCTION: ISLAND2 0x005354d0
void FUN_005354d0()
{
	int state;

	g_unk0x05d4c8f0.x = -25.45f;
	g_unk0x05d4c8f0.y = 12.0f;
	g_unk0x05d4c8f0.z = -16.22f;
	g_unk0x05d4c900 = 0;
	g_unk0x05d4c904 = 0;
	g_unk0x008c7d18 = 6.4f;
	g_unk0x008c7d1c = 9;
	g_unk0x008c7d1d = 4;
	g_unk0x05d4c908 = 0;
	g_unk0x008c7d20 = 0.06f;
	g_unk0x05d4c90c = 0;
	g_unk0x008c7d24 = 1;
	g_unk0x05d4c910 = 0;
	g_unk0x05d4c918 = 0.0f;
	g_unk0x05d4c914 = 0.0f;
	g_unk0x008c7d28 = 1000;
	g_unk0x05d3fde0.unk0x3a8.unk0x00 = 0;
	FUN_00407f00(1);
	FUN_00429d30(4.0f, 800.0f, 800.0f, 500.0f, 0xff9966, 1);
	g_unk0x008929ac = 4.0f;
	FUN_00407f00(0);
	FUN_00433900();
	state = FUN_00411495(254);
	FUN_004114b7(254, 0);
}
