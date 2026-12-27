#ifndef UNK0043B430_H
#define UNK0043B430_H

#include <string.h>

#include "CParticleArray.h"
#include "ParticleEngine_File.h"

struct sUnk008613f8;

// The kind of particle that comes out of a source, and those that are out.
class cUnk43b540 {
public:
	cUnk43b540();
	~cUnk43b540();
	struct sUnk00436bc0* FUN_0043b570();
	void FUN_0043b5b0(struct sUnk00436bc0* a);
	struct sUnk00436bc0* FUN_0043b630();

	// Goes back to the first particle. The original has no copy of its own of this one, so also no address to name it by.
	void UnkInline0x340()
	{
		unk0x344 = unk0x340 = unk0x348;
	}

	char unk0x000[80];
	struct sUnk0043bab0 unk0x050;
	class cUnk43b800 unk0x104;
	class cUnk436970 unk0x248;
	int unk0x330;				// how many are out
	int unk0x334;
	int unk0x338;
	class cUnk43b650* unk0x33c;
	struct sUnk00436bc0* unk0x340;		// the current one
	struct sUnk00436bc0* unk0x344;		// the one before it
	struct sUnk00436bc0* unk0x348;		// the first one
	float unk0x34c;
};

// The contents of a .par file.
class cUnk43b4e0 {
public:
	~cUnk43b4e0();

	char unk0x00[80];			// name of the file
	struct sUnk008613f8* unk0x50;
	class cUnk436970* unk0x54;
	struct sUnk0043bab0* unk0x58;
	class cUnk43b800* unk0x5c;
	class cUnk43b540* unk0x60;		// [EMITS]
	class cUnk43b4e0* unk0x64;		// [SPLASH]
	int unk0x68;				// how many particles there can be
	int unk0x6c;				// how many of unk0x60
	int unk0x70;				// how many of unk0x64
	int unk0x74;
};

#endif
