#ifndef PAROGEL_Z40APO_H
#define PAROGEL_Z40APO_H

#include "unk00401a20.h"
#include "unk00421f40.h"
#include "vector.h"

struct sUnk006fdce7 {
	struct sUnk0041abfe unk0x00;
	float unk0x14; // the height at the start
	float unk0x18;
	float unk0x1c;
	float unk0x20; // the radius of each ring
	float unk0x24;
	float unk0x28;
	float unk0x2c; // the height of each ring
	float unk0x30;
	float unk0x34;
	int unk0x38; // what the jumper does, 0 to 8
	int unk0x3c; // the same before a collision
	int unk0x40; // the animation before a collision
	int unk0x44;
	int unk0x48;
	float unk0x4c;
	float unk0x50;
	float unk0x54;
	float unk0x58;
	float unk0x5c;
	float unk0x60;
	struct Vector3 unk0x64;
	float unk0x70;
	float unk0x74;
	float unk0x78;
	float unk0x7c;
	float unk0x80;
	float unk0x84;
	float unk0x88;
	struct Vector3 unk0x8c;
	float unk0x98; // the height of each group of targets
	float unk0x9c;
	float unk0xa0;
	int unk0xa4;
	int unk0xa8;
	int unk0xac;
	int unk0xb0;
	float unk0xb4;
};

// GLOBAL: ISLAND2 0x00907a40
extern struct sUnk0041af55 g_unk0x00907a40;
// Where the feet are, for the smoke.
// GLOBAL: ISLAND2 0x05d50198
extern struct Matrix4 g_unk0x05d50198;
// GLOBAL: ISLAND2 0x05d501d8
extern struct Matrix4 g_unk0x05d501d8;

int FUN_006fdbb0(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, struct Vector3* d, struct Vector3* e);
int FUN_006fdce7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006ffe88(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006ffe9b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006ffec6(struct sUnk0041abfe* a, void** b);
int FUN_006ffee4(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006fff0f(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007005b0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
