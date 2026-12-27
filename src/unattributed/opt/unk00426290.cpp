// Lies next to ms\GSMS\c_src\GSMS_MI.c or ms\GSMS\c_src\Collision.c. Can hold parts of that, or files without a name.
#include "GSMS_MI.h"
#include "unattributed/opt/c_hdrs/unk00426290.h"
#include "unattributed/opt/c_hdrs/unk00862050.h"
#include "unk00401a20.h"

// FUNCTION: ISLAND2 0x00426290
void FUN_00426290(struct sUnk00425a90* a, int b)
{
	if (a->unk0x14)
		a->unk0x14->FUN_00862050(b);
}

// FUNCTION: ISLAND2 0x004262b0
int FUN_004262b0(struct sUnk00425a90* a)
{
	if (!a->unk0x14)
		return -1;
	return a->unk0x14->unk0x04;
}

// FUNCTION: ISLAND2 0x004262d0
void FUN_004262d0()
{
	unsigned int i;

	for (i = 0; i < g_unk0x00975e48; i++) {
		struct sUnk00425a90* mi = FUN_00425a90(g_unk0x00975e4c, i);

		if (mi && mi->unk0x14)
			mi->unk0x14->FUN_00861fb0(0, 0);
	}
}
