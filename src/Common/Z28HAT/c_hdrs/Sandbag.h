#ifndef SANDBAG_Z28HAT_H
#define SANDBAG_Z28HAT_H

#include "unk00401a20.h"

struct sUnk0055bbc0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	unsigned char unk0x18;
	char unk0x19;
	short unk0x1a;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
};

// GLOBAL: ISLAND2 0x008ce490
extern float g_unk0x008ce490;
// GLOBAL: ISLAND2 0x008ce498
extern float g_unk0x008ce498;
// GLOBAL: ISLAND2 0x008ce6e0
extern struct sUnk0041af55 g_unk0x008ce6e0;

int FUN_0055bbc0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0055bf62(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0055bf7c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0055bfb8(struct sUnk0041abfe* a, void** b);
int FUN_0055bfdd(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0055c016(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0055c097(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
