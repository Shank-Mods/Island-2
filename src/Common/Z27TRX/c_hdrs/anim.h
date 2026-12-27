#ifndef ANIM_Z27TRX_H
#define ANIM_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a6410 {
	struct sUnk0041abfe unk0x00;
	char unk0x14;
	char unk0x15;
	short unk0x16;
};

struct sUnk006a655b {
	int unk0x00;
};

// GLOBAL: ISLAND2 0x008fe110
extern struct sUnk0041af55 g_unk0x008fe110;

int FUN_006a6410(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a64c9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a64e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a64fd(struct sUnk0041abfe* a, void** b);
int FUN_006a6522(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a655b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
