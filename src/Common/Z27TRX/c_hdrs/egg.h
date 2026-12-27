#ifndef EGG_Z27TRX_H
#define EGG_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a51c0 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	struct Vector3 unk0x18;
	struct Vector3* unk0x24;
	struct sUnk00425a90* unk0x28;
	struct sUnk00425a90* unk0x2c;
	struct sUnk00425a90* unk0x30;
	int unk0x34;
	float unk0x38;
	float unk0x3c;
};

struct sUnk006a5466 {
	struct sUnk00425a90* unk0x00;
	struct sUnk00425a90* unk0x04;
	struct sUnk00425a90* unk0x08;
	struct Vector3* unk0x0c;
};

// GLOBAL: ISLAND2 0x008fdf30
extern struct sUnk0041af55 g_unk0x008fdf30;

int FUN_006a51c0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a5341(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a535b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
void FUN_006a5375(struct sUnk00401b8e* a);
int FUN_006a5408(struct sUnk0041abfe* a, void** b);
int FUN_006a542d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a5466(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
