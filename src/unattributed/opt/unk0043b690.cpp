// Lies next to ms\FX_Particles\c_src\CParticleArray.cpp or ms\FX_Particles\c_src\CParticleCollList.cpp. Can hold parts of that, or files without a name.
#include "CParticleArray.h"
#include "CParticleCollList.h"
#include "SDMem2.h"

// FUNCTION: ISLAND2 0x0043b690
cUnk43b650::~cUnk43b650()
{
	delete[] unk0x10;
}

// Takes a free particle.
// FUNCTION: ISLAND2 0x0043b6a0
struct sUnk00436bc0* cUnk43b650::FUN_0043b6a0()
{
	struct sUnk00436bc0* p = NULL;

	if (unk0x08) {
		p = unk0x08;
		unk0x0c = p->unk0x04;
		unk0x08 = p->unk0x00;
		p->unk0x04 = -2;
		unk0x04++;
	}
	return p;
}

// Gives a particle back.
// FUNCTION: ISLAND2 0x0043b6d0
void cUnk43b650::FUN_0043b6d0(struct sUnk00436bc0* a)
{
	a->unk0x00 = unk0x08;
	unk0x08 = a;
	a->unk0x04 = unk0x0c;
	unk0x0c = a->unk0x08;
	unk0x04--;
}

// FUNCTION: ISLAND2 0x0043b700
void cUnk43b650::FUN_0043b700()
{
	struct sUnk00436bc0* p = unk0x10;
	int i;

	unk0x04 = 0;
	unk0x08 = p;
	for (i = 0; i < unk0x00 - 1; i++) {
		p->unk0x00 = p + 1;
		p->unk0x04 = i + 1;
		p->unk0x08 = i;
		p++;
	}
	p->unk0x00 = NULL;
	p->unk0x04 = -1;
	p->unk0x08 = i;
}

// FUNCTION: ISLAND2 0x0043b750
cUnk43b750::cUnk43b750()
{
	unk0x00 = NULL;
}
