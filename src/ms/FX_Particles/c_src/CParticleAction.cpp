#include <math.h>
#include <string.h>
#include "Collision.h"
#include "CParticleActionManager.h"
#include "CParticleCollList.h"
#include "CParticleSource.h"
#include "SDMem2.h"
#include "unk0041aa00.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk004391a0.h"
#include "unk0043b790.h"
#include "unk00881810.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\FX_Particles\\c_src\\CParticleAction.cpp"

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define CLAMP(a, low, high) MAX(low, MIN(high, a))


#define FRAMES_PER_SECOND 30.0f

// The frame that is a number of seconds after another one.
#define FRAME_AFTER(frame, seconds) ((frame) - (int) ((seconds) * -FRAMES_PER_SECOND))

#define SET_VECTOR(v, a, b, c) \
	(v).x = (a); \
	(v).y = (b); \
	(v).z = (c)

#define SCALE_VECTOR(v, a) \
	(v).x *= (a); \
	(v).y *= (a); \
	(v).z *= (a)

struct sUnk00428ab0 g_unk0x008a75b8 = {0, 0, 0, 0, 3, 0.0f, 0.0f};
float g_unk0x008a75e4[11] = {0.0f, 0.0f, 2.0f * PI / 2.0f, 2.0f * PI / 3.0f, 2.0f * PI / 4.0f, 2.0f * PI / 5.0f, 2.0f * PI / 6.0f, 2.0f * PI / 7.0f, 2.0f * PI / 8.0f, 2.0f * PI / 9.0f, PI / 10.0f};

// FUNCTION: ISLAND2 0x0043c060
cUnk887180::cUnk887180(float a, float b)
{
	unk0x04 = NULL;
	unk0x08 = a;
	unk0x0c = b;
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
}

// FUNCTION: ISLAND2 0x0043c0c0
cUnk887180::~cUnk887180()
{
}

// FUNCTION: ISLAND2 0x0043c0d0
cUnk887190::cUnk887190(class cUnk436d20* a, float b, float c, float* d) : cUnk887180(b, 0)
{
	unk0x24 = a;
}

// FUNCTION: ISLAND2 0x0043c100
void cUnk887190::FUN_0043c100()
{
	unk0x24->unk0x002 = 1;
}

// FUNCTION: ISLAND2 0x0043c110
void cUnk887190::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
}

// FUNCTION: ISLAND2 0x0043c150
void cUnk887190::FUN_0043c150()
{
}

// FUNCTION: ISLAND2 0x0043c160
cUnk88719c::cUnk88719c(class cUnk436d20* a, float b, float c, float* d) : cUnk887180(b, 0)
{
	if (a) {
		unk0x24 = a;
		a->unk0x05c->unk0x11 = (int) c == 1;
	}
}

// FUNCTION: ISLAND2 0x0043c1a0
void cUnk88719c::FUN_0043c100()
{
	unk0x24->unk0x05c->unk0x10 = 1;
}

// FUNCTION: ISLAND2 0x0043c1b0
void cUnk88719c::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
	unk0x24->unk0x05c->unk0x10 = 1;
}

// FUNCTION: ISLAND2 0x0043c1f0
void cUnk88719c::FUN_0043c150()
{
}

// FUNCTION: ISLAND2 0x0043c200
cUnk8871a8::cUnk8871a8(class cUnk436d20* a, float b, char* name) : cUnk887180(b, 0)
{
	strcpy(unk0x24, name);
	unk0x128 = a;
	if (!strnicmp(".app", strrchr(unk0x24, '.'), 4)) {
		unk0x12c = 0;
		unk0x130 = FUN_004347d0(unk0x24);
	}
	else if (!strnicmp(".mov", strrchr(unk0x24, '.'), 4)) {
		unk0x12c = 1;
		unk0x130 = FUN_004349b0(unk0x24);
	}
	else if (!strnicmp(".emi", strrchr(unk0x24, '.'), 4)) {
		unk0x12c = 2;
		unk0x130 = FUN_00434910(unk0x24);
	}
	else if (!strnicmp(".scr", strrchr(unk0x24, '.'), 4))
		unk0x12c = 3;
	else
		unk0x12c = -1;
}

