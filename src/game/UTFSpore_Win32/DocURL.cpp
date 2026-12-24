// src/game/UTFSpore_Win32/DocURL.cpp -- migrated from slice(s) s008e2dd0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DocURL.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stddef.h>
#include <string.h>
#include <wchar.h>
#include <wctype.h>
struct Str16 {  // defined in SPEditors/MoreSmallFunctions.cpp
    Str16& f(wchar_t const*, wchar_t const*);  // 0x00672750
};
struct Range;
Range* NormalizeSeparators(Range*);  // 0x00920f00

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

struct string16_s00d18860 { void appendCStr(const wchar_t*); };      // SPEditors/MoreSmallFunctions.cpp
struct URLString_s0067_8ff0 { void assignCStr(const wchar_t*); };    // SPEditors/MoreSmallFunctions.cpp
struct string16 { int FindFrom(unsigned short, unsigned int); };     // Spui/SPUIXHTMLTools.cpp
// A string as retail's URL helpers see it: begin and end pointers, with the out-of-line members at their addresses.
namespace eastl { struct URLString {
    wchar16* mpBegin;
    wchar16* mpEnd;
    void* assign(wchar16* first, wchar16* last);    // 0x00678ee0
    void assignCStr(const wchar16* text) { ((URLString_s0067_8ff0*)this)->assignCStr((const wchar_t*)text); }
    int find(unsigned short ch, unsigned int from) { return ((::string16*)this)->FindFrom(ch, from); }
    void appendCStr(const wchar16* text) { ((string16_s00d18860*)this)->appendCStr((const wchar_t*)text); }
    void appendChar(unsigned short ch);                   // 0x008e3f10
}; } using ::eastl::URLString;
extern "C" const wchar16 g_1436e9c[];               // 0x01436e9c L"file:"
extern "C" const wchar16 g_1436e88[];               // 0x01436e88 L"localhost"
extern "C" const wchar16 kSlash[];               // 0x013fa030 L"/"

// @ 0x008e3b90
bool Fn8e3b90(wchar16* url, int* outStr)
{
    URLString* out = (URLString*)outStr;
    if (url != 0) {
        wchar16* p = (wchar16*)(size_t)Fn8e38b0(url);
        if (p != 0) {
            if (_wcsnicmp((const wchar_t*)url, (const wchar_t*)g_1436e9c, 5) != 0)
                return false;
            url = p + 1;
        }

        if (url[0] == 0x2f && url[1] == 0x2f) {
            url += 2;
            p = url;
            url = Fn8e3900(url);
            uint32 length = (uint32)(url - p);
            if (length != 0 && (length != 9 || _wcsnicmp((const wchar_t*)p, (const wchar_t*)g_1436e88, 9) != 0))
                return false;
        }

        p = url;
        url = Fn8e3960(url);
        if (p[0] == 0x2f) {
            wchar16* rootScan = (wchar16*)kSlash;
            do {
                ++rootScan;
            } while (*rootScan);
            wchar16* rootEnd = (wchar16*)kSlash + (rootScan - (wchar16*)kSlash);
            out->assign((wchar16*)kSlash, rootEnd);
            p += 1;
        } else if (out->mpBegin != out->mpEnd) {
            *out->mpBegin = 0;
            out->mpEnd = out->mpBegin;
        }

        if (iswctype((wint_t)p[0], 0x103) && p[1] == 0x7c) {
            out->assign(p, url);
            out->mpBegin[1] = 0x3a;
        } else {
            ((::Str16*)out)->f((wchar_t const*)p, (wchar_t const*)url);
        }
        NormalizeSeparators((Range*)out);
        return true;
    }
    return false;
}

extern "C" const wchar16 g_1409f64[];               // 0x01409f64 L"."
extern "C" const wchar16 g_1436ea8[];               // 0x01436ea8 L".."

static __forceinline wchar16* WEnd16(wchar16* text)
{
    wchar16* end = text;
    while (*end)
        ++end;
    return text + (end - text);
}

