#ifndef CONTROL_Z07CSI_H
#define CONTROL_Z07CSI_H

#include "unk00401a20.h"

struct sUnk004df8c0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18; // where to stand after dismounting
};

// GLOBAL: ISLAND2 0x008bacd0
extern struct sUnk0041af55 g_unk0x008bacd0;

int FUN_004df8c0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004df946(struct sUnk00401b8e* a, struct Vector3* b, float c, int d);
int FUN_004dfd6e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004e038a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004e03c6(struct sUnk0041abfe* a, void** b);
int FUN_004e03eb(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004e0429(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004e04af(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
