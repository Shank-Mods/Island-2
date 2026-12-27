#ifndef PEPPER_Z41MAP_H
#define PEPPER_Z41MAP_H

#include "unk00401a20.h"

struct sUnk00710c3e;

struct sUnk00711d62 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct sUnk00710c3e* unk0x1c;
	float unk0x20;
};

// GLOBAL: ISLAND2 0x05d5033c
extern struct sUnk00711d62* g_unk0x05d5033c;
// GLOBAL: ISLAND2 0x0090a1e8
extern struct Vector3 g_unk0x0090a1e8[2];
// GLOBAL: ISLAND2 0x0090a200
extern struct Vector3 g_unk0x0090a200[2];
// GLOBAL: ISLAND2 0x0090a1d0
extern struct sUnk0041af55 g_unk0x0090a1d0;

void FUN_00711a20(struct Matrix4* a, int b, int c);
void FUN_00711b8c(struct sUnk00710c3e* a, int b);
struct sUnk00710c3e* FUN_00711cd6(int a, void* b, void* c);
int FUN_00711d62(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007122ec(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00712306(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00712342(struct sUnk0041abfe* a, void** b);
int FUN_00712367(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007123a0(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0071246d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
