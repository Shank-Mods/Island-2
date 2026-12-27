#ifndef UNK00862050_H
#define UNK00862050_H

#include "Faces.h"
#include "vector.h"

// VTABLE: ISLAND2 0x0088d968
class cUnk88d968 : public cUnk88d95c {
public:
	cUnk88d968(struct sUnk00425a90* a, int* b);
	virtual void FUN_00861fb0(struct sUnk00425a90* a, int* b);
	virtual void FUN_00862050(int a);
	virtual ~cUnk88d968();
};

// A plane: its normal, and how far it is from the origin.
struct sUnk00970178 {
	struct Vector3 unk0x00;
	float unk0x0c;
};

// A vertex with a colour and two pairs of texture coordinates.
struct sUnk00863440 {
	float unk0x00;			// position
	float unk0x04;
	float unk0x08;
	unsigned int unk0x0c;			// colour
	float unk0x10;			// texture coordinates
	float unk0x14;
	float unk0x18;
	float unk0x1c;
};

// A vertex with a normal and two pairs of texture coordinates.
struct sUnk00863530 {
	struct Vector3 unk0x00;		// position
	struct Vector3 unk0x0c;		// normal
	float unk0x18;			// texture coordinates
	float unk0x1c;
	float unk0x20;
	float unk0x24;
};

// GLOBAL: ISLAND2 0x00970118
extern struct Matrix4 g_unk0x00970118;
// GLOBAL: ISLAND2 0x00970158
extern int g_unk0x00970158;
// GLOBAL: ISLAND2 0x0097015c
extern float g_unk0x0097015c;
// GLOBAL: ISLAND2 0x00970160
extern float g_unk0x00970160;
// GLOBAL: ISLAND2 0x00970164
extern unsigned short g_unk0x00970164[9];
// GLOBAL: ISLAND2 0x00970178
extern struct sUnk00970178 g_unk0x00970178;
// GLOBAL: ISLAND2 0x00970188
extern struct sUnk00970178 g_unk0x00970188;
// GLOBAL: ISLAND2 0x05d51b78
extern int g_unk0x05d51b78;
// GLOBAL: ISLAND2 0x05d51b7c
extern int g_unk0x05d51b7c;
// GLOBAL: ISLAND2 0x05d51b80
extern int g_unk0x05d51b80[4];
// GLOBAL: ISLAND2 0x05d51b90
extern int g_unk0x05d51b90[4];
// GLOBAL: ISLAND2 0x05d51ba0
extern int g_unk0x05d51ba0;
// GLOBAL: ISLAND2 0x05d51ba4
extern float g_unk0x05d51ba4;
// GLOBAL: ISLAND2 0x05d51ba8
extern float g_unk0x05d51ba8;
// GLOBAL: ISLAND2 0x05d51bac
extern float g_unk0x05d51bac;
// GLOBAL: ISLAND2 0x05d51bb0
extern float g_unk0x05d51bb0;
// GLOBAL: ISLAND2 0x05d51bb4
extern int g_unk0x05d51bb4;

float FUN_00862470();
int FUN_00862550(struct Vector3* a);
void FUN_008627f0(struct Vector3* a, struct Vector3* b, struct Vector3* c, struct sUnk00970178* d);
void FUN_00862880(struct Vector3* a, struct Vector3* b, struct Vector3* c, struct Vector3* d);
void FUN_008629d0(struct Vector3* a, struct Vector3* b, struct Vector3* c, float d);
int FUN_00862a10(struct Vector3* a, struct Vector3* b, struct Vector3* c, int d);
int FUN_00862b00(struct Vector3* a, struct Vector3* b, struct Vector3* c, int* d);
void FUN_00863150(int a, int b, int c);
void FUN_00863510(int a);
int FUN_00863520();
void FUN_00863530(struct sUnk00863530* a, struct sUnk00863530* b, float c, struct sUnk00863530* d);
int FUN_008635e0(int a, struct sUnk00970178* b, int* c, struct sUnk00863530* d, struct sUnk00863530* e, int* f);
int FUN_008637d0(struct sUnk00970178* a, struct _D3DVERTEX* b, int* c);
void FUN_00862c10();
void FUN_00862c60(float a);
void FUN_008631b0(float a, float b);
void FUN_00863440(struct Vector3* a, struct Vector3* b, int c, int d);

#endif
