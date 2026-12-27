#ifndef Z02LGI_UNK004B6E90_H
#define Z02LGI_UNK004B6E90_H

#include "unk00401a20.h"
#include "unk00418c80.h"

// The actors that take turns with others.
// GLOBAL: ISLAND2 0x008b8e10
extern struct sUnk00418d7f g_unk0x008b8e10[11];
// The actors that hide at the start: indices into g_unk0x00975e44, -1 at the end.
// GLOBAL: ISLAND2 0x008b8f18
extern int g_unk0x008b8f18[20];

void FUN_004b6e90();
void FUN_004b6eb3(struct sUnk00401b8e* a);
void FUN_004b81ec(struct sUnk00401b8e* a);
void FUN_004b8267(struct sUnk00401b8e* a);
void FUN_004b828e(struct sUnk00401b8e* a);

#endif
