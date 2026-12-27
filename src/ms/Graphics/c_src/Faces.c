#include "Faces.h"
#include "GSMS_MI.h"
#include "ModelIni.h"
#include "SDMem2.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\Graphics\\c_src\\Faces.c"

struct sUnk00970060 g_unk0x00970060[16] = {
	{0, 0}, {0.25f, 0}, {0.5f, 0}, {0.75f, 0},
	{0, -0.25f}, {0.25f, -0.25f}, {0.5f, -0.25f}, {0.75f, -0.25f},
	{0, -0.5f}, {0.25f, -0.5f}, {0.5f, -0.5f}, {0.75f, -0.5f},
	{0, -0.75f}, {0.25f, -0.75f}, {0.5f, -0.75f}, {0.75f, -0.75f},
};

// FUNCTION: ISLAND2 0x00861f00
cUnk88d95c::cUnk88d95c(struct sUnk00425a90* a, int* b)
{
	unsigned int i;

	unk0x10 = a;
	unk0x04 = 0;
	unk0x0c = a->unk0x04;
	unk0x08 = new (FILE_NAME, 57) struct sUnk00861f00[unk0x0c];
	for (i = 0; i < unk0x0c; i++) {
		unk0x08[i].unk0x00 = a->unk0x10[i].unk0x08;
		if (b)
			unk0x08[i].unk0x04 = b[i];
	}
}

// SYNTHETIC: ISLAND2 0x00861f90
// cUnk88d95c::`scalar deleting destructor'

// FUNCTION: ISLAND2 0x00861fb0
void cUnk88d95c::FUN_00861fb0(struct sUnk00425a90* a, int* b)
{
	unsigned int i;

	if (a)
		unk0x10 = a;
	else
		a = unk0x10;
	unk0x04 = 0;
	if (unk0x0c != a->unk0x04) {
		delete[] unk0x08;
		unk0x0c = a->unk0x04;
		unk0x08 = new (FILE_NAME, 82) struct sUnk00861f00[unk0x0c];
	}
	for (i = 0; i < unk0x0c; i++) {
		unk0x08[i].unk0x00 = a->unk0x10[i].unk0x08;
		if (b)
			unk0x08[i].unk0x04 = b[i];
	}
}
