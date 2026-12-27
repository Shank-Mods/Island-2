#ifndef UNK006A3430_Z20DSP_H
#define UNK006A3430_Z20DSP_H

#include "unk00401a20.h"

// Something the car has. The functions for it are empty.
struct sUnk006a3430 {
	int unk0x00; // whether it is shown
	float unk0x04; // the time
	char unk0x08[320];
};

void FUN_006a3430(struct sUnk006a3430* a);
void FUN_006a3435(struct sUnk00401b8e* a, struct sUnk006a3430* b, struct Matrix4* c, struct sUnk00424c9c* d);
void FUN_006a343a(struct Vector3* a, struct Matrix4* b, struct sUnk00424c9c* c, int d);

#endif
