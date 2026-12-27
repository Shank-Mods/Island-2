#ifndef BOTTOP_Z42BRP_H
#define BOTTOP_Z42BRP_H

#include "Collision.h"
#include "unk00401a20.h"

struct sUnk007d1f15 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	struct sUnk00428ab0 unk0x18;
	struct Vector3 unk0x34;
	float unk0x40;
	float unk0x44;
	struct Vector3 unk0x48;
	int unk0x54;
	unsigned char unk0x58;
	char unk0x59;
	short unk0x5a;
};

// GLOBAL: ISLAND2 0x05d50d68
extern struct Vector3 g_unk0x05d50d68;
// GLOBAL: ISLAND2 0x0093dfd0
extern struct sUnk0041af55 g_unk0x0093dfd0;

void FUN_007d1e00(struct sUnk007d1f15* a, struct sUnk00401b8e* b);
int FUN_007d1f15(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_007d247e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007d2498(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007d24d4(struct sUnk0041abfe* a, void** b);
int FUN_007d24f9(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007d2532(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007d277e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
