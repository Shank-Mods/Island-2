#ifndef Z02LGI_MEETPEPP_H
#define Z02LGI_MEETPEPP_H

#include "unk00401a20.h"

struct sUnk004cb3f9 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	short unk0x18;
	short unk0x1a;
	short unk0x1c;
	short unk0x1e;
	short unk0x20;
	short unk0x22;
	int unk0x24;
};

struct sUnk004cb3f9Data {
	int unk0x00;
	short unk0x04;
	short unk0x06;
	short unk0x08;
	short unk0x0a;
	short unk0x0c;
	short unk0x0e;
};

// GLOBAL: ISLAND2 0x008b9d20
extern struct sUnk0041af55 g_unk0x008b9d20;

int FUN_004cb050(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004cb345(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cb35f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004cb39b(struct sUnk0041abfe* a, void** b);
int FUN_004cb3c0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cb3f9(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cb4d2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
