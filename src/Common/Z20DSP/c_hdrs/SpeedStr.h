#ifndef SPEEDSTR_Z20DSP_H
#define SPEEDSTR_Z20DSP_H

#include "Common/Z20DSP/c_hdrs/Replay.h"
#include "Common/Z20DSP/c_hdrs/unk006a3430.h"
#include "unk00401a20.h"

// The shaking of the controller.
struct sUnk006756c3 {
	int unk0x00;
	int unk0x04; // how strong
	float unk0x08;
	float unk0x0c; // how long
};

// A wheel.
struct sUnk006757de {
	float unk0x00;
	float unk0x04;
	float unk0x08;
	float unk0x0c;
	float unk0x10;
	float unk0x14;
	struct Matrix4* unk0x18;
	struct Vector3 unk0x1c;
	struct sUnk00401b8e* unk0x28;
	struct Vector3 unk0x2c;
	struct Vector3 unk0x38;
};

// The car.
struct sUnk006725c7 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18;
	float unk0x1c; // the time of the run, in frames
	int unk0x20; // the buttons of the last frame
	float unk0x24; // the pedal: its value, how fast it changes, and the most
	float unk0x28;
	float unk0x2c;
	float unk0x30; // the brake, the same way
	float unk0x34;
	float unk0x38;
	float unk0x3c; // the steering, the same way
	float unk0x40;
	float unk0x44;
	struct sUnk006756c3 unk0x48;
	int unk0x58;
	int unk0x5c;
	float unk0x60;
	float unk0x64;
	float unk0x68;
	int unk0x6c;
	int unk0x70;
	float unk0x74;
	float unk0x78;
	float unk0x7c;
	float unk0x80;
	float unk0x84;
	float unk0x88;
	int unk0x8c;
	float unk0x90;
	float unk0x94;
	float unk0x98;
	int unk0x9c;
	float unk0xa0;
	float unk0xa4;
	float unk0xa8;
	float unk0xac;
	float unk0xb0;
	int unk0xb4;
	float unk0xb8;
	float unk0xbc;
	float unk0xc0;
	struct Vector3 unk0xc4;
	int unk0xd0;
	int unk0xd4;
	float unk0xd8;
	float unk0xdc;
	int unk0xe0;
	float unk0xe4;
	float unk0xe8;
	float unk0xec;
	float unk0xf0;
	struct sUnk006a3430 unk0xf4;
	int unk0x23c;
	float unk0x240;
	float unk0x244;
	float unk0x248;
	float unk0x24c;
	float unk0x250;
	float unk0x254;
	float unk0x258; // the speed forwards
	float unk0x25c;
	float unk0x260;
	float unk0x264;
	float unk0x268;
	float unk0x26c;
	float unk0x270;
	float unk0x274;
	struct Vector3 unk0x278; // the speed
	float unk0x284; // the speed of the turn
	struct sUnk006757de unk0x288[4];
	struct Vector3 unk0x398; // the normal of the ground
	float unk0x3a4; // 1 on the ground, 0 in the air
	float unk0x3a8;
	int unk0x3ac;
	struct Vector3 unk0x3b0[3]; // three points of the car that are tested for collisions
	struct Vector3 unk0x3d4[4]; // the ground below each wheel
	int unk0x404;
	struct sUnk006a3210* unk0x408;
	int unk0x40c;
	int unk0x410;
};

// What FUN_00676435 makes it from.
struct sUnk00676435 {
	struct sUnk006a3210* unk0x00;
	int unk0x04;
};

// The text that shows, or -1.
// GLOBAL: ISLAND2 0x008f9e08
extern int g_unk0x008f9e08;
// GLOBAL: ISLAND2 0x008f9e10
extern struct sUnk0041af55 g_unk0x008f9e10;
// The times for the three medals.
// GLOBAL: ISLAND2 0x008f9e28
extern float g_unk0x008f9e28[3];
// Where the smoke of each wheel comes from: on the car, and in the world.
// GLOBAL: ISLAND2 0x05d4de60
extern struct Matrix4 g_unk0x05d4de60;
// GLOBAL: ISLAND2 0x05d4dea0
extern struct Matrix4 g_unk0x05d4dea0;
// GLOBAL: ISLAND2 0x05d4dee0
extern struct Matrix4 g_unk0x05d4dee0;
// GLOBAL: ISLAND2 0x05d4df20
extern struct Matrix4 g_unk0x05d4df20;
// GLOBAL: ISLAND2 0x05d4df60
extern struct Matrix4 g_unk0x05d4df60;
// GLOBAL: ISLAND2 0x05d4dfa0
extern struct Matrix4 g_unk0x05d4dfa0;
// GLOBAL: ISLAND2 0x05d4dfe0
extern struct Matrix4 g_unk0x05d4dfe0;
// GLOBAL: ISLAND2 0x05d4e020
extern struct Matrix4 g_unk0x05d4e020;
// How long the text still shows.
// GLOBAL: ISLAND2 0x05d4e060
extern float g_unk0x05d4e060;
// GLOBAL: ISLAND2 0x05d4e064
extern int g_unk0x05d4e064;
// GLOBAL: ISLAND2 0x05d4e068
extern char g_unk0x05d4e068[4];

int FUN_00671e10(struct sUnk006725c7* a, float b, float c);
int FUN_0067203d(struct sUnk00401b8e* a, struct sUnk00401b8e* b, struct sUnk006725c7* c, struct Vector3* d);
void FUN_006721f3(struct sUnk00401b8e* a, struct sUnk006725c7* b);
void FUN_006723f8(struct Vector3* a, struct sUnk006725c7* b, float c, struct Vector3* d);
void FUN_006724e8(int a);
int FUN_006725c7(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00675279(struct sUnk006725c7* a);
void FUN_006754af(int a, char b, struct sUnk006725c7* c);
void FUN_006756c3(struct sUnk006725c7* a, float b);
void FUN_006757de(struct sUnk00401b8e* a, struct sUnk006725c7* b);
void FUN_00675a9b(struct sUnk00401b8e* a, struct sUnk006725c7* b, int c);
void FUN_00675c15(struct sUnk00401b8e* a, struct sUnk006725c7* b);
void FUN_00675d24(struct Matrix4* a, float b, struct sUnk00401b8e* c, struct sUnk006725c7* d);
void FUN_0067616f(struct sUnk00401b8e* a, float b, float c, int d);
int FUN_00676331(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0067634b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_006763d4(struct sUnk0041abfe* a, void** b);
int FUN_006763f9(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00676435(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
void FUN_00676cf7(float a);

#endif
