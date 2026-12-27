#ifndef DRKK_Z09JST_H
#define DRKK_Z09JST_H

#include "unk00401a20.h"

struct sUnk005d1760 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x05d4d4a0
extern int g_unk0x05d4d4a0;
// GLOBAL: ISLAND2 0x05d4d4a8
extern struct Vector3 g_unk0x05d4d4a8[16];
// GLOBAL: ISLAND2 0x05d4d568
extern struct Vector3 g_unk0x05d4d568[16];
// GLOBAL: ISLAND2 0x008dec90
extern struct sUnk0041af55 g_unk0x008dec90;

int FUN_005d1760(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005d177a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005d1794(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005d29f6(struct sUnk0041abfe* a, void** b);
int FUN_005d2a1b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005d2a54(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005d2ace(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
