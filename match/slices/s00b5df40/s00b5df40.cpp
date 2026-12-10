// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
extern "C" void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d); // 0x00f473a0
extern "C" void __fastcall FUN_00642100(void* self); // 0x00642100 (TimelineSporepediaCardData ctor)
extern "C" char g_140a5a0[];   // 0x0140a5a0 "Audio"
extern "C" char g_1462758[];   // 0x01462758 vtable
extern "C" char g_1462748[];   // 0x01462748 vtable
extern "C" char g_1462738[];   // 0x01462738 vtable

// @ 0x00b5df40
extern "C" void* __cdecl FUN_00b5df40()
{
    unsigned char* p = (unsigned char*)EAAllocate(0x78, g_140a5a0, 0, 0, 0, 0);
    if (p) {
        FUN_00642100(p);
        *(void**)p = g_1462758;
        *(void**)(p + 0x10) = g_1462748;
        *(void**)(p + 0x14) = g_1462738;
        return p;
    }
    return 0;
}
