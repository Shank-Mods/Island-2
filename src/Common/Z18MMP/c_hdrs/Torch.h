#ifndef TORCH_Z18MMP_H
#define TORCH_Z18MMP_H

#include "unk00401a20.h"

struct sUnk00658c90 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x008f62d8
extern struct sUnk0041af55 g_unk0x008f62d8;

int FUN_00658c90(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00658ec4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00658ede(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00658f1a(struct sUnk0041abfe* a, void** b);
int FUN_00658f3f(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00658f78(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0065901e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
