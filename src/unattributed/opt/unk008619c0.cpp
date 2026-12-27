// Lies next to ms\Graphics\c_src\SDGLIB_Interface.cpp. Can hold parts of that, or files without a name.
#include "ModelIni.h"
#include "unk008619c0.h"

// FUNCTION: ISLAND2 0x008619c0
int FUN_008619c0(void* a, struct Matrix4** b)
{
	class cUnk8620c0* mesh = (class cUnk8620c0*) a;

	*b = mesh->unk0x80;
	return mesh->unk0x7c;
}
