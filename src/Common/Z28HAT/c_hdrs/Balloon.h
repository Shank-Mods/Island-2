#ifndef BALLOON_Z28HAT_H
#define BALLOON_Z28HAT_H

#include "unk00401a20.h"

struct sUnk0055fa57 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct Vector3 unk0x1c;
	int unk0x28;
	int unk0x2c;
	int unk0x30;
	float unk0x34;
	float unk0x38;
	float unk0x3c;
	int unk0x40;
	int unk0x44;
	int unk0x48;
	int unk0x4c;
	int unk0x50;
	int unk0x54;
	int unk0x58;
	int unk0x5c;
	int unk0x60;
	int unk0x64;
	int unk0x68;
	int unk0x6c;
	int unk0x70;
	int unk0x74;
	int unk0x78;
	unsigned char unk0x7c;
	char unk0x7d;
	short unk0x7e;
	float unk0x80;
};

// GLOBAL: ISLAND2 0x008ce47c
extern float g_unk0x008ce47c;
// GLOBAL: ISLAND2 0x008ce4a8
extern float g_unk0x008ce4a8;
// GLOBAL: ISLAND2 0x008ce4ac
extern float g_unk0x008ce4ac;
// GLOBAL: ISLAND2 0x008ce4b0
extern float g_unk0x008ce4b0;
// GLOBAL: ISLAND2 0x008ce4b4
extern float g_unk0x008ce4b4;
// GLOBAL: ISLAND2 0x008ce4b8
extern float g_unk0x008ce4b8;
// GLOBAL: ISLAND2 0x008ce4bc
extern float g_unk0x008ce4bc;
// GLOBAL: ISLAND2 0x008cea00
extern struct sUnk0041af55 g_unk0x008cea00;

void FUN_0055f8c0(struct sUnk00401b8e* a);
void FUN_0055f96e(struct sUnk00401b8e* a);
void FUN_0055fa57(struct sUnk0055fa57* a);
void FUN_0055fad2(int a, struct Matrix4* b);
int FUN_0055fb74(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0056063b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00560655(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00560691(struct sUnk0041abfe* a, void** b);
int FUN_005606b6(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005606ef(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005608b1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
