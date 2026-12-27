#ifndef BOULDER_Z27TRX_H
#define BOULDER_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a5b60 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	struct Vector3 unk0x18;
	struct Vector3* unk0x24;
	int unk0x28;
	int unk0x2c;
	float unk0x30;
	float unk0x34;
	float unk0x38;
	float unk0x3c;
	float unk0x40;
	float unk0x44;
};

struct sUnk006a5e0e {
	struct Vector3* unk0x00;
};

// GLOBAL: ISLAND2 0x008fe020
extern struct sUnk0041af55 g_unk0x008fe020;

int FUN_006a5b60(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a5d7c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a5d96(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a5db0(struct sUnk0041abfe* a, void** b);
int FUN_006a5dd5(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a5e0e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
