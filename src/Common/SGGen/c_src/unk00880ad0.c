// No assert names this file.
#include <math.h>

#include "debugbreak.h"
#include "unk00421f40.h"
#include "unk00880ad0.h"

#define FABS(x) ((float) fabs((double) (x)))

// FUNCTION: ISLAND2 0x00880ad0
int FUN_00880ad0()
{
	return 0;
}

// Whether a point is in a box.
// FUNCTION: ISLAND2 0x00880ad7
int FUN_00880ad7(struct Vector3* a, struct Matrix4* b, struct Vector3* c)
{
	struct Vector3 pos;

	FUN_00422c22(&pos, a, b);
	if (pos.x > c->x || pos.x < -c->x)
		return 0;
	if (pos.y > c->y || pos.y < -c->y)
		return 0;
	if (pos.z > c->z || pos.z < -c->z)
		return 0;
	return 1;
}

// FUNCTION: ISLAND2 0x00880b6a
int FUN_00880b6a()
{
	return 1;
}

// FUNCTION: ISLAND2 0x00880b74
int FUN_00880b74()
{
	return 1;
}

// FUNCTION: ISLAND2 0x00880b7e
float FUN_00880b7e()
{
	return 1.0f;
}

// FUNCTION: ISLAND2 0x00880b89
float FUN_00880b89(struct Vector3* start, struct Vector3* end, struct Vector3* centre, float radius)
{
	struct Vector3 rel;
	float tNear;
	struct Vector3 dir;
	float t0;
	float over2a;
	float d;
	float c;
	float b;
	float a;
	float r2;

	rel.x = start->x - centre->x;
	rel.y = start->y - centre->y;
	rel.z = start->z - centre->z;
	dir.x = end->x - start->x;
	dir.y = end->y - start->y;
	dir.z = end->z - start->z;
	a = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
	over2a = 1.0f / (2.0f * a);
	b = 2.0f * (dir.x * rel.x + dir.y * rel.y + dir.z * rel.z);
	c = rel.x * rel.x + rel.y * rel.y + rel.z * rel.z - radius * radius;
	d = b * b - a * c * 4.0f;
	if (d > 0.0f) {
		d = (float) sqrt(d);
		tNear = (-b - d) * over2a;
		r2 = (-b + d) * over2a;
		if (tNear < 0.0f || r2 < tNear)
			t0 = r2;
		else
			t0 = tNear;
	}
	else
		return -1.0f;
	return t0;
}

// FUNCTION: ISLAND2 0x00880cdf
float FUN_00880cdf(struct Vector3* start, struct Vector3* end, struct Vector3* centre, float radius, float height)
{
	struct Vector3 rel;
	float tNear;
	struct Vector3 dir;
	float top;
	float y;
	float t0;
	float over2a;
	float d;
	float c;
	float b;
	float a;
	float r2;

	top = centre->y + height;
	if (start->y < centre->y) {
		if (end->y < centre->y)
			return -1.0f;
		r2 = (top - start->y) / (end->y - start->y);
		dir.x = (end->x - start->x) * r2;
		dir.z = (end->z - start->z) * r2;
		dir.y = centre->y;
		rel.x = dir.x - centre->x;
		rel.y = dir.y - centre->y;
		rel.z = dir.z - centre->z;
		a = rel.x * rel.x + rel.z * rel.z;
		if (radius * radius > a)
			return r2;
	}
	if (start->y > top) {
		if (end->y > top)
			return -1.0f;
		r2 = (top - start->y) / (end->y - start->y);
		dir.x = (end->x - start->x) * r2 + start->x;
		dir.z = (end->z - start->z) * r2 + start->z;
		dir.y = (end->y - start->y) * r2 + start->y;
		if (FABS(dir.y - top) > 0.01f)
			DEBUG_BREAK();
		rel.x = dir.x - centre->x;
		rel.y = dir.y - centre->y;
		rel.z = dir.z - centre->z;
		a = rel.x * rel.x + rel.z * rel.z;
		if (radius * radius > a)
			return r2;
	}
	rel.x = start->x - centre->x;
	rel.z = start->z - centre->z;
	dir.x = end->x - start->x;
	dir.z = end->z - start->z;
	a = dir.x * dir.x + dir.z * dir.z;
	over2a = 1.0f / (2.0f * a);
	b = 2.0f * (dir.x * rel.x + dir.z * rel.z);
	c = rel.x * rel.x + rel.z * rel.z - radius * radius;
	d = b * b - a * c * 4.0f;
	if (d > 0.0f) {
		d = (float) sqrt(d);
		tNear = (-b - d) * over2a;
		r2 = (-b + d) * over2a;
		if (tNear < 0.0f || r2 < tNear)
			t0 = r2;
		else
			t0 = tNear;
	}
	else
		return -1.0f;
	y = end->y - start->y;
	y = y * t0;
	y = y + start->y;
	if (y < centre->y || y > top)
		return -1.0f;
	return t0;
}

