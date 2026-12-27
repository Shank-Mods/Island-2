#ifndef ROCKY_Z22BIP_H
#define ROCKY_Z22BIP_H

#include "unk00401a20.h"

struct sUnk00720f80 {
	int unk0x00;
	struct Vector3 unk0x04;
	struct Vector3 unk0x10;
	int unk0x1c;
	int unk0x20;
	struct Vector3 unk0x24;
	struct Vector3 unk0x30;
};

struct sUnk007213a7 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	void* unk0x18;
	void* unk0x1c;
	int unk0x20;
	int unk0x24;
	int unk0x28;
	int unk0x2c;
	struct sUnk00720f80* unk0x30;
	int unk0x34;
	float unk0x38;
};

struct sUnk00721968 {
	int unk0x00;
	float unk0x04;
};

// GLOBAL: ISLAND2 0x0090d1f8
extern int g_unk0x0090d1f8;
// GLOBAL: ISLAND2 0x0090d1fc
extern int g_unk0x0090d1fc;
// GLOBAL: ISLAND2 0x0090d200
extern int g_unk0x0090d200;
// GLOBAL: ISLAND2 0x0090d204
extern int g_unk0x0090d204;
// GLOBAL: ISLAND2 0x0090d208
extern float g_unk0x0090d208;
// GLOBAL: ISLAND2 0x0090d20c
extern float g_unk0x0090d20c;
// GLOBAL: ISLAND2 0x0090d210
extern int g_unk0x0090d210;
// GLOBAL: ISLAND2 0x05d507c8
extern struct Matrix4 g_unk0x05d507c8;
// GLOBAL: ISLAND2 0x05d5080c
extern float g_unk0x05d5080c;
// GLOBAL: ISLAND2 0x05d50810
extern int g_unk0x05d50810;
// GLOBAL: ISLAND2 0x05d50814
extern int g_unk0x05d50814;
// GLOBAL: ISLAND2 0x0090d1e0
extern struct sUnk0041af55 g_unk0x0090d1e0;

void FUN_00720f80(struct sUnk007213a7* a, struct sUnk00401b8e* b);
void FUN_00721104(struct sUnk007213a7* a, struct sUnk00401b8e* b);
int FUN_00721328(struct sUnk00401b8e* a, struct sUnk007213a7* b, float c);
int FUN_007213a7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00721730(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0072174a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0072190a(struct sUnk0041abfe* a, void** b);
int FUN_0072192f(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00721968(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00721a84(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
