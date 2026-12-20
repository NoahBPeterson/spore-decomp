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

// ---- helpers / stand-ins for the migrated locale routines below ----
struct WString_s0087da90 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    const wchar_t* c_str() const { return mpBegin; }
};
extern "C" __declspec(dllimport) unsigned long __stdcall GetUserDefaultLCID();
extern "C" __declspec(dllimport) int __cdecl _wcsnicmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" bool __cdecl LocaleStringEquals(const WString_s0087da90&, const wchar_t*); // 0x0087d9a0
extern "C" int  __cdecl GetField(int, const wchar_t*, wchar_t*, int, wchar_t);         // 0x0087d620
extern const wchar_t gLocaleDefaultName[];                                           // 0x015490e4

struct LocBuf_s0087de40 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void AppendRange(const wchar_t* first, const wchar_t* last); // 0x0068cf60
};

struct LocaleData_s0087dd10 {
    int mUnk0;
    FixedWString<512> mBuf1, mBuf2, mBuf3;
    FixedWString<16>  mBuf4, mBuf5, mBuf6, mBuf7;
    void Free();
};

extern wchar_t* gGrpSepEnd; // 0x016507b4

// @ 0x0087da90
extern "C" bool __cdecl FindLocale_s0087da90(LocInfo* pLocale, const WString_s0087da90& name)
{
    if (LocaleStringEquals(name, gLocaleDefaultName)) {
        pLocale->lcid = GetUserDefaultLCID();
        pLocale->base = (unsigned short)pLocale->lcid;
        pLocale->script = (unsigned short)((pLocale->lcid >> 16) & 0xf);
        return true;
    }
    for (const wchar_t* const* p = g_localeEnUS; *p; ++p) {
        wchar_t sName[16];
        const int n = GetField(0, *p, sName, 16, L'^');
        if (_wcsnicmp(sName, name.c_str(), n) == 0) {
            wchar_t sNumber[128];
            GetField(1, *p, sNumber, 128, L'^');
            pLocale->base = (unsigned short)wcstoul(sNumber, 0, 16);
            pLocale->script = 0;
            pLocale->lcid = ((unsigned)pLocale->script << 16) | pLocale->base;
            return true;
        }
    }
    return false;
}

// @ 0x0087dd10
void LocaleData_s0087dd10::Free()
{
    mBuf7.Release();
    mBuf6.Release();
    mBuf5.Release();
    mBuf4.Release();
    mBuf3.Release();
    mBuf2.Release();
    mBuf1.Release();
}

// @ 0x0087de40
extern "C" bool Locale_SplitField(int index, wchar_t* s, LocBuf* out, wchar_t sep)
{
    if (s == 0) return false;
    int i = 0;
    for (;;) {
        wchar_t* p = wcschr_s0087_d6d0(s, sep);
        if (p == 0) {
            p = wcschr_s0087_d6d0(s, L'\0');
            if (p == 0) return false;
        }
        if (i == index) {
            if (out) ((LocBuf_s0087de40*)out)->AppendRange(s, p);
            return true;
        }
        i++;
        s = p + 1;
        if (*p == L'\0') return false;
    }
}

// @ 0x0087deb0
extern "C" void Locale_FormatGrouped(LocBuf* out, FormatField* spec, char noSign)
{
    const wchar_t* digits = spec->text.mpBegin;
    wchar_t  buf[0x40];
    wchar_t* dst = buf;
    const wchar_t* p = digits;
    if (*p == L'-') {
        if (noSign == 0) { buf[0] = L'-'; dst = buf + 1; }
        ++p;
    }
    unsigned len = (unsigned)(spec->text.mpEnd - p);
    uint32_t width = spec->width;
    unsigned pad = 0, pad2 = 0;
    unsigned v = pad;
    if ((int)width >= 0) {
        if (len < width && (spec->flags & 2)) {
            pad = width - len;
        } else if (width < len) {
            len = (width * 2) >> 1;
        }
        if (spec->type == 3) { pad2 = pad; pad = 0; }
        v = pad;
    }
    unsigned groups = (len + v + 2) / 3;
    unsigned rem = 3 - (len + v) % 3;
    if (rem == 3) rem = 0;
    if (groups == 0) groups = 1;
    unsigned total = groups + v + len - 1;
    while (total != 0) {
        --total;
        if (rem < 3) {
            ++rem;
            if (v == 0) {
                if (len == 0) {
                    if (pad2 != 0) { --pad2; *dst++ = L'0'; }
                } else {
                    --len;
                    *dst++ = *p++;
                }
            } else {
                --v;
                *dst++ = L'0';
            }
        } else if (groups != 0) {
            --groups;
            rem = 0;
            wchar_t* sep = g_grpSepBegin;
            wchar_t* q = dst;
            wchar_t c;
            do { c = *sep++; *q++ = c; } while (c != 0);
            dst += (gGrpSepEnd - g_grpSepBegin);
        }
    }
    *dst = 0;
    wchar_t* e = buf;
    while (*e) ++e;
    out->AppendElement(buf, e);
}

// @ 0x0087e060
extern "C" void Locale_AppendView(LocBuf* self, const LocView* v)
{
    self->AppendElement(v->mpBegin, v->mpEnd);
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

// ---- stand-ins for the migrated tree insertion below ----
struct Loc16_s0087fb40 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mUnk0c;
    wchar_t* mpInline;
    wchar_t  mBuffer[16];
    void Assign(const wchar_t** key); // 0x0087e0d0
};
struct RbtNode_s0087fb40 {
    RbtNode_s0087fb40* mpLeft;
    RbtNode_s0087fb40* mpRight;
    int mColor;
    int mReserved;
    Loc16_s0087fb40 key;
};
extern "C" void* __cdecl RBTreeInsert(void* node, void* hint, void* anchor, int before); // 0x009216a0

// @ 0x0087fb40
__declspec(noinline) void LocaleTree::InsertNew(void** out, RbtNode* hint, const wchar_t** key, char flag)
{
    int cmp = 0;
    if (flag == 0 && hint != (RbtNode*)((char*)this + 4) &&
        CompareWideRanges(key[0], key[1], hint->key.mpBegin, hint->key.mpEnd) >= 0)
        cmp = 1;
    RbtNode* n = (RbtNode*)LocNew(0x458, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    if ((char*)n + 0x10 != 0)
        ((RbtNode_s0087fb40*)n)->key.Assign(key);
    RBTreeInsert(n, hint, (char*)this + 4, cmp);
    mCount++;
    *out = n;
}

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

// ---- stand-ins for the migrated format-element renderer ----
struct LocStr16_s00880170 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAlloc;
    wchar_t* mpPool;
    wchar_t  mBuf[16];
    void __thiscall AppendElement(const wchar_t* first, const wchar_t* last); // 0x0068cc10
    void __thiscall FillN(int n, wchar_t c);                                 // 0x0068c8c0
    void __thiscall AssignLit(const wchar_t* s);                             // 0x00696320
    void __thiscall DeallocateSelf();                                        // 0x0057cb80
    void Free() {
        wchar_t* p = mpBegin;
        if (((int)((char*)mpCapacity - (char*)p) & ~1) > 2 && p != 0 && p != mpPool)
            operator delete[](p);
    }
};
struct LocScan_s00880170 { wchar_t* cur; unsigned len; };
struct LocElem_s00880170 {
    int f0, f1;
    char pad0[0x34 - 8];
    unsigned flags;
    int type;
    int pad3c;
    int width;
    wchar_t* limit;
    wchar_t* last;
};
struct LocState_s00880170 : LocStr16_s00880170 {
    int pad[2];
    int width;
    void __thiscall Init(LocElem_s00880170* e);    // 0x0087f4f0
    void __thiscall AssignNum(const wchar_t* s);   // 0x0087dce0
};
extern "C" void __cdecl FormatGroupedElem(LocStr16_s00880170*, LocElem_s00880170*, int); // 0x0087deb0
extern "C" void __cdecl FormatRawElem(LocStr16_s00880170*, LocElem_s00880170*);          // 0x0087ff90
extern "C" void __cdecl FormatViewElem(LocStr16_s00880170*, LocElem_s00880170*);         // 0x0087e060
extern const wchar_t gLocLit0c[]; // 0x0165077c
extern const wchar_t gLocLit0d[]; // 0x016507e4
extern const wchar_t gLocLit0e[]; // 0x014278e0

