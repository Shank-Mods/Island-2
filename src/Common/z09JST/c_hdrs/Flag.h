#ifndef FLAG_Z09JST_H
#define FLAG_Z09JST_H

#include "unk00401a20.h"

struct sUnk005d2d10 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008ded30
extern struct sUnk0041af55 g_unk0x008ded30;

int FUN_005d2d10(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005d2d48(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005d2d62(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005d2d9e(struct sUnk0041abfe* a, void** b);
int FUN_005d2dc3(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005d2dfc(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005d2e76(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
