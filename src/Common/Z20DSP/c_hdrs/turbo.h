#ifndef TURBO_Z20DSP_H
#define TURBO_Z20DSP_H

#include "unk00401a20.h"

struct sUnk00670090 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
		int unk0x00[6];
	} unk0x18;
};

// GLOBAL: ISLAND2 0x008f9bc8
extern struct sUnk0041af55 g_unk0x008f9bc8;

int FUN_00670090(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006700e2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006700fc(struct sUnk0041abfe* a, void** b);
int FUN_00670121(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0067015a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
