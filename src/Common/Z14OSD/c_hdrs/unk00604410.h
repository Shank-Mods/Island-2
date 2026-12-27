#ifndef UNK00604410_Z14OSD_H
#define UNK00604410_Z14OSD_H

#include "Common/Z02LGI/c_hdrs/Human1.h"
#include "Common/Z02LGI/c_hdrs/StartCSM.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "SGMFIG.h"

// The memory where the data of a behaviour is put together: 92 bytes.
union uUnk00604410 {
	struct sUnk0087d84eB unk0x00a;
	struct sUnk004ca5c9 unk0x00b;
	struct sUnk00459290 unk0x00c;
	struct sUnk004cad75 unk0x00d;
	struct sUnk004caf83 unk0x00e;
	struct sUnk004b882c unk0x00f;
	struct sUnk004b90cc unk0x00g;
};

void FUN_00604410();

#endif
