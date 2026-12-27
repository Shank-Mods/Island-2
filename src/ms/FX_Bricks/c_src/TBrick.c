#include <float.h>
#include <string.h>

#include "SDMem2.h"
#include "TBrick.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\FX_Bricks\\c_src\\TBrick.c"

// FUNCTION: ISLAND2 0x00431e40
struct sUnk00431e40* FUN_00431e40()
{
	struct sUnk00431e40* brick = (struct sUnk00431e40*) FUN_0041c028(sizeof(struct sUnk00431e40), 1, FILE_NAME, 16);

	memset(brick, 0, sizeof(struct sUnk00431e40));
	brick->unk0xe4 = 0x31;
	brick->unk0xde = 0;
	brick->unk0xe8[0] = 7;
	brick->unk0xe8[1] = 7;
	brick->unk0x178 = FLT_MAX;
	brick->unk0xdc = 1;
	return brick;
}
