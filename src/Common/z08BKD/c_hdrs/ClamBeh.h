#ifndef CLAMBEH_Z08BKD_H
#define CLAMBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00523b9a {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	int unk0x1c;
	float unk0x20;
};

// GLOBAL: ISLAND2 0x008c5d50
extern struct sUnk0041af55 g_unk0x008c5d50;

int FUN_00523920(struct sUnk00401b8e* a);
struct sUnk00523b9a* FUN_00523940(struct sUnk00401b8e* a);
void FUN_00523960(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, float d, float* e);
int FUN_00523b9a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00523e46(struct Vector3* a, struct Vector3* b, float c);
int FUN_00523f98(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00523fb2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00523fcc(struct sUnk0041abfe* a, void** b);
int FUN_00523ff1(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0052402a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
