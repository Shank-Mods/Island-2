#ifndef SGCAR_H
#define SGCAR_H

#include "SDPad.h"
#include "unk00401a20.h"
#include "vector.h"

// What a car saves.
struct sUnk0087f7e9 {
	short unk0x00;
	unsigned char unk0x02; // whether to start anew
	int unk0x04; // the place of the wheel in the table, 0 to 32
	int unk0x08;
	int unk0x0c; // the wheel, -128 to 127
	int unk0x10;
	float unk0x14; // how long it turns after a collision
	float unk0x18; // the angle of the wheels
	float unk0x1c; // the speed
	float unk0x20;
	struct sUnk0041f9c9 unk0x24;
	struct Vector3 unk0x30; // the velocity
	struct Matrix4* unk0x3c; // the wheels
	struct Matrix4* unk0x40;
	struct Matrix4* unk0x44;
	struct Matrix4* unk0x48;
};

struct sUnk0087fb26 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct sUnk0087f7e9 unk0x18;
};

// GLOBAL: ISLAND2 0x05de2100
extern int g_unk0x05de2100;
// GLOBAL: ISLAND2 0x00975060
extern struct sUnk0041af55 g_unk0x00975060;

int FUN_0087ee00(struct sUnk00401b8e* a, struct Vector3* b, float c, int d);
void FUN_0087f210(struct sUnk00401b8e* a);
void FUN_0087f7e9(struct sUnk0087f7e9* a);
void FUN_0087f9b6(struct sUnk0087f7e9* a, struct sUnk00401b8e* b);
int FUN_0087fb26(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_008805e6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_008806af(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_008808bf(struct sUnk0041abfe* a, void** b);
int FUN_008808dd(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00880905(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_008809cb(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
