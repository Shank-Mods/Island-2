#include "Common/z09JST/c_hdrs/unk005d1430.h"
#include "DrawHUD.h"
#include "unk00414d00.h"
#include "unk0041dcc0.h"
#include "unk004296d0.h"

int g_unk0x05d4d84c;
int g_unk0x05d4d850;
int g_unk0x05d4d864;
int g_unk0x05d4d868;
int g_unk0x05d4d86c;
int g_unk0x05d4d870;
int g_unk0x05d4d874;
int g_unk0x05d4d878;
int g_unk0x05d4d87c;
int g_unk0x05d4d880;
int g_unk0x05d4d884;
int g_unk0x05d4d888;
int g_unk0x05d4d88c;
int g_unk0x05d4d890;
int g_unk0x05d4d894;
int g_unk0x05d4d898;
int g_unk0x05d4d89c;
int g_unk0x05d4d8a0;
int g_unk0x05d4d8a4;
int g_unk0x05d4d8a8;
int g_unk0x05d4d8ac;
int g_unk0x05d4d8b0;
int g_unk0x05d4d8bc;
int g_unk0x05d4d8c8;
int g_unk0x05d4d8d4;
int g_unk0x05d4d8e0;
int g_unk0x05d4d8e4;
int g_unk0x05d4d8e8;
int g_unk0x05d4d8ec;
int g_unk0x05d4d8f0;
int g_unk0x05d4d8f4;
int g_unk0x05d4d8f8;
int g_unk0x05d4d8fc;
int g_unk0x05d4d900;
int g_unk0x05d4d904;
int g_unk0x05d4d908;
int g_unk0x05d4d90c;
int g_unk0x05d4d910;
int g_unk0x05d4d914;
int g_unk0x05d4d918;
int g_unk0x05d4d91c;
int g_unk0x05d4d920;
int g_unk0x05d4d924;

// FUNCTION: ISLAND2 0x005d1430
void FUN_005d1430()
{
	FUN_0041dcc5();
	FUN_00417c0c(53);
	g_unk0x05d4d894 = FUN_0042a180(93);
	g_unk0x05d4d864 = FUN_0042a180(95);
	g_unk0x05d4d868 = FUN_0042a180(94);
	g_unk0x05d4d87c = FUN_0042a180(98);
	g_unk0x05d4d850 = FUN_0042a180(99);
	g_unk0x05d4d878 = FUN_0042a180(97);
	g_unk0x05d4d870 = FUN_0042a180(96);
	g_unk0x05d4d88c = FUN_0042a180(100);
	g_unk0x05d4d84c = FUN_0042a180(245);
	g_unk0x05d4d924 = FUN_0042a180(246);
	g_unk0x05d4d8ac = FUN_0042a180(247);
	g_unk0x05d4d8b0 = FUN_0042a180(248);
	g_unk0x05d4d8f0 = FUN_0042a180(694);
	g_unk0x05d4d86c = FUN_0042a180(695);
	g_unk0x05d4d8e8 = FUN_00429fb0(78);
	g_unk0x05d4d8e0 = FUN_00429fb0(76);
	g_unk0x05d4d8e4 = FUN_00429fb0(77);
	g_unk0x05d4d8ec = FUN_00429fb0(75);
	g_unk0x05d4d8fc = FUN_00429fb0(80);
	g_unk0x05d4d900 = FUN_00429fb0(79);
	g_unk0x05d4d8f4 = FUN_00429fb0(81);
	g_unk0x05d4d8f8 = FUN_00429fb0(82);
	g_unk0x05d4d90c = FUN_00429fb0(83);
	g_unk0x05d4d910 = FUN_00429fb0(84);
	g_unk0x05d4d904 = FUN_00429fb0(86);
	g_unk0x05d4d908 = FUN_00429fb0(85);
	g_unk0x05d4d884 = FUN_00429fb0(88);
	g_unk0x05d4d8c8 = FUN_00429fb0(87);
	g_unk0x05d4d8d4 = FUN_00429fb0(89);
	g_unk0x05d4d8a8 = FUN_00429fb0(90);
	g_unk0x05d4d914 = FUN_00429fb0(92);
	g_unk0x05d4d918 = FUN_00429fb0(91);
	g_unk0x05d4d888 = FUN_00429fb0(101);
	g_unk0x05d4d89c = FUN_00429fb0(104);
	g_unk0x05d4d8bc = FUN_00429fb0(103);
	g_unk0x05d4d8a0 = FUN_00429fb0(106);
	g_unk0x05d4d898 = FUN_00429fb0(102);
	g_unk0x05d4d890 = FUN_00429fb0(105);
	g_unk0x05d4d91c = FUN_00429fb0(595);
	g_unk0x05d4d920 = FUN_00429fb0(596);
	g_unk0x05d4d8a4 = FUN_0042a180(597);
	g_unk0x05d4d874 = FUN_0042a180(598);
	g_unk0x05d4d880 = FUN_0042a180(599);
}

// FUNCTION: ISLAND2 0x005d16f1
void FUN_005d16f1()
{
	FUN_0041dcc0();
}

// FUNCTION: ISLAND2 0x005d1702
void FUN_005d1702(int a)
{
	int i;
	int loop;

	i = (int) g_unk0x05d3fde0.unk0x3a8.unk0x80;
	loop = i * 23500 / 60 + 24500;
	FUN_0042a200(a, loop);
}
