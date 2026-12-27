#ifndef GSMS_MI_H
#define GSMS_MI_H

#include "vector.h"

struct sUnk00425de0 {
	int unk0x00;
	void* unk0x04;
};

void FUN_00425810(void* a, int b);
void FUN_004258b0(void* a, int b, struct Matrix4* c);
void FUN_004258d0(void* a, void* b, int c, int d);
struct Matrix4* FUN_00425a00(void* a, int b);
void* FUN_00425a40(int a);
void* FUN_00425a90(void* a, int b);
void FUN_00425b80(void* a, int b, void* c, void* d);
void FUN_00425bb0(void* a, int b, void* c, int d, int e, float f, int g);
void FUN_00425c10(int a);
void FUN_00425c20(float a);
struct sUnk00425de0* FUN_00425de0(char* name);
void FUN_00425f10(struct sUnk00425de0** a);
void FUN_00425f40(struct sUnk00425de0* a, struct Matrix4* b, float c);
void* FUN_00426100(void* a, int b);
void* FUN_00426120(void* a, int b);
void FUN_00426140(void* a, struct Matrix4* b, void* c, int d);
void FUN_00426170(void* a, int b, int c, int* d, int e);
void FUN_00425aa0(int a, void* b);
void FUN_00425910(void* a, int b);

#endif
