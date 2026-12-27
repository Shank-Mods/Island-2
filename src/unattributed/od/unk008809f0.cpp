// A separate file in Common\SGGen\c_src or ms\GSMS\c_src.
#include "unk008809f0.h"

int g_unk0x05de2108;
struct Vector3 g_unk0x05de2110;
struct Vector3 g_unk0x05de2120;

// FUNCTION: ISLAND2 0x008809f0
void FUN_008809f0(struct Matrix4* a, struct Vector3* b)
{
	g_unk0x05de2110.y = (a->y);
	g_unk0x05de2110.x = (a->x);
	g_unk0x05de2110.z = (a->z);
	g_unk0x05de2120 = *b;
	g_unk0x05de2108 = 1;
}

// FUNCTION: ISLAND2 0x00880a3f
void FUN_00880a3f(struct Vector3* a, struct Vector3* b)
{
	g_unk0x05de2110 = *a;
	g_unk0x05de2120 = *b;
	g_unk0x05de2108 = 1;
}

// FUNCTION: ISLAND2 0x00880a86
void FUN_00880a86(struct Vector3* a)
{
	g_unk0x05de2120 = *a;
}

// FUNCTION: ISLAND2 0x00880aa7
int FUN_00880aa7()
{
	return g_unk0x05de2108;
}

// FUNCTION: ISLAND2 0x00880ab1
int FUN_00880ab1(struct Matrix4* a, float* b)
{
	return g_unk0x05de2108;
}

// FUNCTION: ISLAND2 0x00880abb
int FUN_00880abb()
{
	return g_unk0x05de2108;
}
