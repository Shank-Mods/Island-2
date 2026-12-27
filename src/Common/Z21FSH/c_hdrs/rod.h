#ifndef ROD_Z21FSH_H
#define ROD_Z21FSH_H

#include "unk00401a20.h"
#include "vector.h"

// The fishing rod. unk0x18 is how far it is bent, as a time of its animation.
struct sUnk0080f80c {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c; // speed
	float unk0x20;
	float unk0x24; // where it goes
};

// GLOBAL: ISLAND2 0x00949ec0
extern struct sUnk0041af55 g_unk0x00949ec0;
// GLOBAL: ISLAND2 0x00949ed8
extern struct Vector3 g_unk0x00949ed8;
// The bone that holds the rod.
// GLOBAL: ISLAND2 0x00949ee4
extern int g_unk0x00949ee4;
// GLOBAL: ISLAND2 0x00949ee8
extern struct Vector3 g_unk0x00949ee8;
// GLOBAL: ISLAND2 0x00949ef8
extern struct Vector3 g_unk0x00949ef8;
// The top of the rod.
// GLOBAL: ISLAND2 0x05d516c8
extern struct Vector3 g_unk0x05d516c8;

int FUN_0080efd0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0080efea(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0080f004(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0080f7ae(struct sUnk0041abfe* a, void** b);
int FUN_0080f7d3(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0080f80c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0080f8c1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
