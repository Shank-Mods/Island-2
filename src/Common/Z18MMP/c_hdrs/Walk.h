#ifndef WALK_Z18MMP_H
#define WALK_Z18MMP_H

#include "unk00401a20.h"

struct sUnk00654f70 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	unsigned char unk0x18;
	unsigned char unk0x19;
	char unk0x1a;
	struct Vector3 unk0x1c;
	unsigned char unk0x28;
	int unk0x2c;
	struct sUnk00401b8e* unk0x30;
	struct sUnk00401b8e* unk0x34;
	unsigned char unk0x38;
	unsigned char unk0x39;
	int unk0x3c;
};

// GLOBAL: ISLAND2 0x008f61b0
extern float g_unk0x008f61b0;
// GLOBAL: ISLAND2 0x05d4dc98
extern unsigned char g_unk0x05d4dc98;
// GLOBAL: ISLAND2 0x05d4dc9c
extern int g_unk0x05d4dc9c;
// GLOBAL: ISLAND2 0x05d4dca0
extern int g_unk0x05d4dca0;
// GLOBAL: ISLAND2 0x05d4dca4
extern int g_unk0x05d4dca4;
// GLOBAL: ISLAND2 0x008f61b8
extern struct sUnk0041af55 g_unk0x008f61b8;

int FUN_00654f70(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_00657ed7(struct sUnk00401b8e* a);
int FUN_006580e2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006580fc(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00658138(struct sUnk0041abfe* a, void** b);
int FUN_0065815d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00658196(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006582b3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
