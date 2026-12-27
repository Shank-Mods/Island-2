#ifndef MANAGER_H
#define MANAGER_H

#include <stddef.h>
#include <windows.h>

#include "unk00401a20.h"
#include "vector.h"

struct sUnk00425de0;
struct sUnk00421226;

// The commands of a cut-scene script and their targets, by their names in the script.
enum {
	SETVISIBILITY,
	SETANIM,
	SAYTEXT,
	SETTARGET,
	MOVETARGET,
	SETPOSITION,
	MOVEPOSITION,
	FOLLOW,
	SETSWITCH,
	MIDI,
	SETMOVESPEED,
	SETTARGETSPEED,
	SETFOV,
	SETEXPRESSION,
	ATTACH,
	ENABLEAI
};

enum {
	WAYPOINT,
	ACTOR,
	SPLINE
};

// What the commands have behind the part they share.

struct sUnk00440058 { // SETPOSITION, SETTARGET
	unsigned char unk0x00;
	union {
		int unk0x04;
		struct sUnk00401b8e* unk0x04Actor;
	};
	union {
		int unk0x08;
		struct Vector3 unk0x08Position;
	};
};

struct sUnk0044292e {
	float unk0x00;
	float unk0x04;
	float unk0x08;
	float unk0x0c;
	float unk0x10;
	struct Vector3 unk0x14;
	struct Vector3 unk0x20;
	struct Vector3 unk0x2c;
};

struct sUnk00442b79 {
	int unk0x00;
	float unk0x04;
	float unk0x08;
};

struct sUnk0044358d {
	struct sUnk00425de0* unk0x00;
	float unk0x04;
	float unk0x08;
};

struct sUnk00440188 { // MOVEPOSITION, MOVETARGET
	unsigned char unk0x00;
	struct Vector3 unk0x04;
	struct sUnk00401b8e* unk0x10;
	union {
		struct {
			int unk0x00;
			int unk0x04;
			int unk0x08;
		} unk0x14Waypoint;
		struct sUnk00442b79 unk0x14Spline;
		struct sUnk0044358d unk0x14ActorSpline;
		struct sUnk0044292e unk0x14Camera;
	};
};

struct sUnk004405c0 { // FOLLOW
	struct sUnk00401b8e* unk0x00;
	int unk0x04;
};

struct sUnk004403c8 { // SETANIM
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

struct sUnk0043ff59 { // SAYTEXT
	unsigned char unk0x00;
	union {
		char* unk0x04;
		int unk0x04Index;
	};
	int unk0x08;
	int unk0x0c;
	unsigned char unk0x10;
	unsigned char unk0x11;
	unsigned char unk0x12;
	float unk0x14;
};

struct sUnk004404c3 { // SETSWITCH
	int unk0x00;
	int unk0x04;
};

struct sUnk004443c2 { // MIDI
	int unk0x00;
	int unk0x04;
	int unk0x08;
	union {
		int unk0x0c;
		struct sUnk00401b8e* unk0x0cActor;
	};
	int unk0x10;
};

struct sUnk004406bb { // SETMOVESPEED, SETTARGETSPEED
	unsigned short unk0x00;
	unsigned short unk0x02;
};

struct sUnk004408d8 { // ATTACH
	struct sUnk00401b8e* unk0x00;
	int unk0x04;
};

struct sUnk0043e267 {
	int unk0x00;
	int unk0x04;
	unsigned short unk0x08;
	unsigned short unk0x0a;
	float unk0x0c;
	float unk0x10;
	struct sUnk00401b8e* unk0x14;
	unsigned char unk0x18;
	float unk0x1c;
	float unk0x20;
	union {
		int unk0x24; // SETVISIBILITY, ENABLEAI
		float unk0x24Angle; // SETFOV
		unsigned char unk0x24Expression; // SETEXPRESSION
		struct sUnk00440058 unk0x24Set;
		struct sUnk00440188 unk0x24Move;
		struct sUnk004405c0 unk0x24Follow;
		struct sUnk004403c8 unk0x24Anim;
		struct sUnk0043ff59 unk0x24Text;
		struct sUnk004404c3 unk0x24Switch;
		struct sUnk004443c2 unk0x24Sound;
		struct sUnk004406bb unk0x24Speed;
		struct sUnk004408d8 unk0x24Attach;
	};
};

// The size of a command with the given type of data.
#define COMMAND_SIZE(type) (offsetof(struct sUnk0043e267, unk0x24) + sizeof(type))

struct sUnk0043d589 {
	int unk0x00;
	char unk0x04[80];
	struct sUnk00421226* unk0x54;
	struct sUnk0043e267* unk0x58;
	int unk0x5c;
	short* unk0x60;
};

struct sUnk0043dc76 {
	struct sUnk00401b8e* unk0x00;
	struct Vector3 unk0x04;
	float unk0x10;
	unsigned char unk0x14;
	int unk0x18;
	unsigned char unk0x1c;
	int unk0x20;
	int unk0x24;
};

// GLOBAL: ISLAND2 0x009749b8
extern unsigned char g_unk0x009749b8;
// GLOBAL: ISLAND2 0x05d399cc
extern struct sUnk0043d589* g_unk0x05d399cc;
// GLOBAL: ISLAND2 0x05d39bd8
extern struct sUnk0043d589* g_unk0x05d39bd8;
// GLOBAL: ISLAND2 0x05d3a3b4
extern struct sUnk00401b8e* g_unk0x05d3a3b4;
// GLOBAL: ISLAND2 0x05d3a3b8
extern float g_unk0x05d3a3b8;
// GLOBAL: ISLAND2 0x05d3a3bc
extern float g_unk0x05d3a3bc;
// GLOBAL: ISLAND2 0x05d3a3c0
extern float g_unk0x05d3a3c0;
// GLOBAL: ISLAND2 0x05d3a3c4
extern float g_unk0x05d3a3c4;
// GLOBAL: ISLAND2 0x05d3a3dc
extern struct sUnk00401b8e* g_unk0x05d3a3dc;
// GLOBAL: ISLAND2 0x05d3a3e0
extern struct sUnk00421226* g_unk0x05d3a3e0;

void FUN_0043d520();
void FUN_0043d589();
void FUN_0043d71c(int count);
void FUN_0043d828(int index, char* name, char* messages);
void FUN_0043d841(HWND window);
void FUN_0043d8c8(int index);
void FUN_0043d8e5();
void FUN_0043d9e5(int index);
int FUN_0043dbf5();
int FUN_0043dc09();
void FUN_0043dc20();
int FUN_0043dc76(struct sUnk00401b8e* a);
struct sUnk0043dc76* FUN_0043dda0(struct sUnk00401b8e* a);
int FUN_0043dde9();
int FUN_0043e267(struct sUnk0043e267* a);
void FUN_0043e2e8(struct sUnk0043e267* a);
void FUN_0043e31b();
void FUN_0043e320(int a);
void FUN_0043e32d(struct sUnk00401b8e* a);
void FUN_0043e410();
void FUN_0043e4e6(int a);

#endif
