#ifndef Z02LGI_SPEEDER_H
#define Z02LGI_SPEEDER_H

#include "unk00401a20.h"

struct sUnk004d1d19 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
	char unk0x20;
	char unk0x21;
	short unk0x22;
	float unk0x24;
	struct Vector3 unk0x28;
	float unk0x34;
	struct Vector3 unk0x38;
};

struct sUnk004d27b6 {
	int unk0x00;
	int unk0x04;
	float unk0x08;
	float unk0x0c;
};

struct sUnk004d29d6 {
	struct sUnk0041abfe unk0x00;
	struct sUnk00401b8e* unk0x14;
	int unk0x18;
	short unk0x1c;
	short unk0x1e;
	float unk0x20;
	unsigned char unk0x24;
};

struct sUnk004d2c63 {
	struct sUnk00401b8e* unk0x00;
	int unk0x04;
};

// GLOBAL: ISLAND2 0x05d4a3a8
extern int g_unk0x05d4a3a8;
// GLOBAL: ISLAND2 0x05d4a3ac
extern int g_unk0x05d4a3ac;
// GLOBAL: ISLAND2 0x05d4a3b0
extern struct sUnk00401b8e* g_unk0x05d4a3b0;
// GLOBAL: ISLAND2 0x008ba190
extern float g_unk0x008ba190;
// GLOBAL: ISLAND2 0x008ba194
extern float g_unk0x008ba194;
// GLOBAL: ISLAND2 0x008ba198
extern float g_unk0x008ba198;
// GLOBAL: ISLAND2 0x008ba178
extern struct sUnk0041af55 g_unk0x008ba178;
// GLOBAL: ISLAND2 0x008ba1a0
extern struct sUnk0041af55 g_unk0x008ba1a0;

void FUN_004d1590(struct sUnk00401b8e* a);
void FUN_004d167a(struct sUnk00401b8e* a);
void FUN_004d1774(struct sUnk00401b8e* a);
float FUN_004d187b(float a, struct sUnk004d1d19* b);
void FUN_004d190a(struct sUnk004d1d19* a);
float FUN_004d1a36(struct sUnk00401b8e* a, struct sUnk004d1d19* b, struct Vector3* c, struct Vector3* d);
int FUN_004d1d19(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d23e4(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d2539(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d2758(struct sUnk0041abfe* a, void** b);
int FUN_004d277d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d27b6(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d298b(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d29d6(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004d2a5a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004d2bc9(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004d2c05(struct sUnk0041abfe* a, void** b);
int FUN_004d2c2a(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004d2c63(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004d2d23(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
