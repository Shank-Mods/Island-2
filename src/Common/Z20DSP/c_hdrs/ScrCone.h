#ifndef SCRCONE_Z20DSP_H
#define SCRCONE_Z20DSP_H

#include "unk00401a20.h"

struct sUnk00671000 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14;
	struct sUnk00401b8e* unk0x18;
	float unk0x1c;
	float unk0x20; // the square of unk0x1c
	float unk0x24;
	float unk0x28; // the square of unk0x24
	int unk0x2c;
	float unk0x30;
	float unk0x34;
	float unk0x38;
	int unk0x3c;
};

// What FUN_006714c4 makes it from.
struct sUnk006714c4 {
	struct sUnk00401b8e* unk0x00;
};

// GLOBAL: ISLAND2 0x008f9d08
extern struct sUnk0041af55 g_unk0x008f9d08;

int FUN_00671000(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00671432(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0067144c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00671466(struct sUnk0041abfe* a, void** b);
int FUN_0067148b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006714c4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
