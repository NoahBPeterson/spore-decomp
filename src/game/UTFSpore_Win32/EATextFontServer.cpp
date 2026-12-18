// src/game/UTFSpore_Win32/EATextFontServer.cpp -- migrated from slice(s) s006ab3d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextFontServer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <intrin.h>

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
