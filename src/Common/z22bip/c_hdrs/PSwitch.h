#ifndef PSWITCH_Z22BIP_H
#define PSWITCH_Z22BIP_H

#include "unk00401a20.h"

struct sUnk00724bb0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x0090d728
extern struct sUnk0041af55 g_unk0x0090d728;

int FUN_00724bb0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00724bfa(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00724c14(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00724c2b(struct sUnk0041abfe* a, void** b);
int FUN_00724c50(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00724c89(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00724d12(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
