#ifndef ANCHBEH_Z08BKD_H
#define ANCHBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk005247b7 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
};

// GLOBAL: ISLAND2 0x008c5df0
extern struct sUnk0041af55 g_unk0x008c5df0;

void FUN_00524630(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c);
int FUN_005247b7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005248fe(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00524918(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00524932(struct sUnk0041abfe* a, void** b);
int FUN_00524957(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00524990(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