// Copies the contents of the file to the source.
// FUNCTION: ISLAND2 0x0043c370
void cUnk8871a8::FUN_0043c100()
{
	switch (unk0x12c) {
	case 2:
		strcpy(unk0x128->unk0x07c.unk0x050.unk0x00, ((struct sUnk0043bab0*) unk0x130)->unk0x00);
		unk0x128->unk0x07c.unk0x050.unk0x50 = ((struct sUnk0043bab0*) unk0x130)->unk0x50;
		unk0x128->unk0x07c.unk0x050.unk0x54 = ((struct sUnk0043bab0*) unk0x130)->unk0x54;
		unk0x128->unk0x07c.unk0x050.unk0x58 = ((struct sUnk0043bab0*) unk0x130)->unk0x58;
		unk0x128->unk0x07c.unk0x050.unk0x5c = ((struct sUnk0043bab0*) unk0x130)->unk0x5c;
		unk0x128->unk0x07c.unk0x050.unk0x60 = ((struct sUnk0043bab0*) unk0x130)->unk0x60;
		unk0x128->unk0x07c.unk0x050.unk0x64 = ((struct sUnk0043bab0*) unk0x130)->unk0x64;
		unk0x128->unk0x07c.unk0x050.unk0x68 = ((struct sUnk0043bab0*) unk0x130)->unk0x68;
		unk0x128->unk0x07c.unk0x050.unk0x6c = ((struct sUnk0043bab0*) unk0x130)->unk0x6c;
		unk0x128->unk0x07c.unk0x050.unk0x70 = ((struct sUnk0043bab0*) unk0x130)->unk0x70;
		unk0x128->unk0x07c.unk0x050.unk0x74 = ((struct sUnk0043bab0*) unk0x130)->unk0x74;
		break;
	case 1:
		unk0x128->unk0x07c.unk0x104 = *(class cUnk43b800*) unk0x130;
		break;
	case 0:
		unk0x128->unk0x07c.unk0x248 = *(class cUnk436970*) unk0x130;
		break;
	}
}

// FUNCTION: ISLAND2 0x0043c4d0
void cUnk8871a8::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
}

// FUNCTION: ISLAND2 0x0043c510
void cUnk8871a8::FUN_0043c150()
{
}

// FUNCTION: ISLAND2 0x0043c520
cUnk8871b4::cUnk8871b4(float* a, float b, float c, float* d) : cUnk887180(b, c)
{
	unk0x24 = a;
	unk0x34 = unk0x28 = d[0];
	unk0x2c = d[1];
	FUN_0043c150();
}

// FUNCTION: ISLAND2 0x0043c590
void cUnk8871b4::FUN_0043c100()
{
	if (g_unk0x009ccafc == unk0x10)
		unk0x34 = unk0x28;
	*unk0x24 = unk0x34;
	unk0x34 += unk0x30;
}

// FUNCTION: ISLAND2 0x0043c5c0
void cUnk8871b4::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
	unk0x34 = unk0x28;
}

// FUNCTION: ISLAND2 0x0043c600
void cUnk8871b4::FUN_0043c150()
{
	if (unk0x0c > 0.0f) {
		unk0x30 = unk0x2c - unk0x28;
		unk0x30 /= unk0x0c * FRAMES_PER_SECOND;
		unk0x34 = unk0x28;
	}
	else {
		unk0x30 = unk0x2c - unk0x28;
		unk0x34 = unk0x28;
	}
}

// FUNCTION: ISLAND2 0x0043c640
cUnk8871c0::cUnk8871c0(int* a, float b, float c, float* d) : cUnk887180(b, c)
{
	unk0x24 = a;
	unk0x34 = unk0x28 = (int) d[0];
	unk0x2c = (int) d[1];
	FUN_0043c150();
}

// FUNCTION: ISLAND2 0x0043c6c0
void cUnk8871c0::FUN_0043c100()
{
	if (g_unk0x009ccafc == unk0x10)
		unk0x34 = unk0x28;
	*unk0x24 = unk0x34;
	unk0x34 += unk0x30;
}

// FUNCTION: ISLAND2 0x0043c6f0
void cUnk8871c0::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
	unk0x34 = unk0x28;
}

// FUNCTION: ISLAND2 0x0043c730
void cUnk8871c0::FUN_0043c150()
{
	if (unk0x0c > 0.0f) {
		unk0x30 = (int) ((unk0x2c - unk0x28) / (unk0x0c * FRAMES_PER_SECOND));
		unk0x34 = unk0x28;
	}
	else {
		unk0x30 = unk0x2c - unk0x28;
		unk0x34 = unk0x28;
	}
}

// FUNCTION: ISLAND2 0x0043c780
cUnk8871cc::cUnk8871cc(struct Vector3* a, float b, float c, float* d) : cUnk887180(b, c)
{
	unk0x24 = a;
	SET_VECTOR(unk0x28, d[0], d[1], d[2]);
	SET_VECTOR(unk0x34, d[3], d[4], d[5]);
	FUN_0043c150();
}

