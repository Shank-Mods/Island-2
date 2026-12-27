#ifndef UNK0040EBC0_H
#define UNK0040EBC0_H

#include <windows.h>

#include "vector.h"

// GLOBAL: ISLAND2 0x0097a364
extern void* g_unk0x0097a364;

HRESULT FUN_004109e0(struct Matrix4* a, struct Vector3* b, struct Vector3* c, struct Vector3* d);
void FUN_00410e00(struct Matrix4* a);
void FUN_00410eb0(struct Matrix4* a);
void FUN_00410ff0(struct Matrix4* a);
int FUN_004100b0();
int FUN_004109c0(struct Vector3* a, float b);
void FUN_00411090(struct Matrix4* a);
int FUN_004111d0(struct Vector3* a, struct Vector3* b, float* c);
int FUN_0040ebc0(char* a);
void FUN_0040ed70(int a, float b, int c);
void FUN_0040ee10(int a, int b, char* c, ...);
void FUN_0040f5e0(int* a, int* b, int c, char* d, ...);
int FUN_0040f6d0(int a);
void FUN_0040f720();

#endif
