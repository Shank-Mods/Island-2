#ifndef LIGHTS_H
#define LIGHTS_H

#include <windows.h>
#include <d3d.h>

#include "vector.h"

class cUnk8620c0;

// A light of a zone.
struct sUnk00866150 {
	int unk0x00;			// it is a point light
	struct Vector3 unk0x04;		// position
	struct Vector3 unk0x10;		// direction
	struct Vector3 unk0x1c;		// the direction at first
	struct Vector3 unk0x28;		// the position at first
	int unk0x34[6];
	D3DCOLORVALUE unk0x4c;
	float unk0x5c;			// brightness
	int unk0x60;
};

// The lights of a zone.
class cUnk865de0 {
public:
	cUnk865de0();
	~cUnk865de0();

	void FUN_00865ed0(int a, D3DCOLORVALUE* b);
	void FUN_00865f50(int a, D3DCOLORVALUE* b);
	void FUN_00865fd0(int a, D3DCOLORVALUE* b);
	void FUN_00866050(int a, float b);
	void FUN_008660a0(int a, struct Vector3* b);
	void FUN_00866150();
	void FUN_00866440(int a, void* b);
	void FUN_008666a0(int a);

	int unk0x00;			// how many there are
	int unk0x04;
	struct sUnk00866150* unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
};

// GLOBAL: ISLAND2 0x05d51bc4
extern int g_unk0x05d51bc4;
// GLOBAL: ISLAND2 0x05d51bc8
extern class cUnk865de0** g_unk0x05d51bc8;

void FUN_00867680(int a, int b);
int FUN_008676a0(int a);
void FUN_008676c0(int a, int b, struct Vector3* c);
void FUN_008676f0(char* name);

#endif
