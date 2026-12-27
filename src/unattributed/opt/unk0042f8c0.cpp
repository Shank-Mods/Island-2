// Lies next to ms\FX_Bricks\c_src\Bricks.c or ms\FX_Bricks\c_src\TBrick.c. Can hold parts of that, or files without a name.
#include <math.h>
#include <string.h>

#include "BrickFX_Manager.h"
#include "Bricks.h"
#include "Common/SGGen/c_hdrs/unk00881810.h"
#include "Common/Z02LGI/c_hdrs/unk0044a990.h"
#include "maths.h"
#include "SDAnim.h"
#include "SDMem2.h"
#include "TBrick.h"
#include "TBrickModel.h"
#include "unk00401a20.h"
#include "unk00420990.h"
#include "unk00421f40.h"
#include "unk004296d0.h"
#include "unk0042b6c0.h"
#include "unk0042f8c0.h"
#include "unk00431ea0.h"
#include "unk004327b0.h"
#include "unk004330e0.h"

// The time of one frame at 30 frames per second.
#define FRAME_TIME (1.0f / 30.0f)

// Puts an action in front of the others of a brick.
#define ADD_ACTION(list, action) \
	if (*(list)) { \
		(action)->unk0x08 = *(list); \
		*(list) = (action); \
	} \
	else { \
		(action)->unk0x08 = 0; \
		*(list) = (action); \
	}

// Returns if an action is finished, its brick is not ready or the action has to wait.
#define WAIT_FOR_ACTION(action) \
	if ((action)->unk0x04 == 2) \
		return (action)->unk0x04; \
	if (!(action)->unk0x10->unk0xdd) \
		return (action)->unk0x04; \
	time = g_unk0x008a0850 * FRAME_TIME; \
	if (time <= (action)->unk0x14) { \
		(action)->unk0x14 -= time; \
		return (action)->unk0x04; \
	} \
	(action)->unk0x04 = 1

// Finishes the turns that stand behind this one in the list and do not have to wait.
#define STOP_OTHERS(action, number) \
	if (!(action)->unk3.unk0x3c) { \
		struct sUnk0042f970* other = (action)->unk0x08; \
\
		while (other) { \
			if (other->unk0x00 == number && 0.0f == other->unk0x14) \
				other->unk0x04 = 2; \
			other = other->unk0x08; \
		} \
		(action)->unk3.unk0x3c = 1; \
	}

// Changes the amount that a brick turns in a frame until it reaches the limit.
#define TURN(action, member, axis) \
	if ((action)->unk3.unk0x18.unk0x00.axis >= 0.0f) { \
		if ((action)->unk0x10->member.axis < (action)->unk3.unk0x18.unk0x00.axis) \
			(action)->unk0x10->member.axis = MIN((action)->unk3.unk0x18.unk0x00.axis, PER_FRAME((action)->unk3.unk0x18.unk0x0c.axis) + (action)->unk0x10->member.axis); \
	} \
	else if ((action)->unk0x10->member.axis > (action)->unk3.unk0x18.unk0x00.axis) \
		(action)->unk0x10->member.axis = MAX((action)->unk3.unk0x18.unk0x00.axis, PER_FRAME((action)->unk3.unk0x18.unk0x0c.axis) + (action)->unk0x10->member.axis); \
	(action)->unk0x04 = 1

// Stops the turn of a brick when it has nearly the right angle. unk0x36 says how many angles look the same.
#define END_TURN(action, axis) \
	angle = (action)->unk0x10->unk0xf4[0].axis; \
	switch ((action)->unk0x10->unk0x00.unk0x36) { \
	case 1: \
		if (angle < 0.0f) \
			angle += PI; \
		break; \
	case 2: \
		angle += PI; \
		if (angle >= PI * 1.5f) \
			angle -= PI * 1.5f; \
		else if (angle >= PI) \
			angle -= PI; \
		else if (angle >= PI * 0.5f) \
			angle -= PI * 0.5f; \
		break; \
	default: \
		angle = (float) fabs((action)->unk0x10->unk0xf4[0].axis + PI - PI); \
		break; \
	} \
	if (angle <= (action)->unk0x10->unk0xf4[1].axis) { \
		(action)->unk0x10->unk0xf4[1].axis = 0; \
		(action)->unk0x10->unk0xf4[0].axis = 0; \
		(action)->unk0x10->unk0xdc = 1; \
	} \
	else { \
		(action)->unk0x10->unk0xdc = 1; \
		(action)->unk0x04 = 1; \
	}

// Finds for each brick of one model the brick of the other that it changes into.
#define PAIR_BRICKS(morph, from, to) \
	FUN_004330e0((morph)->unk0x16c0[from], (morph)->unk0x16c0[to]); \
	FUN_00433270((morph)->unk0x16c0[from], (morph)->unk0x16c0[to]); \
	FUN_00433330((morph)->unk0x16c0[from], (morph)->unk0x16c0[to]); \
	FUN_004333b0((morph)->unk0x16c0[from], (morph)->unk0x16c0[to])

// Puts a brick back to its place in the model.
#define RESET_BRICK(brick) \
	SET_ZERO((brick)->unk0x160); \
	memset(&(brick)->unk0xf4[0], 0, sizeof(struct Vector3)); \
	memset(&(brick)->unk0xf4[1], 0, sizeof(struct Vector3)); \
	memset(&(brick)->unk0x10c[0], 0, sizeof(struct Vector3))
