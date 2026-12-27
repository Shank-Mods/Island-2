#include <math.h>
#include <stdio.h>
#include <string.h>

#include "Lights.h"
#include "Material2.h"
#include "PCDBG_File.h"
#include "SDGLIB_Interface.h"
#include "SDMem2.h"
#include "SDMode.h"
#include "TextureManager.h"
#include "unk0040ebc0.h"
#include "unk00421f40.h"
#include "unk00881810.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\Graphics\\c_src\\Lights.cpp"

int g_unk0x05d51bbc;
int g_unk0x05d51bc0;
int g_unk0x05d51bc4;
class cUnk865de0** g_unk0x05d51bc8;

// FUNCTION: ISLAND2 0x00865de0
cUnk865de0::cUnk865de0()
{
	unk0x00 = 0;
	unk0x1c = 0;
	unk0x08 = 0;
}

// FUNCTION: ISLAND2 0x00865df0
cUnk865de0::~cUnk865de0()
{
	FUN_0041c050(unk0x08);
}

// FUNCTION: ISLAND2 0x00865e00
void FUN_00865e00()
{
	FILE* fp = fopen("c:\\falloff.c", "wt");
	int i;
	double y;
	double x;
	float f;

	fprintf(fp, "float SpecHighlight[256]={\n");
	for (i = 0; i < 256; i++) {
		y = 256 - i;
		x = 1.0 - log(y) / log(256.0);
		f = (float) (i * (1.0 / 255.0));

		fprintf(fp, "\t%6.9f,\t\t%6d\t%6.6f\n", x * x, *(int*) &f >> 15 & 0xff, f);
	}
	fprintf(fp, "};\n");
	fclose(fp);
}

// Unproven: the order in which the colour is copied, the opacity first.
// FUNCTION: ISLAND2 0x00865ed0
void cUnk865de0::FUN_00865ed0(int a, D3DCOLORVALUE* b)
{
	D3DCOLORVALUE color;
	D3DLIGHT7 light;

	FUN_0040a8f0(g_unk0x00976078->GetLight(a, &light));
	color.a = b->a;
	color.r = b->r;
	color.g = b->g;
	color.b = b->b;
	light.dcvAmbient = color;
	FUN_0040a8f0(g_unk0x00976078->SetLight(a, &light));
}

// Unproven: the order in which the colour is copied, the opacity first.
// FUNCTION: ISLAND2 0x00865f50
void cUnk865de0::FUN_00865f50(int a, D3DCOLORVALUE* b)
{
	D3DCOLORVALUE color;
	D3DLIGHT7 light;

	FUN_0040a8f0(g_unk0x00976078->GetLight(a, &light));
	color.a = b->a;
	color.r = b->r;
	color.g = b->g;
	color.b = b->b;
	light.dcvDiffuse = color;
	FUN_0040a8f0(g_unk0x00976078->SetLight(a, &light));
}

// Unproven: the order in which the colour is copied, the opacity first.
// FUNCTION: ISLAND2 0x00865fd0
void cUnk865de0::FUN_00865fd0(int a, D3DCOLORVALUE* b)
{
	D3DCOLORVALUE color;
	D3DLIGHT7 light;

	FUN_0040a8f0(g_unk0x00976078->GetLight(a, &light));
	color.a = b->a;
	color.r = b->r;
	color.g = b->g;
	color.b = b->b;
	light.dcvSpecular = color;
	FUN_0040a8f0(g_unk0x00976078->SetLight(a, &light));
}

// FUNCTION: ISLAND2 0x00866050
void cUnk865de0::FUN_00866050(int a, float b)
{
	D3DLIGHT7 light;

	FUN_0040a8f0(g_unk0x00976078->GetLight(a, &light));
	light.dvAttenuation0 = b;
	FUN_0040a8f0(g_unk0x00976078->SetLight(a, &light));
}

