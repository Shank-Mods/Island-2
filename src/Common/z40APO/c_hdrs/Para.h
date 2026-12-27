#ifndef PARA_Z40APO_H
#define PARA_Z40APO_H

#include "unk00401a20.h"
#include "unk00421f40.h"
#include "vector.h"

struct sUnk006fd912 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18; // how far the parachute is open
};

// GLOBAL: ISLAND2 0x009079f0
extern struct sUnk0041af55 g_unk0x009079f0;
// Whether the shadow is drawn.
// GLOBAL: ISLAND2 0x05d50190
extern int g_unk0x05d50190;
// The corners of the shadow, from FUN_00429a10.
// GLOBAL: ISLAND2 0x05d50218
extern struct Vector3 g_unk0x05d50218[5];

void FUN_006fd850(struct Matrix4* a);
int FUN_006fd912(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006fd925(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006fd938(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006fdac8(struct sUnk0041abfe* a, void** b);
int FUN_006fdae6(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006fdb0e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006fdb84(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
