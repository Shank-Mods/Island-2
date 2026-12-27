#ifndef WHIRLWND_Z20DSP_H
#define WHIRLWND_Z20DSP_H

#include "unk00401a20.h"

struct sUnk00671930 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	struct Vector3 unk0x28;
	int unk0x34;
	float unk0x38;
};

// What FUN_00671d19 makes it from.
struct sUnk00671d19 {
	float unk0x00;
	float unk0x04;
};

// GLOBAL: ISLAND2 0x008f9da8
extern struct sUnk0041af55 g_unk0x008f9da8;

int FUN_00671930(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00671c65(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00671c7f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00671cbb(struct sUnk0041abfe* a, void** b);
int FUN_00671ce0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00671d19(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
