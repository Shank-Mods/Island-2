#ifndef CSPLANE_Z22BIP_H
#define CSPLANE_Z22BIP_H

#include "unk00401a20.h"

struct sUnk007224f0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	float unk0x28;
	float unk0x2c;
	int unk0x30;
	int unk0x34;
	int unk0x38;
	int unk0x3c[50];
};

// GLOBAL: ISLAND2 0x0090d400
extern struct sUnk0041af55 g_unk0x0090d400;

int FUN_007224f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007227d9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007227f3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0072282f(struct sUnk0041abfe* a, void** b);
int FUN_00722854(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00722890(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0072295d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
