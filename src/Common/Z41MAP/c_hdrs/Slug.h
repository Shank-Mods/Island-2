#ifndef SLUG_Z41MAP_H
#define SLUG_Z41MAP_H

#include "unk00401a20.h"

struct sUnk0071076e {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct Vector3 unk0x1c;
	float unk0x28;
	float unk0x2c;
	int unk0x30;
	struct sUnk00401b8e* unk0x34;
	int unk0x38;
};

// GLOBAL: ISLAND2 0x0090a060
extern struct Vector3 g_unk0x0090a060;
// GLOBAL: ISLAND2 0x0090a07c
extern float g_unk0x0090a07c;
// GLOBAL: ISLAND2 0x0090a080
extern float g_unk0x0090a080;
// GLOBAL: ISLAND2 0x05d5032c
extern struct sUnk0071076e* g_unk0x05d5032c;
// GLOBAL: ISLAND2 0x0090a048
extern struct sUnk0041af55 g_unk0x0090a048;

void FUN_007103d0(struct Matrix4* a, float b, float c, struct Vector3* d);
int FUN_007106a7(struct Vector3* a);
int FUN_0071076e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007109ae(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007109c8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00710a41(struct sUnk0041abfe* a, void** b);
int FUN_00710a66(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00710a9f(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00710b8d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