// @ 0x00880170
extern "C" bool __cdecl FormatElement_s00880170(LocStr16_s00880170* out, LocScan_s00880170* v,
                                                LocElem_s00880170* e, LocElem_s00880170* prev,
                                                LocElem_s00880170* next)
{
    LocState_s00880170 st;
    LocStr16_s00880170 s;
    unsigned flags = e->flags;
    wchar_t* limit = e->limit;
    wchar_t* cur = v->cur;
    if (flags & 0x20) {
        if (cur < limit) {
            if (!(flags & 0x10))
                out->AppendElement(cur, limit);
            v->len -= (int)((char*)e->last - (char*)v->cur + 2) >> 1;
            v->cur = (wchar_t*)((char*)e->last + 2);
        }
        if (v->len == 0 || *v->cur == 0)
            return true;
        wchar_t* stop;
        if (next)
            stop = next->limit;
        else
            stop = v->cur + v->len;
        if (v->cur >= stop)
            return true;
        if (e->flags & 8) {
            if (next) {
                v->len -= (int)((char*)next->last - (char*)v->cur + 2) >> 1;
                v->cur = (wchar_t*)((char*)next->last + 2);
                return true;
            }
            v->cur = v->cur + v->len;
            v->len = 0;
            return true;
        }
        v->len -= (int)((char*)e->last - (char*)v->cur + 2) >> 1;
        v->cur = (wchar_t*)((char*)e->last + 2);
        return true;
    }
    if (cur < limit) {
        out->AppendElement(cur, limit);
        v->len -= (int)((char*)e->last - (char*)v->cur + 2) >> 1;
        v->cur = (wchar_t*)((char*)e->last + 2);
    }
    switch (e->type) {
    case 1:
        FormatGroupedElem(out, e, 0);
        break;
    case 2: case 3:
        FormatGroupedElem(out, e, 1);
        break;
    case 4: case 5: case 6: case 7: case 0xb:
        FormatRawElem(out, e);
        break;
    case 8:
        FormatViewElem(out, e);
        break;
    case 9: case 10:
        if (e->flags & 0x40)
            FormatRawElem(out, e);
        else
            FormatViewElem(out, e);
        break;
    case 0xc:
        if (e->f0 != e->f1) {
            FormatViewElem(out, e);
        } else {
            st.Init(e);
            st.AssignLit(gLocLit0c);
            out->AppendElement(st.mpBegin, st.mpEnd);
            st.DeallocateSelf();
        }
        break;
    case 0xd:
        st.Init(e);
        st.AssignLit(gLocLit0d);
        out->AppendElement(st.mpBegin, st.mpEnd);
        st.DeallocateSelf();
        break;
    case 0xe:
        st.Init(e);
        st.AssignNum(gLocLit0e);
        out->AppendElement(st.mpBegin, st.mpEnd);
        st.DeallocateSelf();
        break;
    default: {
        st.Init(e);
        int w = st.width;
        if (w < 1) w = 5;
        s.mpBegin = s.mBuf; s.mpEnd = s.mBuf; s.mpCapacity = s.mBuf + 16; s.mpPool = s.mBuf;
        s.mBuf[0] = 0;
        s.FillN(w, L'*');
        if (st.mpBegin != st.mpEnd) { *st.mpBegin = 0; st.mpEnd = st.mpBegin; }
        st.AppendElement(s.mpBegin, s.mpEnd);
        s.Free();
        out->AppendElement(st.mpBegin, st.mpEnd);
        st.Free();
        break;
    }
    }
    if (v->cur < e->last) {
        v->len -= (int)((char*)e->last - (char*)v->cur + 2) >> 1;
        v->cur = (wchar_t*)((char*)e->last + 2);
    }
    return true;
}

struct Res_s008804d0 {
    wchar_t* b; wchar_t* e; wchar_t* c; wchar_t* pool; wchar_t buf[16];
    void __thiscall AppendElement(const wchar_t* first, const wchar_t* last); // 0x0068cc10
    void Free() {
        wchar_t* p = b;
        if (((int)((char*)c - (char*)p) & ~1) > 2 && p != 0 && p != pool)
            operator delete[](p);
    }
};
// @ 0x008804d0
extern "C" int __cdecl MakeStringFromFormatElements_s008804d0(wchar_t* outBuf, unsigned cap,
                                                              LocScan_s00880170* v,
                                                              LocElem_s00880170* first, int count)
{
    Res_s008804d0 r;
    r.buf[0] = 0;
    r.b = r.buf; r.e = r.buf; r.c = r.buf + 16; r.pool = r.buf;
    LocElem_s00880170* end = first + count;
    LocElem_s00880170* it = first;
    while (it < end) {
        LocElem_s00880170* nx = it + 1;
        LocElem_s00880170* prev = nx - 2;
        if (it == first) prev = 0;
        LocElem_s00880170* next = nx;
        if (it >= end - 1) next = 0;
        FormatElement_s00880170((LocStr16_s00880170*)&r, v, it, prev, next);
        it = nx;
    }
    if (v->len) {
        r.AppendElement(v->cur, v->cur + v->len);
        v->cur += v->len;
        v->len = 0;
    }
    if (cap < (unsigned)(r.e - r.b)) {
        wcsncpy(outBuf, r.b, cap);
        outBuf[cap - 1] = 0;
    } else {
        wchar_t* p = r.b;
        wchar_t c;
        do { c = *p; *(wchar_t*)((char*)p + ((char*)outBuf - (char*)r.b)) = c; ++p; } while (c);
        outBuf[cap - 1] = 0;
    }
    int n = (int)(r.e - r.b);
    r.Free();
    return n;
}

extern "C" void* __cdecl MapFind_s00880610(void* self, const void* key);   // 0x00880610 (find half)
extern "C" void* __cdecl MapInsert_s00880610(void* self, const void* key); // 0x00880610 (insert half)
// @ 0x00880610
void* MapIndex_s00880610(void* self, const void* key)
{
    void* found = MapFind_s00880610(self, key);
    if (found) return found;
    return MapInsert_s00880610(self, key);
}

// ---- stand-ins for the migrated data-string lookups ----
struct LocMapObj_s00880750 {
    LocView* Get(const FixedWString<16>* key); // 0x00880610
};
extern LocMapObj_s00880750 gCountryMap_s00880750;  // 0x0154919c
extern LocMapObj_s00880750 gLanguageMap_s00880830; // 0x01549180
extern "C" void __cdecl MakeCountryKey(void* out, const void* view);  // 0x0087edd0
extern "C" void __cdecl MakeLanguageKey(void* out, const void* view); // 0x0087ed70

// @ 0x00880750
extern "C" int __cdecl EA_Locale_GetCountryDataString(const FixedWString<16>* src, int field, bool direct,
                                                      const void* keyView, wchar_t* out, unsigned cap)
{
    if (direct) {
        wcsncpy(out, src->mpBegin, cap);
        out[cap - 1] = L'\0';
        return (int)((char*)src->mpEnd - (char*)src->mpBegin) >> 1;
    }
    FixedWString<16> key;
    MakeCountryKey(&key, keyView);
    LocView* val = gCountryMap_s00880750.Get(&key);
    if (val->mpBegin != val->mpEnd) {
        int r = GetField(field, val->mpBegin, out, (int)cap, L'^');
        key.Release();
        return r;
    }
    key.Release();
    return -1;
}

