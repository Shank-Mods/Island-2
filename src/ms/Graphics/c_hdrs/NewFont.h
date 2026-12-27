#ifndef NEWFONT_H
#define NEWFONT_H

#define NUM_FONTS 2

// A letter of a font.
struct sUnk0040e990Letter {
	char unk0x00[32];
};

// A font, as FUN_0040e990 reads it from its file.
struct sUnk0040e990 {
	int unk0x00;			// its number in g_unk0x008954c8
	int unk0x04;
	int unk0x08;
	int unk0x0c;			// the number of letters
	unsigned char* unk0x10;			// a value for every pair of letters
	unsigned char unk0x14[256];	// the letter of every character
	struct sUnk0040e990Letter unk0x114[1];
};

// The names of the fonts.
// GLOBAL: ISLAND2 0x008954c8
extern char* g_unk0x008954c8[NUM_FONTS];
// GLOBAL: ISLAND2 0x0097a21c
extern int g_unk0x0097a21c;
// GLOBAL: ISLAND2 0x0097a220
extern int g_unk0x0097a220[NUM_FONTS];
// The fonts are loaded.
// GLOBAL: ISLAND2 0x0097a23c
extern int g_unk0x0097a23c;
// The fonts, and how many there are.
// GLOBAL: ISLAND2 0x0097a244
extern int g_unk0x0097a244;
// GLOBAL: ISLAND2 0x0097a248
extern struct sUnk0040e990** g_unk0x0097a248;

char FUN_0040e8c0();
struct sUnk0040e990* FUN_0040e990(char* a);
int FUN_0040eb40(char* a);

#endif
