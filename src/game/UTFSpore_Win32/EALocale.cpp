// src/game/UTFSpore_Win32/EALocale.cpp -- migrated from slice(s) s00881730, s0087f370, s0087e510, s0087d6d0, s0087bdc0, s0057bfb0
// Object file: UTFSpore_Win32/EALocale.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/fixed_string.h"
#include "EA/Locale/EALocale.h"
#include <string.h>
#include <intrin.h>
#include <wchar.h>
#include <stdlib.h>

using eastl::allocator;
using eastl::basic_string;

void operator delete[](void* p);


// Callees defined outside this object file
extern "C" int FUN_0087d5d0(wchar_t* dst, int cap, const wchar_t* src, const wchar_t* srcEnd) throw(...);  // 0x0087d5d0
extern "C" int __cdecl GetFieldAsString(int idx, const wchar_t* src, wchar_t* dst, int cap, wchar_t sep) throw(...); // 0x0087d620
void* __cdecl LocNew(unsigned size, const char* name, int flags, int align,
                     const char* file, int line);                                     // 0x00f473a0
void* __cdecl LocVecInsert(void* dst, const void* src, unsigned n);

extern "C" __declspec(dllimport) int      __cdecl iswctype_s0087_d6d0(wchar_t, unsigned);
extern "C"                       int      __cdecl iswctype_s0087_f370(int, int);
extern "C"                       int      __cdecl iswctype_s0087_e510(int, int);
extern "C" __declspec(dllimport) int      __cdecl iswctype_s0088_1730(uint16_t c, int type);
extern "C" __declspec(dllimport) long     __cdecl wcstol(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int      __cdecl tolower(int);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr_s0087_d6d0(const wchar_t*, wchar_t);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) wchar_t* __cdecl _wcslwr(wchar_t*);
extern "C" char*    __cdecl setlocale(int, const char*);
extern "C" int      __cdecl _setmbcp(int);
struct RBNode; // 0x00921580 node type, spelled unqualified in retail's mangled name
RBNode* RBTreeIncrement(RBNode*);                                                     // 0x00921580
extern void*                RBTreeDecrement(void*);                                   // 0x009215c0

extern const wchar_t* g_localeEnUS[];        // 0x01548c20
extern const wchar_t* g_localeCht[];         // 0x01548ec8
extern const wchar_t* g_localeAus[];         // 0x01548f28
extern const wchar_t* g_localeAliases[];     // 0x01548fb8
wchar_t* g_grpSepBegin = 0;         // 0x016507b0
extern wchar_t*       g_defaultLangBegin;    // 0x01549118
extern wchar_t*       g_defaultLangEnd;      // 0x0154911c
extern wchar_t*       g_defaultCountryBegin; // 0x0154914c
extern wchar_t*       g_defaultCountryEnd;   // 0x01549150
extern char           g_localeMapSentinel[]; // 0x01549184
extern void*          g_localeMapRoot;       // 0x01549188
extern char           g_availTreeSentinel;   // 0x015491a0
wchar_t* g_crtLocaleBegin = 0;      // 0x016510b8
wchar_t* g_crtLocaleEnd = 0;        // 0x016510bc
extern const wchar_t* g_currencyFmtDefault = 0;  // 0x01650540
extern const wchar_t* g_currencyFmtAlt = 0;      // 0x01650574

extern int      CompareWideRanges(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*); // 0x005e9260
struct FormatField; // 0x0087d6d0 -- defined with the locale formatting structs below
struct LocView;     // 0x0087dc40 / 0x0087d9a0 -- defined with the locale lookup structs below
extern "C" bool     Locale_ParseFormat(wchar_t*, FormatField*, int*, wchar_t**) throw(...);         // 0x0087d6d0
extern "C" char     FUN_0087da10(const wchar_t*, const wchar_t*) throw(...);                                // 0x0087da10
extern "C" const wchar_t* Locale_FindByShortName(const wchar_t**, const LocView*) throw(...);      // 0x0087dc40
extern "C" int      Locale_MakeLocaleAvailable(const LocView*, const LocView*) throw(...);          // 0x0087d9a0
extern void*    GetCanonicalLocaleIdHelper(void*, const wchar_t*);                                 // 0x0087f210
extern void*    GetCountryIdHelper(void*, int*);                                                   // 0x0087edd0
extern void*    GetClosestLanguageIdHelper(void*, int*);                                           // 0x0087ee50
extern void     __fastcall AppendWide(void* self, int edxUnused, const wchar_t* first, const wchar_t* last);     // 0x0042f9d0
extern void     AppendWideBuffer(void* self, const wchar_t* b, const wchar_t* e);                  // 0x0042f9d0
extern int __cdecl FormatNumberHelper(double value, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormatOverride,
                                       const wchar_t* pFormat); // 0x00881c50
extern int __cdecl FtoaEnglish16(double a, uint16_t* buf, int n, int radix, int flags);
extern void __cdecl SetMoneyStringLocalHelper(uint16_t* a, uint16_t* b, int c, int d, int e, int f); // 0x00881f30

template <int N>
struct FixedWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mOverflowAllocator;
    wchar_t* mpInline;
    wchar_t  mBuffer[N];

    LocBuf& AppendElement(const wchar_t* first, const wchar_t* last); // 0x0068cc10
    void    Append(const wchar_t* first, const wchar_t* last);        // 0x0042f9d0
    void    AppendChar(int ch);                                       // 0x0087fab0
    void    RepeatChar(int count, int ch);                            // 0x0068c8c0
    void*   CopyFrom(const FixedWString* src);                        // 0x0087f550

    void Init()
    {
        wchar_t* buf = mBuffer;
        mpInline   = buf;
        mpEnd      = buf;
        mpBegin    = buf;
        mpCapacity = buf + N;
        *buf       = 0;
    }

    void Release()
    {
        int byteCap = (int)((char*)mpCapacity - (char*)mpBegin);
        if ((byteCap & -2) > 2 && mpBegin != 0 && mpBegin != mpInline)
            operator delete[](mpBegin);
    }
};

