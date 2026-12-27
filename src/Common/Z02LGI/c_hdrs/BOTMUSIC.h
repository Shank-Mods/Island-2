#ifndef Z02LGI_BOTMUSIC_H
#define Z02LGI_BOTMUSIC_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk004d0d40 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
};

struct sUnk004d10d4 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	struct Matrix4 unk0x1c;
};

// What FUN_004d14a6 would make it from. It has no members: its size is 1 where it is cleared.
struct sUnk004d14a6 {
};

// GLOBAL: ISLAND2 0x008ba0b8
extern struct sUnk0041af55 g_unk0x008ba0b8;
// GLOBAL: ISLAND2 0x008ba0d0
extern struct Vector3 g_unk0x008ba0d0;
// GLOBAL: ISLAND2 0x008ba0e0
extern struct sUnk0041af55 g_unk0x008ba0e0;
// GLOBAL: ISLAND2 0x05d4a3a4
extern unsigned char g_unk0x05d4a3a4;

int FUN_004d0d40(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d0e49(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d0e96(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d0f93(struct sUnk0041abfe* a, void** b);
int FUN_004d0fb8(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d0ff1(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d10a4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d10d4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d13f2(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d140c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d1448(struct sUnk0041abfe* a, void** b);
int FUN_004d146d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d14a6(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d1559(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
