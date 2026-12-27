#ifndef JERRYCAN_Z22BIP_H
#define JERRYCAN_Z22BIP_H

#include "unk00401a20.h"

struct sUnk007222f0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
};

// GLOBAL: ISLAND2 0x0090d3b0
extern struct sUnk0041af55 g_unk0x0090d3b0;

int FUN_007222f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00722382(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0072239c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007223d8(struct sUnk0041abfe* a, void** b);
int FUN_007223fd(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00722436(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007224ba(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
