// Lies next to ms\FX_Particles\c_src\CParticleSwirl.cpp or ms\FX_Particles\c_src\CParticleSource.cpp. Can hold parts of that, or files without a name.
#include "CParticleManager.h"
#include "CParticleSource.h"
#include "CParticleSwirl.h"
#include "FX_Particle.h"
#include "unk00411490.h"
#include "unk00421f40.h"

#define FRAMES_PER_SECOND 30.0f

// Draws the particles again without moving them.
// FUNCTION: ISLAND2 0x00436430
void cUnk436260::FUN_00436430()
{
	int state;
	int i;
	int j;

	for (i = 0; i < unk0x5c; i++) {
		state = FUN_00411495(unk0x04);
		if ((state & unk0x0a) == unk0x08) {
			FUN_00436c70();
			for (j = 0; j < unk0x60[i].unk0x04; j++)
				g_unk0x05d2d15c->FUN_00434390(&unk0x60[i].unk0x12c->unk0x10[j]);
		}
	}
}

// Moves the particles; the first time it makes them.
// FUNCTION: ISLAND2 0x004364c0
void cUnk436260::FUN_004364c0()
{
	struct sUnk00436bc0* p;
	float angle;
	float step;
	int state;
	int i;
	int k;
	int j;

	state = FUN_00411495(unk0x04);
	if ((state & unk0x0a) == unk0x08) {
		if (!unk0x02) {
			for (i = 0; i < unk0x5c; i++) {
				angle = unk0x60[i].unk0x14;
				step = 2.0f * PI / unk0x60[i].unk0x04;
				for (j = 0; j < unk0x60[i].unk0x04; j++) {
					p = unk0x60[i].unk0x12c->FUN_0043b6a0();
					p->unk0x10 = *unk0x60[i].unk0x00;
					FUN_00422878(&p->unk0xf8.unk0xac);
					p->unk0x2f4 = (RANDOM_OF(p->unk0x23c.unk0x5c) + p->unk0x23c.unk0x58) * FRAMES_PER_SECOND;
					p->unk0x2f8 = p->unk0x23c.unk0x54 ? 1.0f : 1.0f / (p->unk0x2f4 + 1.0f);
					p->unk0x10.FUN_00437ef0(p->unk0x2f8);
					p->unk0x10.UnkInline0x90(p->unk0x2f8);
					p->unk0x10.FUN_00438030(p->unk0x2f8);
					p->unk0x10.FUN_00436970();
					p->unk0xf8.unk0x137 = 1;
					p->unk0xf8.unk0x54 = unk0x60[i].unk0x10;
					p->unk0xf8.unk0x5c = j * step + angle;
					p->unk0xf8.unk0x60 = unk0x60[i].unk0x08 * unk0x60[i].unk0x0c;
				}
			}
			unk0x02 = 1;
		}
		for (k = 0; k < unk0x5c; k++) {
			FUN_00436c70();
			for (j = 0; j < unk0x60[k].unk0x04; j++) {
				p = &unk0x60[k].unk0x12c->unk0x10[j];
				FUN_00436bc0(p, &unk0x60[k].unk0xac);
				g_unk0x05d2d15c->FUN_00434390(p);
			}
		}
	}
}

// SYNTHETIC: ISLAND2 0x00436970 SYMBOL
// ?FUN_00436970@cUnk436970@@QAEXXZ
