#ifndef Z02LGI_SPIN_H
#define Z02LGI_SPIN_H

#include "unk00401a20.h"

struct sUnk00457f90 {
	struct sUnk0041abfe unk0x00;
	short unk0x14;
	short unk0x16;
	int unk0x18;
	float unk0x1c;
};

struct sUnk00458242 {
	short unk0x00;
	short unk0x02;
	float unk0x04;
};

// GLOBAL: ISLAND2 0x008a9598
extern struct sUnk0041af55 g_unk0x008a9598;

int FUN_00457f90(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0045818e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004581a8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004581e4(struct sUnk0041abfe* a, void** b);
int FUN_00458209(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00458242(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004582e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
