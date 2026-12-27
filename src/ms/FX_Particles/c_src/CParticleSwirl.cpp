#include "CParticleSwirl.h"
#include "ParticleEngine_File.h"
#include "SDMem2.h"
#include "unk00421f40.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\FX_Particles\\c_src\\CParticleSwirl.cpp"

// Starts as a copy of an .swl file.
// Not matched yet: the original counts through the rings with a pointer to unk0x30, this with one to unk0x24.z.
// FUNCTION: ISLAND2 0x004362d0
void cUnk436260::FUN_004362d0(char* name, struct Vector3* b, struct Vector3* c)
{
	struct Matrix4 m;
	struct sUnk004362d0* ring;
	class cUnk436260* file = FUN_00434a50(name);
	int i;

	if (file) {
		*this = *file;
		unk0x00 = 1;
		unk0x01 = 0;
		unk0x02 = 0;
		for (i = 0; i < unk0x5c; i++) {
			unk0x60[i].unk0x12c = new (FILE_NAME, 57) cUnk43b650(unk0x60[i].unk0x04);
			ring = &unk0x60[i];
			ring->unk0x30 = *c;
			ring->unk0x24 = *c;
			FUN_004221e4(&ring->unk0x6c, ring->unk0x24.x, ring->unk0x24.y, ring->unk0x24.z, b->x, b->y, b->z);
			FUN_00422878(&ring->unk0xec);
			m = ring->unk0xec;
			FUN_004225e5(&ring->unk0xac, &m, &ring->unk0x6c);
		}
	}
}
