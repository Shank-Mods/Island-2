#ifndef ZONEWAS_Z17WAS_H
#define ZONEWAS_Z17WAS_H

#include "unk00401a20.h"

struct sUnk007c54e0 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14[4];
	struct sUnk00401b8e* unk0x24[4];
	struct sUnk00401b8e* unk0x34[4];
	struct sUnk00401b8e* unk0x44[7];
	struct sUnk00401b8e* unk0x60;
	short unk0x64;
	short unk0x66;
	short unk0x68;
	short unk0x6a;
	short unk0x6c;
	short unk0x6e;
	float unk0x70;
	float unk0x74;
	float unk0x78;
	float unk0x7c;
	float unk0x80;
	float unk0x84;
	int unk0x88;
	int unk0x8c;
	int unk0x90;
	int unk0x94;
	int unk0x98;
	int unk0x9c;
	float unk0xa0[4];
	struct sUnk00401b8e* unk0xb0[4];
	float unk0xc0;
	float unk0xc4;
	unsigned short unk0xc8[4];
	unsigned short unk0xd0[4];
	float unk0xd8[4];
	float unk0xe8[4];
	unsigned char unk0xf8;
	char unk0xf9;
	short unk0xfa;
	float unk0xfc;
	float unk0x100;
	float unk0x104;
	float unk0x108;
	char unk0x10c;
	char unk0x10d;
	short unk0x10e;
	int unk0x110;
	int unk0x114;
	float unk0x118;
	int unk0x11c;
	float unk0x120[4];
	unsigned char unk0x130;
	unsigned char unk0x131;
	short unk0x132;
	int unk0x134;
	unsigned char unk0x138;
	char unk0x139;
	short unk0x13a;
	int unk0x13c;
	int unk0x140;
	int unk0x144;
	int unk0x148;
	int unk0x14c;
	int unk0x150;
};

// GLOBAL: ISLAND2 0x05d50c1c
extern int g_unk0x05d50c1c;
// GLOBAL: ISLAND2 0x05d50c20
extern int g_unk0x05d50c20;
// GLOBAL: ISLAND2 0x05d50c24
extern int g_unk0x05d50c24;
// GLOBAL: ISLAND2 0x0093c550
extern struct sUnk0041af55 g_unk0x0093c550;

int FUN_007c54e0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007c68da(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007c68f4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007c6930(struct sUnk0041abfe* a, void** b);
int FUN_007c6958(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007c6997(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007c6fc8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
