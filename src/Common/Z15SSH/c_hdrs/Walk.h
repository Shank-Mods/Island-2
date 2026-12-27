#ifndef WALK_Z15SSH_H
#define WALK_Z15SSH_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

// A shot. All 15 stand in the behaviour of the cart.
struct sUnk0075beae {
	struct Matrix4 unk0x00;
	struct Vector3 unk0x40; // the way it goes in one frame
	unsigned int unk0x4c; // the time it was fired
	unsigned char unk0x50; // 1 while it flies
};

struct sUnk0075c7e6 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	float unk0x28;
	float unk0x2c;
	float unk0x30;
	float unk0x34; // the speed
	float unk0x38;
	float unk0x3c; // the highest speed
	int unk0x40; // the points
	int unk0x44;
	int unk0x48;
	float unk0x4c[3];
	int unk0x58[3];
	struct sUnk0075beae unk0x64[15];
	void* unk0x550;
	void* unk0x554;
	struct Vector3 unk0x558[3];
	float unk0x57c;
	float unk0x580;
	int unk0x584;
	int unk0x588;
	int unk0x58c;
	int unk0x590;
	int unk0x594;
	int unk0x598;
};

// GLOBAL: ISLAND2 0x00919230
extern float g_unk0x00919230;
// GLOBAL: ISLAND2 0x00919234
extern float g_unk0x00919234;
// GLOBAL: ISLAND2 0x00919238
extern float g_unk0x00919238;
// GLOBAL: ISLAND2 0x00919240
extern int g_unk0x00919240;
// GLOBAL: ISLAND2 0x00919248
extern int g_unk0x00919248;
// GLOBAL: ISLAND2 0x00919250
extern struct sUnk0041af55 g_unk0x00919250;
// GLOBAL: ISLAND2 0x05d508b8
extern float g_unk0x05d508b8;
// GLOBAL: ISLAND2 0x05d508bc
extern float g_unk0x05d508bc;
// The points, as the display shows them.
// GLOBAL: ISLAND2 0x05d508c0
extern int g_unk0x05d508c0;
// The tracks that the cart and what follows it move along.
// GLOBAL: ISLAND2 0x05d50904
extern int g_unk0x05d50904;
// GLOBAL: ISLAND2 0x05d50908
extern int g_unk0x05d50908;
// GLOBAL: ISLAND2 0x05d5090c
extern int g_unk0x05d5090c;
// The tracks of the three snakes.
// GLOBAL: ISLAND2 0x05d50910
extern int g_unk0x05d50910[3];
// GLOBAL: ISLAND2 0x05d5091c
extern int g_unk0x05d5091c;
// GLOBAL: ISLAND2 0x05d50920
extern int g_unk0x05d50920;

void FUN_0075b430(struct sUnk0075c7e6* a, struct sUnk00401b8e* b);
void FUN_0075b600(struct sUnk0075c7e6* a, struct sUnk00401b8e* b);
void FUN_0075bd4c(struct sUnk0075c7e6* a, struct sUnk00401b8e* b);
void FUN_0075beae(struct sUnk0075c7e6* a);
void FUN_0075c23f(struct sUnk00401b8e* a, struct sUnk0075c7e6* b);
void FUN_0075c3e8(struct sUnk0075c7e6* a);
void FUN_0075c404();
void FUN_0075c45a(struct sUnk0075c7e6* a, float b, float c);
int FUN_0075c7e6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0075d72d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0075d747(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0075d903(struct sUnk0041abfe* a, void** b);
int FUN_0075d928(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0075d964(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0075de3e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
