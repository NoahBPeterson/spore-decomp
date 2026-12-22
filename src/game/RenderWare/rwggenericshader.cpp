// RenderWare Native Release: rwggenericshader. Functions migrated from match/slices/s006ab3d0.
// Library callees (eastl wstring, the EAText key compare) stay declared only.
#include "game/types.h"
#include <intrin.h>

void  EASTL_allocator_deallocate(void* p);                          // 0x00f47380

// eastl::basic_string<wchar_t>
struct WString {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void*    mAllocator; // +0xc

    WString() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~WString()
    {
        int n = (int)((char*)mpCapacity - (char*)mpBegin);
        if ((n & -2) > 2 && mpBegin != 0)
            EASTL_allocator_deallocate(mpBegin);
    }

    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
    void assign(const wchar_t* p, unsigned n);                 // 0x006ab7e0
    void range_initialize(const wchar_t* p);                   // 0x00579a90
    int  rfind(wchar_t c, unsigned pos) const;                 // 0x0041dfc0
    void erase(unsigned pos, unsigned count);                  // 0x004228e0
    WString(const WString& src, unsigned pos, unsigned count); // 0x0065bce0
};

struct WStr;
WStr* __cdecl WStr_Format(WStr* out, const wchar_t* fmt, ...);        // 0x0041e050
bool FUN_006ab760(void* self, const wchar_t* key);                    // 0x006ab760 (EAText string compare)

// Win32 registry API (imported, stdcall)
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExW(void* hKey, const wchar_t* lpSubKey,
        unsigned long ulOptions, unsigned long samDesired, void** phkResult);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExW(void* hKey, const wchar_t* lpValueName,
        unsigned long* lpReserved, unsigned long* lpType, unsigned char* lpData, unsigned long* lpcbData);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void* hKey);

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1667bac[];   // shared empty eastl wstring storage
extern "C" char g_13fa490[];   // registry DWORD format string
extern "C" char g_1409350[];   // L"HKEY_CLASSES_ROOT"
extern "C" char g_140932c[];   // L"HKEY_CURRENT_USER"
extern "C" char g_1409304[];   // L"HKEY_LOCAL_MACHINE"
extern "C" char g_14092ec[];   // L"HKEY_USERS"
extern "C" char g_14092c4[];   // L"HKEY_CURRENT_CONFIG"

// @ 0x006ab800
void __fastcall FUN_006ab800(WString* self, int /*edx unused*/, WString* src, int idx, unsigned count)
{
    unsigned size = (unsigned)(src->mpEnd - src->mpBegin);
    unsigned n = size - idx;
    if (n > count)
        n = count;
    self->assign(src->mpBegin + idx, src->mpBegin + idx + n);
}

// @ 0x006ab840
bool FUN_006ab840(void* hRoot, const wchar_t* subKey, const wchar_t* valueName, WString* out)
{
    void* hKey = 0;
    if (RegOpenKeyExW(hRoot, subKey, 0, 1, &hKey) == 0) {
        bool ok = false;
        unsigned long size;
        unsigned long type;
        uint32_t value;
        wchar_t buffer[0x402];
        if (RegQueryValueExW(hKey, valueName, 0, &type, 0, 0) == 0) {
            if (type == 4) {
                size = type;
                if (RegQueryValueExW(hKey, valueName, 0, &type, (unsigned char*)&value, &size) == 0) {
                    WStr_Format((WStr*)out, (const wchar_t*)g_13fa490, value);
                    ok = true;
                }
            } else if (type == 1) {
                size = 0x400;
                if (RegQueryValueExW(hKey, valueName, 0, &type, (unsigned char*)buffer, &size) == 0) {
                    out->assign(buffer, size - 1);
                    ok = true;
                }
            }
        }
        RegCloseKey(hKey);
        return ok;
    }
    return false;
}

// @ 0x006ab950
bool FUN_006ab950(void* hRoot, const wchar_t* path, WString* out)
{
    WString s;
    s.range_initialize(path);
    int idx = s.rfind(L'\\', 0xffffffffu);
    unsigned size = (unsigned)(s.mpEnd - s.mpBegin);
    if ((unsigned)idx < size) {
        WString tail(s, (unsigned)idx + 1, size - (unsigned)idx - 1);
        s.erase((unsigned)idx, size - (unsigned)idx);
        return FUN_006ab840(hRoot, s.mpBegin, tail.mpBegin, out);
    }
    return false;
}

// @ 0x006aba80
bool D3D9ShaderGeneric3DMorphingInitialize(const wchar_t* path, WString* out)
{
    WString root;
    root.mpBegin = (wchar_t*)g_1667bac;
    root.mpEnd = (wchar_t*)g_1667bac;
    root.mpCapacity = (wchar_t*)(g_1667bac + 2);

    WString s;
    s.range_initialize(path);
    unsigned size = (unsigned)(s.mpEnd - s.mpBegin);
    unsigned idx = 0xffffffff;
    for (unsigned i = 0; i < size; ++i) {
        if (s.mpBegin[i] == L'\\') {
            idx = i;
            break;
        }
    }
    if (size <= idx)
        return false;
    root.assign(s.mpBegin, s.mpBegin + idx);
    s.erase(0, idx + 1);

    void* key;
    if (FUN_006ab760(&root, (const wchar_t*)g_1409350))        // HKEY_CLASSES_ROOT
        key = (void*)0x80000000;
    else if (FUN_006ab760(&root, (const wchar_t*)g_140932c))   // HKEY_CURRENT_USER
        key = (void*)0x80000001;
    else if (FUN_006ab760(&root, (const wchar_t*)g_1409304))   // HKEY_LOCAL_MACHINE
        key = (void*)0x80000002;
    else if (FUN_006ab760(&root, (const wchar_t*)g_14092ec))   // HKEY_USERS
        key = (void*)0x80000003;
    else if (FUN_006ab760(&root, (const wchar_t*)g_14092c4))   // HKEY_CURRENT_CONFIG
        key = (void*)0x80000005;
    else
        return false;
    return FUN_006ab950(key, s.mpBegin, out);
}
