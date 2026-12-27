#ifndef MUMMY_Z18MMP_H
#define MUMMY_Z18MMP_H

#include "unk00401a20.h"

struct sUnk0065a5a0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct Vector3 unk0x18;
	struct Vector3 unk0x24;
	int unk0x30;
	int unk0x34;
};

// GLOBAL: ISLAND2 0x008f6598
extern struct sUnk0041af55 g_unk0x008f6598;

int FUN_0065a5a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0065a972(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0065a98c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0065a9c8(struct sUnk0041abfe* a, void** b);
int FUN_0065a9ed(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0065aa26(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0065ab4d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
