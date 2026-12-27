#ifndef SAUCER_Z20DSP_H
#define SAUCER_Z20DSP_H

#include "unk00401a20.h"

struct sUnk006715d0 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	struct Vector3 unk0x20;
	float unk0x2c;
	float unk0x30;
	int unk0x34; // whether it makes a sound
	float unk0x38;
	float unk0x3c;
	float unk0x40;
};

// What FUN_006717f6 makes it from.
struct sUnk006717f6 {
	int unk0x00;
	struct Vector3 unk0x04;
	float unk0x10;
};

// GLOBAL: ISLAND2 0x008f9d58
extern struct sUnk0041af55 g_unk0x008f9d58;

int FUN_006715d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00671764(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0067177e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00671798(struct sUnk0041abfe* a, void** b);
int FUN_006717bd(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006717f6(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
