#ifndef SWIMBEH_Z08BKD_H
#define SWIMBEH_Z08BKD_H

#include "unk00401a20.h"

struct sUnk00521cd4;

struct sUnk00526828 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	int unk0x24;
	struct Vector3 unk0x28[2][4];
	struct Vector3 unk0x88[4];
	unsigned char unk0xb8;
	char unk0xb9;
	short unk0xba;
	struct sUnk00521cd4 unk0xbc;
	struct Vector3 unk0xf0;
	float unk0xfc;
	int unk0x100;
	struct sUnk00401b8e* unk0x104;
	float unk0x108;
	float unk0x10c;
	float unk0x110;
	int unk0x114;
	int unk0x118;
	int unk0x11c;
	unsigned char unk0x120;
	unsigned char unk0x121;
	unsigned char unk0x122;
	char unk0x123;
	int unk0x124;
};

// GLOBAL: ISLAND2 0x05d4c768
extern struct sUnk00401b8e* g_unk0x05d4c768[30];
// GLOBAL: ISLAND2 0x05d4c7e0
extern struct sUnk00526828* g_unk0x05d4c7e0;
// GLOBAL: ISLAND2 0x008c5fc8
extern struct sUnk0041af55 g_unk0x008c5fc8;

int FUN_005267d0(struct sUnk00401b8e* a, struct Vector3** b);
int FUN_005267fd(struct sUnk00401b8e* a);
int FUN_00526828(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
void FUN_0052782e(struct Vector3* a, struct Vector3* b, struct Vector3* c, float* d);
int FUN_005278e4(struct sUnk00401b8e* a);
void FUN_00527ac1(struct sUnk00401b8e* a);
void FUN_00527b97(struct sUnk00401b8e* a, struct sUnk00401b8e* b);
void FUN_00527c56(struct sUnk00401b8e* a);
void FUN_00527cd9(struct sUnk00401b8e* a, struct sUnk00401b8e* b);
void FUN_00527d14(int a);
void FUN_00527d99(int a);
void FUN_00527f33(struct sUnk00526828* a, int b);
void FUN_00527fce(struct sUnk00401b8e* a);
void FUN_005280c6(struct sUnk00401b8e* a);
void FUN_0052818a(struct sUnk00401b8e* a);
int FUN_00528304(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0052831e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00528338(struct sUnk0041abfe* a, void** b);
int FUN_0052835d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00528399(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_005287cc(struct sUnk00526828* a);

#endif
