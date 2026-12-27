#ifndef CSIFSM_Z07CSI_H
#define CSIFSM_Z07CSI_H

#include "Common/Z02LGI/c_hdrs/LGI_FSM.h"
#include "unk00401a20.h"

struct sUnk004db260 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	int unk0x1c;
	int unk0x20;
	struct Matrix4 unk0x24;
};

// GLOBAL: ISLAND2 0x008ba6e0
extern struct sUnk008a8460 g_unk0x008ba6e0[16];
// GLOBAL: ISLAND2 0x008ba7ac
extern int g_unk0x008ba7ac;
// GLOBAL: ISLAND2 0x05d4a4a4
extern int g_unk0x05d4a4a4;
// GLOBAL: ISLAND2 0x05d4a4a8
extern int g_unk0x05d4a4a8;
// GLOBAL: ISLAND2 0x05d4a4b4
extern int g_unk0x05d4a4b4;
// GLOBAL: ISLAND2 0x008ba6c8
extern struct sUnk0041af55 g_unk0x008ba6c8;

int FUN_004dacf0(int* a, int* b, int c);
int FUN_004db260(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_004db523(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
struct sUnk0041abfe* FUN_004db9f4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_004dbace(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