// @ 0x0087f550
template <int N>
void* FixedWString<N>::CopyFrom(const FixedWString* src)
{
    if (this != src) {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
        Append(src->mpBegin, src->mpEnd);
    }
    return this;
}
template void* FixedWString<16>::CopyFrom(const FixedWString<16>*);

// eastl::fixed_string<wchar_t, 16>::fixed_string(const wchar_t*): a thiscall constructor
struct FixedString16Ctor {
    void* ConstructFrom(const wchar_t* str);   // 0x006962a0
};

struct LocView {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
};

struct FormatField {
    FixedWString<16> text;  // 0x00
    uint32_t         flags; // 0x34
    uint32_t         type;  // 0x38
    uint32_t         width; // 0x3c
    uint32_t         prec;  // 0x40
    wchar_t*         begin; // 0x44
    wchar_t*         end;   // 0x48

    void* CopyFrom(FormatField* src); // 0x0087f4f0
};

struct LocalePair {
    FixedWString<16>  first;  // 0x00
    FixedWString<512> second; // 0x34

    LocalePair* Assign(const LocalePair* src);                      // 0x0087e0d0
    void*       InitPair(const wchar_t** a, const wchar_t** b);     // 0x0087f580
};

struct LangPrefixObj {
    FixedWString<16>  m0,  m1,  m2,  m3,  m4,  m5,  m6,  m7;
    FixedWString<16>  m8,  m9,  m10, m11, m12, m13, m14, m15;
    FixedWString<16>  m16, m17, m18, m19, m20, m21;
    FixedWString<16>  m22;
    uint32_t          mExtra[4];
    FixedWString<16>  m23;
    FixedWString<512> m24, m25, m26;
};

struct LocaleFormatObj {
    int               mFlags;
    FixedWString<512> big[3];
    FixedWString<16>  small[4];
};

struct RbtNode {
    RbtNode*          mpLeft;    // 0x00
    RbtNode*          mpRight;   // 0x04
    int               mColor;    // 0x08
    int               mReserved; // 0x0c
    FixedWString<16>  key;       // 0x10
    FixedWString<512> val;       // 0x44
};

struct RbtIter {
    RbtNode* node;
};

struct RbtTree {
    RbtIter find(int* key); // 0x005e96f0
};
extern RbtTree g_localeMapTree; // 0x01549180

struct LocaleTree {
    int   mHeader;   // 0x00
    void* mpAnchor;  // 0x04
    void* mpBegin;   // 0x08
    void* mpRoot;    // 0x0c
    int   mUnused10; // 0x10
    int   mCount;    // 0x14

    void    Clear(RbtNode* n);                                                      // 0x0087fe10
    void    InsertNew(void** out, RbtNode* hint, const wchar_t** key, char flag);   // 0x0087fb40
    void    FindOrInsert(void** out, const wchar_t** key, unsigned flag);           // 0x0087fbe0
    void*   AddOrFind(void** out, RbtNode* hint, const wchar_t** key, char flag);   // 0x00880040
    RbtIter find(const FixedWString<16>* key);                                      // 0x005e96f0
};
extern LocaleTree g_availLocaleTree; // 0x0154919c

struct NumFmt {
    FixedWString<16> text;  // 0x00
    int              flags; // 0x34
    int              type;  // 0x38
    int              width; // 0x3c
};

// @ 0x0057cb80
template <> eastl::fixed_string<wchar_t, 16, true>::~fixed_string()
{
    if ((mpCapacity - mpBegin) > 1 && mpBegin != 0)
        mAllocator.deallocate(mpBegin);
}

// @ 0x0087d620
namespace EA { namespace Locale {
extern "C" int GetFieldAsString(int limit, const wchar_t* str, wchar_t* dst, int cap, wchar_t sep) throw(...)
{
    int i = 0;
    const wchar_t* p = str - 1;
    const wchar_t* start = 0;
    do {
        wchar_t c = p[1];
        start = p + 1;
        p = start;
        if (c != 0) {
            wchar_t ch = c;
            do {
                if (ch == sep) break;
                ch = *++p;
            } while (ch != 0);
        }
        i++;
    } while (*p != 0 && i <= limit);
    i--;
    if (i != limit) return -1;
    return FUN_0087d5d0(dst, cap, start, p);
}
}}  // namespace EA::Locale

// @ 0x0087d690
int GetFieldAsInt(int limit, const wchar_t* str, wchar_t sep)
{
    wchar_t buf[128];
    EA::Locale::GetFieldAsString(limit, str, buf, 0x80, sep);
    return (int)wcstol(buf, 0, 10);
}

