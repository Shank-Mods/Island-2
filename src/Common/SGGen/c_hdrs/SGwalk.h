#ifndef SGWALK_H
#define SGWALK_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

// What a figure that walks saves.
struct sUnk0086ed27 {
	unsigned char unk0x00; // the number of its animation
	unsigned char unk0x01;
	unsigned char unk0x02; // 2 when the animation has ended
	unsigned char unk0x03;
	unsigned char unk0x04;
	unsigned char unk0x05;
	unsigned char unk0x06; // whether it turns to the camera
	unsigned char unk0x07;
	int unk0x08; // the stick, 0 to 32
	float unk0x0c; // the same, -128 to 127
	int unk0x10;
	float unk0x14;
	int unk0x18; // the stick of the camera
	float unk0x1c;
	int unk0x20;
	float unk0x24;
	float unk0x28; // how long it stands
	float unk0x2c; // how long it runs
	float unk0x30;
	float unk0x34;
	float unk0x38; // how long it is in the air
	float unk0x3c; // the height where it left the ground
	float unk0x40; // the height
	float unk0x44; // the speed at the start of the jump
	float unk0x48;
	float unk0x4c; // the speed
	struct Vector3 unk0x50; // the direction
};

struct sUnk00871db4 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct sUnk0086ed27 unk0x18;
};

// GLOBAL: ISLAND2 0x00974978
extern struct sUnk0041af55 g_unk0x00974978;
// GLOBAL: ISLAND2 0x05de1cd8
extern unsigned char g_unk0x05de1cd8;
// GLOBAL: ISLAND2 0x05de1d44
extern unsigned char g_unk0x05de1d44;
// GLOBAL: ISLAND2 0x05de1d94
extern struct sUnk00401b8e* g_unk0x05de1d94;
// What the player walks on.
// GLOBAL: ISLAND2 0x05de1d98
extern int g_unk0x05de1d98;
// GLOBAL: ISLAND2 0x05de1d9c
extern unsigned char g_unk0x05de1d9c;
// GLOBAL: ISLAND2 0x05de1da0
extern float g_unk0x05de1da0;
// The gravity.
// GLOBAL: ISLAND2 0x05de1da4
extern float g_unk0x05de1da4;
// GLOBAL: ISLAND2 0x05de1da8
extern int g_unk0x05de1da8;
// GLOBAL: ISLAND2 0x05de1dac
extern int g_unk0x05de1dac;
// GLOBAL: ISLAND2 0x05de1db0
extern float g_unk0x05de1db0;

void FUN_0086e6a0(struct sUnk00401b8e* a);
void FUN_0086ed27(struct sUnk0086ed27* a);
unsigned char FUN_0086eef4(struct sUnk0086ed27* a);
unsigned char FUN_0086f12f(struct sUnk0086ed27* a, struct sUnk00401b8e* b);
void FUN_00870188(struct sUnk0086ed27* a);
void FUN_00870396(struct sUnk00401b8e* a, int b);
void FUN_00870ac7(struct sUnk00424c9c* a, struct Matrix4* b, int c, unsigned char d, float e, struct sUnk0086ed27* f);
void FUN_00871d51(struct sUnk00424c9c* a, struct Matrix4* b, struct sUnk0086ed27* c);
int FUN_00871db4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_008737c4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_008737d7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00873802(struct sUnk0041abfe* a, void** b);
int FUN_00873aad(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00873d10(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00873e6f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
