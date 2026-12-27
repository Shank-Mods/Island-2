#ifndef CPARTICLESOURCE_H
#define CPARTICLESOURCE_H

#include "CParticleArray.h"
#include "CParticleCollList.h"
#include "ParticleEngine_File.h"
#include "unattributed/opt/c_hdrs/unk0043b430.h"
#include "vector.h"

class cUnk4393b0;

struct sUnk00436df0 {
	sUnk00436df0();
	~sUnk00436df0();

	char unk0x00;
	int unk0x04;
	float unk0x08;
	int unk0x0c[2];
};

// A place where particles come out.
class cUnk436d20 {
public:
	cUnk436d20();
	~cUnk436d20();
	void FUN_00436f50();
	void FUN_00436f60(struct sUnk00401b8e* a);
	void FUN_00436f80();
	void FUN_00436fd0();
	void FUN_004380e0(struct sUnk00436bc0* a, class cUnk43b750* b);
	int FUN_00438cd0();
	void FUN_00438ce0(int a);
	void FUN_00438fd0(struct Vector3* a, struct Matrix4* b);
	bool FUN_00438cf0(class cUnk43b4e0* a, struct Matrix4* b, struct Vector3* c, struct Vector3* d);

	char unk0x000;				// whether it is in use
	char unk0x001;
	char unk0x002;
	class cUnk436d20* unk0x004;
	int unk0x008;
	char unk0x00c[80];
	class cUnk4393b0* unk0x05c;
	int unk0x060;				// how many particles there can be
	int unk0x064;				// how many of unk0x070 one of them has
	int unk0x068;				// how many of unk0x074
	class cUnk43b650** unk0x06c;
	class cUnk43b540* unk0x070;
	class cUnk43b540* unk0x074;
	class cUnk43b4e0* unk0x078;
	class cUnk43b540 unk0x07c;
	struct sUnk00436df0 unk0x3cc[18];
	class cUnk43b540* unk0x534;
	struct Matrix4* unk0x538;
	struct Matrix4 unk0x53c;
	struct Matrix4 unk0x57c;
	struct Matrix4 unk0x5bc;
	struct Vector3 unk0x5fc;
	float unk0x608;
	class cUnk43b750 unk0x60c;
	int unk0x610;
	char unk0x614;
	int unk0x618;
	short unk0x61c;
	short unk0x61e;
};

// GLOBAL: ISLAND2 0x05d2d190
extern int g_unk0x05d2d190;
// The sines and cosines of a full turn, from an eighth and a half on.
// GLOBAL: ISLAND2 0x05d2d1b0
extern float g_unk0x05d2d1b0[256];
// GLOBAL: ISLAND2 0x05d2d5b0
extern float g_unk0x05d2d5b0[256];
// Random numbers between 0 and 1.
// GLOBAL: ISLAND2 0x05d2d9b0
extern float g_unk0x05d2d9b0[4096];
// GLOBAL: ISLAND2 0x05d319b0
extern struct Matrix4 g_unk0x05d319b0[2][256];
// GLOBAL: ISLAND2 0x05d399b0
extern int g_unk0x05d399b0;
// GLOBAL: ISLAND2 0x05d399b4
extern int g_unk0x05d399b4;

// The place and the angles that a source gets.
// GLOBAL: ISLAND2 0x05d2d194
extern int g_unk0x05d2d194;
// GLOBAL: ISLAND2 0x05d2d198
extern struct Vector3 g_unk0x05d2d198;
// GLOBAL: ISLAND2 0x05d2d1a4
extern struct Vector3 g_unk0x05d2d1a4;

// The next random number between 0 and 1.
#define NEXT_RANDOM() (g_unk0x05d2d9b0[g_unk0x05d399b0 = (g_unk0x05d399b0 + 1) & 0xfff])

// A random part of something, and a random number between two others.
#define RANDOM_OF(range) ((range) * (NEXT_RANDOM()))
#define RANDOM_BETWEEN(first, last) (((last) - (first)) * NEXT_RANDOM() + (first))

// Texture coordinates of eight sprites next to each other, and of eight below each other.
// GLOBAL: ISLAND2 0x008a7528
extern float g_unk0x008a7528[9];
// GLOBAL: ISLAND2 0x008a754c
extern float g_unk0x008a754c[9];
// GLOBAL: ISLAND2 0x05d399b8
extern int g_unk0x05d399b8;

#define SPRITE_LEFT(sprite) g_unk0x008a7528[(sprite) & 7]
#define SPRITE_RIGHT(sprite) g_unk0x008a7528[((sprite) & 7) + 1]
#define SPRITE_TOP(sprite) g_unk0x008a754c[(sprite) >> 3]
#define SPRITE_BOTTOM(sprite) g_unk0x008a754c[((sprite) >> 3) + 1]

