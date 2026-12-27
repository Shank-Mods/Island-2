#ifndef SDMODE_H
#define SDMODE_H

#include <windows.h>
#include <d3d.h>

#include "vector.h"

// GLOBAL: ISLAND2 0x009764d4
extern char g_unk0x009764d4[128];
// GLOBAL: ISLAND2 0x009765d4
extern int g_unk0x009765d4;
// GLOBAL: ISLAND2 0x00976078
extern LPDIRECT3DDEVICE7 g_unk0x00976078;
// The size of the screen.
// GLOBAL: ISLAND2 0x00976738
extern int g_unk0x00976738;
// GLOBAL: ISLAND2 0x0097673c
extern int g_unk0x0097673c;
// GLOBAL: ISLAND2 0x00976714
extern int g_unk0x00976714;
// GLOBAL: ISLAND2 0x0097675c
extern HWND g_unk0x0097675c;

void FUN_004081d0();
void FUN_00408310();

int FUN_00408540();
void FUN_00409570(HWND window);
void FUN_00408890(int* a, int* b, int* c, int* d);
void FUN_0040a200(struct Vector3* a, struct Vector3* b, struct Vector3* c);
float FUN_0040a260(struct Vector3* a);
void FUN_0040a510();
void FUN_0040a3a0(int a);

#endif
