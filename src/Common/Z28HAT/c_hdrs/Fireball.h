#ifndef FIREBALL_Z28HAT_H
#define FIREBALL_Z28HAT_H

#include "unk00401a20.h"

struct sUnk0055c0d0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	unsigned char unk0x18;
	unsigned char unk0x19;
	short unk0x1a;
	float unk0x1c;
	struct Vector3 unk0x20;
	struct Vector3 unk0x2c;
	int unk0x38;
	int unk0x3c;
	int unk0x40;
	int unk0x44;
	int unk0x48;
};

// GLOBAL: ISLAND2 0x008ce480
extern float g_unk0x008ce480;
// GLOBAL: ISLAND2 0x008ce4c0
extern float g_unk0x008ce4c0;
// GLOBAL: ISLAND2 0x05d4d236
extern unsigned char g_unk0x05d4d236;
// GLOBAL: ISLAND2 0x008ce748
extern struct sUnk0041af55 g_unk0x008ce748;

int FUN_0055c0d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055c513(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0055c52d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0055c569(struct sUnk0041abfe* a, void** b);
int FUN_0055c58e(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0055c5c7(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0055c693(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
