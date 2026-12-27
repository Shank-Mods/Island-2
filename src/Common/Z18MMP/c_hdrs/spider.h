#ifndef SPIDER_Z18MMP_H
#define SPIDER_Z18MMP_H

#include "unk00401a20.h"

struct sUnk006589e0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x008f6288
extern struct sUnk0041af55 g_unk0x008f6288;

int FUN_006589e0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00658b0b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00658b25(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00658b61(struct sUnk0041abfe* a, void** b);
int FUN_00658b86(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00658bbf(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00658c56(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
