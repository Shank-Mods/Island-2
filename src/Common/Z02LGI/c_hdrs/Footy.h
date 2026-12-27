#ifndef Z02LGI_FOOTY_H
#define Z02LGI_FOOTY_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk004d349b {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14[3]; // the players
	int unk0x20;
	int unk0x24; // the player before this one
	int unk0x28; // the player whose turn it is
	float unk0x2c;
	float unk0x30;
	struct Vector3 unk0x34;
	struct Vector3 unk0x40;
	struct Vector3 unk0x4c;
	float unk0x58;
	float unk0x5c;
	struct Matrix4 unk0x60;
	float unk0xa0;
	unsigned char unk0xa4;
	unsigned char unk0xa5;
	unsigned char unk0xa6;
};

struct sUnk004d3bee {
	struct sUnk00401b8e* unk0x00;
	struct sUnk00401b8e* unk0x04;
	struct sUnk00401b8e* unk0x08;
	int unk0x0c;
};

struct sUnk004d3d3f {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
};

struct sUnk004d4174 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	int unk0x1c;
	float unk0x20;
	float unk0x24;
};

// What FUN_004d4068 would make it from. It has no members: its size is 1 where it is cleared.
struct sUnk004d4068 {
};

// GLOBAL: ISLAND2 0x008ba2f0
extern struct sUnk0041af55 g_unk0x008ba2f0;
// GLOBAL: ISLAND2 0x008ba308
extern struct sUnk0041af55 g_unk0x008ba308;
// GLOBAL: ISLAND2 0x008ba320
extern struct sUnk0041af55 g_unk0x008ba320;

void FUN_004d2f10(struct sUnk004d349b* a);
int FUN_004d2fcd(struct sUnk004d349b* a);
void FUN_004d2ff8(struct sUnk004d349b* a, struct Vector3* b);
void FUN_004d3069(struct sUnk00401b8e* a, struct sUnk004d349b* b, struct Vector3* c);
void FUN_004d32dd(struct sUnk00401b8e* a, struct sUnk004d349b* b);
int FUN_004d349b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d3b13(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d3b2d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d3b8d(struct sUnk0041abfe* a, void** b);
int FUN_004d3bb2(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d3bee(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d3d0f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d3d3f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d3fb4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d3fce(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d400a(struct sUnk0041abfe* a, void** b);
int FUN_004d402f(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d4068(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d4144(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d4174(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d4320(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d433a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d4376(struct sUnk0041abfe* a, void** b);
int FUN_004d439b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d43d4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d4489(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
