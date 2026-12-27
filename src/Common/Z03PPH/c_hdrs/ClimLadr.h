#ifndef CLIMLADR_Z03PPH_H
#define CLIMLADR_Z03PPH_H

#include "unk00401a20.h"

// This behaviour saves nothing.
struct sUnk005bb2a0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// Climbs the ladder.
struct sUnk005bb469 {
	struct sUnk0041abfe unk0x00;
	int unk0x14; // whether the way is up
	int unk0x18; // frames
};

// GLOBAL: ISLAND2 0x008dafb0
extern struct sUnk0041af55 g_unk0x008dafb0;
// GLOBAL: ISLAND2 0x008dafc8
extern struct sUnk0041af55 g_unk0x008dafc8;

int FUN_005bb2a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005bb2ba(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005bb2d4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005bb361(struct sUnk0041abfe* a, void** b);
int FUN_005bb386(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005bb3bf(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005bb439(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005bb469(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005bb5b0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005bb5ca(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005bb606(struct sUnk0041abfe* a, void** b);
int FUN_005bb62b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005bb664(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005bb6f3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
