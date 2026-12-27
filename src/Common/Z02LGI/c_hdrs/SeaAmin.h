#ifndef Z02LGI_SEAAMIN_H
#define Z02LGI_SEAAMIN_H

#include "unk00401a20.h"

struct sUnk00456ffe {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	float unk0x18;
	float unk0x1c;
	float unk0x20;
};

// GLOBAL: ISLAND2 0x008a9190
extern struct sUnk0041af55 g_unk0x008a9190;

int FUN_00456fc0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_00456fda(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_00456ff4();
int FUN_00456ffe(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_00457114(struct sUnk0041abfe* a, void** b);
int FUN_00457139(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_00457172(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_00457258(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
