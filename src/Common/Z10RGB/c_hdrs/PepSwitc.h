#ifndef PEPSWITC_Z10RGB_H
#define PEPSWITC_Z10RGB_H

#include "unk00401a20.h"
#include "unk00424c90.h"

struct sUnk00537327;
struct sUnk0040e260;
struct sUnk00424245;

struct sUnk005351a7 {
	struct sUnk00401b8e* unk0x00;
	struct Vector3 unk0x04;
	struct Vector3 unk0x10;
	struct Vector3 unk0x1c;
	struct Vector3 unk0x28;
	float unk0x34;
	int unk0x38;
};

struct sUnk00533b55 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18;
	struct sUnk00424c9c unk0x24;
	float unk0x6c;
	struct sUnk005351a7 unk0x70[4];
	struct sUnk00537327* unk0x160;
	struct Vector3 unk0x164;
	struct Vector3 unk0x170;
	int unk0x17c;
	int unk0x180;
	unsigned char unk0x184;
};

// GLOBAL: ISLAND2 0x008c7c20
extern float g_unk0x008c7c20;
// GLOBAL: ISLAND2 0x008c7c28
extern struct Vector3 g_unk0x008c7c28;
// GLOBAL: ISLAND2 0x008c7c38
extern struct Vector3 g_unk0x008c7c38;
// GLOBAL: ISLAND2 0x008c7c44
extern int g_unk0x008c7c44;
// GLOBAL: ISLAND2 0x008c7c48
extern int g_unk0x008c7c48;
// GLOBAL: ISLAND2 0x008c7c4c
extern int g_unk0x008c7c4c;
// GLOBAL: ISLAND2 0x008c7c50
extern struct Vector3 g_unk0x008c7c50;
// GLOBAL: ISLAND2 0x008c7c5c
extern float g_unk0x008c7c5c;
// GLOBAL: ISLAND2 0x008c7c60
extern float g_unk0x008c7c60;
// GLOBAL: ISLAND2 0x008c7c64
extern float g_unk0x008c7c64;
// GLOBAL: ISLAND2 0x05d4c870
extern struct sUnk0040e260 g_unk0x05d4c870;
// GLOBAL: ISLAND2 0x05d4c878
extern struct sUnk00424245 g_unk0x05d4c878;
// GLOBAL: ISLAND2 0x05d4c888
extern struct sUnk005351a7* g_unk0x05d4c888;
// GLOBAL: ISLAND2 0x008c7c08
extern struct sUnk0041af55 g_unk0x008c7c08;

void FUN_00533a60(struct sUnk00533b55* a);
int FUN_00533b55(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00533e93(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_00533f62();
int FUN_00534007(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00534043(struct sUnk0041abfe* a, void** b);
int FUN_00534068(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005340a4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0053458f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_005345bf(struct sUnk00533b55* a);
void FUN_005346db(struct sUnk00533b55* a);
void FUN_00534869(struct sUnk00533b55* a);
void FUN_005351a7(struct sUnk00533b55* a);
void FUN_005352b0(struct sUnk00533b55* a);

#endif
