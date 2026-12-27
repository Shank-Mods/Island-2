#ifndef BRICKS_H
#define BRICKS_H

#include "vector.h"

#define NUM_BRICKS 267
#define NUM_LODS 3

// A kind of brick, with a mesh for each of the three levels of detail.
struct sUnk0042f2b0 {
	struct Vector3* unk0x00[NUM_LODS]; // the points
	struct Vector3* unk0x0c[NUM_LODS]; // the normals
	unsigned short* unk0x18[NUM_LODS]; // the triangles
	unsigned short unk0x24[NUM_LODS]; // the number of points without the last ones, which have the second colour
	unsigned short unk0x2a[NUM_LODS]; // the number of points
	unsigned short unk0x30[NUM_LODS]; // three times the number of triangles
	unsigned char unk0x36;
	unsigned char unk0x37;
	unsigned char unk0x38;
	unsigned char unk0x39; // one bit for each level of detail that was read
	struct Vector3 unk0x3c;
};

// A list of textures.
// GLOBAL: ISLAND2 0x05d045a0
extern int g_unk0x05d045a0;
// GLOBAL: ISLAND2 0x05d045a8
extern struct sUnk0042f2b0 g_unk0x05d045a8[NUM_BRICKS];

int FUN_0042f2b0(char* a);

#endif
