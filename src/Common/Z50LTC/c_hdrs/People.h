#ifndef PEOPLE_Z50LTC_H
#define PEOPLE_Z50LTC_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk0081e2a0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14; // the index in g_unk0x0094c378
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	unsigned char unk0x24;
	unsigned char unk0x25;
	struct Vector3 unk0x28;
	short unk0x34;
	short unk0x36;
	struct Matrix4 unk0x38;
	struct Matrix4 unk0x78;
};

struct sUnk0081ec52 {
	int unk0x00;
};

// GLOBAL: ISLAND2 0x0094ca48
extern struct sUnk0041af55 g_unk0x0094ca48;
// GLOBAL: ISLAND2 0x05d517a4
extern int g_unk0x05d517a4;
// GLOBAL: ISLAND2 0x05d517a8
extern float g_unk0x05d517a8;

int FUN_0081e2a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0081e712(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0081ebb5(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0081ebf1(struct sUnk0041abfe* a, void** b);
int FUN_0081ec16(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0081ec52(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0081ee24(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
