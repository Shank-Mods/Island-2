#ifndef PEPBRP_Z42BRP_H
#define PEPBRP_Z42BRP_H

#include "unk00401a20.h"

struct sUnk007d06d8 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	struct Matrix4 unk0x1c;
	float unk0x5c;
	struct Vector3 unk0x60;
	int unk0x6c;
	int unk0x70;
	float unk0x74;
	float unk0x78;
	float unk0x7c;
	int unk0x80;
	int unk0x84;
	unsigned char unk0x88;
	unsigned char unk0x89;
	unsigned char unk0x8a;
	unsigned char unk0x8b;
	unsigned char unk0x8c;
	unsigned char unk0x8d;
	unsigned char unk0x8e;
	unsigned char unk0x8f;
	unsigned char unk0x90;
	char unk0x91;
	short unk0x92;
	float unk0x94;
	float unk0x98;
	float unk0x9c;
	float unk0xa0;
	float unk0xa4;
	float unk0xa8;
	float unk0xac;
	char unk0xb0;
	unsigned char unk0xb1;
	short unk0xb2;
};

// GLOBAL: ISLAND2 0x0093df90
extern int g_unk0x0093df90;
// GLOBAL: ISLAND2 0x05d50d58
extern float g_unk0x05d50d58;
// GLOBAL: ISLAND2 0x05d50d5c
extern int g_unk0x05d50d5c;
// GLOBAL: ISLAND2 0x05d50d60
extern int g_unk0x05d50d60;
// GLOBAL: ISLAND2 0x0093df78
extern struct sUnk0041af55 g_unk0x0093df78;

void FUN_007d04e0(struct sUnk00401b8e* a);
unsigned char FUN_007d0656(int a, struct sUnk00401b8e* b);
int FUN_007d06d8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_007d172b(struct Vector3* a, float b, float c);
void FUN_007d17b4(struct sUnk007d06d8* a, struct sUnk00401b8e* b);
int FUN_007d1984(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007d199e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007d19da(struct sUnk0041abfe* a, void** b);
int FUN_007d19ff(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007d1a38(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007d1dc5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
