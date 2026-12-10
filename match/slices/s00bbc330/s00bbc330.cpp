// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
extern "C" void __cdecl FUN_00bbc210(int a, int b); // 0x00bbc210

// @ 0x00bbc330
extern "C" void __cdecl FUN_00bbc330(int a, int b)
{
    FUN_00bbc210(a, b);
}
