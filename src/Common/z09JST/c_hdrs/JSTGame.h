#ifndef JSTGAME_Z09JST_H
#define JSTGAME_Z09JST_H

#include "unk00401a20.h"

struct sUnk005f2a10;

struct sUnk005cd486 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	int unk0x28;
	int unk0x2c;
	int unk0x30;
	int unk0x34;
	int unk0x38;
	int unk0x3c;
	float unk0x40;
	int unk0x44;
	int unk0x48;
	int unk0x4c;
	char unk0x50;
	char unk0x51;
	short unk0x52;
	int unk0x54;
	int unk0x58;
	int unk0x5c;
	struct Vector3 unk0x60;
	struct Vector3 unk0x6c;
	struct Vector3 unk0x78;
	struct Vector3 unk0x84;
	struct Vector3 unk0x90;
	struct Vector3 unk0x9c;
	struct Vector3 unk0xa8;
	struct Vector3 unk0xb4;
	float unk0xc0;
	float unk0xc4;
	float unk0xc8;
	float unk0xcc;
	int unk0xd0;
	float unk0xd4;
	float unk0xd8;
	float unk0xdc;
	float unk0xe0;
	int unk0xe4;
	int unk0xe8;
	float unk0xec;
	float unk0xf0;
	float unk0xf4;
	int unk0xf8;
	int unk0xfc;
	int unk0x100;
	int unk0x104;
	int unk0x108;
	int unk0x10c;
	int unk0x110;
	float unk0x114;
	int unk0x118;
};

// GLOBAL: ISLAND2 0x008dea98
extern float g_unk0x008dea98;
// GLOBAL: ISLAND2 0x05d4d634
extern int g_unk0x05d4d634;
// GLOBAL: ISLAND2 0x05d4d638
extern int g_unk0x05d4d638;
// GLOBAL: ISLAND2 0x05d4d640
extern struct Matrix4 g_unk0x05d4d640;
// GLOBAL: ISLAND2 0x05d4d680
extern struct Matrix4 g_unk0x05d4d680;
// GLOBAL: ISLAND2 0x05d4d6c0
extern struct Matrix4 g_unk0x05d4d6c0;
// GLOBAL: ISLAND2 0x05d4d700
extern struct Matrix4 g_unk0x05d4d700;
// GLOBAL: ISLAND2 0x05d4d740
extern struct Matrix4 g_unk0x05d4d740;
// GLOBAL: ISLAND2 0x05d4d780
extern struct Matrix4 g_unk0x05d4d780;
// GLOBAL: ISLAND2 0x05d4d7c0
extern struct Matrix4 g_unk0x05d4d7c0;
// GLOBAL: ISLAND2 0x05d4d800
extern struct Matrix4 g_unk0x05d4d800;
// GLOBAL: ISLAND2 0x05d4d840
extern struct sUnk005cd486* g_unk0x05d4d840;
// GLOBAL: ISLAND2 0x05d4d9dc
extern struct sUnk00401b8e* g_unk0x05d4d9dc[8];
// GLOBAL: ISLAND2 0x05d4d9fc
extern struct sUnk00401b8e* g_unk0x05d4d9fc[8];
// GLOBAL: ISLAND2 0x05d4da1c
extern struct sUnk005f2a10* g_unk0x05d4da1c;
// GLOBAL: ISLAND2 0x05d4da20
extern struct sUnk005f2a10* g_unk0x05d4da20;
// GLOBAL: ISLAND2 0x008dea80
extern struct sUnk0041af55 g_unk0x008dea80;

void FUN_005cd320(struct sUnk00401b8e* a, struct Vector3 b);
void FUN_005cd3d4(struct Vector3 a, struct Vector3 b);
int FUN_005cd486(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_005d0a36(struct sUnk00401b8e* a);
void FUN_005d0ac1(struct sUnk005cd486* a, int b);
void FUN_005d0c9c(struct sUnk005cd486* a);
void FUN_005d0d9b(struct sUnk005cd486* a);
int FUN_005d0df5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005d0e0f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005d0e83(struct sUnk0041abfe* a, void** b);
int FUN_005d0ea8(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005d0ee4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005d13be(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
