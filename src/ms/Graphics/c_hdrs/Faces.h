#ifndef FACES_H
#define FACES_H

struct sUnk00425a90;

struct sUnk00861f00 {
	void* unk0x00;
	int unk0x04;
};

struct sUnk00970060 {
	float unk0x00;
	float unk0x04;
};

// Where each of the 16 faces is in the texture.
// GLOBAL: ISLAND2 0x00970060
extern struct sUnk00970060 g_unk0x00970060[16];

// VTABLE: ISLAND2 0x0088d95c
class cUnk88d95c {
public:
	cUnk88d95c(struct sUnk00425a90* a, int* b);
	virtual void FUN_00861fb0(struct sUnk00425a90* a, int* b);
	virtual void FUN_00862050(int a);
	virtual ~cUnk88d95c();

	int unk0x04;
	struct sUnk00861f00* unk0x08;
	unsigned int unk0x0c;
	struct sUnk00425a90* unk0x10;
};

#endif
