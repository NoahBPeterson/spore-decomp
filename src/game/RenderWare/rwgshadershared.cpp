// src/game/RenderWare/rwgshadershared.cpp -- shared D3D9 shader helpers (RenderWare Native Release/rwgshadershared.obj).
// Migrated from slice s011fd3a0.

// @ 0x011fd6d0 -- rw::graphics::D3D9TextCopy
char* __cdecl rw__graphics__D3D9TextCopy(char* dst, const char* src)
{
    char c = *src;
    while (c != '\0')
    {
        ++src;
        *dst = c;
        ++dst;
        c = *src;
    }
    return dst;
}
