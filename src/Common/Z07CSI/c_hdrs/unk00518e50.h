#ifndef UNK00518E50_Z07CSI_H
#define UNK00518E50_Z07CSI_H

#include "Common/Z02LGI/c_hdrs/Human1.h"
#include "Common/Z02LGI/c_hdrs/Turn2Pep.h"
#include "Pizza.h"
#include "SGMFIG.h"

// The memory where the data of a behaviour is put together: 92 bytes.
union uUnk00518e50 {
	struct sUnk0087d84eB unk0x00a;
	struct sUnk004ca5c9 unk0x00b;
	struct sUnk00459290 unk0x00c;
	struct sUnk004cad75 unk0x00d;
	struct sUnk004caf83 unk0x00e;
	struct sUnk008763db unk0x00f;
};

void FUN_00518e50(union uUnk00518e50* a);

#endif
