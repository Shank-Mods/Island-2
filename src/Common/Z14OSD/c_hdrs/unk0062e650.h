#ifndef Z14OSD_UNK0062E650_H
#define Z14OSD_UNK0062E650_H

#include "unk00401a20.h"
#include "unk00418c80.h"

// The actors that take turns with others.
// GLOBAL: ISLAND2 0x008ef0d8
extern struct sUnk00418d7f g_unk0x008ef0d8[2];
// The actors that hide at the start: indices into g_unk0x00975e44, -1 at the end.
// GLOBAL: ISLAND2 0x008ef108
extern int g_unk0x008ef108[15];

void FUN_0062e650();
void FUN_0062ea79(struct sUnk00401b8e* a);
void FUN_0062eb0e(struct sUnk00401b8e* a);
void FUN_0062e673(struct sUnk00401b8e* a);
void FUN_0062eb57(struct sUnk00401b8e* a);

#endif
