#ifndef SPIN_Z20DSP_H
#define SPIN_Z20DSP_H

#include "unk00401a20.h"

struct sUnk00670cf0 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	struct Vector3 unk0x24;
	struct Vector3 unk0x30;
};

// What FUN_00670f21 makes it from.
struct sUnk00670f21 {
	struct sUnk00401b8e* unk0x00;
	float unk0x04;
};

// GLOBAL: ISLAND2 0x008f9cb8
extern struct sUnk0041af55 g_unk0x008f9cb8;

int FUN_00670cf0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00670e8f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00670ea9(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00670ec3(struct sUnk0041abfe* a, void** b);
int FUN_00670ee8(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00670f21(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
