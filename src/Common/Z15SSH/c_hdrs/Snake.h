#ifndef SNAKE_Z15SSH_H
#define SNAKE_Z15SSH_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

// This behaviour has no parameters and saves nothing.
struct sUnk0075deb0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x009193c8
extern struct sUnk0041af55 g_unk0x009193c8;
// The size of a snake.
// GLOBAL: ISLAND2 0x009193e0
extern struct Matrix4 g_unk0x009193e0;

int FUN_0075deb0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0075deca(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0075dee4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0075df35(struct sUnk0041abfe* a, void** b);
int FUN_0075df5a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0075df93(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0075e00d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
