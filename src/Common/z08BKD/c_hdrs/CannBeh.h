#ifndef CANNBEH_Z08BKD_H
#define CANNBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00522eaf {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	struct sUnk00401b8e* unk0x1c[10];
	int unk0x44;
	int unk0x48;
};

// GLOBAL: ISLAND2 0x008c5ca0
extern struct sUnk0041af55 g_unk0x008c5ca0;

void FUN_00522e40(struct sUnk00401b8e* a, struct sUnk00401b8e* b);
int FUN_00522eaf(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005231c1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005231db(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005231f5(struct sUnk0041abfe* a, void** b);
int FUN_0052321a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00523253(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
