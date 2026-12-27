#ifndef PEPPSWIT_Z40OGL_H
#define PEPPSWIT_Z40OGL_H

#include "Common/Z16PYA/c_hdrs/PeppSw.h"
#include "unk00401a20.h"

// The player.
struct sUnk0077b9db {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18;
};

// The player on the way down.
struct sUnk0077c278 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18;
};

// A slug that walks over walls.
struct sUnk0077c588 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	int unk0x20;
	int unk0x24;
	short unk0x28;
	short unk0x2a;
	float unk0x2c;
};

struct sUnk0077d0f4 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

struct sUnk0077d329 {
};

struct sUnk0077d3e6 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// A figure that follows a way.
struct sUnk0077d682 {
	struct sUnk0041abfe unk0x00;
	short unk0x14; // way
	short unk0x16; // animation
	float unk0x18;
	int unk0x1c; // sound
	int unk0x20;
	int unk0x24;
	int unk0x28;
};

struct sUnk0077dae2 {
	short unk0x00;
	short unk0x02;
	float unk0x04;
	int unk0x08;
};

struct sUnk0077dc45 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
};

// GLOBAL: ISLAND2 0x0091bc78
extern struct sUnk0041af55 g_unk0x0091bc78;
// GLOBAL: ISLAND2 0x0091bc90
extern struct sUnk0041af55 g_unk0x0091bc90;
// GLOBAL: ISLAND2 0x0091bca8
extern struct sUnk0041af55 g_unk0x0091bca8;
// GLOBAL: ISLAND2 0x0091bcc0
extern struct sUnk0041af55 g_unk0x0091bcc0;
// GLOBAL: ISLAND2 0x0091bcd8
extern struct sUnk0041af55 g_unk0x0091bcd8;
// GLOBAL: ISLAND2 0x0091bcf0
extern int g_unk0x0091bcf0;
// GLOBAL: ISLAND2 0x0091bcf4
extern int g_unk0x0091bcf4;
// GLOBAL: ISLAND2 0x0091bcf8
extern struct sUnk0041af55 g_unk0x0091bcf8;
// The points of the ways, -1 at the end.
// GLOBAL: ISLAND2 0x0091bd10
extern int g_unk0x0091bd10[4][4];
// GLOBAL: ISLAND2 0x0091bd50
extern struct sUnk0041af55 g_unk0x0091bd50;
// GLOBAL: ISLAND2 0x0091bd68
extern struct sUnk008ef348 g_unk0x0091bd68[1];
// GLOBAL: ISLAND2 0x05d50a5c
extern int g_unk0x05d50a5c;
// GLOBAL: ISLAND2 0x05d50a60
extern float g_unk0x05d50a60;
// GLOBAL: ISLAND2 0x05d50a64
extern float g_unk0x05d50a64;
// GLOBAL: ISLAND2 0x05d50a68
extern int g_unk0x05d50a68;

void FUN_0077b3f0();
int FUN_0077b9db(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0077bc52(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077bf76(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0077bfb2(struct sUnk0041abfe* a, void** b);
int FUN_0077c05a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0077c0dc(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077c18c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077c278(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0077c42a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077c444(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0077c480(struct sUnk0041abfe* a, void** b);
int FUN_0077c4a5(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0077c4de(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077c558(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077c588(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0077cf33(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077cf4d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0077cf89(struct sUnk0041abfe* a, void** b);
int FUN_0077cfae(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0077cfe7(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077d0b5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077d0f4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0077d275(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077d28f(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0077d2cb(struct sUnk0041abfe* a, void** b);
int FUN_0077d2f0(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0077d329(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077d3b6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077d3e6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0077d400(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077d41a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0077d57a(struct sUnk0041abfe* a, void** b);
int FUN_0077d59f(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0077d5d8(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077d652(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077d682(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0077da2e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077da48(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0077da84(struct sUnk0041abfe* a, void** b);
int FUN_0077daa9(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0077dae2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077dc06(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0077dc45(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
struct sUnk0041abfe* FUN_0077dcf2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0077dd69(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
