// RenderWare Native Release: rwggenericshader. Functions migrated from match/slices/s006ab3d0.
// Library callees (eastl wstring, the EAText key compare) stay declared only.
#include "game/types.h"
#include "eastl/string.h"
#include "SP/EditorBaseHelpers.h"
#include <intrin.h>
void operator delete[](void*) throw();   // 0x00f47380
extern wchar_t gEmptyString16[];
// 0x006ab760, string == text.  noalias: it only reads its arguments and keeps neither pointer.
__declspec(noalias) bool LanguageEquals(void const *, wchar_t const *);
#include "eastl/wide_string.h"


typedef eastl::basic_string<wchar_t, eastl::allocator> EString;

// The smaller of two values, by reference as eastl::min returns it.
template<class T> static __forceinline const T& MinRef_006ab800(const T& a, const T& b) { return a < b ? a : b; }

// eastl::find over characters
static inline const wchar_t* FindChar(const wchar_t* first, const wchar_t* last, wchar_t c)
{
    while (first != last && *first != c)
        ++first;
    return first;
}

// eastl::basic_string<wchar_t>
struct WStr6 {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void*    mAllocator; // +0xc

    WStr6() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    WStr6(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; range_initialize(p); }
    ~WStr6()
    {
        int n = (int)((char*)mpCapacity - (char*)mpBegin);
        if ((n & -2) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }

    void assign(const wchar_t* first, const wchar_t* last) { ((EString*)this)->assign(first, last); }
    void assign(const wchar_t* p, unsigned n);                 // 0x006ab7e0
    // eastl::basic_string::find(value_type, size_type)
    unsigned find(wchar_t c, unsigned position = 0) const
    {
        if (position < (unsigned)(mpEnd - mpBegin)) {
            const wchar_t* const pResult = FindChar(mpBegin + position, mpEnd, c);
            if (pResult != mpEnd)
                return (unsigned)(pResult - mpBegin);
        }
        return 0xffffffffu;
    }
    void range_initialize(const wchar_t* p) { ((cWString*)this)->RangeInitialize(p); }
    unsigned length() const { return (unsigned)(mpEnd - mpBegin); }
    __declspec(noalias) int rfind(wchar_t c, unsigned int pos);                 // 0x0041dfc0
    __declspec(noalias) WStr6 &Erase(unsigned int pos, unsigned int count);                  // 0x004228e0
    __declspec(noalias) WStr6(const WStr6& src, unsigned pos, unsigned count); // 0x0065bce0
};


// Win32 registry API (imported, stdcall)
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExW(void* hKey, const wchar_t* lpSubKey,
        unsigned long ulOptions, unsigned long samDesired, void** phkResult);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExW(void* hKey, const wchar_t* lpValueName,
        unsigned long* lpReserved, unsigned long* lpType, unsigned char* lpData, unsigned long* lpcbData);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void* hKey);

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13fa490[];   // registry DWORD format string

// @ 0x006ab800
void __fastcall FUN_006ab800(WStr6* self, int /*edx unused*/, WStr6* src, int idx, unsigned count)
{
    unsigned size = (unsigned)(src->mpEnd - src->mpBegin);
    unsigned n = size - idx;
    self->assign(src->mpBegin + idx, src->mpBegin + idx + MinRef_006ab800(n, count));
}

// @ 0x006ab840
bool FUN_006ab840(void* hRoot, const wchar_t* subKey, const wchar_t* valueName, WStr6* out)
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
                    ((EString*)out)->sprintf( (const wchar_t*)g_13fa490, value);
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
bool FUN_006ab950(void* hRoot, const wchar_t* path, WStr6* out)
{
    WStr6 s(path);
    unsigned idx = (unsigned)s.rfind(L'\\', 0xffffffffu);
    unsigned size = (unsigned)(s.mpEnd - s.mpBegin);
    if (idx < size) {
        WStr6 tail(s, idx + 1, s.length() - (idx + 1));
        s.Erase(idx, size - idx);
        return FUN_006ab840(hRoot, s.mpBegin, tail.mpBegin, out);
    }
    return false;
}

// eastl::basic_string::assign(const this_type&, size_type, size_type), 0x006ab800, in line
static inline void AssignSubstring(eastl::wide_string& dst, const WStr6& src, unsigned position, unsigned n)
{
    dst.assign(src.mpBegin + position, src.mpBegin + position + MinRef_006ab800(src.length() - position, n));
}

// @ 0x006aba80
bool D3D9ShaderGeneric3DMorphingInitialize(const wchar_t* path, WStr6* out)
{
    eastl::wide_string root;
    WStr6 s(path);

    unsigned idx = s.find(L'\\');
    if (s.length() > idx) {
        AssignSubstring(root, s, 0, idx);
        s.Erase(0, idx + 1);

        void* key = 0;
        if (LanguageEquals(&root, L"HKEY_CLASSES_ROOT"))
            key = (void*)0x80000000;
        else if (LanguageEquals(&root, L"HKEY_CURRENT_USER"))
            key = (void*)0x80000001;
        else if (LanguageEquals(&root, L"HKEY_LOCAL_MACHINE"))
            key = (void*)0x80000002;
        else if (LanguageEquals(&root, L"HKEY_USERS"))
            key = (void*)0x80000003;
        else if (LanguageEquals(&root, L"HKEY_CURRENT_CONFIG"))
            key = (void*)0x80000005;
        if (key)
            return FUN_006ab950(key, s.mpBegin, out);
    }
    return false;
}
