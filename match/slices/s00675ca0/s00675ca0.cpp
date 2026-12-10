// Slice s00675ca0: uint32_t property writer thunk.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" char g_1401158[]; // L"uint32_t"

struct IPropWriter;
bool __cdecl FUN_00675990(IPropWriter* pWriter, const char* pText, const void* pValue, const wchar_t* pType); // 0x00675990

// @ 0x00675ca0
bool __cdecl FUN_00675ca0(IPropWriter* pWriter, const char* pText, const void* pValue)
{
    return FUN_00675990(pWriter, pText, pValue, (const wchar_t*)g_1401158);
}
