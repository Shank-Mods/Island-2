#ifndef MAMA_Z41MAP_H
#define MAMA_Z41MAP_H

#include "unk00401a20.h"

struct sUnk00711730 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct Vector3 unk0x1c;
};

// GLOBAL: ISLAND2 0x05d50338
extern struct sUnk00711730* g_unk0x05d50338;
// GLOBAL: ISLAND2 0x0090a180
extern struct sUnk0041af55 g_unk0x0090a180;

int FUN_00711730(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00711824(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0071183e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007118c1(struct sUnk0041abfe* a, void** b);
int FUN_007118e6(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0071191f(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007119e2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