// @ 0x00880830
extern "C" int __cdecl EA_Locale_GetLanguageDataString(const FixedWString<16>* src, int field, bool direct,
                                                       const void* keyView, wchar_t* out, unsigned cap)
{
    if (direct) {
        wcsncpy(out, src->mpBegin, cap);
        out[cap - 1] = L'\0';
        return (int)((char*)src->mpEnd - (char*)src->mpBegin) >> 1;
    }
    FixedWString<16> key;
    MakeLanguageKey(&key, keyView);
    LocView* val = gLanguageMap_s00880830.Get(&key);
    if (val->mpBegin != val->mpEnd) {
        int r = GetField(field, val->mpBegin, out, (int)cap, L'^');
        key.Release();
        return r;
    }
    key.Release();
    return -1;
}

// ---- stand-ins for the migrated locale-info string lookup ----
struct LocString_s00880910 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAlloc;
    wchar_t* mpPool;
    wchar_t  mBuf[16];
    LocString_s00880910() {}
    LocString_s00880910(const LocString_s00880910& o);                 // 0x00696230
    LocString_s00880910& operator=(const LocString_s00880910& o);       // 0x0057cb60
    const wchar_t* c_str() const { return mpBegin; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const wchar_t* begin() const { return mpBegin; }
    const wchar_t* end() const { return mpEnd; }
    wchar_t operator[](int i) const { return mpBegin[i]; }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void assign(const wchar_t* b, const wchar_t* e);                   // 0x00423650
};
extern const LocString_s00880910 gSystemLocale_s00880910;
extern LocString_s00880910 gLanguage_s00880910, gCountry_s00880910, gLocale_s00880910;
extern LocString_s00880910 gF43c_s00880910, gF470_s00880910, gF4a4_s00880910, gF4d8_s00880910,
                            gF50c_s00880910, gF540_s00880910, gF574_s00880910, gF5a8_s00880910,
                            gF5dc_s00880910, gF610_s00880910, gF644_s00880910, gF678_s00880910,
                            gF6ac_s00880910, gF6e0_s00880910, gF714_s00880910, gF748_s00880910,
                            gF77c_s00880910, gF7b0_s00880910, gF7e4_s00880910, gF818_s00880910;
extern LocString_s00880910 gDataLocale_s00880910;
extern "C" char gLangMapAddr_s00880910[];  // 0x01549180
extern "C" char gCtryMapAddr_s00880910[];  // 0x0154919c
extern "C" bool __cdecl MakeLocaleAvail(const LocString_s00880910&, const LocString_s00880910&); // 0x0087d9a0
LocString_s00880910 GetLangFromLocale_s00880910(const LocString_s00880910&);  // 0x0087ed70
LocString_s00880910 GetCountryFromLocale_s00880910(const LocString_s00880910&); // 0x0087edd0
LocString_s00880910 CanonicalLocale_s00880910(const LocString_s00880910&);    // 0x0087f350
extern "C" int __cdecl CountryDataString_s00880910(const LocString_s00880910&, int, bool,
                                                   const LocString_s00880910&, wchar_t*, unsigned); // 0x00880750
extern "C" int __cdecl LanguageDataString_s00880910(const LocString_s00880910&, int, bool,
                                                    const LocString_s00880910&, wchar_t*, unsigned); // 0x00880830

static const wchar_t kDefaultLocaleData_s00880910[] =
    L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^"
    L"Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^"
    L"January,February,March,April,May,June,July,August,September,October,November,December^"
    L"Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^";

