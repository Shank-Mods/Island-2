#ifndef WINCH_Z28HAT_H
#define WINCH_Z28HAT_H

#include "unk00401a20.h"

struct sUnk0055e4d0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18; // the length of the rope
	unsigned char unk0x1c;
	char unk0x1d;
	short unk0x1e;
	int unk0x20;
	int unk0x24;
	float unk0x28;
};

// GLOBAL: ISLAND2 0x008ce484
extern float g_unk0x008ce484;
// GLOBAL: ISLAND2 0x008ce488
extern float g_unk0x008ce488;
// GLOBAL: ISLAND2 0x008ce48c
extern float g_unk0x008ce48c;
// GLOBAL: ISLAND2 0x05d4d2e0
extern int g_unk0x05d4d2e0;
// GLOBAL: ISLAND2 0x008ce928
extern struct sUnk0041af55 g_unk0x008ce928;

int FUN_0055e4d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055e936(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0055e9fe(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0055eaa2(struct sUnk0041abfe* a, void** b);
int FUN_0055eac7(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0055eb00(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0055ebe4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
