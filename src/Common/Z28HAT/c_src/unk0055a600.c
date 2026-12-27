#include "Common/Z28HAT/c_hdrs/GameLoop.h"
#include "Common/Z28HAT/c_hdrs/unk0055a600.h"

char g_unk0x05d4d204;
struct Vector3 g_unk0x05d4d208;
unsigned char g_unk0x05d4d214;
unsigned char g_unk0x05d4d224;
char g_unk0x05d4d225;
char g_unk0x05d4d22c;
unsigned char g_unk0x05d4d235;
char g_unk0x05d4d237;
unsigned char g_unk0x05d4d23c;
struct Vector3 g_unk0x05d4d240;
unsigned char g_unk0x05d4d24c;

// Starts the game again.
// FUNCTION: ISLAND2 0x0055a600
void FUN_0055a600()
{
	g_unk0x05d4d240.x = 0.0f;
	g_unk0x05d4d240.y = 0.0f;
	g_unk0x05d4d240.z = 0.0f;
	g_unk0x05d4d224 = 0;
	g_unk0x05d4d204 = 0;
	g_unk0x05d4d22c = 0;
	g_unk0x05d4d230 = 0;
	g_unk0x05d4d23c = 0;
	g_unk0x05d4d208.x = 0.0f;
	g_unk0x05d4d208.y = 0.0f;
	g_unk0x05d4d208.z = 0.0f;
	g_unk0x05d4d225 = 0;
	g_unk0x05d4d237 = 0;
	g_unk0x05d4d235 = 0;
	g_unk0x05d4d234 = 0;
	g_unk0x05d4d214 = 0;
	g_unk0x05d4d24c = 0;
}