// @ 0x0087d6d0
extern "C" bool Locale_ParseFormat(wchar_t* s, FormatField* fields, int* pCount, wchar_t** pOut) throw(...)
{
    int          count = 0;
    bool         ret = true;
    wchar_t*     p = s;
    FormatField* f = fields;
    wchar_t*     last = s - 1;
    if (*pCount > 0) {
        for (;;) {
            bool bWidth = false;
            bool bDot = false;
            bool bPrec = false;
            wchar_t* pc = wcschr_s0087_d6d0(p, L'%');
            if (pc == 0) break;
            last = pc;
            f->begin = pc;
            f->end   = pc;
            p = pc + 1;
            f->flags = 0;
            f->type  = 0;
            f->width = (uint32_t)-1;
            f->prec  = (uint32_t)-1;
            bool done = false;
            while (!done) {
                wchar_t c = *p;
                if (c == 0) { f->type = 0; ret = false; break; }
                switch (c) {
                case L'#': f->flags |= 0x40; break;
                case L'$': f->type = 0xc; done = true; break;
                case L'%': f->type = 0xe; done = true; break;
                case L'+': f->flags |= 0x04; break;
                case L'-': f->flags |= 0x20; break;
                case L'.': bWidth = true; bDot = true; break;
                case L'<': f->flags |= 0x10; break;
                case L'>': f->flags |= 0x08; break;
                case L'?': f->flags |= 0x01; break;
                case L'@': f->flags |= 0x80; break;
                case L'A': f->type = 8;   done = true; break;
                case L'F': f->type = 3;   done = true; break;
                case L'H': f->type = 5;   done = true; break;
                case L'M': f->type = 6;   done = true; break;
                case L'N': f->type = 1;   done = true; break;
                case L'S': f->type = 7;   done = true; break;
                case L'W': f->type = 2;   done = true; break;
                case L'd': f->type = 9;   done = true; break;
                case L'h': f->type = 4;   done = true; break;
                case L'm': f->type = 10;  done = true; break;
                case L'p': f->type = 0xd; done = true; break;
                case L'y': f->type = 0xb; done = true; break;
                default:
                    if (c >= L'0' && c <= L'9') {
                        if (c == L'0') {
                            if (bDot) f->prec = 0;
                            else      f->flags |= 0x02;
                        } else if (bWidth) {
                            if (!bPrec) { bPrec = true; f->prec = (uint32_t)(c - L'0'); }
                        } else {
                            bWidth = true;
                            f->width = (uint32_t)(c - L'0');
                        }
                    }
                    break;
                }
                if (!done) p++;
            }
            f->end = p;
            last = p;
            f++;
            if (++count >= *pCount) break;
            p++;
        }
    }
    *pCount = count;
    if (*pOut != 0) {
        *pOut = 0;
        if (last != 0 && *last != 0 && last[1] != 0)
            *pOut = last + 1;
    }
    return ret;
}

// @ 0x0087d9a0
extern "C" int Locale_MakeLocaleAvailable(const LocView* a, const LocView* b) throw(...)
{
    const int* pa = (const int*)a->mpBegin;
    const int* pb = (const int*)b->mpBegin;
    int n = (int)(a->mpEnd - a->mpBegin);
    if (n != (int)(b->mpEnd - b->mpBegin))
        return 0;
    unsigned bytes = (unsigned)n * 2;
    while (bytes > 3) {
        if (*pa != *pb) return 0;
        bytes -= 4;
        ++pa;
        ++pb;
    }
    if (bytes == 0) return 1;
    const char* ca = (const char*)pa;
    const char* cb = (const char*)pb;
    if (ca[0] != cb[0]) return 0;
    if (bytes <= 1) return 1;
    if (ca[1] != cb[1]) return 0;
    if (bytes <= 2) return 1;
    if (ca[2] != cb[2]) return 0;
    return 1;
}

// @ 0x0087db80
int Locale_FindInCht(const wchar_t* name, wchar_t* out, int cap)
{
    for (const wchar_t** pp = g_localeCht; *pp; ++pp) {
        wchar_t a[0x20];
        wchar_t b[0x20];
        GetFieldAsString(0, *pp, b, 0x20, L'^');
        int n = GetFieldAsString(0, b, a, 0x20, L',');
        int i = 0;
        while (n > 0) {
            i++;
            if (_wcsicmp(a, name) == 0)
                return GetFieldAsString(1, *pp, out, cap, L'^');
            n = GetFieldAsString(i, b, a, 0x20, L',');
        }
    }
    return -1;
}

// @ 0x0087dc40
extern "C" const wchar_t* Locale_FindByShortName(const wchar_t** table, const LocView* name) throw(...)
{
    const wchar_t* s = *table;
    for (;;) {
        if (s == 0) return 0;
        wchar_t buf[0x80];
        int n = GetFieldAsString(0, s, buf, 0x80, L'^');
        if (n < 0x80) {
            const uint16_t* q = (const uint16_t*)name->mpBegin;
            const uint16_t* p = (const uint16_t*)buf;
            int cmp;
            for (;;) {
                uint16_t c = *p;
                if (c != *q) { cmp = (c < *q) ? -1 : 1; break; }
                if (c == 0)  { cmp = 0; break; }
                c = p[1];
                if (c != q[1]) { cmp = (c < q[1]) ? -1 : 1; break; }
                p += 2;
                q += 2;
                if (c == 0) { cmp = 0; break; }
            }
            if (cmp == 0) return *table;
        }
        s = table[1];
        ++table;
    }
}

// @ 0x0087e080
LocBuf* LocBuf::Assign(const wchar_t* s)
{
    wchar_t* p = mpBegin;
    if (p != s) {
        if (p != mpEnd) {
            *p = 0;
            mpEnd = mpBegin;
        }
        const wchar_t* e = s;
        while (*e) ++e;
        int n = (int)(e - s);
        AppendElement(s, s + n);
    }
    return this;
}

// @ 0x0087e0d0
LocalePair* LocalePair::Assign(const LocalePair* src)
{
    first.Init();
    first.AppendElement(src->first.mpBegin, src->first.mpEnd);
    second.Init();
    AppendWide(&second, 0, src->second.mpBegin, src->second.mpEnd);
    return this;
}

// @ 0x0087e130
bool Locale_FindByLcid(const LocInfo* info, LocBuf* out)
{
    int (__cdecl* pIsWctype)(wchar_t, unsigned) = iswctype_s0087_d6d0;
    for (const wchar_t** pp = g_localeEnUS; *pp; ++pp) {
        wchar_t buf2[0x20];
        wchar_t buf[0x80];
        GetFieldAsString(1, *pp, buf, 0x80, L'^');
        unsigned v = (unsigned)wcstol(buf, 0, 0x10);
        if (v == info->base) {
            int n = GetFieldAsString(0, *pp, buf2, 0x20, L'^');
            if (n > 0 && pIsWctype(buf2[0], 0x103) != 0) {
                wchar_t* p = out->mpBegin;
                if (p != buf2) {
                    if (p != out->mpEnd) { *p = 0; out->mpEnd = out->mpBegin; }
                    wchar_t* e = buf2;
                    while (*e) ++e;
                    int len = (int)(e - buf2);
                    out->AppendElement(buf2, buf2 + len);
                }
                return true;
            }
        }
    }
    return false;
}

