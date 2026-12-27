#ifndef PILLAR_Z18MMP_H
#define PILLAR_Z18MMP_H

#include "unk00401a20.h"

struct sUnk00659575 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x008f6440
extern struct sUnk0041af55 g_unk0x008f6440;

void FUN_006594e0(float* a);
int FUN_00659575(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00659759(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00659773(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006597af(struct sUnk0041abfe* a, void** b);
int FUN_006597d4(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0065980d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0065989b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
