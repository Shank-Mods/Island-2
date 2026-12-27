#ifndef CITIZEN_Z41MAP_H
#define CITIZEN_Z41MAP_H

#include "unk00401a20.h"

struct sUnk00909e98;

struct sUnk0070f8cc {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	float unk0x20;
	struct sUnk00909e98* unk0x24;
	float unk0x28;
	float unk0x2c;
	struct Vector3 unk0x30;
	struct Vector3 unk0x3c;
	struct Vector3 unk0x48;
};

struct sUnk0071003d {
	float unk0x00;
	struct sUnk00909e98* unk0x04;
};

struct sUnk00909f38 {
	int unk0x00;
	struct sUnk00401b8e* unk0x04;
	struct Vector3 unk0x08;
};

// GLOBAL: ISLAND2 0x00909f38
extern struct sUnk00909f38 g_unk0x00909f38[6];
// GLOBAL: ISLAND2 0x00909fb0
extern struct Vector3 g_unk0x00909fb0;
// GLOBAL: ISLAND2 0x05d50324
extern int g_unk0x05d50324;
// GLOBAL: ISLAND2 0x00909f20
extern struct sUnk0041af55 g_unk0x00909f20;

void FUN_0070f5b0();
int FUN_0070f603();
void FUN_0070f66c();
int FUN_0070f714();
void FUN_0070f71e(struct sUnk00401b8e* a, struct sUnk0070f8cc* b, int c);
int FUN_0070f88f(int a);
int FUN_0070f8cc(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0070fed0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0070feea(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0070ffdf(struct sUnk0041abfe* a, void** b);
int FUN_00710004(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0071003d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007100f5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
