#ifndef KEY_Z18MMP_H
#define KEY_Z18MMP_H

#include "unk00401a20.h"

struct sUnk0065a010 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18;
	int unk0x24;
	unsigned char unk0x28;
	char unk0x29;
	short unk0x2a;
};

// GLOBAL: ISLAND2 0x008f6540
extern struct sUnk0041af55 g_unk0x008f6540;

int FUN_0065a010(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0065a387(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0065a3a1(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0065a3f3(struct sUnk0041abfe* a, void** b);
int FUN_0065a418(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0065a451(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0065a564(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
