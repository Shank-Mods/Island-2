// Lies next to ms\Graphics\c_src\NewFont.c or ms\Graphics\c_src\TextureBlock.cpp. Can hold parts of that, or files without a name.
// The overloads give D3DVECTOR its constructors and operators. Evidence: 0x00410d90 is a constructor from three floats, which
// 0x004109e0 calls for each difference and product of vectors; 0x00410db0 and 0x00410de0 are SquareMagnitude and DotProduct of d3dvec.inl.
#define D3D_OVERLOADS

#include "unk0040ebc0.h"

#include "Material2.h"
#include "NewFont.h"
#include "SDMem2.h"
#include "SDMode.h"
#include "TextureManager.h"
#include "unk00404fb0.h"
#include "unk0040e1c0.h"
#include "unk00421f40.h"

#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

// The last column of the rotation is always 0. The same copy stands in three functions.
#define COPY_MATRIX(to, from) \
	(to).m[0][0] = (from)->m[0][0]; \
	(to).m[0][1] = (from)->m[0][1]; \
	(to).m[0][2] = (from)->m[0][2]; \
	(to).m[0][3] = 0.0f; \
	(to).m[1][0] = (from)->m[1][0]; \
	(to).m[1][1] = (from)->m[1][1]; \
	(to).m[1][2] = (from)->m[1][2]; \
	(to).m[1][3] = 0.0f; \
	(to).m[2][0] = (from)->m[2][0]; \
	(to).m[2][1] = (from)->m[2][1]; \
	(to).m[2][2] = (from)->m[2][2]; \
	(to).m[2][3] = 0.0f; \
	(to).x = (from)->x; \
	(to).y = (from)->y; \
	(to).z = (from)->z; \
	(to).w = (from)->w

// The same copy stands in three functions.
#define READ_MATRIX(to, from) \
	(to)->m[0][0] = (from)._11; \
	(to)->m[0][1] = (from)._12; \
	(to)->m[0][2] = (from)._13; \
	(to)->m[0][3] = (from)._14; \
	(to)->m[1][0] = (from)._21; \
	(to)->m[1][1] = (from)._22; \
	(to)->m[1][2] = (from)._23; \
	(to)->m[1][3] = (from)._24; \
	(to)->m[2][0] = (from)._31; \
	(to)->m[2][1] = (from)._32; \
	(to)->m[2][2] = (from)._33; \
	(to)->m[2][3] = (from)._34; \
	(to)->x = (from)._41; \
	(to)->y = (from)._42; \
	(to)->z = (from)._43; \
	(to)->w = (from)._44

struct sUnk0097a208 g_unk0x00895418[NUM_COLOURS] = {
	{ 0xffffff00, 0xffffff00, 0xffffff00, 0xffffff00 },
	{ 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff },
	{ 0xff0000ff, 0xff0000ff, 0xff0000ff, 0xff0000ff },
	{ 0xff00ff00, 0xff00ff00, 0xff00ff00, 0xff00ff00 },
	{ 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000 },
	{ 0xffff0000, 0xff00ff00, 0xff0000ff, 0xffffffff },
	{ 0xffff0000, 0xffff0000, 0xffff0000, 0xffffffff },
	{ 0xffff0000, 0xffff0000, 0xff220000, 0xff220000 },
	{ 0xff000000, 0xff000000, 0xff000000, 0xff000000 },
	{ 0xff3f3f3f, 0xff3f3f3f, 0xff3f3f3f, 0xff3f3f3f },
	{ 0x3f000000, 0x3f000000, 0x3f000000, 0x3f000000 },
};
// The size of the letters.
float g_unk0x008954d4 = 1.0f;
float g_unk0x008954d8 = 1.0f;
int g_unk0x00895574 = 1;

struct sUnk0097a208 g_unk0x0097a208;
int g_unk0x0097a218;
float g_unk0x0097a22c;
struct sUnk0040e990* g_unk0x0097a234;
int g_unk0x0097a238;

class cUnk40f790* g_unk0x0097a24c;
struct Matrix4 g_unk0x0097a280;
struct Matrix4 g_unk0x0097a2c0;
void* g_unk0x0097a364;

// STUB: ISLAND2 0x0040ebc0
int FUN_0040ebc0(char* a)
{
	return 0;
}