// @ 0x00880910
extern "C" int __cdecl GetLocaleInfoString_s00880910(int type, int index, wchar_t* pResult,
                                                     unsigned resultCapacity,
                                                     const LocString_s00880910& locale)
{
    if (MakeLocaleAvail(locale, gSystemLocale_s00880910) && MakeLocaleAvail(gLocale_s00880910, gSystemLocale_s00880910))
        return -1;
    wchar_t buf[128] = { 0 };
    bool direct = MakeLocaleAvail(locale, gLocale_s00880910) || MakeLocaleAvail(locale, gSystemLocale_s00880910);
    switch (type) {
    case 0: {
        LocString_s00880910 s(direct ? gLanguage_s00880910 : GetLangFromLocale_s00880910(locale));
        wcsncpy(pResult, s.c_str(), resultCapacity);
        pResult[resultCapacity - 1] = 0;
        return (int)s.size();
    }
    case 1: {
        LocString_s00880910 s(direct ? gCountry_s00880910 : GetCountryFromLocale_s00880910(locale));
        wcsncpy(pResult, s.c_str(), resultCapacity);
        pResult[resultCapacity - 1] = 0;
        return (int)s.size();
    }
    case 2: {
        LocString_s00880910 s(direct ? gLocale_s00880910 : CanonicalLocale_s00880910(locale));
        wcsncpy(pResult, s.c_str(), resultCapacity);
        pResult[resultCapacity - 1] = 0;
        return (int)s.size();
    }
    case 3:
        return CountryDataString_s00880910(gF43c_s00880910, 6, direct, locale, pResult, resultCapacity);
    case 28:
        if (CountryDataString_s00880910(gF818_s00880910, 5, direct, locale, buf, 128) > 0)
            return GetField(0, buf, pResult, resultCapacity, L',');
        break;
    case 29:
        if (CountryDataString_s00880910(gF818_s00880910, 5, direct, locale, buf, 128) > 0)
            return GetField(1, buf, pResult, resultCapacity, L',');
        break;
    case 4:
        return CountryDataString_s00880910(gF470_s00880910, 7, direct, locale, pResult, resultCapacity);
    case 5:
        return CountryDataString_s00880910(gF4a4_s00880910, 8, direct, locale, pResult, resultCapacity);
    case 6:
        return CountryDataString_s00880910(gF4d8_s00880910, 12, direct, locale, pResult, resultCapacity);
    case 7:
        return CountryDataString_s00880910(gF50c_s00880910, 13, direct, locale, pResult, resultCapacity);
    case 10:
        return LanguageDataString_s00880910(gF5a8_s00880910, 8, direct, locale, pResult, resultCapacity);
    case 8:
        return CountryDataString_s00880910(gF540_s00880910, 16, direct, locale, pResult, resultCapacity);
    case 9:
        return CountryDataString_s00880910(gF574_s00880910, 17, direct, locale, pResult, resultCapacity);
    case 11:
        if (CountryDataString_s00880910(gF5dc_s00880910, 3, direct, locale, buf, 128) > 0)
            return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 12:
        if (CountryDataString_s00880910(gF610_s00880910, 3, direct, locale, buf, 128) > 0)
            return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 14:
        if (CountryDataString_s00880910(gF678_s00880910, 3, direct, locale, buf, 128) > 0)
            return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 13:
        if (CountryDataString_s00880910(gF644_s00880910, 3, direct, locale, buf, 128) > 0)
            return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 15:
        GetField(3, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 16:
        GetField(4, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 17:
        GetField(5, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 18:
        GetField(6, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetField(index - 1, buf, pResult, resultCapacity, L',');
    case 19:
        return LanguageDataString_s00880910(gF6ac_s00880910, 2, direct, locale, pResult, resultCapacity);
    case 20:
        return CountryDataString_s00880910(gF6e0_s00880910, 2, direct, locale, pResult, resultCapacity);
    case 21:
        return LanguageDataString_s00880910(gF714_s00880910, 1, direct, locale, pResult, resultCapacity);
    case 22:
        return CountryDataString_s00880910(gF748_s00880910, 1, direct, locale, pResult, resultCapacity);
    case 23:
        return CountryDataString_s00880910(gF77c_s00880910, 9, direct, locale, pResult, resultCapacity);
    case 24:
        return CountryDataString_s00880910(gF7b0_s00880910, 10, direct, locale, pResult, resultCapacity);
    case 25:
        return CountryDataString_s00880910(gF7e4_s00880910, 11, direct, locale, pResult, resultCapacity);
    case 26: {
        LocString_s00880910 s(direct ? GetLangFromLocale_s00880910(gDataLocale_s00880910)
                                     : GetLangFromLocale_s00880910(CanonicalLocale_s00880910(locale)));
        const wchar_t* src = s.c_str();
        wchar_t* dst = pResult;
        while ((*dst++ = *src++) != 0) {}
        return (int)s.size();
    }
    case 27: {
        LocString_s00880910 s(direct ? GetCountryFromLocale_s00880910(gDataLocale_s00880910)
                                     : GetCountryFromLocale_s00880910(CanonicalLocale_s00880910(locale)));
        const wchar_t* src = s.c_str();
        wchar_t* dst = pResult;
        while ((*dst++ = *src++) != 0) {}
        return (int)s.size();
    }
    }
    return -1;
}

// ---- stand-ins for the migrated locale-info int lookup ----
struct LocString512_s00881220 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAlloc; wchar_t* mpPool; wchar_t mBuf[512];
    const wchar_t* c_str() const { return mpBegin; }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void assign(const wchar_t* b, const wchar_t* e); // 0x00423650
};
struct LocaleMap_s00881220 { LocString512_s00881220* Find(const LocString_s00880910* key); };
extern "C" char gLangMap_s00881220[];  // 0x01549180
extern "C" char gCtryMap_s00881220[];  // 0x0154919c
extern "C" LocString_s00880910 __cdecl CanonicalIdFromString(const wchar_t* s); // 0x0087f210
static inline unsigned WcsLen_s00881220(const wchar_t* s)
{
    const wchar_t* e = s;
    while (*e) ++e;
    return (unsigned)(e - s);
}
// @ 0x00881220
extern "C" void __cdecl GetLocaleInfoInt_s00881220(const wchar_t* a, const wchar_t* b)
{
    LocString_s00880910 key;
    key = CanonicalIdFromString(a);
    LocString512_s00881220* v = ((LocaleMap_s00881220*)gLangMap_s00881220)->Find(&key);
    if (v->c_str() != a) {
        v->clear();
        v->assign(a, a + WcsLen_s00881220(a));
    }
    key = CanonicalIdFromString(b);
    LocString512_s00881220* v2 = ((LocaleMap_s00881220*)gCtryMap_s00881220)->Find(&key);
    if (v2->c_str() != b) {
        v2->clear();
        v2->assign(b, b + WcsLen_s00881220(b));
    }
}

// ---- stand-ins for the migrated date-string formatter ----
struct FmtElem_s008813e0 {
    LocString_s00880910 s;
    int flags; int type; unsigned width; unsigned prec;
    const wchar_t* begin; const wchar_t* end;
};
struct LocScan_s008813e0 { const wchar_t* cur; unsigned len; };
extern "C" char __cdecl ParseFormatForDate(wchar_t*, FmtElem_s008813e0*, int*, wchar_t**); // 0x0087d6d0
extern "C" char __cdecl UpdateElementsForDate(FmtElem_s008813e0*, int, const wchar_t*);    // 0x0087f370
extern "C" int  __cdecl MakeStringForDate(wchar_t*, int, LocScan_s008813e0*, FmtElem_s008813e0*, int); // 0x008804d0
extern "C" void __cdecl AssignDateText(LocString_s00880910*, void*, const wchar_t*);        // 0x0087e080
extern "C" void __cdecl DateYearPad(int lo, int hi, wchar_t* out); // 0x0092d060
extern "C" __declspec(dllimport) wchar_t* __cdecl _ltow(long, wchar_t*, int);
extern const wchar_t gDateFallback_s008813e0[]; // 0x014278e4
// @ 0x008813e0
extern "C" int __cdecl SetDateString_s008813e0(int day, int month, int year, wchar_t* out, int cap,
                                               const wchar_t* str, const wchar_t* fmt)
{
    FmtElem_s008813e0 elems[16];
    int count = 16;
    wchar_t* pOut = 0;
    int ret = -1;
    if (fmt != 0) {
        if (ParseFormatForDate((wchar_t*)fmt, elems, &count, &pOut) != 0) {
            if (pOut == 0) {
                UpdateElementsForDate(elems, 16, str);
                LocScan_s008813e0 scan;
                scan.cur = fmt;
                scan.len = WcsLen_s00881220(fmt);
                wchar_t buf[128];
                wchar_t num[128];
                for (int i = 0; i < count; ++i) {
                    FmtElem_s008813e0* el = &elems[i];
                    if ((el->flags & 0x20) != 0)
                        continue;
                    const wchar_t* src;
                    switch (el->type) {
                    case 9:
                        if ((el->flags & 0x40) != 0) {
                            _ltow(day, num, 10);
                            src = num;
                        } else {
                            int id = ((el->flags & 4) != 0) ? 11 : 12;
                            int n = GetLocaleInfoString_s00880910(id, day, buf, 0x80, gSystemLocale_s00880910);
                            if (n > 0x80 || n < 0) {
                                const short* d = (const short*)gDateFallback_s008813e0;
                                short* o = (short*)buf;
                                for (;;) { short c = *d++; *o++ = c; if (c == 0) break; }
                            }
                            src = buf;
                        }
                        break;
                    case 10:
                        if ((el->flags & 0x40) != 0) {
                            _ltow(month, num, 10);
                            src = num;
                        } else {
                            int id = ((el->flags & 4) != 0) ? 13 : 14;
                            int n = GetLocaleInfoString_s00880910(id, month, buf, 0x80, gSystemLocale_s00880910);
                            if (n > 0x80 || n < 0) {
                                const short* d = (const short*)gDateFallback_s008813e0;
                                short* o = (short*)buf;
                                for (;;) { short c = *d++; *o++ = c; if (c == 0) break; }
                            }
                            src = buf;
                        }
                        break;
                    case 11:
                        if ((int)el->width < 1) {
                            _ltow(year, num, 10);
                            src = num;
                        } else {
                            wchar_t ybuf[32];
                            DateYearPad(year, year >> 31, ybuf);
                            const wchar_t* e = ybuf;
                            while (*e) ++e;
                            unsigned len = (unsigned)(e - ybuf);
                            if (el->width < len) src = ybuf + (len - el->width);
                            else src = ybuf;
                        }
                        break;
                    default:
                        continue;
                    }
                    AssignDateText(&el->s, 0, src);
                }
                ret = MakeStringForDate(out, cap, &scan, elems, 16);
            }
        }
    }
    return ret;
}

// @ 0x00881720
extern "C" void __cdecl DateStringWrapper(int day, int month, int year, wchar_t* out, int cap,
                                          const wchar_t* str)
{
    SetDateString_s008813e0(day, month, year, out, cap, str, gF470_s00880910.c_str());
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

// ---- stand-ins for the migrated CRT-locale reader ----
struct LocT16_s008825f0 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    void*           mAlloc;
    unsigned short* mpPoolBegin;
    unsigned short  mBuf[16];
    LocT16_s008825f0() { mpPoolBegin = mBuf; mpEnd = mBuf; mpBegin = mBuf; mpCapacity = mBuf + 16; mBuf[0] = 0; }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void ReleaseHeap() {
        unsigned short* p = mpBegin;
        if ((((char*)mpCapacity - (char*)p) & ~1) > 2 && p != 0 && p != mpPoolBegin)
            operator delete[](p);
    }
    void AppendElement(const unsigned short* first, const unsigned short* last); // 0x0068cc10
    LocT16_s008825f0& operator=(const LocT16_s008825f0& other);                 // 0x00696320
    LocT16_s008825f0(const LocT16_s008825f0& other);                            // 0x00696230
    LocT16_s008825f0(const unsigned short* s);                                  // 0x006962a0
};
struct LocTraitsStr_s008825f0 {
    unsigned short* mpBegin; unsigned short* mpEnd; unsigned short* mpCapacity;
    void* mAlloc; unsigned short* mpPoolBegin; unsigned short mBuf[16];
};
struct LocTraits_s008825f0 {
    unsigned int raw[0xca8 / 4];
    LocTraitsStr_s008825f0 mCountry;  // +0xca8
    LocTraitsStr_s008825f0 mLanguage; // +0xce0
    unsigned int tail[5];
};
extern "C" void* __cdecl ConvertName(LocT16_s008825f0*, const unsigned short*);       // 0x0087f210
extern "C" void  __fastcall TraitsInit(void*);                                        // 0x0087f100
extern "C" void  __cdecl GetTraitsForLocale(void*, const void*);                      // 0x00882380
extern "C" void* __cdecl ConcatNames(LocT16_s008825f0*, const void*, const void*);    // 0x0087fe90
extern "C" void  __fastcall TraitsFree(void*);                                        // 0x0087dd10
extern "C" int   __cdecl SplitFieldT(int, const unsigned short*, unsigned short*, int, unsigned short); // 0x0087d620
extern "C" unsigned __cdecl FindLowerT(const unsigned short*, unsigned short*, int);  // 0x0087e230
extern "C" int   __cdecl FindInChtT(const unsigned short*, unsigned short*, int);     // 0x0087db80
extern unsigned short* gLocaleNameCached_s008825f0;        // 0x016510b8
extern unsigned short* gLocaleNameEnd_s008825f0;           // 0x016510bc
extern const unsigned short* const gLocaleNamesTable_s008825f0[]; // 0x01548fb8
extern const char gEmbeddedVersion_s008825f0[];            // 0x01427914
extern LocT16_s008825f0 gDefaultLocale_s008825f0;          // 0x015490e4
static inline int CompareW_s008825f0(const unsigned short* a, const unsigned short* b)
{
    while (*a == *b) { if (*a == 0) return 0; ++a; ++b; }
    return 1;
}

// @ 0x008825f0
LocT16_s008825f0 __cdecl CRTGetLocale_s008825f0()
{
    if (gLocaleNameCached_s008825f0 != gLocaleNameEnd_s008825f0) {
        LocT16_s008825f0 conv;
        ConvertName(&conv, gLocaleNameCached_s008825f0);
        LocT16_s008825f0 tmp;
        tmp.clear();
        tmp.AppendElement(conv.mpBegin, conv.mpEnd);
        conv.ReleaseHeap();
        LocT16_s008825f0 out;
        out.AppendElement(tmp.mpBegin, tmp.mpEnd);
        tmp.ReleaseHeap();
        return out;
    }
    unsigned short bufLang[128], bufCountry[128], bufField[128], bufWord[128];
    const char* szLocale = setlocale(0, 0);
    if (szLocale != 0 && *szLocale != 0) {
        const char* pVers = gEmbeddedVersion_s008825f0;
        const char* p = szLocale;
        while (*p == *pVers && *p != 0) { ++p; ++pVers; }
        bool bVersion = (*p == 0) && (*pVers == 0);
        if (bVersion) {
            LocTraits_s008825f0 traits;
            TraitsInit(&traits);
            GetTraitsForLocale(&traits, &gDefaultLocale_s008825f0);
            if (traits.mCountry.mpBegin != traits.mCountry.mpEnd &&
                traits.mLanguage.mpBegin != traits.mLanguage.mpEnd) {
                LocT16_s008825f0 out;
                ConcatNames(&out, &traits.mCountry, &traits.mLanguage);
                TraitsFree(&traits);
                return out;
            }
            LocT16_s008825f0 out(gDefaultLocale_s008825f0);
            TraitsFree(&traits);
            return out;
        }
        int nLang = 0, nCountry = 0;
        bool bInLang = true;
        const char* q = szLocale;
        char c = *q;
        while (c != '.' && c != 0) {
            if (c == '_') {
                bufLang[nLang] = 0;
                nLang = 0;
                bInLang = false;
                ++q;
                bufCountry[nCountry] = (unsigned short)(char)*q;
            } else if (bInLang) {
                bufLang[nLang] = (unsigned short)(char)c;
            } else {
                bufCountry[nCountry] = (unsigned short)(char)c;
            }
            c = q[1];
            ++q;
            if (bInLang) ++nLang; else ++nCountry;
        }
        bufCountry[nCountry] = 0;
        unsigned int iVar11 = FindLowerT(bufCountry, bufField, 0x80);
        int iVar7 = FindInChtT(bufLang, bufField, 0x80);
        for (const unsigned short* const* pp = gLocaleNamesTable_s008825f0;
             iVar11 < 0x80 && iVar7 < 0x80 && *pp != 0; ++pp) {
            if (SplitFieldT(3, *pp, bufField, 0x80, L'^') <= 0)
                continue;
            int n = 0;
            if (SplitFieldT(0, bufField, bufWord, 0x80, L'^') >= 0x80)
                continue;
            bool nextName = false;
            for (;;) {
                ++n;
                if (CompareW_s008825f0(bufWord, bufCountry)) {
                    if (SplitFieldT(2, *pp, bufField, 0x80, L'^') >= 0x80)
                        break;
                    int m = 0;
                    if (SplitFieldT(0, bufField, bufWord, 0x80, L'^') >= 0x80)
                        break;
                    for (;;) {
                        if (CompareW_s008825f0(bufWord, bufLang)) {
                            LocT16_s008825f0 tok;
                            tok = *(const LocT16_s008825f0*)*pp;
                            LocT16_s008825f0 out;
                            ConvertName(&out, tok.mpBegin);
                            tok.ReleaseHeap();
                            return out;
                        }
                        ++m;
                        if (SplitFieldT(m, bufField, bufWord, 0x80, L'^') >= 0x80) { nextName = true; break; }
                        ++n;
                        if (SplitFieldT(n, bufField, bufWord, 0x80, L'^') < 0x80)
                            continue;
                        nextName = true;
                        break;
                    }
                }
                if (nextName)
                    break;
                if (SplitFieldT(n, bufField, bufWord, 0x80, L'^') >= 0x80)
                    break;
            }
            if (nextName)
                continue;
        }
    }
    LocT16_s008825f0 out;
    out.AppendElement(gDefaultLocale_s008825f0.mpBegin, gDefaultLocale_s008825f0.mpEnd);
    return out;
}

// ---- stand-ins for the migrated SetLocale ----
struct LocString_s00882b30 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAlloc; wchar_t* mpPool; wchar_t mBuf[16];
    LocString_s00882b30() {}
    LocString_s00882b30(const wchar_t* s);
    LocString_s00882b30(const LocString_s00882b30& o);
    LocString_s00882b30& operator=(const LocString_s00882b30& o);
    const wchar_t* c_str() const { return mpBegin; }
    const wchar_t* begin() const { return mpBegin; }
    const wchar_t* end() const { return mpEnd; }
    wchar_t operator[](int i) const { return mpBegin[i]; }
    bool operator==(const LocString_s00882b30& o) const {
        const wchar_t* a = mpBegin;
        const wchar_t* b = o.mpBegin;
        while (*a == *b) { if (*a == 0) return true; ++a; ++b; }
        return false;
    }
};
struct LocData_s00882b30 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAlloc; wchar_t* mpPool; wchar_t mBuf[512];
    const wchar_t* c_str() const { return mpBegin; }
    LocData_s00882b30& operator=(const wchar_t* s);
};
struct LocMap_s00882b30 {
    struct value_type { LocString_s00882b30 first; char pad[0x3e0]; };
    struct iterator {
        value_type* mpNode;
        value_type* operator->() const { return mpNode; }
        value_type& operator*() const { return *mpNode; }
        bool operator==(const iterator& o) const { return mpNode == o.mpNode; }
        bool operator!=(const iterator& o) const { return mpNode != o.mpNode; }
        iterator& operator++();
    };
    iterator find(const LocString_s00882b30& key);
    iterator end();
    iterator begin();
    LocData_s00882b30& operator[](const LocString_s00882b30& key);
};
extern const LocString_s00882b30 kSystemLocale_s00882b30;
extern LocMap_s00882b30 gLanguageMap_s00882b30, gCountryMap_s00882b30;
extern LocString_s00882b30 gLanguage_s00882b30, gCountry_s00882b30, gLocale_s00882b30;
extern LocString_s00882b30 gF43c_s00882b30, gF470_s00882b30, gF4a4_s00882b30, gF4d8_s00882b30, gF50c_s00882b30,
                            gF540_s00882b30, gF574_s00882b30, gF5a8_s00882b30, gF5dc_s00882b30, gF610_s00882b30,
                            gF644_s00882b30, gF678_s00882b30, gF6ac_s00882b30, gF6e0_s00882b30, gF714_s00882b30,
                            gF748_s00882b30, gF77c_s00882b30, gF7b0_s00882b30, gF7e4_s00882b30, gF818_s00882b30;
extern int gMeasureA_s00882b30, gMeasureB_s00882b30, gIntC_s00882b30, gFlagD_s00882b30;
extern LocString_s00882b30 gDataLocale_s00882b30;
extern LocData_s00882b30 gLanguageData_s00882b30, gCountryData_s00882b30;
extern wchar_t* gAliasData_s00882b30;
extern "C" wchar_t* __cdecl wcscpy(wchar_t*, const wchar_t*);
extern "C" bool __cdecl SystemLocaleName(LocInfo*, const LocString_s00882b30&);    // 0x0087da90
LocString_s00882b30 LanguageOf_s00882b30(const LocString_s00882b30&);              // 0x0087ed70
LocString_s00882b30 CountryOf_s00882b30(const LocString_s00882b30&);               // 0x0087edd0
extern "C" const wchar_t* __cdecl FindAlias_s00882b30(const LocString_s00882b30&); // 0x0087f700
extern "C" bool __cdecl SplitFieldIntoLocale(int, const wchar_t*, LocString_s00882b30*, wchar_t); // 0x0087de40
LocString_s00882b30 __cdecl CrtGetLocale_s00882b30();                              // 0x008825f0
extern "C" bool __cdecl CrtSetLocale_s00882b30(const LocString_s00882b30&);        // 0x0087f900

// @ 0x00882b30
bool __cdecl SetLocale_s00882b30(const LocString_s00882b30& locale, bool bSetCRTLocale, bool bForce)
{
    LocString_s00882b30 name(locale);
    if (locale == kSystemLocale_s00882b30) {
        LocInfo info;
        if (SystemLocaleName(&info, kSystemLocale_s00882b30) && Locale_FindByLcid(&info, (LocBuf*)&name))
            return SetLocale_s00882b30(name, bSetCRTLocale, bForce);
        return false;
    }
    if (name == kSystemLocale_s00882b30)
        return true;
    LocString_s00882b30 language = LanguageOf_s00882b30(name);
    LocString_s00882b30 country  = CountryOf_s00882b30(name);
    if (gLanguageMap_s00882b30.find(name) != gLanguageMap_s00882b30.end())
        language = name;
    else if (gLanguageMap_s00882b30.find(language) == gLanguageMap_s00882b30.end()) {
        LocMap_s00882b30::iterator it = gLanguageMap_s00882b30.begin();
        LocString_s00882b30 key;
        for (; it != gLanguageMap_s00882b30.end(); ++it) {
            key = it->first;
            if (key[0] == language[0] && key[1] == language[1])
                break;
        }
        if (it != gLanguageMap_s00882b30.end())
            language = key;
    }
    if (gLanguageMap_s00882b30.find(language) == gLanguageMap_s00882b30.end() ||
        gCountryMap_s00882b30.find(country) == gCountryMap_s00882b30.end()) {
        const wchar_t* alias = FindAlias_s00882b30(locale);
        if (alias) {
            wchar_t crtName[64];
            GetField(0, alias, crtName, sizeof(crtName), L'^');
            if (gLanguageMap_s00882b30.find(LanguageOf_s00882b30(LocString_s00882b30(crtName))) != gLanguageMap_s00882b30.end() &&
                gCountryMap_s00882b30.find(CountryOf_s00882b30(LocString_s00882b30(crtName))) != gCountryMap_s00882b30.end()) {
                LocString_s00882b30 canonical(crtName);
                return SetLocale_s00882b30(canonical, bSetCRTLocale, bForce);
            }
        }
        return false;
    }
    wchar_t languageData[512], countryData[512];
    wcscpy(languageData, gLanguageMap_s00882b30[language].c_str());
    wcscpy(countryData, gCountryMap_s00882b30[country].c_str());
    gLanguage_s00882b30 = language;
    gCountry_s00882b30 = country;
    gLocale_s00882b30 = name;
    const wchar_t* alias = FindAlias_s00882b30(locale);
    if (!alias)
        return false;
    if (bSetCRTLocale) {
        wchar_t crtName[64];
        GetField(0, alias, crtName, sizeof(crtName), L'^');
        name = crtName;
        LocString_s00882b30 current = CrtGetLocale_s00882b30();
        if (current == name && gLocale_s00882b30 == name)
            return true;
        if (!CrtSetLocale_s00882b30(name) && !bForce)
            return false;
    }
    SplitFieldIntoLocale(3, languageData, &gF5dc_s00882b30, L'^');
    SplitFieldIntoLocale(4, languageData, &gF610_s00882b30, L'^');
    SplitFieldIntoLocale(5, languageData, &gF644_s00882b30, L'^');
    SplitFieldIntoLocale(6, languageData, &gF678_s00882b30, L'^');
    SplitFieldIntoLocale(2, languageData, &gF6ac_s00882b30, L'^');
    SplitFieldIntoLocale(1, languageData, &gF714_s00882b30, L'^');
    SplitFieldIntoLocale(6, countryData, &gF43c_s00882b30, L'^');
    SplitFieldIntoLocale(8, languageData, &gF5a8_s00882b30, L'^');
    SplitFieldIntoLocale(0x10, countryData, &gF540_s00882b30, L'^');
    SplitFieldIntoLocale(0x11, countryData, &gF574_s00882b30, L'^');
    SplitFieldIntoLocale(7, countryData, &gF470_s00882b30, L'^');
    SplitFieldIntoLocale(8, countryData, &gF4a4_s00882b30, L'^');
    SplitFieldIntoLocale(0xc, countryData, &gF4d8_s00882b30, L'^');
    SplitFieldIntoLocale(0xd, countryData, &gF50c_s00882b30, L'^');
    SplitFieldIntoLocale(2, countryData, &gF6e0_s00882b30, L'^');
    SplitFieldIntoLocale(1, countryData, &gF748_s00882b30, L'^');
    SplitFieldIntoLocale(9, countryData, &gF77c_s00882b30, L'^');
    SplitFieldIntoLocale(10, countryData, &gF7b0_s00882b30, L'^');
    SplitFieldIntoLocale(0xb, countryData, &gF7e4_s00882b30, L'^');
    SplitFieldIntoLocale(5, countryData, &gF818_s00882b30, L'^');
    LocString_s00882b30 field;
    int v = 2;
    if (SplitFieldIntoLocale(3, countryData, &field, L'^') && field.begin() != field.end() && towupper(field[0]) == L'L')
        v = 1;
    if (v == 1) gMeasureA_s00882b30 = 1; else gMeasureA_s00882b30 = 2;
    int v2 = 2;
    if (SplitFieldIntoLocale(4, countryData, &field, L'^') && field.begin() != field.end() && towupper(field[0]) == L'E')
        v2 = 1;
    if (v2 == 1) gMeasureB_s00882b30 = 1; else gMeasureB_s00882b30 = 2;
    gIntC_s00882b30 = GetFieldAsInt(4, alias, L'^');
    if (SplitFieldIntoLocale(9, languageData, &field, L'^') && field.begin() != field.end() && field[0] == L'I')
        gFlagD_s00882b30 = 1;
    else
        gFlagD_s00882b30 = 0;
    const bool bSystemCountry = (CountryOf_s00882b30(locale) == kSystemLocale_s00882b30);
    gDataLocale_s00882b30 = bSystemCountry ? gLocale_s00882b30 : locale;
    gLanguageData_s00882b30 = languageData;
    gCountryData_s00882b30 = countryData;
    gAliasData_s00882b30 = (wchar_t*)alias;
    return true;
}

// ---- stand-ins for the migrated locale boot ----
struct LocString_s00883730 {
    wchar_t* mpBegin; wchar_t* mpEnd; char pad[0x2c];
    void AppendElement(const wchar_t*, const wchar_t*); // 0x0068cc10
    LocString_s00883730& operator=(const LocString_s00883730& o) {
        if (this != &o) {
            if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; }
            AppendElement(o.mpBegin, o.mpEnd);
        }
        return *this;
    }
};
extern LocString_s00883730 gLocale_s00883730;         // 0x01650408
extern const LocString_s00883730 kSystemLocale_s00883730; // 0x015490e4
extern "C" bool __cdecl LocaleAvail_s00883730(const LocString_s00883730*, const LocString_s00883730*); // 0x0087d9a0
extern "C" int  __cdecl LocaleInfoInt_s00883730(const wchar_t*, const wchar_t*);  // 0x00881220
extern "C" void __cdecl SetLocaleId_s00883730(const LocString_s00883730*, int, int); // 0x00882b30
struct LocMap_s00883730 {
    void* f00; void* f04; void* f08; void* root;
    unsigned char color; unsigned char pad[3]; int count; int f18;
    void Clear(void* node); // 0x0087fe10
    void clear() { Clear(root); f04 = (void*)&f04; f08 = (void*)&f04; root = 0; color = 0; count = 0; }
};
extern LocMap_s00883730 gLanguageMap_s00883730; // 0x01549180
extern LocMap_s00883730 gCountryMap_s00883730;  // 0x0154919c