#define SET_ZERO(vector) \
	(vector).x = 0; \
	(vector).y = 0; \
	(vector).z = 0

struct sUnk0042f970* g_unk0x05d090c0;
struct sUnk0042f970 g_unk0x05d090c8[NUM_ACTIONS];
int g_unk0x05d290cc;
int g_unk0x05d290dc;
int g_unk0x05d290e0;

// FUNCTION: ISLAND2 0x0042f8c0
void FUN_0042f8c0()
{
	int i;

	for (i = 0; i < NUM_BRICKS; i++) {
		if (g_unk0x05d045a8[i].unk0x39 & 4) {
			FUN_0041c050(g_unk0x05d045a8[i].unk0x00[2]);
			FUN_0041c050(g_unk0x05d045a8[i].unk0x18[2]);
			FUN_0041c050(g_unk0x05d045a8[i].unk0x0c[2]);
		}
		if (g_unk0x05d045a8[i].unk0x39 & 2) {
			FUN_0041c050(g_unk0x05d045a8[i].unk0x00[1]);
			FUN_0041c050(g_unk0x05d045a8[i].unk0x18[1]);
			FUN_0041c050(g_unk0x05d045a8[i].unk0x0c[1]);
		}
		if (g_unk0x05d045a8[i].unk0x39 & 1) {
			FUN_0041c050(g_unk0x05d045a8[i].unk0x00[0]);
			FUN_0041c050(g_unk0x05d045a8[i].unk0x18[0]);
			FUN_0041c050(g_unk0x05d045a8[i].unk0x0c[0]);
		}
	}
}

// FUNCTION: ISLAND2 0x0042f940
void FUN_0042f940()
{
	int i;

	g_unk0x05d290cc = 0;
	for (i = 0; i < NUM_ACTIONS - 1; i++)
		g_unk0x05d090c8[i].unk0x0c = &g_unk0x05d090c8[i + 1];
	g_unk0x05d090c8[NUM_ACTIONS - 1].unk0x0c = 0;
	g_unk0x05d090c0 = g_unk0x05d090c8;
}

// FUNCTION: ISLAND2 0x0042f970
struct sUnk0042f970* FUN_0042f970()
{
	struct sUnk0042f970* action = g_unk0x05d090c0;

	if (action)
		g_unk0x05d090c0 = action->unk0x0c;
	g_unk0x05d290cc++;
	if (action) {
		struct sUnk0042f970* next = action->unk0x0c;

		memset(action, 0, sizeof(struct sUnk0042f970));
		action->unk0x0c = next;
	}
	return action;
}

// FUNCTION: ISLAND2 0x0042f9b0
void FUN_0042f9b0(struct sUnk0042f970* a)
{
	a->unk0x0c = g_unk0x05d090c0;
	g_unk0x05d090c0 = a;
	g_unk0x05d290cc--;
}

// FUNCTION: ISLAND2 0x0042f9d0
void FUN_0042f9d0(struct sUnk0042f970** a)
{
	while (*a) {
		struct sUnk0042f970* action = *a;

		*a = action->unk0x08;
		FUN_0042f9b0(action);
	}
	*a = 0;
}

// FUNCTION: ISLAND2 0x0042fa00
void FUN_0042fa00(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, char d, char e)
{
	struct sUnk0042f970* action = FUN_0042f970();

	if (action) {
		action->unk1.unk0x18 = d;
		action->unk1.unk0x19 = e;
		action->unk0x14 = b;
		action->unk0x10 = c;
		action->unk0x00 = 1;
		action->unk0x04 = 0;
		ADD_ACTION(a, action);
	}
}

// Unproven: the end repeated in each case.
// FUNCTION: ISLAND2 0x0042fa50
int FUN_0042fa50(struct sUnk0042f970* a)
{
	float time;

	WAIT_FOR_ACTION(a);
	if (a->unk0x10->unk0x58) {
		a->unk0x10->unk0xde = a->unk1.unk0x18;
		a->unk0x04 = 2;
		return a->unk0x04;
	}
	if (!a->unk1.unk0x19) {
		a->unk0x10->unk0xde = a->unk1.unk0x18;
		a->unk0x04 = 2;
		return a->unk0x04;
	}
	if (a->unk0x08 && a->unk0x08->unk0x04 != 2)
		return a->unk0x04;
	a->unk0x10->unk0xde = a->unk1.unk0x18;
	a->unk0x04 = 2;
	return a->unk0x04;
}

// FUNCTION: ISLAND2 0x0042fae0
void FUN_0042fae0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk00431e40* d, struct sUnk0042fae0* e)
{
	struct sUnk0042f970* action = FUN_0042f970();
	struct Vector3 way;

	if (action) {
		action->unk0x00 = 5;
		action->unk0x04 = 0;
		action->unk0x14 = b;
		c->unk0x160.x = 0;
		c->unk0x160.y = 0;
		c->unk0x160.z = 0;
		way.x = c->unk0x5c.x - e->unk0x50.x;
		way.y = c->unk0x5c.y - e->unk0x50.y;
		way.z = c->unk0x5c.z - e->unk0x50.z;
		FUN_00881810(&way);
		action->unk5.unk0x24.x = way.x * e->unk0x00;
		action->unk5.unk0x24.y = way.y * e->unk0x00;
		action->unk5.unk0x24.z = way.z * e->unk0x00;
		action->unk5.unk0x1c = e->unk0x04 / e->unk0x00 * FRAME_TIME;
		action->unk0x10 = c;
		ADD_ACTION(a, action);
	}
}

