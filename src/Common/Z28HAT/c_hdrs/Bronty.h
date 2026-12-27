#ifndef BRONTY_Z28HAT_H
#define BRONTY_Z28HAT_H

#include "unk00401a20.h"

struct sUnk00425c70;

struct sUnk0055ece0 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00425c70* unk0x14;
	unsigned char unk0x18;
	unsigned char unk0x19;
	unsigned char unk0x1a;
	unsigned char unk0x1b;
	unsigned char unk0x1c;
	char unk0x1d;
	short unk0x1e;
	float unk0x20;
	float unk0x24;
	float unk0x28;
	int unk0x2c;
};

// GLOBAL: ISLAND2 0x05d4d2e4
extern int g_unk0x05d4d2e4;
// GLOBAL: ISLAND2 0x008ce978
extern struct sUnk0041af55 g_unk0x008ce978;

float FUN_0055ec20(struct sUnk00401b8e* a);
int FUN_0055ece0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055f67f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0055f699(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0055f707(struct sUnk0041abfe* a, void** b);
int FUN_0055f72c(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0055f765(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0055f872(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
