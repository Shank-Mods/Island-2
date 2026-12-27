#ifndef SGHELI_H
#define SGHELI_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk00876f45 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
		unsigned char unk0x00; // 0 on the ground, 1 in the air, 2 lands
		struct Vector3 unk0x04; // the speed
		short unk0x10; // the waypoint where it is, or -1
		float unk0x14;
		float unk0x18;
		float unk0x1c;
		float unk0x20; // the frequency of the sound
	} unk0x18;
};

// Waypoints: how many, their number, their set, and which are not to be used.
// GLOBAL: ISLAND2 0x05de1e14
extern unsigned char g_unk0x05de1e14;
// GLOBAL: ISLAND2 0x05de1e18
extern short g_unk0x05de1e18[10];
// GLOBAL: ISLAND2 0x05de1e2c
extern unsigned char g_unk0x05de1e2c[10];
// Where the player gets out.
// GLOBAL: ISLAND2 0x05de1e38
extern short g_unk0x05de1e38[10];
// GLOBAL: ISLAND2 0x05de1e50
extern int g_unk0x05de1e50[10];
// GLOBAL: ISLAND2 0x05de1e78
extern int g_unk0x05de1e78;
// GLOBAL: ISLAND2 0x00974c50
extern struct sUnk0041af55 g_unk0x00974c50;

float FUN_00876db0(float a, struct sUnk0041abfe* b);
void FUN_00876e1e(struct sUnk0041abfe* a);
void FUN_00876f26(float a, float b, float c);
int FUN_00876f45(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00877f41(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00877ff2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0087801d(struct sUnk0041abfe* a, void** b);
int FUN_008780aa(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00878108(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_008782e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
