#ifndef BRKBEH_Z08BKD_H
#define BRKBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00525c91 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct Vector3 unk0x1c[4];
	struct Vector3 unk0x4c[4];
	struct Vector3 unk0x7c;
	struct Vector3 unk0x88;
	struct Vector3 unk0x94;
	int unk0xa0;
	float unk0xa4;
};

// GLOBAL: ISLAND2 0x05d4c6ec
extern struct sUnk00401b8e* g_unk0x05d4c6ec[30];
// GLOBAL: ISLAND2 0x008c5ee0
extern struct sUnk0041af55 g_unk0x008c5ee0;

int FUN_00525af0(struct sUnk00401b8e* a, struct Vector3** b);
int FUN_00525b1b(struct sUnk00401b8e* a);
void FUN_00525b81(struct sUnk00401b8e* a, struct Vector3* b);
void FUN_00525c8c(struct sUnk00401b8e* a);
int FUN_00525c91(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005260f3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0052610d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00526127(struct sUnk0041abfe* a, void** b);
int FUN_0052614c(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00526188(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_005262f1(struct sUnk00401b8e* a, struct sUnk00525c91* b);

#endif
