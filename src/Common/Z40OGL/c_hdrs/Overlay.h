#ifndef OVERLAY_Z40OGL_H
#define OVERLAY_Z40OGL_H

#include "unk00401a20.h"

struct sUnk00779e5a {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x0091ba20
extern struct sUnk0041af55 g_unk0x0091ba20;
// The distance at which one of the parts is taken, squared.
// GLOBAL: ISLAND2 0x0091ba38
extern float g_unk0x0091ba38;
// The particles that all of them share.
// GLOBAL: ISLAND2 0x0091ba3c
extern int g_unk0x0091ba3c;
// GLOBAL: ISLAND2 0x05d509a4
extern float g_unk0x05d509a4;

void FUN_00779c40();
void FUN_00779c90();
void FUN_00779e55();
int FUN_00779e5a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0077a308(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077a322(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0077a35e(struct sUnk0041abfe* a, void** b);
int FUN_0077a383(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0077a3bc(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077a4c4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
