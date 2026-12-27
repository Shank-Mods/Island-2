#ifndef PEPWAB_Z05WAB_H
#define PEPWAB_Z05WAB_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk005c681d {
	unsigned char unk0x00; // the animation
	unsigned char unk0x01;
	unsigned char unk0x02;
	unsigned char unk0x03;
};

struct sUnk005c6490 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct sUnk005c681d unk0x15;
};

// GLOBAL: ISLAND2 0x008dd560
extern struct sUnk0041af55 g_unk0x008dd560;
// GLOBAL: ISLAND2 0x008dd578
extern int g_unk0x008dd578;

int FUN_005c6490(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_005c67c7(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_005c67e1(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_005c681d(struct sUnk0041abfe* a, void** b);
int FUN_005c6842(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_005c687b(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_005c6954(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
