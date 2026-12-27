#ifndef UNK0041AA00_H
#define UNK0041AA00_H

#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

// GLOBAL: ISLAND2 0x009ccaf8
extern int g_unk0x009ccaf8;
// GLOBAL: ISLAND2 0x009ccafc
extern int g_unk0x009ccafc;
// GLOBAL: ISLAND2 0x009ccb00
extern struct sUnk00401b8e* g_unk0x009ccb00;
// GLOBAL: ISLAND2 0x009ccb04
extern int g_unk0x009ccb04;
// GLOBAL: ISLAND2 0x009ccb08
extern struct Matrix4* g_unk0x009ccb08;
// The surface below the camera, from FUN_00881b65.
// GLOBAL: ISLAND2 0x009ccb0c
extern int g_unk0x009ccb0c;

void FUN_0041aa00(int a);
void FUN_0041aa0d(struct sUnk00401b8e* a);
float FUN_0041aaff(struct sUnk00401b8e* a, float b);
float FUN_0041ab82(struct sUnk00401b8e* a, float b);
void FUN_0041abfe(struct sUnk00401b8e* a, int b);
void FUN_0041af55(struct sUnk00401b8e* a, int b);
void FUN_0041b0ab(struct sUnk00401b8e* a, int b, struct Matrix4* c, struct sUnk00424c9c* d);
void FUN_0041b307();
void FUN_0041b330(struct Matrix4* a, struct sUnk00424c9c* b);
// GLOBAL: ISLAND2 0x009ccb10
extern int g_unk0x009ccb10;

#endif
