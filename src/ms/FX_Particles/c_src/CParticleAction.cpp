#include "CParticleActionManager.h"
#include "CParticleSource.h"
#include "SDMem2.h"
#include "unk004391a0.h"
#include "unk0043b790.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\FX_Particles\\c_src\\CParticleAction.cpp"

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define CLAMP(a, low, high) MAX(low, MIN(high, a))

// Makes the action for a line with SetEmiPrimitive: h of the shape g.
// Not matched yet: the original jumps to one common end where this copies the end into every case.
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
