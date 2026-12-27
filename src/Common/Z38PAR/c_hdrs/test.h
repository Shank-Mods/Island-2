#ifndef TEST_Z38PAR_H
#define TEST_Z38PAR_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk006d8843 {
	struct sUnk0041abfe unk0x00;
	float unk0x14; // the height of the plane
	float unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24; // the radius of each ring
	float unk0x28;
	float unk0x2c;
	int unk0x30; // what the jumper does, 0 to 7
	int unk0x34;
	int unk0x38;
	int unk0x3c;
	float unk0x40;
	float unk0x44;
	float unk0x48;
	float unk0x4c;
	float unk0x50;
	float unk0x54;
	float unk0x58;
	float unk0x5c;
	struct Vector3 unk0x60;
	float unk0x6c;
	float unk0x70;
	float unk0x74;
	struct Vector3 unk0x78;
	int unk0x84;
	int unk0x88;
	int unk0x8c;
	int unk0x90[20];
};

// GLOBAL: ISLAND2 0x00901bf0
extern struct sUnk0041af55 g_unk0x00901bf0;
// Where the feet are, for the smoke.
// GLOBAL: ISLAND2 0x05d4e3f0
extern struct Matrix4 g_unk0x05d4e3f0;
// GLOBAL: ISLAND2 0x05d4e430
extern struct Matrix4 g_unk0x05d4e430;

int FUN_006d8730(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, struct Vector3* d, struct Vector3* e);
int FUN_006d8843(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_006daa3f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_006daa52(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006daa7d(struct sUnk0041abfe* a, void** b);
int FUN_006daa9b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_006daac6(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_006daf16(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
