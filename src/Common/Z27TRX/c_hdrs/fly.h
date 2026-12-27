#ifndef FLY_Z27TRX_H
#define FLY_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a61a0 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	int unk0x20;
	float unk0x24;
	float unk0x28;
	float unk0x2c;
	float unk0x30;
	float unk0x34;
	float unk0x38;
	int unk0x3c;
	int unk0x40;
	float unk0x44;
	int unk0x48;
};

struct sUnk006a6268 {
	float unk0x00;
};

// GLOBAL: ISLAND2 0x008fe0c0
extern struct sUnk0041af55 g_unk0x008fe0c0;

int FUN_006a61a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a61d6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a61f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a620a(struct sUnk0041abfe* a, void** b);
int FUN_006a622f(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a6268(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_006a6388(struct sUnk00401b8e* a);

#endif
