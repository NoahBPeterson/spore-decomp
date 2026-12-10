// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct MEMORY_BASIC_INFORMATION_ {
    void* BaseAddress;
    void* AllocationBase;
    unsigned long AllocationProtect;
    unsigned long RegionSize;
    unsigned long State;
    unsigned long Protect;
    unsigned long Type;
};
extern "C" __declspec(dllimport) unsigned long __stdcall VirtualQuery(const void* addr, MEMORY_BASIC_INFORMATION_* mbi, unsigned long len);
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(void* module, char* name, unsigned long size);

// @ 0x0091b580
extern "C" unsigned int __cdecl FUN_0091b580(const void* address, char* pModuleName, unsigned int moduleNameCapacity)
{
    MEMORY_BASIC_INFORMATION_ mbi;
    if (VirtualQuery(address, &mbi, sizeof(mbi)) && mbi.AllocationBase) {
        return GetModuleFileNameA(mbi.AllocationBase, pModuleName, moduleNameCapacity);
    }
    pModuleName[0] = 0;
    return 0;
}
