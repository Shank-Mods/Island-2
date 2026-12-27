#ifndef PEPPHIT_Z10RGB_H
#define PEPPHIT_Z10RGB_H

#include "unk00401a20.h"
#include "unk00424c90.h"

struct sUnk00557882 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	short unk0x18;
	short unk0x1a;
	int unk0x1c;
	struct Vector3 unk0x20;
	struct sUnk00424c9c unk0x2c;
};

// GLOBAL: ISLAND2 0x05d4d0d0
extern int g_unk0x05d4d0d0;
// GLOBAL: ISLAND2 0x008cdfe8
extern struct sUnk0041af55 g_unk0x008cdfe8;

void FUN_005574f0(struct sUnk00557882* a);
void FUN_005577a2(struct sUnk00557882* a);
void FUN_005577c1(struct sUnk00557882* a);
void FUN_0055783f(struct sUnk00557882* a);
int FUN_00557882(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00557929(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00557943(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0055797f(struct sUnk0041abfe* a, void** b);
int FUN_005579a4(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005579dd(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00557ab5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
