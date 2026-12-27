#ifndef CPARTICLEACTIONMANAGER_H
#define CPARTICLEACTIONMANAGER_H

class cUnk887180;
class cUnk436d20;
class cUnk43b540;
struct sUnk00436bc0;
struct sUnk008613f8;

// Something with a name in the scripts and its number.
struct sUnk004392c0 {
	char unk0x00[80];
	int unk0x50;
};

// The actions of one time.
class cUnk439350 {
public:
	cUnk439350(class cUnk887180* a);
	void FUN_00439370(class cUnk887180* a);

	class cUnk439350* unk0x00;	// the next time
	class cUnk887180* unk0x04;	// the first action
	int unk0x08;
	class cUnk887180* unk0x0c;	// the current action
};

// The script of a source.
class cUnk4393b0 {
public:
	cUnk4393b0(class cUnk436d20* a);
	~cUnk4393b0();
	void FUN_00439430(struct sUnk008613f8* a, class cUnk436d20* b);
	void FUN_00439450();
	void FUN_0043a390();
	void FUN_0043a3d0(struct sUnk008613f8* a, class cUnk436d20* b);
	void FUN_0043a420(struct sUnk008613f8* a, class cUnk436d20* b, int c, float d);
	void FUN_0043b2d0(class cUnk887180* a, float b);
	int FUN_0043b3b0(class cUnk436d20* a);
	int FUN_0043b480();

	class cUnk439350* unk0x00;
	int unk0x04;
	class cUnk439350* unk0x08;	// the current time
	class cUnk43b540* unk0x0c;
	char unk0x10;
	char unk0x11;
	class cUnk436d20* unk0x14;
	int unk0x18;			// how many actions there are
	class cUnk887180** unk0x1c;
};

#endif
