#ifndef PEPWAS_Z17WAS_H
#define PEPWAS_Z17WAS_H

#include "unk00401a20.h"

struct sUnk007c7010 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	unsigned char unk0x18;
	char unk0x19;
	unsigned char unk0x1a;
	unsigned char unk0x1b;
	unsigned char unk0x1c;
	unsigned char unk0x1d;
	short unk0x1e;
	int unk0x20;
};

// GLOBAL: ISLAND2 0x0093c600
extern int g_unk0x0093c600;
// GLOBAL: ISLAND2 0x05d50c28
extern int g_unk0x05d50c28;
// GLOBAL: ISLAND2 0x05d50c2c
extern int g_unk0x05d50c2c;
// GLOBAL: ISLAND2 0x0093c5e8
extern struct sUnk0041af55 g_unk0x0093c5e8;

int FUN_007c7010(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007c74d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007c74ea(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007c7526(struct sUnk0041abfe* a, void** b);
int FUN_007c754b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007c7584(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007c766c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