// FUNCTION: ISLAND2 0x008660a0
void cUnk865de0::FUN_008660a0(int a, struct Vector3* b)
{
	D3DLIGHT7 light;

	if (!unk0x00)
		return;
	FUN_0040a8f0(g_unk0x00976078->GetLight(a, &light));
	light.dvPosition.x = b->x;
	light.dvPosition.y = b->y;
	light.dvPosition.z = b->z;
	light.dcvDiffuse.r = 1.0f;
	light.dcvDiffuse.g = 1.0f;
	light.dcvDiffuse.b = 1.0f;
	light.dcvDiffuse.a = 1.0f;
	light.dcvSpecular.r = 1.0f;
	light.dcvSpecular.g = 1.0f;
	light.dcvSpecular.b = 1.0f;
	light.dcvSpecular.a = 1.0f;
	light.dvAttenuation0 = 0.9f;
	FUN_0040a8f0(g_unk0x00976078->SetLight(a, &light));
}

// FUNCTION: ISLAND2 0x00866150
void cUnk865de0::FUN_00866150()
{
	D3DCOLORVALUE color = {255.0f, 255.0f, 255.0f, 0.0f};
	struct Vector3 position = {100.0f, 80.0f, 60.0f};
	struct Vector3 direction = {0.4f, 0.7f, 0.4f};
	D3DCOLORVALUE ambient = {48.0f, 48.0f, 48.0f, 0.0f};
	D3DCOLORVALUE black = {0.0f, 0.0f, 0.0f, 0.0f};
	struct Vector3 position2 = {0.0f, 0.0f, 0.0f};
	struct Vector3 direction2 = {0.0f, 0.0f, 0.0f};
	D3DLIGHT7 light;

	unk0x08 = (struct sUnk00866150*) FUN_0041c028(2 * sizeof(struct sUnk00866150), 1, FILE_NAME, 123);
	unk0x08[0].unk0x00 = 1;
	unk0x08[0].unk0x5c = 1.0f;
	unk0x08[0].unk0x4c = color;
	FUN_0040fd40(&direction);
	unk0x08[0].unk0x10 = direction;
	unk0x08[0].unk0x1c = unk0x08[0].unk0x10;
	unk0x08[0].unk0x04 = position;
	unk0x08[0].unk0x28 = unk0x08[0].unk0x04;
	light.dcvDiffuse = unk0x08[0].unk0x4c;
	light.dcvSpecular = black;
	light.dcvAmbient = unk0x08[1].unk0x4c;
	light.dvPosition = *(D3DVECTOR*) &unk0x08[0].unk0x04;
	light.dvDirection = *(D3DVECTOR*) &unk0x08[0].unk0x10;
	light.dvAttenuation0 = 0.5f;
	light.dvRange = 20.0f;
	light.dvFalloff = 1.0f;
	FUN_0040a8f0(g_unk0x00976078->SetLight(0, &light));
	unk0x08[1].unk0x00 = 0;
	unk0x08[1].unk0x5c = 1.0f;
	unk0x08[1].unk0x4c = ambient;
	unk0x08[1].unk0x10 = direction2;
	unk0x08[1].unk0x04 = position2;
}

