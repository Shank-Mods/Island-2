#ifndef TREX_Z27TRX_H
#define TREX_Z27TRX_H

#include "unk00401a20.h"

struct sUnk00428ab0;

struct sUnk006a847b {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	float unk0x28;
	struct Vector3 unk0x2c;
	struct sUnk00401b8e* unk0x38;
	float unk0x3c;
	float unk0x40;
	float unk0x44;
	float unk0x48;
	float unk0x4c;
	int unk0x50;
	float unk0x54;
	int unk0x58;
	int unk0x5c;
	float unk0x60;
	int unk0x64;
	float unk0x68;
	float unk0x6c;
	float unk0x70;
	float unk0x74;
	float unk0x78;
	int unk0x7c;
	int unk0x80;
	int unk0x84;
	struct Vector3 unk0x88[4];
	int unk0xb8;
	float unk0xbc;
	int unk0xc0;
	int unk0xc4;
	int unk0xc8;
	float unk0xcc;
	int unk0xd0;
	int unk0xd4;
	int unk0xd8;
	char unk0xdc;
	char unk0xdd;
	short unk0xde;
};

struct sUnk006a8ea5 {
	int unk0x00;
	struct sUnk00401b8e* unk0x04;
};

// GLOBAL: ISLAND2 0x008fe160
extern float g_unk0x008fe160[6];
// GLOBAL: ISLAND2 0x008fe178
extern int g_unk0x008fe178[6];
// GLOBAL: ISLAND2 0x008fe190
extern int g_unk0x008fe190;
// GLOBAL: ISLAND2 0x008fe194
extern int g_unk0x008fe194;
// GLOBAL: ISLAND2 0x008fe198
extern int g_unk0x008fe198;
// GLOBAL: ISLAND2 0x008fe1a0
extern struct Vector3 g_unk0x008fe1a0;
// GLOBAL: ISLAND2 0x008fe1b0
extern struct Vector3 g_unk0x008fe1b0;
// GLOBAL: ISLAND2 0x008fe1c0
extern struct sUnk00428ab0 g_unk0x008fe1c0;
// GLOBAL: ISLAND2 0x008fe1dc
extern int g_unk0x008fe1dc[4];
// GLOBAL: ISLAND2 0x05d4e1bc
extern int g_unk0x05d4e1bc;
// GLOBAL: ISLAND2 0x05d4e1c0
extern int g_unk0x05d4e1c0;
// GLOBAL: ISLAND2 0x008fe1f0
extern struct sUnk0041af55 g_unk0x008fe1f0;

int FUN_006a65f0(struct sUnk00401b8e* a, struct sUnk006a847b* b);
void FUN_006a72e0(struct sUnk006a847b* a);
struct sUnk00401b8e* FUN_006a7381(struct sUnk00401b8e* a, struct sUnk006a847b* b, struct Vector3* c, int* d, float e);
void FUN_006a7939(struct sUnk006a847b* a, int b);
struct sUnk00401b8e* FUN_006a79af(struct sUnk00401b8e* a, struct sUnk006a847b* b, struct Vector3* c, int* d);
void FUN_006a7c06(struct sUnk00401b8e* a, struct sUnk006a847b* b);
int FUN_006a7d90(struct sUnk00401b8e* a, struct sUnk006a847b* b);
int FUN_006a7e4e(struct sUnk00401b8e* a, struct sUnk006a847b* b);
int FUN_006a813c(struct sUnk00401b8e* a, struct sUnk006a847b* b);
void FUN_006a8274(struct sUnk00401b8e* a, struct sUnk00401b8e* b);
int FUN_006a847b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a881b(int a);
void FUN_006a88ba(struct sUnk00401b8e* a, struct sUnk006a847b* b);
void FUN_006a8c0b(struct sUnk006a847b* a);
void FUN_006a8c3e(struct sUnk00401b8e* a, struct sUnk006a847b* b);
void FUN_006a8d13(struct sUnk00401b8e* a, struct sUnk006a847b* b);
int FUN_006a8dee(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a8e08(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a8e44(struct sUnk0041abfe* a, void** b);
int FUN_006a8e69(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a8ea5(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_006a9150();

#endif
