#ifndef Z02LGI_STARTCSM_H
#define Z02LGI_STARTCSM_H

#include "unk00401a20.h"

// Starts a scene when the player is near one of some places.
struct sUnk004b840e {
	struct sUnk0041abfe unk0x00;
	short* unk0x14; // the numbers of the places
	char unk0x18; // how many
	unsigned char unk0x19;
	short unk0x1a;
	float unk0x1c; // the square of the distance
	float unk0x20;
	int unk0x24; // what FUN_004b82e0 gets
	int unk0x28;
	short unk0x2c;
	unsigned char unk0x2e;
	unsigned char unk0x2f;
	int unk0x30;
	int unk0x34;
	short unk0x38; // the scene
	unsigned char unk0x3a;
	char unk0x3b;
	int unk0x3c; // the nearest place
};

// What FUN_004b882c makes it from.
struct sUnk004b882c {
	short unk0x00[10];
	short unk0x14;
	char unk0x16;
	unsigned char unk0x17;
	float unk0x18;
	int unk0x1c;
	int unk0x20;
	short unk0x24;
	unsigned char unk0x26;
	char unk0x27;
	short unk0x28;
	unsigned char unk0x2a;
	char unk0x2b;
	int unk0x2c;
	int unk0x30;
	int unk0x34;
};

struct sUnk004b8c3b {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	float unk0x20;
	int unk0x24;
	int unk0x28;
	short unk0x2c;
	short unk0x2e;
	unsigned char unk0x30;
	unsigned char unk0x31;
	short unk0x32;
	int unk0x34;
	int unk0x38;
	float unk0x3c;
	float unk0x40;
};

// What FUN_004b90cc makes it from.
struct sUnk004b90cc {
	struct Vector3 unk0x00;
	int unk0x0c;
	int unk0x10;
	short unk0x14;
	short unk0x16;
	short unk0x18;
	unsigned char unk0x1a;
	unsigned char unk0x1b;
	int unk0x1c;
	int unk0x20;
};

// GLOBAL: ISLAND2 0x05d4a358
extern struct sUnk00401b8e* g_unk0x05d4a358[2][3];
// GLOBAL: ISLAND2 0x008b9358
extern struct sUnk0041af55 g_unk0x008b9358;
// GLOBAL: ISLAND2 0x008b9370
extern struct sUnk0041af55 g_unk0x008b9370;

void FUN_004b82e0(struct sUnk00401b8e* a, short b, int c, short d);
int FUN_004b840e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004b8778(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004b8792(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004b87ce(struct sUnk0041abfe* a, void** b);
int FUN_004b87f3(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004b882c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004b8abd(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_004b8b05(int a, struct sUnk00401b8e* b, struct sUnk00401b8e* c, struct sUnk00401b8e* d);
struct sUnk00401b8e* FUN_004b8b40(int a, int b);
int FUN_004b8c3b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004b906e(struct sUnk0041abfe* a, void** b);
int FUN_004b9093(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004b90cc(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004b9235(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
