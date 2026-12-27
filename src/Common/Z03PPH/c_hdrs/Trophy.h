#ifndef TROPHY_Z03PPH_H
#define TROPHY_Z03PPH_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk005ba38c {
	int unk0x00; // the switch that says whether it is won, and which of the three
	int unk0x04; // the switch of the score
	int unk0x08; // the index of its speech
};

// A trophy, on the shelf (0) or a picture (1).
struct sUnk005ba220 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18; // the score
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	struct {
	} unk0x28;
};

// Goes from trophy to trophy with the camera.
struct sUnk005ba6d0 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk00401b8e* unk0x18; // the trophy
	struct Vector3 unk0x1c; // where the camera looks
	struct Vector3 unk0x28; // where it goes back to
	struct Vector3 unk0x34;
	struct Vector3 unk0x40;
	int unk0x4c;
	int unk0x50;
	int unk0x54; // whether the trophy is a new one
};

struct sUnk005baea6 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18; // where the camera looks
	struct Vector3 unk0x24; // where it goes back to
	struct Vector3 unk0x30;
	struct Vector3 unk0x3c;
	struct Vector3 unk0x48; // where it goes
	int unk0x54;
	int unk0x58;
};

// GLOBAL: ISLAND2 0x008dae38
extern struct sUnk0041af55 g_unk0x008dae38;
// GLOBAL: ISLAND2 0x008dae50
extern struct sUnk0041af55 g_unk0x008dae50;
// GLOBAL: ISLAND2 0x008dae68
extern struct sUnk0041af55 g_unk0x008dae68;
// GLOBAL: ISLAND2 0x008dae80
extern struct sUnk0041af55 g_unk0x008dae80;
// GLOBAL: ISLAND2 0x05d4d418
extern struct Vector3 g_unk0x05d4d418;
// GLOBAL: ISLAND2 0x05d4d42c
extern int g_unk0x05d4d42c;

int FUN_005ba220(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005ba23a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005ba254(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005ba32e(struct sUnk0041abfe* a, void** b);
int FUN_005ba353(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005ba38c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005ba448(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005ba478(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005ba492(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005ba4ac(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005ba586(struct sUnk0041abfe* a, void** b);
int FUN_005ba5ab(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005ba5e4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005ba6a0(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005ba6d0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005babea(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005bad0f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005bad29(struct sUnk0041abfe* a, void** b);
int FUN_005bad4e(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005bad87(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005bae76(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005baea6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005bb07f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005bb12a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005bb144(struct sUnk0041abfe* a, void** b);
int FUN_005bb169(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005bb1a2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005bb26c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
