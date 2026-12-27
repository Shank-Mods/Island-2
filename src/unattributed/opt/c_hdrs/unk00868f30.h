#ifndef UNK00868F30_H
#define UNK00868F30_H

// A vertex on the screen.
struct sUnk00868f30 {
	float unk0x00;	// position
	float unk0x04;
	float unk0x08;
	float unk0x0c;	// 1 divided by the distance
	int unk0x10;	// colour
	float unk0x14;	// texture coordinates
	float unk0x18;
	float unk0x1c;	// in the first one: the sprite
	float unk0x20;	// in the first one: how many there are
};

// GLOBAL: ISLAND2 0x05de1c50
extern struct sUnk00868f30 g_unk0x05de1c50;

int FUN_00868f30(struct sUnk00868f30* a, struct sUnk00868f30* b);
struct sUnk00868f30* FUN_008692a0(struct sUnk00868f30* a, struct sUnk00868f30* b, float x);
struct sUnk00868f30* FUN_00869330(struct sUnk00868f30* a, struct sUnk00868f30* b, float y);

#endif
