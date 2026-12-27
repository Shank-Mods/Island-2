#ifndef UNK00401A20_H
#define UNK00401A20_H

#include "vector.h"

struct sUnk00401b8e;
struct sUnk0044406e;
struct sUnk0041abfe;
struct sUnk00424c9c;

struct sUnk0041af55 {
	int (*unk0x00)(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
	void (*unk0x04)(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
	void* unk0x08;
	int (*unk0x0c)(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
};

struct sUnk0041abfe {
	int unk0x00;
	struct sUnk0041af55* unk0x04;
	int unk0x08;
	unsigned short unk0x0c;
	unsigned short unk0x0e;
	struct sUnk0041abfe* unk0x10;
};

struct sUnk0044406e {
	struct sUnk0041abfe* unk0x00;
	struct sUnk0041abfe* unk0x04;
	int unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
};

struct sUnk00401b8e {
	char unk0x00[4];
	void* unk0x04;
	void* unk0x08;
	struct Matrix4 unk0x0c;
	float unk0x4c;
	float unk0x50;
	float unk0x54;
	int unk0x58;
	struct sUnk0044406e* unk0x5c;
	short unk0x60;
	int unk0x64;
};

// Copies the position of an actor. The order and the parentheses show in 145 functions (docs/matching.md).
#define COPY_POSITION(to, from) \
	(to).y = ((from)->unk0x0c.y); \
	(to).x = ((from)->unk0x0c.x); \
	(to).z = ((from)->unk0x0c.z)

// GLOBAL: ISLAND2 0x00975e40
extern int g_unk0x00975e40;
// GLOBAL: ISLAND2 0x00975e44
extern struct sUnk00401b8e* g_unk0x00975e44;

void FUN_00402898();

#endif
