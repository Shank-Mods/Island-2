#ifndef Z02LGI_BOTPCONLY_H
#define Z02LGI_BOTPCONLY_H

#include "unk00401a20.h"

struct sUnk004d7fd0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14[2];
	struct sUnk00401b8e* unk0x1c;
	float unk0x20;
	float unk0x24;
	short unk0x28;
	char unk0x2a;
	char unk0x2b;
};

struct sUnk004d84a3 {
	int unk0x00;
	int unk0x04;
	struct sUnk00401b8e* unk0x08;
};

// GLOBAL: ISLAND2 0x008ba530
extern struct sUnk0041af55 g_unk0x008ba530;

int FUN_004d7fd0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d82a5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d8409(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d8445(struct sUnk0041abfe* a, void** b);
int FUN_004d846a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d84a3(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d8567(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