// FUNCTION: ISLAND2 0x0040ed70
void FUN_0040ed70(unsigned int a, float b, int c)
{
	FUN_0040e8c0();
	if (a < NUM_COLOURS)
		g_unk0x0097a208 = g_unk0x00895418[a];
	else {
		g_unk0x0097a208.unk0x00 = a;
		g_unk0x0097a208.unk0x04 = a;
		g_unk0x0097a208.unk0x08 = a;
		g_unk0x0097a208.unk0x0c = a;
	}
	g_unk0x0097a218 = b != -1.0f;
	g_unk0x0097a22c = b;
	g_unk0x0097a234 = g_unk0x0097a248[c];
	g_unk0x0097a238 = 1;
}

// STUB: ISLAND2 0x0040ee10
void FUN_0040ee10(int a, int b, char* c, ...)
{
}

// STUB: ISLAND2 0x0040f2d0
void FUN_0040f2d0()
{
}

// FUNCTION: ISLAND2 0x0040f5e0
void FUN_0040f5e0(int* a, int* b, int c, char* d, ...)
{
	unsigned char text[256];
	struct sUnk0040e990* font;
	int i;
	va_list list;

	if (FUN_0040e8c0())
		font = g_unk0x0097a248[0];
	else
		font = g_unk0x0097a248[c];
	va_start(list, d);
	vsprintf((char*) text, d, list);
	*b = (unsigned int) font->unk0x08 * g_unk0x008954d8;
	*a = 0;
	for (i = 0; i < (int) strlen((char*) text); i++)
		*a += font->unk0x10[font->unk0x14[text[i]] * font->unk0x0c + font->unk0x14[text[i + 1]]] * g_unk0x008954d4;
}

// FUNCTION: ISLAND2 0x0040f6d0
int FUN_0040f6d0(int a)
{
	struct sUnk0040e990* font;

	if (FUN_0040e8c0())
		font = g_unk0x0097a248[0];
	else
		font = g_unk0x0097a248[a];
	return (unsigned int) font->unk0x08 * g_unk0x008954d8;
}

// FUNCTION: ISLAND2 0x0040f720
void FUN_0040f720()
{
	int i;

	for (i = 0; i < g_unk0x0097a244; i++) {
		FUN_0041c050(g_unk0x0097a248[i]->unk0x10);
		FUN_0041c050(g_unk0x0097a248[i]);
	}
	FUN_0041c050(g_unk0x0097a248);
	g_unk0x0097a244 = 0;
	g_unk0x0097a248 = NULL;
	g_unk0x0097a23c = 0;
	g_unk0x0097a238 = 0;
}

// FUNCTION: ISLAND2 0x0040f790
cUnk40f790::cUnk40f790(int a, void* b, int c)
{
	D3DVERTEXBUFFERDESC desc;

	memset(&desc, 0, sizeof(desc));
	desc.dwSize = sizeof(desc);
	desc.dwCaps = D3DVBCAPS_SYSTEMMEMORY;
	desc.dwNumVertices = a;
	desc.dwFVF = c;
	unk0x08 = c;
	FUN_0040a8f0(g_unk0x00976074->CreateVertexBuffer(&desc, &unk0x04, 0));
	unk0x00 = a;
	unk0x10 = 0;
	if (b) {
		LPDIRECT3DVERTEXBUFFER7 buffer = unk0x04;
		void* data;
		DWORD size;

		buffer->Lock(DDLOCK_WRITEONLY, &data, &size);
		switch (unk0x08) {
		case D3DFVF_XYZ | D3DFVF_DIFFUSE | D3DFVF_SPECULAR | D3DFVF_TEX2:
			memcpy(data, b, a * 36);
			break;
		case D3DFVF_XYZ | D3DFVF_DIFFUSE | D3DFVF_TEX2:
			memcpy(data, b, a * 32);
			break;
		}
		buffer->Unlock();
	}
	if (g_unk0x00895574) {
		g_unk0x00895574 = 0;
		g_unk0x0097a24c = this;
	}
}

// FUNCTION: ISLAND2 0x0040f890
cUnk40f790::~cUnk40f790()
{
	unk0x04->Release();
}

// FUNCTION: ISLAND2 0x0040f8a0
void* cUnk40f790::FUN_0040f8a0(int a)
{
	void* data;
	DWORD size;

	unk0x04->Lock(a, &data, &size);
	unk0x0c = data;
	return data;
}

// FUNCTION: ISLAND2 0x0040f8d0
void cUnk40f790::FUN_0040f8d0()
{
	unk0x04->Unlock();
}

// STUB: ISLAND2 0x0040f8e0
void FUN_0040f8e0()
{
}

