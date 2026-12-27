#ifndef CPARTICLECOLLLIST_H
#define CPARTICLECOLLLIST_H

struct sUnk00401b8e;

struct sUnk0043b760 {
	struct sUnk00401b8e* unk0x00;
	int unk0x04;
	struct sUnk0043b760* unk0x08;
};

// The actors that particles collide with.
class cUnk43b750 {
public:
	cUnk43b750();
	~cUnk43b750();
	void FUN_0043b760(struct sUnk00401b8e* a);

	struct sUnk0043b760* unk0x00;
};

#endif
