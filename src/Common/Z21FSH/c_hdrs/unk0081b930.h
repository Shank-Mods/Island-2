#ifndef Z21FSH_UNK0081B930_H
#define Z21FSH_UNK0081B930_H

#include "unk00401a20.h"
#include "vector.h"

struct sUnk0080b680;
struct sUnk0081bd1e;

// The distance from the hook to the fish that is nearest.
// GLOBAL: ISLAND2 0x0094be14
extern float g_unk0x0094be14;
// This fish.
// GLOBAL: ISLAND2 0x05d516e4
extern struct sUnk0081bd1e* g_unk0x05d516e4;

void FUN_0081b930();
void FUN_0081bd1e(struct sUnk0081bd1e* a, struct sUnk0080b680* b, struct sUnk00401b8e* c, struct Matrix4* d);

#endif
