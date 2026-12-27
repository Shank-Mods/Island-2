#ifndef SYMBOL_Z18MMP_H
#define SYMBOL_Z18MMP_H

#include "unk00401a20.h"

struct sUnk0065ad96 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	int unk0x18;
	int unk0x1c;
	unsigned char unk0x20;
	unsigned char unk0x21;
	unsigned char unk0x22;
	float unk0x24;
	struct sUnk00401b8e* unk0x28;
	int unk0x2c;
	int unk0x30;
	int unk0x34;
	int unk0x38[2];
};

struct sUnk0065bee7 {
	unsigned char unk0x00;
	int unk0x04;
	struct sUnk00401b8e* unk0x08;
};

struct sUnk05d4dcb0 {
	struct sUnk00401b8e* unk0x00;
	char unk0x04;
	char unk0x05;
};

// GLOBAL: ISLAND2 0x05d4dca8
extern float g_unk0x05d4dca8;
// GLOBAL: ISLAND2 0x05d4dcb0
extern struct sUnk05d4dcb0 g_unk0x05d4dcb0[12];
// GLOBAL: ISLAND2 0x008f65e8
extern struct sUnk0041af55 g_unk0x008f65e8;

void FUN_0065ad0a(float* a);
void FUN_0065ad50(float* a);
int FUN_0065ad96(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0065bd80(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0065be36(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0065be89(struct sUnk0041abfe* a, void** b);
int FUN_0065beae(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0065bee7(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0065c276(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
