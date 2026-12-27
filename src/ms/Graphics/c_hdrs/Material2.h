#ifndef MATERIAL2_H
#define MATERIAL2_H

#include <windows.h>
#include <d3d.h>

struct sUnk004050f0;

#define NUM_RENDER_STATES 40
#define NUM_STAGE_STATES 24
#define NUM_STAGES 2
#define NUM_BLOCKS 30
#define MAX_BLOCKS 60

// One state that a state block of the table sets.
struct sUnk0088fdc0 {
	int unk0x00;			// a render state, not one of a texture stage
	int unk0x04;			// the texture stage
	int unk0x08;			// the state
	int unk0x0c;			// its value
};

// The states of the Direct3D device: the values at first, and the state blocks.
class cUnk406760 {
public:
	cUnk406760();
	~cUnk406760();

	void FUN_00406760(int* a);
	void FUN_004067a0(int* a, int stage);
	void FUN_004067f0(char* name);
	void FUN_00406860(char* name, int stage);
	void FUN_004068d0();
	void FUN_004074a0(int* a);
	void FUN_00407590(int* a, int stage);
	void FUN_004078e0(float start, float end, int color, int enable);
	void FUN_00407980();
	int FUN_004079d0(int a);
	void FUN_00407ad0(int color, float start, float end, int enable);

	unsigned int unk0x00;		// the state block in use
	int unk0x04[NUM_RENDER_STATES];
	int unk0xa4[NUM_STAGES][NUM_STAGE_STATES];
	DWORD unk0x164[MAX_BLOCKS];
};

// GLOBAL: ISLAND2 0x0088fcb8
extern D3DRENDERSTATETYPE g_unk0x0088fcb8[NUM_RENDER_STATES];
// GLOBAL: ISLAND2 0x0088fd58
extern D3DTEXTURESTAGESTATETYPE g_unk0x0088fd58[NUM_STAGE_STATES];
// GLOBAL: ISLAND2 0x0088fdb8
extern float g_unk0x0088fdb8;
// GLOBAL: ISLAND2 0x0088fdbc
extern float g_unk0x0088fdbc;
// GLOBAL: ISLAND2 0x0088fdc0
extern struct sUnk0088fdc0 g_unk0x0088fdc0[MAX_BLOCKS][11];

// GLOBAL: ISLAND2 0x00976338
extern int g_unk0x00976338;
// Which state blocks the device can use.
// GLOBAL: ISLAND2 0x0097633c
extern int g_unk0x0097633c[MAX_BLOCKS];
// The fog.
// GLOBAL: ISLAND2 0x00976430
extern float g_unk0x00976430;
// GLOBAL: ISLAND2 0x00976434
extern float g_unk0x00976434;
// GLOBAL: ISLAND2 0x00976438
extern float g_unk0x00976438;
// GLOBAL: ISLAND2 0x0097643c
extern float g_unk0x0097643c;
// GLOBAL: ISLAND2 0x00976440
extern float g_unk0x00976440;
// GLOBAL: ISLAND2 0x00976444
extern float g_unk0x00976444;
// GLOBAL: ISLAND2 0x00976448
extern int g_unk0x00976448;
// GLOBAL: ISLAND2 0x0097644c
extern int g_unk0x0097644c;
// GLOBAL: ISLAND2 0x00976450
extern int g_unk0x00976450;
// GLOBAL: ISLAND2 0x00976454
extern int g_unk0x00976454;
// GLOBAL: ISLAND2 0x00976458
extern int g_unk0x00976458;
// GLOBAL: ISLAND2 0x0097645c
extern int g_unk0x0097645c;
// GLOBAL: ISLAND2 0x00976460
extern int g_unk0x00976460;
// GLOBAL: ISLAND2 0x00976468
extern int g_unk0x00976468;

// GLOBAL: ISLAND2 0x008929a4
extern float g_unk0x008929a4;
// GLOBAL: ISLAND2 0x008929a8
extern float g_unk0x008929a8;

// GLOBAL: ISLAND2 0x008929ac
extern float g_unk0x008929ac;
// GLOBAL: ISLAND2 0x008929b0
extern float g_unk0x008929b0;
// GLOBAL: ISLAND2 0x008929c0
extern float g_unk0x008929c0;
// GLOBAL: ISLAND2 0x008929c4
extern float g_unk0x008929c4;
// GLOBAL: ISLAND2 0x008929c8
extern float g_unk0x008929c8;
// GLOBAL: ISLAND2 0x008929cc
extern float g_unk0x008929cc;

// GLOBAL: ISLAND2 0x00979ca0
extern int g_unk0x00979ca0;

void FUN_00405fd0(HWND* a, HWND b, int c);
void FUN_004061e0(int a, int b);
int FUN_00406710(struct sUnk004050f0* a);
void FUN_00407ba0(int a);
int FUN_004079b0(int a);
void FUN_00407cc0(int color, float start, float end, int enable);
void FUN_00407e00();
void FUN_00407f00(int a);
void FUN_00408000();
void FUN_00407db0(int a);
int FUN_00407df0();
int FUN_00406060(int a, char* b);
int FUN_004060b0(int a, char* b, int c);
void FUN_004061a0(int a, int b);
void FUN_00407ff0();
void FUN_00407f30(float a, float b, float c, float d, int e, int f);
float FUN_00407fd0(float* a);

#endif
