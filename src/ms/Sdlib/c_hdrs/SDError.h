#ifndef SDERROR_H
#define SDERROR_H

#include "debugbreak.h"

// Reports an error and stops in the debugger if the user asks for it. message is a format and its values, in parentheses.
#define SDERROR_ASSERT(type, file, line, message) \
	if (FUN_00420db0(type, file, line, FUN_00420f76 message)) \
	DEBUG_BREAK()

int FUN_00420db0(int type, char* file, int line, char* message);
char* FUN_00420f76(char* format, ...);
void FUN_00420fa5(int a, char* format, ...);
void FUN_0042103c(int a);
void FUN_00421098();
void FUN_004210da();
void FUN_00421118();
void FUN_00421136(void (*a)());

#endif
