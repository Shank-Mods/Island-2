#ifndef PLANET_Z41MAP_H
#define PLANET_Z41MAP_H

#include "unk00401a20.h"

struct sUnk00710130 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x05d50328
extern float g_unk0x05d50328;
// GLOBAL: ISLAND2 0x00909ff8
extern struct sUnk0041af55 g_unk0x00909ff8;

int FUN_00710130(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0071014a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00710164(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007102b1(struct sUnk0041abfe* a, void** b);
int FUN_007102d6(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0071030f(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00710393(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
