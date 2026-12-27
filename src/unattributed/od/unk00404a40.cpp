// A separate file; its folder is unknown.
#include "unk00404a40.h"
#include "unk00411490.h"
#include "Common/Z01BPK/c_hdrs/GameLoop.h"
#include "Common/Z02LGI/c_hdrs/GameLoop.h"
#include "Common/Z03PPH/c_hdrs/GameLoop.h"
#include "Common/Z04IFC/c_hdrs/GameLoop.h"
#include "Common/Z05WAB/c_hdrs/GameLoop.h"
#include "Common/Z07CSI/c_hdrs/GameLoop.h"
#include "Common/z08BKD/c_hdrs/GameLoop.h"
#include "Common/z09JST/c_hdrs/GameLoop.h"
#include "Common/Z10RGB/c_hdrs/GameLoop.h"
#include "Common/Z13CAI/c_hdrs/GameLoop.h"
#include "Common/Z14OSD/c_hdrs/GameLoop.h"
#include "Common/Z15SSH/c_hdrs/GameLoop.h"
#include "Common/Z16PYA/c_hdrs/GameLoop.h"
#include "Common/Z17WAS/c_hdrs/GameLoop.h"
#include "Common/Z18MMP/c_hdrs/GameLoop.h"
#include "Common/Z20DSP/c_hdrs/GameLoop.h"
#include "Common/Z21FSH/c_hdrs/GameLoop.h"
#include "Common/z22bip/c_hdrs/GameLoop.h"
#include "Common/Z23DIP/c_hdrs/GameLoop.h"
#include "Common/Z27TRX/c_hdrs/GameLoop.h"
#include "Common/Z28HAT/c_hdrs/GameLoop.h"
#include "Common/z36CNT/c_hdrs/GameLoop.h"
#include "Common/Z38PAR/c_hdrs/GameLoop.h"
#include "Common/Z39ASB/c_hdrs/GameLoop.h"
#include "Common/z40APO/c_hdrs/GameLoop.h"
#include "Common/Z40OGL/c_hdrs/GameLoop.h"
#include "Common/Z41MAP/c_hdrs/GameLoop.h"
#include "Common/Z42BRP/c_hdrs/GameLoop.h"
#include "Common/Z50LTC/c_hdrs/GameLoop.h"
#include "Common/z60FRE/c_hdrs/GameLoop.h"

struct sUnk00404a40 {
	short unk0x00;
	short unk0x02;
	short unk0x04;
	short unk0x06;
};

// The steps of the story: the zone, and a switch with the bits and the value that end the story.
// GLOBAL: ISLAND2 0x0088f640
struct sUnk00404a40 g_unk0x0088f640[73] = {
	{0, 2, 32767, 1},
	{1, 250, 32767, 1},
	{2, 277, 32767, 16},
	{2, 79, 32767, 0},
	{2, 303, 32767, 1},
	{2, 277, 32767, 1},
	{2, 81, 32767, 1},
	{31, 165, 32767, 4},
	{31, 142, 32767, 15},
	{31, 5, 32767, 5},
	{5, 83, 32767, 1},
	{31, 277, 32767, 256},
	{31, 277, 32767, 512},
	{31, 94, 32767, 8},
	{31, 302, 32767, 1},
	{6, 94, 32767, 1},
	{6, 86, 32767, 12},
	{6, 86, 32767, 2},
	{7, 83, 32767, 1},
	{6, 86, 32767, 17},
	{6, 86, 32767, 2},
	{6, 86, 32767, 3},
	{6, 86, 32767, 4},
	{8, 83, 32767, 1},
	{6, 86, 32767, 5},
	{6, 86, 32767, 6},
	{9, 83, 32767, 1},
	{6, 86, 32767, 37},
	{6, 94, 32767, 8},
	{6, 5, 32767, 32},
	{32, 165, 2, 2},
	{32, 277, 32767, 2},
	{32, 281, 32767, 2},
	{10, 5, 32767, 11},
	{11, 257, 1, 1},
	{12, 83, 32767, 1},
	{13, 254, 32767, 1},
	{14, 83, 32767, 1},
	{13, 255, 32767, 1},
	{15, 83, 32767, 1},
	{13, 256, 32767, 1},
	{16, 83, 32767, 1},
	{17, 252, 32767, 1},
	{17, 83, 32767, 1},
	{17, 252, 32767, 2},
	{11, 259, 32767, 7},
	{18, 83, 32767, 1},
	{19, 257, 32767, 2},
	{20, 83, 32767, 1},
	{21, 83, 32767, 1},
	{19, 257, 32767, 1},
	{10, 250, 32767, 1},
	{33, 94, 32767, 1},
	{33, 277, 32767, 4},
	{33, 38, 32767, 15},
	{33, 277, 32767, 12},
	{33, 142, 32767, 15},
	{33, 277, 32767, 7},
	{33, 284, 32767, 1},
	{24, 83, 32767, 1},
	{25, 83, 32767, 1},
	{2, 284, 32767, 2},
	{26, 83, 32767, 1},
	{30, 83, 32767, 1},
	{27, 256, 32767, 1},
	{28, 83, 32767, 1},
	{27, 257, 32767, 1},
	{29, 83, 32767, 1},
	{2, 1, 32767, 1},
	{3, 1, 32767, 1},
	{4, 1, 32767, 1},
	{34, 1, 32767, 1},
	{-1, -1, -1, -1},
};

