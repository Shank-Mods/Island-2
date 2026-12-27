// Lies next to ms\Graphics\c_src\Lights.cpp or ms\Graphics\c_src\Effects.c. Can hold parts of that, or files without a name.
#include "Lights.h"
#include "SDMem2.h"
#include "unk00867900.h"

// FUNCTION: ISLAND2 0x00867900
void FUN_00867900(int a)
{
	delete g_unk0x05d51bc8[a];
}

// FUNCTION: ISLAND2 0x00867930
void FUN_00867930()
{
	int i;

	for (i = 0; i < g_unk0x05d51bc4; i++)
		delete g_unk0x05d51bc8[i];
	FUN_0041c050(g_unk0x05d51bc8);
	g_unk0x05d51bc4 = 0;
	g_unk0x05d51bc8 = 0;
}