// @ 0x0087e230
uint32_t Locale_FindLower(const wchar_t* name, wchar_t* out, int cap)
{
    for (const wchar_t** pp = g_localeAus; *pp; ++pp) {
        wchar_t a[0x20];
        wchar_t b[0x20];
        GetFieldAsString(0, *pp, a, 0x20, L'^');
        int idx = 0;
        int n = GetFieldAsString(0, a, b, 0x20, L',');
        while (n > 0) {
            ++idx;
            if (_wcsicmp(b, name) == 0)
                return GetFieldAsString(1, *pp, out, cap, L'^');

            wchar_t taiwan[8];
            taiwan[0] = (wchar_t)0x59d3;
            taiwan[1] = (wchar_t)0x59c6;
            taiwan[2] = (wchar_t)0x59ce;
            taiwan[3] = (wchar_t)0x59d0;
            taiwan[4] = (wchar_t)0x59c6;
            taiwan[5] = (wchar_t)0x59c9;
            taiwan[6] = 0;
            wchar_t* pt = taiwan;
            do {
                *pt ^= (wchar_t)0x59a7;
                ++pt;
            } while (*pt);

            const wchar_t* e = b;
            while (*e) ++e;
            int blen = (int)(e - b);

            uint16_t* buf;
            uint16_t* bufEnd;
            if ((unsigned)(blen + 1) < 2) {
                buf    = (uint16_t*)g_grpSepBegin;
                bufEnd = (uint16_t*)g_grpSepBegin + 1;
            } else {
                buf = (uint16_t*)LocNew((blen + 1) * 2, "EASTL", 0, 0,
                        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                        0xd1);
                bufEnd = buf + (blen + 1);
            }
            LocVecInsert(buf, b, (unsigned)blen * 2);
            buf[blen] = 0;
            for (uint16_t* q = buf; q < buf + blen; ++q) {
                uint16_t c = *q;
                if (c < 0x100) c = (uint16_t)tolower(c & 0xff);
                *q = c;
            }

            const wchar_t* te = taiwan;
            while (*te) ++te;
            if (blen != 0 && buf != bufEnd) {
                for (uint16_t* q = buf; ; ++q) {
                    for (const uint16_t* t = (const uint16_t*)taiwan;
                         t != (const uint16_t*)te; ++t) {
                        if (*q == *t) {
                            int at = (int)(q - buf);
                            if (at != -1 && _wcsicmp((wchar_t*)(buf + at), name) == 0) {
                                uint32_t r = GetFieldAsString(1, *pp, out, cap, L'^');
                                if (((int)((char*)bufEnd - (char*)buf) & ~1) > 2 && buf != 0)
                                    operator delete[](buf);
                                return r;
                            }
                            break;
                        }
                    }
                    if (++q == bufEnd) break;
                }
            }
            if (((int)((char*)bufEnd - (char*)buf) & ~1) > 2 && buf != 0)
                operator delete[](buf);
            n = GetFieldAsString(idx, a, b, 0x20, L',');
        }
    }
    return (uint32_t)-1;
}

// @ 0x0087e510
LangPrefixObj* __fastcall InitLangPrefixObj(LangPrefixObj* self)
{
    wchar_t* b;
#define INIT_FIXED(m, n) do { b = (m).mBuffer; (m).mpInline = b; (m).mpEnd = b; (m).mpBegin = b; (m).mpCapacity = b + (n); b[0] = 0; } while (0)
    INIT_FIXED(self->m0, 16);  INIT_FIXED(self->m1, 16);  INIT_FIXED(self->m2, 16);  INIT_FIXED(self->m3, 16);
    INIT_FIXED(self->m4, 16);  INIT_FIXED(self->m5, 16);  INIT_FIXED(self->m6, 16);  INIT_FIXED(self->m7, 16);
    INIT_FIXED(self->m8, 16);  INIT_FIXED(self->m9, 16);  INIT_FIXED(self->m10, 16); INIT_FIXED(self->m11, 16);
    INIT_FIXED(self->m12, 16); INIT_FIXED(self->m13, 16); INIT_FIXED(self->m14, 16); INIT_FIXED(self->m15, 16);
    INIT_FIXED(self->m16, 16); INIT_FIXED(self->m17, 16); INIT_FIXED(self->m18, 16); INIT_FIXED(self->m19, 16);
    INIT_FIXED(self->m20, 16); INIT_FIXED(self->m21, 16); INIT_FIXED(self->m22, 16); INIT_FIXED(self->m23, 16);
    INIT_FIXED(self->m24, 512); INIT_FIXED(self->m25, 512); INIT_FIXED(self->m26, 512);
#undef INIT_FIXED
    return self;
}

// @ 0x0087e8f0
void __fastcall DestroyLangPrefixObj(LangPrefixObj* self)
{
    self->m26.Release(); self->m25.Release(); self->m24.Release();
    self->m23.Release(); self->m22.Release();
    self->m21.Release(); self->m20.Release(); self->m19.Release(); self->m18.Release();
    self->m17.Release(); self->m16.Release(); self->m15.Release(); self->m14.Release();
    self->m13.Release(); self->m12.Release(); self->m11.Release(); self->m10.Release();
    self->m9.Release();  self->m8.Release();  self->m7.Release();  self->m6.Release();
    self->m5.Release();  self->m4.Release();  self->m3.Release();  self->m2.Release();
    self->m1.Release();  self->m0.Release();
}