// FUNCTION: ISLAND2 0x0040fd40
float FUN_0040fd40(struct Vector3* a)
{
	float length = SquareMagnitude(*(D3DVECTOR*) a);
	float scale;

	if (length != 0.0f) {
		length = (float) sqrt(length);
		scale = 1.0 / length;
		a->x *= scale;
		a->y *= scale;
		a->z *= scale;
		return length;
	}
	return 0.0f;
}

// FUNCTION: ISLAND2 0x0040fda0
void FUN_0040fda0(struct Vector3* a, struct Vector3* b, struct Matrix4* c)
{
	a->x = b->x * c->m[0][0] + b->y * c->m[0][1] + b->z * c->m[0][2];
	a->y = b->x * c->m[1][0] + b->y * c->m[1][1] + b->z * c->m[1][2];
	a->z = b->x * c->m[2][0] + b->y * c->m[2][1] + b->z * c->m[2][2];
}

// FUNCTION: ISLAND2 0x0040fe00
void FUN_0040fe00(struct Vector3* a, struct Vector3* b, struct Matrix4* c)
{
	a->x = b->x * c->m[0][0] + b->y * c->m[1][0] + b->z * c->m[2][0];
	a->y = b->x * c->m[0][1] + b->y * c->m[1][1] + b->z * c->m[2][1];
	a->z = b->x * c->m[0][2] + b->y * c->m[1][2] + b->z * c->m[2][2];
}

// FUNCTION: ISLAND2 0x0040fe60
HRESULT FUN_0040fe60(struct Matrix4* a, float b, float c, float d, float e)
{
	float width;
	float height;
	float depth;

	if (fabs(e - d) < 0.01f)
		return E_INVALIDARG;
	if (fabs(sin(b / 2)) < 0.01f)
		return E_INVALIDARG;
	width = c * (cosf(b / 2) / sinf(b / 2));
	height = 1.0f * (cosf(b / 2) / sinf(b / 2));
	depth = e / (e - d);
	memset(a, 0, sizeof(*a));
	a->m[0][0] = width;
	a->m[1][1] = height;
	a->m[2][2] = depth;
	a->m[2][3] = 1.0f;
	a->z = -depth * d;
	return S_OK;
}

// SYNTHETIC: ISLAND2 0x00410860 SYMBOL
// ??_H@YGXPAXIHP6EX0@Z@Z
// SYNTHETIC: ISLAND2 0x00410d90 SYMBOL
// ??0_D3DVECTOR@@QAE@MMM@Z
// SYNTHETIC: ISLAND2 0x00410db0 SYMBOL
// ?SquareMagnitude@@YAMABU_D3DVECTOR@@@Z
// SYNTHETIC: ISLAND2 0x00410de0 SYMBOL
// ?DotProduct@@YAMABU_D3DVECTOR@@0@Z

D3DVECTOR g_unk0x0097a250[4];

// SYNTHETIC: ISLAND2 0x0040ff00
// $E2
// SYNTHETIC: ISLAND2 0x0040ff10
// $E1

struct sUnk0097a300 g_unk0x0097a300[NUM_PLANES];

// SYNTHETIC: ISLAND2 0x0040ff20
// $E5
// SYNTHETIC: ISLAND2 0x0040ff30
// $E4

// FUNCTION: ISLAND2 0x0040ff40
void FUN_0040ff40(struct Vector3* a, struct Vector3* b)
{
	FILE* fp = fopen("c:\\Debug.obj", "w");
	int i;

	fprintf(fp, "v %f %f %f\n", a->x, a->y, a->z);
	fprintf(fp, "\n");
	for (i = 1; i < 5; i++)
		fprintf(fp, "v %f %f %f\n", a[i].x, a[i].y, a[i].z);
	fprintf(fp, "v %f %f %f\n", b->x, b->y, b->z);
	fprintf(fp, "v %f %f %f\n", b->x, b->y, b->z + 1.0f);
	fprintf(fp, "\n");
	fprintf(fp, "\n");
	fprintf(fp, "\n");
	fprintf(fp, "f 1 2 3\n");
	fprintf(fp, "f 1 3 4\n");
	fprintf(fp, "f 1 4 5\n");
	fprintf(fp, "f 1 5 2\n");
	fprintf(fp, "f 2 3 4 5\n");
	fprintf(fp, "f 6 7 6\n");
	fprintf(fp, "\n");
	fprintf(fp, "\n");
	fclose(fp);
}

// FUNCTION: ISLAND2 0x004100b0
int FUN_004100b0()
{
	return (int) g_unk0x0097a250;
}

// STUB: ISLAND2 0x004100c0
void FUN_004100c0()
{
}

