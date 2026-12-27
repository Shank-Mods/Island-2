#ifndef Z02LGI_BUILDING_H
#define Z02LGI_BUILDING_H

#include "unk00401a20.h"

struct sUnk004ce884 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	short unk0x1c;
	short unk0x1e;
	float unk0x20;
	float unk0x24;
	float unk0x28;
	float unk0x2c;
	float unk0x30;
	struct Vector3 unk0x34;
	struct sUnk00401b8e* unk0x40;
	float unk0x44;
	float unk0x48;
	float unk0x4c;
	float unk0x50;
	float unk0x54;
	float unk0x58;
	float unk0x5c;
	unsigned char unk0x60;
};

struct sUnk004cf219 {
	int unk0x00;
	int unk0x04;
	struct sUnk00401b8e* unk0x08;
	int unk0x0c;
};

struct sUnk004cf428 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	short unk0x1c;
	short unk0x1e;
	int unk0x20;
	float unk0x24;
};

// Without members: its size is 1 where it is cleared.
struct sUnk004cf911 {
};

struct sUnk004cfb15 {
	struct sUnk0041abfe unk0x00;
	struct Matrix4 unk0x14;
	float unk0x54;
	float unk0x58;
	int unk0x5c;
	float unk0x60;
};

// Without members too.
struct sUnk004cfe5b {
};

struct sUnk004cffde {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	struct Vector3 unk0x1c;
	float unk0x28;
	float unk0x2c;
	float unk0x30;
	short unk0x34;
	short unk0x36;
	int unk0x38;
	int unk0x3c;
	float unk0x40;
};

struct sUnk004d0510 {
	float unk0x00;
	int unk0x04;
	float unk0x08;
	int unk0x0c;
	int unk0x10;
};

struct sUnk004d08e6 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	float unk0x1c;
	short unk0x20;
	short unk0x22;
	int unk0x24;
	float unk0x28;
};

struct sUnk004d0b35 {
	float unk0x00;
	int unk0x04;
	float unk0x08;
	float unk0x0c;
	int unk0x10; // FUN_0045d313 writes all of it
};

// GLOBAL: ISLAND2 0x05d4a384
extern struct sUnk00401b8e* g_unk0x05d4a384[4];
// GLOBAL: ISLAND2 0x05d4a394
extern int g_unk0x05d4a394[4];
// GLOBAL: ISLAND2 0x05d4a37c
extern float g_unk0x05d4a37c;
// GLOBAL: ISLAND2 0x05d4a380
extern float g_unk0x05d4a380;
// GLOBAL: ISLAND2 0x008b9f20
extern float g_unk0x008b9f20;
// GLOBAL: ISLAND2 0x008b9ef0
extern struct sUnk0041af55 g_unk0x008b9ef0;
// GLOBAL: ISLAND2 0x008b9f08
extern struct sUnk0041af55 g_unk0x008b9f08;
// GLOBAL: ISLAND2 0x008b9f28
extern struct sUnk0041af55 g_unk0x008b9f28;
// GLOBAL: ISLAND2 0x008b9f40
extern struct sUnk0041af55 g_unk0x008b9f40;
// GLOBAL: ISLAND2 0x008b9f58
extern struct sUnk0041af55 g_unk0x008b9f58;

void FUN_004ce3c0(struct sUnk00401b8e* a);
int FUN_004ce884(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_004ce9fc(struct sUnk00401b8e* a, struct sUnk004ce884* b);
int FUN_004cea99(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cefa8(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004cf09a(struct sUnk0041abfe* a, void** b);
int FUN_004cf170(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cf219(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cf3aa(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_004cf3da(struct sUnk00401b8e* a, struct sUnk00401b8e* b, struct sUnk00401b8e* c, struct sUnk00401b8e* d);
void FUN_004cf401(int a, int b, int c, int d);
int FUN_004cf428(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004cf810(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cf82a(struct sUnk0041abfe* a, void** b);
int FUN_004cf8a4(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cf911(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cfae5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cfb15(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004cfbb1(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cfbe0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004cfdfd(struct sUnk0041abfe* a, void** b);
int FUN_004cfe22(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cfe5b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cff4d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cff8c(float* a, float b, float c, int d);
int FUN_004cffde(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d045c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d0476(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d04b2(struct sUnk0041abfe* a, void** b);
int FUN_004d04d7(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d0510(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d08b6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d08e6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d0a81(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d0a9b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d0ad7(struct sUnk0041abfe* a, void** b);
int FUN_004d0afc(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d0b35(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d0d00(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
