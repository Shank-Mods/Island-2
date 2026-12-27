#ifndef CEDRIC_Z10RGB_H
#define CEDRIC_Z10RGB_H

#include "unk00401a20.h"

struct sUnk00557af0 {
	struct sUnk00401b8e* unk0x00;
	struct Vector3 unk0x04;
	int unk0x10;
	short unk0x14;
};

struct sUnk00557d36 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk00557af0 unk0x18[9];
	short unk0xf0;
	float unk0xf4;
	float unk0xf8;
	short unk0xfc;
	short unk0xfe;
	short unk0x100;
	float unk0x104;
	float unk0x108;
	int unk0x10c;
	struct Vector3 unk0x110;
	float unk0x11c;
	char unk0x120;
};

// GLOBAL: ISLAND2 0x008ce050
extern float g_unk0x008ce050[9][9];
// GLOBAL: ISLAND2 0x008ce198
extern struct Vector3 g_unk0x008ce198;
// GLOBAL: ISLAND2 0x008ce1c0
extern float g_unk0x008ce1c0;
// GLOBAL: ISLAND2 0x05d4d0e8
extern int g_unk0x05d4d0e8;
// GLOBAL: ISLAND2 0x05d4d0ec
extern int g_unk0x05d4d0ec;
// GLOBAL: ISLAND2 0x05d4d0f0
extern int g_unk0x05d4d0f0;
// GLOBAL: ISLAND2 0x05d4d0f8
extern struct Matrix4 g_unk0x05d4d0f8;
// GLOBAL: ISLAND2 0x008ce1a8
extern struct sUnk0041af55 g_unk0x008ce1a8;

void FUN_00557af0(struct sUnk00557d36* a, struct sUnk00401b8e* b);
int FUN_00557d36(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055893c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00558956(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00558992(struct sUnk0041abfe* a, void** b);
int FUN_005589b7(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005589f3(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00558d08(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
