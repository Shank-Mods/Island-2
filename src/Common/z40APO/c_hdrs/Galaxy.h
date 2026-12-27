#ifndef GALAXY_Z40APO_H
#define GALAXY_Z40APO_H

#include "unk00401a20.h"
#include "unk00421f40.h"

struct sUnk006fbeb0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x00907858
extern struct sUnk0041af55 g_unk0x00907858;

int FUN_006fbeb0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006fbec3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006fbed6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006fbf43(struct sUnk0041abfe* a, void** b);
int FUN_006fbf61(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006fbf89(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006fbfeb(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