// @ 0x00883730
bool EA_Locale_Init_s00883730()
{
    if (LocaleAvail_s00883730(&gLocale_s00883730, &kSystemLocale_s00883730)) {
        LocaleInfoInt_s00883730(
            L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^",
            L"us^United States^United States^R^E^AM,PM^%h:%<02M:%<02S %<A^%#02m/%#02d/%02y^%>+m %<#d, %<y^$^,^.^%$%W%?p%?02F^%$-%W%?p%?02F^USA^840^%N%?p%?02F^%N%?p%?02F%%");
        LocaleInfoInt_s00883730(
            L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^",
            L"gb^United Kingdom^United Kingdom^L^E^^%02H:%02M:%<02S^%#02d/%#02m/%02y^%>#d %+m %<y^\xA3^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^GBR^826^%N%?p%?02F^%N%?p%?02F%%");
        SetLocaleId_s00883730(&kSystemLocale_s00883730, 0, 0);
    }
    return true;
}

// @ 0x00883780
char EA_Locale_InstallFallback_s00883780()
{
    if (!LocaleAvail_s00883730(&gLocale_s00883730, &kSystemLocale_s00883730)) {
        SetLocaleId_s00883730(&kSystemLocale_s00883730, 0, 0);
        gLocale_s00883730 = kSystemLocale_s00883730;
        gCountryMap_s00883730.clear();
        gLanguageMap_s00883730.clear();
    }
    return 1;
}

