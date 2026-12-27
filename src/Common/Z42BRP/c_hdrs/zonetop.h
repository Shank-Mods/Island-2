#ifndef ZONETOP_Z42BRP_H
#define ZONETOP_Z42BRP_H

#include "unk00401a20.h"

struct sUnk007d27b0 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14[5][5];
	struct Matrix4 unk0x78[5][5];
	float unk0x6b8;
	int unk0x6bc;
	float unk0x6c0;
	struct sUnk00401b8e* unk0x6c4;
	struct Matrix4 unk0x6c8;
	struct sUnk00401b8e* unk0x708[4];
	short unk0x718;
	int unk0x71c;
	float unk0x720;
	int unk0x724;
	int unk0x728;
	float unk0x72c;
	float unk0x730;
};

// GLOBAL: ISLAND2 0x05d50d74
extern int g_unk0x05d50d74;
// GLOBAL: ISLAND2 0x0093e040
extern struct sUnk0041af55 g_unk0x0093e040;

int FUN_007d27b0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007d2dee(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007d2e08(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007d2e44(struct sUnk0041abfe* a, void** b);
int FUN_007d2e6c(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007d2ea8(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007d3345(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