// @ 0x0087ed70
namespace EA { namespace Locale {
void* GetLanguageId(FixedWString<16>* dst, int* src)
{
    int begin = src[0];
    int end = src[1];
    wchar_t* p = dst->mBuffer;
    dst->mpInline = p;
    dst->mpEnd = p;
    dst->mpBegin = p;
    if ((unsigned)((end - begin) >> 1) >= 2) {
        dst->mpCapacity = p + 16;
        *p = 0;
        dst->AppendElement((const wchar_t*)begin, (const wchar_t*)(begin + 4));
        return dst;
    }
    dst->mpCapacity = p + 16;
    *p = 0;
    dst->AppendElement(g_defaultLangBegin, g_defaultLangEnd);
    return dst;
}
}}  // namespace EA::Locale

// @ 0x0087edd0
namespace EA { namespace Locale {
void* GetCountryId(FixedWString<16>* dst, int* src)
{
    int begin = src[0];
    unsigned len = (unsigned)((src[1] - begin) >> 1);
    wchar_t* p;
    if (len >= 5) {
        p = dst->mBuffer;
        dst->mpInline = p;
        begin += 6;
        dst->mpEnd = p;
        dst->mpBegin = p;
    } else {
        p = dst->mBuffer;
        dst->mpInline = p;
        dst->mpEnd = p;
        dst->mpBegin = p;
        if (len < 2) {
            dst->mpCapacity = p + 16;
            *p = 0;
            dst->AppendElement(g_defaultCountryBegin, g_defaultCountryEnd);
            return dst;
        }
    }
    dst->mpCapacity = p + 16;
    *p = 0;
    dst->AppendElement((const wchar_t*)begin, (const wchar_t*)(begin + 4));
    return dst;
}
}}  // namespace EA::Locale

// @ 0x0087ee50
namespace EA { namespace Locale {
void* GetClosestLanguageId(FixedWString<16>* dst, int* key)
{
    FixedWString<16> empty;
    empty.Init();
    RbtIter it = g_localeMapTree.find(key);
    if (it.node == (RbtNode*)g_localeMapSentinel) {
        if (((key[1] - key[0]) & -2) == 4) {
            dst->Init();
            dst->AppendElement((const wchar_t*)key[0], (const wchar_t*)key[1]);
        } else {
            FixedWString<16> lang;
            GetLanguageId(&lang, key);
            RbtNode* hit = 0;
            RbtNode* node = (RbtNode*)g_localeMapRoot;
            while (node != (RbtNode*)g_localeMapSentinel) {
                FixedWString<16> entry;
                entry.Init();
                entry.AppendElement(node->key.mpBegin, node->key.mpEnd);
                if (entry.mpBegin[0] == lang.mpBegin[0] && entry.mpBegin[1] == lang.mpBegin[1]) {
                    entry.Release();
                    hit = node;
                    break;
                }
                entry.Release();
                node = (RbtNode*)RBTreeIncrement((RBNode*)node);
            }
            dst->Init();
            if (hit != 0)
                dst->AppendElement(hit->key.mpBegin, hit->key.mpEnd);
            else
                dst->AppendElement(empty.mpBegin, empty.mpEnd);
            lang.Release();
        }
    } else {
        dst->Init();
        dst->AppendElement((const wchar_t*)key[0], (const wchar_t*)key[1]);
    }
    empty.Release();
    return dst;
}
}}  // namespace EA::Locale

// @ 0x0087f100
LocaleFormatObj* __fastcall InitLocaleFormatObj(LocaleFormatObj* self)
{
    wchar_t* b;
#define INIT_FIXED(m, n) do { b = (m).mBuffer; (m).mpInline = b; (m).mpEnd = b; (m).mpBegin = b; (m).mpCapacity = b + (n); b[0] = 0; } while (0)
    INIT_FIXED(self->big[0], 512);
    INIT_FIXED(self->big[1], 512);
    INIT_FIXED(self->big[2], 512);
    INIT_FIXED(self->small[0], 16);
    INIT_FIXED(self->small[1], 16);
    INIT_FIXED(self->small[2], 16);
    INIT_FIXED(self->small[3], 16);
#undef INIT_FIXED
    return self;
}

// @ 0x0087f210
namespace EA { namespace Locale {
void* GetCanonicalLocaleId(FixedWString<16>* dst, const wchar_t* src)
{
    int (__cdecl* pIsWctype)(unsigned short, unsigned short) = iswctype;
    wchar_t buf[6] = {0};
    const wchar_t* p = src;
    const wchar_t* first = src + 1;
    wchar_t c;
    do { c = *p; p++; } while (c != 0);
    unsigned count = (unsigned)(p - first);
    if (count != 0) {
        if (count == 2 || count == 5) {
            wcsncpy(buf, src, count);
            buf[count] = 0;
        } else if (count > 2) {
            if (src[2] == L'-') {
                if (count > 4 && pIsWctype(src[3], 0x103) != 0 &&
                    pIsWctype(src[4], 0x103) != 0) {
                    wcsncpy(buf, src, 5);
                    buf[5] = 0;
                }
            } else {
                wcsncpy(buf, src, 2);
                buf[2] = 0;
            }
        }
    }
    if (buf[0] != 0) _wcslwr(buf);
    dst->Init();
    const wchar_t* q = buf;
    while (*q != 0) q++;
    int n = (int)(q - buf);
    dst->AppendElement(buf, buf + n);
    return dst;
}

// @ 0x0087f350
void* GetCanonicalLocaleId(FixedWString<16>* dst, wchar_t** src)
{
    GetCanonicalLocaleId(dst, *src);
    return dst;
}
}}  // namespace EA::Locale

