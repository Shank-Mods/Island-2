// Calibration of the group built with /Od without /GZ: ms\Sdlib, Common\CSM, Common\HUD, Z38PAR, z40APO, z60FRE.
#include <ctype.h>
#include <stdarg.h>
#include <stdio.h>
#include <windows.h>

// GLOBAL: ISLAND2 0x008a0690
extern int g_unk0x008a0690;
// GLOBAL: ISLAND2 0x009cdda0
extern FILE* g_unk0x009cdda0;
struct unk0x90 { int unk0x00; char unk0x04[0x8c]; };
// GLOBAL: ISLAND2 0x008a026c
extern struct unk0x90 g_unk0x008a026c[];
// GLOBAL: ISLAND2 0x009cd468
extern char g_unk0x009cd468[];
// GLOBAL: ISLAND2 0x009cdc68
extern int g_unk0x009cdc68;
// GLOBAL: ISLAND2 0x009cdd98
extern char* g_unk0x009cdd98;
// GLOBAL: ISLAND2 0x009cdc70
extern FILE* g_unk0x009cdc70[];

int FUN_0041d640(void*, int, int, void*);
void FUN_0041d901(void*);
void FUN_0041d994(void*, int, int);
void* FUN_0041c028(int, int, char*, int);
void FUN_0041c050(void*);

// ms\Sdlib\SDError.cpp
// FUNCTION: ISLAND2 0x00420ca4
void FUN_00420ca4(int a, char* b)
{
	if (g_unk0x008a0690)
		return;
	if (!g_unk0x009cdda0) {
		g_unk0x009cdda0 = fopen("Game.log", "w");
		if (!g_unk0x009cdda0) {
			g_unk0x008a0690 = 1;
			return;
		}
	}
	fprintf(g_unk0x009cdda0, b);
	fflush(g_unk0x009cdda0);
	if (g_unk0x008a026c[a].unk0x00)
		OutputDebugStringA(b);
}

// FUNCTION: ISLAND2 0x00420f76
char* FUN_00420f76(char* a, ...)
{
	va_list args;
	va_start(args, a);
	vsprintf(g_unk0x009cd468, a, args);
	va_end(args);
	return g_unk0x009cd468;
}

// FUNCTION: ISLAND2 0x00420fa5
void FUN_00420fa5(int a, char* b, ...)
{
	va_list args;
	FILE* fp;
	va_start(args, b);
	vsprintf(g_unk0x009cd468, b, args);
	va_end(args);
	g_unk0x009cdc68 = 6;
	g_unk0x009cdd98 = g_unk0x009cd468;
	if (!(a & 0x100))
		FUN_00420ca4(g_unk0x009cdc68, g_unk0x009cdd98);
	fp = g_unk0x009cdc70[a & ~0x100];
	if (fp) {
		fprintf(fp, g_unk0x009cdd98);
		fflush(fp);
	}
}

// ms\Sdlib\SDFile.c
// FUNCTION: ISLAND2 0x00423b40
void FUN_00423b40(void* a, int b, int c)
{
	switch (c) {
	case 0:
		FUN_0041d994(a, b, 0);
		break;
	case 1:
		FUN_0041d994(a, b, 1);
		break;
	case 2:
		FUN_0041d994(a, b, 2);
		break;
	}
	FUN_0041d901(a);
}

// FUNCTION: ISLAND2 0x00423da0
int FUN_00423da0(void* a, int b, void* c)
{
	int n;
	if (a) {
		n = FUN_0041d640((void*) b, 1, (int) c, a);
		return n;
	}
	return 0;
}

// Common\CSM\TDict.c
struct entry { char* unk0x00; unsigned short unk0x04; unsigned char unk0x06; unsigned char unk0x07; };
struct dict { unsigned short unk0x00; unsigned short unk0x02; struct entry* unk0x04; };

// FUNCTION: ISLAND2 0x00440c95
void FUN_00440c95(void* a)
{
	struct dict* d = (struct dict*) a;
	if (d) {
		FUN_0041c050(d->unk0x04);
		FUN_0041c050(d);
	}
}

// FUNCTION: ISLAND2 0x00440d86
unsigned char FUN_00440d86(char* a, char* b, unsigned char* c)
{
	unsigned char crc = 0;
	int i;
	for (i = 0; b[i]; i++) {
		a[i] = toupper(b[i]);
		crc ^= a[i];
		if (crc & 0x80)
			crc = crc << 1 | 1;
		else
			crc <<= 1;
	}
	*c = crc;
	return i;
}
