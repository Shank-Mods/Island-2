#ifndef MONKEY_Z22BIP_H
#define MONKEY_Z22BIP_H

#include "unk00401a20.h"

struct sUnk00723950 {
	struct Matrix4 unk0x00;
	struct Vector3 unk0x40;
	float unk0x4c;
	int unk0x50;
	unsigned char unk0x54;
	char unk0x55;
	short unk0x56;
};

struct sUnk00723dc3 {
	struct sUnk0041abfe unk0x00;
	void* unk0x14;
	void* unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	struct sUnk00723950 unk0x28[10];
	unsigned int unk0x398;
	unsigned char unk0x39c;
	char unk0x39d;
	short unk0x39e;
};

struct sUnk0072448b {
	int unk0x00;
	int unk0x04;
	int unk0x08;
	void* unk0x0c;
	void* unk0x10;
};

// GLOBAL: ISLAND2 0x0090d638
extern struct sUnk0041af55 g_unk0x0090d638;

void FUN_00723950(struct sUnk00723dc3* a);
void FUN_00723c4e(struct sUnk00723dc3* a, struct sUnk00401b8e* b);
int FUN_00723dc3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00724062(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0072407c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0072442a(struct sUnk0041abfe* a, void** b);
int FUN_0072444f(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0072448b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
