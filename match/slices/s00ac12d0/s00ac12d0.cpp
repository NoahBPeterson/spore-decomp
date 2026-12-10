// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern "C" void* __cdecl FUN_00f473a0(unsigned int size, const char* name, int a, int b, int c, int d);   // 0x00f473a0

// @ 0x00ac12d0
extern "C" void* __cdecl FUN_00ac12d0(unsigned int size)
{
    return FUN_00f473a0(size, "Simulator/AStar", 0, 0, 0, 0);
}
