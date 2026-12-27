#ifndef REPLAY_Z20DSP_H
#define REPLAY_Z20DSP_H

// The buttons and the stick.
struct sUnk006a33a2 {
	int unk0x00;
	int unk0x04;
	int unk0x08;
};

// One entry of the recording. 2 as the kind marks the end.
struct sUnk006a333d {
	char unk0x00;
	unsigned short unk0x02;
	char unk0x04;
	char unk0x05;
	int unk0x08;
};

// The recording: its entries stand behind this structure.
struct sUnk006a3210 {
	char* unk0x00;
	char* unk0x04; // the end
	char* unk0x08; // where to write
	char* unk0x0c; // where to read
	int unk0x10;
};

struct sUnk006a3210* FUN_006a3210(int a);
void FUN_006a328a(struct sUnk006a3210* a);
void FUN_006a32a2(struct sUnk006a3210* a);
char* FUN_006a32be(struct sUnk006a3210* a, int b);
char* FUN_006a330b(struct sUnk006a3210* a);
char* FUN_006a333d(struct sUnk006a3210* a);
void FUN_006a33a2(struct sUnk006a33a2* a, struct sUnk006a333d* b, int* c);
void FUN_006a33da(struct sUnk006a333d* a, struct sUnk006a33a2* b, int* c);

#endif
