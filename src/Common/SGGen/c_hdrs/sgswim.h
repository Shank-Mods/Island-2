#ifndef SGSWIM_H
#define SGSWIM_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk00878f70 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
		unsigned char unk0x00;
		unsigned char unk0x01;
		float unk0x04;
	} unk0x18;
};

struct sUnk008797d5 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x00974d38
extern struct sUnk0041af55 g_unk0x00974d38;
// GLOBAL: ISLAND2 0x00974d50
extern float g_unk0x00974d50;
// GLOBAL: ISLAND2 0x00974d58
extern struct sUnk0041af55 g_unk0x00974d58;

// GLOBAL: ISLAND2 0x00974de0
extern short g_unk0x00974de0;

int FUN_00878f70(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_008796bf(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_008796d2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_008796fd(struct sUnk0041abfe* a, void** b);
int FUN_0087971b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00879743(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_008797b6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_008797d5(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_008797e8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_008797fb(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_008799e0(struct sUnk0041abfe* a, void** b);
int FUN_008799fe(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00879a26(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00879a88(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
