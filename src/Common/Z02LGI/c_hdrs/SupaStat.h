#ifndef Z02LGI_SUPASTAT_H
#define Z02LGI_SUPASTAT_H

#include "unk00401a20.h"
#include "vector.h"

// Flies between waypoints and carries the player.
struct sUnk004d5453 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	int unk0x28; // waypoints: the last, the next and the one after it
	int unk0x2c;
	int unk0x30;
	float unk0x34;
	char unk0x38; // the state
	char unk0x39;
	char unk0x3a;
	char unk0x3b;
	float unk0x3c;
	float unk0x40;
	float unk0x44;
	short unk0x48;
	short unk0x4a;
	unsigned char unk0x4c;
	float unk0x50;
};

// The train and its carriages.
struct sUnk004d6d30 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14; // the one in front, or NULL
	int unk0x18;
	int unk0x1c;
	float unk0x20;
	int unk0x24;
	unsigned char unk0x28; // the player drives it
	unsigned char unk0x29;
	struct Vector3 unk0x2c;
	float unk0x38;
	unsigned char unk0x3c;
	unsigned char unk0x3d;
};

struct sUnk004d7cb1 {
	struct sUnk00401b8e* unk0x00;
};

// GLOBAL: ISLAND2 0x05d4a3b4
extern float g_unk0x05d4a3b4;
// GLOBAL: ISLAND2 0x05d4a3b8
extern int g_unk0x05d4a3b8;
// GLOBAL: ISLAND2 0x05d4a3bc
extern int g_unk0x05d4a3bc;
// GLOBAL: ISLAND2 0x05d4a3c0
extern int g_unk0x05d4a3c0;
// GLOBAL: ISLAND2 0x008ba3d8
extern struct sUnk0041af55 g_unk0x008ba3d8;
// GLOBAL: ISLAND2 0x008ba3f0
extern float g_unk0x008ba3f0;
// GLOBAL: ISLAND2 0x008ba3f4
extern float g_unk0x008ba3f4;
// GLOBAL: ISLAND2 0x008ba3f8
extern float g_unk0x008ba3f8;
// GLOBAL: ISLAND2 0x008ba3fc
extern int g_unk0x008ba3fc[10];
// GLOBAL: ISLAND2 0x008ba424
extern int g_unk0x008ba424[5];
// GLOBAL: ISLAND2 0x008ba438
extern struct Vector3 g_unk0x008ba438;
// GLOBAL: ISLAND2 0x008ba448
extern struct Vector3 g_unk0x008ba448;
// GLOBAL: ISLAND2 0x008ba458
extern struct sUnk0041af55 g_unk0x008ba458;
// GLOBAL: ISLAND2 0x008ba470
extern int g_unk0x008ba470[5];
// GLOBAL: ISLAND2 0x008ba488
extern struct Vector3 g_unk0x008ba488;
// GLOBAL: ISLAND2 0x008ba494
extern float g_unk0x008ba494;
// GLOBAL: ISLAND2 0x008ba498
extern struct Vector3 g_unk0x008ba498;
// GLOBAL: ISLAND2 0x008ba4a4
extern float g_unk0x008ba4a4;

void FUN_004d44c0();
void FUN_004d4541(struct sUnk00401b8e* a, struct sUnk004d5453* b);
int FUN_004d49ed(struct sUnk00401b8e* a, struct sUnk004d5453* b);
int FUN_004d4a6d(struct sUnk00401b8e* a, struct sUnk004d5453* b);
int FUN_004d4aab(struct sUnk00401b8e* a);
int FUN_004d4b87(struct sUnk00401b8e* a);
float FUN_004d4c7a(struct sUnk00401b8e* a, struct Vector3* b, float* c, float* d);
void FUN_004d4d52(struct sUnk00401b8e* a);
int FUN_004d4e68(struct sUnk00401b8e* a, float b, float c, float d);
int FUN_004d511e(struct sUnk00401b8e* a, struct sUnk004d5453* b, struct Vector3* c, float d, float e);
void FUN_004d5223(struct sUnk00424c9c* a, struct sUnk00401b8e* b, struct Vector3* c, float d);
void FUN_004d5309(struct sUnk00401b8e* a);
int FUN_004d5453(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d689f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d68e2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d691e(struct sUnk0041abfe* a, void** b);
int FUN_004d6943(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d697c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d6b6b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d6baa(struct sUnk00401b8e* a, struct Vector3* b, float c);
int FUN_004d6d30(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d78f2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d7ad3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d7b0f(struct sUnk0041abfe* a, void** b);
int FUN_004d7be8(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d7cb1(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d7f7a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
