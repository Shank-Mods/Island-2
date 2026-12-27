#ifndef Z02LGI_PEPSWITC_H
#define Z02LGI_PEPSWITC_H

#include "unk00401a20.h"

struct sUnk00452a90 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18;
	int unk0x24;
};

struct sUnk00453358 {
	int unk0x00;
};

struct sUnk0045344e {
	struct sUnk0041abfe unk0x00;
	char unk0x14;
	unsigned char unk0x15;
	short unk0x16;
};

struct sUnk0045353d {
	int unk0x00;
};

// GLOBAL: ISLAND2 0x008a8dc0
extern struct sUnk0041af55 g_unk0x008a8dc0;
// GLOBAL: ISLAND2 0x008a8dd8
extern struct sUnk0041af55 g_unk0x008a8dd8;

int FUN_00452a90(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00452add(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004532b9(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004532f5(struct sUnk0041abfe* a, void** b);
int FUN_0045331a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00453358(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00453412(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0045344e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00453468(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00453482(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004534df(struct sUnk0041abfe* a, void** b);
int FUN_00453504(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0045353d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004535b7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
