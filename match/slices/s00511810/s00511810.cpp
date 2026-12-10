// Skinner allocation hook: plain EAAllocate for alignments up to 8, the aligned form above that.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

extern "C" char g_13ebb38[];    // allocator
extern "C" char g_13f116c[];    // "Skinner"
extern "C" void* __cdecl FUN_00f473a0(unsigned int size, const char* name, int flags, int a, void* alloc, int line);
extern "C" void* __cdecl FUN_00f473d0(unsigned int size, unsigned int align, unsigned int alignOffset,
                                      const char* name, int flags, int a, void* alloc, int line);

// @ 0x00511810
void* __cdecl FUN_00511810(int unused, unsigned int size, unsigned int align, unsigned int alignOffset)
{
    if (align <= 8) {
        void* pBlockA = FUN_00f473a0(size, g_13f116c, 0, 0, g_13ebb38, 0xd1);
        return pBlockA;
    }
    void* pBlockB = FUN_00f473d0(size, align, alignOffset, g_13f116c, 0, 0, g_13ebb38, 0xe5);
    return pBlockB;
}
