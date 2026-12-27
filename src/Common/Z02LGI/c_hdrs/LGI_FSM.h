#ifndef Z02LGI_LGI_FSM_H
#define Z02LGI_LGI_FSM_H

#include "unk00401a20.h"
#include "vector.h"

// Moves the parts of buildings and shows the effects that the variables of the game ask for.
struct sUnk0044f09d {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	struct Matrix4* unk0x1c;
	float unk0x20;
	float unk0x24;
	float unk0x28[2];
	float unk0x30[2];
	int unk0x38;
	int unk0x3c;
	struct Matrix4* unk0x40[2];
	float unk0x48;
	int unk0x4c[16];
};

// What FUN_00450098 would make it from. It has no members: its size is 1 where it is cleared.
struct sUnk00450098 {
};

// A variable, a sound of g_unk0x05d49ee0 and the actor it comes from.
struct sUnk008a8460 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

// Effects, and the places where they are.
// GLOBAL: ISLAND2 0x05d49fc8
extern int g_unk0x05d49fc8;
// GLOBAL: ISLAND2 0x05d49fcc
extern int g_unk0x05d49fcc[32];
// GLOBAL: ISLAND2 0x05d4a04c
extern int g_unk0x05d4a04c;
// GLOBAL: ISLAND2 0x05d4a050
extern int g_unk0x05d4a050;
// GLOBAL: ISLAND2 0x05d4a058
extern struct Matrix4 g_unk0x05d4a058;
// GLOBAL: ISLAND2 0x05d4a098
extern struct Matrix4 g_unk0x05d4a098;
// GLOBAL: ISLAND2 0x05d4a0d8
extern struct Matrix4 g_unk0x05d4a0d8[6];
// GLOBAL: ISLAND2 0x05d4a258
extern struct Matrix4 g_unk0x05d4a258;
// GLOBAL: ISLAND2 0x05d4a298
extern int g_unk0x05d4a298[6];

// GLOBAL: ISLAND2 0x05d4a2b0
extern struct Matrix4 g_unk0x05d4a2b0;
// GLOBAL: ISLAND2 0x008a8448
extern struct sUnk0041af55 g_unk0x008a8448;
// GLOBAL: ISLAND2 0x008a8460
extern struct sUnk008a8460 g_unk0x008a8460[34];
// GLOBAL: ISLAND2 0x008a85f8
extern int g_unk0x008a85f8;
// GLOBAL: ISLAND2 0x008a85fc
extern float g_unk0x008a85fc;

int FUN_0044e5a0(int* a, int* b, int c);
int FUN_0044f09d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0045005c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
struct sUnk0041abfe* FUN_00450098(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004502dc(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
