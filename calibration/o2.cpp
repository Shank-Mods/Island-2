// Calibration of the optimised group: ms\Graphics, ms\GSMS, ms\FX_Bricks, ms\FX_Particles (parts of each).

#include <string.h>

// GLOBAL: ISLAND2 0x00976310
extern int g_unk0x00976310;
// GLOBAL: ISLAND2 0x0097606c
extern int g_unk0x0097606c;
void FUN_0040a510();
void FUN_00408100();
void FUN_004258d0(struct unk* a, int b, int c, int d);

// ms\Graphics
// FUNCTION: ISLAND2 0x00405c20
void FUN_00405c20()
{
	if (g_unk0x00976310) {
		FUN_0040a510();
		g_unk0x0097606c = 1;
	}
	FUN_00408100();
}

// ms\GSMS
struct item { int unk0x00, unk0x04, unk0x08, unk0x0c; };
struct unk { int unk0x00; int unk0x04; int unk0x08; struct item* unk0x0c; };

// FUNCTION: ISLAND2 0x004258d0
void FUN_004258d0(struct unk* a, int b, int c, int d)
{
	a->unk0x0c[d].unk0x08 = b;
	a->unk0x0c[d].unk0x04 = c;
	a->unk0x0c[d].unk0x00 = 1;
	a->unk0x0c[d].unk0x0c = 0;
}

struct node { int unk0x00; int unk0x04; struct node* unk0x08; struct node* unk0x0c; char unk0x10[0x30]; };
// GLOBAL: ISLAND2 0x05d090c0
extern struct node* g_unk0x05d090c0;
// GLOBAL: ISLAND2 0x05d290cc
extern int g_unk0x05d290cc;

// FUNCTION: ISLAND2 0x0042f9b0
void FUN_0042f9b0(struct node* a)
{
	a->unk0x0c = g_unk0x05d090c0;
	g_unk0x05d090c0 = a;
	g_unk0x05d290cc--;
}

// FUNCTION: ISLAND2 0x0042f9d0
void FUN_0042f9d0(struct node** a)
{
	while (*a) {
		struct node* n = *a;
		*a = n->unk0x08;
		FUN_0042f9b0(n);
	}
	*a = 0;
}

// ms\FX_Particles
struct cUnk436f50 { char unk0x00[0x620]; void FUN_00436f50(); };
struct cUnk434360 {
	int unk0x00;
	struct cUnk436f50* unk0x04;
	void FUN_00434360();
	void FUN_004346b0(int a);
};

// FUNCTION: ISLAND2 0x00434360
void cUnk434360::FUN_00434360()
{
	for (int i = 0; i < 150; i++)
		unk0x04[i].FUN_00436f50();
}

// FUNCTION: ISLAND2 0x004346b0
void cUnk434360::FUN_004346b0(int a)
{
	unk0x04[a].FUN_00436f50();
}

// FUNCTION: ISLAND2 0x0042f970
struct node* FUN_0042f970()
{
	struct node* n = g_unk0x05d090c0;
	if (n)
		g_unk0x05d090c0 = n->unk0x0c;
	g_unk0x05d290cc++;
	if (n) {
		struct node* next = n->unk0x0c;
		memset(n, 0, sizeof(*n));
		n->unk0x0c = next;
	}
	return n;
}

struct particle { unsigned char unk0x00, unk0x01, unk0x02, unk0x03; struct particle* unk0x04; char unk0x08[0x60c]; char unk0x614; };
struct cUnk433ea0 { int unk0x00, unk0x04, unk0x08; struct particle* unk0x0c; void FUN_00433ea0(); };

// FUNCTION: ISLAND2 0x00433ea0
void cUnk433ea0::FUN_00433ea0()
{
	if (unk0x0c) {
		unk0x0c->unk0x614 = 1;
		unk0x0c->unk0x02 = 0;
		unk0x0c = unk0x0c->unk0x04;
	}
}
