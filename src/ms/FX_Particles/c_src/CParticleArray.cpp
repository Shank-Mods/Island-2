#include "CParticleArray.h"
#include "SDMem2.h"

// The path the original was compiled at, as its asserts have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\FX_Particles\\c_src\\CParticleArray.cpp"

// FUNCTION: ISLAND2 0x0043b650
cUnk43b650::cUnk43b650(int count)
{
	unk0x00 = count;
	unk0x08 = unk0x10 = new (FILE_NAME, 11) struct sUnk00436bc0[count];
	FUN_0043b700();
}
