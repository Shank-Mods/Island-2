#ifndef PIZZA_H
#define PIZZA_H

#include "maths.h"
#include "unk00401a20.h"
#include "vector.h"

// Used in Pizza.c and SGMFIG.c.
#define WRAP_ANGLE(a) \
	if (a < -PI) \
		a += PI * 2.0f; \
	else if (a > PI) \
		a -= PI * 2.0f

// A pizza that flies.
struct sUnk008744c2 {
	struct sUnk0041abfe unk0x00;
	int unk0x14; // an effect
	int unk0x18; // an effect
	int unk0x1c; // its index in g_unk0x05de1dbc and g_unk0x05de1dc8
	struct Vector3 unk0x20; // the direction
	struct sUnk00401b8e* unk0x2c; // the target
	struct sUnk00401b8e* unk0x30; // who was hit
	float unk0x34;
	float unk0x38; // the time of the animation when it appears
	float unk0x3c; // the time of the animation when it is thrown
	short unk0x40;
	short unk0x42;
	float unk0x44; // the distance
	unsigned char unk0x48; // it is still in the hand
	unsigned char unk0x49;
	short unk0x4a; // the animation of the player
	float unk0x4c;
};

// A pizza in a hand.
struct sUnk0087511f {
	struct sUnk0041abfe unk0x00;
	int unk0x14; // an effect
	int unk0x18; // an effect
	short unk0x1c; // a bone of the player
	struct sUnk00401b8e* unk0x20;
	struct sUnk00401b8e* unk0x24;
	float unk0x28;
	int unk0x2c;
	int unk0x30; // the time of the animation
};

// Something that is attached to a bone of an actor.
struct sUnk00875e54 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	int unk0x20; // the bone, or 0 for the actor
	struct sUnk00401b8e* unk0x24;
	int unk0x28;
	short unk0x2c; // it has a size
	short unk0x2e; // it was thrown
	float unk0x30; // the size
	float unk0x34; // how long it still is on the ground
	struct Vector3 unk0x38;
};

// What FUN_008763db makes it from.
struct sUnk008763db {
	int unk0x00;
	struct Vector3 unk0x04;
	struct sUnk00401b8e* unk0x10;
};

// GLOBAL: ISLAND2 0x00974b10
extern struct sUnk0041af55 g_unk0x00974b10;
// GLOBAL: ISLAND2 0x00974b38
extern struct sUnk0041af55 g_unk0x00974b38;
// GLOBAL: ISLAND2 0x00974b58
extern struct sUnk0041af55 g_unk0x00974b58;

void FUN_00873e90(float a, float b);
float FUN_0087402e(struct sUnk00401b8e* a, struct Vector3* b, struct sUnk00401b8e** c, float d);
int FUN_008742d5(struct sUnk00401b8e* a);
struct sUnk00401b8e* FUN_0087437f(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, struct Vector3* d);
int FUN_008744c2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00874be0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00874c70(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00874d54(struct sUnk0041abfe* a, void** b);
int FUN_00874e60(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00874f3c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00875089(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_008750ca(short a, short b);
int FUN_0087511f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_008753d6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_008753e9(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_008754d5(struct sUnk0041abfe* a, void** b);
int FUN_008755e8(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_008756cb(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_008757ef(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00875843(struct sUnk00401b8e* a, float* b);
int FUN_00875c16(struct sUnk00401b8e* a);
void FUN_00875c8b(struct sUnk0044406e* a, float b);
void FUN_00875cf8(struct sUnk0044406e* a, struct sUnk00401b8e* b, int c);
void FUN_00875d62(struct sUnk0044406e* a, struct sUnk00401b8e* b, float c);
int FUN_00875e54(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00875fd7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00875fea(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0087626a(struct sUnk0041abfe* a, void** b);
int FUN_00876333(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_008763db(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00876496(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
