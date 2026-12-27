#ifndef SGVEHIC_H
#define SGVEHIC_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk00878c80 {
	struct sUnk0041abfe unk0x00;
	char unk0x14;
	char unk0x15;
};

// GLOBAL: ISLAND2 0x00974ce0
extern struct sUnk0041af55 g_unk0x00974ce0;
// GLOBAL: ISLAND2 0x00974cf8
extern float g_unk0x00974cf8;
// The vehicle the player is in.
// GLOBAL: ISLAND2 0x05de1e80
extern struct sUnk00401b8e* g_unk0x05de1e80;

int FUN_00878c80(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00878c93(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00878e71(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00878e9c(struct sUnk0041abfe* a, void** b);
int FUN_00878eba(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00878ee2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00878f44(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
// The number of the actor the player controls.
// GLOBAL: ISLAND2 0x05de1e7c
extern int g_unk0x05de1e7c;

#endif
