#ifndef SPLASH_Z21FSH_H
#define SPLASH_Z21FSH_H

#include "unk00401a20.h"

struct sUnk0080b5d1 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x00949b78
extern struct sUnk0041af55 g_unk0x00949b78;
// Whether the splash is to be drawn.
// GLOBAL: ISLAND2 0x05d51644
extern int g_unk0x05d51644;

int FUN_0080b4e0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0080b4fa(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0080b514(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0080b573(struct sUnk0041abfe* a, void** b);
int FUN_0080b598(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0080b5d1(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0080b64b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
