#include <string.h>

#include "SD2d.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "SDText.h"
#include "unk00401a20.h"
#include "unk00414d00.h"

#include "Common/z60FRE/c_hdrs/Menu.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\Common\\z60FRE\\c_src\\Menu.c"

struct sUnk00925048 g_unk0x00925048[225] = {
	{2, "!FRECR00", -1},
	{-1, "", -1},
	{-1, "", -1},
	{2, "!FRECR01", -1},
	{2, "!FRECR02", -1},
	{-1, "5", -1},
	{-1, "", -1},
	{2, "!FRECR03", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECR04", -1},
	{0, "Darren Drabwell", 21},
	{0, "Rich Hancock", 16},
	{-1, "13", -1},
	{-1, "", -1},
	{1, "!FRECR07", -1},
	{0, "Steve Hughes", 15},
	{-1, "", -1},
	{-1, "18", -1},
	{1, "!FRECR14", -1},
	{0, "Steve Hughes", 15},
	{0, "Paul Baker", -1},
	{0, "Andy Bray", -1},
	{0, "Jalea Clements", -1},
	{0, "Phil Hodgson", -1},
	{0, "Matt Ritchie", -1},
	{0, "Paul Scully", -1},
	{0, "Ade Smith", -1},
	{0, "Ed Bradley", -1},
	{0, "Alex Comer", -1},
	{0, "Jeb Mayers", -1},
	{0, "Sean Parkinson", -1},
	{0, "David Spencer", -1},
	{-1, "33", -1},
	{-1, "", -1},
	{1, "!FRECR28", -1},
	{0, "Rob Carter", 17},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECRD0", -1},
	{0, "Jim Southworth", -1},
	{-1, "41", -1},
	{-1, "", -1},
	{1, "!FRECR31", -1},
	{0, "Rob Carter", 17},
	{0, "Toby Harrison-Banfield", -1},
	{0, "Rich Carter", -1},
	{0, "James Malloch", -1},
	{0, "Matt Pearson", -1},
	{0, "Jim Southworth", -1},
	{0, "Roy Stewart", -1},
	{0, "Simon Phillips", -1},
	{0, "Andronikos Antonakakis", -1},
	{0, "Gary Leonardi", -1},
	{0, "Ian Peaker", -1},
	{0, "John Moss", -1},
	{0, "Rich Hancock", 16},
	{-1, "58", -1},
	{-1, "", -1},
	{2, "!FRECR45", -1},
	{-1, "", -1},
	{-1, "62", -1},
	{1, "AUDIO MANAGER/SOUND DESIGNER/HOUSE MUSIC COMPOSITION", -1},
	{0, "John Hancock", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "SOUND DESIGNERS", -1},
	{0, "Stafford Bawler", -1},
	{0, "Steve Maloney", -1},
	{-1, "70", -1},
	{-1, "", -1},
	{1, "VOICE OVER ENGINEERS", -1},
	{0, "Steven Gow", -1},
	{0, "Brian Smith", -1},
	{-1, "75", -1},
	{-1, "", -1},
	{1, "VIDEO EDITOR/SOUND DESIGNER", -1},
	{0, "John Le'Burn", -1},
	{-1, "", -1},
	{-1, "80", -1},
	{1, "!FRECR56", -1},
	{0, "Theodore Ntogiakos", -1},
	{-1, "", -1},
	{-1, "", -1},
	{2, "!FRECR58", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECR59", -1},
	{0, "Gavin Cheshire", -1},
	{-1, "90", -1},
	{-1, "", -1},
	{1, "!FRECR61", -1},
	{0, "Dene Landucci", -1},
	{-1, "", -1},
	{-1, "95", -1},
	{1, "!FRECR63", -1},
	{0, "Sophie Mobbs", -1},
	{0, "Rod Mack", -1},
	{0, "Andy Sage", -1},
	{0, "Geoff Brown", -1},
	{0, "Nick Seddon", -1},
	{0, "Rob Palfreman", -1},
	{0, "Martin Smith", -1},
	{0, "!FRECR70", -1},
	{-1, "", -1},
	{-1, "105", -1},
	{1, "!FRECR71", -1},
	{0, "Rich Hancock", 16},
	{0, "Lara Sweeney", -1},
	{-1, "", -1},
	{-1, "110", -1},
	{2, "!FRECR74", -1},
	{0, "Darren Drabwell", 21},
	{-1, "", -1},
	{-1, "", -1},
	{-1, "", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECRB7", -1},
	{1, "!FRECRB8", -1},
	{0, "!FRECRB9", -1},
	{-1, "", -1},
	{-1, "209", -1},
	{-1, "", -1},
	{2, "!FRECR77", -1},
	{-1, "116", -1},
	{-1, "", -1},
	{1, "!FRECR78", -1},
	{0, "Mark Livingstone", -1},
	{-1, "120", -1},
	{-1, "", -1},
	{1, "!FRECR80", -1},
	{1, "!FRECR81", -1},
	{0, "Tim Green", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECR83", -1},
	{0, "Scott Mackintosh ", -1},
	{-1, "", -1},
	{-1, "130", -1},
	{1, "!FRECR85", -1},
	{0, "Martin Lanzinger", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECR87", -1},
	{1, "!FRECR88", -1},
	{0, "Kevin Turner ", -1},
	{-1, "", -1},
	{-1, "139", -1},
	{1, "!FRECRD1", -1},
	{0, "Gary Simmons", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECRD2", -1},
	{0, "Nick Bodenham", -1},
	{0, "Nicolas Doucet", -1},
	{0, "Andrew Donnelly", -1},
	{-1, "148", -1},
	{-1, "", -1},
	{1, "!FRECRD3", -1},
	{0, "Stephen Manners", -1},
	{0, "Alex Mundy", -1},
	{0, "David Lane", -1},
	{-1, "", -1},
	{-1, "155", -1},
	{1, "!FRECR90", -1},
	{0, "Sophie Blakemore", -1},
	{0, "Neil Delderfield", -1},
	{0, "Jonathan Hughes", -1},
	{0, "Warren Leigh", -1},
	{0, "Dwayne Buck", -1},
	{0, "Karl Fentiman", -1},
	{0, "Matthew Marriner", -1},
	{0, "Gary Mellish", -1},
	{0, "Kieron Clarke", -1},
	{0, "Stuart Alexander", -1},
	{0, "James Dobbs", -1},
	{-1, "", -1},
	{-1, "155", -1},
	{1, "Code Maintenance", -1},
	{0, "Desmond Gayle", -1},
	{-1, "167", -1},
	{-1, "", -1},
	{1, "!FRECRA1", -1},
	{1, "!FRECRA2", -1},
	{0, "Emma Timms", -1},
	{-1, "172", -1},
	{-1, "", -1},
	{1, "!FRECRA4", -1},
	{1, "!FRECRA5", -1},
	{0, "Nic Ashford ", -1},
	{-1, "177", -1},
	{-1, "", -1},
	{1, "!FRECRA7", -1},
	{1, "!FRECRA8", -1},
	{0, "Petra Bedford ", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECRB0", -1},
	{0, "Kai Wunderlich ", -1},
	{-1, "186", -1},
	{-1, "", -1},
	{1, "!FRECRB2", -1},
	{0, "Ping Wong", -1},
	{-1, "190", -1},
	{-1, "", -1},
	{1, "!FRECRD4", -1},
	{0, "Mary Jane Brett", -1},
	{-1, "", -1},
	{-1, "195", -1},
	{1, "!FRECRD5", -1},
	{0, "Tim Price", -1},
	{-1, "", -1},
	{-1, "", -1},
	{1, "!FRECRB4", -1},
	{1, "!FRECRB5", -1},
	{0, "Leah Kalboussi ", -1},
	{-1, "203", -1},
	{1, "!FRECRC0", -1},
	{0, "!FRECRC1", -1},
	{0, "!FRECRC2", -1},
	{-1, "", -1},
	{-1, "", -1},
	{0, "Uses Miles Sound System Copyright \251  1991-2000 by RAD Games Tools, Inc", -1},
	{0, "", 0},
};
int g_unk0x00933850 = -1;
int g_unk0x05d50a7c;
int g_unk0x05d50a80;
int g_unk0x05d50a84;
struct sUnk00421226* g_unk0x05d50a88;
int g_unk0x05d50a8c;
struct sUnk00925048* g_unk0x05d50a90;
int g_unk0x05d50a94[3];
int g_unk0x05d50aa0[3];
struct sUnk00401b8e* g_unk0x05d50aac[3];

// Returns the width of a text in one of the three fonts.
// FUNCTION: ISLAND2 0x007a94d0
int FUN_007a94d0(int a, char* b)
{
	switch (a) {
	case 2:
		return FUN_004249ab(b, g_unk0x05d50a7c);
	case 1:
		return FUN_004249ab(b, g_unk0x05d50a84);
	case 0:
		return FUN_004249ab(b, g_unk0x05d50a80);
	}
	return 0;
}

// Breaks the credits into lines that fit on the screen: counts them first, then stores them.
// FUNCTION: ISLAND2 0x007a9532
void FUN_007a9532()
{
	char string[256];
	char* first = 0;
	int i;
	char* space = 0;
	char* wrap = 0;
	int j;
	int pixelWidth;

	g_unk0x05d50a8c = 0;
	for (i = 0; i < 225; i++) {
		wrap = 0;
		strcpy(string, FUN_007a9902(g_unk0x05d50a88, g_unk0x00925048[i].unk0x04));
		first = string;
		while (first) {
			pixelWidth = FUN_007a94d0(g_unk0x00925048[i].unk0x00, first);
			while (pixelWidth > g_unk0x0089974c * 600 / 640) {
				space = strrchr(first, ' ');
				if (!space)
					break;
				if (wrap)
					*wrap = ' ';
				wrap = space;
				space++;
				*wrap = 0;
				pixelWidth = FUN_007a94d0(g_unk0x00925048[i].unk0x00, first);
			}
			g_unk0x05d50a8c++;
			first = space;
			space = 0;
		}
	}
	g_unk0x05d50a90 = (struct sUnk00925048*) FUN_0041c028(g_unk0x05d50a8c * sizeof(struct sUnk00925048), 1, FILE_NAME, 316);
	j = 0;
	for (i = 0; i < 225; i++) {
		wrap = 0;
		strcpy(string, FUN_007a9902(g_unk0x05d50a88, g_unk0x00925048[i].unk0x04));
		first = string;
		while (first) {
			pixelWidth = FUN_007a94d0(g_unk0x00925048[i].unk0x00, first);
			while (pixelWidth > g_unk0x0089974c * 600 / 640) {
				space = strrchr(first, ' ');
				if (!space)
					break;
				if (wrap)
					*wrap = ' ';
				wrap = space;
				space++;
				*wrap = 0;
				pixelWidth = FUN_007a94d0(g_unk0x00925048[i].unk0x00, first);
			}
			g_unk0x05d50a90[j].unk0x104 = g_unk0x00925048[i].unk0x104;
			strcpy(g_unk0x05d50a90[j].unk0x04, first);
			g_unk0x05d50a90[j].unk0x00 = g_unk0x00925048[i].unk0x00;
			j++;
			first = space;
			space = 0;
		}
	}
}

// Looks up a text that begins with an exclamation mark.
// FUNCTION: ISLAND2 0x007a9902
char* FUN_007a9902(struct sUnk00421226* a, char* b)
{
	if (b[0] == '!')
		return FUN_00421888(a, b + 1);
	else
		return b;
}

// FUNCTION: ISLAND2 0x007a992a
void FUN_007a992a()
{
	g_unk0x05d50a7c = FUN_00424886("_data/fonts/Balloon24");
	g_unk0x05d50a84 = FUN_00424886("data/fonts/main/main");
	g_unk0x05d50a80 = FUN_00424886("data/fonts/menu/menu");
	g_unk0x05d50a88 = FUN_00421226("_data/messages/FE/English/Credits.str");
	FUN_007a9532();
}

// Draws the credits and returns 1 at their end.
// FUNCTION: ISLAND2 0x007a997c
int FUN_007a997c(int a)
{
	int phase = a % 30;
	int top = a / 30;
	int i;
	int n;

	if (phase == 0 && top + 15 >= 0 && top + 15 <= 225 && g_unk0x05d50a90[top + 15].unk0x104 != -1) {
		for (n = 0; n < 3; n++) {
			i = n + g_unk0x00933850 + 1;
			if (i >= 3)
				i -= 3;
			if (g_unk0x05d50a94[i] == 0) {
				g_unk0x05d50a94[i] = 80;
				g_unk0x05d50aac[i] = &g_unk0x00975e44[g_unk0x05d50a90[top + 15].unk0x104];
				g_unk0x05d50aac[i]->unk0x60 = 2;
				g_unk0x05d50aac[i]->unk0x0c.x = 3.0f - i * 2.8f;
				g_unk0x05d50aac[i]->unk0x0c.y = 3.5f;
				g_unk0x05d50aac[i]->unk0x0c.z = 50.0f;
				FUN_004232a3(g_unk0x05d50aac[i]->unk0x08, 92, 0.0f);
				g_unk0x00933850 = i;
				g_unk0x05d50aa0[i] = -1;
				break;
			}
		}
	}
	for (i = 0; i < 18; i++) {
		if (i + top < 0)
			continue;
		if (i + top >= g_unk0x05d50a8c)
			continue;
		switch (g_unk0x05d50a90[i + top].unk0x00) {
		case 2:
			FUN_004249e1(g_unk0x05d50a7c, 0, -1, FUN_007a9902(g_unk0x05d50a88, g_unk0x05d50a90[i + top].unk0x04), g_unk0x0089974c * 320 / 640, ((i + 1) * 30 - phase) * g_unk0x00899750 / 480);
			break;
		case 1:
			FUN_004249e1(g_unk0x05d50a84, 0, -1, FUN_007a9902(g_unk0x05d50a88, g_unk0x05d50a90[i + top].unk0x04), g_unk0x0089974c * 320 / 640, ((i + 1) * 30 - phase) * g_unk0x00899750 / 480);
			break;
		case 0:
			FUN_004249e1(g_unk0x05d50a80, 0, -1, FUN_007a9902(g_unk0x05d50a88, g_unk0x05d50a90[i + top].unk0x04), g_unk0x0089974c * 320 / 640, ((i + 1) * 30 - phase) * g_unk0x00899750 / 480);
			break;
		}
	}
	for (i = 0; i < 3; i++) {
		if (g_unk0x05d50a94[i] > 0) {
			FUN_0042336a(g_unk0x05d50aac[i]->unk0x08, 1.0f);
			if (g_unk0x05d50a94[i] > 40)
				g_unk0x05d50aac[i]->unk0x0c.y = (80 - g_unk0x05d50a94[i]) / 15.0f + 3.5f;
			else
				g_unk0x05d50aac[i]->unk0x0c.y = g_unk0x05d50a94[i] / 15.0f + 3.5f;
			g_unk0x05d50a94[i]--;
			if (g_unk0x05d50a94[i] == 0)
				g_unk0x05d50aac[i]->unk0x60 = 0;
			if (g_unk0x05d50aa0[i] == 0) {
				g_unk0x05d50aac[i]->unk0x60 = 2;
				g_unk0x05d50aa0[i] = 1;
			}
			else if (g_unk0x05d50aa0[i] == 1) {
				g_unk0x05d50aac[i]->unk0x60 = 0;
				g_unk0x05d50aa0[i] = 0;
			}
		}
	}
	if (g_unk0x00975e80 & 0x80) {
		for (i = 0; i < 3; i++) {
			if (g_unk0x05d50a94[i] > 27 && g_unk0x05d50a94[i] < 33) {
				g_unk0x05d50aa0[i] = 0;
				g_unk0x05d50aac[i]->unk0x60 = 0;
			}
		}
	}
	else if (g_unk0x00975e80) {
		for (i = 0; i < 3; i++) {
			if (g_unk0x05d50aa0[i] == 1)
				g_unk0x05d50aac[i]->unk0x60 = 0;
		}
		return 1;
	}
	if (top >= g_unk0x05d50a8c) {
		for (i = 0; i < 3; i++) {
			if (g_unk0x05d50aa0[i] == 1)
				g_unk0x05d50aac[i]->unk0x60 = 0;
		}
		return 1;
	}
	return 0;
}

// FUNCTION: ISLAND2 0x007a9ed7
void FUN_007a9ed7()
{
	FUN_004216f7(g_unk0x05d50a88);
	FUN_00424897(g_unk0x05d50a84);
	FUN_00424897(g_unk0x05d50a80);
	FUN_0041c050(g_unk0x05d50a90);
	g_unk0x05d50a8c = 0;
}
