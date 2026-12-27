#ifndef TOPPING_Z41MAP_H
#define TOPPING_Z41MAP_H

#include "unk00401a20.h"

struct sUnk00710c3e {
	int unk0x00;
	int unk0x04;
	int unk0x08;
	int unk0x0c;
	float unk0x10;
	void* unk0x14;
	void* unk0x18;
	struct Matrix4 unk0x1c;
	struct Vector3 unk0x5c;
	float unk0x68;
	int unk0x6c;
};

struct sUnk00710d76 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct sUnk00710c3e unk0x1c[10];
};

// GLOBAL: ISLAND2 0x05d50330
extern struct sUnk00710d76* g_unk0x05d50330;
// GLOBAL: ISLAND2 0x05d50334
extern int g_unk0x05d50334;
// GLOBAL: ISLAND2 0x0090a0d8
extern struct Matrix4 g_unk0x0090a0d8;
// GLOBAL: ISLAND2 0x0090a0c0
extern struct sUnk0041af55 g_unk0x0090a0c0;

void FUN_00710bc0(struct Vector3* a);
void FUN_00710c3e(struct sUnk00710c3e* a, struct Vector3* b);
int FUN_00710d76(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00711511(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0071152b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007115b9(struct sUnk0041abfe* a, void** b);
int FUN_007115de(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0071161a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007116f4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
