#ifndef SDPAD_H
#define SDPAD_H

struct sUnk0041f9c9 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

void FUN_0041f24d(int a);
void FUN_0041f3cd();
int FUN_0041f6e1();
int FUN_0041f9c9(int a, struct sUnk0041f9c9* b);
void FUN_0042002b(int a);
char* FUN_004205c1(int a);
// A key of the controls.
struct sUnk0089e190 {
	char unk0x00[32];
	int unk0x20;
	int unk0x24;
	int unk0x28;
	char unk0x2c;
};

struct sUnk0089e190* FUN_00420142(int a);
void FUN_00420152(int a, int b);
void FUN_0042023e();
// GLOBAL: ISLAND2 0x0089e18c
extern int g_unk0x0089e18c;

#endif
