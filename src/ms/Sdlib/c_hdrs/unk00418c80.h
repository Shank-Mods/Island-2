#ifndef UNK00418C80_H
#define UNK00418C80_H

#include "unk00401a20.h"

struct sUnk00418d7f {
	int unk0x00; // an index into g_unk0x00975e44, or -1 at the end of the list
	struct sUnk00401b8e* unk0x04;
	void* unk0x08;
	int unk0x0c;
	int unk0x10;
	int unk0x14;
};

// GLOBAL: ISLAND2 0x009ccae0
extern int g_unk0x009ccae0;

// GLOBAL: ISLAND2 0x009ccae4
extern int g_unk0x009ccae4;

int FUN_00418c80(struct sUnk00401b8e* a);
void FUN_00418d7f(struct sUnk00418d7f* a);
void FUN_00418e94(struct sUnk00418d7f* a, struct sUnk00401b8e* b);
void FUN_00419000(struct sUnk00418d7f* a, int b);
void FUN_00419020(struct sUnk00418d7f* a);
void FUN_004190b2(struct sUnk00418d7f* a);
void FUN_00419104(int a);
void FUN_004192c7(int a);
void FUN_00419647(int a, int b);
void FUN_00419854(int a, struct sUnk00401b8e* b);
int FUN_0041a5a8();
void FUN_0041a64e(int a);
void FUN_0041a83b();
int FUN_0041a8de(void* a);
void FUN_0041a903(void* a, int b);
void FUN_0041a928(int a);

#endif
