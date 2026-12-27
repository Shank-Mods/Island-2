#include "CParticleCollList.h"
#include "SDMem2.h"

// The path the original was compiled at, as its asserts have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\FX_Particles\\c_src\\CParticleCollList.cpp"

// FUNCTION: ISLAND2 0x0043b760
void cUnk43b750::FUN_0043b760(struct sUnk00401b8e* a)
{
	struct sUnk0043b760* p = new (FILE_NAME, 17) struct sUnk0043b760;

	p->unk0x04 = 0;
	p->unk0x00 = a;
	p->unk0x08 = unk0x00;
	unk0x00 = p;
}