// FUNCTION: ISLAND2 0x0042fbb0
int FUN_0042fbb0(struct sUnk0042f970* a)
{
	float time;
	struct Vector3 step;

	WAIT_FOR_ACTION(a);
	a->unk5.unk0x1c -= g_unk0x008a0850 * FRAME_TIME;
	if (a->unk5.unk0x1c <= 0.0f && a->unk5.unk0x18) {
		a->unk0x10->unk0xdf = 0;
		a->unk0x04 = 2;
	}
	else {
		step.x = g_unk0x008a0850 * a->unk5.unk0x24.x;
		step.y = g_unk0x008a0850 * a->unk5.unk0x24.y;
		step.z = g_unk0x008a0850 * a->unk5.unk0x24.z;
		a->unk0x10->unk0x160.x += step.x;
		a->unk0x10->unk0x160.y += step.y;
		a->unk0x10->unk0x160.z += step.z;
		a->unk0x10->unk0xdc = 1;
		a->unk0x10->unk0xdf = 1;
		a->unk5.unk0x18 = 1;
	}
	return a->unk0x04;
}

// FUNCTION: ISLAND2 0x0042fcc0
void FUN_0042fcc0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk0042fae0* d)
{
	struct sUnk0042f970* action = FUN_0042f970();

	if (action) {
		action->unk0x14 = b;
		action->unk5.unk0x18 = 0;
		action->unk0x10 = c;
		action->unk5.unk0x20 = d->unk0x00;
		action->unk0x00 = 6;
		action->unk0x04 = 0;
		ADD_ACTION(a, action);
	}
}

// Evidence: the negated value stays in the floating point unit, which shows its parentheses (docs/matching.md).
// FUNCTION: ISLAND2 0x0042fd10
int FUN_0042fd10(struct sUnk0042f970* a)
{
	float time;
	struct Vector3 step;

	WAIT_FOR_ACTION(a);
	if (!a->unk5.unk0x18) {
		struct Vector3 way;
		float speed;

		a->unk0x10->unk0x160.x = a->unk0x10->unk0x5c.x - a->unk0x10->unk0x148.x;
		a->unk0x10->unk0x160.y = a->unk0x10->unk0x5c.y - a->unk0x10->unk0x148.y;
		a->unk0x10->unk0x160.z = a->unk0x10->unk0x5c.z - a->unk0x10->unk0x148.z;
		FUN_00432000(a->unk0x10);
		way = a->unk0x10->unk0x160;
		FUN_00881810(&way);
		a->unk5.unk0x24.x = (-a->unk5.unk0x20) * way.x;
		a->unk5.unk0x24.y = (-a->unk5.unk0x20) * way.y;
		a->unk5.unk0x24.z = (-a->unk5.unk0x20) * way.z;
		a->unk0x10->unk0xdf = 1;
		a->unk0x10->unk0xde = 1;
		a->unk5.unk0x18 = 1;
	}
	step.x = g_unk0x008a0850 * a->unk5.unk0x24.x;
	step.y = g_unk0x008a0850 * a->unk5.unk0x24.y;
	step.z = g_unk0x008a0850 * a->unk5.unk0x24.z;
	if ((float) sqrt(a->unk0x10->unk0x160.x * a->unk0x10->unk0x160.x + a->unk0x10->unk0x160.y * a->unk0x10->unk0x160.y + a->unk0x10->unk0x160.z * a->unk0x10->unk0x160.z) > (float) sqrt(step.x * step.x + step.y * step.y + step.z * step.z)) {
		a->unk0x10->unk0x160.x += step.x;
		a->unk0x10->unk0x160.y += step.y;
		a->unk0x10->unk0x160.z += step.z;
	}
	else {
		switch (++g_unk0x05d290dc % 4) {
		case 0:
			FUN_00429ff0(g_unk0x05d49ecc, &a->unk0x10->unk0x9c.x);
			break;
		case 1:
			FUN_00429ff0(g_unk0x05d49ec0, &a->unk0x10->unk0x9c.x);
			break;
		case 2:
			FUN_00429ff0(g_unk0x05d49ec4, &a->unk0x10->unk0x9c.x);
			break;
		default:
			FUN_00429ff0(g_unk0x05d49ec8, &a->unk0x10->unk0x9c.x);
			break;
		}
		a->unk0x10->unk0x160.x = 0.0f;
		a->unk0x10->unk0x160.y = 0.0f;
		a->unk0x10->unk0x160.z = 0.0f;
		a->unk0x04 = 2;
		a->unk0x10->unk0xdf = 0;
	}
	a->unk0x10->unk0xdc = 1;
	return a->unk0x04;
}

// Unproven: the parentheses in the sums, and random.
// FUNCTION: ISLAND2 0x0042ffa0
void FUN_0042ffa0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk0042ffa0* d)
{
	struct sUnk0042f970* action = FUN_0042f970();
	float random;

	if (action) {
		action->unk0x00 = 3;
		action->unk0x04 = 0;
		action->unk0x14 = b;
		action->unk3.unk0x3c = 0;
		action->unk3.unk0x18.unk0x00 = d->unk0x00;
		action->unk3.unk0x18.unk0x0c = d->unk0x0c;
		action->unk3.unk0x18.unk0x18 = d->unk0x18;
		random = FUN_004209ae(action->unk3.unk0x18.unk0x18.x * 2);
		action->unk3.unk0x18.unk0x0c.x = (-action->unk3.unk0x18.unk0x18.x) + action->unk3.unk0x18.unk0x0c.x + random;
		action->unk3.unk0x18.unk0x0c.y += (-action->unk3.unk0x18.unk0x18.y) + (FUN_004209ae(action->unk3.unk0x18.unk0x18.y));
		action->unk3.unk0x18.unk0x0c.z += (-action->unk3.unk0x18.unk0x18.z) + (FUN_004209ae(action->unk3.unk0x18.unk0x18.z));
		action->unk0x10 = c;
		ADD_ACTION(a, action);
	}
}

