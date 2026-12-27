#ifndef FISHBEH_Z08BKD_H
#define FISHBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00521cd4;
struct sUnk00521c20;

struct sUnk005223d5 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk00521cd4 unk0x18;
	struct sUnk00521c20 unk0x4c;
	int unk0xe8;
};

struct sUnk00522562 {
	int unk0x00;
	int unk0x04;
	float unk0x08;
	struct sUnk00521cd4 unk0x0c;
};

// GLOBAL: ISLAND2 0x05d4c6e4
extern struct sUnk00521c20* g_unk0x05d4c6e4;
// GLOBAL: ISLAND2 0x008c5c00
extern struct sUnk0041af55 g_unk0x008c5c00;

void FUN_00522370(struct sUnk00401b8e* a, struct Vector3* b);
int FUN_005223d5(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005224cd(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005224e7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00522501(struct sUnk0041abfe* a, void** b);
int FUN_00522526(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00522562(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
