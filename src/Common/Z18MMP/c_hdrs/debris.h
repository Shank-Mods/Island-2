#ifndef DEBRIS_Z18MMP_H
#define DEBRIS_Z18MMP_H

#include "unk00401a20.h"

struct sUnk00659220 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008f63f0
extern struct sUnk0041af55 g_unk0x008f63f0;

int FUN_00659220(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00659377(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00659391(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006593cd(struct sUnk0041abfe* a, void** b);
int FUN_006593f2(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0065942b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006594a5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
