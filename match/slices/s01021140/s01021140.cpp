// Slice s01021140: compares a planet value (mode 2) of two planets.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
float __cdecl FUN_00c70e20(void* planet, int mode); // 0x00c70e20

// @ 0x01021140
bool __cdecl FUN_01021140(void* a, void* b)
{
    float va = FUN_00c70e20(a, 2);
    float vb = FUN_00c70e20(b, 2);
    return vb > va;
}
