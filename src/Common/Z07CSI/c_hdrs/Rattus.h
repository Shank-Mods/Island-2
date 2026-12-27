#ifndef RATTUS_Z07CSI_H
#define RATTUS_Z07CSI_H

#include "unk00401a20.h"

struct sUnk004dbd20 {
	struct sUnk0041abfe unk0x00;
	struct Vector3 unk0x14;
	float unk0x20;
	int unk0x24;
	float unk0x28;
	int unk0x2c;
	float unk0x30;
};

struct sUnk004dc3df {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
};

// GLOBAL: ISLAND2 0x008bab28
extern float g_unk0x008bab28;
// GLOBAL: ISLAND2 0x008bab2c
extern float g_unk0x008bab2c;
// GLOBAL: ISLAND2 0x008bab30
extern float g_unk0x008bab30;
// GLOBAL: ISLAND2 0x008bab34
extern float g_unk0x008bab34;
// GLOBAL: ISLAND2 0x008bab50
extern float g_unk0x008bab50;
// GLOBAL: ISLAND2 0x008bab54
extern int g_unk0x008bab54;
// GLOBAL: ISLAND2 0x008bab10
extern struct sUnk0041af55 g_unk0x008bab10;
// GLOBAL: ISLAND2 0x008bab38
extern struct sUnk0041af55 g_unk0x008bab38;

int FUN_004dbd20(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004dc1c6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004dc1e0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004dc21c(struct sUnk0041abfe* a, void** b);
int FUN_004dc241(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004dc27a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004dc3af(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004dc3df(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004dc4f7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004dc511(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004dc54d(struct sUnk0041abfe* a, void** b);
int FUN_004dc572(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004dc5ab(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004dc6b3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
