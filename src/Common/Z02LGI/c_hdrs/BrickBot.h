#ifndef Z02LGI_BRICKBOT_H
#define Z02LGI_BRICKBOT_H

#include "unk00401a20.h"

struct sUnk004cb510 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	int unk0x18;
	struct Vector3 unk0x1c[5];
	struct Vector3 unk0x58[5];
	struct sUnk00401b8e* unk0x94;
	int unk0x98;
	int unk0x9c;
	int unk0xa0;
	int unk0xa4;
	float unk0xa8;
	int unk0xac;
	int unk0xb0;
	int unk0xb4;
	float unk0xb8;
	int unk0xbc;
};

struct sUnk004cc3d5 {
	struct sUnk00401b8e* unk0x00;
	float unk0x04;
	int unk0x08;
};

struct sUnk004cc527 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	float unk0x1c;
	short unk0x20;
	short unk0x22;
	char unk0x24;
	char unk0x25;
	short unk0x26;
	short unk0x28;
	short unk0x2a;
	float unk0x2c;
};

struct sUnk004cce41 {
	short unk0x00;
	short unk0x02;
};

struct sUnk004ccfc9 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
};

struct sUnk004cd15c {
	int unk0x00;
};

struct sUnk004cd241 {
	struct sUnk0041abfe unk0x00;
	short unk0x14;
	short unk0x16;
	short unk0x18;
	short unk0x1a;
	struct sUnk00401b8e* unk0x1c;
	int unk0x20;
	int unk0x24;
	short unk0x28;
	short unk0x2a;
	float unk0x2c;
	float unk0x30;
	float unk0x34;
	struct Vector3 unk0x38;
};

struct sUnk004ce238 {
	int unk0x00;
	short unk0x04;
	short unk0x06;
	short unk0x08;
	short unk0x0a;
	struct sUnk00401b8e* unk0x0c;
};

// GLOBAL: ISLAND2 0x05d4a370
extern float g_unk0x05d4a370;
// GLOBAL: ISLAND2 0x05d4a374
extern int g_unk0x05d4a374;
// GLOBAL: ISLAND2 0x008b9d70
extern int g_unk0x008b9d70;
// GLOBAL: ISLAND2 0x008b9da8
extern float g_unk0x008b9da8;
// GLOBAL: ISLAND2 0x008b9de0
extern short g_unk0x008b9de0[8];
// GLOBAL: ISLAND2 0x008b9d78
extern struct sUnk0041af55 g_unk0x008b9d78;
// GLOBAL: ISLAND2 0x008b9d90
extern struct sUnk0041af55 g_unk0x008b9d90;
// GLOBAL: ISLAND2 0x008b9db0
extern struct sUnk0041af55 g_unk0x008b9db0;
// GLOBAL: ISLAND2 0x008b9dc8
extern struct sUnk0041af55 g_unk0x008b9dc8;

int FUN_004cb510(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004cb916(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cbfd4(int a, struct sUnk004cb510* b);
int FUN_004cc233(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004cc24d(struct sUnk0041abfe* a, void** b);
int FUN_004cc329(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cc3d5(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cc4f7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cc527(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004ccbe7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004ccd7b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004ccdb7(struct sUnk0041abfe* a, void** b);
int FUN_004ccddc(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cce41(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004ccf99(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004ccfc9(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004cd0fe(struct sUnk0041abfe* a, void** b);
int FUN_004cd123(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004cd15c(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004cd211(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004cd241(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004ce152(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_004ce19e(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_004ce1da(struct sUnk0041abfe* a, void** b);
int FUN_004ce1ff(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_004ce238(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004ce384(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
