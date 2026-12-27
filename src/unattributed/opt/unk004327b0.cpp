// Lies next to ms\FX_Bricks\c_src\TBrickModel.c or ms\FX_Bricks\c_src\BrickRead.c. Can hold parts of that, or files without a name.
#include <float.h>

#include "SDMem2.h"
#include "TBrick.h"
#include "TBrickModel.h"
#include "unk00421f40.h"
#include "unk0042f8c0.h"
#include "unk00431ea0.h"
#include "unk004327b0.h"

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

// Draws the bricks of a model.
// FUNCTION: ISLAND2 0x004327b0
void FUN_004327b0(struct sUnk00432240* a)
{
	struct sUnk00431e40* brick;

	if (a) {
		brick = a->unk0x00;
		while (brick) {
			if (brick->unk0xde && a->unk0x08) {
				FUN_00432000(brick);
				FUN_004225e5(&brick->unk0x9c, a->unk0x08, &brick->unk0x5c);
				FUN_004320f0(brick);
			}
			brick = brick->unk0x48;
		}
	}
}

// Frees a model and its bricks.
// FUNCTION: ISLAND2 0x00432800
void FUN_00432800(struct sUnk00432240* a)
{
	struct sUnk00431e40* next;

	if (a) {
		while (a->unk0x00) {
			next = a->unk0x00->unk0x48;
			FUN_0042f9d0(&a->unk0x00->unk0x54);
			FUN_0041c050(a->unk0x00);
			a->unk0x00 = next;
		}
		FUN_0041c050(a);
	}
}

// Links the bricks of a model backwards and finds the last one.
// FUNCTION: ISLAND2 0x00432840
void FUN_00432840(struct sUnk00432240* a)
{
	struct sUnk00431e40* brick = a->unk0x00;

	if (brick) {
		while (brick->unk0x48) {
			brick->unk0x48->unk0x4c = brick;
			brick = brick->unk0x48;
		}
	}
	a->unk0x04 = brick;
}

// Finds the place of each brick as a part of the size of the model.
// FUNCTION: ISLAND2 0x00432870
void FUN_00432870(struct sUnk00432240* a)
{
	struct sUnk00431e40* brick;
	struct Vector3 low;
	struct Vector3 high;
	struct Vector3 place;

	high.x = 0;
	high.y = 0;
	high.z = 0;
	low.x = FLT_MAX;
	low.y = FLT_MAX;
	low.z = FLT_MAX;
	brick = a->unk0x00;
	while (brick) {
		low.x = MIN(low.x, brick->unk0x13c.x);
		low.y = MIN(low.y, brick->unk0x13c.y);
		low.z = MIN(low.z, brick->unk0x13c.z);
		high.x = MAX(high.x, brick->unk0x13c.x);
		high.y = MAX(high.y, brick->unk0x13c.y);
		high.z = MAX(high.z, brick->unk0x13c.z);
		brick->unk0xde = 0;
		brick = brick->unk0x48;
	}
	high.x -= low.x;
	high.y -= low.y;
	high.z -= low.z;
	brick = a->unk0x00;
	while (brick) {
		place.x = brick->unk0x13c.x - low.x;
		place.y = brick->unk0x13c.y - low.y;
		place.z = brick->unk0x13c.z - low.z;
		if (high.x > 0.0f)
			brick->unk0x154.x = 1.0f / high.x * place.x;
		if (high.y > 0.0f)
			brick->unk0x154.y = 1.0f / high.y * place.y;
		if (high.z > 0.0f)
			brick->unk0x154.z = 1.0f / high.z * place.z;
		brick = brick->unk0x48;
	}
	if (high.x > 0.0f)
		a->unk0x6c.x = 1.0f / high.x;
	if (high.y > 0.0f)
		a->unk0x6c.y = 1.0f / high.y;
	if (high.z > 0.0f)
		a->unk0x6c.z = 1.0f / high.z;
	a->unk0x78 = a->unk0x6c.x * a->unk0x6c.x + a->unk0x6c.y * a->unk0x6c.y + a->unk0x6c.z * a->unk0x6c.z;
}
