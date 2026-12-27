#ifndef SDMODE_H
#define SDMODE_H

#include <windows.h>

#include "vector.h"

// GLOBAL: ISLAND2 0x009764d4
extern char g_unk0x009764d4[128];
// GLOBAL: ISLAND2 0x009765d4
extern int g_unk0x009765d4;

void FUN_004081d0();
void FUN_00408310();

int FUN_00408540();
void FUN_00409570(HWND window);
void FUN_00408890(int* a, int* b, int* c, int* d);
void FUN_0040a200(struct Vector3* a, struct Vector3* b, struct Vector3* c);
void FUN_0040a510();

#endif
