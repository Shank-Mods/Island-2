#ifndef MAP_Z04IFC_H
#define MAP_Z04IFC_H

#include "SDText.h"
#include "SGPauseM.h"
#include "unk00401a20.h"
#include "unk00412d60.h"
#include "vector.h"

struct sUnk0073caf4 {
	int unk0x00; // the page of the menu
	char unk0x04[12]; // the name of its text. 8 are used; the size is that of the locals of FUN_0073dd76
};

// A place on the map. The chosen one moves up and down.
struct sUnk0073c872 {
	struct sUnk0041abfe unk0x00;
	float unk0x14;
	int unk0x18;
	char unk0x1c[8];
	float unk0x24;
};

// Moves the camera and opens the menu.
struct sUnk0073cbd3 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18; // what it does
	int unk0x1c; // frames
};

// This behaviour saves nothing.
struct sUnk0073d7fb {
	struct sUnk0041abfe unk0x00;
	struct {
	} unk0x14;
	struct {
	} unk0x15;
};

// Opens and closes.
struct sUnk0073d991 {
	struct sUnk0041abfe unk0x00;
	int unk0x14;
	int unk0x18; // what it does: 0 closed, 1 opens, 2 open, 3 closes
	float unk0x1c; // the angle in degrees
};

// The pages of the menu.
// GLOBAL: ISLAND2 0x00910250
extern struct sUnk00971600 g_unk0x00910250[4];
// GLOBAL: ISLAND2 0x00910380
extern struct sUnk00971600 g_unk0x00910380[3];
// GLOBAL: ISLAND2 0x00910468
extern struct sUnk00971600 g_unk0x00910468[4];
// GLOBAL: ISLAND2 0x00910598
extern struct sUnk00971600 g_unk0x00910598[3];
// GLOBAL: ISLAND2 0x00910680
extern struct sUnk00971600 g_unk0x00910680[4];
// GLOBAL: ISLAND2 0x009107b0
extern struct sUnk00971600 g_unk0x009107b0[3];
// GLOBAL: ISLAND2 0x00910898
extern struct sUnk00971600 g_unk0x00910898[4];
// GLOBAL: ISLAND2 0x009109c8
extern struct sUnk00971600 g_unk0x009109c8[3];
// GLOBAL: ISLAND2 0x00910ab0
extern struct sUnk00971600 g_unk0x00910ab0[3];
// GLOBAL: ISLAND2 0x00910b98
extern struct sUnk00971600 g_unk0x00910b98[4];
// GLOBAL: ISLAND2 0x00910cc8
extern struct sUnk00971600 g_unk0x00910cc8[3];
// GLOBAL: ISLAND2 0x00910db0
extern struct sUnk00971600 g_unk0x00910db0[4];
// GLOBAL: ISLAND2 0x00910ee0
extern struct sUnk00971600 g_unk0x00910ee0[3];
// GLOBAL: ISLAND2 0x00910fc8
extern struct sUnk00971600 g_unk0x00910fc8[3];
// GLOBAL: ISLAND2 0x009110b0
extern struct sUnk00971600 g_unk0x009110b0[4];
// GLOBAL: ISLAND2 0x009111e0
extern struct sUnk00971600 g_unk0x009111e0[4];
// GLOBAL: ISLAND2 0x00911310
extern struct sUnk00971600 g_unk0x00911310[3];
// GLOBAL: ISLAND2 0x009113f8
extern struct sUnk00971600 g_unk0x009113f8[3];
// GLOBAL: ISLAND2 0x009114e0
extern struct sUnk00971600 g_unk0x009114e0[3];
// GLOBAL: ISLAND2 0x009115c8
extern struct sUnk00971600 g_unk0x009115c8[3];
// GLOBAL: ISLAND2 0x009116b0
extern struct sUnk00971600 g_unk0x009116b0[3];
// GLOBAL: ISLAND2 0x00911798
extern struct sUnk00971600 g_unk0x00911798[3];
// GLOBAL: ISLAND2 0x00911880
extern struct sUnk00971600 g_unk0x00911880[3];
// GLOBAL: ISLAND2 0x00911968
extern struct sUnk00971600 g_unk0x00911968[3];
// GLOBAL: ISLAND2 0x00911a50
extern struct sUnk00971600 g_unk0x00911a50[3];
// GLOBAL: ISLAND2 0x00911b38
extern struct sUnk00971600 g_unk0x00911b38[3];
// GLOBAL: ISLAND2 0x00911c20
extern struct sUnk00971600 g_unk0x00911c20[3];
// GLOBAL: ISLAND2 0x00911d08
extern struct sUnk00971600 g_unk0x00911d08[3];
// GLOBAL: ISLAND2 0x00911df0
extern struct sUnk00971600 g_unk0x00911df0[3];
// GLOBAL: ISLAND2 0x00911ed8
extern struct sUnk00971600 g_unk0x00911ed8[3];
// GLOBAL: ISLAND2 0x00911fc0
extern struct sUnk00971600 g_unk0x00911fc0[3];
// GLOBAL: ISLAND2 0x009120a8
extern struct sUnk00971600 g_unk0x009120a8[3];
// GLOBAL: ISLAND2 0x00912190
extern struct sUnk00971600 g_unk0x00912190[3];
// GLOBAL: ISLAND2 0x00912278
extern struct sUnk00971600 g_unk0x00912278[3];
// GLOBAL: ISLAND2 0x00912360
extern struct sUnk00971600 g_unk0x00912360[3];
// GLOBAL: ISLAND2 0x00912448
extern struct sUnk00971600 g_unk0x00912448[3];
// GLOBAL: ISLAND2 0x00912530
extern struct sUnk00971600 g_unk0x00912530[3];
// GLOBAL: ISLAND2 0x00912618
extern struct sUnk00971600 g_unk0x00912618[3];
// GLOBAL: ISLAND2 0x00912700
extern struct sUnk00971600 g_unk0x00912700[3];
// GLOBAL: ISLAND2 0x009127e8
extern struct sUnk00971600 g_unk0x009127e8[3];
// GLOBAL: ISLAND2 0x009128d0
extern struct sUnk00971600 g_unk0x009128d0[3];
// GLOBAL: ISLAND2 0x009129b8
extern struct sUnk00971600 g_unk0x009129b8[3];
// GLOBAL: ISLAND2 0x00912aa0
extern struct sUnk00971600 g_unk0x00912aa0[3];
// GLOBAL: ISLAND2 0x00912b88
extern struct sUnk00971600 g_unk0x00912b88[3];
// GLOBAL: ISLAND2 0x00912c70
extern struct sUnk00971600 g_unk0x00912c70[3];
// GLOBAL: ISLAND2 0x00912d58
extern struct sUnk00971600 g_unk0x00912d58[3];
// GLOBAL: ISLAND2 0x00912e40
extern struct sUnk009741f8 g_unk0x00912e40[46];
// GLOBAL: ISLAND2 0x009131d8
extern struct sUnk0041af55 g_unk0x009131d8;
// GLOBAL: ISLAND2 0x009131f0
extern struct sUnk0041af55 g_unk0x009131f0;
// GLOBAL: ISLAND2 0x00913208
extern struct sUnk0041af55 g_unk0x00913208;
// GLOBAL: ISLAND2 0x00913220
extern struct sUnk0041af55 g_unk0x00913220;
// The menu.
// GLOBAL: ISLAND2 0x05d50844
extern struct sUnk0086ce26* g_unk0x05d50844;
// GLOBAL: ISLAND2 0x05d50848
extern int g_unk0x05d50848;
// GLOBAL: ISLAND2 0x05d5084c
extern struct sUnk00421226* g_unk0x05d5084c;
// GLOBAL: ISLAND2 0x05d50850
extern int g_unk0x05d50850;
// Whether the menu is shown.
// GLOBAL: ISLAND2 0x05d50854
extern int g_unk0x05d50854;
// GLOBAL: ISLAND2 0x05d50858
extern int g_unk0x05d50858;
// GLOBAL: ISLAND2 0x05d5085c
extern int g_unk0x05d5085c;
// GLOBAL: ISLAND2 0x05d50860
extern int g_unk0x05d50860;