// @ 0x0087f370
namespace EA { namespace Locale {
char LocaleFormatter_UpdateFormatElements(FormatField* dst, int count, const wchar_t* str)
{
    if (str == 0)
        return 1;
    FormatField fields[16];
    for (int i = 0; i < 16; ++i)
        fields[i].text.Init();
    int fieldCount = 16;
    wchar_t* tail = 0;
    if (!::Locale_ParseFormat((wchar_t*)str, fields, &fieldCount, &tail)) {
        for (int i = 15; i >= 0; --i)
            fields[i].text.Release();
        return 0;
    }
    if (fieldCount > 0) {
        FormatField* srcField = fields;
        int remaining = fieldCount;
        do {
            if (count > 0) {
                uint32_t type = srcField->type;
                FormatField* dstField = dst;
                int dstRemaining = count;
                do {
                    if (dstField->type == type) {
                        dstField->width = srcField->width;
                        dstField->prec  = srcField->prec;
                        dstField->flags = (dstField->flags & 0x38) | srcField->flags;
                    }
                    ++dstField;
                    --dstRemaining;
                } while (dstRemaining != 0);
            }
            ++srcField;
            --remaining;
        } while (remaining != 0);
    }
    for (int i = 15; i >= 0; --i)
        fields[i].text.Release();
    return 1;
}
}}  // namespace EA::Locale

// @ 0x0087f4f0
void* FormatField::CopyFrom(FormatField* src)
{
    wchar_t* p = text.mBuffer;
    wchar_t* volatile& buffer = text.mpInline;
    buffer = p;
    text.mpCapacity = p + 16;
    text.mpEnd = p;
    text.mpBegin = p;
    *p = 0;
    text.AppendElement(src->text.mpBegin, src->text.mpEnd);
    flags = src->flags;
    type  = src->type;
    width = src->width;
    prec  = src->prec;
    begin = src->begin;
    end   = src->end;
    return this;
}

// @ 0x0087f580
void* LocalePair::InitPair(const wchar_t** a, const wchar_t** b)
{
    first.Init();
    first.AppendElement(a[0], a[1]);
    second.Init();
    second.Append(b[0], b[1]);
    return this;
}

// @ 0x0087f5e0
namespace EA { namespace Locale {
bool IsLocaleAvailable(const wchar_t** localeId)
{
    FixedWString<16> canon;
    FixedWString<16> tmp;
    GetCanonicalLocaleIdHelper(&canon, *localeId);
    GetCountryIdHelper(&tmp, (int*)&canon);
    RbtIter it = g_availLocaleTree.find(&tmp);
    bool missing = (it.node == (RbtNode*)&g_availTreeSentinel);
    tmp.Release();
    if (missing) {
        canon.Release();
        return false;
    }
    LocView* closest = (LocView*)GetClosestLanguageIdHelper(&tmp, (int*)&canon);
    wchar_t* begin = closest->mpBegin;
    wchar_t* end   = closest->mpEnd;
    tmp.Release();
    canon.Release();
    return begin != end;
}
}}  // namespace EA::Locale

// @ 0x0087f700
namespace EA { namespace Locale {
namespace
{
int CRTFindAliasDataByLocaleId(const wchar_t** localeId)
{
    int (__cdecl* pIsWctype)(unsigned short, unsigned short) = iswctype;
    FixedWString<16> canon;
    wchar_t buf[128];
    GetCanonicalLocaleIdHelper(&canon, *localeId);
    int len = (int)(localeId[1] - localeId[0]);
    if (len == 2) {
        for (const wchar_t** p = g_localeAliases; *p != 0; ++p) {
            if (GetFieldAsString(5, *p, buf, 0x80, L'^') > 0 &&
                FUN_0087da10(buf, (const wchar_t*)localeId)) {
                GetFieldAsString(0, *p, buf, 0x80, L'^');
                FixedWString<16> alias;
                alias.Init();
                const wchar_t* end = buf;
                while (*end != 0) ++end;
                int n = (int)(end - buf);
                alias.AppendElement(buf, buf + n);
                int r = CRTFindAliasDataByLocaleId((const wchar_t**)&alias);
                alias.Release();
                canon.Release();
                return r;
            }
        }
    } else if ((unsigned)len > 2) {
        const wchar_t* entry = ::Locale_FindByShortName((const wchar_t**)g_localeAliases, (const LocView*)localeId);
        if (entry != 0 && GetFieldAsString(1, entry, buf, 0x80, L'^') > 0 &&
            pIsWctype(buf[0], 0x103) != 0) {
            FixedWString<16> aliasKey;
            reinterpret_cast<FixedString16Ctor*>(&aliasKey)->ConstructFrom(buf);
            entry = ::Locale_FindByShortName((const wchar_t**)g_localeAliases, (const LocView*)&aliasKey);
            aliasKey.Release();
        }
        canon.Release();
        return (int)entry;
    }
    canon.Release();
    return 0;
}
}
}}  // namespace EA::Locale

