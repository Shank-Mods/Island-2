#ifndef ZONEBRP_Z42BRP_H
#define ZONEBRP_Z42BRP_H

#include "unk00401a20.h"

struct sUnk007d3380 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14[6];
	struct Vector3 unk0x2c[6];
	struct Vector3 unk0x74[6];
	struct sUnk00401b8e* unk0xbc;
	float unk0xc0;
	struct sUnk00401b8e* unk0xc4;
	float unk0xc8;
	struct sUnk00401b8e* unk0xcc;
	float unk0xd0;
	float unk0xd4;
	float unk0xd8;
	float unk0xdc;
	struct sUnk00401b8e* unk0xe0[4];
	float unk0xf0[4];
	int unk0x100;
	int unk0x104[4];
	struct sUnk00401b8e* unk0x114;
	float unk0x118;
	float unk0x11c;
	struct sUnk00401b8e* unk0x120;
	struct Matrix4 unk0x124;
	struct Matrix4 unk0x164;
	struct Matrix4 unk0x1a4;
	int unk0x1e4;
	float unk0x1e8;
	char unk0x1ec;
	float unk0x1f0;
	float unk0x1f4;
	float unk0x1f8;
	int unk0x1fc;
	int unk0x200;
	int unk0x204;
};

// GLOBAL: ISLAND2 0x0093e090
extern struct sUnk0041af55 g_unk0x0093e090;

int FUN_007d3380(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_007d3c15(struct sUnk007d3380* a);
void FUN_007d3ee4(struct Vector3* a, float b, float c);
void FUN_007d3f6d();
void FUN_007d3f72();
void FUN_007d3f77();
int FUN_007d3f8c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007d3fa6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007d3fe2(struct sUnk0041abfe* a, void** b);
int FUN_007d400a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007d4046(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007d463d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
