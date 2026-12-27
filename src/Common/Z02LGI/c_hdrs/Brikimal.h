#ifndef Z02LGI_BRIKIMAL_H
#define Z02LGI_BRIKIMAL_H

#include "unk00401a20.h"

// How an animal moves in one of its states.
struct sUnk008a91f8 {
	float unk0x00; // how long
	float unk0x04; // the speed
	float unk0x08; // how fast it turns
	float unk0x0c; // how high it jumps
	float unk0x10; // the steps of the angle of the jump
	float unk0x14;
	int unk0x18; // flags
};

struct sUnk004572ab {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	int unk0x20;
	int unk0x24;
	float unk0x28;
	int unk0x2c;
	float unk0x30;
	float unk0x34;
	unsigned char unk0x38;
	unsigned char unk0x39;
	short unk0x3a;
	struct Matrix4 unk0x3c;
	float unk0x7c;
};

struct sUnk00457b38 {
	int unk0x00;
};

// GLOBAL: ISLAND2 0x008a91f8
extern struct sUnk008a91f8 g_unk0x008a91f8[3][8];
// GLOBAL: ISLAND2 0x008a9498
extern float g_unk0x008a9498;
// GLOBAL: ISLAND2 0x008a91e0
extern struct sUnk0041af55 g_unk0x008a91e0;

struct sUnk008a91f8* FUN_00457290(int a, int b);
int FUN_004572ab(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00457a90(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00457aaa(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00457ada(struct sUnk0041abfe* a, void** b);
int FUN_00457aff(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00457b38(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00457f58(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
