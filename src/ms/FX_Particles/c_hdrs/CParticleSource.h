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
	int unk0x04[4];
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
	void FUN_004380e0(struct sUnk00436bc0* a);
	int FUN_00438cd0();
	void FUN_00438ce0(int a);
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
	int unk0x608;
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

// The next random number between 0 and 1.
#define NEXT_RANDOM() (g_unk0x05d2d9b0[g_unk0x05d399b0 = (g_unk0x05d399b0 + 1) & 0xfff])

// A random part of something, and a random number between two others.
#define RANDOM_OF(range) ((range) * (NEXT_RANDOM()))
#define RANDOM_BETWEEN(first, last) (((last) - (first)) * NEXT_RANDOM() + (first))

void FUN_00438fd0(struct Vector3* a, struct Matrix4* b);
void FUN_00439130();

#endif
