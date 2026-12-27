#ifndef MFIGMAN_Z09JST_H
#define MFIGMAN_Z09JST_H

#include "unk00401a20.h"

struct sUnk005f2a10 {
	struct Vector3* unk0x00;
	struct Vector3* unk0x04;
	int unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	int unk0x28;
	unsigned int unk0x2c;
	int unk0x30[8];
	struct sUnk00401b8e* unk0x50[8];
	struct sUnk008e4c04* unk0x70;
};

struct sUnk008e4c04 {
	int unk0x00[4];
};

// GLOBAL: ISLAND2 0x008e4b70
extern struct Vector3 g_unk0x008e4b70;
// GLOBAL: ISLAND2 0x008e4b7c
extern int g_unk0x008e4b7c;
// GLOBAL: ISLAND2 0x008e4b80
extern struct Vector3 g_unk0x008e4b80[8];
// GLOBAL: ISLAND2 0x008e4be0
extern float g_unk0x008e4be0;
// GLOBAL: ISLAND2 0x008e4be4
extern int g_unk0x008e4be4;
// GLOBAL: ISLAND2 0x008e4be8
extern int g_unk0x008e4be8;
// GLOBAL: ISLAND2 0x008e4bec
extern float g_unk0x008e4bec;
// GLOBAL: ISLAND2 0x008e4bf0
extern float g_unk0x008e4bf0;
// GLOBAL: ISLAND2 0x008e4bf8
extern struct Vector3 g_unk0x008e4bf8;
// GLOBAL: ISLAND2 0x008e4c04
extern struct sUnk008e4c04 g_unk0x008e4c04[19];
// GLOBAL: ISLAND2 0x008e4d34
extern struct sUnk008e4c04 g_unk0x008e4d34[19];
// GLOBAL: ISLAND2 0x05d4d9cc
extern int g_unk0x05d4d9cc;

void FUN_005f1b30();
void FUN_005f1b58(int a, float b, struct sUnk00424c9c* c);
void FUN_005f1b7c();
void FUN_005f1d59();
void FUN_005f1e8b(int a);
struct sUnk005f2a10* FUN_005f2a10(struct sUnk008e4c04* a, struct Vector3* b, struct Vector3* c);
void FUN_005f2a6f(struct sUnk005f2a10* a, struct sUnk008e4c04* b, struct Vector3* c, struct Vector3* d);
void FUN_005f2aa5(struct sUnk005f2a10* a);
void FUN_005f2abd(struct sUnk005f2a10* a, struct sUnk00401b8e* b);
void FUN_005f2ae1(struct sUnk005f2a10* a, int b, struct sUnk00401b8e** c, int d);
void FUN_005f2bd4(struct sUnk005f2a10* a, int b, struct sUnk00401b8e* c);
void FUN_005f2be6(struct sUnk005f2a10* a, int b);
struct Matrix4* FUN_005f2c61(struct sUnk005f2a10* a);
struct Matrix4* FUN_005f2c76(struct sUnk005f2a10* a, int b);
void FUN_005f2cea(struct sUnk005f2a10* a, int b);
int FUN_005f2cf8(float* a, struct sUnk005f2a10* b, float c, char d);
int FUN_005f2e9b(float* a, struct sUnk005f2a10* b, float c);

#endif
