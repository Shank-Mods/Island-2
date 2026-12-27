#ifndef SKATE_Z01BPK_H
#define SKATE_Z01BPK_H

#include "SDPad.h"
#include "unk00401a20.h"
#include "vector.h"

// What a figure on a skateboard saves. The begin is like that of a figure that walks, sUnk0086ed27.
struct sUnk007e8a80 {
	unsigned char unk0x00; // the number of its animation
	unsigned char unk0x01;
	unsigned char unk0x02; // whether it is on the ground
	unsigned char unk0x03; // whether it is on a quarter pipe
	unsigned char unk0x04;
	unsigned char unk0x05;
	unsigned char unk0x06;
	unsigned char unk0x07;
	int unk0x08; // 2 when the animation has ended
	int unk0x0c; // the stick, 0 to 32
	int unk0x10; // the same, -128 to 127
	int unk0x14; // the stick in the other direction
	int unk0x18;
	int unk0x1c;
	float unk0x20; // how long it is in the air
	float unk0x24;
	float unk0x28;
	float unk0x2c;
	float unk0x30;
	float unk0x34;
	float unk0x38;
	float unk0x3c;
	int unk0x40;
	float unk0x44; // the speed
	float unk0x48; // the highest speed
	float unk0x4c;
	float unk0x50; // the height where it left the ground
	float unk0x54; // the height
	float unk0x58; // the speed at the start of the jump
	float unk0x5c;
	float unk0x60;
	float unk0x64;
	struct sUnk0041f9c9 unk0x68;
	struct Vector3 unk0x74; // the move
	struct Vector3 unk0x80;
	struct Vector3 unk0x8c;
	struct sUnk00401b8e* unk0x98; // the quarter pipe it is on
};

struct sUnk007eb09d {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk007e8a80 unk0x18;
};

// GLOBAL: ISLAND2 0x00942a30
extern float g_unk0x00942a30;
// GLOBAL: ISLAND2 0x00942a34
extern float g_unk0x00942a34;
// GLOBAL: ISLAND2 0x00942a38
extern float g_unk0x00942a38;
// GLOBAL: ISLAND2 0x00942a40
extern struct sUnk0041af55 g_unk0x00942a40;
// GLOBAL: ISLAND2 0x00942a58
extern int g_unk0x00942a58[33];
// GLOBAL: ISLAND2 0x05d50eb4
extern int g_unk0x05d50eb4;
// GLOBAL: ISLAND2 0x05d50ec4
extern unsigned char g_unk0x05d50ec4;
// GLOBAL: ISLAND2 0x05d50ec5
extern unsigned char g_unk0x05d50ec5;

void FUN_007e83f0(struct sUnk00401b8e* a);
void FUN_007e8a80(struct sUnk007e8a80* a, struct sUnk00401b8e* b, int c);
unsigned char FUN_007e98d2(struct sUnk007e8a80* a, struct sUnk00401b8e* b, unsigned char c);
void FUN_007ea052(struct sUnk00401b8e* a, struct sUnk007e8a80* b);
void FUN_007ea057(struct sUnk00401b8e* a);
void FUN_007ea13b(struct sUnk007e8a80* a, struct sUnk00401b8e* b, struct Vector3* c);
unsigned char FUN_007ea341(struct sUnk007e8a80* a, struct sUnk00401b8e* b);
void FUN_007ead63(struct sUnk007e8a80* a);
void FUN_007eaf41(struct sUnk007e8a80* a, struct sUnk00401b8e* b);
int FUN_007ed11b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007eb09d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007ecb5d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007eceb0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007eceec(struct sUnk0041abfe* a, void** b);
int FUN_007ecf11(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007ecf4d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
