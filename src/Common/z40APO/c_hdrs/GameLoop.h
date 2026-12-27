#ifndef GAMELOOP_Z40APO_H
#define GAMELOOP_Z40APO_H

#include "vector.h"

// The message after the two below, or -1.
// GLOBAL: ISLAND2 0x05d4fd44
extern int g_unk0x05d4fd44;
// Two messages that follow each other.
// GLOBAL: ISLAND2 0x05d4fd48
extern int g_unk0x05d4fd48;
// GLOBAL: ISLAND2 0x05d4fd4c
extern int g_unk0x05d4fd4c;
// How the jump ended: 1 for a medal, 2 for none.
// GLOBAL: ISLAND2 0x05d4fd50
extern int g_unk0x05d4fd50;

void FUN_006fa3c0();
void FUN_006fa3c5(int* a);
void FUN_006fa3da(int* a);
void FUN_006fa3eb(struct Matrix4* a);
int FUN_006fa489(int* a);

#endif