// FUNCTION: ISLAND2 0x00430090
int FUN_00430090(struct sUnk0042f970* a)
{
	float time;

	WAIT_FOR_ACTION(a);
	STOP_OTHERS(a, 3);
	a->unk0x04 = 2;
	TURN(a, unk0xf4[1], x);
	TURN(a, unk0xf4[1], y);
	TURN(a, unk0xf4[1], z);
	a->unk0x10->unk0xdc = 1;
	return a->unk0x04;
}

// FUNCTION: ISLAND2 0x00430280
void FUN_00430280(struct sUnk0042f970** a, float b, struct sUnk00431e40* c)
{
	struct sUnk0042f970* action = FUN_0042f970();

	if (action) {
		action->unk0x00 = 4;
		action->unk0x04 = 0;
		action->unk0x14 = b;
		action->unk0x10 = c;
		action->unk3.unk0x3c = 0;
		ADD_ACTION(a, action);
	}
}

// Unproven: + PI - PI in END_TURN. The code adds PI and subtracts it again; how that was written is lost.
// FUNCTION: ISLAND2 0x004302d0
int FUN_004302d0(struct sUnk0042f970* a)
{
	float time;
	float angle;

	WAIT_FOR_ACTION(a);
	STOP_OTHERS(a, 3);
	a->unk0x04 = 2;
	END_TURN(a, x);
	END_TURN(a, y);
	END_TURN(a, z);
	return a->unk0x04;
}

// FUNCTION: ISLAND2 0x00430590
void FUN_00430590(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk00431e40* d)
{
	struct sUnk0042f970* action = FUN_0042f970();

	if (action) {
		action->unk0x00 = 9;
		action->unk0x04 = 0;
		action->unk0x14 = b;
		action->unk0x10 = c;
		action->unk9.unk0x18 = d;
		ADD_ACTION(a, action);
	}
}

// FUNCTION: ISLAND2 0x004305e0
int FUN_004305e0(struct sUnk0042f970* a, char b, char* c)
{
	struct sUnk0042f970* action;

	if (a->unk0x04 == 2)
		return a->unk0x04;
	if (b)
		return a->unk0x04;
	if (a->unk9.unk0x18 && a->unk9.unk0x18->unk0x54->unk0x04 != 2)
		return a->unk0x04;
	if (a->unk9.unk0x18) {
		for (action = a->unk9.unk0x18->unk0x54; action; action = action->unk0x08)
			action->unk0x04 = 2;
	}
	if (!*c)
		*c = 1;
	a->unk0x10->unk0xde = 1;
	if (a->unk0x10) {
		if (a->unk9.unk0x18) {
			a->unk9.unk0x18->unk0xde = 0;
			a->unk0x10->unk0x160.x = a->unk9.unk0x18->unk0x5c.x - a->unk0x10->unk0x148.x;
			a->unk0x10->unk0x160.y = a->unk9.unk0x18->unk0x5c.y - a->unk0x10->unk0x148.y;
			a->unk0x10->unk0x160.z = a->unk9.unk0x18->unk0x5c.z - a->unk0x10->unk0x148.z;
			a->unk0x10->unk0xf4[0] = a->unk9.unk0x18->unk0xf4[0];
			a->unk0x10->unk0xf4[1] = a->unk9.unk0x18->unk0xf4[1];
			a->unk0x10->unk0x10c[0] = a->unk9.unk0x18->unk0x10c[0];
			a->unk0x10->unk0x10c[1] = a->unk9.unk0x18->unk0x10c[1];
			a->unk0x10->unk0xdc = 0;
			a->unk0x10->unk0xdd = 1;
			a->unk0x10->unk0xdf = 1;
		}
		else {
			a->unk0x10->unk0xdd = 1;
			a->unk0x10->unk0xdf = 0;
			a->unk0x10->unk0x160.x = 0.0f;
			a->unk0x10->unk0x160.y = 0.0f;
			a->unk0x10->unk0x160.z = 0.0f;
		}
	}
	a->unk0x04 = 2;
	return a->unk0x04;
}

// FUNCTION: ISLAND2 0x00430790
void FUN_00430790(struct sUnk0042f970** a, float b, struct sUnk00431e40* c)
{
	struct sUnk0042f970* action = FUN_0042f970();

	if (action) {
		action->unk0x14 = b;
		action->unk0x00 = 10;
		action->unk0x04 = 0;
		action->unk0x10 = c;
		ADD_ACTION(a, action);
	}
}

// FUNCTION: ISLAND2 0x004307d0
int FUN_004307d0(struct sUnk0042f970* a)
{
	float time;
	struct sUnk0042f970* action;

	WAIT_FOR_ACTION(a);
	for (action = a->unk0x10->unk0x54; action; action = action->unk0x08)
		action->unk0x04 = 2;
	a->unk0x04 = 2;
	return a->unk0x04;
}

