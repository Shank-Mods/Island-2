#include "TextureBlock.h"

#include "SDMem2.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\Graphics\\c_src\\TextureBlock.cpp"

int g_unk0x0097a360;

// FUNCTION: ISLAND2 0x00411390
cUnk411390::cUnk411390(int a, int b, int* c)
{
	int i;

	unk0x04 = b;
	unk0x00 = a;
	unk0x08 = (int*) FUN_0041c028(b * sizeof(int), 1, FILE_NAME, 11);
	g_unk0x0097a360 += b * sizeof(int);
	for (i = 0; i < b; i++)
		unk0x08[i] = c[i] + unk0x00;
}

// FUNCTION: ISLAND2 0x004113f0
cUnk411390::~cUnk411390()
{
	FUN_0041c050(unk0x08);
}

// FUNCTION: ISLAND2 0x00411400
void cUnk411390::FUN_00411400(int a, int b)
{
	unk0x08[a] = unk0x00 + b;
}

// FUNCTION: ISLAND2 0x00411420
cUnk411420::cUnk411420(int a, struct sUnk00411420* b)
{
	int i;

	unk0x00 = a;
	unk0x04 = (struct sUnk00411420*) FUN_0041c028(a * sizeof(struct sUnk00411420), 1, FILE_NAME, 30);
	for (i = 0; i < a; i++) {
		unk0x04[i].unk0x00 = b[i].unk0x00;
		unk0x04[i].unk0x04 = b[i].unk0x04;
	}
}

// FUNCTION: ISLAND2 0x00411480
cUnk411420::~cUnk411420()
{
	FUN_0041c050(unk0x04);
}
