#ifndef UNK007A8530_Z40OGL_H
#define UNK007A8530_Z40OGL_H

struct sUnk00401b8e;
struct sUnk00418d7f;

// The actors that fall apart into bricks. This zone has none, only the end of the list.
// GLOBAL: ISLAND2 0x00924f20
extern struct sUnk00418d7f g_unk0x00924f20[1];
// The actors that hide at the start: indices into g_unk0x00975e44, -1 at the end.
// GLOBAL: ISLAND2 0x00924f40
extern int g_unk0x00924f40[19];

void FUN_007a8530();
void FUN_007a8553(struct sUnk00401b8e* a);
void FUN_007a866d(struct sUnk00401b8e* a);
void FUN_007a8702(struct sUnk00401b8e* a);
void FUN_007a8729(struct sUnk00401b8e* a);

#endif
