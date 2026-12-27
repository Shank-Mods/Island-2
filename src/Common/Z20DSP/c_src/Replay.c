#include "Common/Z20DSP/c_hdrs/Replay.h"
#include "SDMem2.h"

// The path the original was compiled at, as its allocations have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z20DSP\\c_src\\Replay.c"

// FUNCTION: ISLAND2 0x006a3210
struct sUnk006a3210* FUN_006a3210(int a)
{
	struct sUnk006a3210* pReplay;

	pReplay = (struct sUnk006a3210*) FUN_0041c028(a + sizeof(struct sUnk006a3210), 1, FILE_NAME, 14);
	if (pReplay) {
		pReplay->unk0x00 = (char*) (pReplay + 1);
		pReplay->unk0x04 = pReplay->unk0x00 + a - 4;
		pReplay->unk0x0c = pReplay->unk0x00;
		pReplay->unk0x08 = pReplay->unk0x0c;
		pReplay->unk0x10 = a;
	}
	return pReplay;
}

// FUNCTION: ISLAND2 0x006a328a
void FUN_006a328a(struct sUnk006a3210* a)
{
	FUN_0041c050(a);
}

// FUNCTION: ISLAND2 0x006a32a2
void FUN_006a32a2(struct sUnk006a3210* a)
{
	a->unk0x0c = a->unk0x00;
	a->unk0x08 = a->unk0x0c;
}

// Makes room for an entry of b bytes, and marks the end behind it.
// FUNCTION: ISLAND2 0x006a32be
char* FUN_006a32be(struct sUnk006a3210* a, int b)
{
	char* pEntry;

	if (a->unk0x08 + b < a->unk0x04) {
		pEntry = a->unk0x08;
		a->unk0x08 += b;
		*a->unk0x08 = 2;
	}
	else
		pEntry = 0;
	return pEntry;
}

// FUNCTION: ISLAND2 0x006a330b
char* FUN_006a330b(struct sUnk006a3210* a)
{
	char* pEntry;

	if (a->unk0x0c < a->unk0x04)
		pEntry = a->unk0x0c;
	else
		pEntry = 0;
	return pEntry;
}

// The next entry, or 0 at the end.
// FUNCTION: ISLAND2 0x006a333d
char* FUN_006a333d(struct sUnk006a3210* a)
{
	char* pEntry;

	pEntry = FUN_006a330b(a);
	if (pEntry) {
		switch (*pEntry) {
			case 1:
				a->unk0x0c += sizeof(struct sUnk006a333d);
				break;
			case 2:
				return 0;
		}
	}
	return pEntry;
}

// FUNCTION: ISLAND2 0x006a33a2
void FUN_006a33a2(struct sUnk006a33a2* a, struct sUnk006a333d* b, int* c)
{
	a->unk0x00 = b->unk0x02;
	a->unk0x04 = b->unk0x04;
	a->unk0x08 = b->unk0x05;
	*c = b->unk0x08;
}

// FUNCTION: ISLAND2 0x006a33da
void FUN_006a33da(struct sUnk006a333d* a, struct sUnk006a33a2* b, int* c)
{
	a->unk0x00 = 1;
	a->unk0x02 = b->unk0x00;
	a->unk0x04 = b->unk0x04;
	a->unk0x05 = b->unk0x08;
	a->unk0x08 = *c;
}
