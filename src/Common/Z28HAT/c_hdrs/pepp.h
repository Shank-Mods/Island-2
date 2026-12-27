#ifndef PEPP_Z28HAT_H
#define PEPP_Z28HAT_H

#include "unk00401a20.h"

struct sUnk00560900 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	struct Vector3 unk0x20;
	int unk0x2c;
};

// GLOBAL: ISLAND2 0x008cea80
extern struct sUnk0041af55 g_unk0x008cea80;

int FUN_00560900(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00560962(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00560a2d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00560a69(struct sUnk0041abfe* a, void** b);
int FUN_00560a8e(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00560ac7(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00560bb1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
