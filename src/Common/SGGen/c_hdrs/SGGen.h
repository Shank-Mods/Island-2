#ifndef SGGEN_H
#define SGGEN_H

#include "unk00401a20.h"

// Whether behaviours are created (1) or their parameters are changed (0); -1 when there are none.
// GLOBAL: ISLAND2 0x009747d8
extern int g_unk0x009747d8;
// GLOBAL: ISLAND2 0x05de1c8c
extern int g_unk0x05de1c8c;
// GLOBAL: ISLAND2 0x05de1c90
extern int g_unk0x05de1c90;

// Makes a behaviour from its parameters, or changes the one it gets.
typedef struct sUnk0041abfe* (*Unk0086d182Func)(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);

void FUN_0086cef0();
struct sUnk0041abfe* FUN_0086d182(struct sUnk00401b8e* a, Unk0086d182Func b, void* c, int d, int e, unsigned short f, unsigned short g);
void FUN_0086d343(struct sUnk0041abfe* a, int b, unsigned short c, unsigned short d);
void FUN_0086d366(struct sUnk0044406e* a, float b);
float FUN_0086d374(struct sUnk0044406e* a);
float FUN_0086d38e(struct sUnk00401b8e* a);
float FUN_0086d3ca(struct sUnk00401b8e* a);
void FUN_0086d406(int a);
struct sUnk0044406e* FUN_0086d41d();
void FUN_0086d47c(struct sUnk00401b8e* a);
void FUN_0086d507(struct sUnk0044406e* a, int b);
int FUN_0086d51e(struct sUnk0044406e* a);
void FUN_0086d532(struct sUnk0044406e* a, int b);
int FUN_0086d549(struct sUnk0044406e* a, int b, int c);
int FUN_0086d603(struct sUnk0044406e* a);
struct sUnk0041abfe* FUN_0086d629(struct sUnk0044406e* a);
int FUN_0086d63c(struct sUnk0044406e* a);
void FUN_0086d650(struct sUnk0044406e* a);
void FUN_0086d66a(struct sUnk0041abfe* a);
void FUN_0086d67b(struct sUnk00401b8e* a, int b);
void FUN_0086d724();
int FUN_0086d7fd();
void FUN_0086d840();
int FUN_0086dbcb();

#endif
