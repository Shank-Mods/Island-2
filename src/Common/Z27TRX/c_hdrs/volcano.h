#ifndef VOLCANO_Z27TRX_H
#define VOLCANO_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a584f {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x05d4e1b4
extern struct sUnk00401b8e* g_unk0x05d4e1b4;
// GLOBAL: ISLAND2 0x008fdfd0
extern struct sUnk0041af55 g_unk0x008fdfd0;

void FUN_006a5840();
int FUN_006a584f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a5a30(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a5a4a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a5a64(struct sUnk0041abfe* a, void** b);
int FUN_006a5a89(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a5ac2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
