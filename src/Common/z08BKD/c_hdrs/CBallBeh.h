#ifndef CBALLBEH_Z08BKD_H
#define CBALLBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00522870 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct Vector3 unk0x1c[4];
	struct Vector3 unk0x4c[4];
	struct Vector3 unk0x7c;
	struct Vector3 unk0x88;
	struct Vector3 unk0x94;
	int unk0xa0;
	float unk0xa4;
};

// GLOBAL: ISLAND2 0x05d4c668
extern struct sUnk00401b8e* g_unk0x05d4c668[30];
// GLOBAL: ISLAND2 0x05d4c6e0
extern int g_unk0x05d4c6e0;
// GLOBAL: ISLAND2 0x008c5c50
extern struct sUnk0041af55 g_unk0x008c5c50;

int FUN_005226a0(struct sUnk00401b8e* a, struct Vector3** b);
void FUN_005226cb(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c);
void FUN_005227d8(struct sUnk00401b8e* a, struct Vector3* b);
void FUN_0052280d(struct sUnk00401b8e* a);
int FUN_00522870(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00522c52(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00522c6c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00522c86(struct sUnk0041abfe* a, void** b);
int FUN_00522cab(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00522ce7(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_00522daa(struct sUnk00401b8e* a, struct sUnk00522870* b);

#endif
