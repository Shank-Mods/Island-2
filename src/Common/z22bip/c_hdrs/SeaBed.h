#ifndef SEABED_Z22BIP_H
#define SEABED_Z22BIP_H

#include "unk00401a20.h"

struct sUnk007245c0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x0090d688
extern struct sUnk0041af55 g_unk0x0090d688;

int FUN_007245c0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007245da(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007245f4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0072463d(struct sUnk0041abfe* a, void** b);
int FUN_00724662(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0072469b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00724715(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