// FUNCTION: ISLAND2 0x0043c810
void cUnk8871cc::FUN_0043c100()
{
	if (g_unk0x009ccafc == unk0x10)
		unk0x4c = unk0x28;
	if (g_unk0x009ccafc == unk0x14)
		unk0x4c = unk0x34;
	else {
		unk0x4c.x += unk0x40.x;
		unk0x4c.y += unk0x40.y;
		unk0x4c.z += unk0x40.z;
	}
	*unk0x24 = unk0x4c;
}

// FUNCTION: ISLAND2 0x0043c890
void cUnk8871cc::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
	unk0x4c = unk0x28;
}

// FUNCTION: ISLAND2 0x0043c8e0
void cUnk8871cc::FUN_0043c150()
{
	float frames;

	if (unk0x0c > 0.0f) {
		frames = unk0x0c * FRAMES_PER_SECOND;
		unk0x40.x = (unk0x34.x - unk0x28.x) / frames;
		unk0x40.y = (unk0x34.y - unk0x28.y) / frames;
		unk0x40.z = (unk0x34.z - unk0x28.z) / frames;
	}
	else {
		unk0x40.x = unk0x34.x - unk0x28.x;
		unk0x40.y = unk0x34.y - unk0x28.y;
		unk0x40.z = unk0x34.z - unk0x28.z;
	}
}

// FUNCTION: ISLAND2 0x0043c940
cUnk8871d8::cUnk8871d8(struct sUnk0043c940* a, float b, float c, float* d) : cUnk887180(b, c)
{
	unk0x24 = a;
	unk0x28.unk0x00 = (int) d[0];
	unk0x28.unk0x04 = (int) d[1];
	unk0x28.unk0x08 = (int) d[2];
	unk0x28.unk0x0c = (int) d[3];
	unk0x38.unk0x00 = (int) d[4];
	unk0x38.unk0x04 = (int) d[5];
	unk0x38.unk0x08 = (int) d[6];
	unk0x38.unk0x0c = (int) d[7];
	FUN_0043c150();
}

// FUNCTION: ISLAND2 0x0043ca00
void cUnk8871d8::FUN_0043c100()
{
	if (g_unk0x009ccafc == unk0x10)
		unk0x58 = unk0x28;
	*unk0x24 = unk0x58;
	unk0x58.unk0x00 += unk0x48.unk0x00;
	unk0x58.unk0x04 += unk0x48.unk0x04;
	unk0x58.unk0x08 += unk0x48.unk0x08;
	unk0x58.unk0x0c += unk0x48.unk0x0c;
}

// FUNCTION: ISLAND2 0x0043ca80
void cUnk8871d8::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
	unk0x58 = unk0x28;
}

// Unproven: the pointer, for the first component only.
// FUNCTION: ISLAND2 0x0043cad0
void cUnk8871d8::FUN_0043c150()
{
	struct sUnk0043c940* start = &unk0x28;
	float frames;

	if (unk0x0c > 0.0f) {
		frames = unk0x0c * FRAMES_PER_SECOND;
		unk0x48.unk0x00 = (int) ((unk0x38.unk0x00 - start->unk0x00) / frames);
		unk0x48.unk0x04 = (int) ((unk0x38.unk0x04 - unk0x28.unk0x04) / frames);
		unk0x48.unk0x08 = (int) ((unk0x38.unk0x08 - unk0x28.unk0x08) / frames);
		unk0x48.unk0x0c = (int) ((unk0x38.unk0x0c - unk0x28.unk0x0c) / frames);
	}
	else {
		unk0x48.unk0x00 = unk0x38.unk0x00 - start->unk0x00;
		unk0x48.unk0x04 = unk0x38.unk0x04 - unk0x28.unk0x04;
		unk0x48.unk0x08 = unk0x38.unk0x08 - unk0x28.unk0x08;
		unk0x48.unk0x0c = unk0x38.unk0x0c - unk0x28.unk0x0c;
	}
	unk0x58 = unk0x28;
}

// FUNCTION: ISLAND2 0x0043cbb0
void cUnk8871e4::FUN_0043c100()
{
}

// FUNCTION: ISLAND2 0x0043cbc0
void cUnk8871e4::FUN_0043c110()
{
	unk0x10 = FRAME_AFTER(g_unk0x009ccafc, unk0x08);
	unk0x14 = FRAME_AFTER(unk0x10, unk0x0c);
}

// FUNCTION: ISLAND2 0x0043cc00
void cUnk8871e4::FUN_0043c150()
{
}

// FUNCTION: ISLAND2 0x0043cc10
cUnk8871e4::cUnk8871e4(class cUnk436d20* a, class cUnk43ba20* b, float c, float d, int e) : cUnk887180(c, d)
{
	if (a) {
		unk0x12c = b;
		b->unk0x00 = e;
	}
}

