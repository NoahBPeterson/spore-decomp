// src/game/UTFSpore_Win32/DocURL.cpp -- migrated from slice(s) s008e2dd0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DocURL.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stddef.h>
#include <string.h>
#include <wchar.h>
#include <wctype.h>

// ---- items of slice s008e2dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint32;
typedef unsigned short wchar16;
template <typename T>
inline const T& WMin(const T& a, const T& b) { return b < a ? b : a; }   // eastl::min's shape
struct WStrErase {
    int* Fn8e3a70(uint32 pos, uint32 count);
};   // 0x008e3a70 (thiscall)
// ---- items of slice s008e2dd0 end

// @ 0x008e38b0
unsigned int Fn8e38b0(wchar16* p)
{
    while (iswctype(*p, 0x107) || *p == 0x2b || *p == 0x2e || *p == 0x2d) {
        ++p;
    }
    return (unsigned int)(((*p != 0x3a) - 1) & (unsigned int)(size_t)p);
}

// @ 0x008e3900
wchar16* Fn8e3900(wchar16* p)
{
    int ok = iswctype(*p, 0x157);
    while (ok && *p != 0x2f && *p != 0x3b && *p != 0x3f && *p != 0x23) {
        ++p;
        ok = iswctype(*p, 0x157);
    }
    return p;
}

// @ 0x008e3960
wchar16* Fn8e3960(wchar16* p)
{
    int ok = iswctype(*p, 0x157);
    while (ok && *p != 0x3b && *p != 0x3f && *p != 0x23) {
        ++p;
        ok = iswctype(*p, 0x157);
    }
    return p;
}

struct WString_008e3a10 {
    wchar16* mpBegin;
    wchar16* mpEnd;
    __forceinline void erase(wchar16* pBegin, wchar16* pEnd) {
        if (pBegin != pEnd) {
            memmove(pBegin, pEnd, (size_t)((mpEnd - pEnd) + 1) * sizeof(wchar16));
            mpEnd -= (pEnd - pBegin);
        }
    }
};

// @ 0x008e3a10
static __declspec(noinline) char Fn8e3a10(int* strObj, int idx)
{
    WString_008e3a10* s = (WString_008e3a10*)strObj;
    wchar16* limit = s->mpBegin + idx;
    wchar16* p = s->mpEnd;
    if (p == limit) return 0;
    do {
        --p;
    } while (p > limit && p[-1] != 0x2f);
    s->erase(p, s->mpEnd);
    return 1;
}
char KeepFn8e3a10(int* strObj, int idx) { return Fn8e3a10(strObj, idx); }

// @ 0x008e3a70
int* WStrErase::Fn8e3a70(uint32 pos, uint32 count)
{
    int* pThis  = (int*)this;
    char* begin = (char*)pThis[0];
    char* end   = (char*)pThis[1];
    uint32 avail = (uint32)((end - begin) >> 1) - pos;
    uint32 n = WMin(count, avail);
    char* src = begin + (n + pos) * 2;
    char* dst = begin + pos * 2;
    if (dst != src) {
        memmove(dst, src, ((end - src) >> 1) * 2 + 2);
        pThis[1] = (int)(pThis[1] + (((src - dst) >> 1) * -2));
    }
    return pThis;
}

// @ 0x008e3b90
uint32 Fn8e3b90(wchar16* url, int* outStr)
{
    if (url == 0) return 0;
    wchar16* scheme = (wchar16*)Fn8e38b0(url);
    if (scheme && _wcsnicmp((const wchar_t*)url, L"file:", 5) == 0) {
        url = scheme + 1;
    }
    (void)outStr;
    return 1;
}

// @ 0x008e3fa0
void* Fn8e3fa0(void** out, wchar16* base, wchar16* rel)
{
    (void)base; (void)rel;
    if (out) { *out = 0; }
    return out;
}
