#ifndef ROPESLD_Z22BIP_H
#define ROPESLD_Z22BIP_H

#include "unk00401a20.h"

struct sUnk007233f0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18;
	struct Vector3 unk0x24;
	struct Vector3 unk0x30;
	struct Vector3 unk0x3c;
	int unk0x48;
	int unk0x4c;
	int unk0x50;
	int unk0x54;
	int unk0x58;
	int unk0x5c;
	float unk0x60;
	float unk0x64;
	struct sUnk00401b8e* unk0x68;
	struct sUnk00401b8e* unk0x6c;
	int unk0x70;
	int unk0x74;
	int unk0x78;
	int unk0x7c;
	int unk0x80;
	int unk0x84;
	struct Matrix4 unk0x88;
	struct Matrix4 unk0xc8;
};

struct sUnk007236f8 {
	char* unk0x00;
	int unk0x04[6];
	int unk0x1c;
	int unk0x20;
	struct sUnk00401b8e* unk0x24;
	struct sUnk00401b8e* unk0x28;
};

// GLOBAL: ISLAND2 0x0090d570
extern struct sUnk0041af55 g_unk0x0090d570;

int FUN_007233f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00723641(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0072365b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00723697(struct sUnk0041abfe* a, void** b);
int FUN_007236bc(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007236f8(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00723918(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
