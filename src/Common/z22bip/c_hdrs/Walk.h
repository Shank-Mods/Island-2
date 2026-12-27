#ifndef WALK_Z22BIP_H
#define WALK_Z22BIP_H

#include "unk00401a20.h"

struct sUnk0071d874 {
	struct Vector3 unk0x00;
	unsigned char unk0x0c;
	unsigned char unk0x0d;
	short unk0x0e;
	float unk0x10;
	struct sUnk00401b8e* unk0x14;
	struct sUnk00401b8e* unk0x18;
};

struct sUnk0071dbf8 {
	struct Matrix4 unk0x00;
	struct Vector3 unk0x40;
	unsigned int unk0x4c;
	unsigned char unk0x50;
	char unk0x51;
	short unk0x52;
	struct Vector3 unk0x54;
	struct Vector3 unk0x60;
};

struct sUnk0071e94c_0xa8 {
	float unk0x00;
	float unk0x04;
	float unk0x08;
	float unk0x0c;
	float unk0x10;
	float unk0x14;
	struct Matrix4* unk0x18;
};

struct sUnk0071e94c {
	struct sUnk0041abfe unk0x00;
	void* unk0x14;
	void* unk0x18;
	float unk0x1c;
	float unk0x20;
	float unk0x24;
	float unk0x28;
	float unk0x2c;
	float unk0x30;
	float unk0x34;
	float unk0x38;
	float unk0x3c;
	float unk0x40;
	float unk0x44;
	float unk0x48;
	float unk0x4c;
	float unk0x50;
	float unk0x54;
	float unk0x58;
	float unk0x5c;
	float unk0x60;
	float unk0x64;
	float unk0x68;
	int unk0x6c;
	float unk0x70;
	int unk0x74;
	int unk0x78;
	float unk0x7c;
	unsigned char unk0x80;
	char unk0x81;
	short unk0x82;
	float unk0x84;
	int unk0x88;
	int unk0x8c;
	int unk0x90;
	int unk0x94;
	int unk0x98;
	unsigned char unk0x9c;
	char unk0x9d;
	short unk0x9e;
	float unk0xa0;
	float unk0xa4;
	struct sUnk0071e94c_0xa8 unk0xa8[4];
	struct sUnk0071dbf8 unk0x118[30];
	struct sUnk0071d874 unk0xdc0[10];
	unsigned char unk0xed8;
	char unk0xed9;
	short unk0xeda;
	struct Vector3 unk0xedc[4];
	unsigned char unk0xf0c;
	char unk0xf0d;
	short unk0xf0e;
};

struct sUnk00720141 {
	void* unk0x00;
	void* unk0x04;
};

// GLOBAL: ISLAND2 0x0090cfd0
extern float g_unk0x0090cfd0;
// GLOBAL: ISLAND2 0x0090cfd4
extern int g_unk0x0090cfd4;
// GLOBAL: ISLAND2 0x05d5057c
extern float g_unk0x05d5057c[40];
// GLOBAL: ISLAND2 0x05d5061c
extern int g_unk0x05d5061c;
// GLOBAL: ISLAND2 0x05d50620
extern unsigned char g_unk0x05d50620;
// GLOBAL: ISLAND2 0x05d50628
extern struct Vector3 g_unk0x05d50628[10];
// GLOBAL: ISLAND2 0x05d506a0
extern struct Vector3 g_unk0x05d506a0[10];
// GLOBAL: ISLAND2 0x05d50718
extern struct Vector3 g_unk0x05d50718[10];
// GLOBAL: ISLAND2 0x05d50790
extern float g_unk0x05d50790;
// GLOBAL: ISLAND2 0x05d50794
extern int g_unk0x05d50794;
// GLOBAL: ISLAND2 0x05d507a0
extern int g_unk0x05d507a0;
// GLOBAL: ISLAND2 0x05d507a4
extern int g_unk0x05d507a4;
// GLOBAL: ISLAND2 0x05d507a8
extern struct sUnk0071e94c* g_unk0x05d507a8;
// GLOBAL: ISLAND2 0x05d507ac
extern unsigned char g_unk0x05d507ac;
// GLOBAL: ISLAND2 0x05d507b0
extern int g_unk0x05d507b0;
// GLOBAL: ISLAND2 0x05d507b4
extern unsigned int g_unk0x05d507b4;
// GLOBAL: ISLAND2 0x05d507b8
extern int g_unk0x05d507b8;
// GLOBAL: ISLAND2 0x05d507bc
extern unsigned char g_unk0x05d507bc;
// GLOBAL: ISLAND2 0x0090cfd8
extern struct sUnk0041af55 g_unk0x0090cfd8;

void FUN_0071d250(struct sUnk0071e94c* a);
void FUN_0071d7b7(struct sUnk0071e94c* a, struct sUnk00401b8e* b);
void FUN_0071d874(struct sUnk0071e94c* a, struct sUnk00401b8e* b);
void FUN_0071dae7();
void FUN_0071db96(struct sUnk0071e94c* a);
void FUN_0071dbf8(struct sUnk0071e94c* a);
void FUN_0071e22a(struct sUnk0071e94c* a);
void FUN_0071e30a(struct sUnk0071e94c* a, struct sUnk00401b8e* b);
void FUN_0071e570();
void FUN_0071e57f(struct sUnk0071e94c* a, struct sUnk00401b8e* b);
struct sUnk00401b8e* FUN_0071e5ff(struct sUnk00401b8e* a, struct Vector3* b);
void FUN_0071e91f(struct sUnk0071e94c* a);
int FUN_0071e94c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0071ff01(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0071ff1b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_007200e0(struct sUnk0041abfe* a, void** b);
int FUN_00720105(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00720141(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0072057a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
