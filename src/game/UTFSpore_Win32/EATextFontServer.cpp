// src/game/UTFSpore_Win32/EATextFontServer.cpp -- migrated from slice(s) s006ab3d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextFontServer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <intrin.h>
#include <stddef.h>

// ---- stand-ins used by callers of 0x006ab760 (the fixed-string == wchar_t literal helper) ----
namespace eastl {
struct allocator_s0063_ba50 {
    void deallocate(void*) {}
};
template <typename T, typename Allocator = allocator_s0063_ba50>
class basic_string_s0063_ba50 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    const T* c_str() const { return mpBegin; }
};
}
struct MemberStr16 {
    wchar_t* b;
    wchar_t* e;
    wchar_t* c;
};

// @ 0x006ab760
bool __cdecl LanguageEquals(const void* self, const wchar_t* key)
{
    // TODO(partial): fixed-hashtable node search by wchar_t* key.
    (void)self; (void)key;
    return false;
}

// The same retail helper is spelled differently by its other callers; keep an
// alias for each spelling so every call site resolves to this definition.
bool __cdecl StrEq(const eastl::basic_string_s0063_ba50<wchar_t, eastl::allocator_s0063_ba50>& self, const wchar_t* key)
{
    return LanguageEquals(&self, key);
}

bool __cdecl StrEqual(const MemberStr16& self, const wchar_t* key)
{
    return LanguageEquals(&self, key);
}

// ---- local stand-ins for the pair<const wstring, wstring> constructor at 0x0088c0d0 ----
// The retail helper is the memmove thunk; keep the address name other TUs use for it.
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, size_t n); // 0x011e0744

struct WText16_s0088c0d0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;
    void FUN_00429760(size_t n);   // 0x00429760 eastl::basic_string<wchar_t>::AllocateSelf
    static wchar_t* CopyText(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest)
    {
        FUN_011e0744(pDest, pFirst, (size_t)(pLast - pFirst) * sizeof(wchar_t));
        return pDest + (pLast - pFirst);
    }
    void RangeInitialize(const wchar_t* pFirst, const wchar_t* pLast)
    {
        const size_t n = (size_t)(pLast - pFirst);
        FUN_00429760(n + 1);
        mpEnd = CopyText(pFirst, pLast, mpBegin);
        *mpEnd = 0;
    }
    WText16_s0088c0d0(const WText16_s0088c0d0& o)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(o.mpBegin, o.mpEnd);
    }
};

struct WTextPair_s0088c0d0 {
    WText16_s0088c0d0 first;
    WText16_s0088c0d0 second;
    WTextPair_s0088c0d0(const WText16_s0088c0d0& a, const WText16_s0088c0d0& b);
};

// @ 0x0088c0d0
WTextPair_s0088c0d0::WTextPair_s0088c0d0(const WText16_s0088c0d0& a, const WText16_s0088c0d0& b)
    : first(a), second(b)
{
}
