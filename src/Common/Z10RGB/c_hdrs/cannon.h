#ifndef CANNON_Z10RGB_H
#define CANNON_Z10RGB_H

#include "unk00401a20.h"

struct sUnk00537327;

struct sUnk005591fa {
	struct sUnk0041abfe unk0x00;
	struct Matrix4* unk0x14;
	int unk0x18;
	int unk0x1c;
	unsigned char unk0x20;
	int unk0x24;
	int unk0x28;
	int unk0x2c;
	int unk0x30;
	struct Vector3 unk0x34;
	struct Vector3 unk0x40;
	float unk0x4c;
	struct sUnk005598e3* unk0x50;
	struct sUnk00537327* unk0x54;
	struct Vector3 unk0x58;
	struct Vector3 unk0x64;
	int unk0x70;
	int unk0x74;
};

struct sUnk0055970f {
	int unk0x00;
	int unk0x04;
	struct Vector3 unk0x08;
};

struct sUnk005598e3 {
	struct sUnk00401b8e* unk0x00;
	int unk0x04;
};

// GLOBAL: ISLAND2 0x05d4d138
extern struct sUnk005598e3 g_unk0x05d4d138[13];
// GLOBAL: ISLAND2 0x05d4d1e0
extern int g_unk0x05d4d1e0;
// GLOBAL: ISLAND2 0x008ce298
extern struct sUnk0041af55 g_unk0x008ce298;

void FUN_00558d40(struct sUnk00401b8e* a);
void FUN_00558db0(struct sUnk005591fa* a);
void FUN_00558e27(struct sUnk00401b8e* a, struct sUnk005591fa* b, struct Vector3* c, struct Vector3* d, float e);
void FUN_00558f4f(struct sUnk00401b8e* a, struct sUnk005591fa* b, struct Vector3* c, struct Vector3* d, float e);
int FUN_00559059(struct sUnk00401b8e* a, struct sUnk005591fa* b, float* c, float* d);
int FUN_005591fa(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055965b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00559675(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005596b1(struct sUnk0041abfe* a, void** b);
int FUN_005596d6(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0055970f(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00559865(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00559895(struct sUnk00401b8e* a);
struct sUnk005598e3* FUN_005598e3(struct sUnk00401b8e* a);

#endif
