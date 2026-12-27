#ifndef CAMERA_Z18MMP_H
#define CAMERA_Z18MMP_H

#include "unk00401a20.h"

struct sUnk0065c7b0 {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// GLOBAL: ISLAND2 0x008f6658
extern struct sUnk0041af55 g_unk0x008f6658;

int FUN_0065c7b0(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0065c7ca(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0065c7e4(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0065c9d9(struct sUnk0041abfe* a, void** b);
int FUN_0065c9fe(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0065ca37(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0065cb67(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
