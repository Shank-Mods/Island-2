#ifndef RECOVER_Z22BIP_H
#define RECOVER_Z22BIP_H

#include "unk00401a20.h"

struct sUnk00724750 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct Vector3 unk0x1c;
	struct Vector3 unk0x28;
	int unk0x34;
	float unk0x38;
	float unk0x3c;
};

// GLOBAL: ISLAND2 0x05d50818
extern struct Vector3 g_unk0x05d50818;
// GLOBAL: ISLAND2 0x05d50828
extern struct Vector3 g_unk0x05d50828;
// GLOBAL: ISLAND2 0x05d50834
extern float g_unk0x05d50834;
// GLOBAL: ISLAND2 0x05d50838
extern float g_unk0x05d50838;
// GLOBAL: ISLAND2 0x0090d6d8
extern struct sUnk0041af55 g_unk0x0090d6d8;

int FUN_00724750(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00724a43(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00724a5d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00724a99(struct sUnk0041abfe* a, void** b);
int FUN_00724abe(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00724af7(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00724b7b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
