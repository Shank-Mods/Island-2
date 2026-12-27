#ifndef TEXTUREMANAGER_H
#define TEXTUREMANAGER_H

#include <windows.h>
#include <d3d.h>

class cUnk411390;
class cUnk411420;

// One texture.
struct sUnk0040ca40 {
	int unk0x00;
	char unk0x04[128];		// the name of its file
	char unk0x84;
	int unk0x88[12];
	LPDIRECTDRAWSURFACE7 unk0xb8;
	int unk0xbc[6];
	void* unk0xd4;
};

// The backdrop and other pictures of the loading screen.
class cUnk40a960 {
public:
	cUnk40a960();
	~cUnk40a960();

	void FUN_0040a9a0();
	void FUN_0040aa00();
	void FUN_0040aa70();
	int FUN_0040b090();
	void FUN_0040b0a0(int a);

	int unk0x00;
	char unk0x04[128];
	int unk0x84;
	int unk0x88;
	int unk0x8c;
	float unk0x90;			// if it is not 0, Clear sets the colour g_unk0x00979464
	struct sUnk0040ca40 unk0x94;
	struct sUnk0040ca40 unk0x16c;
	int unk0x244;
	int unk0x248;
	int unk0x24c;
	struct sUnk0040ca40 unk0x250;
};

// The textures.
class cUnk40dae0 {
public:
	cUnk40dae0();
	~cUnk40dae0();

	int FUN_0040ca40(char* a, struct sUnk0040ca40* b, char c);
	void FUN_0040d420();
	void FUN_0040d460(int a, int b, int c, int d);
	void FUN_0040da40();
	void FUN_0040db10(int a, char** b, char* c);
	int FUN_0040dbb0(int a);
	int FUN_0040dc30(int a, int* b);
	int FUN_0040dce0(int a, int b);
	void FUN_0040dd70(int a);
	void FUN_0040dd80(int a, int b, int c);
	void FUN_0040ddb0(int a);
	void FUN_0040def0(int a, int b);
	void FUN_0040dff0();
	void FUN_0040e0b0();

	int unk0x00;
	int unk0x04;
	int unk0x08;			// how many there are of the next
	class cUnk411420** unk0x0c;
	int unk0x10;			// the number of textures
	struct sUnk0040ca40* unk0x14;
	int unk0x18;			// how many there are of the next
	class cUnk411390** unk0x1c;
};

// GLOBAL: ISLAND2 0x00979dc0
extern class cUnk40a960 g_unk0x00979dc0;
// GLOBAL: ISLAND2 0x0097a0f8
extern class cUnk40dae0 g_unk0x0097a0f8;

void FUN_0040a870(int a);
void FUN_0040dda0(int a);
void FUN_0040a8f0(HRESULT result);

#endif
