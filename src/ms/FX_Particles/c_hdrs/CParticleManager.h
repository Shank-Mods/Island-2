#ifndef CPARTICLEMANAGER_H
#define CPARTICLEMANAGER_H

#include "vector.h"

// Three distances in units of 8.0f, at which particle sources are drawn with less detail. The constructor of cUnk887150 and Z27TRX set them.
// GLOBAL: ISLAND2 0x05d29130
extern float g_unk0x05d29130;
// GLOBAL: ISLAND2 0x05d29134
extern float g_unk0x05d29134;
// GLOBAL: ISLAND2 0x05d29138
extern float g_unk0x05d29138;
// GLOBAL: ISLAND2 0x05d2d160
extern int g_unk0x05d2d160;

// Keeps the particle sources and draws them. FUN_00433530 makes the only one; its vtable is at 0x887150.
class cUnk887150 {
public:
	cUnk887150(char* a, char* b, int c);
	virtual ~cUnk887150();

	void FUN_00433d60();
	void FUN_00433ef0();
	void FUN_00433f90();
	void FUN_00434050();
	int FUN_004343e0(char* name, struct Matrix4* b, struct Vector3* c, struct Vector3* d, int e, int f, int g);
	int FUN_00434490(char* name, struct Matrix4* b, struct Vector3* c, struct Vector3* d, int e, int f, int g);
	void FUN_00434520(int a, struct Matrix4* b);
	void FUN_004345d0(int a, int b, int c, int d);
	void FUN_004346b0(int a);
	void FUN_004346d0(int a, int b);
	void FUN_00434700(int a, int b, void* c);
	void FUN_00434780();

	char unk0x04[80];
};

#endif
