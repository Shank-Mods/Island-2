#ifndef DOLPBEH_Z08BKD_H
#define DOLPBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00521c20;
struct sUnk00521cd4;

struct sUnk00524a20 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk00521c20 unk0x18;
	struct sUnk00521cd4 unk0xb4;
	int unk0xe8;
	int unk0xec;
	int unk0xf0;
	float unk0xf4;
	float unk0xf8;
	float unk0xfc;
	int unk0x100[3][2];
	int unk0x118;
};

// GLOBAL: ISLAND2 0x05d4c6e8
extern int g_unk0x05d4c6e8;
// GLOBAL: ISLAND2 0x008c5e40
extern struct sUnk0041af55 g_unk0x008c5e40;

int FUN_00524a20(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_0052547b(struct Vector3* a, struct sUnk00521c20* b, struct sUnk00524a20* c);
int FUN_005255a8(struct Vector3* a, struct sUnk00521c20* b);
int FUN_005256d9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005256f3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0052570d(struct sUnk0041abfe* a, void** b);
int FUN_00525732(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0052576e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