// ---- stand-ins for the migrated cell-stage message dispatcher ----
typedef unsigned char uint8_s00e81120;
typedef unsigned short uint16_s00e81120;
typedef unsigned int uint32_s00e81120;
#define I(p,o) (*(int*)((char*)(p) + (o)))
#define F(p,o) (*(float*)((char*)(p) + (o)))
#define B(p,o) (*(uint8_s00e81120*)((char*)(p) + (o)))
#define P(p,o) (*(void**)((char*)(p) + (o)))
struct Vec3_s00e81120 { float x, y, z; };
struct ObjRegistry_s00e81120 { void* GetObj(int id); };
struct CollectableItems_s00e81120 {
    CollectableItems_s00e81120* Create();
    void Init(int a, int b, int c);
};
extern char* gspCellGame_s00e81120;
extern char* gspCellGfx_s00e81120;
extern char* gspCellGameMode_s00e81120;
extern void* g16b3de0_s00e81120;
extern float gCamOfsX_s00e81120, gCamOfsY_s00e81120, gCamOfsZ_s00e81120;
extern "C" void* __cdecl operator_new_s00e81120(unsigned size, const char* name, int, int, int, int);
extern "C" void* __cdecl operator_new2_s00e81120(void* p, int, int);
extern char FUN_00b1fbf0();
extern char FUN_00e82760();
extern char FUN_00e50f30();
extern void FUN_00e50f60(int);
extern void FUN_00e7d070(int, float);
extern void FUN_00e7ce10(int, int);
extern void FUN_00e629a0();
extern void FUN_00e5da10();
extern void FUN_00e61140();
extern void FUN_00e72c80();
extern void FUN_00e82d30();
extern void FUN_00e59800(int);
extern void FUN_00e82d10(int);
extern void FUN_00e675f0();
extern void FUN_00e7a4a0(void*, int, int, int, int, float);
extern int  FUN_00e4ee60();
extern int  FUN_00e4cce0(int, int, float, float, int, int, int);
extern void FUN_00e53250();
extern char FUN_00e52b40(int);
extern void FUN_00e5d7b0(int);
extern void FUN_00e80660(int);
extern void FUN_00e6e8c0(int);
extern void FUN_00e79720();
extern void FUN_00e53580();
extern void FUN_00e63d10(void*);
extern void FUN_00e4fcd0(void*);
extern void FUN_00e3c760();
extern void FUN_00e394f0(float, void*, void*, void*, void*);
extern void FUN_00e64a00();
extern void FUN_00e7f9b0();
extern void FUN_00e66980();
extern void FUN_00e548d0();
extern void FUN_00e54270(int);
extern void FUN_00e5dba0();
extern void FUN_00e80ba0();
extern void FUN_00e55120();
extern void FUN_00e78b20(Vec3_s00e81120*, int, float);
extern void FUN_00e74a20(void*, Vec3_s00e81120*, float, int, int, float, int, int, int, int);

