// Names of statically linked C runtime functions that the library scan is too strict to name by itself.
// Checked against LIBCD.LIB of VC6 SP3 with relocations masked.
// Where the runtime has several names for one function, LIBRARY has the one reccmp picks from our build; ALSO has the others.
// LIBRARY: ISLAND2 0x00840df0
// _memcpy
// LIBRARY: ISLAND2 0x0083f650
// _fopen
// LIBRARY: ISLAND2 0x0083fcd0
// _exit
// LIBRARY: ISLAND2 0x0083d1b0
// _malloc
// LIBRARY: ISLAND2 0x0083d630
// _realloc
// LIBRARY: ISLAND2 0x0083dbf0
// _free
// LIBRARY: ISLAND2 0x0083f9f0
// _strcpy
// LIBRARY: ISLAND2 0x00840300
// _atexit
// GLOBAL: ISLAND2 0x05d517cc
// _errno
// LIBRARY: ISLAND2 0x0083fa00
// _strcat
// LIBRARY: ISLAND2 0x00884be0
// __strcmpi
// ALSO: ISLAND2 0x00884be0
// _stricmp
// LIBRARY: ISLAND2 0x00840a30
// _access
// LIBRARY: ISLAND2 0x00842a60
// _iswspace
// LIBRARY: ISLAND2 0x0083f280
// _atoi
// LIBRARY: ISLAND2 0x0083e220
// __CrtSetAllocHook
// LIBRARY: ISLAND2 0x00884b30
// _strnicmp
// LIBRARY: ISLAND2 0x008417b0
// _srand
// LIBRARY: ISLAND2 0x00842b40
// _atan2
