// Calibration of the group built with /Od /GZ: ms\Main, ms\DX8Movie and most zones.
// Names are placeholders. These functions move to their real files when those are written.
#include <math.h>
#include <string.h>

struct vector { float x, y, z; };
struct matrix { float m[3][4]; float x, y, z, w; };  // position at 0x30
struct actor {
	int unk0x00;
	void* unk0x04;
	int unk0x08;
	struct matrix pos;
};
struct work18 { char unk0x00[0x18]; float unk0x18; float unk0x1c; float unk0x20; };
struct work3c { char unk0x00[0x3c]; int unk0x3c; };

void FUN_0041c050(void*);
void FUN_00422878(struct matrix*);
void FUN_004299a0(void*, struct matrix*);
void FUN_004299c0(void*, int, int, int);

struct player { char unk0x00[0x34]; struct { char unk0x00[0x3c]; float x, y, z; }* unk0x34; };
// GLOBAL: ISLAND2 0x05d5032c
extern struct player* g_unk0x05d5032c;
struct mapdata { char unk0x00[0x88]; void* unk0x88; };
// GLOBAL: ISLAND2 0x05d50270
extern struct mapdata* g_unk0x05d50270;

// Common\Z02LGI\SeaAmin.c
// FUNCTION: ISLAND2 0x00456fc0
int FUN_00456fc0(struct actor* a, struct work18* b)
{
	struct work18* w = b;
	return 1;
}

// FUNCTION: ISLAND2 0x00456ff4
int FUN_00456ff4()
{
	return 0x61;
}

// FUNCTION: ISLAND2 0x00457114
int FUN_00457114(struct work18* a, void** b)
{
	struct work18* w = a;
	*b = &w->unk0x18;
	return 0xc;
}

// Common\Z27TRX\fly.c
// FUNCTION: ISLAND2 0x006a620a
int FUN_006a620a(struct work3c* a, void** b)
{
	struct work3c* w = a;
	*b = &w->unk0x3c;
	return 0x10;
}

// Common\z22bip\prop.c
// FUNCTION: ISLAND2 0x00721ca9
int FUN_00721ca9(struct work18* a, void* b)
{
	struct work18* w = a;
	memcpy(&w->unk0x18, b, 0x14);
	return 1;
}

// FUNCTION: ISLAND2 0x00721d97
int FUN_00721d97(void* a, void* b)
{
	void* w = b;
	FUN_0041c050(b);
	return 1;
}

// The studio's vector macros put parentheses around the value. At /Od that makes the compiler copy a float through the
// FPU instead of a register (docs/matching.md), so these copies are known to be macros.
#define COPY_POSITION(d, s) (d).y = ((s)->y); (d).x = ((s)->x); (d).z = ((s)->z)

// Common\Z41MAP\Slug.c: floats and structures
// FUNCTION: ISLAND2 0x007106a7
int FUN_007106a7(struct vector* a)
{
	struct vector vPos;
	struct vector Dir;
	float fDist;
	COPY_POSITION(vPos, g_unk0x05d5032c->unk0x34);
	Dir.x = vPos.x - a->x;
	Dir.y = vPos.y - a->y;
	Dir.z = vPos.z - a->z;
	fDist = (float) sqrt(Dir.x * Dir.x + Dir.y * Dir.y + Dir.z * Dir.z);
	return fDist < 1.0f ? 1 : 0;
}

// FUNCTION: ISLAND2 0x00710bc0
void FUN_00710bc0(struct vector* a)
{
	struct matrix m;
	FUN_00422878(&m);
	COPY_POSITION(m, a);
	FUN_004299a0(g_unk0x05d50270->unk0x88, &m);
	FUN_004299c0(g_unk0x05d50270->unk0x88, 2, 1, 1);
}