// The values of the switches before each step.
// GLOBAL: ISLAND2 0x00975e94
int g_unk0x00975e94[73];

// The zones: the function that runs one, what kind it is, and its name.
struct sUnk00404ae3 g_unk0x0088f8b0[35] = {
	{FUN_007a87f3, 1, "z00FRE"},
	{FUN_007e6e1f, 1, "z01BPK"},
	{FUN_0044a247, 1, "z90PSX"},
	{FUN_005b71fa, 3, "z03PPH"},
	{FUN_0073a85a, 3, "z04IFC"},
	{FUN_005c2b9a, 3, "z05WAB"},
	{FUN_004d8630, 1, "z90CAS"},
	{FUN_0051e218, 3, "z08BKD"},
	{FUN_005cc2bd, 4, "z09JST"},
	{FUN_0053331b, 4, "z10RGB"},
	{FUN_005f374b, 1, "z90ADV"},
	{FUN_00600ae2, 1, "z90OSD"},
	{FUN_00759f42, 2, "z15SSH"},
	{FUN_0062f1d2, 1, "z90PYA"},
	{FUN_007c455e, 3, "z17WAS"},
	{FUN_00652648, 3, "z18MMP"},
	{FUN_0066ddd4, 2, "z20DSP"},
	{FUN_00809041, 3, "z21FSH"},
	{FUN_0071b58e, 2, "z22BIP"},
	{FUN_0057827c, 1, "z90DIP"},
	{FUN_006a37d2, 2, "z27TRX"},
	{FUN_00559d20, 4, "z28HAT"},
	{0, 1, "z29PAI"},
	{0, 1, "z30PLI"},
	{FUN_006cee17, 3, "z36CNT"},
	{FUN_006d5ed9, 3, "z38PAR"},
	{FUN_006e0f56, 2, "z39ASB"},
	{FUN_007794e1, 1, "z90OGL"},
	{FUN_0070d2bc, 3, "z41MAP"},
	{FUN_007cd894, 3, "z42BRP"},
	{FUN_006fa489, 0, "z40APO"},
	{FUN_0044a247, 1, "z91PSX"},
	{FUN_0044a247, 1, "z92PSX"},
	{FUN_0044a247, 1, "z93PSX"},
	{FUN_0081d8af, 1, "z50LTC"},
};

// FUNCTION: ISLAND2 0x00404a40
int FUN_00404a40()
{
	int story = FUN_00411495(0x58);
	int state = FUN_00411495(g_unk0x0088f640[story].unk0x02);

	if ((state & g_unk0x0088f640[story].unk0x04) == g_unk0x0088f640[story].unk0x06)
		return 1;
	return 0;
}

// FUNCTION: ISLAND2 0x00404a96
void FUN_00404a96()
{
	int story = FUN_00411495(0x58);
	int prev = story - 1;

	FUN_004114b7(g_unk0x0088f640[prev].unk0x02, g_unk0x00975e94[prev]);
	FUN_004114b7(0x58, prev);
}

// FUNCTION: ISLAND2 0x00404ae3
void FUN_00404ae3()
{
	int story = FUN_00411495(0x58);
	int prev = story - 1;

	while (g_unk0x0088f8b0[g_unk0x0088f640[prev].unk0x00].unk0x04 != 1)
		prev--;
	FUN_004114b7(g_unk0x0088f640[prev].unk0x02, g_unk0x00975e94[prev]);
	FUN_004114b7(0x58, prev);
}

// FUNCTION: ISLAND2 0x00404b52
void FUN_00404b52()
{
	int story = FUN_004114ea(0x58, 1);

	g_unk0x00975e94[story] = FUN_00411495(g_unk0x0088f640[story].unk0x02);
}

// FUNCTION: ISLAND2 0x00404b87
int FUN_00404b87()
{
	int story = FUN_00411495(0x58);

	return g_unk0x0088f640[story].unk0x00;
}

// FUNCTION: ISLAND2 0x00404ba7
void FUN_00404ba7(int a)
{
	int story = FUN_00411495(0x58);
	int i;

	if (a > story) {
		for (i = story; i < a; i++) {
			int kind = FUN_004115e1(g_unk0x0088f640[i].unk0x02);

			if (kind < 250 && kind > 0) {
				FUN_004114b7(g_unk0x0088f640[i].unk0x02, g_unk0x0088f640[i].unk0x06);
				g_unk0x00975e94[i] = FUN_00411495(g_unk0x0088f640[i].unk0x02);
			}
		}
	}
	else if (a < story) {
		for (i = story - 1; i >= a; i--)
			FUN_004114b7(g_unk0x0088f640[i].unk0x02, g_unk0x00975e94[i]);
	}
	FUN_004114b7(0x58, a);
	FUN_004114b7(5, g_unk0x0088f640[a].unk0x00);
}

// FUNCTION: ISLAND2 0x00404cb4
void FUN_00404cb4(int* a, int b, int c)
{
	if (FUN_00411495(0x59) == FUN_00404b87()) {
		if (b && c) {
			FUN_004114b7(0x53, 1);
			FUN_00404b52();
		}
		else
			FUN_00404ae3();
		*a = FUN_00404b87();
	}
	else
		*a = FUN_00411495(0xa3);
}
