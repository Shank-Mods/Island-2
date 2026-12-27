#ifndef ASTEROID_Z40APO_H
#define ASTEROID_Z40APO_H

#include "unk00401a20.h"
#include "unk00421f40.h"
#include "vector.h"

struct sUnk006fc010 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// An asteroid that turns.
struct sUnk05d4fdf8 {
	struct sUnk00401b8e* unk0x00;
	struct Vector3 unk0x04; // how fast it turns
};

// GLOBAL: ISLAND2 0x009078a8
extern struct sUnk0041af55 g_unk0x009078a8;
// The small ones and the large ones.
// GLOBAL: ISLAND2 0x05d4fdf8
extern struct sUnk05d4fdf8 g_unk0x05d4fdf8[6];
// GLOBAL: ISLAND2 0x05d4ff98
extern struct sUnk05d4fdf8 g_unk0x05d4ff98[8];

int FUN_006fc010(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006fc254(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006fc267(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006fc292(struct sUnk0041abfe* a, void** b);
int FUN_006fc2b0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006fc2d8(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006fc515(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
