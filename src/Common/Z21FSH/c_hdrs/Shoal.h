#ifndef SHOAL_Z21FSH_H
#define SHOAL_Z21FSH_H

#include "unk00401a20.h"
#include "vector.h"

struct Matrix4;

// The value is loaded before the 1 in both places, which shows its parentheses (docs/matching.md).
#define INVERSE(value) (1.0f / (value))
// So is the scale before the vector in Shoal.c and Fishing.c.
#define SCALE_VECTOR(v, scale) \
	(v).x *= (scale); \
	(v).y *= (scale); \
	(v).z *= (scale)

// The way of a fish, or of the middle of a shoal, from point to point.
struct sUnk0080b680 {
	int unk0x00;			 // the point it comes from
	int unk0x04;			 // the point it goes to
	int unk0x08;			 // it moves
	int unk0x0c;			 // how many points there are
	float unk0x10;			 // the time left
	float unk0x14;			 // the time from one point to the next
	float unk0x18;			 // 1 / unk0x14
	struct Vector3* unk0x1c; // the points
	struct Vector3 unk0x20;	 // speed
	struct Vector3 unk0x2c;	 // position
};

// A fish.
struct sUnk0081bd1e {
	struct Vector3 unk0x00;	 // position
	struct Vector3 unk0x0c;	 // direction, times speed
	struct Vector3 unk0x18;	 // angles
	struct Vector3 unk0x24;
	struct Vector3 unk0x30;
	struct Vector3 unk0x3c;
	struct Vector3 unk0x48;
	float unk0x54;
	float unk0x58;
	float unk0x5c;
	float unk0x60;
	float unk0x64;	// height
	float unk0x68;
	float unk0x6c;	// time left
	float unk0x70;	// distance to the fishing rod
	void* unk0x74; // mesh
	void* unk0x78; // textures
	struct Matrix4* unk0x7c;
	int unk0x80;  // steps left to the hook
	int unk0x84;  // it goes to the hook
	struct Vector3 unk0x88;
	float unk0x94;
	float unk0x98; // how heavy it is
	float unk0x9c;
	float unk0xa0;
	float unk0xa4;
	float unk0xa8;
	float unk0xac;
	float unk0xb0;
	int unk0xb4;  // it is on the line
	int unk0xb8;  // it bites
	int unk0xbc;
};

// A shoal.
struct sUnk0080bb64 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct sUnk0080b680 unk0x18;
	int unk0x50;
	int unk0x54; // how many fish there are
	int unk0x58;
	struct Matrix4* unk0x5c;
	struct sUnk0081bd1e* unk0x60;
	int unk0x64;
};

// What FUN_0080bb64 makes it from.
struct sUnk0080bb64B {
	int unk0x00;
	int unk0x04;
	struct sUnk00401b8e** unk0x08; // actors with the meshes of the fish
	int unk0x0c;
	struct Vector3* unk0x10;
};

// GLOBAL: ISLAND2 0x00949bc8
extern struct sUnk0041af55 g_unk0x00949bc8;

void FUN_0080b680(struct sUnk0080b680* a);
void FUN_0080b88e(struct sUnk0081bd1e* a);
int FUN_0080b8dc(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0080b9a3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0080b9bd(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0080bb06(struct sUnk0041abfe* a, void** b);
int FUN_0080bb2b(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0080bb64(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0080bf9d(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
