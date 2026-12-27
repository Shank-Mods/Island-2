#ifndef OCTOBEH_Z08BKD_H
#define OCTOBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00524268 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	int unk0x28;
};

// GLOBAL: ISLAND2 0x008c5da0
extern struct sUnk0041af55 g_unk0x008c5da0;

void FUN_005240d0(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c);
int FUN_00524268(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005244ee(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00524508(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00524522(struct sUnk0041abfe* a, void** b);
int FUN_00524547(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00524580(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