// @ 0x0087f900
namespace EA { namespace Locale {
unsigned CRTSetLocale(const wchar_t** localeId)
{
    const wchar_t* aliasEntry = (const wchar_t*)CRTFindAliasDataByLocaleId(localeId);
    if (aliasEntry == 0)
        return 0;
    wchar_t langBuf[128];
    wchar_t countryBuf[128];
    char    crtName[128];
    unsigned langLen    = (unsigned)GetFieldAsString(2, aliasEntry, langBuf, 0x80, L'^');
    unsigned countryLen = (unsigned)GetFieldAsString(3, aliasEntry, countryBuf, 0x80, L'^');
    if ((int)langLen >= 0x81 || (int)countryLen >= 0x81)
        return 0;
    int j = 0;
    for (unsigned i = 0; i < langLen; ++i)
        crtName[j++] = (char)langBuf[i];
    crtName[j++] = '_';
    for (unsigned i = 0; i < countryLen; ++i)
        crtName[j++] = (char)countryBuf[i];
    crtName[j] = 0;
    if (setlocale(1, crtName) == 0 ||
        setlocale(3, crtName) == 0 ||
        setlocale(4, crtName) == 0 ||
        setlocale(5, crtName) == 0) {
        setlocale(0, "");
        if (g_crtLocaleBegin != g_crtLocaleEnd) {
            *g_crtLocaleBegin = 0;
            g_crtLocaleEnd = g_crtLocaleBegin;
        }
        return 1;
    }
    if (g_crtLocaleBegin != aliasEntry) {
        if (g_crtLocaleBegin != g_crtLocaleEnd) {
            *g_crtLocaleBegin = 0;
            g_crtLocaleEnd = g_crtLocaleBegin;
        }
        const wchar_t* end = aliasEntry;
        while (*end != 0)
            ++end;
        AppendWideBuffer(&g_crtLocaleBegin, aliasEntry, end);
    }
    _setmbcp(-4);
    return 1;
}
}}  // namespace EA::Locale

// @ 0x0087fbe0
void LocaleTree::FindOrInsert(void** out, const wchar_t** key, unsigned flag)
{
    (void)flag;
    RbtNode* anchor = (RbtNode*)&mpAnchor;
    RbtNode* parent = anchor;
    bool goLeft = true;
    RbtNode* cur = (RbtNode*)mpRoot;
    if (cur != 0) {
        int keyLen = (int)(key[1] - key[0]);
        do {
            parent = cur;
            const uint16_t* nodePtr = (const uint16_t*)parent->key.mpBegin;
            int nodeLen = (int)(parent->key.mpEnd - parent->key.mpBegin);
            int minLen = keyLen <= nodeLen ? keyLen : nodeLen;
            const uint16_t* keyPtr = (const uint16_t*)key[0];
            int cmp = 0;
            for (int remaining = minLen; remaining != 0; --remaining) {
                if (*keyPtr != *nodePtr) {
                    cmp = (*keyPtr < *nodePtr) ? -1 : 1;
                    break;
                }
                ++keyPtr;
                ++nodePtr;
            }
            if (cmp == 0)
                cmp = (keyLen < nodeLen) ? -1 : (nodeLen < keyLen ? 1 : 0);
            goLeft = cmp < 0;
            cur = goLeft ? parent->mpRight : parent->mpLeft;
        } while (cur != 0);
    }
    RbtNode* prev = parent;
    bool needInsert = false;
    if (goLeft) {
        if (parent == (RbtNode*)mpBegin)
            needInsert = true;
        else
            prev = (RbtNode*)RBTreeDecrement(parent);
    }
    if (!needInsert && CompareWideRanges(prev->key.mpBegin, prev->key.mpEnd, key[0], key[1]) >= 0) {
        *out = prev;
        ((char*)out)[4] = 0;
        return;
    }
    void* inserted;
    InsertNew(&inserted, parent, key, 0);
    *out = inserted;
    ((char*)out)[4] = 1;
}

// @ 0x0087fd10
namespace EA { namespace Locale {
unsigned CompareLocaleIds(const wchar_t** a, const wchar_t** b, char useCanonical)
{
    if (useCanonical == 0)
        return ::Locale_MakeLocaleAvailable((const LocView*)a, (const LocView*)b);
    const wchar_t* entryA = (const wchar_t*)CRTFindAliasDataByLocaleId(a);
    const wchar_t* entryB = (const wchar_t*)CRTFindAliasDataByLocaleId(b);
    if (entryA == 0 || entryB == 0)
        return 0;
    uint16_t bufB[128];
    uint16_t bufA[128];
    if (GetFieldAsString(0, entryA, (wchar_t*)bufA, 0x80, L'^') < 1)
        return 0;
    if (GetFieldAsString(0, entryB, (wchar_t*)bufB, 0x80, L'^') < 1)
        return 0;
    uint16_t* pa = bufA;
    uint16_t* pb = bufB;
    int cmp;
    for (;;) {
        uint16_t c = *pa;
        if (c != *pb) { cmp = (c < *pb) ? -1 : 1; break; }
        if (c == 0)   return 1;
        c = pa[1];
        if (c != pb[1]) { cmp = (c < pb[1]) ? -1 : 1; break; }
        pa += 2;
        pb += 2;
        if (c == 0)   return 1;
    }
    return (unsigned)(cmp & 0xffffff00) | (unsigned)(cmp == 0);
}
}}  // namespace EA::Locale

// @ 0x0087fe10
void LocaleTree::Clear(RbtNode* n)
{
    while (n != 0) {
        Clear(n->mpLeft);
        RbtNode* next = n->mpRight;
        n->val.Release();
        n->key.Release();
        operator delete[](n);
        n = next;
    }
}

template <int N>
struct Loc : public FixedWString<N> {};

// @ 0x0087fe90
Loc<16>* FUN_0087fe90(Loc<16>* dst, Loc<16>* lang, Loc<16>* country)
{
    Loc<16> local;
    local.Init();
    local.AppendElement(lang->mpBegin, lang->mpEnd);
    if (((int)((char*)lang->mpEnd - (char*)lang->mpBegin) & -2) == 10) {
        dst->Init();
        dst->AppendElement(local.mpBegin, local.mpEnd);
        local.Release();
        return dst;
    } else {
        local.AppendChar(0x2d);
        local.AppendElement(country->mpBegin, country->mpEnd);
        dst->Init();
        _ReadWriteBarrier();
        dst->AppendElement(local.mpBegin, local.mpEnd);
    }
    local.Release();
    return dst;
}

