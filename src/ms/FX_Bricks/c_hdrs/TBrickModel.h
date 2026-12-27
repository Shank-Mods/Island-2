#ifndef TBRICKMODEL_H
#define TBRICKMODEL_H

#include "TBrick.h"
#include "vector.h"

// A model made of bricks. FUN_00432240 reads it from a file.
struct sUnk00432240 {
	struct sUnk00431e40* unk0x00; // the first brick
	struct sUnk00431e40* unk0x04; // the last brick
	struct Matrix4* unk0x08;
	struct Matrix4 unk0x0c;
	struct Vector3 unk0x4c;
	struct Vector3 unk0x58;
	int unk0x64; // the number of bricks
	int unk0x68; // the number of layers
	struct Vector3 unk0x6c;
	float unk0x78;
};

struct sUnk00432240* FUN_00432240(char* name);

#endif
