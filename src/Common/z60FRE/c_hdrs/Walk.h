#ifndef WALK_Z60FRE_H
#define WALK_Z60FRE_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk007a9f20 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	int unk0x1c;
	struct sUnk00425a90* unk0x20;
	int unk0x24;
	int unk0x28;
	int unk0x2c;
	float unk0x30;
	int unk0x34; // the index in g_unk0x00933940, or -1
	int unk0x38;
};

struct sUnk007aa612 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	int unk0x1c;
};

struct sUnk007aa80b {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	int unk0x1c;
	int unk0x20;
};

struct sUnk007aaaad {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	int unk0x1c;
	int unk0x20; // the index in g_unk0x05d50ab8
};

// A pair of animations that belong together, and the length of the jump in them.
struct sUnk00933940 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

// A place where an actor appears, with its animation and speed.
struct sUnk05d50ab8 {
	struct Matrix4 unk0x00;
	int unk0x40;
	float unk0x44;
};

// The numbers of actors with a mesh to wear.
// GLOBAL: ISLAND2 0x009338f8
extern int g_unk0x009338f8[18];
// GLOBAL: ISLAND2 0x00933940
extern struct sUnk00933940 g_unk0x00933940[10];
// GLOBAL: ISLAND2 0x009339b8
extern struct sUnk0041af55 g_unk0x009339b8;
// GLOBAL: ISLAND2 0x009339d0
extern struct sUnk0041af55 g_unk0x009339d0;
// GLOBAL: ISLAND2 0x009339e8
extern struct sUnk0041af55 g_unk0x009339e8;
// GLOBAL: ISLAND2 0x00933a00
extern struct sUnk0041af55 g_unk0x00933a00;
// GLOBAL: ISLAND2 0x05d50ab8
extern struct sUnk05d50ab8 g_unk0x05d50ab8[3];

int FUN_007a9f20(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007aa3ef(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007aa402(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007aa42d(struct sUnk0041abfe* a, void** b);
int FUN_007aa44b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007aa473(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007aa5f3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007aa612(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007aa6a2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007aa6b5(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007aa6e0(struct sUnk0041abfe* a, void** b);
int FUN_007aa6fe(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007aa726(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007aa7ec(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007aa80b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007aa8f1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007aa904(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007aa92f(struct sUnk0041abfe* a, void** b);
int FUN_007aa94d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007aa975(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007aaa8e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007aaaad(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007aac84(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007aac97(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007aacc2(struct sUnk0041abfe* a, void** b);
int FUN_007aace0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007aad08(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007aaee0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
