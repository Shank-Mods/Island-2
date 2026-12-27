#ifndef BERTHA_Z21FSH_H
#define BERTHA_Z21FSH_H

#include "Common/Z21FSH/c_hdrs/Shoal.h"
#include "unk00401a20.h"

// The big fish.
struct sUnk0080b200 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk0080b680 unk0x18;
	struct sUnk0081bd1e unk0x50;
};

// What FUN_0080b200 makes it from.
struct sUnk0080b200B {
	int unk0x00;
	int unk0x04;
	struct Vector3* unk0x08;
};

// GLOBAL: ISLAND2 0x00949b28
extern struct sUnk0041af55 g_unk0x00949b28;
// The sounds of the zone.
// GLOBAL: ISLAND2 0x05d51578
extern int g_unk0x05d51578;
// GLOBAL: ISLAND2 0x05d5157c
extern int g_unk0x05d5157c;
// GLOBAL: ISLAND2 0x05d51580
extern int g_unk0x05d51580;
// GLOBAL: ISLAND2 0x05d51584
extern int g_unk0x05d51584;
// GLOBAL: ISLAND2 0x05d51588
extern int g_unk0x05d51588;
// GLOBAL: ISLAND2 0x05d5158c
extern int g_unk0x05d5158c;
// GLOBAL: ISLAND2 0x05d51590
extern int g_unk0x05d51590;
// GLOBAL: ISLAND2 0x05d51594
extern int g_unk0x05d51594;
// GLOBAL: ISLAND2 0x05d51598
extern int g_unk0x05d51598;
// GLOBAL: ISLAND2 0x05d5159c
extern int g_unk0x05d5159c;
// GLOBAL: ISLAND2 0x05d515a0
extern int g_unk0x05d515a0;
// GLOBAL: ISLAND2 0x05d515a4
extern int g_unk0x05d515a4;
// GLOBAL: ISLAND2 0x05d515a8
extern int g_unk0x05d515a8;
// GLOBAL: ISLAND2 0x05d515ac
extern int g_unk0x05d515ac;
// GLOBAL: ISLAND2 0x05d515b0
extern int g_unk0x05d515b0;
// GLOBAL: ISLAND2 0x05d515b4
extern int g_unk0x05d515b4;
// GLOBAL: ISLAND2 0x05d515b8
extern int g_unk0x05d515b8;
// GLOBAL: ISLAND2 0x05d515bc
extern int g_unk0x05d515bc;
// GLOBAL: ISLAND2 0x05d515c0
extern int g_unk0x05d515c0;
// GLOBAL: ISLAND2 0x05d515c4
extern int g_unk0x05d515c4;
// GLOBAL: ISLAND2 0x05d515c8
extern int g_unk0x05d515c8;
// GLOBAL: ISLAND2 0x05d515cc
extern int g_unk0x05d515cc;
// GLOBAL: ISLAND2 0x05d515d0
extern int g_unk0x05d515d0;
// GLOBAL: ISLAND2 0x05d515d4
extern int g_unk0x05d515d4;
// GLOBAL: ISLAND2 0x05d515d8
extern int g_unk0x05d515d8;
// GLOBAL: ISLAND2 0x05d515dc
extern int g_unk0x05d515dc;
// GLOBAL: ISLAND2 0x05d515e0
extern int g_unk0x05d515e0;

void FUN_0080add0();
void FUN_0080afc7();
int FUN_0080aff0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0080b069(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0080b083(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0080b14f(struct sUnk0041abfe* a, void** b);
int FUN_0080b1af(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0080b200(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0080b4a6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