// @ 0x00e81120
char FUN_00e81120_s00e81120(int msg, uint8_s00e81120 flags)
{
    if ((flags & 0x40) != 0 || FUN_00b1fbf0() == 1 ||
        (FUN_00e82760() == 0 && (flags & 6) != 6))
        return 0;
    switch (msg) {
    case 9:
        break;
    case 0x20:
        B(gspCellGfx_s00e81120, 0x16204) = (B(gspCellGfx_s00e81120, 0x16204) == 0);
        return 1;
    case 0x21:
        if (FUN_00e50f30() == 0) {
            if ((flags & 1) == 0) { FUN_00e50f60(1); return 1; }
            FUN_00e7d070(3, 0.0f);
            return 1;
        }
        break;
    case 0x22:
        if ((flags & 1) == 0) FUN_00e50f60(-1);
        break;
    case 0x26:
        if (FUN_00e50f30() == 0 && (flags & 2) != 0) { FUN_00e7ce10(0x32, 1); return 1; }
        break;
    case 0x28:
        if (FUN_00e50f30() == 0 && (flags & 2) != 0) { FUN_00e7ce10(-0x32, 1); return 1; }
        break;
    case 0x30:
        if (I(P(gspCellGame_s00e81120, 0x5190), 0xc) == 1) { FUN_00e629a0(); return 1; }
        FUN_00e5da10();
        FUN_00e61140();
        return 1;
    case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36:
        FUN_00e80660(msg - 0x31);
        return 1;
    case 0x38:
        FUN_00e6e8c0(1);
        return 1;
    case 0x39: case 0x54:
        FUN_00e5da10();
        FUN_00e72c80();
        return 1;
    case 0x42: case 0x4d:
        if (FUN_00e50f30() == 0) {
            FUN_00e82d30();
            for (int i = 0x14; i != 0; --i) FUN_00e7d070(3, 0.0f);
            return 1;
        }
        break;
    case 0x43:
        if ((flags & 6) == 6) { FUN_00e79720(); return 1; }
        return 0;
    case 0x45:
        FUN_00e59800(1);
        return 1;
    case 0x46:
        FUN_00e82d10(0x83932384);
        FUN_00e82d10(0xde776d90);
        FUN_00e82d10(0x0d0d8ca6);
        FUN_00e82d10(0x662732af);
        FUN_00e82d10(0x345fbd9f);
        return 1;
    case 0x47:
        FUN_00e675f0();
        return 1;
    case 0x48:
        if (FUN_00e50f30() == 0) { FUN_00e7d070(3, 0.0f); return 1; }
        break;
    case 0x4a:
        B(gspCellGfx_s00e81120, 0x16205) = (B(gspCellGfx_s00e81120, 0x16205) == 0);
        return 1;
    case 0x4b: {
        int o = (int)((ObjRegistry_s00e81120*)(gspCellGame_s00e81120 + 0x1c))->GetObj(I(gspCellGame_s00e81120, 0x411c));
        if (o != 0) { FUN_00e7a4a0((void*)o, 0, I(o, 0x108), 1, 0, 0x3c23d70a); return 1; }
        break;
    }
    case 0x51: {
        int lvl = FUN_00e4ee60();
        int which, sel;
        switch (lvl - 4) {
        case 0: which = FUN_00e4cce0(0x13, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 6;  break;
        case 1: which = FUN_00e4cce0(0x14, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 7;  break;
        case 2: which = FUN_00e4cce0(0x15, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 8;  break;
        case 3: which = FUN_00e4cce0(0x16, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 9;  break;
        case 4: which = FUN_00e4cce0(0x17, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 10; break;
        case 5: which = FUN_00e4cce0(0x19, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 11; break;
        case 6: which = FUN_00e4cce0(0x19, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 12; break;
        default: return 0;
        }
        int o = (int)((ObjRegistry_s00e81120*)(gspCellGame_s00e81120 + 0x1c))->GetObj(I(gspCellGame_s00e81120, 0x411c));
        if (o == 0) return 0;
        Vec3_s00e81120 pos;
        pos.x = F(o, 0x4c); pos.y = F(o, 0x50); pos.z = F(o, 0x54);
        FUN_00e78b20(&pos, I(gspCellGame_s00e81120, 0x411c), 100.0f);
        Vec3_s00e81120 p2;
        p2.x = gCamOfsX_s00e81120 * 8.0f + pos.x;
        p2.y = gCamOfsY_s00e81120 * 8.0f + pos.y;
        p2.z = gCamOfsZ_s00e81120 * 8.0f + pos.z;
        FUN_00e74a20(P(gspCellGame_s00e81120, 0x40fc), &p2, 0.0f, which, sel, 1.0f, 0, 1, 0, 0);
        return 1;
    }
    case 0x52:
        B(gspCellGame_s00e81120, 0x410c) = (B(gspCellGame_s00e81120, 0x410c) == 0);
        I(gspCellGame_s00e81120, 0x4110) = 0;
        break;
    case 0x55:
        for (int i = 2; i < 0xc; ++i)
            if (FUN_00e52b40(i) == 0) FUN_00e5d7b0(i);
        return 1;
    case 0x58: {
        int o = (int)((ObjRegistry_s00e81120*)(gspCellGame_s00e81120 + 0x1c))->GetObj(I(gspCellGame_s00e81120, 0x411c));
        if (o == 0) return 0;
        int lvl = FUN_00e4ee60();
        Vec3_s00e81120 pos;
        pos.x = F(o, 0x4c); pos.y = F(o, 0x50); pos.z = F(o, 0x54);
        FUN_00e78b20(&pos, I(gspCellGame_s00e81120, 0x411c), 100.0f);
        Vec3_s00e81120 p2;
        p2.x = gCamOfsX_s00e81120 * 8.0f + pos.x;
        p2.y = gCamOfsY_s00e81120 * 8.0f + pos.y;
        p2.z = gCamOfsZ_s00e81120 * 8.0f + pos.z;
        int which = FUN_00e4cce0(0x13, lvl + 1, 1.0f, 0.0f, 1, 0, 0);
        FUN_00e74a20(P(gspCellGame_s00e81120, 0x40fc), &p2, 0.0f, which, 0, 1.0f, 0, 1, 0, 0);
        B(gspCellGame_s00e81120, 0x51c0) = 1;
        FUN_00e53250();
        I(gspCellGame_s00e81120, 0x51b4) = 3;
        I(gspCellGame_s00e81120, 0x51b0) = 0;
        F(gspCellGame_s00e81120, 0x51b8) = 15.0f;
        return 1;
    }
    case 0x5a: {
        int o = (int)((ObjRegistry_s00e81120*)(gspCellGame_s00e81120 + 0x1c))->GetObj(I(gspCellGame_s00e81120, 0x411c));
        if (o != 0) {
            B(o, 0x111) = (B(o, 0x111) == 0);
            return 1;
        }
        break;
    }
    default:
        return 0;
    }
    FUN_00e53580();
    FUN_00e63d10(P(gspCellGame_s00e81120, 0x5190));
    B(g16b3de0_s00e81120, 0x69) = 0;
    B(g16b3de0_s00e81120, 0x68) = 0;
    FUN_00e4fcd0((char*)P(gspCellGame_s00e81120, 0x5190) + 0x34);
    operator_new2_s00e81120((char*)P(gspCellGame_s00e81120, 0x5190) + 0x80, 0, 0x60);
    FUN_00e3c760();
    float scratch[9] = {0};
    FUN_00e394f0(0x3e2a3040, (char*)P(gspCellGame_s00e81120, 0x5190) + 0x10,
                 &scratch[2], &scratch[5], &scratch[8]);
    FUN_00e64a00();
    FUN_00e7f9b0();
    FUN_00e66980();
    FUN_00e548d0();
    FUN_00e54270(0);
    FUN_00e5dba0();
    FUN_00e80ba0();
    FUN_00e55120();
    return 1;
}
#undef I
#undef F
#undef B
#undef P

// globals this file uses, with the values the game starts with
RbtTree g_localeMapTree;  // 0x01549180
LocaleTree g_availLocaleTree;  // 0x0154919c
