#ifndef CPARTICLEARRAY_H
#define CPARTICLEARRAY_H

#include "ParticleEngine_File.h"
#include "vector.h"

class cUnk43b540;

// A particle. The first three members belong to cUnk43b650.
struct sUnk00436bc0 {
	struct sUnk00436bc0* unk0x00;	// the next free one
	int unk0x04;			// index of the next free one, -1 for the last, -2 when in use
	int unk0x08;			// its own index
	struct sUnk00436bc0* unk0x0c;	// the next one of cUnk43b540
	class cUnk436970 unk0x10;
	class cUnk43b800 unk0xf8;
	struct sUnk0043bab0 unk0x23c;
	int unk0x2f0;
	float unk0x2f4;			// how many frames it has left
	float unk0x2f8;			// 1 divided by the frames it lives
	int unk0x2fc;
	int unk0x300;
	class cUnk43b540* unk0x304;
};

// A fixed number of particles, and which of them are free.
class cUnk43b650 {
public:
	cUnk43b650(int count);
	~cUnk43b650();
	struct sUnk00436bc0* FUN_0043b6a0();
	void FUN_0043b6d0(struct sUnk00436bc0* a);
	void FUN_0043b700();

	int unk0x00;			// how many there are
	int unk0x04;			// how many are in use
	struct sUnk00436bc0* unk0x08;	// the first free one
	int unk0x0c;			// its index
	struct sUnk00436bc0* unk0x10;
};

#endif
