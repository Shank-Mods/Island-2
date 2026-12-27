#ifndef PEPPHSE_Z03PPH_H
#define PEPPHSE_Z03PPH_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

// The room: where the camera can stand, and the places where something happens.
struct sUnk005b964d {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14[2]; // the places of the camera
	int unk0x2c;
	int unk0x30;
	struct Vector3 unk0x34[5]; // the places
	int unk0x70[5]; // 2 if the actor has to face the other way
	float unk0x84[5]; // how close the actor has to be
	struct Vector3 unk0x98; // the camera
	int unk0xa4; // which of unk0x14 it goes to
};

// Opens and closes.
struct sUnk005b9db6 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18; // what it does: 0 closed, 1 opens, 2 open, 3 closes
	float unk0x1c; // the angle in degrees
};

// This behaviour saves nothing.
struct sUnk005ba08f {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008dad30
extern struct sUnk0041af55 g_unk0x008dad30;
// GLOBAL: ISLAND2 0x008dad60
extern struct sUnk0041af55 g_unk0x008dad60;
// GLOBAL: ISLAND2 0x008dad78
extern struct sUnk0041af55 g_unk0x008dad78;
// GLOBAL: ISLAND2 0x05d4d434
extern int g_unk0x05d4d434;
// Whether to leave the zone.
// GLOBAL: ISLAND2 0x05d4d438
extern int g_unk0x05d4d438;

void FUN_005b9400(struct sUnk00401b8e* a, struct Vector3* b, struct sUnk005b964d* c);
int FUN_005b94cc(struct sUnk00401b8e* a, struct sUnk005b964d* b);
int FUN_005b964d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005b9953(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005b9a0b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005b9a80(struct sUnk0041abfe* a, void** b);
int FUN_005b9aa8(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005b9ae4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005b9d86(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005b9db6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005b9f0c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005b9f26(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005b9f73(struct sUnk0041abfe* a, void** b);
int FUN_005b9f98(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005b9fd1(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005ba05f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005ba08f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005ba0a9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005ba0c3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005ba110(struct sUnk0041abfe* a, void** b);
int FUN_005ba135(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005ba16e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005ba1e8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
