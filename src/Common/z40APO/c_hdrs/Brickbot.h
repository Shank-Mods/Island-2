#ifndef BRICKBOT_Z40APO_H
#define BRICKBOT_Z40APO_H

#include "unk00401a20.h"
#include "unk00421f40.h"
#include "vector.h"

struct sUnk006fc540 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// A brickbot that flies after the jumper.
struct sUnk05d4fe58 {
	struct sUnk00401b8e* unk0x00;
	struct Vector3 unk0x04; // where it flies to
	int unk0x10; // the explosion
	int unk0x14; // the rocket
	char unk0x18; // whether it flies
	float unk0x1c;
	float unk0x20;
	char unk0x24; // whether it explodes
};

// GLOBAL: ISLAND2 0x009078f8
extern struct sUnk0041af55 g_unk0x009078f8;
// GLOBAL: ISLAND2 0x05d4fe58
extern struct sUnk05d4fe58 g_unk0x05d4fe58[8];

int FUN_006fc540(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006fd12c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006fd13f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006fd16a(struct sUnk0041abfe* a, void** b);
int FUN_006fd188(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006fd1b0(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006fd419(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