int FUN_0073c6e2(int a);
void FUN_0073c858();
int FUN_0073c872(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0073ca1f(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0073ca39(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0073ca96(struct sUnk0041abfe* a, void** b);
int FUN_0073cabb(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0073caf4(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0073cba3(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0073cbd3(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0073cefd(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0073d288(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0073d339(struct sUnk0041abfe* a, void** b);
int FUN_0073d35e(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0073d397(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0073d7cb(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0073d7fb(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0073d833(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0073d84d(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0073d889(struct sUnk0041abfe* a, void** b);
int FUN_0073d8ae(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0073d8e7(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0073d961(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0073d991(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct sUnk0044406e* c, int d);
int FUN_0073daea(struct sUnk00401b8e* a, struct sUnk0041abfe* b);
int FUN_0073db04(struct sUnk00401b8e* a, struct sUnk0041abfe* b, struct Matrix4* c, struct sUnk00424c9c* d);
int FUN_0073db40(struct sUnk0041abfe* a, void** b);
int FUN_0073db65(struct sUnk0041abfe* a, void* b);
struct sUnk0041abfe* FUN_0073db9e(struct sUnk00401b8e* a, void* b, struct sUnk0041abfe* c, int d, unsigned short e, unsigned short f);
int FUN_0073dc2c(struct sUnk00401b8e* a, struct sUnk0041abfe* b);

#endif
