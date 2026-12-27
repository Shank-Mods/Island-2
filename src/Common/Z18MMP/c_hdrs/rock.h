#ifndef ROCK_Z18MMP_H
#define ROCK_Z18MMP_H

#include "unk00401a20.h"

struct sUnk006598d0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	float unk0x18;
	struct Vector3 unk0x1c;
	unsigned char unk0x28;
};

// GLOBAL: ISLAND2 0x008f6490
extern struct sUnk0041af55 g_unk0x008f6490;

int FUN_006598d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00659abe(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00659ad8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00659b14(struct sUnk0041abfe* a, void** b);
int FUN_00659b39(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00659b72(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00659c21(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
