#ifndef COLLISION_H
#define COLLISION_H

#include "unk00401a20.h"
#include "vector.h"

// The parameters of FUN_00428210 as one structure.
struct sUnk00428ab0 {
	struct Vector3* unk0x00;
	struct Vector3* unk0x04;
	struct Vector3* unk0x08;
	struct Vector3* unk0x0c;
	int unk0x10;
	float unk0x14;
	float unk0x18;
};

// GLOBAL: ISLAND2 0x009d0cf4
extern int g_unk0x009d0cf4;

int FUN_00426310(char* name);
int FUN_004266a0(char* name);
int FUN_00428210(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, struct Vector3* d, struct Vector3* e, int f, float g, float h);
int FUN_00428a60(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c, struct Vector3* d, struct Vector3* e, int f);
int FUN_00428ab0(struct sUnk00401b8e* a, struct sUnk00428ab0* b, int c);
float FUN_00429590(struct Vector3* a, struct Vector3* b);
struct Vector3 FUN_00429620();
void FUN_00429650();
int FUN_00429510(struct sUnk00401b8e* a, struct Vector3* b, struct Vector3* c);

#endif
