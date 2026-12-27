#ifndef UNK008825B0_H
#define UNK008825B0_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "ms/GSMS/c_hdrs/SplineBase.h"

// A curve near its points.
// VTABLE: ISLAND2 0x0088da4c
class cUnk88da4c : public cUnk88da78 {
public:
	cUnk88da4c(int a, struct Vector3* b, int c) : cUnk88da78(a, b, c, 0) {}

	virtual void FUN_008837e0(struct Matrix4* a, struct Vector3* b, float c);
	virtual void FUN_008833e0(struct Matrix4* a, float b);
	virtual void FUN_00883cc0(struct Vector3* a, float b);
};

// A curve through its points.
// VTABLE: ISLAND2 0x0088da58
class cUnk88da58 : public cUnk88da78 {
public:
	cUnk88da58(int a, struct Vector3* b, int c) : cUnk88da78(a, b, c, 1) {}

	virtual void FUN_008837e0(struct Matrix4* a, struct Vector3* b, float c);
	virtual void FUN_008833e0(struct Matrix4* a, float b);
	virtual void FUN_00883cc0(struct Vector3* a, float b);
};

// GLOBAL: ISLAND2 0x05de213c
extern struct sUnk00401b8e* g_unk0x05de213c;

// A camera that the buttons move: its position, its angles and its axes.
// GLOBAL: ISLAND2 0x00975228
extern struct Vector3 g_unk0x00975228;
// GLOBAL: ISLAND2 0x00975238
extern struct Vector3 g_unk0x00975238;
// GLOBAL: ISLAND2 0x00975248
extern struct Matrix4 g_unk0x00975248;
// Its direction and speed when it flies (FUN_00882d80).
// GLOBAL: ISLAND2 0x00975288
extern float g_unk0x00975288;
// GLOBAL: ISLAND2 0x0097528c
extern float g_unk0x0097528c;
// GLOBAL: ISLAND2 0x05de2190
extern float g_unk0x05de2190;
// GLOBAL: ISLAND2 0x05de2194
extern float g_unk0x05de2194;
// GLOBAL: ISLAND2 0x05de219c
extern int g_unk0x05de219c;

void FUN_008825b0(int a);
void FUN_008825c0(int a, struct Vector3* b, int c);
void FUN_00882610(struct sUnk00401b8e* a, int b, struct sUnk00424c9c* c, int d);
void FUN_00882620(struct sUnk00401b8e* a);
void FUN_00882630(int* a, struct Matrix4* b, struct sUnk00424c9c* c, int d);
unsigned char FUN_00882640(struct sUnk00401b8e* a, int b);
int FUN_00882660(struct sUnk00401b8e* a);
void FUN_008826a0(int a, struct Vector3* b, struct Matrix4* c);
float FUN_00882710(struct sUnk00401b8e* a);
float FUN_00882730(struct Vector3* a);
int FUN_00882750(struct sUnk00401b8e* a, struct Vector3* b, int c, int d, int e, int f, struct Vector3* g, struct Vector3* h);
void FUN_00882a10(struct Vector3* a, float b);
void FUN_00882a30(struct sUnk00401b8e* a, int b);
void FUN_00882ad0(struct Matrix4* a, struct sUnk00424c9c* b);
void FUN_00882d60();
void FUN_00882d80();
void FUN_00882fd0();

#endif
