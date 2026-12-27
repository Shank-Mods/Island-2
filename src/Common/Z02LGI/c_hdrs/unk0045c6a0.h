#ifndef Z02LGI_UNK0045C6A0_H
#define Z02LGI_UNK0045C6A0_H

#include "unk00401a20.h"

// What the functions below give an actor its behaviours with.
// GLOBAL: ISLAND2 0x05d4a334
extern int g_unk0x05d4a334;
// The memory where the data of a behaviour is put together.
// GLOBAL: ISLAND2 0x05d4a338
extern void* g_unk0x05d4a338;
// The same memory as the data of the behaviour that is made next.
#define DATA(type) ((struct type*) g_unk0x05d4a338)
// GLOBAL: ISLAND2 0x05d4a33c
extern int g_unk0x05d4a33c;
// GLOBAL: ISLAND2 0x05d4a340
extern int g_unk0x05d4a340;
// GLOBAL: ISLAND2 0x05d4a344
extern int g_unk0x05d4a344;
// The number of the next behaviour.
// GLOBAL: ISLAND2 0x05d4a348
extern int g_unk0x05d4a348;
// The actor that gets them.
// GLOBAL: ISLAND2 0x05d4a34c
extern struct sUnk00401b8e* g_unk0x05d4a34c;
// GLOBAL: ISLAND2 0x008aa32c
extern int g_unk0x008aa32c;
// GLOBAL: ISLAND2 0x008aa330
extern float g_unk0x008aa330;

void FUN_0045c6a0(struct sUnk00401b8e* a, int b, int c, int d);
void FUN_0045c6e7(struct sUnk00401b8e* a);
void FUN_0045c72b(int a, int b, float c, int d);
void FUN_0045c838(int a, int b, float c, int d);
void FUN_0045c945(int a, int b, float c, int d);
void FUN_0045ca69(int a, int b, int c, int d);
void FUN_0045cb15(int a, int b);
void FUN_0045cba8(int a, int b, int c, int d);
void FUN_0045cc5b(int a, int b, int c, int d);
void FUN_0045cd18(int a, int b, int c, int d);
void FUN_0045cdd5(int a, int b, int c, int d);
void FUN_0045cef4(int a, struct sUnk00401b8e* b, int c, int d);
void FUN_0045cf96(int a);
void FUN_0045d07c(int a);
void FUN_0045d13f(int a);
void FUN_0045d274(float a, int b, float c, int d, int e);
void FUN_0045d313(float a, int b, float c, float d, int e);
int FUN_0045d3b2(struct sUnk00401b8e* a);
void FUN_0045d8b6(int a);

#endif
