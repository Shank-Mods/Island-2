#ifndef BALLOON_Z38PAR_H
#define BALLOON_Z38PAR_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk006d7fe0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18; // 1 on the way up
};

// GLOBAL: ISLAND2 0x00901b00
extern struct sUnk0041af55 g_unk0x00901b00;

int FUN_006d7fe0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006d80ca(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006d80dd(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006d8108(struct sUnk0041abfe* a, void** b);
int FUN_006d8126(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006d814e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006d81ba(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
