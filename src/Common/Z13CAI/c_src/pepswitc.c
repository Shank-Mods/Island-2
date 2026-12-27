#include <string.h>

#include "SDMem2.h"
#include "unk00401a20.h"
#include "unk00411490.h"
#include "unk00414d00.h"
#include "unk00420990.h"
#include "unk004296d0.h"
#include "unk0042a870.h"

#include "Common/Z13CAI/c_hdrs/pepswitc.h"
#include "Common/Z13CAI/c_hdrs/unk005f3890.h"
#include "Common/Z13CAI/c_hdrs/unk00600030.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\Z13CAI\\c_src\\pepswitc.c"

struct sUnk0041af55 g_unk0x008e5088 = {FUN_005f4970, FUN_005f4a49, FUN_005f4bcf, FUN_005f4a95, FUN_005f4af6, FUN_005f4ad1};

// FUNCTION: ISLAND2 0x005f4970
int FUN_005f4970(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d)
{
	struct sUnk005f4970* pThis = (struct sUnk005f4970*) b;
	struct Vector3 vPos;
	int chance;

	if (d & 1)
		FUN_004114b7(5, 11);
	vPos.x = -248.5f;
	vPos.y = 130.4f;
	vPos.z = -223.3f;
	FUN_00429ff0(g_unk0x05d4da2c, &vPos.x);
	FUN_0042a1a0(g_unk0x05d4da3c);
	chance = FUN_004209ae(100.0f);
	if (chance >= 99)
		FUN_00429ff0(g_unk0x05d4da4c, &g_unk0x00975e44[24].unk0x0c.x);
	else if (chance >= 98)
		FUN_00429ff0(g_unk0x05d4da48, &g_unk0x00975e44[24].unk0x0c.x);
	return 2;
}

// FUNCTION: ISLAND2 0x005f4a49
int FUN_005f4a49(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005f4970* pThis = (struct sUnk005f4970*) b;

	if (g_unk0x00975e80 & 0x10000)
		FUN_006003cf(a);
	FUN_00600435(a);
	return 1;
}

// FUNCTION: ISLAND2 0x005f4a95
int FUN_005f4a95(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d)
{
	struct sUnk005f4970* pThis = (struct sUnk005f4970*) b;

	FUN_0042b080(a, b, c, d);
	return 1;
}

// FUNCTION: ISLAND2 0x005f4ad1
int FUN_005f4ad1(struct sUnk0041abfe* a, void** b)
{
	struct sUnk005f4970* pThis = (struct sUnk005f4970*) a;

	*b = &pThis->unk0x1c;
	return 1;
}

// FUNCTION: ISLAND2 0x005f4af6
int FUN_005f4af6(struct sUnk0041abfe* a, void* b)
{
	struct sUnk005f4970* pThis = (struct sUnk005f4970*) a;

	memcpy(&pThis->unk0x1c, b, 1);
	FUN_00600030();
	return 1;
}

// FUNCTION: ISLAND2 0x005f4b34
struct sUnk0041abfe* FUN_005f4b34(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f)
{
	struct sUnk005f4b34* pData = (struct sUnk005f4b34*) b;
	struct sUnk005f4970* pThis;

	if (!c) {
		pThis = (struct sUnk005f4970*) FUN_0041c028(sizeof(struct sUnk005f4970), 1, FILE_NAME, 252);
		pThis->unk0x00.unk0x04 = &g_unk0x008e5088;
	}
	else
		pThis = (struct sUnk005f4970*) c;
	pThis->unk0x00.unk0x00 = d;
	pThis->unk0x00.unk0x0c = e;
	pThis->unk0x00.unk0x0e = f;
	pThis->unk0x18 = pData->unk0x00;
	pThis->unk0x14 = 1024.0f;
	FUN_00600049(a);
	return &pThis->unk0x00;
}

// FUNCTION: ISLAND2 0x005f4bcf
int FUN_005f4bcf(struct sUnk00401b8e* a, struct sUnk0041abfe* b)
{
	struct sUnk005f4970* pThis = (struct sUnk005f4970*) b;

	FUN_00600470(a);
	FUN_0042a0b0(g_unk0x05d4da2c);
	FUN_0042a1b0(g_unk0x05d4da3c);
	FUN_0041c050(b);
	return 1;
}
