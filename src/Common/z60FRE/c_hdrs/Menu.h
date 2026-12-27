#ifndef MENU_Z60FRE_H
#define MENU_Z60FRE_H

#include "unk00401a20.h"

struct sUnk00421226;

// A line of the credits.
struct sUnk00925048 {
	int unk0x00; // the font, or -1 for an empty line
	char unk0x04[256]; // the text, or its name after an exclamation mark
	int unk0x104; // the number of the actor that appears with it, or -1
};

// GLOBAL: ISLAND2 0x00925048
extern struct sUnk00925048 g_unk0x00925048[225];
// GLOBAL: ISLAND2 0x00933850
extern int g_unk0x00933850;
// The fonts.
// GLOBAL: ISLAND2 0x05d50a7c
extern int g_unk0x05d50a7c;
// GLOBAL: ISLAND2 0x05d50a80
extern int g_unk0x05d50a80;
// GLOBAL: ISLAND2 0x05d50a84
extern int g_unk0x05d50a84;
// GLOBAL: ISLAND2 0x05d50a88
extern struct sUnk00421226* g_unk0x05d50a88;
// The lines as they fit on the screen, and their number.
// GLOBAL: ISLAND2 0x05d50a8c
extern int g_unk0x05d50a8c;
// GLOBAL: ISLAND2 0x05d50a90
extern struct sUnk00925048* g_unk0x05d50a90;
// The three actors that are shown: the time left, a state, and the actor.
// GLOBAL: ISLAND2 0x05d50a94
extern int g_unk0x05d50a94[3];
// GLOBAL: ISLAND2 0x05d50aa0
extern int g_unk0x05d50aa0[3];
// GLOBAL: ISLAND2 0x05d50aac
extern struct sUnk00401b8e* g_unk0x05d50aac[3];

int FUN_007a94d0(int a, char* b);
void FUN_007a9532();
char* FUN_007a9902(struct sUnk00421226* a, char* b);
void FUN_007a992a();
int FUN_007a997c(int a);
void FUN_007a9ed7();

#endif