// Makes the action for a line with SetEmiPrimitive: h of the shape g.
// FUNCTION: ISLAND2 0x0043cc50
class cUnk887180* FUN_0043cc50(class cUnk436d20* a, class cUnk43ba20* b, char* c, char* d, float* e, float* f, char* g, char* h, float* i)
{
	class cUnk887180* action = NULL;

	switch (FUN_004392c0(g_unk0x008a6e90, g)) {
	case 3:	// Ring
		switch (FUN_004392c0(g_unk0x008a7038, h)) {
		case -1:	// Set
			action = new (FILE_NAME, 561) cUnk8871e4(a, b, *e, *f, FUN_004392c0(g_unk0x008a6e90, g));
			break;
		case 0:	// EmitMode
			action = new (FILE_NAME, 565) cUnk8871c0(&b->ring.unk0x1c, *e, *f, i);
			break;
		case 1:	// AngleMode
			action = new (FILE_NAME, 569) cUnk8871c0(&b->ring.unk0x20, *e, *f, i);
			break;
		case 2:	// Radius
			action = new (FILE_NAME, 573) cUnk8871b4(&b->ring.unk0x24, *e, *f, i);
			break;
		case 5:	// Angle0
			action = new (FILE_NAME, 577) cUnk8871b4(&b->ring.unk0x28, *e, *f, i);
			break;
		case 7:	// DAngle0
			action = new (FILE_NAME, 581) cUnk8871b4(&b->ring.unk0x2c, *e, *f, i);
			break;
		case 4:	// Points
			i[0] = CLAMP(i[0], 0.0f, 11.0f);
			i[1] = CLAMP(i[1], 0.0f, 11.0f);
			action = new (FILE_NAME, 587) cUnk8871c0(&b->ring.unk0x30, *e, *f, i);
			break;
		}
		break;
	case 0:	// Box
		switch (FUN_004392c0(g_unk0x008a7038, h)) {
		case -1:	// Set
			action = new (FILE_NAME, 596) cUnk8871e4(a, b, *e, *f, FUN_004392c0(g_unk0x008a6e90, g));
			break;
		case 3:	// Size
			action = new (FILE_NAME, 600) cUnk8871cc(&b->box.unk0x1c, *e, *f, i);
			break;
		}
		break;
	case 4:	// Circle
		switch (FUN_004392c0(g_unk0x008a7038, h)) {
		case -1:	// Set
			action = new (FILE_NAME, 608) cUnk8871e4(a, b, *e, *f, FUN_004392c0(g_unk0x008a6e90, g));
			break;
		case 2:	// Radius
			action = new (FILE_NAME, 612) cUnk8871b4(&b->circle.unk0x1c, *e, *f, i);
			break;
		}
		break;
	case 2:	// Sphere
		switch (FUN_004392c0(g_unk0x008a7038, h)) {
		case -1:	// Set
			action = new (FILE_NAME, 620) cUnk8871e4(a, b, *e, *f, FUN_004392c0(g_unk0x008a6e90, g));
			break;
		case 1:	// AngleMode
			action = new (FILE_NAME, 624) cUnk8871c0(&b->sphere.unk0x20, *e, *f, i);
			break;
		case 2:	// Radius
			action = new (FILE_NAME, 628) cUnk8871b4(&b->sphere.unk0x38, *e, *f, i);
			break;
		case 5:	// Angle0
			action = new (FILE_NAME, 632) cUnk8871b4(&b->sphere.unk0x24, *e, *f, i);
			break;
		case 7:	// DAngle0
			action = new (FILE_NAME, 636) cUnk8871b4(&b->sphere.unk0x2c, *e, *f, i);
			break;
		case 8:	// DAngle1
			action = new (FILE_NAME, 640) cUnk8871b4(&b->sphere.unk0x30, *e, *f, i);
			break;
		case 4:	// Points
			i[0] = CLAMP(i[0], 0.0f, 11.0f);
			i[1] = CLAMP(i[1], 0.0f, 11.0f);
			action = new (FILE_NAME, 646) cUnk8871c0(&b->sphere.unk0x34, *e, *f, i);
			break;
		}
		break;
	case 1:	// Line
		switch (FUN_004392c0(g_unk0x008a7038, h)) {
		case -1:	// Set
			action = new (FILE_NAME, 655) cUnk8871e4(a, b, *e, *f, FUN_004392c0(g_unk0x008a6e90, g));
			break;
		case 9:	// LineStart
			action = new (FILE_NAME, 659) cUnk8871cc(&b->line.unk0x1c, *e, *f, i);
			break;
		case 10:	// LineEnd
			action = new (FILE_NAME, 662) cUnk8871cc(&b->line.unk0x28, *e, *f, i);
			break;
		}
		break;
	}
	return action;
}
