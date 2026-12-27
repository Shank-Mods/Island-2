#ifndef PEPSWITC_Z13CAI_H
#define PEPSWITC_Z13CAI_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk005f4970 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	int unk0x18;
	unsigned char unk0x1c;
};

struct sUnk005f4b34 {
	int unk0x00;
};

// GLOBAL: ISLAND2 0x008e5088
extern struct sUnk0041af55 g_unk0x008e5088;

int FUN_005f4970(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005f4a49(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005f4a95(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005f4ad1(struct sUnk0041abfe* a, void** b);
int FUN_005f4af6(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005f4b34(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005f4bcf(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
