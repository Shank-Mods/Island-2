#ifndef BOTWAB_Z05WAB_H
#define BOTWAB_Z05WAB_H

#include "unk00401a20.h"
#include "vector.h"

// What a round needs, from the numbers of the actors to the points.
struct sUnk005c3a90 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14[4];
	struct sUnk00401b8e* unk0x24;
	struct sUnk00401b8e* unk0x28[16];
	struct sUnk00401b8e* unk0x68[16];
	short unk0xa8;
	short unk0xaa;
	short unk0xac;
	short unk0xae;
	short unk0xb0;
	short unk0xb2;
	short unk0xb4;
	short unk0xb6;
	float unk0xb8;
	float unk0xbc;
	float unk0xc0;
	int unk0xc4[6];
	struct sUnk00401b8e* unk0xdc[4];
	float unk0xec; // the time that is left, in frames
	float unk0xf0; // the time that has passed
	unsigned short unk0xf4[4];
	unsigned short unk0xfc[4];
	unsigned short unk0x104[4];
	float unk0x10c[4];
	unsigned int unk0x11c[4];
	unsigned char unk0x12c;
	unsigned char unk0x12d;
	unsigned char unk0x12e; // hits
	unsigned char unk0x12f; // misses
	float unk0x130;
	float unk0x134;
	float unk0x138;
	float unk0x13c;
	unsigned char unk0x140;
	unsigned short unk0x142;
	int unk0x144[4];
	int unk0x154;
	float unk0x158;
	float unk0x15c;
	float unk0x160;
	float unk0x164;
	float unk0x168;
	float unk0x16c;
	float unk0x170;
	float unk0x174;
	float unk0x178;
	unsigned char unk0x17c;
	unsigned char unk0x17d;
	short unk0x17e;
	short unk0x180;
	short unk0x182;
	unsigned short unk0x184;
	int unk0x188;
	char unk0x18c;
	unsigned char unk0x18d;
	short unk0x18e;
	float unk0x190;
};

// GLOBAL: ISLAND2 0x008dd470
extern struct sUnk0041af55 g_unk0x008dd470;
// The time until the player can hit again.
// GLOBAL: ISLAND2 0x05d4d488
extern float g_unk0x05d4d488;
// The hits, in percent.
// GLOBAL: ISLAND2 0x05d4d48c
extern float g_unk0x05d4d48c;
// 1 when the round is over.
// GLOBAL: ISLAND2 0x05d4d490
extern int g_unk0x05d4d490;

int FUN_005c3a90(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_005c4d1c(struct sUnk005c3a90* a);
int FUN_005c4d58(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005c4d72(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005c4dae(struct sUnk0041abfe* a, void** b);
int FUN_005c4dd6(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005c4e15(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005c5621(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_005c5660(struct sUnk005c3a90* a);
void FUN_005c61e5(struct sUnk005c3a90* a);
void FUN_005c6431(struct sUnk005c3a90* a);

#endif
