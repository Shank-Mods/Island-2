#ifndef RAT_Z18MMP_H
#define RAT_Z18MMP_H

#include "unk00401a20.h"

struct sUnk006582f0 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	float unk0x20;
	int unk0x24;
	float unk0x28;
	int unk0x2c;
	float unk0x30;
};

// GLOBAL: ISLAND2 0x008f6240
extern float g_unk0x008f6240;
// GLOBAL: ISLAND2 0x008f6244
extern float g_unk0x008f6244;
// GLOBAL: ISLAND2 0x008f6248
extern float g_unk0x008f6248;
// GLOBAL: ISLAND2 0x008f624c
extern float g_unk0x008f624c;
// GLOBAL: ISLAND2 0x008f6228
extern struct sUnk0041af55 g_unk0x008f6228;

int FUN_006582f0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006587c7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006587e1(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0065881d(struct sUnk0041abfe* a, void** b);
int FUN_00658842(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0065887b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006589b0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
