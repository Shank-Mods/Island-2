#ifndef BERTHA_Z20DSP_H
#define BERTHA_Z20DSP_H

#include "unk00401a20.h"

struct sUnk00670b10 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008f9c68
extern struct sUnk0041af55 g_unk0x008f9c68;

int FUN_00670b10(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00670b8c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00670ba6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00670bc0(struct sUnk0041abfe* a, void** b);
int FUN_00670be5(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00670c1e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_00670ca9(struct sUnk00401b8e* a, int b);

#endif
