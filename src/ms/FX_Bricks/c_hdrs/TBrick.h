#ifndef TBRICK_H
#define TBRICK_H

#include "Bricks.h"
#include "vector.h"

struct sUnk0042f970;

// A brick of a model. FUN_00431e40 allocates it.
struct sUnk00431e40 {
	struct sUnk0042f2b0 unk0x00; // the kind of brick
	struct sUnk00431e40* unk0x48; // the next one
	struct sUnk00431e40* unk0x4c; // the one before
	char unk0x50[4];
	struct sUnk0042f970* unk0x54; // what it does
	struct sUnk00431e40* unk0x58; // the brick of the other model that belongs to it
	struct Matrix4 unk0x5c;
	struct Matrix4 unk0x9c;
	char unk0xdc; // unk0x5c is out of date
	char unk0xdd;
	char unk0xde; // it is drawn
	char unk0xdf;
	char unk0xe0[4];
	int unk0xe4;
	int unk0xe8[2]; // two colours
	unsigned short unk0xf0; // its layer
	unsigned char unk0xf2; // its level of detail
	unsigned char unk0xf3;
	// Three rotations. FUN_00431ea0 adds the second vector to the first one before each use.
	struct Vector3 unk0xf4;
	struct Vector3 unk0x100;
	struct Vector3 unk0x10c;
	struct Vector3 unk0x118;
	struct Vector3 unk0x124;
	struct Vector3 unk0x130;
	struct Vector3 unk0x13c;
	struct Vector3 unk0x148;
	struct Vector3 unk0x154;
	struct Vector3 unk0x160;
	char unk0x16c[12];
	float unk0x178; // the distance to unk0x58
	char unk0x17c[4];
};

struct sUnk00431e40* FUN_00431e40();

#endif
