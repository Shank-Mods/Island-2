#ifndef BRICKST_Z42BRP_H
#define BRICKST_Z42BRP_H

#include "unk00401a20.h"

struct sUnk007d4670 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14[2];
	float unk0x2c[2];
	struct Vector3 unk0x34;
	int unk0x40;
	float unk0x44;
	int unk0x48;
	float unk0x4c;
	int unk0x50;
	int unk0x54;
	int unk0x58;
	unsigned char unk0x5c;
	char unk0x5d;
	short unk0x5e;
};

// GLOBAL: ISLAND2 0x05d50d78
extern int g_unk0x05d50d78;
// GLOBAL: ISLAND2 0x05d50d80
extern struct Matrix4 g_unk0x05d50d80;
// GLOBAL: ISLAND2 0x05d50dc0
extern int g_unk0x05d50dc0;
// GLOBAL: ISLAND2 0x05d50dc4
extern int g_unk0x05d50dc4;
// GLOBAL: ISLAND2 0x05d50dc8
extern int g_unk0x05d50dc8;
// GLOBAL: ISLAND2 0x0093e0e0
extern struct sUnk0041af55 g_unk0x0093e0e0;

int FUN_007d4670(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007d4bc6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007d4be0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007d4c1c(struct sUnk0041abfe* a, void** b);
int FUN_007d4c41(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007d4c7a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007d51e6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
