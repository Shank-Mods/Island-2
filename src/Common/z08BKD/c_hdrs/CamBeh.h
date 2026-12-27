#ifndef CAMBEH_Z08BKD_H
#define CAMBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk0052658e {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18;
	struct Vector3 unk0x24;
	struct Vector3 unk0x30;
	struct Vector3 unk0x3c;
};

struct sUnk008c5f38 {
	float unk0x00;
	float unk0x04;
	float unk0x08;
	float unk0x0c;
};

// GLOBAL: ISLAND2 0x008c5f30
extern int g_unk0x008c5f30;
// GLOBAL: ISLAND2 0x008c5f38
extern struct sUnk008c5f38 g_unk0x008c5f38[4];
// GLOBAL: ISLAND2 0x05d4c764
extern float g_unk0x05d4c764;
// GLOBAL: ISLAND2 0x008c5f78
extern struct sUnk0041af55 g_unk0x008c5f78;

void FUN_00526390(struct Vector3* a);
int FUN_0052658e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005265e5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005265ff(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00526619(struct sUnk0041abfe* a, void** b);
int FUN_0052663e(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00526677(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