// FUNCTION: ISLAND2 0x00410890
int FUN_00410890(struct Vector3* a, float b)
{
	int i;

	for (i = 0; i < NUM_PLANES; i++) {
		if (a->x * g_unk0x0097a300[i].unk0x00.x + a->y * g_unk0x0097a300[i].unk0x00.y + a->z * g_unk0x0097a300[i].unk0x00.z
			- g_unk0x0097a300[i].unk0x0c > b)
			return 0;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x004108d0
int FUN_004108d0(struct Vector3* a, float b)
{
	int i;

	for (i = 0; i < NUM_PLANES; i++) {
		if (a->x * g_unk0x0097a300[i].unk0x00.x + a->y * g_unk0x0097a300[i].unk0x00.y + a->z * g_unk0x0097a300[i].unk0x00.z
			- g_unk0x0097a300[i].unk0x0c > b)
			return 0;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x00410910
int FUN_00410910(struct Vector3* a, float b)
{
	int outside = 0;
	int i;

	for (i = 0; i < NUM_PLANES; i++) {
		if (a->x * g_unk0x0097a300[i].unk0x00.x + a->y * g_unk0x0097a300[i].unk0x00.y + a->z * g_unk0x0097a300[i].unk0x00.z
			- g_unk0x0097a300[i].unk0x0c > b)
			outside |= 1 << i;
	}
	return outside;
}

// FUNCTION: ISLAND2 0x00410960
int FUN_00410960(struct Vector3* a, float b)
{
	D3DVERTEX v;
	int i;

	FUN_00422772((struct Vector3*) &v, &g_unk0x0097a280, a);
	for (i = 0; i < NUM_PLANES; i++) {
		if (v.x * g_unk0x0097a300[i].unk0x00.x + v.y * g_unk0x0097a300[i].unk0x00.y + v.z * g_unk0x0097a300[i].unk0x00.z
			- g_unk0x0097a300[i].unk0x0c > b)
			return 0;
	}
	return 1;
}

// FUNCTION: ISLAND2 0x004109c0
int FUN_004109c0(struct Vector3* a, float b)
{
	return FUN_004108d0(a, b);
}

inline void SetIdentity(struct Matrix4* a)
{
	a->m[0][1] = a->m[0][2] = a->m[0][3] = a->m[1][0] = a->m[1][2] = a->m[1][3] = 0.0f;
	a->m[2][0] = a->m[2][1] = a->m[2][3] = a->x = a->y = a->z = 0.0f;
	a->m[0][0] = a->m[1][1] = a->m[2][2] = a->w = 1.0f;
}

// FUNCTION: ISLAND2 0x004109e0
HRESULT FUN_004109e0(struct Matrix4* a, struct Vector3* b, struct Vector3* c, struct Vector3* d)
{
	D3DVECTOR& from = *(D3DVECTOR*) b;
	D3DVECTOR& at = *(D3DVECTOR*) c;
	D3DVECTOR& worldUp = *(D3DVECTOR*) d;
	D3DVECTOR view = at - from;
	float length = Magnitude(view);
	float dot;

	if (length < 1e-6f)
		return E_INVALIDARG;
	view /= length;
	dot = DotProduct(worldUp, view);
	D3DVECTOR up = worldUp - dot * view;
	if ((length = Magnitude(up)) < 1e-6f) {
		up = D3DVECTOR(0.0f, 1.0f, 0.0f) - view.y * view;
		if ((length = Magnitude(up)) < 1e-6f) {
			up = D3DVECTOR(0.0f, 0.0f, 1.0f) - view.z * view;
			if ((length = Magnitude(up)) < 1e-6f)
				return E_INVALIDARG;
		}
	}
	up /= length;
	D3DVECTOR right;
	right = CrossProduct(up, view);
	SetIdentity(a);
	a->m[0][0] = right.x;
	a->m[0][1] = up.x;
	a->m[0][2] = view.x;
	a->m[1][0] = right.y;
	a->m[1][1] = up.y;
	a->m[1][2] = view.y;
	a->m[2][0] = right.z;
	a->m[2][1] = up.z;
	a->m[2][2] = view.z;
	a->x = -DotProduct(from, right);
	a->y = -DotProduct(from, up);
	a->z = -DotProduct(from, view);
	FUN_004100c0(b, c, a);
	return S_OK;
}

// FUNCTION: ISLAND2 0x00410e00
void FUN_00410e00(struct Matrix4* a)
{
	COPY_MATRIX(g_unk0x0097a280, a);
	FUN_0040a8f0(g_unk0x00976078->SetTransform(D3DTRANSFORMSTATE_WORLD, (D3DMATRIX*) &g_unk0x0097a280));
}

// FUNCTION: ISLAND2 0x00410eb0
void FUN_00410eb0(struct Matrix4* a)
{
	struct Matrix4 m;

	COPY_MATRIX(m, a);
	FUN_0040a8f0(g_unk0x00976078->SetTransform(D3DTRANSFORMSTATE_VIEW, (D3DMATRIX*) &m));
}

// FUNCTION: ISLAND2 0x00410f50
void FUN_00410f50(struct Matrix4* a)
{
	struct Matrix4 m;

	COPY_MATRIX(m, a);
	FUN_0040a8f0(g_unk0x00976078->SetTransform(D3DTRANSFORMSTATE_PROJECTION, (D3DMATRIX*) &m));
}

// FUNCTION: ISLAND2 0x00410ff0
void FUN_00410ff0(struct Matrix4* a)
{
	D3DMATRIX m;

	FUN_0040a8f0(g_unk0x00976078->GetTransform(D3DTRANSFORMSTATE_WORLD, &m));
	READ_MATRIX(a, m);
}

// FUNCTION: ISLAND2 0x00411090
void FUN_00411090(struct Matrix4* a)
{
	D3DMATRIX m;

	FUN_0040a8f0(g_unk0x00976078->GetTransform(D3DTRANSFORMSTATE_VIEW, &m));
	READ_MATRIX(a, m);
}

// FUNCTION: ISLAND2 0x00411130
void FUN_00411130(struct Matrix4* a)
{
	D3DMATRIX m;

	FUN_0040a8f0(g_unk0x00976078->GetTransform(D3DTRANSFORMSTATE_PROJECTION, &m));
	READ_MATRIX(a, m);
}

// FUNCTION: ISLAND2 0x004111d0
int FUN_004111d0(struct Vector3* a, struct Vector3* b, float* c)
{
	LPDIRECT3DVERTEXBUFFER7 from = g_unk0x0097670c->unk0x04;
	LPDIRECT3DVERTEXBUFFER7 to = g_unk0x00976708->unk0x04;
	D3DVECTOR center;
	float radius;
	DWORD clip;
	DWORD size;
	void* data;
	struct sUnk00976708* p;
	int visible;

	radius = 1.0f;
	center.x = b->x;
	center.y = b->y;
	center.z = b->z;
	FUN_0040a8f0(g_unk0x00976078->ComputeSphereVisibility(&center, &radius, 1, 0, &clip));
	visible = clip == 0;
	if (visible) {
		from->Lock(DDLOCK_WRITEONLY, &data, &size);
		p = (struct sUnk00976708*) data;
		p->unk0x00.x = b->x;
		p->unk0x00.y = b->y;
		p->unk0x00.z = b->z;
		from->Unlock();
		FUN_0040a8f0(to->ProcessVertices(D3DVOP_TRANSFORM, 0, 1, from, 0, g_unk0x00976078, 0));
		to->Lock(DDLOCK_READONLY, &data, &size);
		p = (struct sUnk00976708*) data;
		a->x = p->unk0x00.x;
		a->y = p->unk0x00.y;
		a->z = p->unk0x00.z;
		*c = p->unk0x0c;
		to->Unlock();
	}
	return visible;
}

// FUNCTION: ISLAND2 0x004112e0
int FUN_004112e0(struct Vector3* a, struct Vector3* b, float* c)
{
	LPDIRECT3DVERTEXBUFFER7 from = g_unk0x0097670c->unk0x04;
	LPDIRECT3DVERTEXBUFFER7 to = g_unk0x00976708->unk0x04;
	void* data;
	struct sUnk00976708* p;
	DWORD size;

	from->Lock(DDLOCK_WRITEONLY, &data, &size);
	p = (struct sUnk00976708*) data;
	p->unk0x00.x = b->x;
	p->unk0x00.y = b->y;
	p->unk0x00.z = b->z;
	from->Unlock();
	FUN_0040a8f0(to->ProcessVertices(D3DVOP_TRANSFORM, 0, 1, from, 0, g_unk0x00976078, 0));
	to->Lock(DDLOCK_WRITEONLY, &data, &size);
	p = (struct sUnk00976708*) data;
	a->x = p->unk0x00.x;
	a->y = p->unk0x00.y;
	a->z = p->unk0x00.z;
	*c = p->unk0x0c;
	to->Unlock();
	return 1;
}
