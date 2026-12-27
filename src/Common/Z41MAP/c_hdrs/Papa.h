#ifndef PAPA_Z41MAP_H
#define PAPA_Z41MAP_H

#include "unk00401a20.h"

struct sUnk0070daa0 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

struct sUnk0070db99 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	struct Vector3 unk0x24;
	float unk0x30;
	float unk0x34;
	struct Matrix4 unk0x38;
	int unk0x78;
	int unk0x7c;
	int unk0x80;
	int unk0x84;
	int unk0x88;
	float unk0x8c;
	int unk0x90;
	int unk0x94;
	struct sUnk0070daa0 unk0x98[4];
	float unk0xc8;
	int unk0xcc;
	int unk0xd0;
	struct sUnk00401b8e** unk0xd4;
};

struct sUnk0070eae0 {
	struct sUnk00401b8e** unk0x00;
};

// GLOBAL: ISLAND2 0x05d50270
extern struct sUnk0070db99* g_unk0x05d50270;
// GLOBAL: ISLAND2 0x05d50274
extern float g_unk0x05d50274;
// GLOBAL: ISLAND2 0x05d50278
extern int g_unk0x05d50278;
// GLOBAL: ISLAND2 0x00909d18
extern int g_unk0x00909d18[5];
// GLOBAL: ISLAND2 0x00909d30
extern struct Vector3 g_unk0x00909d30;
// GLOBAL: ISLAND2 0x00909d3c
extern float g_unk0x00909d3c;
// GLOBAL: ISLAND2 0x00909d00
extern struct sUnk0041af55 g_unk0x00909d00;

void FUN_0070daa0(struct sUnk0070db99* a);
int FUN_0070db99(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0070e5bb(int a);
int FUN_0070e68b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0070e6a5(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0070ea7f(struct sUnk0041abfe* a, void** b);
int FUN_0070eaa4(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0070eae0(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0070eca8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0070ecd8();
int FUN_0070ece2();

#endif
