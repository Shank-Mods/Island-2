#ifndef FLYING_Z28HAT_H
#define FLYING_Z28HAT_H

#include "unk00401a20.h"

struct sUnk0055b840 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
};

// GLOBAL: ISLAND2 0x008ce690
extern struct sUnk0041af55 g_unk0x008ce690;

int FUN_0055b840(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055b9e4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0055b9fe(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0055ba3a(struct sUnk0041abfe* a, void** b);
int FUN_0055ba5f(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0055ba98(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0055bb90(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
