#ifndef GAMELOOP_Z20DSP_H
#define GAMELOOP_Z20DSP_H

#include "vector.h"

struct sUnk00421226;

// GLOBAL: ISLAND2 0x008f97e4
extern int g_unk0x008f97e4;
// What the whirlwind does to the speed of the car.
// GLOBAL: ISLAND2 0x05d4dd18
extern struct Vector3 g_unk0x05d4dd18;
// The texts of the zone.
// GLOBAL: ISLAND2 0x05d4dd28
extern struct sUnk00421226* g_unk0x05d4dd28;
// GLOBAL: ISLAND2 0x05d4dd2c
extern float g_unk0x05d4dd2c;
// The speed of the car.
// GLOBAL: ISLAND2 0x05d4dd24
extern float g_unk0x05d4dd24;
// How far the car moved.
// GLOBAL: ISLAND2 0x05d4dd38
extern struct Vector3 g_unk0x05d4dd38;
// The bonus.
// GLOBAL: ISLAND2 0x05d4dd44
extern int g_unk0x05d4dd44;
// The font.
// GLOBAL: ISLAND2 0x05d4dd48
extern int g_unk0x05d4dd48;
// GLOBAL: ISLAND2 0x05d4dd4c
extern int g_unk0x05d4dd4c;
// GLOBAL: ISLAND2 0x05d4dd50
extern float g_unk0x05d4dd50;
// GLOBAL: ISLAND2 0x05d4dd54
extern float g_unk0x05d4dd54;
// GLOBAL: ISLAND2 0x05d4dd58
extern int g_unk0x05d4dd58;
// GLOBAL: ISLAND2 0x05d4dd5c
extern int g_unk0x05d4dd5c;
// GLOBAL: ISLAND2 0x05d4dd60
extern char g_unk0x05d4dd60[4];
// GLOBAL: ISLAND2 0x05d4de54
extern int g_unk0x05d4de54;

void FUN_0066d280(struct Vector3* a);
void FUN_0066d285();
void FUN_0066d28a(int* a);
void FUN_0066d2a2();
void FUN_0066d302();
void FUN_0066d4fd();
void FUN_0066d669();
void FUN_0066d6a6(struct Matrix4* a);
void FUN_0066d716();
int FUN_0066ddd4(int* a);

#endif
