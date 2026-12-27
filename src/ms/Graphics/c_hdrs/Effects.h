#ifndef EFFECTS_H
#define EFFECTS_H

#include <windows.h>

#include "unk00868f30.h"

#define NUM_BRICK_COLOURS 64
#define MAX_SPRITE_VERTICES 16384

struct Matrix4;
struct Vector3;
struct sUnk008669f0;
class cUnk40f790;

// A point on the screen.
struct sUnk00868de0 {
	float unk0x00;
	float unk0x04;
	float unk0x08;
	float unk0x0c;
};

// The particles for FUN_00868de0.
struct sUnk05d2d140 {
	int unk0x00;				// from FUN_00867fb0
	struct sUnk00868f30** unk0x04;		// where the vertices go
	struct sUnk00436bc0** unk0x08;
	int* unk0x0c;				// how many there are, and how many of them are visible
	int* unk0x10;				// the numbers of those
	float* unk0x14;				// their sizes
};

// The place of a colour in the texture of the bricks.
struct sUnk009702e0 {
	float unk0x00;
	float unk0x04;
};

// Room for sprites.
struct sUnk05de1c4c {
	int unk0x00;			// the number of indices
	int unk0x04;			// the number of sprites
	struct Vector3* unk0x08;	// their positions
	class cUnk40f790* unk0x0c;
	class cUnk40f790* unk0x10;
	class cUnk40f790* unk0x14;
	void* unk0x18;
	unsigned short* unk0x1c;
	void* unk0x20;
	void* unk0x24;
	DWORD* unk0x28;			// whether they are in view
	float* unk0x2c;			// their sizes
};

// GLOBAL: ISLAND2 0x009702e0
extern struct sUnk009702e0 g_unk0x009702e0[NUM_BRICK_COLOURS];
// The triangles of a fan.
// GLOBAL: ISLAND2 0x009704e0
extern unsigned short g_unk0x009704e0[24];
// GLOBAL: ISLAND2 0x05d51bd0
extern struct Matrix4 g_unk0x05d51bd0;
// GLOBAL: ISLAND2 0x05d51c10
extern struct sUnk00868de0* g_unk0x05d51c10;
// GLOBAL: ISLAND2 0x05d51c14
extern int g_unk0x05d51c14;
// GLOBAL: ISLAND2 0x05d51c18
extern int g_unk0x05d51c18;
// GLOBAL: ISLAND2 0x05d51c1c
extern struct sUnk05de1c4c* g_unk0x05d51c1c;
// GLOBAL: ISLAND2 0x05d51c20
extern class cUnk40f790* g_unk0x05d51c20;
// GLOBAL: ISLAND2 0x05d51c24
extern int* g_unk0x05d51c24;
// GLOBAL: ISLAND2 0x05d51c28
extern int g_unk0x05d51c28;
// GLOBAL: ISLAND2 0x05d51c2c
extern struct sUnk008669f0* g_unk0x05d51c2c;
// GLOBAL: ISLAND2 0x05d51c30
extern struct sUnk00868f30 g_unk0x05d51c30[MAX_SPRITE_VERTICES];
// GLOBAL: ISLAND2 0x05de1c30
extern int g_unk0x05de1c30;
// GLOBAL: ISLAND2 0x05de1c34
extern class cUnk40f790* g_unk0x05de1c34[2];
// GLOBAL: ISLAND2 0x05de1c3c
extern unsigned short* g_unk0x05de1c3c;
// GLOBAL: ISLAND2 0x05de1c40
extern struct Vector3* g_unk0x05de1c40;
// GLOBAL: ISLAND2 0x05de1c4c
extern struct sUnk05de1c4c* g_unk0x05de1c4c;

void FUN_00867990();
void FUN_00867a80();
void FUN_00867b00();
void FUN_00867b30(int a);
void FUN_00867bd0(struct Vector3* a, struct Vector3* b, unsigned short* c, int d, int e, struct Matrix4* f, int* g, unsigned short h, int i);
void FUN_00867ea0(int a);
void FUN_00867ec0();
int FUN_00867fb0(int a);
struct Vector3* FUN_008681d0(int a);
void FUN_00868240(int a, int b);
int FUN_008681e0(unsigned short* a, unsigned short* b);
void FUN_00868400(struct Vector3* a, int b);
void FUN_00868560(struct sUnk00868de0* a, int b, int c, struct sUnk00868de0* d);
void FUN_008686f0(int a, int b);
void FUN_00868dc0(int a, int b);
struct sUnk00868de0* FUN_00868de0(struct sUnk05d2d140* a);

#endif
