#ifndef SHUTTLE_Z39ASB_H
#define SHUTTLE_Z39ASB_H

#include "unk00401a20.h"

struct sUnk006e2e3d {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	struct Vector3 unk0x20[50];
	float unk0x278;
	float unk0x27c;
	float unk0x280;
	float unk0x284;
	int unk0x288;
	unsigned char unk0x28c;
	char unk0x28d;
	short unk0x28e;
	int unk0x290;
	float unk0x294;
	float unk0x298;
	float unk0x29c;
	float unk0x2a0;
	float unk0x2a4;
	struct Vector3 unk0x2a8;
	float unk0x2b4;
	float unk0x2b8;
	int unk0x2bc;
	int unk0x2c0;
	int unk0x2c4;
	float unk0x2c8;
	float unk0x2cc;
	float unk0x2d0;
	float unk0x2d4;
	float unk0x2d8;
};

// GLOBAL: ISLAND2 0x05d4e4ac
extern int g_unk0x05d4e4ac;
// GLOBAL: ISLAND2 0x05d4e4b0
extern int g_unk0x05d4e4b0;
// GLOBAL: ISLAND2 0x00902ea8
extern struct sUnk0041af55 g_unk0x00902ea8;

void FUN_006e2960();
void FUN_006e29e4();
void FUN_006e29fa(int a);
unsigned char FUN_006e2ac8(struct sUnk00401b8e* a, struct sUnk006e2e3d* b);
int FUN_006e2e3d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_006e3d19(struct sUnk006e2e3d* a);
int FUN_006e3f7a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006e3f94(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
void FUN_006e40fc();
int FUN_006e419f(struct sUnk0041abfe* a, void** b);
int FUN_006e41c4(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006e4200(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_006e4477(struct sUnk006e2e3d* a);
int FUN_006e466c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