// FUNCTION: ISLAND2 0x00866440
void cUnk865de0::FUN_00866440(int a, struct sUnk00866440* b)
{
	D3DCOLORVALUE ambient = {0.0f, 0.0f, 0.0f, 0.0f};
	struct Vector3 up = {0.0f, 1.0f, 0.0f};
	int i;

	if (b[a - 1].unk0x00 > 2 || b[a - 1].unk0x00 < 0)
		a--;
	unk0x08 = (struct sUnk00866150*) FUN_0041c028((a + 1) * sizeof(struct sUnk00866150), 1, FILE_NAME, 159);
	for (i = 0; i < a; i++) {
		unk0x08[i].unk0x5c = 1.0f;
		switch (b[i].unk0x00) {
		case 2:
			unk0x08[i].unk0x00 = 1;
			unk0x08[i].unk0x4c = b[i].unk0x38;
			break;
		case 0:
			unk0x08[i].unk0x00 = 2;
			unk0x08[i].unk0x4c = b[i].unk0x38;
			break;
		case 1:
			unk0x08[i].unk0x00 = 2;
			unk0x08[i].unk0x4c = b[i].unk0x38;
			break;
		}
		if (ambient.r < b[i].unk0x28.r)
			ambient.r = b[i].unk0x28.r;
		if (ambient.g < b[i].unk0x28.g)
			ambient.g = b[i].unk0x28.g;
		if (ambient.b < b[i].unk0x28.b)
			ambient.b = b[i].unk0x28.b;
		unk0x08[i].unk0x04.x = b[i].unk0x10.x;
		unk0x08[i].unk0x04.y = b[i].unk0x10.y;
		unk0x08[i].unk0x04.z = b[i].unk0x10.z;
		unk0x08[i].unk0x10.x = b[i].unk0x1c.x;
		unk0x08[i].unk0x10.y = b[i].unk0x1c.y;
		unk0x08[i].unk0x10.z = b[i].unk0x1c.z;
		if (b[i].unk0x00 == 2 && unk0x08[i].unk0x10.y < 0.0f)
			unk0x08[i].unk0x10.y = -unk0x08[i].unk0x10.y;
		unk0x08[i].unk0x28 = unk0x08[i].unk0x04;
		unk0x08[i].unk0x1c = unk0x08[i].unk0x10;
		unk0x08[i].unk0x34 = up;
		unk0x08[i].unk0x40 = unk0x08[i].unk0x34;
		unk0x08[i].unk0x60 = 60.0f;
	}
	unk0x08[a].unk0x00 = 0;
	unk0x08[a].unk0x4c = ambient;
	unk0x00 = a + 1;
}

// FUNCTION: ISLAND2 0x008666a0
void cUnk865de0::FUN_008666a0(int a)
{
	unk0x1c = a;
}

// Turns floats into integers with inline assembly.
// STUB: ISLAND2 0x008666b0
void cUnk865de0::FUN_008666b0(D3DVERTEX* a, struct Vector3* b)
{
}

// Turns floats into integers with inline assembly.
// STUB: ISLAND2 0x008668a0
void cUnk865de0::FUN_008668a0(struct sUnk00863440* a, struct Vector3* b)
{
}

// Turns floats into integers with inline assembly.
// STUB: ISLAND2 0x008669f0
void cUnk865de0::FUN_008669f0(struct sUnk008669f0* a, struct Vector3* b)
{
}

// FUNCTION: ISLAND2 0x00866c00
void cUnk865de0::FUN_00866c00(struct Matrix4* a)
{
	struct Vector3 zero = {0.0f, 0.0f, 0.0f};
	struct Vector3 v;
	struct Vector3 end;
	int i;

	for (i = 0; i < unk0x00; i++) {
		struct sUnk00866150* light = &unk0x08[i];

		if (light->unk0x00 == 1) {
			v = light->unk0x10;
			FUN_00422cc5(&light->unk0x1c, &v, a);
			light->unk0x1c.x *= -1.0f;
			light->unk0x1c.y *= -1.0f;
			light->unk0x1c.z *= -1.0f;
			FUN_00881810(&light->unk0x1c);
			if (g_unk0x05d51bc0) {
				end.x = light->unk0x1c.x * -20.0f;
				end.y = light->unk0x1c.y * -20.0f;
				end.z = light->unk0x1c.z * -20.0f;
				FUN_00861b70(&zero, &end, 0xffffffff, 0xffffffff);
			}
			v.x = g_unk0x00979458.x - a->x;
			v.y = g_unk0x00979458.y - a->y;
			v.z = g_unk0x00979458.z - a->z;
			FUN_00881810(&v);
			light->unk0x34.x = v.x + light->unk0x10.x;
			light->unk0x34.y = v.y + light->unk0x10.y;
			light->unk0x34.z = v.z + light->unk0x10.z;
			FUN_00881810(&light->unk0x34);
			FUN_00422cc5(&light->unk0x40, &light->unk0x34, a);
			if (g_unk0x05d51bc0) {
				end.x = light->unk0x40.x * -20.0f;
				end.y = light->unk0x40.y * -20.0f;
				end.z = light->unk0x40.z * -20.0f;
				FUN_00861b70(&zero, &end, 0xffffff00, 0xffffff00);
			}
		}
		else if (light->unk0x00 == 2) {
			v = light->unk0x04;
			FUN_00422c22(&light->unk0x28, &v, a);
		}
	}
}

