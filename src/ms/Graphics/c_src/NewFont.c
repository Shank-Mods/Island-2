#include "NewFont.h"

#include "PCDBG_File.h"
#include "SDMem2.h"
#include "TextureManager.h"
#include "debugbreak.h"

#include <stdio.h>
#include <string.h>

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\Graphics\\c_src\\NewFont.c"

char* g_unk0x008954c8[NUM_FONTS] = {"_data\\fonts\\Balloon12", "_data\\fonts\\Balloon24"};

int g_unk0x0097a21c;
int g_unk0x0097a220[NUM_FONTS];
int g_unk0x0097a23c;
int g_unk0x0097a244;
struct sUnk0040e990** g_unk0x0097a248;

// FUNCTION: ISLAND2 0x0040e8c0
char FUN_0040e8c0()
{
	char name[128];
	int first;
	int i;

	if (!g_unk0x0097a23c) {
		for (i = 0; i < NUM_FONTS; i++)
			g_unk0x0097a220[i] = i;
		g_unk0x0097a21c = g_unk0x0097a0f8.FUN_0040dc30(NUM_FONTS, g_unk0x0097a220);
		first = g_unk0x0097a0f8.FUN_0040dbb0(NUM_FONTS);
		for (i = 0; i < NUM_FONTS; i++) {
			sprintf(name, "%s.tga", g_unk0x008954c8[i]);
			g_unk0x0097a0f8.FUN_0040ca40(name, &g_unk0x0097a0f8.unk0x14[first + i], (char) 0x80);
			FUN_0040eb40(g_unk0x008954c8[i]);
		}
		g_unk0x0097a23c = 1;
		return 1;	}
	return 0;
}

// FUNCTION: ISLAND2 0x0040e990
struct sUnk0040e990* FUN_0040e990(char* a)
{
	char name[256];
	FILE* fp;
	struct sUnk0040e990* font;
	int value;
	int height;
	int count;
	int number;
	int i;

	sprintf(name, "%s.fnt", a);
	fp = FUN_0041db33(name, "rb", FILE_NAME, 98);
	if (!fp)
		return NULL;
	FUN_0041d640(&value, sizeof(value), 1, fp);
	FUN_0041d640(&value, sizeof(value), 1, fp);
	FUN_0041d640(&height, sizeof(height), 1, fp);
	FUN_0041d640(&count, sizeof(count), 1, fp);
	font = (struct sUnk0040e990*) FUN_0041c028(count * sizeof(struct sUnk0040e990Letter) + 0x114, 1, FILE_NAME, 108);
	font->unk0x08 = height;
	font->unk0x0c = count;
	FUN_0041d640(&value, sizeof(value), 1, fp);
	if (!value) {
		FUN_0041dbd9(fp, FILE_NAME, 115);
		FUN_0041c050(font);
		return NULL;
	}
	FUN_0041d640(font->unk0x14, 1, sizeof(font->unk0x14), fp);
	FUN_0041d640(font->unk0x114, sizeof(struct sUnk0040e990Letter), count, fp);
	font->unk0x10 = (unsigned char*) FUN_0041c028(count * count, 1, FILE_NAME, 122);
	FUN_0041d640(font->unk0x10, 1, count * count, fp);
	FUN_0041dbd9(fp, FILE_NAME, 125);
	sprintf(name, "%s.tga", a);
	number = -1;
	for (i = 0; i < NUM_FONTS; i++) {
		if (stricmp(g_unk0x008954c8[i], a) == 0)
			number = i;
	}
	if (number == -1)
		DEBUG_BREAK();
	font->unk0x00 = number;
	font->unk0x04 = g_unk0x0097a21c;
	return font;
}

// FUNCTION: ISLAND2 0x0040eb40
int FUN_0040eb40(char* a)
{
	struct sUnk0040e990** fonts;

	fonts = (struct sUnk0040e990**) FUN_0041c028((g_unk0x0097a244 + 1) * sizeof(struct sUnk0040e990*), 1, FILE_NAME, 149);
	memcpy(fonts, g_unk0x0097a248, g_unk0x0097a244 * sizeof(struct sUnk0040e990*));
	FUN_0041c050(g_unk0x0097a248);
	g_unk0x0097a248 = fonts;
	g_unk0x0097a248[g_unk0x0097a244] = FUN_0040e990(a);
	if (!g_unk0x0097a248[g_unk0x0097a244])
		return 0;
	g_unk0x0097a244++;
	return g_unk0x0097a244 - 1;
}
