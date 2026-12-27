#ifndef PARA_Z38PAR_H
#define PARA_Z38PAR_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk006d84b2 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18; // how far the parachute is open
};

// GLOBAL: ISLAND2 0x00901ba0
extern struct sUnk0041af55 g_unk0x00901ba0;

// The corners of the shadow, from FUN_00429a10.
// GLOBAL: ISLAND2 0x05d4e3b0
extern struct Vector3 g_unk0x05d4e3b0[5];
// Whether the shadow is drawn.
// GLOBAL: ISLAND2 0x05d4e3ec
extern int g_unk0x05d4e3ec;

void FUN_006d83f0(struct Matrix4* a);
int FUN_006d84b2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006d84c5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006d84d8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006d8646(struct sUnk0041abfe* a, void** b);
int FUN_006d8664(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006d868c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006d8702(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
