#ifndef Z02LGI_HUMAN1_H
#define Z02LGI_HUMAN1_H

#include "unk00401a20.h"

// A waypoint where the figure does something.
struct sUnk00459290Point {
	short unk0x00;
	short unk0x02;
	unsigned char unk0x04;
	unsigned char unk0x05;
	short unk0x06;
};

struct sUnk0045889f {
	struct sUnk0041abfe unk0x00;
	struct sUnk00459290Point* unk0x14;
	char unk0x18; // the number of them, or a way to choose one, from -1 to -5
	unsigned char unk0x19;
	short unk0x1a;
	short unk0x1c;
	float unk0x20;
	int unk0x24;
	short unk0x28;
	unsigned char unk0x2a;
	char unk0x2b;
	float unk0x2c;
	unsigned char unk0x30;
	unsigned char unk0x31;
	unsigned char unk0x32;
	unsigned char unk0x33;
	float unk0x34;
};

struct sUnk00459290 {
	short unk0x00[10];
	short unk0x14[10];
	short unk0x28[10];
	unsigned char unk0x3c[10];
	unsigned char unk0x46[10];
	char unk0x50;
	unsigned char unk0x51;
	short unk0x52;
	short unk0x54;
	float unk0x58;
};

struct sUnk00459555 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	float unk0x1c;
	int unk0x20;
	int unk0x24;
	int unk0x28;
	short unk0x2c;
	short unk0x2e;
};

struct sUnk004599b9 {
	float unk0x00;
	float unk0x04;
	int unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
};

// GLOBAL: ISLAND2 0x008a95e8
extern int g_unk0x008a95e8[2][6];
// GLOBAL: ISLAND2 0x008a9618
extern struct sUnk0041af55 g_unk0x008a9618;
// GLOBAL: ISLAND2 0x008a9630
extern int g_unk0x008a9630;
// GLOBAL: ISLAND2 0x008a9634
extern int g_unk0x008a9634;
// GLOBAL: ISLAND2 0x008a9638
extern int g_unk0x008a9638;
// GLOBAL: ISLAND2 0x008a9640
extern struct sUnk0041af55 g_unk0x008a9640;
// GLOBAL: ISLAND2 0x05d4a318
extern struct sUnk00401b8e* g_unk0x05d4a318[6];

int FUN_00458320(struct sUnk00401b8e* a);
void FUN_00458472(struct sUnk00401b8e* a, struct sUnk0045889f* b, struct sUnk0044406e* c, int d);
int FUN_00458539(int a, int b, int c);
int FUN_00458772(struct sUnk00401b8e* a, struct sUnk0044406e* b, struct sUnk0045889f* c);
int FUN_0045889f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0045917c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004591ab(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004591c5(struct sUnk0041abfe* a, void** b);
int FUN_00459231(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00459290(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00459503(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00459555(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004596ce(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0045991f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0045995b(struct sUnk0041abfe* a, void** b);
int FUN_00459980(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004599b9(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00459c28(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
