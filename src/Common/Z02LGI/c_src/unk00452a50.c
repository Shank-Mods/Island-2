#include "Common/Z02LGI/c_hdrs/unk00452a50.h"

// FUNCTION: ISLAND2 0x00452a50
float FUN_00452a50(float a)
{
	float angle;

	if (a > 0.0f)
		angle = a;
	else
		angle = -a;
	return angle;
}