// FUNCTION: ISLAND2 0x00430840
void FUN_00430840(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct Vector3* d, float e)
{
	struct sUnk0042f970* action = FUN_0042f970();

	if (action) {
		action->unk0x00 = 12;
		action->unk0x04 = 0;
		action->unk0x14 = b;
		action->unk0x10 = c;
		action->unk12.unk0x34 = *d;
		action->unk12.unk0x24 = e;
		action->unk12.unk0x28.x = 0;
		action->unk12.unk0x28.y = 0;
		action->unk12.unk0x28.z = 0;
		ADD_ACTION(a, action);
	}
}

// FUNCTION: ISLAND2 0x004308b0
int FUN_004308b0(struct sUnk0042f970* a)
{
	float time;
	struct Vector3 step;

	WAIT_FOR_ACTION(a);
	time = g_unk0x008a0850 * 0.0333f;
	step.x = time * a->unk12.unk0x34.x;
	step.y = time * a->unk12.unk0x34.y;
	step.z = time * a->unk12.unk0x34.z;
	a->unk12.unk0x28.x += step.x;
	a->unk12.unk0x28.y += step.y;
	a->unk12.unk0x28.z += step.z;
	a->unk0x10->unk0x160.x += a->unk12.unk0x28.x;
	a->unk0x10->unk0x160.y += a->unk12.unk0x28.y;
	a->unk0x10->unk0x160.z += a->unk12.unk0x28.z;
	a->unk0x10->unk0xdf = 1;
	if (a->unk0x10->unk0x160.x * a->unk0x10->unk0x160.x + a->unk0x10->unk0x160.y * a->unk0x10->unk0x160.y + a->unk0x10->unk0x160.z * a->unk0x10->unk0x160.z > a->unk12.unk0x24)
		return 2;
	return a->unk0x04;
}

// Unproven: the parentheses in the sums, and random.
// FUNCTION: ISLAND2 0x004309d0
void FUN_004309d0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c, struct sUnk0042ffa0* d)
{
	struct sUnk0042f970* action = FUN_0042f970();
	float random;

	if (action) {
		action->unk0x00 = 7;
		action->unk0x04 = 0;
		action->unk0x14 = b;
		action->unk3.unk0x3c = 0;
		action->unk3.unk0x18.unk0x00 = d->unk0x00;
		action->unk3.unk0x18.unk0x0c = d->unk0x0c;
		action->unk3.unk0x18.unk0x18 = d->unk0x18;
		random = FUN_004209ae(action->unk3.unk0x18.unk0x18.x * 2);
		action->unk3.unk0x18.unk0x0c.x = (-action->unk3.unk0x18.unk0x18.x) + action->unk3.unk0x18.unk0x0c.x + random;
		action->unk3.unk0x18.unk0x0c.y += (-action->unk3.unk0x18.unk0x18.y) + (FUN_004209ae(action->unk3.unk0x18.unk0x18.y));
		action->unk3.unk0x18.unk0x0c.z += (-action->unk3.unk0x18.unk0x18.z) + (FUN_004209ae(action->unk3.unk0x18.unk0x18.z));
		action->unk0x10 = c;
		ADD_ACTION(a, action);
	}
}

// FUNCTION: ISLAND2 0x00430ac0
int FUN_00430ac0(struct sUnk0042f970* a)
{
	float time;

	WAIT_FOR_ACTION(a);
	STOP_OTHERS(a, 7);
	a->unk0x04 = 2;
	TURN(a, unk0x10c[1], x);
	TURN(a, unk0x10c[1], y);
	TURN(a, unk0x10c[1], z);
	a->unk0x10->unk0xdc = 1;
	return a->unk0x04;
}

// FUNCTION: ISLAND2 0x00430cb0
void FUN_00430cb0(struct sUnk0042f970** a, float b, struct sUnk00431e40* c)
{
	struct sUnk0042f970* action = FUN_0042f970();

	if (action) {
		action->unk0x00 = 8;
		action->unk0x04 = 0;
		action->unk0x14 = b;
		action->unk0x10 = c;
		action->unk3.unk0x3c = 0;
		ADD_ACTION(a, action);
	}
}

// Unproven: + PI - PI. The code adds PI and subtracts it again; how that was written is lost.
// FUNCTION: ISLAND2 0x00430d00
int FUN_00430d00(struct sUnk0042f970* a)
{
	float time;

	WAIT_FOR_ACTION(a);
	STOP_OTHERS(a, 7);
	a->unk0x04 = 2;
	a->unk0x10->unk0xdc = 1;
	if ((float) fabs(a->unk0x10->unk0x10c[0].x + PI - PI) <= a->unk0x10->unk0x10c[1].x) {
		a->unk0x10->unk0x10c[1].x = 0;
		a->unk0x10->unk0x10c[0].x = 0;
	}
	else
		a->unk0x04 = 1;
	if ((float) fabs(a->unk0x10->unk0x10c[0].y + PI - PI) <= a->unk0x10->unk0x10c[1].y) {
		a->unk0x10->unk0x10c[1].y = 0;
		a->unk0x10->unk0x10c[0].y = 0;
	}
	else
		a->unk0x04 = 1;
	if ((float) fabs(a->unk0x10->unk0x10c[0].z + PI - PI) <= a->unk0x10->unk0x10c[1].z) {
		a->unk0x10->unk0x10c[1].z = 0;
		a->unk0x10->unk0x10c[0].z = 0;
	}
	else
		a->unk0x04 = 1;
	return a->unk0x04;
}

