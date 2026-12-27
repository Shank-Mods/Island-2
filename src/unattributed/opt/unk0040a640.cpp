// Lies next to ms\Graphics\c_src\SDMode.c or ms\Graphics\c_src\TextureManager.cpp. Can hold parts of that, or files without a name.
#include "unk0040a640.h"

#include "Material2.h"
#include "PCDBG_File.h"
#include "SDMode.h"
#include "TextureManager.h"
#include "unk00404fb0.h"
#include "unk0040ebc0.h"

int g_unk0x009793b0;

// FUNCTION: ISLAND2 0x0040a640
void FUN_0040a640(int a)
{
	int state = D3DZB_FALSE;

	g_unk0x009793b0 = a;
	if (a)
		state = g_unk0x009760a0.dpcTriCaps.dwRasterCaps & D3DPRASTERCAPS_WBUFFER ? D3DZB_USEW : D3DZB_TRUE;
	FUN_0040a8f0(g_unk0x00976078->SetRenderState(D3DRENDERSTATE_ZENABLE, state));
	if (a)
		FUN_0040a8f0(g_unk0x00976078->SetRenderState(D3DRENDERSTATE_ZFUNC, D3DCMP_LESSEQUAL));
}

// FUNCTION: ISLAND2 0x0040a6a0
int FUN_0040a6a0()
{
	return g_unk0x009793b0;
}

// FUNCTION: ISLAND2 0x0040a6b0
void FUN_0040a6b0(float* a, float* b, float* c)
{
	*a = (float) (g_unk0x00976090.x2 - g_unk0x00976090.x1);
	*b = (float) (g_unk0x00976090.y2 - g_unk0x00976090.y1);
	*c = g_unk0x008929a8;
}

// FUNCTION: ISLAND2 0x0040a700
void FUN_0040a700(float a)
{
	g_unk0x008929a8 = a;
}

// FUNCTION: ISLAND2 0x0040a710
void FUN_0040a710()
{
	g_unk0x00979468 = 1;
}

// FUNCTION: ISLAND2 0x0040a720
void FUN_0040a720(struct Vector3* a, float* b, int c, int* d)
{
	struct Matrix4 m;
	int i;

	m.m[0][0] = 1.0f;
	m.m[0][1] = 0.0f;
	m.m[0][2] = 0.0f;
	m.m[0][3] = 0.0f;
	m.m[1][0] = 0.0f;
	m.m[1][1] = 1.0f;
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
	FUN_00410e00(&m);
	FUN_0040a8f0(g_unk0x00976078->ComputeSphereVisibility((LPD3DVECTOR) a, b, c, 0, (LPDWORD) d));
	for (i = 0; i < c; i++)
		d[i] = !(d[i] & (D3DSTATUS_CLIPINTERSECTIONLEFT | D3DSTATUS_CLIPINTERSECTIONRIGHT | D3DSTATUS_CLIPINTERSECTIONTOP | D3DSTATUS_CLIPINTERSECTIONBOTTOM | D3DSTATUS_CLIPINTERSECTIONFRONT | D3DSTATUS_CLIPINTERSECTIONBACK));
}

// FUNCTION: ISLAND2 0x0040a810
void FUN_0040a810(int a, float b)
{
	g_unk0x00979dc0.unk0x90 = b;
	g_unk0x00979dc0.unk0x8c = a;
}

// FUNCTION: ISLAND2 0x0040a830
int FUN_0040a830(char* a)
{
	return FUN_0041cec4(a, 0) == 0;
}

// FUNCTION: ISLAND2 0x0040a850
void FUN_0040a850(int a)
{
	if (g_unk0x00976310) {
		g_unk0x00979c84 = 1;
		g_unk0x00979480 = a;
	}
}
