#ifndef MRHATES_Z28HAT_H
#define MRHATES_Z28HAT_H

#include "unk00401a20.h"

struct sUnk0055e350 {
	struct sUnk0041abfe unk0x00;
	char unk0x14;
	unsigned char unk0x15;
	short unk0x16;
};

// GLOBAL: ISLAND2 0x008ce8d8
extern struct sUnk0041af55 g_unk0x008ce8d8;

int FUN_0055e350(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055e36a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0055e384(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0055e3c0(struct sUnk0041abfe* a, void** b);
int FUN_0055e3e5(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0055e41e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0055e498(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
