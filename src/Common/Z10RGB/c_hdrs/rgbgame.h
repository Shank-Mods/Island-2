#ifndef RGBGAME_Z10RGB_H
#define RGBGAME_Z10RGB_H

#include "unk00401a20.h"

struct sUnk00428ab0;

struct sUnk00536450 {
	struct sUnk0041abfe unk0x00;
	char unk0x14;
	unsigned char unk0x15;
	short unk0x16;
};

struct sUnk00537327 {
	struct sUnk00401b8e* unk0x00;
	int unk0x04;
	struct Vector3 unk0x08;
	struct Vector3 unk0x14;
	struct Vector3 unk0x20;
	struct Vector3 unk0x2c;
	float unk0x38;
	float unk0x3c;
	float unk0x40;
	struct sUnk00401b8e* unk0x44;
	unsigned char unk0x48;
	int unk0x4c;
	struct Vector3 unk0x50;
	struct Vector3 unk0x5c;
	unsigned char unk0x68;
	struct Vector3 unk0x6c[5];
};

// GLOBAL: ISLAND2 0x008c7ed0
extern float g_unk0x008c7ed0;
// GLOBAL: ISLAND2 0x008c7fe0
extern struct sUnk00428ab0 g_unk0x008c7fe0;
// GLOBAL: ISLAND2 0x008c8000
extern struct Vector3 g_unk0x008c8000;
// GLOBAL: ISLAND2 0x008c8010
extern struct sUnk00428ab0 g_unk0x008c8010;
// GLOBAL: ISLAND2 0x008c802c
extern int g_unk0x008c802c;
// GLOBAL: ISLAND2 0x008c8030
extern int g_unk0x008c8030;
// GLOBAL: ISLAND2 0x008c8034
extern int g_unk0x008c8034;
// GLOBAL: ISLAND2 0x008c8038
extern int g_unk0x008c8038;
// GLOBAL: ISLAND2 0x008c803c
extern int g_unk0x008c803c;
// GLOBAL: ISLAND2 0x008c8040
extern float g_unk0x008c8040;
// GLOBAL: ISLAND2 0x008c8044
extern float g_unk0x008c8044;
// GLOBAL: ISLAND2 0x05d4c9e8
extern int g_unk0x05d4c9e8;
// GLOBAL: ISLAND2 0x05d4c9ec
extern int g_unk0x05d4c9ec;
// GLOBAL: ISLAND2 0x05d4c9f8
extern struct sUnk00537327 g_unk0x05d4c9f8[10];
// GLOBAL: ISLAND2 0x05d4d088
extern short g_unk0x05d4d088;
// GLOBAL: ISLAND2 0x05d4d08a
extern short g_unk0x05d4d08a;
// GLOBAL: ISLAND2 0x05d4d0d8
extern struct Vector3 g_unk0x05d4d0d8;
// GLOBAL: ISLAND2 0x008c7ed8
extern struct sUnk0041af55 g_unk0x008c7ed8;

int FUN_00536450(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0053687f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00536899(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005368df(struct sUnk0041abfe* a, void** b);
int FUN_00536904(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0053693d(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005369cd(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_00536a02();
void FUN_00536a46();
void FUN_00536b1f();
void FUN_00536dcd();
void FUN_00536e7c();
void FUN_00536f1a();
void FUN_005371e0();
struct sUnk00537327* FUN_00537327();
void FUN_005373ea(struct sUnk00537327* a);
void FUN_00537421(struct sUnk00537327* a);
int FUN_00537971(struct Vector3* a, struct Vector3* b, float c, float* d, float* e);
void FUN_00537aed(struct sUnk00537327* a, struct sUnk00401b8e* b, float c, float d);
int FUN_00537b59(float a, float b, float c, float* d, float* e);
void FUN_00537c0b(struct sUnk00537327* a);
void FUN_00538121();
void FUN_00538287();

#endif
