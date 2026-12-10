// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <string.h>
// Look a class name up in the by-name map and return the id stored in the found entry, or -1.
extern "C" void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, const char* pAlloc, unsigned int line); // 0x00f473a0
extern "C" void __cdecl EAFree(void* p);       // 0x00f47380
extern "C" char g_13ebb38[];   // 0x013ebb38 eastl allocator.h path
extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"

struct String8 { char* mpBegin; char* mpEnd; char* mpCap; };
struct MapNode { char pad[0x20]; int mId; };
struct MapStrFind {
    void Find(MapNode** out, String8* key);   // 0x00b20930 (ret 8)
};
extern "C" MapStrFind g_1568530;               // 0x01568530 the by-name map
extern "C" MapNode g_1568534;                  // 0x01568534 its end sentinel

// @ 0x00b214e0
extern "C" int __cdecl FUN_00b214e0(const char* name)
{
    const char* end = name + strlen(name);
    unsigned int len = (unsigned int)(end - name);
    String8 s;
    unsigned int n = len + 1;
    if (n > 1) {
        s.mpBegin = (char*)EAAllocate(n, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
        s.mpCap = s.mpBegin + n;
    } else {
        s.mpBegin = (char*)0x1667bac;     // retail's empty-string storage is a plain constant here
        s.mpCap = (char*)0x1667bad;
    }
    s.mpEnd = s.mpBegin;
    memcpy(s.mpBegin, name, end - name);
    s.mpEnd = s.mpBegin + (end - name);
    *s.mpEnd = 0;
    MapNode* it;
    g_1568530.Find(&it, &s);
    if (s.mpCap - s.mpBegin > 1 && s.mpBegin)
        EAFree(s.mpBegin);
    if (it == &g_1568534)
        return -1;
    return it->mId;
}
