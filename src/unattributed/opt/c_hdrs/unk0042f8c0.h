#ifndef UNK0042F8C0_H
#define UNK0042F8C0_H

#include "unk0042b6c0.h"
#include "vector.h"

struct sUnk00431e40;
struct sUnk00432240;
struct sUnk0042eb90;

#define NUM_ACTIONS 2048

// Something that a brick does. unk0x00 says which of the structures at 0x18 it uses.
struct sUnk0042f970 {
	int unk0x00;
	int unk0x04; // 0 before it begins, 1 while it runs, 2 when it is finished
	struct sUnk0042f970* unk0x08; // the next one of the brick
	struct sUnk0042f970* unk0x0c; // the next free one
	struct sUnk00431e40* unk0x10;
	float unk0x14; // the time until it begins
	union {
		struct {
			char unk0x18;
			char unk0x19;
		} kind1;
		struct {
			struct Vector3 unk0x18;
			struct Vector3 unk0x24;
			struct Vector3 unk0x30;
			char unk0x3c;
		} kind3; // also 4, 7 and 8
		struct {
			char unk0x18;
			float unk0x1c;
			float unk0x20;
			struct Vector3 unk0x24;
		} kind5; // also 6
		struct {
			struct sUnk00431e40* unk0x18;
		} kind9;
		struct {
			char unk0x18[12];
			float unk0x24;
			struct Vector3 unk0x28;
			struct Vector3 unk0x34;
		} kind12;
	};
};

// The first free one.
// GLOBAL: ISLAND2 0x05d090c0
extern struct sUnk0042f970* g_unk0x05d090c0;
// GLOBAL: ISLAND2 0x05d090c8
extern struct sUnk0042f970 g_unk0x05d090c8[NUM_ACTIONS];
// The number in use.
// GLOBAL: ISLAND2 0x05d290cc
extern int g_unk0x05d290cc;
// These count to choose a sound.
// GLOBAL: ISLAND2 0x05d290dc
extern int g_unk0x05d290dc;
// GLOBAL: ISLAND2 0x05d290e0
extern int g_unk0x05d290e0;

void FUN_0042f8c0();
void FUN_0042f940();
struct sUnk0042f970* FUN_0042f970();
void FUN_0042f9b0(struct sUnk0042f970* a);
void FUN_0042f9d0(struct sUnk0042f970** a);
void FUN_0042fa00(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, char d, char e);
int FUN_0042fa50(struct sUnk0042f970* a);
void FUN_0042fae0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk00431e40* d, struct sUnk0042ca50* e);
int FUN_0042fbb0(struct sUnk0042f970* a);
void FUN_0042fcc0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk0042ca50* d);
int FUN_0042fd10(struct sUnk0042f970* a);
void FUN_0042ffa0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct Vector3* d);
int FUN_00430090(struct sUnk0042f970* a);
void FUN_00430280(struct sUnk0042f970** a, float b, struct sUnk00431e40* c);
int FUN_004302d0(struct sUnk0042f970* a);
void FUN_00430590(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk00431e40* d);
int FUN_004305e0(struct sUnk0042f970* a, char b, char* c);
void FUN_00430790(struct sUnk0042f970** a, float b, struct sUnk00431e40* c);
int FUN_004307d0(struct sUnk0042f970* a);
void FUN_00430840(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct Vector3* d, float e);
int FUN_004308b0(struct sUnk0042f970* a);
void FUN_004309d0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct Vector3* d);
int FUN_00430ac0(struct sUnk0042f970* a);
void FUN_00430cb0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c);
int FUN_00430d00(struct sUnk0042f970* a);
int FUN_00430e50(struct sUnk0042f970* a, char b, char* c);
void FUN_00430f50(struct sUnk0042eb90* a);
void FUN_00430f90(struct sUnk0042eb90* a);
int FUN_00430fd0(struct sUnk0042eb90* a);
void FUN_004310c0(struct sUnk0042eb90* a);
// The ways a morph can move the bricks of its models.
void FUN_00431130(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431190(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431220(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_004312b0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431390(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_004314f0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431650(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_004317a0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_004318b0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431a00(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431a30(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431ba0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);
void FUN_00431ce0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c);

#endif
