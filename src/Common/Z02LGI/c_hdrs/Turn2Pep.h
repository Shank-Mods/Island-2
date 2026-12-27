#ifndef Z02LGI_TURN2PEP_H
#define Z02LGI_TURN2PEP_H

#include "unk00401a20.h"

struct sUnk004ca120 {
	struct sUnk0041abfe unk0x00;
	short unk0x14; // animations
	short unk0x16;
	short unk0x18;
	unsigned char unk0x1a;
	char unk0x1b;
	int unk0x1c;
	struct sUnk00401b8e* unk0x20;
	float unk0x24;
	short unk0x28;
	short unk0x2a;
	float unk0x2c;
	float unk0x30;
};

// What FUN_004ca5c9 makes it from.
struct sUnk004ca5c9 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
	int unk0x0c;
	struct sUnk00401b8e* unk0x10;
	int unk0x14;
};

struct sUnk004ca6db {
	struct sUnk0041abfe unk0x00;
	short unk0x14; // animations
	short unk0x16;
	short unk0x18;
	short unk0x1a;
	struct sUnk00401b8e* unk0x1c;
	float unk0x20;
	short unk0x24;
	short unk0x26;
	short unk0x28;
	short unk0x2a;
	short unk0x2c;
	short unk0x2e;
	float unk0x30;
	float unk0x34;
	short unk0x38;
	short unk0x3a;
};

// What FUN_004cad75 makes it from.
struct sUnk004cad75 {
	short unk0x00;
	short unk0x02;
	short unk0x04;
	short unk0x06;
	struct sUnk00401b8e* unk0x08;
	short unk0x0c;
	short unk0x0e;
	float unk0x10;
	short unk0x14;
	short unk0x16;
	short unk0x18;
	short unk0x1a;
};

struct sUnk004caec2 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
};

// What FUN_004caf83 makes it from.
struct sUnk004caf83 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

// GLOBAL: ISLAND2 0x008b9c30
extern struct sUnk0041af55 g_unk0x008b9c30;
// GLOBAL: ISLAND2 0x008b9c48
extern struct sUnk0041af55 g_unk0x008b9c48;
// GLOBAL: ISLAND2 0x008b9c60
extern struct sUnk0041af55 g_unk0x008b9c60;

int FUN_004ca120(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004ca537(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004ca551(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004ca56b(struct sUnk0041abfe* a, void** b);
int FUN_004ca590(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004ca5c9(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004ca6ab(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004ca6db(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004cacc1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cacdb(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004cad17(struct sUnk0041abfe* a, void** b);
int FUN_004cad3c(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cad75(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cae92(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004caec2(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004caf25(struct sUnk0041abfe* a, void** b);
int FUN_004caf4a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004caf83(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cb020(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
