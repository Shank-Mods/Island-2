#ifndef TUMBLEWD_Z14OSD_H
#define TUMBLEWD_Z14OSD_H

#include "unk00401a20.h"

struct sUnk00602430 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14; // where it starts
	float unk0x20;
	float unk0x24;
	float unk0x28;
	int unk0x2c;
	float unk0x30;
};

struct sUnk00602bc7 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
};

struct sUnk008e7af8 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

// GLOBAL: ISLAND2 0x008e7ab0
extern struct sUnk0041af55 g_unk0x008e7ab0;
// The direction and speed of the wind.
// GLOBAL: ISLAND2 0x008e7ac8
extern float g_unk0x008e7ac8;
// GLOBAL: ISLAND2 0x008e7acc
extern float g_unk0x008e7acc;
// GLOBAL: ISLAND2 0x008e7ad0
extern float g_unk0x008e7ad0;
// GLOBAL: ISLAND2 0x008e7ad4
extern float g_unk0x008e7ad4;
// GLOBAL: ISLAND2 0x008e7ad8
extern float g_unk0x008e7ad8;
// GLOBAL: ISLAND2 0x008e7ae0
extern struct sUnk0041af55 g_unk0x008e7ae0;
// GLOBAL: ISLAND2 0x008e7af8
extern struct sUnk008e7af8 g_unk0x008e7af8[1];

int FUN_00602430(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0060266e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006028e4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00602920(struct sUnk0041abfe* a, void** b);
int FUN_00602945(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0060297e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00602ab5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00602bc7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
struct sUnk0041abfe* FUN_00602c74(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00602ceb(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
