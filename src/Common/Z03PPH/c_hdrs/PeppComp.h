#ifndef PEPPCOMP_Z03PPH_H
#define PEPPCOMP_Z03PPH_H

#include "SDText.h"
#include "SGPauseM.h"
#include "unk00401a20.h"
#include "vector.h"

// The behaviour of the computer in the house.
struct sUnk005b7d89 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008dab30
extern struct sUnk0041af55 g_unk0x008dab30;
// The menu of the computer.
// GLOBAL: ISLAND2 0x05d4d37c
extern struct sUnk0086ce26* g_unk0x05d4d37c;
// Whether the menu is shown.
// GLOBAL: ISLAND2 0x05d4d380
extern int g_unk0x05d4d380;
// The film to show: 1 for the intro, 2 for the outro.
// GLOBAL: ISLAND2 0x05d4d384
extern int g_unk0x05d4d384;
// GLOBAL: ISLAND2 0x05d4d424
extern int g_unk0x05d4d424;
// GLOBAL: ISLAND2 0x05d4d430
extern struct sUnk00421226* g_unk0x05d4d430;
// GLOBAL: ISLAND2 0x05de1c80
extern struct sUnk00421226* g_unk0x05de1c80;

int FUN_005b79e0();
void FUN_005b7c4b();
int FUN_005b7cf3(int a);
int FUN_005b7d89(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005b7dc1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005b7e5e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005b7e97(struct sUnk0041abfe* a, void** b);
int FUN_005b7ebc(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005b7ef5(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005b7fb8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
