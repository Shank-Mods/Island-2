// No assert names this file.
#include "Collision.h"
#include "unk00881b60.h"

// GLOBAL: ISLAND2 0x00975150
struct Vector3 g_unk0x00975150 = {0.0f, -300.0f, 0.0f};

// FUNCTION: ISLAND2 0x00881b60
void FUN_00881b60()
{
}

// FUNCTION: ISLAND2 0x00881b65
float FUN_00881b65(struct Vector3* a, float b, int* c)
{
	struct Vector3 pos;

	pos.x = a->x;
	pos.z = a->z;
	pos.y = a->y + b;
	return FUN_00429590(&pos, &g_unk0x00975150);
}

// FUNCTION: ISLAND2 0x00881b9d
void FUN_00881b9d(int a, struct Vector3* b)
{
}

// FUNCTION: ISLAND2 0x00881ba2
int FUN_00881ba2()
{
	return 0;
}

// FUNCTION: ISLAND2 0x00881ba9
void FUN_00881ba9()
{
}

// FUNCTION: ISLAND2 0x00881bae
void FUN_00881bae()
{
}

// FUNCTION: ISLAND2 0x00881bb3
void FUN_00881bb3()
{
}

// FUNCTION: ISLAND2 0x00881bb8
void FUN_00881bb8()
{
}

// FUNCTION: ISLAND2 0x00881bbd
void FUN_00881bbd()
{
}

// FUNCTION: ISLAND2 0x00881bc2
int FUN_00881bc2()
{
	return 0;
}

// FUNCTION: ISLAND2 0x00881bc9
void FUN_00881bc9()
{
}

// FUNCTION: ISLAND2 0x00881bce
float FUN_00881bce(int a)
{
	return 0.0f;
}
