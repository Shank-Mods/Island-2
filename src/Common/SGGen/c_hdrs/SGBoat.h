#ifndef SGBOAT_H
#define SGBOAT_H

#include "unk00401a20.h"
#include "vector.h"

// What a boat is created with.
struct sUnk0087b32c {
	int unk0x00;
	struct sUnk00401b8e* unk0x04;
	struct sUnk00401b8e* unk0x08;
	struct sUnk00401b8e* unk0x0c;
	struct sUnk00401b8e* unk0x10;
};

struct sUnk00879e62 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct sUnk00401b8e* unk0x18; // the boat without its player
	struct sUnk00401b8e* unk0x1c;
	struct sUnk00401b8e* unk0x20;
	struct sUnk00401b8e* unk0x24;
	int unk0x28; // the effect behind the boat
	struct Vector3 unk0x2c;
	struct {
		unsigned char unk0x00; // 0 at the landing, 1 on its way, 2 lands
		short unk0x02; // the waypoint where it is, or -1
		float unk0x04; // the speed
		float unk0x08;
		float unk0x0c; // the frequency of the sound
		float unk0x10;
		float unk0x14; // half of the length
		int unk0x18;
		int unk0x1c;
		int unk0x20;
	} unk0x38;
};

// GLOBAL: ISLAND2 0x05de1e9c
extern int g_unk0x05de1e9c;
// GLOBAL: ISLAND2 0x05de1ea0
extern int g_unk0x05de1ea0;
// GLOBAL: ISLAND2 0x05de1ea4
extern short g_unk0x05de1ea4[5];
// GLOBAL: ISLAND2 0x05de1eb0
extern int g_unk0x05de1eb0;
// GLOBAL: ISLAND2 0x05de1eb4
extern unsigned char g_unk0x05de1eb4[5];
// GLOBAL: ISLAND2 0x05de1eb9
extern unsigned char g_unk0x05de1eb9;
// GLOBAL: ISLAND2 0x05de1ebc
extern int g_unk0x05de1ebc;
// Where the player gets out.
// GLOBAL: ISLAND2 0x05de1ec0
extern short g_unk0x05de1ec0[5];
// GLOBAL: ISLAND2 0x05de1eca
extern short g_unk0x05de1eca;
// GLOBAL: ISLAND2 0x05de1ecc
extern int g_unk0x05de1ecc[5];
// GLOBAL: ISLAND2 0x05de1ee0
extern int g_unk0x05de1ee0;
// GLOBAL: ISLAND2 0x00974df0
extern struct sUnk0041af55 g_unk0x00974df0;

float FUN_00879ab0(float a, struct sUnk0041abfe* b);
void FUN_00879b26(struct sUnk0041abfe* a);
void FUN_00879c3a(struct sUnk0041abfe* a);
void FUN_00879d4e(struct sUnk0041abfe* a);
int FUN_00879e62(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0087ac09(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0087b119(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0087b241(struct sUnk0041abfe* a, void** b);
int FUN_0087b2ce(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0087b32c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0087b6c7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