// Turns floats into integers with inline assembly.
// STUB: ISLAND2 0x00866df0
void cUnk865de0::FUN_00866df0(int a, struct sUnk00863440* b, struct Vector3* c)
{
}

// Turns floats into integers with inline assembly.
// STUB: ISLAND2 0x00866f60
void cUnk865de0::FUN_00866f60(int a, struct sUnk00863440* b, struct Vector3* c)
{
}

// Turns floats into integers with inline assembly.
// STUB: ISLAND2 0x00867200
void cUnk865de0::FUN_00867200(int a, struct sUnk008669f0* b, struct Vector3* c)
{
}

// Turns floats into integers with inline assembly.
// STUB: ISLAND2 0x00867440
void cUnk865de0::FUN_00867440(int a, struct sUnk008669f0* b, struct Vector3* c)
{
}

// FUNCTION: ISLAND2 0x00867680
void FUN_00867680(int a, int b)
{
	if (g_unk0x05d51bc8 && g_unk0x05d51bc8[a])
		g_unk0x05d51bc8[a]->FUN_008666a0(b);
}

// FUNCTION: ISLAND2 0x008676a0
int FUN_008676a0(int a)
{
	if (!g_unk0x05d51bc8)
		return 0;
	return g_unk0x05d51bc8[a]->unk0x1c;
}

// FUNCTION: ISLAND2 0x008676c0
void FUN_008676c0(int a, int b, struct Vector3* c)
{
	if (g_unk0x05d51bc8[a])
		g_unk0x05d51bc8[a]->FUN_008660a0(b, c);
}

// FUNCTION: ISLAND2 0x008676f0
int FUN_008676f0(char* name)
{
	FILE* fp = FUN_0041db33(name, "rb", FILE_NAME, 756);
	int count;

	if (!g_unk0x05d51bc8) {
		g_unk0x05d51bc8 = (class cUnk865de0**) FUN_0041c028(sizeof(class cUnk865de0*), 1, FILE_NAME, 762);
	}
	else {
		class cUnk865de0** list = (class cUnk865de0**) FUN_0041c028((g_unk0x05d51bc4 + 1) * sizeof(class cUnk865de0*), 1, FILE_NAME, 764);

		memcpy(list, g_unk0x05d51bc8, g_unk0x05d51bc4 * sizeof(class cUnk865de0*));
		FUN_0041c050(g_unk0x05d51bc8);
		g_unk0x05d51bc8 = list;
	}
	if (!fp) {
		g_unk0x05d51bc8[g_unk0x05d51bc4] = new (FILE_NAME, 771) cUnk865de0();
		g_unk0x05d51bc8[g_unk0x05d51bc4]->FUN_00866150();
		g_unk0x05d51bc8[g_unk0x05d51bc4]->FUN_008666a0(0);
		return g_unk0x05d51bc4++;
	}
	g_unk0x05d51bc8[g_unk0x05d51bc4] = new (FILE_NAME, 776) cUnk865de0();
	FUN_0041d640(&count, 1, 4, fp);
	FUN_0041d640(&count, 1, 4, fp);
	if (count) {
		struct sUnk00866440* lights = (struct sUnk00866440*) FUN_0041c028(count * sizeof(struct sUnk00866440), 1, FILE_NAME, 780);

		FUN_0041d640(lights, count, sizeof(struct sUnk00866440), fp);
		g_unk0x05d51bc8[g_unk0x05d51bc4]->FUN_00866440(count, lights);
		g_unk0x05d51bc8[g_unk0x05d51bc4]->FUN_008666a0(0);
		FUN_0041c050(lights);
	}
	else {
		g_unk0x05d51bc8[g_unk0x05d51bc4]->FUN_00866150();
		g_unk0x05d51bc8[g_unk0x05d51bc4]->FUN_008666a0(0);
	}
	FUN_0041dbd9(fp, FILE_NAME, 798);
	return g_unk0x05d51bc4++;
}
