#ifndef SDMODE_H
#define SDMODE_H

#include <windows.h>
#include <d3d.h>

#include "vector.h"

class cUnk406760;
class cUnk40f790;
struct sUnk00405300;
struct sUnk00405fd0;
struct sUnk004053d0;

// What FUN_004095c0 found out about the chosen device, for FUN_00409700.
struct sUnk004095c0 {
	struct sUnk00405300* unk0x00;
	struct sUnk00405fd0* unk0x04;
	struct sUnk004053d0* unk0x08;
	int unk0x0c[8];
	GUID unk0x2c;
};

// The chosen numbers of the driver, the device and the mode; FUN_004065a0 writes it to a file.
struct sUnk00976710 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
	int unk0x0c;			// the full screen
};

// 1 on the full screen, 0 in the full screen, -1 at first.
// GLOBAL: ISLAND2 0x0089285c
extern int g_unk0x0089285c;
// GLOBAL: ISLAND2 0x008927a8
extern int g_unk0x008927a8;

// The types of the drives, by letter.
// GLOBAL: ISLAND2 0x0097646c
extern UINT g_unk0x0097646c[26];
// GLOBAL: ISLAND2 0x00976554
extern char g_unk0x00976554[128];
// GLOBAL: ISLAND2 0x009764d4
extern char g_unk0x009764d4[128];
// GLOBAL: ISLAND2 0x009765d4
extern int g_unk0x009765d4;
// GLOBAL: ISLAND2 0x009765d8
extern int g_unk0x009765d8;
// GLOBAL: ISLAND2 0x009765e0
extern class cUnk40f790* g_unk0x009765e0;
// GLOBAL: ISLAND2 0x009765e8
extern DDSURFACEDESC2 g_unk0x009765e8;
// GLOBAL: ISLAND2 0x00976674
extern float g_unk0x00976674;
// GLOBAL: ISLAND2 0x00976678
extern float g_unk0x00976678;
// GLOBAL: ISLAND2 0x0097667c
extern float g_unk0x0097667c;
// GLOBAL: ISLAND2 0x00976680
extern float g_unk0x00976680;
// GLOBAL: ISLAND2 0x00976684
extern float g_unk0x00976684;
// GLOBAL: ISLAND2 0x00976688
extern float g_unk0x00976688;
// GLOBAL: ISLAND2 0x0097668c
extern float g_unk0x0097668c;
// GLOBAL: ISLAND2 0x00976690
extern float g_unk0x00976690;
// GLOBAL: ISLAND2 0x00976694
extern float g_unk0x00976694;
// GLOBAL: ISLAND2 0x00976698
extern int g_unk0x00976698;
// GLOBAL: ISLAND2 0x0097669c
extern int g_unk0x0097669c;
// GLOBAL: ISLAND2 0x009766a0
extern int g_unk0x009766a0;
// GLOBAL: ISLAND2 0x009766a8
extern D3DVIEWPORT2 g_unk0x009766a8;
// The part of the window that is drawn, and where it goes.
// GLOBAL: ISLAND2 0x009766d8
extern RECT g_unk0x009766d8;
// GLOBAL: ISLAND2 0x00976708
extern class cUnk40f790* g_unk0x00976708;
// GLOBAL: ISLAND2 0x0097670c
extern class cUnk40f790* g_unk0x0097670c;
// GLOBAL: ISLAND2 0x00976710
extern struct sUnk00976710 g_unk0x00976710;
// GLOBAL: ISLAND2 0x00976720
extern RECT g_unk0x00976720;
// GLOBAL: ISLAND2 0x00976730
extern HWND g_unk0x00976730;
// GLOBAL: ISLAND2 0x00976078
extern LPDIRECT3DDEVICE7 g_unk0x00976078;
// The size of the screen.
// GLOBAL: ISLAND2 0x00976738
extern int g_unk0x00976738;
// GLOBAL: ISLAND2 0x0097673c
extern int g_unk0x0097673c;
// GLOBAL: ISLAND2 0x00976740
extern int g_unk0x00976740;
// GLOBAL: ISLAND2 0x00976744
extern int g_unk0x00976744;
// GLOBAL: ISLAND2 0x00976748
extern class cUnk406760* g_unk0x00976748;
// GLOBAL: ISLAND2 0x0097674c
extern LPDIRECTDRAWCLIPPER g_unk0x0097674c;
// GLOBAL: ISLAND2 0x00976754
extern int g_unk0x00976754;
// GLOBAL: ISLAND2 0x00976714
extern int g_unk0x00976714;
// GLOBAL: ISLAND2 0x0097675c
extern HWND g_unk0x0097675c;
// GLOBAL: ISLAND2 0x009793b8
extern struct Vector3 g_unk0x009793b8;
// GLOBAL: ISLAND2 0x009793c8
extern struct Vector3 g_unk0x009793c8;
// GLOBAL: ISLAND2 0x00979458
extern struct Vector3 g_unk0x00979458;
// GLOBAL: ISLAND2 0x00979464
extern int g_unk0x00979464;
// GLOBAL: ISLAND2 0x00979468
extern int g_unk0x00979468;
// GLOBAL: ISLAND2 0x00979480
extern int g_unk0x00979480;
// GLOBAL: ISLAND2 0x00979c84
extern int g_unk0x00979c84;
// GLOBAL: ISLAND2 0x00979c8c
extern int g_unk0x00979c8c;
// GLOBAL: ISLAND2 0x00979c98
extern int g_unk0x00979c98;

void FUN_004081d0();
void FUN_00408310();
int FUN_004083d0();
void FUN_00408530();
void FUN_004085f0();
void FUN_004087f0();
void FUN_004088c0(HWND window);
int FUN_00408ef0(HWND window);
int FUN_00409ba0(HWND window);
void FUN_0040a2a0(int a);
int FUN_00408540();
void FUN_00409570(HWND window);
void FUN_00408890(int* a, int* b, int* c, int* d);
void FUN_0040a200(struct Vector3* a, struct Vector3* b, struct Vector3* c);
float FUN_0040a260(struct Vector3* a);
void FUN_0040a510();
void FUN_0040a3a0(int a);
void FUN_00408370();
void FUN_00408770();
int FUN_00408880();
int FUN_00409580(HWND window);
struct sUnk004095c0* FUN_004095c0(HWND window);
void FUN_004096c0(HWND window, struct sUnk004095c0* setup);
int FUN_00409700(HWND window, struct sUnk004095c0* setup);
void* FUN_0040a2b0();
void FUN_0040a300();
void FUN_0040a4f0();
void FUN_0040a500();

#endif
