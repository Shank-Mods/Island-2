// Lies next to ms\Graphics\c_src\SDGLIB_Interface.cpp or ms\Graphics\c_src\Faces.c. Can hold parts of that, or files without a name.
#include "Material2.h"
#include "ModelIni.h"
#include "unk00861e40.h"

// FUNCTION: ISLAND2 0x00861e40
void FUN_00861e40(void* a, int b, void* c, void* d)
{
	((class cUnk8620c0*) a)->FUN_00865370(b, (float*) c, (float*) d);
}

// FUNCTION: ISLAND2 0x00861e60
void FUN_00861e60(void* a, char* b, int c)
{
	((class cUnk8620c0*) a)->FUN_00865050(b, c);
}

// FUNCTION: ISLAND2 0x00861e80
void FUN_00861e80(float a)
{
	g_unk0x008929b0 = a;
}

// FUNCTION: ISLAND2 0x00861e90
void FUN_00861e90(float a)
{
	if (g_unk0x008929c4 > a)
		g_unk0x008929ac = g_unk0x008929c4;
	else
		g_unk0x008929ac = a;
}

// FUNCTION: ISLAND2 0x00861ec0
float FUN_00861ec0()
{
	return g_unk0x008929ac;
}

// FUNCTION: ISLAND2 0x00861ed0
float FUN_00861ed0()
{
	return g_unk0x008929b0;
}

// FUNCTION: ISLAND2 0x00861ee0
void FUN_00861ee0()
{
}

// FUNCTION: ISLAND2 0x00861ef0
void FUN_00861ef0(void* a, int (*b)())
{
	((class cUnk8620c0*) a)->unk0x8c = b;
}
