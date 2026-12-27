#ifndef UNK00431EA0_H
#define UNK00431EA0_H

#include "vector.h"

struct sUnk00431e40;

// Not 0: all bricks have the level of detail of g_unk0x008a5c68.
// GLOBAL: ISLAND2 0x05d290e4
extern char g_unk0x05d290e4;
// GLOBAL: ISLAND2 0x008a5c68
extern char g_unk0x008a5c68;

void FUN_00431ea0(struct sUnk00431e40* a, struct Vector3* b);
void FUN_00431fc0(struct sUnk00431e40* a, struct Vector3* b);
void FUN_00432000(struct sUnk00431e40* a);
void FUN_00432090(struct sUnk00431e40* a, struct Vector3 b);
void FUN_004320c0(struct sUnk00431e40* a, struct Vector3 b);
void FUN_004320f0(struct sUnk00431e40* a);

#endif
