#ifndef UNK006FBA60_Z40APO_H
#define UNK006FBA60_Z40APO_H

#include "unk00401a20.h"

// One of the targets.
struct sUnk05d50048 {
	struct sUnk00401b8e* unk0x00;
	struct sUnk00401b8e* unk0x04; // its name is what a hit returns
	struct sUnk00401b8e* unk0x08; // appears after a hit
	int unk0x0c; // the points
	char unk0x10; // 1 when it was hit, 2 when it was missed
};

// The height of the jumper.
// GLOBAL: ISLAND2 0x05d4fde8
extern float g_unk0x05d4fde8;
// What the parachute does: 1 opens, 2 closes.
// GLOBAL: ISLAND2 0x05d4fdec
extern int g_unk0x05d4fdec;
// Whether the jump is over.
// GLOBAL: ISLAND2 0x05d4fdf0
extern int g_unk0x05d4fdf0;
// The score.
// GLOBAL: ISLAND2 0x05d50018
extern float g_unk0x05d50018;
// GLOBAL: ISLAND2 0x05d5001c
extern int g_unk0x05d5001c;
// Whether the parachute can open.
// GLOBAL: ISLAND2 0x05d50020
extern int g_unk0x05d50020;
// The points for the landing.
// GLOBAL: ISLAND2 0x05d50024
extern int g_unk0x05d50024;
// The height at the start.
// GLOBAL: ISLAND2 0x05d50028
extern float g_unk0x05d50028;
// GLOBAL: ISLAND2 0x05d5002c
extern int g_unk0x05d5002c;
// The height above the shadow.
// GLOBAL: ISLAND2 0x05d50030
extern float g_unk0x05d50030;
// GLOBAL: ISLAND2 0x05d50034
extern int g_unk0x05d50034;
// GLOBAL: ISLAND2 0x05d50038
extern int g_unk0x05d50038;
// GLOBAL: ISLAND2 0x05d5003c
extern int g_unk0x05d5003c;
// GLOBAL: ISLAND2 0x05d50040
extern int g_unk0x05d50040;
// Three groups of five targets.
// GLOBAL: ISLAND2 0x05d50048
extern struct sUnk05d50048 g_unk0x05d50048[15];
// GLOBAL: ISLAND2 0x05d50174
extern float g_unk0x05d50174;
// The pictures of the three groups, which are animated.
// GLOBAL: ISLAND2 0x00907844
extern float g_unk0x00907844;
// GLOBAL: ISLAND2 0x00907848
extern float g_unk0x00907848;
// GLOBAL: ISLAND2 0x0090784c
extern float g_unk0x0090784c;

void FUN_006fba60();

#endif
