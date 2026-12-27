#ifndef PIROBEH_Z08BKD_H
#define PIROBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00523410 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	float unk0x28;
};

// GLOBAL: ISLAND2 0x008c5cf0
extern struct sUnk0041af55 g_unk0x008c5cf0;

void FUN_005233a0(struct sUnk00401b8e* a);
int FUN_005233c4(struct sUnk00401b8e* a);
void FUN_005233ec(struct sUnk00401b8e* a);
int FUN_00523410(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005237c2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005237dc(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005237f6(struct sUnk0041abfe* a, void** b);
int FUN_0052381b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00523854(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
