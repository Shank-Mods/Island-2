#include <stdlib.h>

#include "shutdown.h"
#include "unk00404210.h"

// The path the original was compiled at, as its asserts have it.
#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\Main\\c_src\\shutdown.c"

// The functions to call when the program ends, last one first.
// GLOBAL: ISLAND2 0x00975a8c
void (*g_unk0x00975a8c[64])();
// GLOBAL: ISLAND2 0x00975b8c
int g_unk0x00975b8c;

// FUNCTION: ISLAND2 0x00404170
void FUN_00404170()
{
	atexit(FUN_00404189);
}

// FUNCTION: ISLAND2 0x00404189
void FUN_00404189()
{
	while (g_unk0x00975b8c > 0)
		g_unk0x00975a8c[--g_unk0x00975b8c]();
}

// FUNCTION: ISLAND2 0x004041c5
void FUN_004041c5(void (*a)())
{
	if (g_unk0x00975b8c > 64)
		FUN_00404855(1, "Too Many Shutdowns", FILE_NAME, 23);
	g_unk0x00975a8c[g_unk0x00975b8c++] = a;
}