// Does all actions of a brick and returns the lowest state.
// FUNCTION: ISLAND2 0x00430e50
int FUN_00430e50(struct sUnk0042f970* a, char b, char* c)
{
	int state = 2;
	int result;

	while (a) {
		if (a->unk0x04 != 2) {
			switch (a->unk0x00) {
			case 1:
				result = FUN_0042fa50(a);
				state = MIN(state, result);
				break;
			case 3:
				FUN_00430090(a);
				break;
			case 5:
				result = FUN_0042fbb0(a);
				state = MIN(state, result);
				break;
			case 6:
				result = FUN_0042fd10(a);
				state = MIN(state, result);
				break;
			case 9:
				FUN_004305e0(a, b, c);
				break;
			case 4:
				result = FUN_004302d0(a);
				state = MIN(state, result);
				break;
			case 12:
				result = FUN_004308b0(a);
				state = MIN(state, result);
				break;
			case 7:
				FUN_00430ac0(a);
				break;
			case 8:
				result = FUN_00430d00(a);
				state = MIN(state, result);
				break;
			}
		}
		a = a->unk0x08;
	}
	return state;
}

// FUNCTION: ISLAND2 0x00430f50
void FUN_00430f50(struct sUnk0042eb90* a)
{
	int i;

	for (i = 0; i < a->unk0x1723; i++)
		FUN_00432800(a->unk0x16c0[i]);
}

// FUNCTION: ISLAND2 0x00430f90
void FUN_00430f90(struct sUnk0042eb90* a)
{
	int i;

	for (i = 0; i < a->unk0x1723; i++)
		FUN_004327b0(a->unk0x16c0[i]);
}

// FUNCTION: ISLAND2 0x00430fd0
int FUN_00430fd0(struct sUnk0042eb90* a)
{
	int i;

	a->unk0x1708 = 3;
	for (i = 0; i < a->unk0x1723; i++) {
		if (a->unk0x16c0[i]) {
			struct sUnk00431e40* brick = a->unk0x16c0[i]->unk0x00;

			while (brick) {
				if (brick->unk0x54) {
					int state = FUN_00430e50(brick->unk0x54, (a->unk0x1704->unk0x60 & 0x2000) != 0, &a->unk0x1725);

					if (a->unk0x1725)
						a->unk0x1704->unk0x60 |= 0x4000;
					a->unk0x1708 = MIN(a->unk0x1708, state);
				}
				brick = brick->unk0x48;
			}
		}
	}
	if (a->unk0x1708 == 2 && a->unk0x172c > 0.0f) {
		a->unk0x172c -= g_unk0x008a0850 * 0.03333f;
		return 3;
	}
	return a->unk0x1708;
}

// FUNCTION: ISLAND2 0x004310c0
void FUN_004310c0(struct sUnk0042eb90* a)
{
	struct sUnk00431e40* brick;

	brick = a->unk0x16c0[a->unk0x1727]->unk0x00;
	while (brick) {
		FUN_0042f9d0(&brick->unk0x54);
		brick = brick->unk0x48;
	}
	brick = a->unk0x16c0[(a->unk0x1727 + 1) % a->unk0x1723]->unk0x00;
	while (brick) {
		FUN_0042f9d0(&brick->unk0x54);
		brick = brick->unk0x48;
	}
}

// FUNCTION: ISLAND2 0x00431130
void FUN_00431130(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick = a->unk0x16c0[c]->unk0x04;

	while (brick) {
		brick->unk0xde = 1;
		FUN_0042fae0(&brick->unk0x54, 2.0f, brick, brick->unk0x58, &b->unk0042fae0);
		FUN_0042fcc0(&brick->unk0x54, 5.0f, brick, &b->unk0042fae0);
		brick = brick->unk0x4c;
	}
}

// FUNCTION: ISLAND2 0x00431190
void FUN_00431190(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	float delay = 0.0f;
	float step;

	if (b->unk0x00 > 0.0f)
		step = b->unk0x00 / a->unk0x16c0[c]->unk0x64;
	else
		step = b->unk0x04;
	brick = a->unk0x16c0[c]->unk0x04;
	while (brick) {
		brick->unk0xde = 0;
		brick->unk0xdd = 1;
		FUN_0042fa00(&brick->unk0x54, delay, brick, 1, 1);
		delay += step;
		brick = brick->unk0x4c;
	}
}

// FUNCTION: ISLAND2 0x00431220
void FUN_00431220(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	float delay = 0.0f;
	float step;

	if (b->unk0x00 > 0.0f)
		step = b->unk0x00 / a->unk0x16c0[c]->unk0x64;
	else
		step = b->unk0x04;
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xde = 1;
		brick->unk0xdd = 1;
		FUN_0042fa00(&brick->unk0x54, delay, brick, 0, 1);
		delay += step;
		brick = brick->unk0x48;
	}
}

// FUNCTION: ISLAND2 0x004312b0
void FUN_004312b0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	float delay = 0.0f;
	int next = (c + 1) % a->unk0x1723;
	float step;

	if (b->unk0x00 > 0.0f)
		step = b->unk0x00 / a->unk0x16c0[c]->unk0x64;
	else
		step = b->unk0x04;
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xde = 1;
		brick->unk0xdd = 1;
		FUN_0042fa00(&brick->unk0x54, delay, brick, 0, 1);
		delay += step;
		brick = brick->unk0x48;
	}
	brick = a->unk0x16c0[next]->unk0x04;
	while (brick) {
		brick->unk0xde = 0;
		brick->unk0xdd = 1;
		FUN_0042fa00(&brick->unk0x54, delay, brick, 1, 1);
		delay += step;
		brick = brick->unk0x4c;
	}
}

