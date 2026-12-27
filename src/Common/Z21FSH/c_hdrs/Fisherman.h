#ifndef FISHERMAN_Z21FSH_H
#define FISHERMAN_Z21FSH_H

#include "unk00401a20.h"
#include "vector.h"

// The fisherman, who walks along with the player.
struct sUnk0080eead {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	struct Vector3 unk0x18; // position
	float unk0x24; // angle
	int unk0x28; // what he does
	int unk0x2c; // the waypoint he walks to
	int unk0x30;
	int unk0x34;
};

// GLOBAL: ISLAND2 0x00949e48
extern struct sUnk0041af55 g_unk0x00949e48;
// The waypoints of the places to fish.
// GLOBAL: ISLAND2 0x00949e60
extern int g_unk0x00949e60[8];

int FUN_0080ebc0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0080edf9(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0080ee13(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0080ee4f(struct sUnk0041abfe* a, void** b);
int FUN_0080ee74(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0080eead(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0080ef9c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
