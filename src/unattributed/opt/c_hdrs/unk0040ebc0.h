#ifndef UNK0040EBC0_H
#define UNK0040EBC0_H

#include <windows.h>

#include <d3d.h>

#include "vector.h"

// A vertex buffer.
class cUnk40f790 {
public:
	cUnk40f790(int a, void* b, int c);
	~cUnk40f790();

	void* FUN_0040f8a0(int a);
	void FUN_0040f8d0();
	void FUN_0040f8e0(int a, void** b);

	int unk0x00;			// the number of vertices
	LPDIRECT3DVERTEXBUFFER7 unk0x04;
	int unk0x08;			// their format
	void* unk0x0c;			// the vertices while it is locked
	int unk0x10;
};

// The buffer that FUN_0040f8e0 makes for another format of the vertices.
struct sUnk0040f8e0 {
	int unk0x00;			// the number of vertices
	LPDIRECT3DVERTEXBUFFER7 unk0x04;
};

#define NUM_COLOURS 11
#define NUM_PLANES 6

struct sUnk0040e990;

// The colours of the corners of a letter.
struct sUnk0097a208 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
	int unk0x0c;
};

// A plane of the space that the camera sees.
struct sUnk0097a300 {
	D3DVECTOR unk0x00;		// its normal
	float unk0x0c;			// its distance
};

// A point on the screen, as ProcessVertices writes it: D3DFVF_XYZRHW.
struct sUnk00976708 {
	struct Vector3 unk0x00;
	float unk0x0c;			// 1 / w
};

// GLOBAL: ISLAND2 0x00895418
extern struct sUnk0097a208 g_unk0x00895418[NUM_COLOURS];
// GLOBAL: ISLAND2 0x008954d4
extern float g_unk0x008954d4;
// GLOBAL: ISLAND2 0x008954d8
extern float g_unk0x008954d8;
// GLOBAL: ISLAND2 0x00895574
extern int g_unk0x00895574;
// The colours and the font of the text, set by FUN_0040ed70.
// GLOBAL: ISLAND2 0x0097a208
extern struct sUnk0097a208 g_unk0x0097a208;
// GLOBAL: ISLAND2 0x0097a218
extern int g_unk0x0097a218;
// GLOBAL: ISLAND2 0x0097a22c
extern float g_unk0x0097a22c;
// GLOBAL: ISLAND2 0x0097a234
extern struct sUnk0040e990* g_unk0x0097a234;
// GLOBAL: ISLAND2 0x0097a238
extern int g_unk0x0097a238;
// The first vertex buffer.
// GLOBAL: ISLAND2 0x0097a24c
extern class cUnk40f790* g_unk0x0097a24c;
// The corners of what the camera sees.
// GLOBAL: ISLAND2 0x0097a250
extern D3DVECTOR g_unk0x0097a250[4];
// The world matrix.
// GLOBAL: ISLAND2 0x0097a280
extern struct Matrix4 g_unk0x0097a280;
// GLOBAL: ISLAND2 0x0097a2c0
extern struct Matrix4 g_unk0x0097a2c0;
// GLOBAL: ISLAND2 0x0097a300
extern struct sUnk0097a300 g_unk0x0097a300[NUM_PLANES];
// GLOBAL: ISLAND2 0x0097a364
extern void* g_unk0x0097a364;

float FUN_0040fd40(struct Vector3* a);
void FUN_0040fda0(struct Vector3* a, struct Vector3* b, struct Matrix4* c);
void FUN_0040fe00(struct Vector3* a, struct Vector3* b, struct Matrix4* c);
void FUN_0040ff40(struct Vector3* a, struct Vector3* b);
void FUN_004100c0(struct Vector3* a, struct Vector3* b, struct Matrix4* c);
int FUN_00410890(struct Vector3* a, float b);
int FUN_004108d0(struct Vector3* a, float b);
int FUN_00410910(struct Vector3* a, float b);
int FUN_00410960(struct Vector3* a, float b);
void FUN_00410f50(struct Matrix4* a);
void FUN_00411130(struct Matrix4* a);
HRESULT FUN_0040fe60(struct Matrix4* a, float b, float c, float d, float e);
int FUN_004112e0(struct Vector3* a, struct Vector3* b, float* c);

HRESULT FUN_004109e0(struct Matrix4* a, struct Vector3* b, struct Vector3* c, struct Vector3* d);
void FUN_00410e00(struct Matrix4* a);
void FUN_00410eb0(struct Matrix4* a);
void FUN_00410ff0(struct Matrix4* a);
int FUN_004100b0();
int FUN_004109c0(struct Vector3* a, float b);
void FUN_00411090(struct Matrix4* a);
int FUN_004111d0(struct Vector3* a, struct Vector3* b, float* c);
int FUN_0040ebc0(char* a);
void FUN_0040ed70(unsigned int a, float b, int c);
int FUN_0040ee10(int a, int b, char* c, ...);
void FUN_0040f5e0(int* a, int* b, int c, char* d, ...);
int FUN_0040f6d0(int a);
void FUN_0040f720();

#endif
