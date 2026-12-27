#ifndef PLANE_Z38PAR_H
#define PLANE_Z38PAR_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk006d81e0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x00901b50
extern struct sUnk0041af55 g_unk0x00901b50;

int FUN_006d81e0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006d82dc(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006d82ef(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006d831a(struct sUnk0041abfe* a, void** b);
int FUN_006d8338(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006d8360(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006d83c2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
