#ifndef LOGS_Z27TRX_H
#define LOGS_Z27TRX_H

#include "unk00401a20.h"

struct sUnk006a55a0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	int unk0x28;
	int unk0x2c;
	int unk0x30;
	int unk0x34;
	int unk0x38;
	int unk0x3c;
	float unk0x40;
};

// GLOBAL: ISLAND2 0x008fdf80
extern struct sUnk0041af55 g_unk0x008fdf80;

int FUN_006a55a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006a56b4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006a56ce(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006a56e8(struct sUnk0041abfe* a, void** b);
int FUN_006a570d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006a5746(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006a57ca(struct sUnk00401b8e* a);

#endif
