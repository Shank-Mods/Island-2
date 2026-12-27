#ifndef EFFECTS_H
#define EFFECTS_H

struct Matrix4;
struct Vector3;
struct sUnk00868f30;

// A point on the screen.
struct sUnk00868de0 {
	float unk0x00;
	float unk0x04;
	float unk0x08;
	float unk0x0c;
};

// The particles for FUN_00868de0.
struct sUnk05d2d140 {
	int unk0x00;				// from FUN_00867fb0
	struct sUnk00868f30** unk0x04;		// where the vertices go
	struct sUnk00436bc0** unk0x08;
	int* unk0x0c;				// how many there are, and how many of them are visible
	int* unk0x10;				// the numbers of those
	float* unk0x14;				// their sizes
};

void FUN_00867990();
void FUN_00867a80();
void FUN_00867b00();
void FUN_00867b30(int a);
void FUN_00867bd0(struct Vector3* a, struct Vector3* b, unsigned short* c, int d, int e, struct Matrix4* f, int* g, unsigned short h, int i);
void FUN_00867ec0();
int FUN_00867fb0(int a);
struct Vector3* FUN_008681d0(int a);
void FUN_00868240(int a, int b);
struct sUnk00868de0* FUN_00868de0(struct sUnk05d2d140* a);

#endif
