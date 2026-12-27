#ifndef HORSE_Z07CSI_H
#define HORSE_Z07CSI_H

#include "unk00401a20.h"

struct sUnk004dc858 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	int unk0x28;
	float unk0x2c;
	float unk0x30;
	float unk0x34;
	float unk0x38;
	struct Vector3 unk0x3c;
	float unk0x48;
	int unk0x4c;
	float unk0x50;
	int unk0x54;
	float unk0x58;
};

struct sUnk004df229 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

struct sUnk004df67f {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	struct {
	} unk0x1c;
};

struct sUnk004df7f8 {
	int unk0x00;
	int unk0x04;
};

// GLOBAL: ISLAND2 0x05d4a4bc
extern int g_unk0x05d4a4bc;
// GLOBAL: ISLAND2 0x008babd8
extern struct sUnk0041af55 g_unk0x008babd8;
// GLOBAL: ISLAND2 0x008babf0
extern struct Vector3 g_unk0x008babf0;
// GLOBAL: ISLAND2 0x008bac00
extern struct sUnk0041af55 g_unk0x008bac00;
// GLOBAL: ISLAND2 0x008bac18
extern struct sUnk0041af55 g_unk0x008bac18;

int FUN_004dc6f0(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, struct Vector3* d, struct Vector3* e, int f, float g, float h);
void FUN_004dc7d6(struct Matrix4* a, float b, float c, float d, float e, float f, float g);
int FUN_004dc858(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004deddd(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004dee7f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004deebb(struct sUnk0041abfe* a, void** b);
int FUN_004def79(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004df028(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004df1d8(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004df229(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004df271(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004df53b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004df577(struct sUnk0041abfe* a, void** b);
int FUN_004df59c(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004df5d5(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004df64f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004df67f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004df72e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004df748(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004df79a(struct sUnk0041abfe* a, void** b);
int FUN_004df7bf(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004df7f8(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004df889(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
