#ifndef PAGE_Z18MMP_H
#define PAGE_Z18MMP_H

#include "unk00401a20.h"

struct sUnk00659c60 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	int unk0x18;
	int unk0x1c;
	unsigned char unk0x20;
};

// GLOBAL: ISLAND2 0x008f64e0
extern struct sUnk0041af55 g_unk0x008f64e0;

int FUN_00659c60(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00659e5d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00659e77(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00659ec9(struct sUnk0041abfe* a, void** b);
int FUN_00659eee(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00659f27(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00659fde(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
