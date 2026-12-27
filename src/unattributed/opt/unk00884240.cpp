// Lies next to ms\GSMS\c_src\SplineBase.cpp. Can hold parts of that, or files without a name.
#include "SplineBase.h"

#define PLANE_DISTANCE(plane, v) ((plane).unk0x00.x * (v)->x + (plane).unk0x00.y * (v)->y + (plane).unk0x00.z * (v)->z - (plane).unk0x0c)

// Returns where on the curve, from 0 to 1, a position is.
// FUNCTION: ISLAND2 0x00884240
float cUnk88da78::FUN_00884240(struct Vector3* a)
{
	float nearest = 100000000.0f;
	float second = 100000000.0f;
	float distance;
	float from;
	float to;
	float x;
	float y;
	float z;
	int i;
	int n = unk0x08;

	for (i = 0; i < n; i++) {
		x = unk0x18[i].x - a->x;
		y = unk0x18[i].y - a->y;
		z = unk0x18[i].z - a->z;
		distance = x * x + y * y + z * z;
		if (distance < nearest) {
			second = nearest;
			nearest = distance;
			unk0x2c = unk0x28;
			unk0x28 = i;
		} else if (distance < second) {
			second = distance;
			unk0x2c = i;
		}
	}
	if (unk0x28 > unk0x2c) {
		i = unk0x28;
		unk0x28 = unk0x2c;
		unk0x2c = i;
	}
	if (unk0x2c != unk0x28 + 1)
		unk0x2c = unk0x28 + 1;
	from = PLANE_DISTANCE(unk0x04[unk0x28], a);
	to = PLANE_DISTANCE(unk0x04[unk0x2c], a);
	to *= -1.0f;
	unk0x24 = unk0x2c > n - 4;
	unk0x1c = (from / (from + to) + unk0x28) / n;
	return unk0x1c;
}
