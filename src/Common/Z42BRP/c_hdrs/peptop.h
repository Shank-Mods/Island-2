#ifndef PEPTOP_Z42BRP_H
#define PEPTOP_Z42BRP_H

#include "unk00401a20.h"

struct sUnk007cf234 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	struct Matrix4 unk0x28;
	struct Vector3 unk0x68;
	struct Vector3 unk0x74;
	struct Vector3 unk0x80;
	struct Vector3 unk0x8c;
	float unk0x98;
	struct sUnk00401b8e* unk0x9c;
	struct Vector3 unk0xa0;
	struct Vector3 unk0xac;
	int unk0xb8;
	int unk0xbc;
	struct Vector3 unk0xc0;
	struct Vector3 unk0xcc;
	int unk0xd8;
	struct Vector3 unk0xdc;
	int unk0xe8;
	float unk0xec;
	float unk0xf0;
	int unk0xf4;
	int unk0xf8;
	float unk0xfc;
	char unk0x100;
	unsigned char unk0x101;
	short unk0x102;
};

// GLOBAL: ISLAND2 0x0093df18
extern int g_unk0x0093df18;
// GLOBAL: ISLAND2 0x05d50d2c
extern int g_unk0x05d50d2c;
// GLOBAL: ISLAND2 0x05d50d30
extern int g_unk0x05d50d30;
// GLOBAL: ISLAND2 0x05d50d34
extern int g_unk0x05d50d34;
// GLOBAL: ISLAND2 0x05d50d38
extern int g_unk0x05d50d38;
// GLOBAL: ISLAND2 0x05d50d3c
extern int g_unk0x05d50d3c;
// GLOBAL: ISLAND2 0x05d50d40
extern int g_unk0x05d50d40;
// GLOBAL: ISLAND2 0x05d50d44
extern int g_unk0x05d50d44;
// GLOBAL: ISLAND2 0x05d50d48
extern int g_unk0x05d50d48;
// GLOBAL: ISLAND2 0x05d50d4c
extern int g_unk0x05d50d4c;
// GLOBAL: ISLAND2 0x05d50d50
extern int g_unk0x05d50d50;
// GLOBAL: ISLAND2 0x05d50d54
extern float g_unk0x05d50d54;
// GLOBAL: ISLAND2 0x0093df00
extern struct sUnk0041af55 g_unk0x0093df00;

void FUN_007cefa0(struct sUnk007cf234* a, struct sUnk00401b8e* b);
void FUN_007cf1d0(struct sUnk00424c9c* a, struct sUnk00401b8e* b);
int FUN_007cf234(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007cff30(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007cff4a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007cff86(struct sUnk0041abfe* a, void** b);
int FUN_007cffae(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007cffea(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007d04a1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
