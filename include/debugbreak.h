// The breakpoint of the original's asserts: one int 3, which Visual C++ 6.0 has no other way to write.
// The owner approved it for the functions in reccmp/asm-approved.csv only; tools/audit_source.py checks that.
#ifndef DEBUGBREAK_H
#define DEBUGBREAK_H

#if defined(_MSC_VER) && defined(_M_IX86)
#include <crtdbg.h>
#define DEBUG_BREAK() _CrtDbgBreak()
#else
#include <stdlib.h>
#define DEBUG_BREAK() abort()
#endif

#endif
