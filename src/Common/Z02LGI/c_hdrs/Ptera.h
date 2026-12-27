#ifndef Z02LGI_PTERA_H
#define Z02LGI_PTERA_H

#include "unk00401a20.h"
#include "vector.h"

// The flying dinosaur.
struct sUnk004507d0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14; // a waypoint, or less than 0
	int unk0x18;
	float unk0x1c;
	char unk0x20;
	char unk0x21;
	char unk0x22;
	char unk0x23; // -1 takes off, 0 flies, 1 lands, 3 on the ground
	float unk0x24;
	float unk0x28;
	struct Vector3 unk0x2c;
	float unk0x38;
	int unk0x3c;
	float unk0x40;
	int unk0x44[13];
	short unk0x78; // the waypoint where it is, or -1
	float unk0x7c;
	int unk0x80;
	int unk0x84;
};

struct sUnk004525c6 {
	int unk0x00;
};

struct sUnk00452845 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
};

// GLOBAL: ISLAND2 0x05d4a2fc
extern float g_unk0x05d4a2fc;
// The sounds of the wings.
// GLOBAL: ISLAND2 0x05d4a300
extern int g_unk0x05d4a300;
// GLOBAL: ISLAND2 0x05d4a304
extern int g_unk0x05d4a304;
// GLOBAL: ISLAND2 0x008a8d14
extern float g_unk0x008a8d14;
// GLOBAL: ISLAND2 0x008a8d18
extern struct sUnk0041af55 g_unk0x008a8d18;
// GLOBAL: ISLAND2 0x008a8d30
extern struct Vector3 g_unk0x008a8d30;
// GLOBAL: ISLAND2 0x008a8d40
extern struct sUnk0041af55 g_unk0x008a8d40;

int FUN_004507d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0045233b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00452520(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00452568(struct sUnk0041abfe* a, void** b);
int FUN_0045258d(struct sUnk0041abfe* a, void* b);
int FUN_00452815(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00452845(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0045285f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00452879(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004528b5(struct sUnk0041abfe* a, void** b);
int FUN_0045292f(struct sUnk0041abfe* a, void* b);
int FUN_00452a1c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
struct sUnk0041abfe* FUN_004525c6(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
struct sUnk0041abfe* FUN_004529a2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

#endif
