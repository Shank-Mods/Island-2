#ifndef WALKROCK_Z20DSP_H
#define WALKROCK_Z20DSP_H

#include "unk00401a20.h"

// A rock that falls over, and the one who walks on it.
struct sUnk006701f0 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14;
	struct sUnk00401b8e* unk0x18;
	int unk0x1c;
	int unk0x20;
	float unk0x24; // 1 / unk0x28
	float unk0x28;
	struct Vector3 unk0x2c;
	struct Vector3 unk0x38;
	float unk0x44;
	float unk0x48;
	float unk0x4c; // the square of unk0x48
	float unk0x50;
	int unk0x54;
	int unk0x58;
	float unk0x5c;
	float unk0x60;
	float unk0x64;
	float unk0x68;
};

// What FUN_00670774 makes it from.
struct sUnk00670774 {
	struct sUnk00401b8e* unk0x00;
	int unk0x04;
	float unk0x08;
	float unk0x0c;
	float unk0x10;
};

// GLOBAL: ISLAND2 0x008f9c18
extern struct sUnk0041af55 g_unk0x008f9c18;
// GLOBAL: ISLAND2 0x05d4de58
extern int g_unk0x05d4de58;
// GLOBAL: ISLAND2 0x05d4de5c
extern int g_unk0x05d4de5c;

int FUN_006701f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006706c9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006706e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006706fd(struct sUnk0041abfe* a, void** b);
int FUN_00670722(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00670774(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_0067075b();
void FUN_00670a91(struct sUnk00401b8e* a);

#endif