// Chooses a sprite between the first and the last, and gives the corners its texture coordinates.
inline void cUnk436970::FUN_00436970()
{
	float swap;

	unk0x54 = (int) ((unk0x58 - unk0x54 + 1) * NEXT_RANDOM()) + unk0x54;
	unk0xc8[6] = unk0xc8[0] = SPRITE_LEFT(unk0x54);
	unk0xc8[4] = unk0xc8[2] = SPRITE_RIGHT(unk0x54);
	unk0xc8[3] = unk0xc8[1] = SPRITE_TOP(unk0x54);
	unk0xc8[5] = unk0xc8[7] = SPRITE_BOTTOM(unk0x54);
	if (unk0xb8) {
		switch (g_unk0x05d399b8 & 3) {
		case 3:
			unk0xc8[4] = unk0xc8[6] = SPRITE_LEFT(unk0x54);
			unk0xc8[1] = unk0xc8[7] = SPRITE_TOP(unk0x54);
			unk0xc8[2] = unk0xc8[0] = SPRITE_RIGHT(unk0x54);
			unk0xc8[5] = unk0xc8[3] = SPRITE_BOTTOM(unk0x54);
			break;
		case 2:
			unk0xc8[2] = unk0xc8[4] = SPRITE_LEFT(unk0x54);
			unk0xc8[7] = unk0xc8[5] = SPRITE_TOP(unk0x54);
			unk0xc8[0] = unk0xc8[6] = SPRITE_RIGHT(unk0x54);
			unk0xc8[1] = unk0xc8[3] = SPRITE_BOTTOM(unk0x54);
			break;
		case 1:
			unk0xc8[0] = unk0xc8[2] = SPRITE_LEFT(unk0x54);
			unk0xc8[5] = unk0xc8[3] = SPRITE_TOP(unk0x54);
			unk0xc8[6] = unk0xc8[4] = SPRITE_RIGHT(unk0x54);
			unk0xc8[1] = unk0xc8[7] = SPRITE_BOTTOM(unk0x54);
			break;
		}
		if (g_unk0x05d399b8 & 4) {
			swap = unk0xc8[6];
			unk0xc8[6] = unk0xc8[0];
			unk0xc8[0] = swap;
			swap = unk0xc8[4];
			unk0xc8[4] = unk0xc8[2];
			unk0xc8[2] = swap;
			swap = unk0xc8[2];
			unk0xc8[2] = unk0xc8[0];
			unk0xc8[0] = swap;
			swap = unk0xc8[4];
			unk0xc8[4] = unk0xc8[6];
			unk0xc8[6] = swap;
		}
	}
}

// Changes the colours by a random part, and spreads the change over the life of the particle: a is 1 divided by its frames.
inline void cUnk436970::FUN_00437ef0(float a)
{
	float part;

	if (!(unk0x94 < 0.0f)) {
		part = RANDOM_OF(unk0x94) + (1.0f - unk0x94);
		unk0x64[0] = (int) (unk0x64[0] * part);
		unk0x64[1] = (int) (unk0x64[1] * part);
		unk0x64[2] = (int) (unk0x64[2] * part);
	}
	if (!(unk0x98 < 0.0f)) {
		part = RANDOM_OF(unk0x98) + (1.0f - unk0x98);
		unk0x74[0] = (int) (unk0x74[0] * part);
		unk0x74[1] = (int) (unk0x74[1] * part);
		unk0x74[2] = (int) (unk0x74[2] * part);
	}
	unk0x84[0] = (int) ((unk0x74[0] - unk0x64[0]) * a);
	unk0x84[1] = (int) ((unk0x74[1] - unk0x64[1]) * a);
	unk0x84[2] = (int) ((unk0x74[2] - unk0x64[2]) * a);
}

// The same for the fourth part of the colour.
inline void cUnk436970::UnkInline0x90(float a)
{
	float part;

	if (!(unk0x9c < 0.0f)) {
		part = RANDOM_OF(unk0x9c) + (1.0f - unk0x9c);
		unk0x64[3] = (int) (unk0x64[3] * part);
	}
	if (!(unk0xa0 < 0.0f)) {
		part = RANDOM_OF(unk0xa0) + (1.0f - unk0xa0);
		unk0x74[3] = (int) (unk0x74[3] * part);
	}
	unk0x84[3] = (int) ((unk0x74[3] - unk0x64[3]) * a);
}

// The same for the size.
inline void cUnk436970::FUN_00438030(float a)
{
	float part;

	if (!(unk0xac < 0.0f)) {
		part = RANDOM_OF(unk0xac) + (1.0f - unk0xac);
		unk0xa4 *= part;
	}
	if (!(unk0xb0 < 0.0f)) {
		part = RANDOM_OF(unk0xb0) + (1.0f - unk0xb0);
		unk0xa8 *= part;
	}
	unk0xb4 = (unk0xa8 - unk0xa4) * a;
}

void FUN_00439130();

#endif
