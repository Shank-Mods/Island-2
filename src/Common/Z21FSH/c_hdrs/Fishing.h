#ifndef FISHING_Z21FSH_H
#define FISHING_Z21FSH_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk0081bd1e;

// Evidence: every sine and cosine in Fishing.c and unk0081b930.c is multiplied by 1.0 as a double and then becomes a float.
#define SCALED_SIN(x) ((float) (sin((double) (x)) * 1.0))
#define SCALED_COS(x) ((float) (cos((double) (x)) * 1.0))

// The behaviour that fishes.
struct sUnk0080e98a {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18; // the way to the place where it fishes
	float unk0x1c; // the angle it has
	float unk0x20; // the angle it turns to
	float unk0x24; // how much it turns
	float unk0x28;
	float unk0x2c; // the speed of the animation
	float unk0x30;
	float unk0x34;
	float unk0x38;
	struct Vector3 unk0x3c;
	struct Vector3 unk0x48;
	struct Vector3 unk0x54;
	struct Vector3 unk0x60;	 // the hook
	struct Vector3 unk0x6c;	 // where the hook lands
	struct Vector3 unk0x78;	 // the speed of the hook
	unsigned int unk0x84;  // what it does
	int unk0x88;
	int unk0x8c;
	int unk0x90;
	unsigned int unk0x94;  // how far the throw is
	int unk0x98;  // 1 while a fish bites, then 2
	unsigned int unk0x9c;  // the score shown
	unsigned int unk0xa0;  // the score it rises to
	int unk0xa4;
	float unk0xa8;
	float unk0xac;
	float unk0xb0;
	float unk0xb4;
	float unk0xb8;
	struct sUnk00401b8e* unk0xbc;
	int unk0xc0;
	struct sUnk00401b8e* unk0xc4;
	void* unk0xc8; // two meshes with their textures: the hook's and the splash's
	void* unk0xcc;
	void* unk0xd0;
	void* unk0xd4;
	int unk0xd8;
	int unk0xdc; // a new place was chosen
	int unk0xe0; // the place
	int unk0xe4;
	struct sUnk0081bd1e* unk0xe8;  // the fish that bites
	int unk0xec; // an effect
	unsigned char unk0xf0;
	unsigned int unk0xf4;
};

// What FUN_0080e98a makes it from.
struct sUnk0080e98aB {
	struct sUnk00401b8e* unk0x00;
};

// GLOBAL: ISLAND2 0x00949c80
extern float g_unk0x00949c80;
// Where the splash is drawn.
// GLOBAL: ISLAND2 0x00949c88
extern struct Matrix4 g_unk0x00949c88;
// GLOBAL: ISLAND2 0x00949cc8
extern struct sUnk0041af55 g_unk0x00949cc8;
// GLOBAL: ISLAND2 0x05d515f0
extern struct Vector3 g_unk0x05d515f0;
// GLOBAL: ISLAND2 0x05d51600
extern struct Matrix4 g_unk0x05d51600;
// GLOBAL: ISLAND2 0x05d51640
extern float g_unk0x05d51640;

void FUN_0080bff0(struct sUnk0080e98a* a);
void FUN_0080c0bc(struct sUnk0080e98a* a);
void FUN_0080c18b(struct sUnk0080e98a* a, struct sUnk00401b8e* b);
void FUN_0080c7c2(struct sUnk0080e98a* a);
void FUN_0080c7ff();
void FUN_0080c804();
void FUN_0080c809();
void FUN_0080c855();
void FUN_0080c8a1(struct Matrix4* a);
int FUN_0080c95b(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0080e8d3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0080e8ed(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0080e929(struct sUnk0041abfe* a, void** b);
int FUN_0080e94e(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0080e98a(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0080eb82(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
