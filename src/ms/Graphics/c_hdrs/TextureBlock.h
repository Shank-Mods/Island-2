#ifndef TEXTUREBLOCK_H
#define TEXTUREBLOCK_H

// Where a texture of a block belongs: a block and the number in it.
struct sUnk00411420 {
	int unk0x00;
	int unk0x04;
};

// A block of textures: the numbers of its textures among all of them.
class cUnk411390 {
public:
	cUnk411390(int a, int b, int* c);
	~cUnk411390();

	void FUN_00411400(int a, int b);

	int unk0x00;			// the number of its first texture
	int unk0x04;			// how many there are
	int* unk0x08;
};

class cUnk411420 {
public:
	cUnk411420(int a, struct sUnk00411420* b);
	~cUnk411420();

	int unk0x00;
	struct sUnk00411420* unk0x04;
};

// The memory that the blocks use.
// GLOBAL: ISLAND2 0x0097a360
extern int g_unk0x0097a360;

#endif
