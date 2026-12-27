#ifndef UNK005188B0_Z07CSI_H
#define UNK005188B0_Z07CSI_H

#include "unk00401a20.h"
#include "unk00418c80.h"

// The actors that take turns with others.
// GLOBAL: ISLAND2 0x008c57e8
extern struct sUnk00418d7f g_unk0x008c57e8[4];
// The actors that hide at the start: indices into g_unk0x00975e44, -1 at the end.
// GLOBAL: ISLAND2 0x008c5848
extern int g_unk0x008c5848[27];

void FUN_005188b0();
void FUN_005188d3(struct sUnk00401b8e* a);
void FUN_00518d4f(struct sUnk00401b8e* a);
void FUN_00518de4(struct sUnk00401b8e* a);
void FUN_00518e2d(struct sUnk00401b8e* a);

#endif