// @ 0x0087ff90
char FormatNumberField(FixedWString<16>* dst, NumFmt* fmt)
{
    wchar_t* begin = fmt->text.mpBegin;
    wchar_t* end   = fmt->text.mpBegin + (fmt->text.mpEnd - fmt->text.mpBegin);
    if (begin == 0)
        return 0;
    if (fmt->width < 0) {
        dst->AppendElement(begin, end);
        return 1;
    }
    if (*begin == L'-') {
        dst->RepeatChar(1, L'-');
        begin += 1;
    }
    unsigned minWidth = (unsigned)fmt->width;
    int      sign     = (int)minWidth >> 31;
    unsigned curLen   = (unsigned)(end - begin);
    wchar_t* copyEnd;
    if ((sign < 0) || ((sign == 0 && minWidth <= curLen) || ((fmt->flags & 2) == 0))) {
        copyEnd = end;
        if (sign == 0 && minWidth < curLen)
            copyEnd = begin + minWidth;
    } else {
        dst->RepeatChar((int)(minWidth - curLen), L'0');
        copyEnd = end;
    }
    dst->AppendElement(begin, copyEnd);
    return 1;
}

// @ 0x00880040
void* LocaleTree::AddOrFind(void** out, RbtNode* hint, const wchar_t** key, char flag)
{
    (void)flag;
    RbtNode* anchor = (RbtNode*)&mpAnchor;
    RbtNode* back   = (RbtNode*)mpAnchor;
    if (hint == back || hint == anchor) {
        if (mCount != 0 &&
            CompareWideRanges(back->key.mpBegin, back->key.mpEnd, key[0], key[1]) < 0) {
            InsertNew(out, back, key, 0);
            return out;
        }
        void* pair[2];
        FindOrInsert(pair, key, (unsigned)(size_t)key & 0xffffff00u);
        *out = pair[0];
        return out;
    }
    RbtNode* nxt = (RbtNode*)RBTreeIncrement((RBNode*)hint);
    if (CompareWideRanges(hint->key.mpBegin, hint->key.mpEnd, key[0], key[1]) < 0 &&
        CompareWideRanges(key[0], key[1], nxt->key.mpBegin, nxt->key.mpEnd) < 0) {
        int goRight = hint->mpLeft != 0;
        RbtNode* ins = goRight ? nxt : hint;
        InsertNew(out, ins, key, (char)goRight);
        return out;
    }
    void* pair[2];
    FindOrInsert(pair, key, (unsigned)(size_t)key & 0xffffff00u);
    *out = pair[0];
    return out;
}

// @ 0x00881730
namespace EA { namespace Locale {
__declspec(noinline) int SetTimeString(int hour, int minute, int second, wchar_t* pBuffer, int bufferCapacity,
                                       const wchar_t* pFormatOverride)
{
    (void)hour; (void)minute; (void)second; (void)pBuffer; (void)bufferCapacity; (void)pFormatOverride;
    return 0;
}
}}  // namespace EA::Locale

// @ 0x00881ae0
namespace EA { namespace Locale {
__declspec(noinline) int SetNumberString(int64_t value, wchar_t* pBuffer, int bufferCapacity)
{
    (void)value; (void)pBuffer; (void)bufferCapacity;
    return 0;
}
}}  // namespace EA::Locale

// @ 0x00881c50
__declspec(noinline) int FormatNumberHelper(double value, wchar_t* pBuffer, int bufferCapacity,
                                            const wchar_t* pFormatOverride, const wchar_t* pFormat)
{
    static volatile int sink;
    sink = (int)value + (pBuffer != 0) + bufferCapacity + (pFormatOverride != 0) + (pFormat != 0);
    return sink;
}

// @ 0x00881ea0
namespace EA { namespace Locale {
int SetNumberString(double value, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormatOverride)
{
    return FormatNumberHelper(value, pBuffer, bufferCapacity, pFormatOverride, L"%N%?p%?2F");
}
}}  // namespace EA::Locale

// @ 0x00881ed0
void __cdecl FormatCurrencyDefault(double value, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormatOverride)
{
    const wchar_t* pFmt = g_currencyFmtDefault;
    _ReadWriteBarrier();
    FormatNumberHelper(value, pBuffer, bufferCapacity, pFormatOverride, pFmt);
}

// @ 0x00881f00
void __cdecl FormatCurrencyAlt(double value, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormatOverride)
{
    const wchar_t* pFmt = g_currencyFmtAlt;
    _ReadWriteBarrier();
    FormatNumberHelper(value, pBuffer, bufferCapacity, pFormatOverride, pFmt);
}

// @ 0x00881f30
__declspec(noinline) void SetMoneyStringLocalHelper(uint16_t* a, uint16_t* b, int c, int d, int e, int f)
{
    static volatile int sink;
    sink = (a != 0) + (b != 0) + c + d + e + f;
}

// @ 0x008822e0
extern "C" void __cdecl SetMoneyString_008822e0(double a, int p2, int p3, int p4, int p5) throw(...)
{
    uint16_t buf[128];
    uint16_t* p = buf;
    FtoaEnglish16(a, buf, 0x80, 10, 0);
    for (;;) {
        uint16_t c = *p;
        if (c != 0x2d && c != 0x2b) {
            if (iswctype_s0088_1730(c, 4) == 0) {
                uint16_t* q = p + 1;
                if (*p == 0)
                    q = p;
                *p = 0;
                SetMoneyStringLocalHelper(buf, q, p2, p3, p4, p5);
                return;
            }
        }
        ++p;
    }
}

// @ 0x00882380
namespace EA { namespace Locale { namespace {
__declspec(noinline) int GetLocaleTraits(void* a, int b)
{
    (void)a; (void)b;
    return 0;
}
}}}  // namespace EA::Locale

// globals this file uses, with the values the game starts with
RbtTree g_localeMapTree;  // 0x01549180
LocaleTree g_availLocaleTree;  // 0x0154919c
