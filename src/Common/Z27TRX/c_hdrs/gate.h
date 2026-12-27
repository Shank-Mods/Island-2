#ifndef GATE_Z27TRX_H
#define GATE_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a4fd0 {
	struct sUnk0041abfe unk0x00;
	struct Matrix4* unk0x14;
	struct Matrix4* unk0x18;
	float unk0x1c;
};

// GLOBAL: ISLAND2 0x008fdee0
extern struct sUnk0041af55 g_unk0x008fdee0;

int FUN_006a4fd0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a5071(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a508b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a50a5(struct sUnk0041abfe* a, void** b);
int FUN_006a50ca(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a5103(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
