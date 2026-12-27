// Lies next to ms\Graphics\c_src\ModelMess.cpp or ms\Graphics\c_src\Lights.cpp. Can hold parts of that, or files without a name.
#include <windows.h>
#include <d3d.h>

#include "Material2.h"
#include "ModelIni.h"
#include "SDMode.h"
#include "TextureManager.h"
#include "unk0040ebc0.h"
#include "unk00865370.h"

// Written with inline assembly in its loops, for each of the numbers it copies.
// STUB: ISLAND2 0x00865370
void cUnk8620c0::FUN_00865370(int a, void* b, void* c)
{
}

// FUNCTION: ISLAND2 0x00865bb0
void cUnk8620c0::FUN_00865bb0(int a)
{
	switch (a) {
	default:
		FUN_00407ba0(3);
		break;
	case 'b':
		FUN_00407ba0(6);
		break;
	case 'c':
		FUN_00407ba0(6);
		break;
	case 'a':
		FUN_00407ba0(16);
		break;
	}
}

// FUNCTION: ISLAND2 0x00865bf0
void cUnk8620c0::FUN_00865bf0()
{
	struct Matrix4 m;

	if (unk0x0c->unk0x08 != (D3DFVF_XYZ | D3DFVF_NORMAL | D3DFVF_TEX2))
		unk0x0c->FUN_0040f8e0(D3DFVF_XYZ | D3DFVF_NORMAL | D3DFVF_TEX2, (void**) &unk0x1c);
	m.m[0][0] = 0.5f;
	m.m[0][1] = 0.0f;
	m.m[0][2] = 0.0f;
	m.m[0][3] = 0.0f;
	m.m[1][0] = 0.0f;
	m.m[1][1] = 0.5f;
	m.m[1][2] = 0.0f;
	m.m[1][3] = 0.0f;
	m.m[2][0] = 0.0f;
	m.m[2][1] = 0.0f;
	m.m[2][2] = 1.0f;
	m.m[2][3] = 0.0f;
	m.x = 0.5f;
	m.y = 0.5f;
	m.z = 0.0f;
	m.w = 1.0f;
	FUN_0040a8f0(g_unk0x00976078->SetTransform(D3DTRANSFORMSTATE_TEXTURE0, (LPD3DMATRIX) &m));
	FUN_0040a8f0(g_unk0x00976078->SetTextureStageState(0, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_COUNT2));
	FUN_0040a8f0(g_unk0x00976078->SetTextureStageState(0, D3DTSS_TEXCOORDINDEX, D3DTSS_TCI_CAMERASPACENORMAL));
}

// FUNCTION: ISLAND2 0x00865cf0
void cUnk8620c0::FUN_00865cf0()
{
	struct Matrix4 m;

	m.m[0][0] = 1.0f;
	m.m[0][1] = 0.0f;
	m.m[0][2] = 0.0f;
	m.m[0][3] = 0.0f;
	m.m[1][0] = 0.0f;
	m.m[1][1] = -1.0f;
	m.m[1][2] = 0.0f;
	m.m[1][3] = 0.0f;
	m.m[2][0] = 0.0f;
	m.m[2][1] = 0.0f;
	m.m[2][2] = 1.0f;
	m.m[2][3] = 0.0f;
	m.x = 0.0f;
	m.y = 0.0f;
	m.z = 0.0f;
	m.w = 1.0f;
	FUN_0040a8f0(g_unk0x00976078->SetTransform(D3DTRANSFORMSTATE_TEXTURE0, (LPD3DMATRIX) &m));
	FUN_0040a8f0(g_unk0x00976078->SetTextureStageState(0, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE));
	FUN_0040a8f0(g_unk0x00976078->SetTextureStageState(0, D3DTSS_TEXCOORDINDEX, 0));
}

// FUNCTION: ISLAND2 0x00865dd0
void FUN_00865dd0()
{
}
