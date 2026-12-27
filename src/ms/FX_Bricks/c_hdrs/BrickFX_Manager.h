#ifndef BRICKFX_MANAGER_H
#define BRICKFX_MANAGER_H

#include "unattributed/opt/c_hdrs/unk0042b6c0.h"
#include "vector.h"

// Lists of textures.
// GLOBAL: ISLAND2 0x05ca77f8
extern int g_unk0x05ca77f8[9];
// GLOBAL: ISLAND2 0x05ca7820
extern struct Matrix4 g_unk0x05ca7820;
// A mesh of five points that is drawn again and again with other points.
// GLOBAL: ISLAND2 0x05ca7964
extern void* g_unk0x05ca7964;

struct sUnk00401b8e;
struct sUnk00432240;

#define NUM_MORPHS 64
#define MORPH_STEPS 16

// A brick morph: up to 16 models that change into each other.
struct sUnk0042eb90 {
	int unk0x00[MORPH_STEPS];
	void (*unk0x40[MORPH_STEPS])(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c); // see FUN_0042ec20
	struct sUnk0042ca50 unk0x80[MORPH_STEPS];
	char unk0x680[MORPH_STEPS][260]; // the files of the models
	struct sUnk00432240* unk0x16c0[MORPH_STEPS];
	int unk0x1700; // a sound
	struct sUnk00401b8e* unk0x1704;
	int unk0x1708;
	int unk0x170c; // a variable of FUN_00411495
	char unk0x1710; // it is in use
	char unk0x1711;
	unsigned char unk0x1712[MORPH_STEPS];
	char unk0x1722;
	unsigned char unk0x1723; // the number of models
	char unk0x1724;
	char unk0x1725;
	char unk0x1726;
	unsigned char unk0x1727; // the model it has now
	float unk0x1728;
	float unk0x172c;
};

// The number of morphs in use.
// GLOBAL: ISLAND2 0x05ca7988
extern int g_unk0x05ca7988;
// GLOBAL: ISLAND2 0x05ca798c
extern struct sUnk0042eb90 g_unk0x05ca798c[NUM_MORPHS];
// Room for the points and the normals of the largest kind of brick.
// GLOBAL: ISLAND2 0x05d04598
extern struct Vector3* g_unk0x05d04598;
// GLOBAL: ISLAND2 0x05d0459c
extern struct Vector3* g_unk0x05d0459c;
// GLOBAL: ISLAND2 0x008a4b48
extern float g_unk0x008a4b48;

void FUN_0042e600(int a);
void FUN_0042e670();
int FUN_0042e6f0(void* a);
void FUN_0042e7e0(int a);
void FUN_0042e8c0(void* a, int b);
int FUN_0042eb90(struct sUnk00401b8e* a, int b, char c);

#endif
