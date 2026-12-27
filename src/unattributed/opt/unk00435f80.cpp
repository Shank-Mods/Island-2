// Lies next to ms\FX_Particles\c_src\ParticleEngine_File.cpp or ms\FX_Particles\c_src\CParticleSwirl.cpp. Can hold parts of that, or files without a name.
#include <stdio.h>
#include <string.h>
#include <windows.h>

#include "AIT2BFile.h"
#include "CParticleSwirl.h"
#include "PCDBG_File.h"
#include "ParticleEngine_File.h"
#include "unk0042a870.h"
#include "unk00435f80.h"

#define NUM_RINGS 8

// FUNCTION: ISLAND2 0x00435f80
void FUN_00435f80(char* path, char* name, int c)
{
	char file[260];
	struct sUnk008613f8* lines;

	sprintf(file, "%s%s", path, name);
	lines = FUN_008613f8(file, 1);
	FUN_00435ff0(lines, &g_unk0x05d2d168.unk0x24[c]);
	FUN_0086184b(lines);
	FUN_0042a870(5);
}

// FUNCTION: ISLAND2 0x00435ff0
void FUN_00435ff0(struct sUnk008613f8* a, class cUnk436260* b)
{
	int i;
	int line = 2;

	memset(b, 0, sizeof(*b));
	strcpy(b->unk0x0c, a->unk0x110[0]);
	sscanf(a->unk0x110[1], "%d", &b->unk0x5c);
	b->unk0x5c = b->unk0x5c > NUM_RINGS ? NUM_RINGS : b->unk0x5c;
	for (i = 0; i < b->unk0x5c; i++) {
		b->unk0x60[i].unk0x00 = FUN_004347d0(a->unk0x110[line]);
		line++;
		sscanf(a->unk0x110[line++], "%d", &b->unk0x60[i].unk0x04);
		sscanf(a->unk0x110[line++], "%d", &b->unk0x60[i].unk0x08);
		sscanf(a->unk0x110[line++], "%f", &b->unk0x60[i].unk0x0c);
		sscanf(a->unk0x110[line++], "%f", &b->unk0x60[i].unk0x10);
		sscanf(a->unk0x110[line++], "%f", &b->unk0x60[i].unk0x14);
		sscanf(a->unk0x110[line++], "%f %f", &b->unk0x60[i].unk0x18, &b->unk0x60[i].unk0x1c);
	}
}

// How many files with an extension a folder has.
// FUNCTION: ISLAND2 0x00436150
int FUN_00436150(char* extension, char* path)
{
	WIN32_FIND_DATA data;
	char pattern[260];
	char file[260];
	char name[32];
	HANDLE find;
	struct sUnk008613f8* lines;
	int next;
	int count = 0;

	sprintf(pattern, "%s*.%s", path, extension);
	find = FindFirstFile(pattern, &data);
	if (find != INVALID_HANDLE_VALUE) {
		do {
			sprintf(file, "%s%s", path, data.cFileName);
			lines = FUN_008613f8(file, 1);
			if (lines) {
				FUN_0086184b(lines);
				count++;
			}
		} while (FindNextFile(find, &data));
	}
	FindClose(find);
	if (!count) {
		next = FUN_0041d281(path, extension, name);
		while (next) {
			sprintf(file, "%s%s", path, name);
			next = FUN_0041d19a(next, name);
			lines = FUN_008613f8(file, 1);
			if (lines) {
				FUN_0086184b(lines);
				count++;
			}
		}
	}
	return count;
}

// FUNCTION: ISLAND2 0x00436260
cUnk436260::cUnk436260()
{
	int i;

	unk0x00 = 0;
	unk0x01 = 0;
	unk0x5c = 0;
	for (i = 0; i < NUM_RINGS; i++)
		unk0x60[i].unk0x12c = NULL;
}

// FUNCTION: ISLAND2 0x00436290
cUnk436260::~cUnk436260()
{
	int i;

	for (i = 0; i < unk0x5c; i++)
		delete unk0x60[i].unk0x12c;
}
