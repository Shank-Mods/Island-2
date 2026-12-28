// Lies next to ms\Graphics\c_src\Material2.cpp or ms\Graphics\c_src\SDMode.c. Can hold parts of that, or files without a name.
#include "unk004080a0.h"

#include "Material2.h"
#include "SDMem2.h"
#include "SDMode.h"
#include "TextureManager.h"
#include "unk00404fb0.h"
#include "unk0040f790.h"
#include "NewFont.h"

// FUNCTION: ISLAND2 0x004080a0
DWORD FUN_004080a0(DWORD a)
{
	DWORD color;

	FUN_0040a8f0(g_unk0x00976078->GetRenderState(D3DRENDERSTATE_FOGCOLOR, &color));
	FUN_0040a8f0(g_unk0x00976078->SetRenderState(D3DRENDERSTATE_FOGCOLOR, a));
	return color;
}

// FUNCTION: ISLAND2 0x004080e0
void FUN_004080e0(HWND a)
{
	FUN_00408ef0(a);
}

// FUNCTION: ISLAND2 0x004080f0
void FUN_004080f0()
{
	FUN_004081d0();
}

// FUNCTION: ISLAND2 0x00408100
void FUN_00408100()
{
	FUN_0040a8f0(g_unk0x00976070->FlipToGDISurface());
}

// FUNCTION: ISLAND2 0x00408120
void FUN_00408120()
{
	delete g_unk0x00976748;
	g_unk0x00976748 = NULL;
	g_unk0x0097a0f8.FUN_0040dff0();
	g_unk0x00979dc0.FUN_0040a9a0();
	FUN_0040f720();
	SAFE_RELEASE(g_unk0x00976078);
	SAFE_RELEASE(g_unk0x00976084);
	SAFE_RELEASE(g_unk0x00976074);
	SAFE_RELEASE(g_unk0x0097607c);
	g_unk0x0097608c = NULL;
	SAFE_RELEASE(g_unk0x00976070);
}
