#ifndef SIMPLELLIST_H
#define SIMPLELLIST_H

#include <assert.h>

// The original file name; an assert has it. The names in it are not known, except element_to_remove.

// One element of the list below, with its value.
template <class T>
class cUnk85a0c0 {
public:
	cUnk85a0c0(T& a, cUnk85a0c0<T>* b, cUnk85a0c0<T>* c)
	{
		unk0x00 = a;
		unk0x08 = b;
		if (unk0x08)
			unk0x08->unk0x0c = this;
		unk0x0c = c;
		if (unk0x0c)
			unk0x0c->unk0x08 = this;
	}

	~cUnk85a0c0()
	{
		if (unk0x08)
			unk0x08->unk0x0c = unk0x0c;
		if (unk0x0c)
			unk0x0c->unk0x08 = unk0x08;
	}

	T& FUN_00859e60() { return unk0x00; }
	cUnk85a0c0<T>* FUN_00859e70() { return unk0x0c; }
	cUnk85a0c0<T>* FUN_0085a0a0() { return unk0x08; }

private:
	T unk0x00;
	cUnk85a0c0<T>* unk0x08;	 // the element before
	cUnk85a0c0<T>* unk0x0c;	 // the element after
};

// A list whose elements know the one before and the one after.
// Its table of virtual functions:
// VTABLE: ISLAND2 0x0088d954
// class cUnk88d954<sUnk008588a1>
// ALSO: ISLAND2 0x0088d954
// ??_7?$cUnk88d954@UsUnk008588a1@@@@6B@
template <class T>
class cUnk88d954 {
public:
	cUnk88d954()
	{
		unk0x04 = 0;
		unk0x08 = 0;
	}

	virtual ~cUnk88d954()
	{
		while (FUN_00859e40())
			FUN_00859fb0(FUN_00859e40());
	}

	void FUN_00859e20(T& a) { FUN_00859f00(a); }
	cUnk85a0c0<T>* FUN_00859e40() { return unk0x04; }

	cUnk85a0c0<T>* FUN_00859f00(T& a)
	{
		cUnk85a0c0<T>* element = new cUnk85a0c0<T>(a, 0, unk0x04);
		if (!element)
			return 0;
		unk0x04 = element;
		if (!unk0x08)
			unk0x08 = element;
		return element;
	}

	void FUN_00859fb0(cUnk85a0c0<T>* element_to_remove)
	{
		// What assert(element_to_remove) becomes, with the original file and line.
		(void) (element_to_remove ||
			(_assert("element_to_remove", "c:\\PROJECTS\\LEGOISLAND2\\MS\\SDLIB\\C_HDRS\\SimpleLList.h", 457), 0));
		if (element_to_remove == unk0x04 && element_to_remove == unk0x08) {
			unk0x04 = 0;
			unk0x08 = 0;
		} else if (element_to_remove == unk0x04)
			unk0x04 = element_to_remove->FUN_00859e70();
		else if (element_to_remove == unk0x08)
			unk0x08 = element_to_remove->FUN_0085a0a0();
		delete element_to_remove;
	}

private:
	cUnk85a0c0<T>* unk0x04;	 // the first
	cUnk85a0c0<T>* unk0x08;	 // the last
};

#endif
