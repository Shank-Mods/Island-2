#ifndef PAGEBEH_Z08BKD_H
#define PAGEBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00525966 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008c5e90
extern struct sUnk0041af55 g_unk0x008c5e90;

void FUN_00525950(struct sUnk00401b8e* a);
int FUN_00525966(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005259e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005259fd(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00525a17(struct sUnk0041abfe* a, void** b);
int FUN_00525a3c(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00525a75(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
