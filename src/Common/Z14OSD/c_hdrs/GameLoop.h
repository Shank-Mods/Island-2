#ifndef GAMELOOP_Z14OSD_H
#define GAMELOOP_Z14OSD_H

#include "vector.h"

// GLOBAL: ISLAND2 0x05d4da58
extern int g_unk0x05d4da58;
// The next level.
// GLOBAL: ISLAND2 0x05d4da5c
extern int g_unk0x05d4da5c;

void FUN_00600490(int* a);
int FUN_00600495(int* a);
void FUN_006004b4(int* a);
void FUN_006004cc();
void FUN_006004d1(struct Matrix4* a);
int FUN_00600520();
int FUN_00600ae2(int* a);

#endif