// FUNCTION: ISLAND2 0x00431390
void FUN_00431390(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	int next = (c + 1) % a->unk0x1723;
	float delay;

	PAIR_BRICKS(a, c, next);
	delay = 0.0f;
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xde = 1;
		brick->unk0xdd = 1;
		FUN_0042ffa0(&brick->unk0x54, delay, brick, &b->unk0042fae0.unk0x08);
		FUN_0042fae0(&brick->unk0x54, delay, brick, 0, &b->unk0042fae0);
		if (!brick->unk0x58)
			FUN_0042fa00(&brick->unk0x54, delay, brick, 0, 1);
		delay += 0.01f;
		brick = brick->unk0x48;
	}
	delay = 0.0f;
	brick = a->unk0x16c0[next]->unk0x04;
	while (brick) {
		brick->unk0xde = 0;
		brick->unk0xdd = 0;
		FUN_00430280(&brick->unk0x54, 0.0f, brick);
		FUN_00430590(&brick->unk0x54, delay, brick, brick->unk0x58);
		FUN_0042fcc0(&brick->unk0x54, delay, brick, &b->unk0042fae0);
		delay += 0.02f;
		brick = brick->unk0x4c;
	}
}

// FUNCTION: ISLAND2 0x004314f0
void FUN_004314f0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	int next = (c + 1) % a->unk0x1723;
	float delay;

	PAIR_BRICKS(a, c, next);
	delay = 0.0f;
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xde = 1;
		brick->unk0xdd = 1;
		FUN_004309d0(&brick->unk0x54, delay, brick, &b->unk0042fae0.unk0x2c);
		FUN_0042fae0(&brick->unk0x54, delay, brick, 0, &b->unk0042fae0);
		if (!brick->unk0x58)
			FUN_0042fa00(&brick->unk0x54, delay, brick, 0, 1);
		delay += 0.01f;
		brick = brick->unk0x48;
	}
	delay = 0.0f;
	brick = a->unk0x16c0[next]->unk0x04;
	while (brick) {
		brick->unk0xde = 0;
		brick->unk0xdd = 0;
		FUN_00430cb0(&brick->unk0x54, 0.0f, brick);
		FUN_00430590(&brick->unk0x54, delay, brick, brick->unk0x58);
		FUN_0042fcc0(&brick->unk0x54, delay, brick, &b->unk0042fae0);
		delay += 0.02f;
		brick = brick->unk0x4c;
	}
}

// FUNCTION: ISLAND2 0x00431650
void FUN_00431650(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	int next = (c + 1) % a->unk0x1723;
	float delay;

	PAIR_BRICKS(a, c, next);
	delay = 0.0f;
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xde = 1;
		brick->unk0xdd = 1;
		FUN_0042ffa0(&brick->unk0x54, delay, brick, &b->unk0042fae0.unk0x08);
		FUN_0042fae0(&brick->unk0x54, delay, brick, 0, &b->unk0042fae0);
		delay += 0.01f;
		brick = brick->unk0x48;
	}
	delay = 0.0f;
	brick = a->unk0x16c0[next]->unk0x04;
	while (brick) {
		brick->unk0xde = 0;
		brick->unk0xdd = 0;
		FUN_00430280(&brick->unk0x54, 0.0f, brick);
		FUN_00430590(&brick->unk0x54, delay, brick, brick->unk0x58);
		FUN_0042fcc0(&brick->unk0x54, delay, brick, &b->unk0042fae0);
		delay += 0.02f;
		brick = brick->unk0x4c;
	}
}

// FUNCTION: ISLAND2 0x004317a0
void FUN_004317a0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	int next = (c + 1) % a->unk0x1723;

	PAIR_BRICKS(a, c, next);
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xde = 1;
		brick->unk0xdd = 1;
		FUN_0042ffa0(&brick->unk0x54, 0.0f, brick, &b->unk0042fae0.unk0x08);
		FUN_0042fae0(&brick->unk0x54, 0.0f, brick, 0, &b->unk0042fae0);
		brick = brick->unk0x48;
	}
	brick = a->unk0x16c0[next]->unk0x04;
	while (brick) {
		brick->unk0xde = 0;
		brick->unk0xdd = 0;
		FUN_00430280(&brick->unk0x54, 0.0f, brick);
		FUN_00430590(&brick->unk0x54, 0.0f, brick, brick->unk0x58);
		FUN_0042fcc0(&brick->unk0x54, 0.0f, brick, &b->unk0042fae0);
		brick = brick->unk0x4c;
	}
}

// Unproven: the parentheses in the sum for delay.
// FUNCTION: ISLAND2 0x004318b0
void FUN_004318b0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	float step;
	float delay;

	if (b->unk0x00 > 0.0f)
		step = b->unk0x00 / a->unk0x16c0[c]->unk0x68;
	else
		step = b->unk0x04;
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xdd = 1;
		brick->unk0xde = 1;
		delay = (FUN_004209ae(step) + ((a->unk0x16c0[c]->unk0x68 - brick->unk0xf0) * step));
		RESET_BRICK(brick);
		FUN_0042ffa0(&brick->unk0x54, delay, brick, &b->unk004318b0.unk0x08);
		FUN_00430840(&brick->unk0x54, delay, brick, &b->unk004318b0.unk0x2c, b->unk004318b0.unk0x38);
		brick = brick->unk0x48;
	}
	a->unk0x1700 = g_unk0x05d49fb8;
	FUN_0042a0b0(a->unk0x1700);
	FUN_00429ff0(a->unk0x1700, &a->unk0x1704->unk0x0c.x);
}

