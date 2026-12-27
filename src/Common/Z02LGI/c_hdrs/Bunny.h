#ifndef Z02LGI_BUNNY_H
#define Z02LGI_BUNNY_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk0045469b {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	float unk0x20;
	float unk0x24;
	float unk0x28;
	float unk0x2c;
	float unk0x30;
	int unk0x34; // what it does, from 0 to 6
	int unk0x38;
	int unk0x3c;
	int unk0x40;
	int unk0x44; // the place in g_unk0x008a8fb8
	int unk0x48;
	int unk0x4c;
};

struct sUnk00454ee9 {
	float unk0x00;
	float unk0x04;
};

struct sUnk004552d9 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	struct Vector3 unk0x20;
	float unk0x2c;
	float unk0x30;
	float unk0x34;
	int unk0x38;
	int unk0x3c;
	int unk0x40;
	float unk0x44;
	int unk0x48;
	struct sUnk00401b8e* unk0x4c;
	float unk0x50;
	float unk0x54;
	int unk0x58;
};

struct sUnk00455d04 {
	struct sUnk0041abfe unk0x00;
	int unk0x14; // the path
	float unk0x18;
	float unk0x1c;
	int unk0x20;
	int unk0x24;
	int unk0x28;
	float unk0x2c;
	float unk0x30;
	float unk0x34;
	int unk0x38;
	int unk0x3c;
	struct Matrix4 unk0x40;
};

struct sUnk00455f7b {
	int unk0x00;
	float unk0x04;
	float unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
	float unk0x18;
};

struct sUnk00456399 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	float unk0x18;
	struct Vector3 unk0x1c;
	struct sUnk00401b8e* unk0x28; // the actor with a sUnk00455d04
	short unk0x2c;
	short unk0x2e;
	float unk0x30;
	float unk0x34;
	float unk0x38;
};

struct sUnk00456957 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	int unk0x20;
	float unk0x24;
};

struct sUnk00456da0 {
	int unk0x00;
	int unk0x04;
};

// GLOBAL: ISLAND2 0x008a8fa0
extern struct sUnk0041af55 g_unk0x008a8fa0;
// GLOBAL: ISLAND2 0x008a8fe0
extern struct sUnk0041af55 g_unk0x008a8fe0;
// GLOBAL: ISLAND2 0x008a9000
extern struct sUnk0041af55 g_unk0x008a9000;
// GLOBAL: ISLAND2 0x008a9018
extern struct sUnk0041af55 g_unk0x008a9018;
// GLOBAL: ISLAND2 0x008a9030
extern struct sUnk0041af55 g_unk0x008a9030;
// GLOBAL: ISLAND2 0x008a8fb8
extern struct Vector3 g_unk0x008a8fb8[3];
// GLOBAL: ISLAND2 0x008a8ff8
extern float g_unk0x008a8ff8;
// GLOBAL: ISLAND2 0x008a8ffc
extern int g_unk0x008a8ffc;
// GLOBAL: ISLAND2 0x05d4a310
extern int g_unk0x05d4a310;
// GLOBAL: ISLAND2 0x05d4a314
extern struct sUnk00401b8e* g_unk0x05d4a314;

float FUN_004540d0(struct sUnk00401b8e* a, struct sUnk0045469b* b, struct Vector3* c, struct Vector3* d);
void FUN_00454194(struct sUnk00401b8e* a, struct sUnk0045469b* b);
void FUN_00454357(struct sUnk00401b8e* a, struct sUnk0045469b* b);
void FUN_004543e7(struct sUnk00401b8e* a, struct sUnk0045469b* b, int c);
void FUN_004544b2(struct sUnk00401b8e* a, struct sUnk0045469b* b, int c);
int FUN_0045458b(struct sUnk00401b8e* a, struct sUnk0045469b* b);
int FUN_0045469b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00454d9b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00454e4f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00454e8b(struct sUnk0041abfe* a, void** b);
int FUN_00454eb0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00454ee9(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0045514c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
float FUN_0045517c(struct sUnk00401b8e* a, struct sUnk004552d9* b, struct Vector3* c, struct Vector3* d);
int FUN_00455298(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004552d9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00455915(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00455965(struct sUnk0041abfe* a, void** b);
int FUN_00455a3b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00455ae4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00455cc5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00455d04(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00455ee9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00455f03(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00455f1d(struct sUnk0041abfe* a, void** b);
int FUN_00455f42(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00455f7b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004560c5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0045610d(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, float d, float e);
int FUN_00456399(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0045677e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00456798(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004567d4(struct sUnk0041abfe* a, void** b);
int FUN_004567f9(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00456832(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00456927(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00456957(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00456cec(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00456d06(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00456d42(struct sUnk0041abfe* a, void** b);
int FUN_00456d67(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00456da0(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00456f81(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
