#ifndef UNK00878340_H
#define UNK00878340_H

#include "unk00401a20.h"

// The state of the skateboard that FUN_00878867 animates.
struct sUnk00878867 {
	unsigned char unk0x00;
	int unk0x04;
	int unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	float unk0x28;
	int unk0x2c;
	int unk0x30;
	int unk0x34;
	int unk0x38;
	int unk0x3c;
	float unk0x40;
	float unk0x44;
	float unk0x48;
	float unk0x4c;
};

// GLOBAL: ISLAND2 0x00974cc8
extern struct sUnk0041af55 g_unk0x00974cc8;

void FUN_00878340(struct sUnk00401b8e* a);
void FUN_00878867(struct sUnk00878867* a, struct sUnk00401b8e* b, int c);
int FUN_00878b9a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00878bbc(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00878bd6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00878bf8(struct sUnk0041abfe* a, void** b);
int FUN_00878c12(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00878c2c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00878c5e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
