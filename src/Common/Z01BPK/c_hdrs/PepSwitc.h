#ifndef PEPSWITC_Z01BPK_H
#define PEPSWITC_Z01BPK_H

#include "unk00401a20.h"

struct sUnk007ed150 {
	unsigned char unk0x00;
	unsigned char unk0x01;
	unsigned char unk0x02;
	char unk0x03;
	float unk0x04;
	float unk0x08;
	float unk0x0c;
};

struct sUnk007ed388 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk007ed150 unk0x18;
};

// GLOBAL: ISLAND2 0x05d50ed4
extern float g_unk0x05d50ed4;
// GLOBAL: ISLAND2 0x00942b10
extern struct sUnk0041af55 g_unk0x00942b10;

void FUN_007ed150(struct sUnk007ed150* a, struct sUnk00401b8e* b);
int FUN_007ed388(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_007ed47d(int a);
int FUN_007ed58d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_007ed5a7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007ed5e3(struct sUnk0041abfe* a, void** b);
int FUN_007ed608(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_007ed641(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_007ed702(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
