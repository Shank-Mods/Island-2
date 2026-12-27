// Lies next to ms\FX_Bricks\c_src\BrickRead.c or ms\FX_Particles\c_src\FX_Particle.c. Can hold parts of that, or files without a name.
#include <math.h>

#include "BrickFX_Manager.h"
#include "Bricks.h"
#include "Common/CSM/c_hdrs/TDict.h"
#include "TBrick.h"
#include "TBrickModel.h"
#include "unk0042b6c0.h"
#include "unk00431ea0.h"
#include "unk004330e0.h"

#define PI 3.1415927f
#define DEGREES(a) ((a) * 0.0174532925f)

// Brings an angle back between minus half a turn and half a turn.
#define WRAP_ANGLE(angle) \
	if ((angle) > PI) \
		(angle) -= 2 * PI; \
	else if ((angle) < -PI) \
		(angle) += 2 * PI

// The parts up to this number change only into the same brick in the same place, if there is one.
#define LAST_FIXED_PART 9
#define FIXED_DISTANCE 0.005f

// FUNCTION: ISLAND2 0x004330e0
void FUN_004330e0(struct sUnk00432240* a, struct sUnk00432240* b)
{
	struct sUnk00431e40* brick;
	struct sUnk00431e40* other;
	struct Vector3 way;
	float distance;

	brick = b->unk0x00;
	while (brick) {
		brick->unk0x178 = 65536.0f;
		brick->unk0x58 = 0;
		if (brick->unk0xf3 > LAST_FIXED_PART) {
			other = a->unk0x00;
			while (other) {
				if (brick->unk0xf3 == other->unk0xf3) {
					way.x = other->unk0x154.x - brick->unk0x154.x;
					way.y = other->unk0x154.y - brick->unk0x154.y;
					way.z = other->unk0x154.z - brick->unk0x154.z;
					distance = (float) sqrt(way.x * way.x + way.y * way.y + way.z * way.z);
					if (distance <= brick->unk0x178) {
						brick->unk0x178 = distance;
						brick->unk0x58 = other;
					}
				}
				other = other->unk0x48;
			}
		}
		brick = brick->unk0x48;
	}
	brick = b->unk0x00;
	while (brick) {
		if (brick->unk0xf3 <= LAST_FIXED_PART) {
			brick->unk0x178 = FIXED_DISTANCE;
			other = a->unk0x00;
			while (other) {
				if (other->unk0xf3 == brick->unk0xf3 && other->unk0x124[0].y == brick->unk0x124[0].y && other->unk0xe4 == brick->unk0xe4) {
					way.x = other->unk0x154.x - brick->unk0x154.x;
					way.y = other->unk0x154.y - brick->unk0x154.y;
					way.z = other->unk0x154.z - brick->unk0x154.z;
					distance = (float) sqrt(way.x * way.x + way.y * way.y + way.z * way.z);
					if (distance <= FIXED_DISTANCE && distance <= brick->unk0x178) {
						brick->unk0x178 = distance;
						brick->unk0x58 = other;
					}
				}
				other = other->unk0x48;
			}
		}
		brick = brick->unk0x48;
	}
}

// FUNCTION: ISLAND2 0x00433270
void FUN_00433270(struct sUnk00432240* a, struct sUnk00432240* b)
{
	struct sUnk00431e40* brick;
	struct sUnk00431e40* other;
	struct Vector3 way;
	float distance;
	float limit = b->unk0x78 / a->unk0x78;

	brick = b->unk0x00;
	while (brick) {
		if (!brick->unk0x58 && brick->unk0xf3 <= LAST_FIXED_PART) {
			brick->unk0x178 = limit;
			other = a->unk0x00;
			while (other) {
				if (other->unk0xf3 == brick->unk0xf3) {
					way.x = other->unk0x154.x - brick->unk0x154.x;
					way.y = other->unk0x154.y - brick->unk0x154.y;
					way.z = other->unk0x154.z - brick->unk0x154.z;
					distance = way.x * way.x + way.y * way.y + way.z * way.z;
					if (distance < brick->unk0x178) {
						brick->unk0x178 = distance;
						brick->unk0x58 = other;
					}
				}
				other = other->unk0x48;
			}
		}
		brick = brick->unk0x48;
	}
}

// FUNCTION: ISLAND2 0x00433330
void FUN_00433330(struct sUnk00432240* a, struct sUnk00432240* b)
{
	struct sUnk00431e40* brick;
	struct sUnk00431e40* other;
	struct Vector3 way;
	float distance;

	brick = b->unk0x00;
	while (brick) {
		if (!brick->unk0x58) {
			other = a->unk0x00;
			while (other) {
				way.x = other->unk0x154.x - brick->unk0x154.x;
				way.y = other->unk0x154.y - brick->unk0x154.y;
				way.z = other->unk0x154.z - brick->unk0x154.z;
				distance = way.x * way.x + way.y * way.y + way.z * way.z;
				if (distance < brick->unk0x178) {
					brick->unk0x178 = distance;
					brick->unk0x58 = other;
				}
				other = other->unk0x48;
			}
		}
		brick = brick->unk0x48;
	}
}

// Links the bricks of a to the bricks of b that change into them.
// FUNCTION: ISLAND2 0x004333b0
void FUN_004333b0(struct sUnk00432240* a, struct sUnk00432240* b)
{
	struct sUnk00431e40* brick;
	struct sUnk00431e40* other;
	int found;

	brick = a->unk0x00;
	while (brick) {
		found = 0;
		other = b->unk0x00;
		while (other) {
			if (other->unk0x58 == brick) {
				brick->unk0x58 = other;
				found = 1;
			}
			other = other->unk0x48;
		}
		if (!found)
			brick->unk0x58 = 0;
		brick = brick->unk0x48;
	}
}

// Makes a brick. The angles are in degrees and are changed.
// FUNCTION: ISLAND2 0x004333f0
struct sUnk00431e40* FUN_004333f0(char* name, struct Vector3* place, struct Vector3* angles, char* colour, char* secondColour)
{
	struct sUnk00431e40* brick;
	int kind = FUN_00440e14(g_unk0x05ca7984, name);

	if (kind == -1)
		return 0;
	brick = FUN_00431e40();
	brick->unk0x00 = g_unk0x05d045a8[kind];
	brick->unk0xe4 = kind;
	angles->x = DEGREES(angles->x);
	angles->y = DEGREES(angles->y);
	angles->z = DEGREES(angles->z);
	FUN_00432090(brick, *place);
	FUN_004320c0(brick, *angles);
	brick->unk0x124[0].y += PI;
	WRAP_ANGLE(brick->unk0x124[0].y);
	brick->unk0xe8[0] = FUN_00440e14(g_unk0x05d04590, colour);
	brick->unk0xe8[1] = FUN_00440e14(g_unk0x05d04590, secondColour);
	FUN_00432000(brick);
	return brick;
}
