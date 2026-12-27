// No assert names this file.
#include "unk00414d00.h"
#include "unk0041dcc0.h"
#include "unk004296d0.h"

#include "Common/z36CNT/c_hdrs/Init.h"
#include "Common/z36CNT/c_hdrs/unk006cf530.h"

// The numbers of the sounds. The exe has them here, although the code uses their values.
// GLOBAL: ISLAND2 0x00900538
static const int g_unk0x00900538 = 202;
// GLOBAL: ISLAND2 0x0090053c
static const int g_unk0x0090053c = 203;
// GLOBAL: ISLAND2 0x00900540
static const int g_unk0x00900540 = 204;
// GLOBAL: ISLAND2 0x00900544
static const int g_unk0x00900544 = 205;
// GLOBAL: ISLAND2 0x00900548
static const int g_unk0x00900548 = 207;
// GLOBAL: ISLAND2 0x0090054c
static const int g_unk0x0090054c = 206;
// GLOBAL: ISLAND2 0x00900550
static const int g_unk0x00900550 = 209;
// GLOBAL: ISLAND2 0x00900554
static const int g_unk0x00900554 = 208;
// GLOBAL: ISLAND2 0x00900558
static const int g_unk0x00900558 = 210;
// GLOBAL: ISLAND2 0x0090055c
static const int g_unk0x0090055c = 211;
// GLOBAL: ISLAND2 0x00900560
static const int g_unk0x00900560 = 212;
// GLOBAL: ISLAND2 0x00900564
static const int g_unk0x00900564 = 213;
// GLOBAL: ISLAND2 0x00900568
static const int g_unk0x00900568 = 214;
// GLOBAL: ISLAND2 0x0090056c
static const int g_unk0x0090056c = 215;
// GLOBAL: ISLAND2 0x00900570
static const int g_unk0x00900570 = 216;
// GLOBAL: ISLAND2 0x00900574
static const int g_unk0x00900574 = 217;
// GLOBAL: ISLAND2 0x00900578
static const int g_unk0x00900578 = 218;
// GLOBAL: ISLAND2 0x0090057c
static const int g_unk0x0090057c = 219;
// GLOBAL: ISLAND2 0x00900580
static const int g_unk0x00900580 = 220;

int g_unk0x05d4e1cc;
int g_unk0x05d4e1d0;
int g_unk0x05d4e1d4;
int g_unk0x05d4e1d8;
int g_unk0x05d4e1dc;
int g_unk0x05d4e1e0;
int g_unk0x05d4e1e4;
int g_unk0x05d4e1e8;
int g_unk0x05d4e1ec;
int g_unk0x05d4e1f0;
int g_unk0x05d4e1f4;
int g_unk0x05d4e1f8;
int g_unk0x05d4e1fc;
int g_unk0x05d4e200;
int g_unk0x05d4e204;
int g_unk0x05d4e208;
int g_unk0x05d4e20c;
int g_unk0x05d4e210;
int g_unk0x05d4e214;

// FUNCTION: ISLAND2 0x006cf530
void FUN_006cf530()
{
	FUN_0041dcc5();
	FUN_00417c0c(19);
	g_unk0x05d4e1dc = FUN_0042a180(g_unk0x00900538);
	g_unk0x05d4e1d4 = FUN_0042a180(g_unk0x0090053c);
	g_unk0x05d4e214 = FUN_0042a180(g_unk0x00900540);
	g_unk0x05d4e1cc = FUN_0042a180(g_unk0x00900544);
	g_unk0x05d4e1d8 = FUN_0042a180(g_unk0x0090054c);
	g_unk0x05d4e200 = FUN_0042a180(g_unk0x00900548);
	g_unk0x05d4e20c = FUN_0042a180(g_unk0x00900554);
	g_unk0x05d4e1e4 = FUN_0042a180(g_unk0x00900550);
	g_unk0x05d4e1f8 = FUN_0042a180(g_unk0x00900558);
	g_unk0x05d4e1f4 = FUN_0042a180(g_unk0x0090055c);
	g_unk0x05d4e204 = FUN_0042a180(g_unk0x00900560);
	g_unk0x05d4e208 = FUN_0042a180(g_unk0x00900564);
	g_unk0x05d4e1fc = FUN_0042a180(g_unk0x00900568);
	g_unk0x05d4e1d0 = FUN_0042a180(g_unk0x0090056c);
	g_unk0x05d4e210 = FUN_0042a180(g_unk0x00900570);
	g_unk0x05d4e1f0 = FUN_0042a180(g_unk0x00900574);
	g_unk0x05d4e1ec = FUN_0042a180(g_unk0x00900578);
	g_unk0x05d4e1e8 = FUN_0042a180(g_unk0x0090057c);
	g_unk0x05d4e1e0 = FUN_0042a180(g_unk0x00900580);
}

// FUNCTION: ISLAND2 0x006cf6a1
void FUN_006cf6a1()
{
	FUN_0041dcc0();
}

// Sets the pitch of the two sounds of the machine from its speed.
// FUNCTION: ISLAND2 0x006cf6b2
void FUN_006cf6b2()
{
	int firstLowfreq = 14464;
	int firstHighfreq = 79380;
	int firstRange = 79380 - 14464;
	int motorLowfreq = 8268;
	int motorHighfreq = 44100;
	int motorRange = 44100 - 8268;
	int firstFreq;
	int motorFreq;

	firstFreq = firstLowfreq + (int) (firstRange * g_unk0x05d4e284);
	motorFreq = motorLowfreq + (int) (motorRange * g_unk0x05d4e284);
	FUN_0042a200(g_unk0x05d4e1f8, firstFreq);
	FUN_0042a200(g_unk0x05d4e1f4, motorFreq);
}
