#ifndef BOAT_Z38PAR_H
#define BOAT_Z38PAR_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk006d76c0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
	int unk0x20;
};

// GLOBAL: ISLAND2 0x00901a58
extern struct sUnk0041af55 g_unk0x00901a58;

int FUN_006d76c0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006d77e9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006d77fc(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006d7827(struct sUnk0041abfe* a, void** b);
int FUN_006d7845(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006d786d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006d7918(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
