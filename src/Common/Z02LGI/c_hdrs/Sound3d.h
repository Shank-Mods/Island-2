#ifndef Z02LGI_SOUND3D_H
#define Z02LGI_SOUND3D_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk004d2e09 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	int unk0x1c;
	struct Vector3 unk0x20;
	int unk0x2c;
	int unk0x30;
	int unk0x34;
};

// GLOBAL: ISLAND2 0x008ba2a0
extern struct sUnk0041af55 g_unk0x008ba2a0;

int FUN_004d2d60(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d2d7a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d2d94(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d2dab(struct sUnk0041abfe* a, void** b);
int FUN_004d2dd0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d2e09(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d2eda(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
