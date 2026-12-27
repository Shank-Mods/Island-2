#ifndef PEPSWITC_Z50LTC_H
#define PEPSWITC_Z50LTC_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk0081ee60 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	unsigned char unk0x20;
};

// GLOBAL: ISLAND2 0x0094cab8
extern struct sUnk0041af55 g_unk0x0094cab8;

int FUN_0081ee60(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0081eec8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0081ef0d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0081ef9d(struct sUnk0041abfe* a, void** b);
int FUN_0081efc2(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0081effb(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0081f099(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
