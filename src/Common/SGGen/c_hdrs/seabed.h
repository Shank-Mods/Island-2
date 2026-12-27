#ifndef SEABED_H
#define SEABED_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

// A behaviour ends with its parameters and with what is saved. An empty structure there takes one byte.
struct sUnk0086dcd3 {
	struct sUnk0041abfe unk0x00;
	struct {
		int unk0x00;
	} unk0x14;
	struct {
		int unk0x00;
	} unk0x18;
};

struct sUnk0086de4c {
	struct sUnk0041abfe unk0x00;
	struct {
		int unk0x00;
	} unk0x14;
	struct {
		float unk0x00;
	} unk0x18;
};

struct sUnk0086e0b3 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
		struct Vector3 unk0x00;
		int unk0x0c;
	} unk0x18;
};

struct sUnk0086e5f5 {
	float unk0x00;
	int unk0x04;
};

struct sUnk0086e514 {
	struct sUnk0041abfe unk0x00;
	struct sUnk0086e5f5 unk0x14;
	struct {
	} unk0x1c;
};

// GLOBAL: ISLAND2 0x00974848
extern struct sUnk0041af55 g_unk0x00974848;
// GLOBAL: ISLAND2 0x00974860
extern struct sUnk0041af55 g_unk0x00974860;
// GLOBAL: ISLAND2 0x00974878
extern struct sUnk0041af55 g_unk0x00974878;
// GLOBAL: ISLAND2 0x00974890
extern struct sUnk0041af55 g_unk0x00974890;
// The height of the water.
// GLOBAL: ISLAND2 0x05de1ca0
extern float g_unk0x05de1ca0;

void FUN_0086dc30(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
void FUN_0086dc97(struct sUnk00401b8e* a);
int FUN_0086dcd3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0086dce6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0086dcf9(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0086dd24(struct sUnk0041abfe* a, void** b);
int FUN_0086dd42(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0086dd6a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0086ddf9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0086de4c(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0086de5f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0086de72(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0086df6f(struct sUnk0041abfe* a, void** b);
int FUN_0086df8d(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0086dfb5(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0086e08a(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0086e0b3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0086e0c6(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0086e0d9();
int FUN_0086e0e3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0086e3fe(struct sUnk0041abfe* a, void** b);
int FUN_0086e41c(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0086e444(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0086e4f5(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0086e514(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0086e527(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0086e53a(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0086e5af(struct sUnk0041abfe* a, void** b);
int FUN_0086e5cd(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0086e5f5(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0086e67e(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
