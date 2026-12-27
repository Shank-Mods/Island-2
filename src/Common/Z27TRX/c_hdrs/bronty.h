#ifndef BRONTY_Z27TRX_H
#define BRONTY_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a5f50 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14;
	int unk0x18;
};

struct sUnk006a60f5 {
	struct sUnk00401b8e* unk0x00;
};

// GLOBAL: ISLAND2 0x008fe070
extern struct sUnk0041af55 g_unk0x008fe070;

int FUN_006a5f50(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a6063(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a607d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a6097(struct sUnk0041abfe* a, void** b);
int FUN_006a60bc(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a60f5(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
