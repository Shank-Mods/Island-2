#ifndef LIGHTS_H
#define LIGHTS_H

#include <windows.h>
#include <d3d.h>

#include "vector.h"

class cUnk8620c0;

// A light of a zone.
struct sUnk00866150 {
	int unk0x00;			// its kind: 0 ambient, 1 directional, 2 point
	struct Vector3 unk0x04;		// position
	struct Vector3 unk0x10;		// direction
	struct Vector3 unk0x1c;		// the direction, turned into the space of a mesh
	struct Vector3 unk0x28;		// the position, brought into the space of a mesh
	struct Vector3 unk0x34;		// halfway between the direction and the camera
	struct Vector3 unk0x40;		// the same in the space of a mesh
	D3DCOLORVALUE unk0x4c;
	float unk0x5c;
	float unk0x60;			// how far a point light reaches
};

// A light as its file has it.
struct sUnk00866440 {
	int unk0x00;			// its kind
	int unk0x04[3];
	struct Vector3 unk0x10;		// position
	struct Vector3 unk0x1c;		// direction
	D3DCOLORVALUE unk0x28;		// ambient colour
	D3DCOLORVALUE unk0x38;		// colour
	int unk0x48[4];
};

struct sUnk00863440;

// A vertex with two colours and two pairs of texture coordinates.
struct sUnk008669f0 {
	struct Vector3 unk0x00;		// position
	unsigned int unk0x0c;			// colour
	unsigned int unk0x10;			// colour of the highlight
	float unk0x14[4];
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
	void FUN_00866440(int a, struct sUnk00866440* b);
	void FUN_008666a0(int a);
	void FUN_008666b0(struct sUnk00863440* a, struct Vector3* b);
	void FUN_008668a0(struct sUnk00863440* a, struct Vector3* b);
	void FUN_008669f0(struct sUnk008669f0* a, struct Vector3* b);
	void FUN_00866c00(struct Matrix4* a);
	void FUN_00866df0(int a, struct sUnk00863440* b, struct Vector3* c);
	void FUN_00866f60(int a, struct sUnk00863440* b, struct Vector3* c);
	void FUN_00867200(int a, struct sUnk008669f0* b, struct Vector3* c);
	void FUN_00867440(int a, struct sUnk008669f0* b, struct Vector3* c);

	int unk0x00;			// how many there are
	int unk0x04;
	struct sUnk00866150* unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
};

// GLOBAL: ISLAND2 0x05d51bbc
extern int g_unk0x05d51bbc;
// GLOBAL: ISLAND2 0x05d51bc0
extern int g_unk0x05d51bc0;
// GLOBAL: ISLAND2 0x05d51bc4
extern int g_unk0x05d51bc4;
// GLOBAL: ISLAND2 0x05d51bc8
extern class cUnk865de0** g_unk0x05d51bc8;

void FUN_00867680(int a, int b);
int FUN_008676a0(int a);
void FUN_008676c0(int a, int b, struct Vector3* c);
int FUN_008676f0(char* name);

#endif
