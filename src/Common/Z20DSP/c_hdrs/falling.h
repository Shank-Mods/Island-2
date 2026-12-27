#ifndef FALLING_Z20DSP_H
#define FALLING_Z20DSP_H

#include "unk00401a20.h"

struct sUnk0066fbb0 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	struct Vector3 unk0x1c;
	int unk0x28;
	float unk0x2c;
	float unk0x30;
};

// What FUN_0066feae gets. No code uses it.
struct sUnk0066feae {
};

// GLOBAL: ISLAND2 0x008f9b78
extern struct sUnk0041af55 g_unk0x008f9b78;

int FUN_0066fbb0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0066fe1c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0066fe36(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0066fe50(struct sUnk0041abfe* a, void** b);
int FUN_0066fe75(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0066feae(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_0066ffd9(struct sUnk00401b8e* a);

#endif
