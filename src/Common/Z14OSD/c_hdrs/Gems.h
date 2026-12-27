#ifndef GEMS_Z14OSD_H
#define GEMS_Z14OSD_H

#include "unk00401a20.h"

struct sUnk00600c50 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18; // particles
	int unk0x1c;
};

// GLOBAL: ISLAND2 0x008e7998
extern struct sUnk0041af55 g_unk0x008e7998;
// The distance at which a gem is taken.
// GLOBAL: ISLAND2 0x008e79b0
extern float g_unk0x008e79b0;
// The particles that all gems share.
// GLOBAL: ISLAND2 0x008e79b4
extern int g_unk0x008e79b4;

int FUN_00600c50(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00600d7c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00600d96(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00600dd2(struct sUnk0041abfe* a, void** b);
int FUN_00600df7(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00600e30(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00600f77(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
