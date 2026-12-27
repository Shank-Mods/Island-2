#ifndef SCORPION_Z14OSD_H
#define SCORPION_Z14OSD_H

#include "unk00401a20.h"

struct sUnk00602d20 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14; // where it starts
	float unk0x20;
	int unk0x24;
	float unk0x28;
};

struct sUnk00603a46 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x008e7bd8
extern struct sUnk0041af55 g_unk0x008e7bd8;
// GLOBAL: ISLAND2 0x008e7bf0
extern struct sUnk0041af55 g_unk0x008e7bf0;

int FUN_00602d20(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00603881(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0060389b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006038d7(struct sUnk0041abfe* a, void** b);
int FUN_006038fc(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00603935(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00603a16(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00603a46(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00603ad9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00603af3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00603b2f(struct sUnk0041abfe* a, void** b);
int FUN_00603b54(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00603b8d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00603c07(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
