#ifndef BIRD_Z38PAR_H
#define BIRD_Z38PAR_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk006d7940 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	int unk0x28;
};

// GLOBAL: ISLAND2 0x00901ab0
extern struct sUnk0041af55 g_unk0x00901ab0;

int FUN_006d7940(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006d7e54(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006d7e67(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006d7e92(struct sUnk0041abfe* a, void** b);
int FUN_006d7eb0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006d7ed8(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006d7fb2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
