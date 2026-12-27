#ifndef UNK0077DDA0_Z40OGL_H
#define UNK0077DDA0_Z40OGL_H

#include "Common/Z02LGI/c_hdrs/MeetPepp.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Common/Z40OGL/c_hdrs/PeppSwit.h"
#include "SGMFIG.h"

// The memory where the data of a behaviour is put together: 56 bytes.
union uUnk0077dda0 {
	char unk0x00[56];
	struct sUnk0087d84eB unk0x00a;
	struct sUnk004ca5c9 unk0x00b;
	struct sUnk004cad75 unk0x00c;
	struct sUnk004cb3f9Data unk0x00d;
	struct sUnk0077dae2 unk0x00e;
};

void FUN_0077dda0(union uUnk0077dda0* a);
void FUN_0077ed96();
void FUN_0077f448();

#endif