// @ 0x008e3fa0
extern "C" void* Fn8e3fa0(void** out, wchar16* base, wchar16* rel) throw(...)
{
    URLString* result = (URLString*)out;

    if (result->mpBegin != result->mpEnd) {
        *result->mpBegin = 0;
        result->mpEnd = result->mpBegin;
    }

    if (rel[0] == 0) {
        result->assign(base, WEnd16(base));
        return out;
    }

    if (rel[0] == 0x23) {
        result->assign(base, WEnd16(base));
        ((WStrErase*)result)->Fn8e3a70((uint32)result->find(0x23, 0), 0xffffffffu);
        ((::Str16*)result)->f((wchar_t const*)rel, (wchar_t const*)(WEnd16(rel)));
        return out;
    }

    if (Fn8e38b0(rel) != 0) {
        result->assignCStr(rel);
        return out;
    }

    wchar16* p = base;
    int scheme = (int)(size_t)Fn8e38b0(base);
    if (scheme != 0) {
        p = (wchar16*)((char*)(size_t)scheme + 2);
        result->assign(base, p);
    }

    if (rel[0] != 0x2f || rel[1] != 0x2f) {
        wchar16* q = p;
        if (p[0] == 0x2f && p[1] == 0x2f) {
            q = Fn8e3900(p + 2);
            result->assign(p, q);
        }
        if (rel[0] != 0x2f) {
            wchar16* dirEnd = Fn8e3960(q);
            wchar16* segEnd = Fn8e3960(rel);
            ((::Str16*)result)->f((wchar_t const*)q, (wchar_t const*)dirEnd);
            if (rel < segEnd) {
                Fn8e3a10((int*)result, (int)(dirEnd - base));
                wchar16* c0 = rel;
                wchar16* c1 = rel + 1;
                wchar16* c2 = rel + 2;
                do {
                    if (*c0 != 0x2e) {
                        result->appendChar(*c0);
                        ++c0; ++c1; ++c2;
                        continue;
                    }
                    if (*c1 == 0x2f) {
                        c0 += 2; c1 += 2; c2 += 2;
                        continue;
                    }
                    if (c1 == segEnd) {
                        ++c0; ++c1; ++c2;
                        continue;
                    }
                    if (*c1 != 0x2e) {
                        result->appendChar(*c0);
                        ++c0; ++c1; ++c2;
                        continue;
                    }
                    if (*c2 == 0x2f) {
                        c0 += 3; c1 += 3; c2 += 3;
                        if (Fn8e3a10((int*)result, (int)(dirEnd - base)) == 0)
                            result->appendCStr(g_1409f64);
                    } else {
                        if (c2 != segEnd) {
                            result->appendChar(*c0);
                            ++c0; ++c1; ++c2;
                            continue;
                        }
                        c0 += 2; c1 += 2; c2 += 2;
                        if (Fn8e3a10((int*)result, (int)(dirEnd - base)) == 0)
                            result->appendCStr(g_1436ea8);
                    }
                } while (c0 < segEnd);
            } else if (rel[0] != 0x3b) {
                wchar16* s = dirEnd;
                if (rel[0] != 0x3b) {
                    if (s[0] == 0x3b) {
                        int w = iswctype(0x3b, 0x157);
                        while (w != 0 && s[0] != 0x3f && s[0] != 0x23) {
                            result->appendChar(s[0]);
                            ++s;
                            w = iswctype(s[0], 0x157);
                        }
                    }
                    if (rel[0] != 0x3f) {
                        if (s[0] == 0x3f) {
                            int w = iswctype(0x3f, 0x157);
                            while (w != 0 && s[0] != 0x23) {
                                result->appendChar(s[0]);
                                ++s;
                                w = iswctype(s[0], 0x157);
                            }
                        }
                        if (rel[0] != 0x23) {
                            if (s[0] == 0x23) {
                                int w = iswctype(0x23, 0x157);
                                while (w != 0) {
                                    result->appendChar(s[0]);
                                    ++s;
                                    w = iswctype(s[0], 0x157);
                                }
                            }
                            return out;
                        }
                    }
                }
            }
        }
    }
    result->appendCStr(rel);
    return out;
}
