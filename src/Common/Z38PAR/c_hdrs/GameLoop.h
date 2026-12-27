#ifndef GAMELOOP_Z38PAR_H
#define GAMELOOP_Z38PAR_H

#include "vector.h"

// Two messages that follow each other.
// GLOBAL: ISLAND2 0x05d4e2e4
extern int g_unk0x05d4e2e4;
// GLOBAL: ISLAND2 0x05d4e2e8
extern int g_unk0x05d4e2e8;
// How the jump ended: 1 for a medal, 2 for none.
// GLOBAL: ISLAND2 0x05d4e2ec
extern int g_unk0x05d4e2ec;
// The message after those two, or -1.
// GLOBAL: ISLAND2 0x05d4e2f0
extern int g_unk0x05d4e2f0;

void FUN_006d5e10();
void FUN_006d5e15(int* a);
void FUN_006d5e2a(int* a);
void FUN_006d5e3b(struct Matrix4* a);
int FUN_006d5ed9(int* a);

#endif
