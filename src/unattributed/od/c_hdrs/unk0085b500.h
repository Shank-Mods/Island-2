#ifndef UNK0085B500_H
#define UNK0085B500_H

#include "Miles.h"

// The volume of speech, in percent.
// GLOBAL: ISLAND2 0x05d51b70
extern int g_unk0x05d51b70;

// One stream of music.
class cUnk85b523 {
public:
	cUnk85b523(HSTREAM a);
	~cUnk85b523();

	void FUN_0085b5ad();
	void FUN_0085b610();
	void FUN_0085b62a();
	void FUN_0085b644();
	void FUN_0085b679(int a);
	void FUN_0085b697(int a);
	int FUN_0085b6b5();

	int unk0x00;  // it was started
	int unk0x04;  // it is finished, or there is none
	int unk0x08;
	HSTREAM unk0x0c;
};

#endif
