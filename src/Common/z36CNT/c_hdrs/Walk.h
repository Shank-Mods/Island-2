#ifndef WALK_Z36CNT_H
#define WALK_Z36CNT_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

// A part of an animation that repeats: its first and last frame.
struct sUnk00900618 {
	int unk0x00;
	int unk0x04;
};

struct sUnk006cfcf8 {
	int unk0x00;
	int unk0x04;
	float unk0x08;
	float unk0x0c;
	float unk0x10;
};

struct sUnk006d0a1e {
	struct sUnk0041abfe unk0x00;
	struct Matrix4 unk0x14;
	struct Matrix4 unk0x54;
	struct Matrix4 unk0x94;
	struct sUnk00401b8e* unk0xd4;
	float unk0xd8;
	float unk0xdc;
	float unk0xe0;
	float unk0xe4;
	float unk0xe8;
	float unk0xec;
	float unk0xf0;
	float unk0xf4;
	int unk0xf8;
	int unk0xfc;
	int unk0x100;
	int unk0x104;
	int unk0x108;
	int unk0x10c;
	float unk0x110;
	float unk0x114;
	int unk0x118;
	int unk0x11c;
	int unk0x120;
	int unk0x124;
	int unk0x128;
	int unk0x12c;
	int unk0x130;
	int unk0x134;
	struct sUnk006cfcf8 unk0x138;
	unsigned char unk0x14c;
	float unk0x150;
	float unk0x154;
	struct Matrix4 unk0x158;
	int unk0x198;
};

// GLOBAL: ISLAND2 0x00900618
extern struct sUnk00900618 g_unk0x00900618[9];
// GLOBAL: ISLAND2 0x00900660
extern int g_unk0x00900660[5];
// GLOBAL: ISLAND2 0x00900688
extern struct sUnk0041af55 g_unk0x00900688;
// The messages that are shown and spoken.
// GLOBAL: ISLAND2 0x05d4e288
extern int g_unk0x05d4e288;
// GLOBAL: ISLAND2 0x05d4e28c
extern int g_unk0x05d4e28c;
// GLOBAL: ISLAND2 0x05d4e290
extern int g_unk0x05d4e290;
// GLOBAL: ISLAND2 0x05d4e294
extern float g_unk0x05d4e294;
// GLOBAL: ISLAND2 0x05d4e298
extern int g_unk0x05d4e298;
// GLOBAL: ISLAND2 0x05d4e29c
extern struct sUnk00401b8e* g_unk0x05d4e29c;
// GLOBAL: ISLAND2 0x05d4e2a0
extern struct Vector3 g_unk0x05d4e2a0[5];

void FUN_006cfc00();
void FUN_006cfc11();
void FUN_006cfcf8(struct sUnk006cfcf8* a, struct sUnk00900618* b, int c);
int FUN_006cfd4f(struct sUnk006cfcf8* a);
int FUN_006cfda6();
int FUN_006cfe35();
void FUN_006d01b1(struct sUnk00401b8e* a, struct sUnk006d0a1e* b, int c);
int FUN_006d0a1e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_006d1787(struct sUnk00401b8e* a, struct sUnk006d0a1e* b, float c);
int FUN_006d178c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_006d17a6();
void FUN_006d17b7();
int FUN_006d17cb(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006d1d95(struct sUnk0041abfe* a, void** b);
int FUN_006d1dbd(struct sUnk0041abfe* a, void* b);
int FUN_006d1dfc(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
struct sUnk0041abfe* FUN_006d1e58(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
