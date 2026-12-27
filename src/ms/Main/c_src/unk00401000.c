// No assert names this file.
#include <crtdbg.h>

#include "unk00401000.h"

// Looks for memory leaks.

// The allocations to stop at, by request number. -1 ends the list.
// GLOBAL: ISLAND2 0x0088f0e0
long g_unk0x0088f0e0[] = {16683, -1};
// GLOBAL: ISLAND2 0x00975420
_CrtMemState g_unk0x00975420;
// GLOBAL: ISLAND2 0x00975454
_CrtMemState g_unk0x00975454;
// GLOBAL: ISLAND2 0x00975488
_CrtMemState g_unk0x00975488;

// FUNCTION: ISLAND2 0x00401000
int FUN_00401000(int type, void* data, size_t size, int use, long request, const unsigned char* file, int line)
{
	int found = 0;
	int i;

	if (type == _HOOK_ALLOC || type == _HOOK_REALLOC) {
		for (i = 0; g_unk0x0088f0e0[i] != -1; i++) {
			if (g_unk0x0088f0e0[i] == request)
				found = 1;
		}
	}
	return 1;
}

// FUNCTION: ISLAND2 0x00401067
void FUN_00401067()
{
	_CrtSetAllocHook(FUN_00401000);
	_CrtMemCheckpoint(&g_unk0x00975420);
}

// FUNCTION: ISLAND2 0x0040108d
void FUN_0040108d()
{
	_CrtMemCheckpoint(&g_unk0x00975454);
	if (_CrtMemDifference(&g_unk0x00975488, &g_unk0x00975420, &g_unk0x00975454))
		_CrtDumpMemoryLeaks();
}
