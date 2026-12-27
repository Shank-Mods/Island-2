#ifndef UNK00404210_H
#define UNK00404210_H

#include <windows.h>

// Gets the messages of the window. *handled says that the message needs nothing more.
typedef int (*Unk00404210Func)(HWND window, UINT message, WPARAM wParam, LPARAM lParam, int* handled);

// GLOBAL: ISLAND2 0x00975b90
extern HWND g_unk0x00975b90;
// GLOBAL: ISLAND2 0x00975b98
extern HINSTANCE g_unk0x00975b98;
// GLOBAL: ISLAND2 0x00975d28
extern int g_unk0x00975d28;
// GLOBAL: ISLAND2 0x00975d38
extern char g_unk0x00975d38[0x100];

int FUN_00404210(Unk00404210Func a);
void FUN_0040425b(int a);
void FUN_0040427e(HWND window);
void FUN_004042b3(HINSTANCE instance, char* cmdLine);
int FUN_00404560();
void FUN_004045e7();
void FUN_0040465d();
void FUN_00404855(int stop, char* message, char* file, int line);

#endif