// FUNCTION: ISLAND2 0x00431a00
void FUN_00431a00(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick = a->unk0x16c0[c]->unk0x04;

	while (brick) {
		brick->unk0xde = 1;
		brick->unk0xdd = 1;
		brick = brick->unk0x4c;
	}
}

// Unproven: the parentheses in the sum for delay.
// FUNCTION: ISLAND2 0x00431a30
void FUN_00431a30(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	float step;
	float delay;

	if (b->unk0x00 > 0.0f)
		step = b->unk0x00 / a->unk0x16c0[c]->unk0x68;
	else
		step = b->unk0x04;
	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xdd = 1;
		brick->unk0xde = 1;
		delay = FUN_004209ae(step) + ((a->unk0x16c0[c]->unk0x68 - brick->unk0xf0) * step);
		RESET_BRICK(brick);
		FUN_0042ffa0(&brick->unk0x54, delay, brick, &b->unk0042fae0.unk0x08);
		FUN_004309d0(&brick->unk0x54, delay, brick, &b->unk0042fae0.unk0x2c);
		FUN_00430840(&brick->unk0x54, delay, brick, &b->unk0042fae0.unk0x50, 40000.0f);
		brick = brick->unk0x48;
	}
	a->unk0x1700 = g_unk0x05d49fb8;
	FUN_0042a0b0(a->unk0x1700);
	FUN_00429ff0(a->unk0x1700, &a->unk0x1704->unk0x0c.x);
}

// FUNCTION: ISLAND2 0x00431ba0
void FUN_00431ba0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	struct sUnk0042fae0 data;
	float step;
	float delay;

	brick = a->unk0x16c0[c]->unk0x00;
	while (brick) {
		brick->unk0xdd = 1;
		brick->unk0xde = 1;
		brick->unk0x160.y += b->unk00431ba0.unk0x10;
		brick->unk0xdc = 1;
		FUN_00432000(brick);
		brick = brick->unk0x48;
	}
	if (b->unk0x00 > 0.0f)
		delay = step = b->unk0x00 / a->unk0x16c0[c]->unk0x64;
	else
		delay = step = b->unk0x04;
	brick = a->unk0x16c0[c]->unk0x04;
	while (brick) {
		data.unk0x00 = FUN_004209ae(b->unk00431ba0.unk0x0c) + b->unk00431ba0.unk0x08;
		FUN_0042fcc0(&brick->unk0x54, delay, brick, &data);
		delay += step;
		brick = brick->unk0x4c;
	}
	switch (++g_unk0x05d290e0 % 4) {
	case 0:
		a->unk0x1700 = g_unk0x05d49fa8;
		break;
	case 1:
		a->unk0x1700 = g_unk0x05d49fb0;
		break;
	case 2:
		a->unk0x1700 = g_unk0x05d49fb4;
		break;
	default:
		a->unk0x1700 = g_unk0x05d49fac;
		break;
	}
	FUN_00429ff0(a->unk0x1700, &a->unk0x1704->unk0x0c.x);
}

// FUNCTION: ISLAND2 0x00431ce0
void FUN_00431ce0(struct sUnk0042eb90* a, struct sUnk0042ca50* b, int c)
{
	struct sUnk00431e40* brick;
	struct sUnk0042fae0 data;
	float step;
	float delay;
	int number;

	data.unk0x00 = b->unk00431ba0.unk0x10;
	data.unk0x04 = b->unk00431ba0.unk0x10 + 0.1f;
	if (b->unk00431ba0.unk0x18 < 0)
		b->unk00431ba0.unk0x18 = a->unk0x16c0[c]->unk0x64;
	if (b->unk0x00 > 0.0f)
		step = b->unk0x00 / (b->unk00431ba0.unk0x18 - b->unk00431ba0.unk0x14);
	else
		step = b->unk0x04;
	delay = step;
	number = 0;
	brick = a->unk0x16c0[c]->unk0x04;
	while (brick) {
		brick->unk0xdd = 1;
		if (number < b->unk00431ba0.unk0x14) {
			brick->unk0xde = 1;
			brick->unk0x160.z = 0;
			brick->unk0x160.y = 0;
			brick->unk0x160.x = 0;
		}
		else if (number < b->unk00431ba0.unk0x18) {
			brick->unk0xde = 1;
			data.unk0x00 = FUN_004209ae(b->unk00431ba0.unk0x0c) + b->unk00431ba0.unk0x08;
			FUN_0042fcc0(&brick->unk0x54, delay, brick, &data);
			delay += step;
			brick->unk0x160.z = 0;
			brick->unk0x160.x = 0;
			brick->unk0x160.y = data.unk0x04;
			brick->unk0xdc = 1;
			FUN_00432000(brick);
		}
		else
			brick->unk0xde = 0;
		brick = brick->unk0x4c;
		number++;
	}
	a->unk0x1700 = g_unk0x05d49dfc;
	FUN_00429ff0(a->unk0x1700, &a->unk0x1704->unk0x0c.x);
}