// FUNCTION: ISLAND2 0x0088101c
float FUN_0088101c(struct Vector3* start, struct Vector3* end, struct Vector3* size, struct Vector3* hitPos, struct Vector3* norm)
{
	float inv;
	float minT = 1.01f;
	float t;

	if (start->x != end->x) {
		inv = 1.0f / (end->x - start->x);
		t = (size->x - start->x) * inv;
		if (t >= 0.0f && t <= minT) {
			hitPos->y = (end->y - start->y) * t + start->y;
			if (hitPos->y < size->y && hitPos->y > -size->y) {
				hitPos->z = (end->z - start->z) * t + start->z;
				if (hitPos->z < size->z && hitPos->z > -size->z) {
					hitPos->x = size->x;
					minT = t;
					norm->x = 1.0f;
					norm->y = 0.0f;
					norm->z = 0.0f;
				}
			}
		}
		t = (-size->x - start->x) * inv;
		if (t >= 0.0f && t <= minT) {
			hitPos->y = (end->y - start->y) * t + start->y;
			if (hitPos->y < size->y && hitPos->y > -size->y) {
				hitPos->z = (end->z - start->z) * t + start->z;
				if (hitPos->z < size->z && hitPos->z > -size->z) {
					hitPos->x = -size->x;
					minT = t;
					norm->x = -1.0f;
					norm->y = 0.0f;
					norm->z = 0.0f;
				}
			}
		}
	}
	if (start->y != end->y) {
		inv = 1.0f / (end->y - start->y);
		t = (size->y - start->y) * inv;
		if (t >= 0.0f && t <= minT) {
			hitPos->x = (end->x - start->x) * t + start->x;
			if (hitPos->x < size->x && hitPos->x > -size->x) {
				hitPos->z = (end->z - start->z) * t + start->z;
				if (hitPos->z < size->z && hitPos->z > -size->z) {
					hitPos->y = size->y;
					minT = t;
					norm->x = 0.0f;
					norm->y = 1.0f;
					norm->z = 0.0f;
				}
			}
		}
		t = (-size->y - start->y) * inv;
		if (t >= 0.0f && t <= minT) {
			hitPos->x = (end->x - start->x) * t + start->x;
			if (hitPos->x < size->x && hitPos->x > -size->x) {
				hitPos->z = (end->z - start->z) * t + start->z;
				if (hitPos->z < size->z && hitPos->z > -size->z) {
					hitPos->y = -size->y;
					minT = t;
					norm->x = 0.0f;
					norm->y = -1.0f;
					norm->z = 0.0f;
				}
			}
		}
	}
	if (start->z != end->z) {
		inv = 1.0f / (end->z - start->z);
		t = (size->z - start->z) * inv;
		if (t >= 0.0f && t <= minT) {
			hitPos->x = (end->x - start->x) * t + start->x;
			if (hitPos->x < size->x && hitPos->x > -size->x) {
				hitPos->y = (end->y - start->y) * t + start->y;
				if (hitPos->y < size->y && hitPos->y > -size->y) {
					hitPos->z = size->z;
					minT = t;
					norm->x = 0.0f;
					norm->y = 0.0f;
					norm->z = 1.0f;
				}
			}
		}
		t = (-size->z - start->z) * inv;
		if (t >= 0.0f && t <= minT) {
			hitPos->x = (end->x - start->x) * t + start->x;
			if (hitPos->x < size->x && hitPos->x > -size->x) {
				hitPos->y = (end->y - start->y) * t + start->y;
				if (hitPos->y < size->y && hitPos->y > -size->y) {
					hitPos->z = -size->z;
					minT = t;
					norm->x = 0.0f;
					norm->y = 0.0f;
					norm->z = -1.0f;
				}
			}
		}
	}
	return minT;
}

// The same for a box that is turned and moved.
// FUNCTION: ISLAND2 0x00881634
float FUN_00881634(struct Vector3* a, struct Vector3* b, struct Matrix4* c, struct Vector3* d, struct Vector3* e, struct Vector3* f)
{
	struct Vector3 pos;
	float len;
	struct Vector3 from;
	struct Vector3 hitPos;
	struct Vector3 hitNorm;

	FUN_00422c22(&from, a, c);
	FUN_00422c22(&pos, b, c);
	len = FUN_0088101c(&from, &pos, d, &hitPos, &hitNorm);
	if (len >= 0.0f && len <= 1.0f) {
		FUN_00422772(e, c, &hitPos);
		FUN_00422772(f, c, &hitNorm);
		f->x = f->x - c->x;
		f->y = f->y - c->y;
		f->z = f->z - c->z;
	}
	return len;
}

// FUNCTION: ISLAND2 0x00881704
float FUN_00881704()
{
	return 0.0f;
}

// FUNCTION: ISLAND2 0x0088170f
float FUN_0088170f()
{
	return 0.0f;
}

// FUNCTION: ISLAND2 0x0088171a
int FUN_0088171a()
{
	return 0;
}

// Whether a sphere touches a box.
// FUNCTION: ISLAND2 0x00881721
int FUN_00881721(struct Vector3* a, float b, struct Matrix4* c, struct Vector3* d)
{
	struct Vector3 dir;
	int ret = 0;
	float dist;

	dir.x = c->x - a->x;
	dir.y = c->y - a->y;
	dir.z = c->z - a->z;
	dist = (float) sqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
	if (dist == 0.0f)
		ret = 1;
	else {
		dist = b / dist;
		dir.x = dir.x * dist + a->x;
		dir.y = dir.y * dist + a->y;
		dir.z = dir.z * dist + a->z;
		ret = FUN_00880ad7(&dir, c, d);
	}
	return ret;
}

// FUNCTION: ISLAND2 0x008817ed
int FUN_008817ed()
{
	return 0;
}

// FUNCTION: ISLAND2 0x008817f4
int FUN_008817f4()
{
	return 0;
}

// FUNCTION: ISLAND2 0x008817fb
int FUN_008817fb()
{
	return 0;
}
