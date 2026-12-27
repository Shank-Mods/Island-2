#ifndef RIVER_Z22BIP_H
#define RIVER_Z22BIP_H

#include "unk00401a20.h"

struct sUnk007229a0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x0090d458
extern struct sUnk0041af55 g_unk0x0090d458;

int FUN_007229a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00722a4a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00722a64(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00722adf(struct sUnk0041abfe* a, void** b);
int FUN_00722b04(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00722b3d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00722c00(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
