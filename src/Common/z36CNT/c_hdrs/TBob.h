#ifndef TBOB_Z36CNT_H
#define TBOB_Z36CNT_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk006d2252 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	float unk0x20;
};

// GLOBAL: ISLAND2 0x009007b8
extern struct sUnk0041af55 g_unk0x009007b8;
// GLOBAL: ISLAND2 0x05d4e2dc
extern int g_unk0x05d4e2dc;

void FUN_006d2210(int a);
int FUN_006d2252(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006d2532(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006d254c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006d2588(struct sUnk0041abfe* a, void** b);
int FUN_006d25ad(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006d25e6(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006d2688(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
