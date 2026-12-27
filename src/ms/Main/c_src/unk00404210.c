// No assert names this file.
#include <windows.h>
#include <commctrl.h>
#include <objbase.h>
#include <stdio.h>
#include <stdlib.h>

#include "MSFMV.h"
#include "SDMode.h"
#include "debugbreak.h"
#include "shutdown.h"
#include "unk00404210.h"
#include "unk00404d20.h"

// The game's window and its messages.

HWND g_unk0x00975b90;
// GLOBAL: ISLAND2 0x00975b94
HBITMAP g_unk0x00975b94;
HINSTANCE g_unk0x00975b98;
// GLOBAL: ISLAND2 0x00975b9c
Unk00404210Func g_unk0x00975b9c[32];
// GLOBAL: ISLAND2 0x00975c1c
HDC g_unk0x00975c1c;
int g_unk0x00975d28;
char g_unk0x00975d38[0x100];

LRESULT CALLBACK FUN_0040467a(HWND window, UINT message, WPARAM wParam, LPARAM lParam);

// FUNCTION: ISLAND2 0x00404210
int FUN_00404210(Unk00404210Func a)
{
	int i;
	for (i = 0; i < 32; i++) {
		if (!g_unk0x00975b9c[i]) {
			g_unk0x00975b9c[i] = a;
			return i;
		}
	}
	return -1;
}

// FUNCTION: ISLAND2 0x0040425b
void FUN_0040425b(int a)
{
	if (a < 0)
		return;
	if (a >= 32)
		return;
	g_unk0x00975b9c[a] = 0;
}

// FUNCTION: ISLAND2 0x0040427e
void FUN_0040427e(HWND window)
{
	g_unk0x00975d28 = 1;
	g_unk0x00975d28 = 0;
	UpdateWindow(window);
}

// FUNCTION: ISLAND2 0x004042b3
void FUN_004042b3(HINSTANCE instance, char* cmdLine)
{
	HBRUSH hbrush;
	int xpos;
	int ypos;
	WNDCLASS regClass;
	int i;
	HDC screenDC;
	BITMAP bm;
	HDC hdc;

	hbrush = CreateSolidBrush(0);
	g_unk0x00975b98 = instance;
	regClass.style = 0;
	regClass.lpfnWndProc = FUN_0040467a;
	regClass.cbClsExtra = 0;
	regClass.cbWndExtra = 0;
	regClass.hInstance = instance;
	regClass.hIcon = NULL;
	regClass.hCursor = NULL;
	regClass.hbrBackground = hbrush;
	regClass.lpszMenuName = NULL;
	regClass.lpszClassName = "Lego";
	RegisterClass(&regClass);
	screenDC = GetDC(NULL);
	xpos = GetDeviceCaps(screenDC, HORZRES);
	ypos = GetDeviceCaps(screenDC, VERTRES);
	xpos -= 640;
	ypos -= 480;
	xpos /= 2;
	ypos /= 2;
	ReleaseDC(NULL, screenDC);
	g_unk0x00975b90 = CreateWindowEx(WS_EX_APPWINDOW, "Lego", "Lego Island (c)2001 LEGO Company", WS_POPUP, 0, 0, 640, 480, NULL, NULL, instance, NULL);
	ShowWindow(g_unk0x00975b90, SW_SHOWNORMAL);
	UpdateWindow(g_unk0x00975b90);
	CoInitialize(NULL);
	g_unk0x00975b94 = (HBITMAP) LoadImage(NULL, "_data\\English.bmp", IMAGE_BITMAP, 0, 0, LR_LOADFROMFILE);
	hdc = GetDC(g_unk0x00975b90);
	GetObject(g_unk0x00975b94, sizeof(bm), &bm);
	g_unk0x00975c1c = CreateCompatibleDC(hdc);
	ReleaseDC(g_unk0x00975b90, hdc);
	ShowWindow(g_unk0x00975b90, SW_SHOWNORMAL);
	UpdateWindow(g_unk0x00975b90);
	FUN_0040427e(g_unk0x00975b90);
	FUN_004045e7();
	InitCommonControls();
	FUN_004041c5(FUN_0040465d);
	for (i = 0; i < 32; i++)
		g_unk0x00975b9c[i] = 0;
}

// FUNCTION: ISLAND2 0x00404560
int FUN_00404560()
{
	MSG msg;
	while (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE) == TRUE) {
		if (msg.message == WM_QUIT)
			return 1;
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}
	return 0;
}

// FUNCTION: ISLAND2 0x004045e7
void FUN_004045e7()
{
	MSG msg;
	if (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE) == TRUE) {
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}
}

// FUNCTION: ISLAND2 0x0040465d
void FUN_0040465d()
{
	CoUninitialize();
}

// FUNCTION: ISLAND2 0x0040467a
LRESULT CALLBACK FUN_0040467a(HWND window, UINT message, WPARAM wParam, LPARAM lParam)
{
	int res;
	int hctl = 0;
	int i;

	if (FUN_0081ceb2(window, message, wParam, lParam))
		return 1;
	for (i = 0; i < 32; i++) {
		if (g_unk0x00975b9c[i]) {
			res = g_unk0x00975b9c[i](window, message, wParam, lParam, &hctl);
			if (hctl)
				return res;
		}
	}
	switch (message) {
	case WM_EXITSIZEMOVE:
		FUN_00409570(window);
		break;
	case WM_DESTROY:
		PostQuitMessage(0);
		return 0;
	case WM_ACTIVATE:
		if (g_unk0x00975d28)
			break;
		if (LOWORD(wParam) == WA_INACTIVE) {
			FUN_00404f49(1);
			if (HIWORD(wParam) == 0)
				ShowWindow(window, SW_MINIMIZE);
		}
		else {
			if (LOWORD(wParam) == WA_CLICKACTIVE)
				FUN_00404f49(0);
			if (LOWORD(wParam) == WA_ACTIVE)
				FUN_00404f49(0);
		}
		break;
	case WM_COMMAND:
		switch (wParam) {
		case IDCANCEL:
			PostQuitMessage(0);
			break;
		}
		break;
	}
	return DefWindowProc(window, message, wParam, lParam);
}

// FUNCTION: ISLAND2 0x00404855
void FUN_00404855(int stop, char* message, char* file, int line)
{
	DWORD err;
	char string[1024];
	LPVOID lpMsgBuf;
	char title[128];

	err = GetLastError();
	FormatMessage(FORMAT_MESSAGE_ALLOCATE_BUFFER | FORMAT_MESSAGE_FROM_SYSTEM, NULL, err, MAKELANGID(LANG_NEUTRAL, SUBLANG_DEFAULT),
		(LPTSTR) &lpMsgBuf, 0, NULL);
	sprintf(string, "Error(0x%x) %s\n%s", err, lpMsgBuf, message);
	sprintf(title, "File: %s(%d):", file, line);
	MessageBox(NULL, string, title, MB_OK | MB_ICONINFORMATION);
	LocalFree(lpMsgBuf);
	DEBUG_BREAK();
	if (stop)
		exit(0);
}
