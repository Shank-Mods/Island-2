#ifndef ANIMS_Z09JST_H
#define ANIMS_Z09JST_H

#include "unk00401a20.h"

struct sUnk005d2b00 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008dece0
extern struct sUnk0041af55 g_unk0x008dece0;

int FUN_005d2b00(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005d2b8d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005d2ba7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005d2be3(struct sUnk0041abfe* a, void** b);
int FUN_005d2c08(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005d2c41(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005d2cbb(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
