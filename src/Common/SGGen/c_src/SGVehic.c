#include <string.h>

#include "GSMS_MI.h"
#include "SDMem2.h"
#include "SGVehic.h"
#include "unk0041aa00.h"
#include "unk00421f40.h"
#include "unk0042a870.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\SGGen\\c_src\\SGVehic.c"

#define COPY_ROTATION(to, from) \
	(to).m[0][0] = (from).m[0][0]; \
	(to).m[1][0] = (from).m[1][0]; \
	(to).m[2][0] = (from).m[2][0]; \
	(to).m[0][1] = (from).m[0][1]; \
	(to).m[1][1] = (from).m[1][1]; \
	(to).m[2][1] = (from).m[2][1]; \
	(to).m[0][2] = (from).m[0][2]; \
	(to).m[1][2] = (from).m[1][2]; \
	(to).m[2][2] = (from).m[2][2]

struct sUnk0041af55 g_unk0x00974ce0 = {FUN_00878c80, FUN_00878c93, FUN_00878f44, FUN_00878e71, FUN_00878eba, FUN_00878e9c};
float g_unk0x00974cf8 = 12.0f;
int g_unk0x05de1e7c;
struct sUnk00401b8e* g_unk0x05de1e80;

// FUNCTION: ISLAND2 0x00878c80
int FUN_00878c80(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk00878c80* info = (struct sUnk00878c80*) b;

	return 1;
}

// Unproven: v. Twelve bytes of locals are not used; their names and types are lost.
// FUNCTION: ISLAND2 0x00878c93
int FUN_00878c93(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00878c80* info = (struct sUnk00878c80*) b;
	struct Vector3 offset;
	struct Matrix4* part;
	struct Vector3 newPos;
	struct Vector3 v;

	if (g_unk0x05de1e80) {
		if (info->unk0x00.unk0x08 != g_unk0x009ccafc) {
			g_unk0x00974cf8 = -8.0f;
			COPY_ROTATION(a->unk0x0c, g_unk0x05de1e80->unk0x0c);
			a->unk0x0c.x = g_unk0x05de1e80->unk0x0c.x;
			a->unk0x0c.y = g_unk0x05de1e80->unk0x0c.y;
			a->unk0x0c.z = g_unk0x05de1e80->unk0x0c.z;
		}
		COPY_ROTATION(a->unk0x0c, g_unk0x05de1e80->unk0x0c);
		part = FUN_00425a00(g_unk0x05de1e80->unk0x04, 1);
		COPY_VECTOR(offset, *part);
		FUN_00422772(&newPos, &g_unk0x05de1e80->unk0x0c, &offset);
		COPY_VECTOR(a->unk0x0c, newPos);
	}
	return 1;
}

// FUNCTION: ISLAND2 0x00878e71
int FUN_00878e71(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk00878c80* info = (struct sUnk00878c80*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x00878e9c
int FUN_00878e9c(struct sUnk0041abfe* a, void** b)
{
	struct sUnk00878c80* info = (struct sUnk00878c80*) a;

	*b = &info->unk0x15;
	return 1;
}

// FUNCTION: ISLAND2 0x00878eba
int FUN_00878eba(struct sUnk0041abfe* a, void* b)
{
	struct sUnk00878c80* info = (struct sUnk00878c80*) a;

	memcpy(&info->unk0x15, b, 1);
	return 1;
}

// FUNCTION: ISLAND2 0x00878ee2
struct sUnk0041abfe* FUN_00878ee2(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	void* data = b;
	struct sUnk00878c80* info;

	if (!c) {
		info = (struct sUnk00878c80*) FUN_0041c028(sizeof(struct sUnk00878c80), 1, FILE_NAME, 284);
		info->unk0x00.unk0x04 = &g_unk0x00974ce0;
	}
	else
		info = (struct sUnk00878c80*) c;
	info->unk0x00.unk0x00 = d;
	info->unk0x00.unk0x0c = e;
	info->unk0x00.unk0x0e = f;
	return &info->unk0x00;
}

// FUNCTION: ISLAND2 0x00878f44
int FUN_00878f44(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk00878c80* info = (struct sUnk00878c80*) b;

	FUN_0041c050(b);
	return 1;
}
