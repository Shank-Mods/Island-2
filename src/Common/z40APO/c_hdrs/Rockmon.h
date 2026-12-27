#ifndef ROCKMON_Z40APO_H
#define ROCKMON_Z40APO_H

#include "unk00401a20.h"
#include "unk00421f40.h"
#include "vector.h"

struct sUnk006fd440 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// One of the three monsters.
struct sUnk05d50178 {
	struct sUnk00401b8e* unk0x00;
	char unk0x04;
	char unk0x05; // whether the jumper came near
	short unk0x06;
};

// GLOBAL: ISLAND2 0x00907978
extern struct sUnk0041af55 g_unk0x00907978;
// GLOBAL: ISLAND2 0x05d50178
extern struct sUnk05d50178 g_unk0x05d50178[3];

int FUN_006fd440(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006fd6ce(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006fd6e1(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006fd70c(struct sUnk0041abfe* a, void** b);
int FUN_006fd72a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006fd752(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006fd826(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
