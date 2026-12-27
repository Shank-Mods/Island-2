#ifndef PROP_Z22BIP_H
#define PROP_Z22BIP_H

#include "unk00401a20.h"

struct sUnk00721ad0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct Vector3* unk0x1c;
	struct Vector3* unk0x20;
	struct Matrix4* unk0x24;
	struct sUnk00401b8e** unk0x28;
};

struct sUnk00721ce2 {
	int unk0x00;
	struct Vector3* unk0x04;
	struct Vector3* unk0x08;
	struct sUnk00401b8e** unk0x0c;
	struct Matrix4* unk0x10;
};

struct sUnk00721dc7 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

struct sUnk00721f70 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

struct sUnk00722119 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
};

struct sUnk00722205 {
	int unk0x00;
};

// GLOBAL: ISLAND2 0x0090d280
extern struct sUnk0041af55 g_unk0x0090d280;
// GLOBAL: ISLAND2 0x0090d298
extern struct sUnk0041af55 g_unk0x0090d298;
// GLOBAL: ISLAND2 0x0090d2b0
extern struct sUnk0041af55 g_unk0x0090d2b0;
// GLOBAL: ISLAND2 0x0090d2c8
extern struct sUnk0041af55 g_unk0x0090d2c8;

int FUN_00721ad0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00721be7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00721c01(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00721c84(struct sUnk0041abfe* a, void** b);
int FUN_00721ca9(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00721ce2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00721d97(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00721dc7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00721dff(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00721e19(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00721e55(struct sUnk0041abfe* a, void** b);
int FUN_00721e7a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00721eb3(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00721f40(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00721f70(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00721fa8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00721fc2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00721ffe(struct sUnk0041abfe* a, void** b);
int FUN_00722023(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0072205c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007220e9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00722119(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00722151(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0072216b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007221a7(struct sUnk0041abfe* a, void** b);
int FUN_007221cc(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00722205(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007222bd(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
