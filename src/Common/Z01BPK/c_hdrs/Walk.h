#ifndef WALK_Z01BPK_H
#define WALK_Z01BPK_H

#include "unk00401a20.h"

struct sUnk007ed740 {
	struct sUnk0041abfe unk0x00;
	char unk0x14;
	unsigned char unk0x15;
	unsigned char unk0x16;
	unsigned char unk0x17;
};

// GLOBAL: ISLAND2 0x00942b98
extern struct sUnk0041af55 g_unk0x00942b98;

int FUN_007ed740(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007ed9ef(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007eda09(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007eda45(struct sUnk0041abfe* a, void** b);
int FUN_007eda6a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007edaa3(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007edb36(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
