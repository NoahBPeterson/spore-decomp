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
#include <new>

using eastl::allocator;
using eastl::basic_string;

void operator delete[](void* p);

namespace eastl {
// eastl::fixed_string<wchar_t, 16> under the name SPEngine/SPLocaleManager.cpp defines its members with (0x34 bytes).
struct FixedString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mOverflowAllocator;
    wchar_t* mpPoolBegin;
    wchar_t  mArray[16];

    struct NoInit {};
    FixedString16() { mpPoolBegin = mArray; mpEnd = mArray; mpBegin = mArray; mpCapacity = mArray + 16; mArray[0] = 0; }
    explicit FixedString16(NoInit) {}
    FixedString16(const wchar_t* p);                       // 0x006962a0
    FixedString16(const FixedString16& x);                 // 0x00696230
    FixedString16& operator=(const FixedString16& x);      // 0x00696320

    const wchar_t* c_str() const { return mpBegin; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const wchar_t* begin() const { return mpBegin; }
    const wchar_t* end() const { return mpEnd; }
    wchar_t operator[](int i) const { return mpBegin[i]; }
    bool operator==(const FixedString16& o) const {
        const wchar_t* a = mpBegin;
        const wchar_t* b = o.mpBegin;
        while (*a == *b) { if (*a == 0) return true; ++a; ++b; }
        return false;
    }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    __forceinline void Assign(const FixedString16& x) {
        if (this != &x) {
            clear();
            ((LocBuf*)this)->AppendElement(x.mpBegin, x.mpEnd);
        }
    }
    __forceinline void append(const wchar_t* first, const wchar_t* last) { ((LocBuf*)this)->AppendElement(first, last); }
    void Free() {
        wchar_t* p = mpBegin;
        if (((int)((char*)mpCapacity - (char*)p) & ~1) > 2 && p != 0 && p != mpPoolBegin)
            operator delete[](p);
    }
};
struct rbtree_node_base;
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode);  // 0x009215c0
}  // namespace eastl
using eastl::FixedString16;

struct WideFixedBuf {
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCapacity;
    WideFixedBuf& append(const wchar_t* pBegin, const wchar_t* pEnd); // 0x0042f9d0
};

struct WFixed {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    WFixed* Append(const wchar_t* s); // 0x006863e0
};


// Callees defined outside this object file
extern "C" int FUN_0087d5d0(wchar_t* dst, int cap, const wchar_t* src, const wchar_t* srcEnd) throw(...);  // 0x0087d5d0
extern "C" int __cdecl GetFieldAsString(int idx, const wchar_t* src, wchar_t* dst, int cap, wchar_t sep) throw(...); // 0x0087d620

extern "C" __declspec(dllimport) int      __cdecl iswctype_s0087_d6d0(wchar_t, unsigned);
extern "C"                       int      __cdecl iswctype_s0087_f370(int, int);
extern "C"                       int      __cdecl iswctype_s0087_e510(int, int);
extern "C" __declspec(dllimport) long     __cdecl wcstol(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int      __cdecl tolower(int);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) wchar_t* __cdecl _wcslwr(wchar_t*);
extern "C" __declspec(dllimport) char*    __cdecl setlocale(int, const char*);
extern "C" __declspec(dllimport) int      __cdecl _setmbcp(int);
struct RBNode; // 0x00921580 node type, spelled unqualified in retail's mangled name
RBNode* RBTreeIncrement(RBNode*);                                                     // 0x00921580

extern const wchar_t* g_localeEnUS[];        // 0x01548c20
extern const wchar_t* g_localeCht[];         // 0x01548ec8
extern const wchar_t* g_localeAus[];         // 0x01548f28
extern const wchar_t* g_localeAliases[];     // 0x01548fb8
extern const FixedString16 kDefaultLanguage;  // 0x01549118
extern const FixedString16 kDefaultCountry;   // 0x0154914c
extern const FixedString16 kSystemLocale;     // 0x015490e4

// the loaded locale's strings
FixedString16 gLanguage;                        // 0x016503a0
FixedString16 gCountry;                         // 0x016503d4
FixedString16 gLocale;                          // 0x01650408
FixedString16 gCountryTimeFormat;               // 0x0165043c
FixedString16 gCountryShortDateFormat;          // 0x01650470
FixedString16 gCountryLongDateFormat;           // 0x016504a4
FixedString16 gCountryCurrencyFormat;           // 0x016504d8
FixedString16 gCountryNegativeCurrencyFormat;   // 0x0165050c
FixedString16 gCountryNumberFormat;             // 0x01650540
FixedString16 gCountryNegativeNumberFormat;     // 0x01650574
FixedString16 gLanguageFullNameFormat;          // 0x016505a8
FixedString16 gLanguageDayNames;                // 0x016505dc
FixedString16 gLanguageDayAbbrevNames;          // 0x01650610
FixedString16 gLanguageMonthNames;              // 0x01650644
FixedString16 gLanguageMonthAbbrevNames;        // 0x01650678
FixedString16 gLanguageLocalName;               // 0x016506ac
FixedString16 gCountryLocalName;                // 0x016506e0
FixedString16 gLanguageEnglishName;             // 0x01650714
FixedString16 gCountryEnglishName;              // 0x01650748
FixedString16 gCountryCurrencySymbol;           // 0x0165077c
FixedString16 gCountryThousandsSeparator;       // 0x016507b0
FixedString16 gCountryDecimalSeparator;         // 0x016507e4
FixedString16 gCountryAmPm;                     // 0x01650818
int gCountryUsesMetric = 0;                     // 0x0165084c
int gCountryPaperSize = 0;                      // 0x01650850
int gCountryCalendarType = 0;                   // 0x01650854
int gLanguageIsImperial = 0;                    // 0x01650858
FixedString16 gDataLocale;                      // 0x0165085c
extern wchar_t gEmptyString16[];                // 0x01667bac
static __forceinline unsigned CrtStrlen(const wchar_t* str)
{
    const wchar_t* p = str;
    while (*p != 0)
        ++p;
    return (unsigned)(p - str);
}
struct CrtLocaleName {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    __forceinline void append(const wchar_t* first, const wchar_t* last)
    {
        ((WideFixedBuf*)this)->append(first, last);
    }
    __forceinline void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    __forceinline CrtLocaleName& operator=(const wchar_t* str)
    {
        if (mpBegin != str) {
            clear();
            append(str, str + CrtStrlen(str));
        }
        return *this;
    }
};
CrtLocaleName g_crtLocale;          // 0x016510b8

extern int      CompareWideRanges(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*); // 0x005e9260
struct FormatField; // 0x0087d6d0 -- defined with the locale formatting structs below
struct LocView;     // 0x0087dc40 / 0x0087d9a0 -- defined with the locale lookup structs below
extern "C" bool     Locale_ParseFormat(wchar_t*, FormatField*, int*, wchar_t**) throw(...);         // 0x0087d6d0
extern "C" char     FUN_0087da10(const wchar_t*, const wchar_t*) throw(...);                                // 0x0087da10
extern "C" const wchar_t* Locale_FindByShortName(const wchar_t**, const LocView*) throw(...);      // 0x0087dc40
extern "C" int      Locale_MakeLocaleAvailable(const LocView*, const LocView*) throw(...);          // 0x0087d9a0
extern int __cdecl FormatNumberHelper(double value, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormatOverride,
                                       const wchar_t* pFormat); // 0x00881c50
extern wchar_t* __cdecl FtoaEnglish16(double value, wchar_t* buffer, int size, int precision, bool sci); // 0x0092d9b0

template <int N>
struct FixedWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mOverflowAllocator;
    wchar_t* mpInline;
    wchar_t  mBuffer[N];

    __forceinline LocBuf& AppendElement(const wchar_t* first, const wchar_t* last)
    {
        return ((LocBuf*)this)->AppendElement(first, last);           // 0x0068cc10
    }
    __forceinline void Append(const wchar_t* first, const wchar_t* last)
    {
        ((WideFixedBuf*)this)->append(first, last);                   // 0x0042f9d0
    }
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

    // the same as Init, with retail's order of stores
    void InitDst()
    {
        wchar_t* buf = mBuffer;
        mpInline = buf;
        _ReadWriteBarrier();
        mpBegin = mpEnd = buf;
        mpCapacity = buf + N;
        *mpBegin = 0;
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
    bool              mbLoadedLocale;  // the fields come from the loaded locale, not from the tables below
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

struct LocaleTree {
    int   mHeader;   // 0x00
    void* mpAnchor;  // 0x04
    void* mpBegin;   // 0x08
    void* mpRoot;    // 0x0c
    unsigned char mColor;   // 0x10
    unsigned char mPad[3];
    int   mCount;    // 0x14

    void    Clear(RbtNode* n);                                                      // 0x0087fe10
    void**  InsertNew(void** out, RbtNode* hint, const wchar_t** key, char flag);   // 0x0087fb40
    void    FindOrInsert(void** out, const wchar_t** key, unsigned flag);           // 0x0087fbe0
    void*   AddOrFind(void** out, RbtNode* hint, const wchar_t** key, char flag);   // 0x00880040
    RbtIter find(const FixedWString<16>* key);                                      // 0x005e96f0
    FixedWString<512>& operator[](const FixedWString<16>& key);                      // 0x00880610

    RbtNode* begin() { return (RbtNode*)mpBegin; }
    RbtNode* end() { return (RbtNode*)&mpAnchor; }
    void clear() { Clear((RbtNode*)mpRoot); mpAnchor = (void*)&mpAnchor; mpBegin = (void*)&mpAnchor; mpRoot = 0; mColor = 0; mCount = 0; }
};
extern LocaleTree sLanguageDataMap; // 0x01549180
extern LocaleTree sCountryDataMap;  // 0x0154919c

struct NumFmt {
    FixedWString<16> text;  // 0x00
    int              flags; // 0x34
    int              type;  // 0x38
    int              width; // 0x3c
};

namespace EA { namespace Locale {
void* GetLanguageId(FixedWString<16>* dst, int* src);                      // 0x0087ed70
void* GetCountryId(FixedWString<16>* dst, int* src);                       // 0x0087edd0
struct LocaleText;
LocaleText GetClosestLanguageId(const LocaleText& key);                     // 0x0087ee50
void* GetCanonicalLocaleId(FixedWString<16>* dst, const wchar_t* src);     // 0x0087f210
void* GetCanonicalLocaleId(FixedWString<16>* dst, wchar_t** src);          // 0x0087f350
char LocaleFormatter_UpdateFormatElements(FormatField* dst, int count, const wchar_t* str); // 0x0087f370
bool CRTSetLocale(const wchar_t** localeId);                               // 0x0087f900
namespace {
int CRTFindAliasDataByLocaleId(const wchar_t** localeId);                  // 0x0087f700
bool GetLocaleTraits(LocaleFormatObj* traits, const FixedString16& name);   // 0x00882380
}
}}  // namespace EA::Locale

// @ 0x0057cb80
template <> __declspec(noinline) eastl::fixed_string<wchar_t, 16, true>::~fixed_string()
{
    if ((mpCapacity - mpBegin) > 1 && mpBegin != 0)
        mAllocator.deallocate(mpBegin);
}

// @ 0x0087d620
namespace EA { namespace Locale {
__declspec(noinline) extern "C" int GetFieldAsString(int limit, const wchar_t* str, wchar_t* dst, int cap, wchar_t sep) throw(...)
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

// Reads the options and the type letter that follow a '%'. text ends on the type letter, or on the end of the
// format (false) when there is none.
static __forceinline bool ScanFormatField(wchar_t*& text, FormatField& field, bool& hasWidth, bool& hasPrecision, bool& hasDot)
{
    for (wchar_t c = *++text; c; c = *++text) {
        switch (c) {
        case L'#': field.flags |= 0x40; break;
        case L'+': field.flags |= 0x04; break;
        case L'-': field.flags |= 0x20; break;
        case L'@': field.flags |= 0x80; break;
        case L'?': field.flags |= 0x01; break;
        case L'0': case L'1': case L'2': case L'3': case L'4':
        case L'5': case L'6': case L'7': case L'8': case L'9':
            if (c == L'0') {
                if (!hasDot)
                    field.flags |= 0x02;
                else
                    field.prec = 0;
            } else if (!hasWidth) {
                hasWidth = true;
                field.width = c - L'0';
            } else if (!hasPrecision) {
                hasPrecision = true;
                field.prec = c - L'0';
            }
            break;
        case L'<': field.flags |= 0x10; break;
        case L'>': field.flags |= 0x08; break;
        case L'.': hasDot = hasWidth = true; break;
        case L'%': field.type = 14; return true;
        case L'H': field.type = 5; return true;
        case L'h': field.type = 4; return true;
        case L'A': field.type = 8; return true;
        case L'N': field.type = 1; return true;
        case L'W': field.type = 2; return true;
        case L'F': field.type = 3; return true;
        case L'M': field.type = 6; return true;
        case L'S': field.type = 7; return true;
        case L'd': field.type = 9; return true;
        case L'm': field.type = 10; return true;
        case L'y': field.type = 11; return true;
        case L'$': field.type = 12; return true;
        case L'p': field.type = 13; return true;
        }
    }
    field.type = 0;
    return false;
}

// Splits a format string into at most *pCount fields. *pCount becomes the number found; *pOut (when it is set on
// entry) becomes the text after the last field, or null. False when a field has no type letter.
// @ 0x0087d6d0
__declspec(noinline) extern "C" bool Locale_ParseFormat(wchar_t* s, FormatField* fields, int* pCount, wchar_t** pOut) throw(...)
{
    int count = 0;
    wchar_t* p = s - 1;
    bool isValid = true;
    for (; count < *pCount; ++count) {
        bool hasWidth = false, hasPrecision = false, hasDot = false;
        p = wcschr(p + 1, L'%');
        if (!p)
            break;
        FormatField& field = fields[count];
        field.begin = p;
        field.end = p;
        field.flags = 0;
        field.type = 0;
        field.width = (uint32_t)-1;
        field.prec = (uint32_t)-1;
        if (!ScanFormatField(p, field, hasWidth, hasPrecision, hasDot))
            isValid = false;
        field.end = p;
    }
    *pCount = count;
    if (*pOut) {
        *pOut = 0;
        if (p && *p && p[1])
            *pOut = p + 1;
    }
    return isValid;
}

// @ 0x0087d9a0
__declspec(noinline) extern "C" int Locale_MakeLocaleAvailable(const LocView* a, const LocView* b) throw(...)
{
    return (unsigned)(a->mpEnd - a->mpBegin) == (unsigned)(b->mpEnd - b->mpBegin) &&
           memcmp(a->mpBegin, b->mpBegin, (unsigned)(a->mpEnd - a->mpBegin) * sizeof(wchar_t)) == 0;
}

static __forceinline bool LocaleEquals(const FixedString16& a, const FixedString16& b)
{
    // retail tests only the low byte of the result
    const char same = (char)Locale_MakeLocaleAvailable((const LocView*)&a, (const LocView*)&b);
    return same != 0;
}

// ---- helpers / stand-ins for the migrated locale routines below ----
extern "C" __declspec(dllimport) unsigned long __stdcall GetUserDefaultLCID();
extern "C" __declspec(dllimport) int __cdecl _wcsnicmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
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

// @ 0x0087da90
__declspec(noinline) extern "C" bool __cdecl FindLocale_s0087da90(LocInfo* pLocale, const FixedString16& name)
{
    if (LocaleEquals(name, kSystemLocale)) {
        pLocale->lcid = GetUserDefaultLCID();
        pLocale->base = (unsigned short)pLocale->lcid;
        pLocale->script = (unsigned short)((pLocale->lcid >> 16) & 0xf);
        return true;
    }
    for (const wchar_t* const* p = g_localeEnUS; *p; ++p) {
        wchar_t sName[16];
        const int n = GetFieldAsString(0, *p, sName, 16, L'^');
        if (_wcsnicmp(sName, name.c_str(), n) == 0) {
            wchar_t sNumber[128];
            GetFieldAsString(1, *p, sNumber, 128, L'^');
            pLocale->base = (unsigned short)wcstoul(sNumber, 0, 16);
            pLocale->script = 0;
            pLocale->lcid = ((unsigned)pLocale->script << 16) | pLocale->base;
            return true;
        }
    }
    return false;
}

// @ 0x0087dd10
__declspec(noinline) void LocaleData_s0087dd10::Free()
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
__declspec(noinline) extern "C" bool Locale_SplitField(int index, wchar_t* s, LocBuf* out, wchar_t sep)
{
    if (s == 0) return false;
    int i = 0;
    for (;;) {
        wchar_t* p = wcschr(s, sep);
        if (p == 0) {
            p = wcschr(s, L'\0');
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

static inline void CopyWideString(wchar_t* to, const wchar_t* from)
{
    wchar_t c;
    do {
        c = *from++;
        *to++ = c;
    } while (c != 0);
}
static inline unsigned WideStringLength(const wchar_t* text)
{
    const wchar_t* p = text;
    while (*p)
        ++p;
    return (unsigned)(p - text);
}
// Writes the digits of a field in groups of three, padded with zeros to the field's width.
// @ 0x0087deb0
__declspec(noinline) extern "C" void Locale_FormatGrouped(LocBuf* out, FormatField* spec, char noSign)
{
    wchar_t buf[0x40];
    wchar_t* dst = buf;
    const wchar_t* digits = spec->text.mpBegin;
    const wchar_t* end = digits + (spec->text.mpEnd - spec->text.mpBegin);
    if (*digits == L'-') {
        if (!noSign)
            *dst++ = L'-';
        ++digits;
    }
    unsigned count = (unsigned)(end - digits);
    unsigned leadingZeros = 0, trailingZeros = 0, padding = 0;
    if ((int)spec->width >= 0) {
        const unsigned width = spec->width;
        if (count < width && (spec->flags & 2)) {
            padding = width - count;
        } else if (count > width) {
            end = digits + width;
            count = (unsigned)(end - digits);
        }
        if (spec->type == 3)
            trailingZeros = padding;
        else
            leadingZeros = padding;
    }
    unsigned groups = (count + padding + 2) / 3;
    unsigned inGroup = 3 - (count + padding) % 3;
    if (inGroup == 3)
        inGroup = 0;
    if (groups < 1)
        groups = 1;
    for (unsigned left = groups + padding + count - 1; left != 0;) {
        --left;
        if (inGroup < 3) {
            ++inGroup;
            if (leadingZeros > 0) {
                --leadingZeros;
                *dst++ = L'0';
            } else if (count > 0) {
                --count;
                *dst++ = *digits++;
            } else if (trailingZeros > 0) {
                --trailingZeros;
                *dst++ = L'0';
            }
        } else if (groups > 0) {
            --groups;
            inGroup = 0;
            CopyWideString(dst, gCountryThousandsSeparator.mpBegin);
            dst += gCountryThousandsSeparator.mpEnd - gCountryThousandsSeparator.mpBegin;
        }
    }
    *dst = 0;
    out->AppendElement(buf, buf + WideStringLength(buf));
}

// @ 0x0087e060
__declspec(noinline) extern "C" void Locale_AppendView(LocBuf* self, const LocView* v)
{
    self->AppendElement(v->mpBegin, v->mpEnd);
}

// @ 0x0087db80
__declspec(noinline) int Locale_FindInCht(const wchar_t* name, wchar_t* out, int cap)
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
namespace EA { namespace Locale { void * GetCountryId(FixedWString<16> *, int *); } }
namespace EA { namespace Locale { void * GetCanonicalLocaleId(FixedWString<16> *, wchar_t const *); } }

#pragma intrinsic(wcscmp)
// @ 0x0087dc40
extern "C" const wchar_t* Locale_FindByShortName(const wchar_t** table, const LocView* name) throw(...)
{
    int v_l128[32];
    int t1009;
    int t1010;
    int t1013;
    int t1002 = *(int*)((char*)((*(int*)&table)));
    if (t1002 != 0) {
        do {
            int t1006 = (int)GetFieldAsString(0, (const wchar_t*)t1002, (wchar_t*)((unsigned int)&v_l128), 128, (wchar_t)94);
            if (t1006 < 128 && (t1009 = (int)(*(int*)(char*)name), t1010 = (int)((int)&v_l128), t1013 = (int)wcscmp((const wchar_t*)(t1010), (const wchar_t*)(t1009)), t1013 == 0)) {
                return (const wchar_t*)(*(int*)((char*)((*(int*)&table))));
            }
            t1002 = *(int*)((char*)((*(int*)&table)) + 4);
            (*(int*)&table) = (int)((*(int*)&table) + 4);
        } while (t1002 != 0);
    }
    return (const wchar_t*)(0);
}

// @ 0x0087e080
__declspec(noinline) LocBuf* LocBuf::Assign(const wchar_t* s)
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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0068cc10_s0087e0d0 { void FUN_0068cc10(unsigned int, unsigned int); };
// @ 0x0087e0d0
__declspec(noinline) LocalePair* LocalePair::Assign(const LocalePair* src)
{
    int t1002 = (int)this;
    int t1003 = t1002 + 20;
    int* hs_p1 = (int*)((char*)t1002 + 16);
    *hs_p1 = t1003;
    *(int*)((char*)t1002 + 8) = (t1003 + 32);
    *(int*)((char*)t1002 + 4) = t1003;
    *(int*)t1002 = t1003;
    *(unsigned short*)t1003 = (unsigned short)(0);
    ((C_0068cc10_s0087e0d0*)t1002)->FUN_0068cc10((unsigned int)*(int*)(char*)src, (unsigned int)*(int*)((char*)src + 4));
    int t1014 = t1002 + 52;
    int t1015 = t1014 + 20;
    *(int*)((char*)t1014 + 16) = t1015;
    _ReadWriteBarrier();
    *(int*)((char*)t1014 + 8) = (t1015 + 1024);
    *(int*)((char*)t1014 + 4) = t1015;
    *(int*)t1014 = t1015;
    *(unsigned short*)t1015 = (unsigned short)(0);
    ((WideFixedBuf*)t1014)->append((wchar_t const *)((unsigned int)*(int*)((char*)src + 52)), (wchar_t const *)((unsigned int)*(int*)((char*)src + 56)));
    return (LocalePair*)t1002;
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

inline uint32_t WideLength(const wchar_t* p)
{
    const wchar_t* e = p;
    while (*e) ++e;
    return (uint32_t)(e - p);
}
inline wchar_t WideToLower(wchar_t c)
{
    if (c <= 0xff)
        return (wchar_t)tolower((uint8_t)c);
    return c;
}
inline const wchar_t* WideFindFirstOf(const wchar_t* p1, const wchar_t* e1, const wchar_t* p2, const wchar_t* e2)
{
    for (; p1 != e1; ++p1)
        for (const wchar_t* t = p2; t != e2; ++t)
            if (*p1 == *t)
                return p1;
    return e1;
}
// eastl::basic_string<wchar_t> with the members retail inlines in Locale_FindLower.
class SearchString : public eastl::basic_string<wchar_t> {
public:
    SearchString(const wchar_t* p) { RangeInitialize(p, p + WideLength(p)); }
    ~SearchString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void make_lower()
    {
        for (wchar_t* p = mpBegin; p < mpEnd; ++p)
            *p = WideToLower(*p);
    }
    uint32_t find_first_of(const wchar_t* p) const { return find_first_of(p, 0, WideLength(p)); }
    uint32_t find_first_of(const wchar_t* p, uint32_t position, uint32_t n) const
    {
        if (position < length()) {
            const wchar_t* const r = WideFindFirstOf(mpBegin + position, mpEnd, p, p + n);
            if (r != mpEnd)
                return (uint32_t)(r - mpBegin);
        }
        return 0xffffffff;
    }
private:
    void AllocateSelf(uint32_t n)
    {
        if (n > 1) {
            mpBegin = (wchar_t*)::operator new[](n * sizeof(wchar_t), "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (wchar_t*)gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    void RangeInitialize(const wchar_t* first, const wchar_t* last)
    {
        const uint32_t n = (uint32_t)(last - first);
        AllocateSelf(n + 1);
        memcpy(mpBegin, first, (size_t)(last - first) * sizeof(wchar_t));
        mpEnd = mpBegin + (last - first);
        *mpEnd = 0;
    }
};

// @ 0x0087e230
__declspec(noinline) uint32_t Locale_FindLower(const wchar_t* name, wchar_t* out, int cap)
{
    for (const wchar_t** pp = g_localeAus; *pp; ++pp) {
        wchar_t a[0x20];
        wchar_t b[0x20];
        GetFieldAsString(0, *pp, a, 0x20, L'^');
        int idx = 0;
        for (int n = GetFieldAsString(0, a, b, 0x20, L','); n > 0; n = GetFieldAsString(idx, a, b, 0x20, L',')) {
            ++idx;
            if (_wcsicmp(b, name) == 0)
                return GetFieldAsString(1, *pp, out, cap, L'^');

            wchar_t taiwan[7] = { 0x59d3, 0x59c6, 0x59ce, 0x59d0, 0x59c6, 0x59c9, 0 };
            wchar_t* t = taiwan;
            do {
                *t ^= 0x59a7;
                ++t;
            } while (*t);

            SearchString s(b);
            s.make_lower();
            const uint32_t pos = s.find_first_of(taiwan);
            if (pos != 0xffffffff && _wcsicmp(&s.mpBegin[pos], name) == 0)
                return GetFieldAsString(1, *pp, out, cap, L'^');
        }
    }
    return (uint32_t)-1;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x0087e510
LangPrefixObj* __fastcall InitLangPrefixObj(LangPrefixObj* self)
{
    char* __restrict rp_self = (char*)self;
    int t1001 = (int)self;
    int t1002 = t1001 + 20;
    *(int*)(rp_self + 16) = t1002;
    *(int*)(rp_self + 4) = t1002;
    *(int*)rp_self = t1002;
    _ReadWriteBarrier();
    *(int*)(rp_self + 8) = (t1002 + 32);
    *(unsigned short*)t1002 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1005 = t1001 + 72;
    *(int*)(rp_self + 68) = t1005;
    *(int*)(rp_self + 56) = t1005;
    *(int*)(rp_self + 52) = t1005;
    _ReadWriteBarrier();
    *(int*)(rp_self + 60) = (t1005 + 32);
    *(unsigned short*)t1005 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1008 = t1001 + 124;
    *(int*)(rp_self + 120) = t1008;
    *(int*)(rp_self + 108) = t1008;
    *(int*)(rp_self + 104) = t1008;
    _ReadWriteBarrier();
    *(int*)(rp_self + 112) = (t1008 + 32);
    *(unsigned short*)t1008 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1011 = t1001 + 176;
    *(int*)(rp_self + 172) = t1011;
    *(int*)(rp_self + 160) = t1011;
    *(int*)(rp_self + 156) = t1011;
    _ReadWriteBarrier();
    *(int*)(rp_self + 164) = (t1011 + 32);
    *(unsigned short*)t1011 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1014 = t1001 + 228;
    *(int*)(rp_self + 224) = t1014;
    *(int*)(rp_self + 212) = t1014;
    *(int*)(rp_self + 208) = t1014;
    _ReadWriteBarrier();
    *(int*)(rp_self + 216) = (t1014 + 32);
    *(unsigned short*)t1014 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1017 = t1001 + 280;
    *(int*)(rp_self + 276) = t1017;
    *(int*)(rp_self + 264) = t1017;
    *(int*)(rp_self + 260) = t1017;
    _ReadWriteBarrier();
    *(int*)(rp_self + 268) = (t1017 + 32);
    *(unsigned short*)t1017 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1020 = t1001 + 332;
    *(int*)(rp_self + 328) = t1020;
    *(int*)(rp_self + 316) = t1020;
    *(int*)(rp_self + 312) = t1020;
    _ReadWriteBarrier();
    *(int*)(rp_self + 320) = (t1020 + 32);
    *(unsigned short*)t1020 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1023 = t1001 + 384;
    *(int*)(rp_self + 380) = t1023;
    *(int*)(rp_self + 368) = t1023;
    *(int*)(rp_self + 364) = t1023;
    _ReadWriteBarrier();
    *(int*)(rp_self + 372) = (t1023 + 32);
    *(unsigned short*)t1023 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1026 = t1001 + 436;
    *(int*)(rp_self + 432) = t1026;
    *(int*)(rp_self + 420) = t1026;
    *(int*)(rp_self + 416) = t1026;
    _ReadWriteBarrier();
    *(int*)(rp_self + 424) = (t1026 + 32);
    *(unsigned short*)t1026 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1029 = t1001 + 488;
    *(int*)(rp_self + 484) = t1029;
    _ReadWriteBarrier();
    *(int*)(rp_self + 476) = (t1029 + 32);
    *(int*)(rp_self + 472) = t1029;
    *(int*)(rp_self + 468) = t1029;
    *(unsigned short*)t1029 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1032 = t1001 + 540;
    *(int*)(rp_self + 536) = t1032;
    *(int*)(rp_self + 524) = t1032;
    *(int*)(rp_self + 520) = t1032;
    _ReadWriteBarrier();
    *(int*)(rp_self + 528) = (t1032 + 32);
    *(unsigned short*)t1032 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1035 = t1001 + 592;
    *(int*)(rp_self + 588) = t1035;
    *(int*)(rp_self + 576) = t1035;
    *(int*)(rp_self + 572) = t1035;
    _ReadWriteBarrier();
    *(int*)(rp_self + 580) = (t1035 + 32);
    *(unsigned short*)t1035 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1038 = t1001 + 644;
    *(int*)(rp_self + 640) = t1038;
    *(int*)(rp_self + 628) = t1038;
    *(int*)(rp_self + 624) = t1038;
    _ReadWriteBarrier();
    *(int*)(rp_self + 632) = (t1038 + 32);
    *(unsigned short*)t1038 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1041 = t1001 + 696;
    *(int*)(rp_self + 692) = t1041;
    *(int*)(rp_self + 680) = t1041;
    *(int*)(rp_self + 676) = t1041;
    _ReadWriteBarrier();
    *(int*)(rp_self + 684) = (t1041 + 32);
    *(unsigned short*)t1041 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1044 = t1001 + 748;
    *(int*)(rp_self + 744) = t1044;
    *(int*)(rp_self + 732) = t1044;
    *(int*)(rp_self + 728) = t1044;
    _ReadWriteBarrier();
    *(int*)(rp_self + 736) = (t1044 + 32);
    *(unsigned short*)t1044 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1047 = t1001 + 800;
    *(int*)(rp_self + 796) = t1047;
    *(int*)(rp_self + 784) = t1047;
    *(int*)(rp_self + 780) = t1047;
    _ReadWriteBarrier();
    *(int*)(rp_self + 788) = (t1047 + 32);
    *(unsigned short*)t1047 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1050 = t1001 + 852;
    *(int*)(rp_self + 848) = t1050;
    *(int*)(rp_self + 836) = t1050;
    *(int*)(rp_self + 832) = t1050;
    _ReadWriteBarrier();
    *(int*)(rp_self + 840) = (t1050 + 32);
    *(unsigned short*)t1050 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1053 = t1001 + 904;
    *(int*)(rp_self + 900) = t1053;
    *(int*)(rp_self + 888) = t1053;
    *(int*)(rp_self + 884) = t1053;
    _ReadWriteBarrier();
    *(int*)(rp_self + 892) = (t1053 + 32);
    *(unsigned short*)t1053 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1056 = t1001 + 956;
    *(int*)(rp_self + 952) = t1056;
    *(int*)(rp_self + 940) = t1056;
    *(int*)(rp_self + 936) = t1056;
    _ReadWriteBarrier();
    *(int*)(rp_self + 944) = (t1056 + 32);
    *(unsigned short*)t1056 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1059 = t1001 + 1008;
    *(int*)(rp_self + 1004) = t1059;
    _ReadWriteBarrier();
    *(int*)(rp_self + 996) = (t1059 + 32);
    *(int*)(rp_self + 992) = t1059;
    *(int*)(rp_self + 988) = t1059;
    _ReadWriteBarrier();
    *(unsigned short*)t1059 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1062 = t1001 + 1060;
    *(int*)(rp_self + 1056) = t1062;
    *(int*)(rp_self + 1044) = t1062;
    *(int*)(rp_self + 1040) = t1062;
    _ReadWriteBarrier();
    *(int*)(rp_self + 1048) = (t1062 + 32);
    *(unsigned short*)t1062 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1065 = t1001 + 1112;
    *(int*)(rp_self + 1108) = t1065;
    *(int*)(rp_self + 1096) = t1065;
    *(int*)(rp_self + 1092) = t1065;
    _ReadWriteBarrier();
    *(int*)(rp_self + 1100) = (t1065 + 32);
    *(unsigned short*)t1065 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1068 = t1001 + 1164;
    *(int*)(rp_self + 1160) = t1068;
    *(int*)(rp_self + 1148) = t1068;
    *(int*)(rp_self + 1144) = t1068;
    _ReadWriteBarrier();
    *(int*)(rp_self + 1152) = (t1068 + 32);
    *(unsigned short*)t1068 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1071 = t1001 + 1232;
    *(int*)(rp_self + 1228) = t1071;
    *(int*)(rp_self + 1216) = t1071;
    *(int*)(rp_self + 1212) = t1071;
    _ReadWriteBarrier();
    *(int*)(rp_self + 1220) = (t1071 + 32);
    *(unsigned short*)t1071 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1074 = t1001 + 1284;
    *(int*)(rp_self + 1280) = t1074;
    *(int*)(rp_self + 1268) = t1074;
    *(int*)(rp_self + 1264) = t1074;
    _ReadWriteBarrier();
    *(int*)(rp_self + 1272) = (t1074 + 1024);
    *(unsigned short*)t1074 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1077 = t1001 + 2328;
    *(int*)(rp_self + 2324) = t1077;
    *(int*)(rp_self + 2312) = t1077;
    *(int*)(rp_self + 2308) = t1077;
    _ReadWriteBarrier();
    *(int*)(rp_self + 2316) = (t1077 + 1024);
    *(unsigned short*)t1077 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1080 = t1001 + 3372;
    *(int*)(rp_self + 3368) = t1080;
    _ReadWriteBarrier();
    *(int*)(rp_self + 3360) = (t1080 + 1024);
    *(int*)(rp_self + 3356) = t1080;
    *(int*)(rp_self + 3352) = t1080;
    *(unsigned short*)t1080 = (unsigned short)(0);
    return (LangPrefixObj*)t1001;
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
__declspec(noinline) void* GetLanguageId(FixedWString<16>* dst, int* src)
{
    const LocView* view = (const LocView*)src;
    const wchar_t* begin = view->mpBegin;
    if ((unsigned)(view->mpEnd - view->mpBegin) >= 2) {
        dst->Init();
        dst->AppendElement(begin, begin + 2);
        return dst;
    }
    dst->Init();
    dst->AppendElement(kDefaultLanguage.mpBegin, kDefaultLanguage.mpEnd);
    return dst;
}
}}  // namespace EA::Locale

// @ 0x0087edd0
namespace EA { namespace Locale {
__declspec(noinline) void* GetCountryId(FixedWString<16>* dst, int* src)
{
    const LocView* view = (const LocView*)src;
    unsigned size = (unsigned)(view->mpEnd - view->mpBegin);
    const wchar_t* begin = view->mpBegin;
    if (size >= 5) {
        wchar_t* p = dst->mBuffer;
        dst->mpInline = p;
        begin += 3;
        dst->mpEnd = p;
        dst->mpBegin = p;
        dst->mpCapacity = p + 16;
        *p = 0;
        dst->AppendElement(begin, begin + 2);
        return dst;
    }
    if (size >= 2) {
        dst->Init();
        dst->AppendElement(begin, begin + 2);
        return dst;
    }
    dst->Init();
    dst->AppendElement(kDefaultCountry.mpBegin, kDefaultCountry.mpEnd);
    return dst;
}
}}  // namespace EA::Locale

namespace EA { namespace Locale {
// eastl::fixed_string<wchar_t, 16> with its constructors and destructor inline.
struct LocaleTextAllocator : eastl::fixed_vector_allocator {
    LocaleTextAllocator() {}
    LocaleTextAllocator(void* pPool) { mpPoolBegin = pPool; }
    LocaleTextAllocator(const LocaleTextAllocator& x) { mpPoolBegin = x.mpPoolBegin; }
};
struct LocaleTextBase {
    wchar_t*            mpBegin;
    wchar_t*            mpEnd;
    wchar_t*            mpCapacity;
    LocaleTextAllocator mAllocator;

    LocaleTextBase() {}
    LocaleTextBase(const LocaleTextAllocator& a) : mAllocator(a) {}
};
struct LocaleText : LocaleTextBase {
    wchar_t mBuffer[16];

    struct NoInit {};
    explicit LocaleText(NoInit) {}
    LocaleText() : LocaleTextBase(LocaleTextAllocator(mBuffer))
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 16;
        *mpBegin = 0;
    }
    LocaleText(const LocaleText& x) : LocaleTextBase(LocaleTextAllocator(mBuffer))
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 16;
        *mpBegin = 0;
        ((LocBuf*)this)->AppendElement(x.mpBegin, x.mpEnd);
    }
    ~LocaleText()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin != 0)
            mAllocator.deallocate(mpBegin);
    }
};
}}  // namespace EA::Locale

// @ 0x0087ee50
namespace EA { namespace Locale {
// The language of key if the language table has it, else the first one there that starts with the same two letters.
__declspec(noinline) LocaleText GetClosestLanguageId(const LocaleText& key)
{
    LocaleText none;
    if (sLanguageDataMap.find((const FixedWString<16>*)&key).node != sLanguageDataMap.end())
        return key;
    if (key.mpEnd - key.mpBegin == 2)
        return key;

    LocaleText language = LocaleText(LocaleText::NoInit());
    GetLanguageId((FixedWString<16>*)&language, (int*)&key);
    RbtNode* node;
    for (node = sLanguageDataMap.begin(); node != sLanguageDataMap.end(); node = (RbtNode*)RBTreeIncrement((RBNode*)node)) {
        const LocaleText entry((const LocaleText&)node->key);
        if (entry.mpBegin[0] == language.mpBegin[0] && entry.mpBegin[1] == language.mpBegin[1])
            break;
    }
    if (node != sLanguageDataMap.end())
        return (const LocaleText&)node->key;
    return none;
}
}}  // namespace EA::Locale

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x0087f100
__declspec(noinline) LocaleFormatObj* __fastcall InitLocaleFormatObj(LocaleFormatObj* self)
{
    int t1001 = (int)self;
    int t1002 = t1001 + 24;
    *(int*)((char*)t1001 + 20) = t1002;
    *(int*)((char*)t1001 + 8) = t1002;
    *(int*)&self->big = t1002;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 12) = (t1002 + 1024);
    *(unsigned short*)t1002 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1005 = t1001 + 1068;
    *(int*)((char*)t1001 + 1064) = t1005;
    *(int*)((char*)t1001 + 1052) = t1005;
    *(int*)((char*)t1001 + 1048) = t1005;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 1056) = (t1005 + 1024);
    *(unsigned short*)t1005 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1008 = t1001 + 2112;
    *(int*)((char*)t1001 + 2108) = t1008;
    *(int*)((char*)t1001 + 2096) = t1008;
    *(int*)((char*)t1001 + 2092) = t1008;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 2100) = (t1008 + 1024);
    *(unsigned short*)t1008 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1011 = t1001 + 3156;
    *(int*)((char*)t1001 + 3152) = t1011;
    *(int*)((char*)t1001 + 3140) = t1011;
    *(int*)&self->small = t1011;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 3144) = (t1011 + 32);
    *(unsigned short*)t1011 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1014 = t1001 + 3208;
    *(int*)((char*)t1001 + 3204) = t1014;
    *(int*)((char*)t1001 + 3192) = t1014;
    *(int*)((char*)t1001 + 3188) = t1014;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 3196) = (t1014 + 32);
    *(unsigned short*)t1014 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1017 = t1001 + 3260;
    *(int*)((char*)t1001 + 3256) = t1017;
    *(int*)((char*)t1001 + 3244) = t1017;
    *(int*)((char*)t1001 + 3240) = t1017;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 3248) = (t1017 + 32);
    *(unsigned short*)t1017 = (unsigned short)(0);
    _ReadWriteBarrier();
    int t1020 = t1001 + 3312;
    *(int*)((char*)t1001 + 3308) = t1020;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 3300) = (t1020 + 32);
    *(int*)((char*)t1001 + 3296) = t1020;
    *(int*)((char*)t1001 + 3292) = t1020;
    *(unsigned short*)t1020 = (unsigned short)(0);
    return (LocaleFormatObj*)t1001;
}

// @ 0x0087f210
namespace EA { namespace Locale {
__declspec(noinline) void* GetCanonicalLocaleId(FixedWString<16>* dst, const wchar_t* src)
{
    wchar_t buf[6] = {0};
    unsigned count = (unsigned)wcslen(src);
    if (count != 0) {
        if (count == 2 || count == 5) {
            wcsncpy(buf, src, count);
            buf[count] = 0;
        } else if (count > 2) {
            if (src[2] == L'-') {
                if (count > 4 && iswctype(src[3], 0x103) != 0 &&
                    iswctype(src[4], 0x103) != 0) {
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
    dst->InitDst();
    const wchar_t* q = buf;
    while (*q != 0) q++;
    int n = (int)(q - buf);
    dst->AppendElement(buf, buf + n);
    return dst;
}

// @ 0x0087f350
__declspec(noinline) void* GetCanonicalLocaleId(FixedWString<16>* dst, wchar_t** src)
{
    GetCanonicalLocaleId(dst, *src);
    return dst;
}
}}  // namespace EA::Locale

namespace EA { namespace Locale {
// A parsed format field; FormatField, which Locale_ParseFormat fills, is the same 0x4c bytes without the constructor
// and destructor of the text.
struct ParsedFormatField {
    LocaleText text;   // 0x00
    uint32_t   flags;  // 0x34
    uint32_t   type;   // 0x38
    uint32_t   width;  // 0x3c
    uint32_t   prec;   // 0x40
    wchar_t*   begin;  // 0x44
    wchar_t*   end;    // 0x48
};
}}  // namespace EA::Locale

// @ 0x0087f370
namespace EA { namespace Locale {
// Gives the fields of dst the width, precision and flags that the format string str has for the same field type.
__declspec(noinline) char LocaleFormatter_UpdateFormatElements(FormatField* dst, int count, const wchar_t* str)
{
    if (str != 0) {
        ParsedFormatField fields[16];
        int fieldCount = 16;
        wchar_t* tail;
        if (::Locale_ParseFormat((wchar_t*)str, (FormatField*)fields, &fieldCount, &tail)) {
            for (int i = 0; i < fieldCount; ++i) {
                const ParsedFormatField& field = fields[i];
                for (int j = 0; j < count; ++j) {
                    if (dst[j].type == field.type) {
                        dst[j].width = field.width;
                        dst[j].prec = field.prec;
                        dst[j].flags = (dst[j].flags & 0x38) | field.flags;
                    }
                }
            }
        } else {
            return 0;
        }
    }
    return 1;
}
}}  // namespace EA::Locale

// @ 0x0087f4f0
__declspec(noinline) void* FormatField::CopyFrom(FormatField* src)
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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0042f9d0_s0087f580 { void FUN_0042f9d0(unsigned int, unsigned int); };
struct C_0068cc10_s0087f580 { void FUN_0068cc10(unsigned int, unsigned int); };
// @ 0x0087f580
void* LocalePair::InitPair(const wchar_t** a, const wchar_t** b)
{
    int t1002 = (int)this;
    int t1003 = t1002 + 20;
    *(int*)((char*)t1002 + 16) = t1003;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 4) = t1003;
    *(int*)t1002 = t1003;
    *(int*)((char*)t1002 + 8) = (t1003 + 32);
    *(unsigned short*)t1003 = (unsigned short)(0);
    ((C_0068cc10_s0087f580*)t1002)->FUN_0068cc10((unsigned int)*(int*)(char*)a, (unsigned int)*(int*)((char*)a + 4));
    int t1013 = t1002 + 52;
    int t1014 = t1013 + 20;
    *(int*)((char*)t1013 + 16) = t1014;
    _ReadWriteBarrier();
    *(int*)((char*)t1013 + 8) = (t1014 + 1024);
    *(int*)((char*)t1013 + 4) = t1014;
    *(int*)t1013 = t1014;
    *(unsigned short*)t1014 = (unsigned short)(0);
    ((WideFixedBuf*)((C_0042f9d0_s0087f580*)t1013))->append((wchar_t const *)((unsigned int)*(int*)(char*)b), (wchar_t const *)((unsigned int)*(int*)((char*)b + 4)));
    return (void*)t1002;
}

extern "C" unsigned char g_0154919c[];
extern "C" unsigned char g_015491a0[];
struct C_005e96f0_s0087f5e0 { int FUN_005e96f0(unsigned int, unsigned int); };
// @ 0x0087f5e0
namespace EA { namespace Locale {
bool IsLocaleAvailable(const wchar_t** localeId)
{
    int v_l104[13];
    int v_l52[13];
    int t1026;
    EA::Locale::GetCanonicalLocaleId((FixedWString<16> *)((unsigned int)&v_l104), (wchar_t const *)((unsigned int)*(int*)localeId));
    int t1009 = (int)EA::Locale::GetCountryId((FixedWString<16> *)((unsigned int)&v_l52), (int *)((unsigned int)&v_l104));
    int t1014 = (int)((C_005e96f0_s0087f5e0*)g_0154919c)->FUN_005e96f0((unsigned int)&localeId, t1009);
    int t1018 = (v_l52[0]);
    unsigned char t1019 = (unsigned char)((int)(*(int*)t1014) == (int)g_015491a0);
    if ((((v_l52[2]) - t1018) & (-2)) > 2) {
        if (t1018 != 0) {
            if (t1018 != (v_l52[4])) {
                operator delete[]((void *)t1018);
            }
        }
    }
    do {
        if (t1019 != 0) {
            t1026 = (v_l104[0]);
            if ((((v_l104[2]) - t1026) & (-2)) <= 2) {
                break;
            }
        } else {
            LocView* closest = ((LocView* (*)(FixedWString<16>*, const FixedWString<16>*))GetClosestLanguageId)((FixedWString<16>*)&v_l52, (const FixedWString<16>*)&v_l104);
            int t1036 = (v_l52[0]);
            unsigned char t1037 = (unsigned char)(closest->mpBegin != closest->mpEnd);
            if ((((v_l52[2]) - t1036) & (-2)) > 2) {
                if (t1036 != 0) {
                    if (t1036 != (v_l52[4])) {
                        operator delete[]((void *)t1036);
                    }
                }
            }
            t1026 = (v_l104[0]);
            if (t1037 != 0) {
                if ((((v_l104[2]) - t1026) & (-2)) > 2) {
                    if (t1026 != 0) {
                        if (t1026 != (v_l104[4])) {
                            operator delete[]((void *)t1026);
                        }
                    }
                }
                return true;
            }
            if ((((v_l104[2]) - t1026) & (-2)) <= 2) {
                break;
            }
        }
        if (t1026 != 0) {
            if (t1026 != (v_l104[4])) {
                operator delete[]((void *)t1026);
            }
        }
    } while (0);
    return false;
}
}}  // namespace EA::Locale

// @ 0x0087f700
namespace EA { namespace Locale {
namespace
{
__declspec(noinline) int CRTFindAliasDataByLocaleId(const wchar_t** localeId)
{
    int (__cdecl* pIsWctype)(unsigned short, unsigned short) = iswctype;
    FixedWString<16> canon;
    wchar_t buf[128];
    EA::Locale::GetCanonicalLocaleId(&canon, *localeId);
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
            FixedString16 aliasKey(buf);
                        entry = ::Locale_FindByShortName((const wchar_t**)g_localeAliases, (const LocView*)&aliasKey);
            aliasKey.Free();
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
__declspec(noinline) bool CRTSetLocale(const wchar_t** localeId)
{
    const wchar_t* aliasEntry = (const wchar_t*)CRTFindAliasDataByLocaleId(localeId);
    if (aliasEntry != 0) {
    wchar_t langBuf[128];
    wchar_t countryBuf[128];
    char    crtName[128];
    unsigned langLen    = (unsigned)GetFieldAsString(2, aliasEntry, langBuf, 0x80, L'^');
    unsigned countryLen = (unsigned)GetFieldAsString(3, aliasEntry, countryBuf, 0x80, L'^');
    if ((int)langLen <= 0x80 && (int)countryLen <= 0x80) {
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
        g_crtLocale.clear();
        return true;
    }
    g_crtLocale = aliasEntry;
    _setmbcp(-4);
    return true;
    }
    }
    return false;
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
};
struct RbtNode_s0087fb40 {
    RbtNode_s0087fb40* mpLeft;
    RbtNode_s0087fb40* mpRight;
    int mColor;
    int mReserved;
    Loc16_s0087fb40 key;
};
extern "C" void RBTreeInsert_009216a0(void* node, void* hint, void* anchor, int before); // 0x009216a0

// @ 0x0087fb40
__declspec(noinline) void** LocaleTree::InsertNew(void** out, RbtNode* hint, const wchar_t** key, char flag)
{
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_out = (char*)out;
    char* __restrict rp_hint = (char*)hint;
    char* __restrict rp_key = (char*)key;
    int self = (int)this;
    int cmp;
    do {
        if (flag == 0) {
            int anchor = self + 4;
            if ((int)hint != anchor) {
                int hintEnd = *(int*)(rp_hint + 20);
                int hintBegin = *(int*)(rp_hint + 16);
                int keyEnd = *(int*)(rp_key + 4);
                int keyBegin = *(int*)rp_key;
                if (CompareWideRanges((const wchar_t*)keyBegin, (const wchar_t*)keyEnd, (const wchar_t*)hintBegin, (const wchar_t*)hintEnd) >= 0) {
                    cmp = 1;
                    break;
                }
            }
        }
        cmp = 0;
    } while (0);
    int node = (int)::operator new[](1112, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        209);
    int value = node + 16;
    if (value != 0) {
        ((LocalePair*)value)->Assign((const LocalePair*)key);
    }
    int anchor = self + 4;
    RBTreeInsert_009216a0((void*)node, hint, (void*)anchor, cmp);
    *(int*)(rp_self + 20) += 1;
    *(int*)rp_out = node;
    return out;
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
            prev = (RbtNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base*)parent);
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
bool CompareLocaleIds(const wchar_t** a, const wchar_t** b, char useCanonical)
{
    int fieldA[64];
    int fieldB[64];
    if (useCanonical != 0) {
        int entryA = CRTFindAliasDataByLocaleId(a);
        int entryB = CRTFindAliasDataByLocaleId(b);
        if (entryA != 0) {
            if (entryB != 0) {
                if (GetFieldAsString(0, (const wchar_t*)entryA, (wchar_t*)fieldA, 128, (wchar_t)94) > 0) {
                    if (GetFieldAsString(0, (const wchar_t*)entryB, (wchar_t*)fieldB, 128, (wchar_t)94) > 0) {
                        int result = wcscmp((const wchar_t*)fieldA, (const wchar_t*)fieldB);
                        return result == 0;
                    }
                }
            }
        }
        return false;
    }
    return ((bool (__cdecl*)(const wchar_t**, const wchar_t**))&::Locale_MakeLocaleAvailable)(a, b);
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
namespace EA { namespace Locale {
__declspec(noinline) Loc<16>* MakeLocaleId(Loc<16>* dst, Loc<16>* lang, Loc<16>* country)
{
    Loc<16> local;
    local.Init();
    local.AppendElement(lang->mpBegin, lang->mpEnd);
    if (((int)((char*)lang->mpEnd - (char*)lang->mpBegin) & -2) == 10) {
        dst->InitDst();
        dst->AppendElement(local.mpBegin, local.mpEnd);
        local.Release();
        return dst;
    } else {
        local.AppendChar(0x2d);
        local.AppendElement(country->mpBegin, country->mpEnd);
        dst->InitDst();
        dst->AppendElement(local.mpBegin, local.mpEnd);
    }
    local.Release();
    return dst;
}
}}  // namespace EA::Locale

struct C_0068c8c0_s0087ff90 { void FUN_0068c8c0(unsigned int, unsigned int); };
struct C_0068cc10_s0087ff90 { void FUN_0068cc10(unsigned int, unsigned int); };
// @ 0x0087ff90
__declspec(noinline) char FormatNumberField(FixedWString<16>* dst, NumFmt* fmt)
{
    int x8;
    __int64 t12;
    unsigned __int64 t13;
    unsigned char t14;
    __int64 t21;
    unsigned __int64 t22;
    int t1004 = *(int*)fmt;
    int t1008 = t1004 + (((*(int*)((char*)fmt + 4) - t1004) >> 1) * 2);
    *(int*)&(x8) = t1008;
    if (t1004 != 0) {
        if (*(int*)((char*)fmt + 60) < 0) {
            ((C_0068cc10_s0087ff90*)dst)->FUN_0068cc10(t1004, t1008);
            return true;
        }
        if (*(unsigned short*)t1004 == 45) {
            ((C_0068c8c0_s0087ff90*)dst)->FUN_0068c8c0(1, 45);
            t1004 = t1004 + 2;
        }
        int t1028 = (t1008 - t1004) >> 1;
        t12 = (__int64)(((int)(((int)(*(int*)((char*)fmt + 60))))));
        t13 = (unsigned __int64)(unsigned int)t1028;
        if (t12 > (__int64)t13 && (t14 = (unsigned char)(*(unsigned char*)((char*)fmt + 52) & 2), t14 != 0)) {
            ((C_0068c8c0_s0087ff90*)dst)->FUN_0068c8c0((unsigned int)(((int)(((int)(*(int*)((char*)fmt + 60))) - t1028))), 48);
        } else if (((int)(*(int*)((char*)fmt + 60))) >= 0) {
            t21 = (__int64)(((int)(((int)(*(int*)((char*)fmt + 60))))));
            t22 = (unsigned __int64)(unsigned int)t1028;
            if (t21 < (__int64)t22) {
                *(int*)&(x8) = (t1004 + (((int)(*(int*)((char*)fmt + 60))) << 1));
            }
        }
        ((C_0068cc10_s0087ff90*)dst)->FUN_0068cc10(t1004, x8);
        return true;
    }
    return false;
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
    __forceinline void AppendElement(const wchar_t* first, const wchar_t* last) { ((LocBuf*)this)->AppendElement(first, last); }
    void __thiscall FillN(int n, wchar_t c);                                 // 0x0068c8c0
    __forceinline void AssignLit(const FixedString16& s) { *(FixedString16*)this = s; }
    __forceinline void DeallocateSelf() { ((eastl::fixed_string<wchar_t, 16, true>*)this)->~fixed_string(); }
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
    __forceinline void Init(LocElem_s00880170* e) { ((FormatField*)this)->CopyFrom((FormatField*)e); }
    void __thiscall AssignNum(const wchar_t* s);   // 0x0087dce0
};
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
        Locale_FormatGrouped((LocBuf*)out, (FormatField*)e, 0);
        break;
    case 2: case 3:
        Locale_FormatGrouped((LocBuf*)out, (FormatField*)e, 1);
        break;
    case 4: case 5: case 6: case 7: case 0xb:
        FormatNumberField((FixedWString<16>*)out, (NumFmt*)e);
        break;
    case 8:
        Locale_AppendView((LocBuf*)out, (const LocView*)e);
        break;
    case 9: case 10:
        if (e->flags & 0x40)
            FormatNumberField((FixedWString<16>*)out, (NumFmt*)e);
        else
            Locale_AppendView((LocBuf*)out, (const LocView*)e);
        break;
    case 0xc:
        if (e->f0 != e->f1) {
            Locale_AppendView((LocBuf*)out, (const LocView*)e);
        } else {
            st.Init(e);
            st.AssignLit(gCountryCurrencySymbol);
            out->AppendElement(st.mpBegin, st.mpEnd);
            st.DeallocateSelf();
        }
        break;
    case 0xd:
        st.Init(e);
        st.AssignLit(gCountryDecimalSeparator);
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

// @ 0x008804d0
__declspec(noinline) extern "C" int __cdecl MakeStringFromFormatElements_s008804d0(wchar_t* outBuf, unsigned cap,
                                                              LocScan_s00880170* v,
                                                              LocElem_s00880170* first, int count)
{
    LocStr16_s00880170 r;
    r.mpPool = r.mBuf; r.mpEnd = r.mBuf; r.mpBegin = r.mBuf; r.mpCapacity = r.mBuf + 16;
    r.mBuf[0] = 0;
    LocElem_s00880170* end = first + count;
    for (LocElem_s00880170* it = first; it < end; ++it) {
        struct { LocElem_s00880170* prev; LocElem_s00880170* next; } neighbours;
        neighbours.prev = it - 1;
        neighbours.next = it + 1;
        if (it == first) neighbours.prev = 0;
        if (it >= end - 1) neighbours.next = 0;
        FormatElement_s00880170(&r, v, it, neighbours.prev, neighbours.next);
    }
    if (v->len) {
        r.AppendElement(v->cur, v->cur + v->len);
        v->cur += v->len;
        v->len = 0;
    }
    if (cap < (unsigned)(r.mpEnd - r.mpBegin)) {
        wcsncpy(outBuf, r.mpBegin, cap);
        outBuf[cap - 1] = 0;
    } else {
        wcscpy(outBuf, r.mpBegin);
        outBuf[cap - 1] = 0;
    }
    int n = (int)(r.mpEnd - r.mpBegin);
    r.Free();
    return n;
}

extern "C" void* __cdecl MapFind_s00880610(void* self, const void* key);   // 0x00880610 (find half)
extern "C" void* __cdecl MapInsert_s00880610(void* self, const void* key); // 0x00880610 (insert half)
// @ 0x00880610
__declspec(noinline) FixedWString<512>& LocaleTree::operator[](const FixedWString<16>& key)
{
    void* found = MapFind_s00880610(this, &key);
    if (found) return *(FixedWString<512>*)found;
    return *(FixedWString<512>*)MapInsert_s00880610(this, &key);
}

// ---- stand-ins for the migrated data-string lookups ----
// @ 0x00880750
__declspec(noinline) extern "C" int __cdecl EA_Locale_GetCountryDataString(const FixedWString<16>* src, int field, bool direct,
                                                      const void* keyView, wchar_t* out, unsigned cap)
{
    if (direct) {
        wcsncpy(out, src->mpBegin, cap);
        out[cap - 1] = L'\0';
        return (int)((char*)src->mpEnd - (char*)src->mpBegin) >> 1;
    }
    FixedWString<16> key;
    EA::Locale::GetCountryId(&key, (int*)keyView);
    LocView* val = (LocView*)&sCountryDataMap[key];
    if (val->mpBegin != val->mpEnd) {
        int r = GetFieldAsString(field, val->mpBegin, out, (int)cap, L'^');
        key.Release();
        return r;
    }
    key.Release();
    return -1;
}

// @ 0x00880830
__declspec(noinline) extern "C" int __cdecl EA_Locale_GetLanguageDataString(const FixedWString<16>* src, int field, bool direct,
                                                       const void* keyView, wchar_t* out, unsigned cap)
{
    if (direct) {
        wcsncpy(out, src->mpBegin, cap);
        out[cap - 1] = L'\0';
        return (int)((char*)src->mpEnd - (char*)src->mpBegin) >> 1;
    }
    FixedWString<16> key;
    EA::Locale::GetLanguageId(&key, (int*)keyView);
    LocView* val = (LocView*)&sLanguageDataMap[key];
    if (val->mpBegin != val->mpEnd) {
        int r = GetFieldAsString(field, val->mpBegin, out, (int)cap, L'^');
        key.Release();
        return r;
    }
    key.Release();
    return -1;
}

// ---- stand-ins for the migrated locale-info string lookup ----
// The locale strings are returned by value from these.
static __forceinline FixedString16 LanguageOf(const FixedString16& s)
{
    FixedString16 r = FixedString16(FixedString16::NoInit());
    EA::Locale::GetLanguageId((FixedWString<16>*)&r, (int*)&s);
    return r;
}
static __forceinline FixedString16 CountryOf(const FixedString16& s)
{
    FixedString16 r = FixedString16(FixedString16::NoInit());
    EA::Locale::GetCountryId((FixedWString<16>*)&r, (int*)&s);
    return r;
}
static __forceinline FixedString16 CanonicalOf(const FixedString16& s)
{
    FixedString16 r = FixedString16(FixedString16::NoInit());
    EA::Locale::GetCanonicalLocaleId((FixedWString<16>*)&r, (wchar_t**)&s);
    return r;
}
static __forceinline FixedString16 CanonicalIdFromString(const wchar_t* s)
{
    FixedString16 r = FixedString16(FixedString16::NoInit());
    EA::Locale::GetCanonicalLocaleId((FixedWString<16>*)&r, s);
    return r;
}

static const wchar_t kDefaultLocaleData_s00880910[] =
    L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^"
    L"Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^"
    L"January,February,March,April,May,June,July,August,September,October,November,December^"
    L"Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^";

// @ 0x00880910
extern "C" int __cdecl GetLocaleInfoString_s00880910(int type, int index, wchar_t* pResult,
                                                     unsigned resultCapacity,
                                                     const FixedString16& locale)
{
    if (LocaleEquals(locale, kSystemLocale) && LocaleEquals(gLocale, kSystemLocale))
        return -1;
    wchar_t buf[128] = { 0 };
    bool direct = LocaleEquals(locale, gLocale) || LocaleEquals(locale, kSystemLocale);
    switch (type) {
    case 0: {
        FixedString16 s(direct ? gLanguage : LanguageOf(locale));
        wcsncpy(pResult, s.c_str(), resultCapacity);
        pResult[resultCapacity - 1] = 0;
        return (int)s.size();
    }
    case 1: {
        FixedString16 s(direct ? gCountry : CountryOf(locale));
        wcsncpy(pResult, s.c_str(), resultCapacity);
        pResult[resultCapacity - 1] = 0;
        return (int)s.size();
    }
    case 2: {
        FixedString16 s(direct ? gLocale : CanonicalOf(locale));
        wcsncpy(pResult, s.c_str(), resultCapacity);
        pResult[resultCapacity - 1] = 0;
        return (int)s.size();
    }
    case 3:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryTimeFormat, 6, direct, &locale, pResult, resultCapacity);
    case 28:
        if (EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryAmPm, 5, direct, &locale, buf, 128) > 0)
            return GetFieldAsString(0, buf, pResult, resultCapacity, L',');
        break;
    case 29:
        if (EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryAmPm, 5, direct, &locale, buf, 128) > 0)
            return GetFieldAsString(1, buf, pResult, resultCapacity, L',');
        break;
    case 4:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryShortDateFormat, 7, direct, &locale, pResult, resultCapacity);
    case 5:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryLongDateFormat, 8, direct, &locale, pResult, resultCapacity);
    case 6:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryCurrencyFormat, 12, direct, &locale, pResult, resultCapacity);
    case 7:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryNegativeCurrencyFormat, 13, direct, &locale, pResult, resultCapacity);
    case 10:
        return EA_Locale_GetLanguageDataString((const FixedWString<16>*)&gLanguageFullNameFormat, 8, direct, &locale, pResult, resultCapacity);
    case 8:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryNumberFormat, 16, direct, &locale, pResult, resultCapacity);
    case 9:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryNegativeNumberFormat, 17, direct, &locale, pResult, resultCapacity);
    case 11:
        if (EA_Locale_GetCountryDataString((const FixedWString<16>*)&gLanguageDayNames, 3, direct, &locale, buf, 128) > 0)
            return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 12:
        if (EA_Locale_GetCountryDataString((const FixedWString<16>*)&gLanguageDayAbbrevNames, 3, direct, &locale, buf, 128) > 0)
            return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 14:
        if (EA_Locale_GetCountryDataString((const FixedWString<16>*)&gLanguageMonthAbbrevNames, 3, direct, &locale, buf, 128) > 0)
            return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 13:
        if (EA_Locale_GetCountryDataString((const FixedWString<16>*)&gLanguageMonthNames, 3, direct, &locale, buf, 128) > 0)
            return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 15:
        GetFieldAsString(3, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 16:
        GetFieldAsString(4, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 17:
        GetFieldAsString(5, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 18:
        GetFieldAsString(6, kDefaultLocaleData_s00880910, buf, 128, L'^');
        return GetFieldAsString(index - 1, buf, pResult, resultCapacity, L',');
    case 19:
        return EA_Locale_GetLanguageDataString((const FixedWString<16>*)&gLanguageLocalName, 2, direct, &locale, pResult, resultCapacity);
    case 20:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryLocalName, 2, direct, &locale, pResult, resultCapacity);
    case 21:
        return EA_Locale_GetLanguageDataString((const FixedWString<16>*)&gLanguageEnglishName, 1, direct, &locale, pResult, resultCapacity);
    case 22:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryEnglishName, 1, direct, &locale, pResult, resultCapacity);
    case 23:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryCurrencySymbol, 9, direct, &locale, pResult, resultCapacity);
    case 24:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryThousandsSeparator, 10, direct, &locale, pResult, resultCapacity);
    case 25:
        return EA_Locale_GetCountryDataString((const FixedWString<16>*)&gCountryDecimalSeparator, 11, direct, &locale, pResult, resultCapacity);
    case 26: {
        FixedString16 s(direct ? LanguageOf(gDataLocale)
                                     : LanguageOf(CanonicalOf(locale)));
        const wchar_t* src = s.c_str();
        wchar_t* dst = pResult;
        while ((*dst++ = *src++) != 0) {}
        return (int)s.size();
    }
    case 27: {
        FixedString16 s(direct ? CountryOf(gDataLocale)
                                     : CountryOf(CanonicalOf(locale)));
        const wchar_t* src = s.c_str();
        wchar_t* dst = pResult;
        while ((*dst++ = *src++) != 0) {}
        return (int)s.size();
    }
    }
    return -1;
}

// ---- stand-ins for the migrated locale-info int lookup ----
static inline unsigned WcsLen_s00881220(const wchar_t* s)
{
    const wchar_t* e = s;
    while (*e) ++e;
    return (unsigned)(e - s);
}
// @ 0x00881220
extern "C" __declspec(noinline) void __cdecl GetLocaleInfoInt_s00881220(const wchar_t* a, const wchar_t* b)
{
    FixedString16 key(CanonicalIdFromString(a));
    FixedWString<512>* v = &sLanguageDataMap[*(const FixedWString<16>*)&key];
    if (v->mpBegin != a) {
        if (v->mpBegin != v->mpEnd) { *v->mpBegin = 0; v->mpEnd = v->mpBegin; }
        ((basic_string<wchar_t, allocator>*)v)->assign(a, a + WcsLen_s00881220(a));
    }
    FixedString16 key2(CanonicalIdFromString(b));
    FixedWString<512>* v2 = &sCountryDataMap[*(const FixedWString<16>*)&key2];
    if (v2->mpBegin != b) {
        if (v2->mpBegin != v2->mpEnd) { *v2->mpBegin = 0; v2->mpEnd = v2->mpBegin; }
        ((basic_string<wchar_t, allocator>*)v2)->assign(b, b + WcsLen_s00881220(b));
    }
}

// ---- stand-ins for the migrated date-string formatter ----
struct FmtElem_s008813e0 {
    FixedString16 s;
    int flags; int type; unsigned width; unsigned prec;
    const wchar_t* begin; const wchar_t* end;
};
struct LocScan_s008813e0 { const wchar_t* cur; unsigned len; };
extern "C" __declspec(dllimport) wchar_t* __cdecl _ltow(long, wchar_t*, int);
extern const wchar_t gDateFallback_s008813e0[]; // 0x014278e4
extern "C" uint16_t* UInt64ToStrW(long long v, uint16_t* out, int base) throw(...); // 0x0092d060
// @ 0x008813e0
extern "C" int __cdecl SetDateString_s008813e0(int day, int month, int year, wchar_t* out, int cap,
                                               const wchar_t* str, const wchar_t* fmt)
{
    FmtElem_s008813e0 elems[16];
    int count = 16;
    wchar_t* pOut = 0;
    int ret = -1;
    if (fmt != 0) {
        if (Locale_ParseFormat((wchar_t*)fmt, (FormatField*)elems, &count, &pOut)) {
            if (pOut == 0) {
                EA::Locale::LocaleFormatter_UpdateFormatElements((FormatField*)elems, 16, str);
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
                            int n = GetLocaleInfoString_s00880910(id, day, buf, 0x80, kSystemLocale);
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
                            int n = GetLocaleInfoString_s00880910(id, month, buf, 0x80, kSystemLocale);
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
                            UInt64ToStrW((long long)year, (uint16_t*)ybuf, 10);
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
                    ((LocBuf*)&el->s)->Assign(src);
                }
                ret = MakeStringFromFormatElements_s008804d0(out, cap, (LocScan_s00880170*)&scan, (LocElem_s00880170*)elems, 16);
            }
        }
    }
    return ret;
}

extern "C" unsigned char g_01650470[];
extern "C" unsigned char r8813e0_g_013cc408[];
extern "C" unsigned char r8813e0_g_014278e4[];
extern "C" unsigned char r8813e0_g_015490e4[];
extern "C" int __cdecl FUNr8813e0_0087d6d0(...);
struct r8813e0_C_0087e080_s00881720 { void FUNr8813e0_0087e080(unsigned int); };
extern "C" void __cdecl FUNr8813e0_0087f370(...);
extern "C" int __cdecl FUNr8813e0_008804d0(...);
extern "C" int __cdecl FUNr8813e0_00880910(...);
extern "C" void __cdecl FUNr8813e0_0092d060(__int64, unsigned int, unsigned int);
extern "C" void __cdecl FUNr8813e0_00f47380(...);
static __declspec(noinline) int FUN_008813e0(int t1004, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1036;
    int v_l1800[2];
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    unsigned char t14;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1051;
    int t1054;
    int t1056;
    int t1057;
    int t26;
    int t27;
    int t1058;
    int t28;
    int t1059;
    int t1060;
    int v_l1472[64];
    int t1064;
    unsigned char t32;
    int t1065;
    int t1069;
    unsigned char t37;
    int v_l1728[64];
    int t39;
    int t40;
    int t1071;
    int t1070;
    int t1074;
    int t1075;
    int t48;
    int t1076;
    unsigned char t50;
    int t1077;
    int t1078;
    int t1082;
    unsigned char t55;
    int t1083;
    int t1084;
    int t57;
    int t58;
    int t59;
    int t1086;
    int t1085;
    int t1089;
    int t1090;
    int t67;
    int t1091;
    int t1092;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1115;
    t1002 = (int)((int)(a8));
    t1005 = (int)(t1004);
    {
        int v_l1216[13];
        t1006 = (int)((int)(-1));
        if (t1005 != (int)0) {
            int v_l0;
            int v_l1164[291];
            int v_l1804;
            int v_l1808;
            t1007 = (int)((int)&v_l1164[19]);
            t1008 = (int)(t1006 + (int)5);
            do {
                t1010 = (int)(t1007 + (int)(-108));
                *(int*)((char*)(t1007) - 112) = (int)(t1010);
                *(int*)((char*)(t1007) - 124) = (int)(t1010);
                *(int*)((char*)(t1007) - 128) = (int)(t1010);
                t1011 = (int)(t1007 + (int)(-76));
                *(int*)((char*)(t1007) - 120) = (int)(t1011);
                t1012 = (int)((int)0);
                *(unsigned short*)((char*)(t1010)) = (unsigned short)((unsigned short)(t1012));
                t1013 = (int)(t1007 + (int)(-32));
                *(int*)((char*)(t1007) - 36) = (int)(t1013);
                *(int*)((char*)(t1007) - 48) = (int)(t1013);
                *(int*)((char*)(t1007) - 52) = (int)(t1013);
                *(int*)((char*)(t1007) - 44) = (int)(t1007);
                *(unsigned short*)((char*)(t1013)) = (unsigned short)((unsigned short)(t1012));
                t1014 = (int)(t1007 + (int)44);
                *(int*)((char*)(t1007) + 40) = (int)(t1014);
                t1015 = (int)(t1007 + (int)76);
                *(int*)((char*)(t1007) + 32) = (int)(t1015);
                *(int*)((char*)(t1007) + 28) = (int)(t1014);
                *(int*)((char*)(t1007) + 24) = (int)(t1014);
                t1016 = (int)((int)0);
                *(unsigned short*)((char*)(t1014)) = (unsigned short)((unsigned short)(t1016));
                t1017 = (int)(t1007 + (int)120);
                *(int*)((char*)(t1007) + 116) = (int)(t1017);
                t1018 = (int)(t1007 + (int)152);
                *(int*)((char*)(t1007) + 108) = (int)(t1018);
                *(int*)((char*)(t1007) + 104) = (int)(t1017);
                *(int*)((char*)(t1007) + 100) = (int)(t1017);
                t1019 = (int)((int)0);
                t1007 = (int)(t1007 + (int)304);
                t1008 = (int)(t1008 - (int)1);
                *(unsigned short*)((char*)(t1017)) = (unsigned short)((unsigned short)(t1019));
            } while (t1008 != (int)0);
            t1020 = (int)((int)&v_l1808);
            t1021 = (int)((int)&v_l1804);
            t1022 = (int)((int)&v_l1216);
            v_l1804 = (int)((int)16);
            t1023 = (int)FUNr8813e0_0087d6d0((unsigned int)(t1005), (unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020));
            if ((unsigned char)(t1023) != (unsigned char)0) {
                if (v_l1808 == t1019) {
                    t1026 = (int)((int)(a24));
                    t1027 = (int)(v_l1804);
                    t1028 = (int)((int)&v_l1216);
                    FUNr8813e0_0087f370((unsigned int)(t1028), (unsigned int)(t1027), (unsigned int)(t1026));
                    t1032 = (int)(t1005);
                    t1036 = (int)wcslen((const wchar_t*)(t1032));
                    (*(int*)&v_l1800[0]) = (int)(t1005);
                    (*(int*)&v_l1800[1]) = (int)(t1036);
                    if (t1027 > (int)0) {
                        v_l1808 = (int)(t1027);
                        t1037 = (int)((int)(*(int*)r8813e0_g_013cc408));
                        t1038 = (int)((int)&v_l1164);
                        do {
                            t1039 = (int)(*(int*)((char*)(t1038)));
                            t1040 = (int)(t1038 + (int)(-52));
                            t14 = (unsigned char)((unsigned char)(t1039) & (unsigned char)32);
                            if (t14 == (unsigned char)0) {
                                t1041 = (int)(*(int*)((char*)(t1038) + 4));
                                t1042 = (int)(t1041 - (int)9);
                                do {
                                    int v_l1792[16];
                                    if (t1042 != (int)0) {
                                        t1043 = (int)(t1042 - (int)1);
                                        if (t1043 != (int)0) {
                                            t1044 = (int)(t1043 - (int)1);
                                            if (t1044 != (int)0) {
                                                break;
                                            }
                                            t1045 = (int)((int)(a12));
                                            if ((int)*(int*)((char*)(t1038) + 8) > t1044) {
                                                t1046 = (int)((int)&v_l1792);
                                                FUNr8813e0_0092d060((__int64)(t1045), (unsigned int)(t1046), (unsigned int)((int)10));
                                                t1051 = (int)((int)&v_l1792);
                                                t1054 = (int)(*(int*)((char*)(t1038) + 8));
                                                t1056 = (int)wcslen((const wchar_t*)(t1051));
                                                if ((unsigned int)(t1056) > (unsigned int)(t1054)) {
                                                    t1057 = (int)(t1056 - t1054);
                                                    t26 = (int)((int)&v_l1792);
                                                    t27 = (int)(t1057 << (int)1);
                                                    t1058 = (int)(t26 + t27);
                                                    t28 = (int)(t1058);
                                                } else {
                                                    t1059 = (int)((int)&v_l1792);
                                                    t28 = (int)(t1059);
                                                }
                                            } else {
                                                t1060 = (int)((int)&v_l1472);
                                                ((void (__cdecl*)(int, int, int))(t1037))((int)(t1045), (int)(t1060), (int)((int)10));
                                                t1064 = (int)((int)&v_l1472);
                                                t28 = (int)(t1064);
                                            }
                                        } else {
                                            t32 = (unsigned char)((unsigned char)(t1039) & (unsigned char)64);
                                            if (t32 != (unsigned char)0) {
                                                t1065 = (int)((int)&v_l1472);
                                                ((void (__cdecl*)(int, int, int))(t1037))((int)(t1002), (int)(t1065), (int)((int)10));
                                                t1069 = (int)((int)&v_l1472);
                                                t28 = (int)(t1069);
                                            } else {
                                                t37 = (unsigned char)((unsigned char)(t1039) & (unsigned char)4);
                                                if (t37 != (unsigned char)0) {
                                                    t1043 = (int)((int)&v_l1728);
                                                    t39 = (int)(t1043);
                                                    t40 = (int)((int)13);
                                                    t1071 = (int)FUNr8813e0_00880910((unsigned int)(t40), (unsigned int)(t1002), (unsigned int)(t39), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                                } else {
                                                    t1070 = (int)((int)&v_l1728);
                                                    t39 = (int)(t1070);
                                                    t40 = (int)((int)14);
                                                    t1071 = (int)FUNr8813e0_00880910((unsigned int)(t40), (unsigned int)(t1002), (unsigned int)(t39), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                                }
                                                if (t1071 > (int)128 || t1071 < (int)0) {
                                                    t1074 = (int)((int)0);
                                                    do {
                                                        t1075 = (int)(*(unsigned short*)((char*)(t1074) + (int)r8813e0_g_014278e4));
                                                        t48 = (int)((int)&v_l1728);
                                                        *(unsigned short*)((char*)(t48) + t1074) = (unsigned short)((unsigned short)(t1075));
                                                        t1074 = (int)(t1074 + (int)2);
                                                    } while ((unsigned short)(t1075) != (unsigned short)0);
                                                }
                                                t1076 = (int)((int)&v_l1728);
                                                t28 = (int)(t1076);
                                            }
                                        }
                                    } else {
                                        t50 = (unsigned char)((unsigned char)(t1039) & (unsigned char)64);
                                        if (t50 != (unsigned char)0) {
                                            t1077 = (int)((int)(a4));
                                            t1078 = (int)((int)&v_l1472);
                                            ((void (__cdecl*)(int, int, int))(t1037))((int)(t1077), (int)(t1078), (int)((int)10));
                                            t1082 = (int)((int)&v_l1472);
                                            t28 = (int)(t1082);
                                        } else {
                                            t55 = (unsigned char)((unsigned char)(t1039) & (unsigned char)4);
                                            if (t55 != (unsigned char)0) {
                                                t1083 = (int)((int)(a4));
                                                t1084 = (int)((int)&v_l1728);
                                                t57 = (int)(t1084);
                                                t58 = (int)(t1083);
                                                t59 = (int)((int)11);
                                                t1086 = (int)FUNr8813e0_00880910((unsigned int)(t59), (unsigned int)(t58), (unsigned int)(t57), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                            } else {
                                                t1084 = (int)((int)(a4));
                                                t1085 = (int)((int)&v_l1728);
                                                t57 = (int)(t1085);
                                                t58 = (int)(t1084);
                                                t59 = (int)((int)12);
                                                t1086 = (int)FUNr8813e0_00880910((unsigned int)(t59), (unsigned int)(t58), (unsigned int)(t57), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                            }
                                            if (t1086 > (int)128 || t1086 < (int)0) {
                                                t1089 = (int)((int)0);
                                                do {
                                                    t1090 = (int)(*(unsigned short*)((char*)(t1089) + (int)r8813e0_g_014278e4));
                                                    t67 = (int)((int)&v_l1728);
                                                    *(unsigned short*)((char*)(t67) + t1089) = (unsigned short)((unsigned short)(t1090));
                                                    t1089 = (int)(t1089 + (int)2);
                                                } while ((unsigned short)(t1090) != (unsigned short)0);
                                            }
                                            t1091 = (int)((int)&v_l1728);
                                            t28 = (int)(t1091);
                                        }
                                    }
                                    t1092 = (int)(t1040);
                                    ((r8813e0_C_0087e080_s00881720*)(t1092))->FUNr8813e0_0087e080((unsigned int)(t28));
                                } while (0);
                            }
                            t1038 = (int)(t1038 + (int)76);
                            v_l1808 = (int)(v_l1808 - (int)1);
                        } while (v_l1808 != (int)0);
                        t1027 = (int)(v_l1804);
                    }
                    t1096 = (int)((int)(a20));
                    t1097 = (int)((int)&v_l1216);
                    t1098 = (int)((int)(a16));
                    t1099 = (int)((int)&v_l1800);
                    t1100 = (int)FUNr8813e0_008804d0((unsigned int)(t1098), (unsigned int)(t1096), (unsigned int)(t1099), (unsigned int)(t1097), (unsigned int)(t1027));
                    t1006 = (int)(t1100);
                }
            }
            t1103 = (int)((int)&v_l0);
            t1104 = (int)((int)15);
            do {
                t1105 = (int)(*(int*)((char*)(t1103) - 76));
                t1106 = (int)(*(int*)((char*)(t1103) - 68));
                t1103 = (int)(t1103 - (int)76);
                t1107 = (int)(t1106 - t1105);
                t1108 = (int)(t1107 & (int)(-2));
                if (t1108 > (int)2) {
                    if (t1105 != (int)0) {
                        if (t1105 != (int)*(int*)((char*)(t1103) + 16)) {
                            FUNr8813e0_00f47380((unsigned int)(t1105));
                        }
                    }
                }
                t1104 = (int)(t1104 - (int)1);
            } while (t1104 >= (int)0);
        }
        t1115 = (int)(t1006);
        return (int)(t1115);
    }
}
// @ 0x00881720
extern "C" void __cdecl DateStringWrapper(int day, int month, int year, wchar_t* out, int cap,
                                          const wchar_t* str)
{
    int t8 = (int)FUN_008813e0((unsigned int)(((int)((int)(*(int*)g_01650470)))), (unsigned int)day, (unsigned int)month, (unsigned int)year, (unsigned int)out, (unsigned int)cap, (unsigned int)str);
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

// The format element with its string's destructor, which retail inlines here.
struct FmtElem_s00881ae0 : FmtElem_s008813e0 {
    ~FmtElem_s00881ae0()
    {
        if ((s.mpCapacity - s.mpBegin) > 1 && s.mpBegin) {
            if (s.mpBegin != s.mpPoolBegin)
                operator delete[](s.mpBegin);
        }
    }
};

// @ 0x00881ae0
int EA::Locale::SetNumberString(int64_t value, wchar_t* pBuffer, int bufferCapacity)
{
    int result = -1;
    if (pBuffer) {
        const wchar_t format[3] = { L'%', L'N', 0 };
        FmtElem_s00881ae0 elements[2];
        int count = 2;
        LocScan_s008813e0 scan;
        if (Locale_ParseFormat((wchar_t*)format, (FormatField*)elements, &count, (wchar_t**)&scan.cur)) {
            if (scan.cur == 0) {
                scan.len = wcslen(format);
                scan.cur = format;
                wchar_t number[128];
                UInt64ToStrW(value, (uint16_t*)number, 10);
                ((LocBuf*)&elements[0].s)->Assign(number);
                result = MakeStringFromFormatElements_s008804d0(pBuffer, bufferCapacity, (LocScan_s00880170*)&scan, (LocElem_s00880170*)elements, count);
            }
        }
    }
    return result;
}

// The element the number format is parsed into, with its text in eastl::fixed_string's layout. cl builds the array of
// eight through the vector constructor iterator, so the constructor below exists out of line.
struct FmtTextAllocator_s00881c50 {
    int      mOverflowAllocator;
    wchar_t* mpPoolBegin;
    FmtTextAllocator_s00881c50(void* pPool) : mpPoolBegin((wchar_t*)pPool) {}
};
struct FmtTextBase_s00881c50 {
    wchar_t*                   mpBegin;
    wchar_t*                   mpEnd;
    wchar_t*                   mpCapacity;
    FmtTextAllocator_s00881c50 mAllocator;
    FmtTextBase_s00881c50(void* pPool) : mAllocator(pPool) {}
};
struct FmtText_s00881c50 : FmtTextBase_s00881c50 {
    wchar_t mArray[16];
    FmtText_s00881c50() : FmtTextBase_s00881c50(mArray)
    {
        mpEnd = mAllocator.mpPoolBegin;
        mpBegin = mAllocator.mpPoolBegin;
        mpCapacity = mAllocator.mpPoolBegin + 16;
        *mAllocator.mpPoolBegin = 0;
    }
    ~FmtText_s00881c50()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) {
            if (mpBegin != mAllocator.mpPoolBegin)
                operator delete[](mpBegin);
        }
    }
};
struct FmtElem_s00881c50 {
    FmtText_s00881c50 s;                                   // +0x00
    int               flags;                               // +0x34
    int               type;                                // +0x38
    unsigned          width;                               // +0x3c
    unsigned          prec;                                // +0x40
    const wchar_t*    begin;                               // +0x44
    const wchar_t*    end;                                 // +0x48

    FmtElem_s00881c50();                                   // 0x0087f0e0
};

// @ 0x00881c50
// Writes value into pBuffer after pFormat (%N the whole part, %F the fraction, %p the decimal point). A field marked with
// '?' is left out when the fraction is empty.
__declspec(noinline) int FormatNumberHelper(double value, wchar_t* pBuffer, int bufferCapacity,
                                            const wchar_t* pFormatOverride, const wchar_t* pFormat)
{
    int result = -1;
    if (pBuffer && pFormat) {
        wchar_t number[128];
        wchar_t* p = number;
        FtoaEnglish16(value, p, 128, 10, false);

        while (*p && (*p == L'-' || *p == L'+' || iswctype(*p, 4)))
            ++p;
        const wchar_t* fraction;
        switch (*p) {                       // a switch: with an if cl skips this test when the number is empty
        case 0:  fraction = p; break;
        default: fraction = p + 1; break;
        }
        *p = 0;

        FmtElem_s00881c50 elements[8];
        int count = 8;
        LocScan_s008813e0 scan;
        if (Locale_ParseFormat((wchar_t*)pFormat, (FormatField*)elements, &count, (wchar_t**)&scan.cur)) {
            if (scan.cur == 0) {
                EA::Locale::LocaleFormatter_UpdateFormatElements((FormatField*)elements, count, pFormatOverride);
                scan.len = wcslen(pFormat);
                scan.cur = pFormat;

                int  point = -1;
                bool hasFraction = true;
                for (int i = 0; i < count; ++i) {
                    switch (elements[i].type) {
                    case 1:
                    case 2:
                        ((LocBuf*)&elements[i].s)->Assign(number);
                        break;
                    case 3:
                        ((LocBuf*)&elements[i].s)->Assign(fraction);
                        if ((elements[i].flags & 1) && *fraction == 0) {
                            elements[i].flags |= 0x20;
                            hasFraction = false;
                        }
                        break;
                    case 13:
                        point = i;
                        break;
                    }
                }
                if (point > 0 && !hasFraction && (elements[point].flags & 1))
                    elements[point].flags |= 0x20;

                result = MakeStringFromFormatElements_s008804d0(pBuffer, bufferCapacity, (LocScan_s00880170*)&scan,
                                                                (LocElem_s00880170*)elements, count);
            }
        }
    }
    return result;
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
    const wchar_t* pFmt = gCountryNumberFormat.mpBegin;
    _ReadWriteBarrier();
    FormatNumberHelper(value, pBuffer, bufferCapacity, pFormatOverride, pFmt);
}

// @ 0x00881f00
void __cdecl FormatCurrencyAlt(double value, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormatOverride)
{
    const wchar_t* pFmt = gCountryNegativeNumberFormat.mpBegin;
    _ReadWriteBarrier();
    FormatNumberHelper(value, pBuffer, bufferCapacity, pFormatOverride, pFmt);
}

namespace {
// Whether all of the format string parses.
__forceinline bool ParseWholeFormat(const wchar_t* format, EA::Locale::ParsedFormatField* fields, int* pCount)
{
    wchar_t* tail;
    return ::Locale_ParseFormat((wchar_t*)format, (FormatField*)fields, pCount, &tail) && !tail;
}
}  // namespace

// @ 0x00881f30
namespace EA { namespace Locale {
// Writes a money string from the digits of its whole and fractional parts; returns its length, or -1.
int SetMoneyStringLocal(const wchar_t* whole, const wchar_t* fraction, wchar_t* pBuffer, unsigned bufferCapacity,
                        const wchar_t* pFormatOverride, const wchar_t* pCurrencySymbol)
{
    enum { kWhole = 1, kWholeGrouped = 2, kFraction = 3, kCurrencySymbol = 12, kDecimalSeparator = 13 };
    enum { kFlagOptional = 1, kFlagHidden = 0x20 };
    int length = -1;
    if (pBuffer) {
        const wchar_t* format = 0;
        if (*whole != L'-') {
            if (gCountryCurrencyFormat.mpBegin != gCountryCurrencyFormat.mpEnd)
                format = gCountryCurrencyFormat.mpBegin;
        } else {
            if (gCountryNegativeCurrencyFormat.mpBegin != gCountryNegativeCurrencyFormat.mpEnd)
                format = gCountryNegativeCurrencyFormat.mpBegin;
        }
        if (!format)
            format = L"$***.**";

        ParsedFormatField fields[8];
        int count = 8;
        if (ParseWholeFormat(format, fields, &count)) {
            LocaleFormatter_UpdateFormatElements((FormatField*)fields, count, pFormatOverride);
            const unsigned formatLength = wcslen(format);
            LocScan_s00880170 scan;
            scan.cur = (wchar_t*)format;
            scan.len = formatLength;
            int separator = -1;
            bool hasFraction = true;
            for (int i = 0; i < count; ++i) {
                switch (fields[i].type) {
                case kWhole:
                case kWholeGrouped:
                    ((LocBuf&)fields[i].text).Assign(whole);
                    break;
                case kFraction:
                    ((LocBuf&)fields[i].text).Assign(fraction);
                    if ((fields[i].flags & kFlagOptional) && !fraction) {
                        fields[i].flags |= kFlagHidden;
                        hasFraction = false;
                    }
                    break;
                case kDecimalSeparator:
                    separator = i;
                    break;
                case kCurrencySymbol:
                    if (pCurrencySymbol) {
                        // a temporary FixedString16, in a type that has the destructor
                        eastl::fixed_string<wchar_t, 16, true> symbol;
                        (FixedString16&)fields[i].text = *new ((void*)&symbol) FixedString16(pCurrencySymbol);
                    }
                    break;
                }
            }
            if (separator > 0 && !hasFraction && (fields[separator].flags & kFlagOptional))
                fields[separator].flags |= kFlagHidden;
            length = MakeStringFromFormatElements_s008804d0(pBuffer, bufferCapacity, &scan, (LocElem_s00880170*)fields, count);
        }
    }
    return length;
}
}}  // namespace EA::Locale

static __forceinline void DestroyString(FixedString16& s)
{
    typedef eastl::fixed_string<wchar_t, 16, true> String;
    ((String&)s).~String();
}

// @ 0x00882380
namespace EA { namespace Locale { namespace {
__declspec(noinline) bool GetLocaleTraits(LocaleFormatObj* traits, const FixedString16& name)
{
    if (((LocaleEquals(name, gLocale) || LocaleEquals(name, gDataLocale)) && !LocaleEquals(name, kSystemLocale)) ||
        (LocaleEquals(name, kSystemLocale) && !LocaleEquals(gLocale, kSystemLocale))) {
        traits->mbLoadedLocale = true;
        return true;
    }

    traits->mbLoadedLocale = false;
    LocInfo info;
    if (FindLocale_s0087da90(&info, name)) {
        FixedString16 id;
        id.append(kSystemLocale.mpBegin, kSystemLocale.mpEnd);
        if (Locale_FindByLcid(&info, (LocBuf*)&id)) {
            FixedString16 part = FixedString16(FixedString16::NoInit());
            (FixedString16&)traits->small[2] = *(FixedString16*)GetLanguageId((FixedWString<16>*)&part, (int*)&id);
            part.Free();
            (FixedString16&)traits->small[3] = *(FixedString16*)GetCountryId((FixedWString<16>*)&part, (int*)&id);
            part.Free();

            wchar_t* data = (wchar_t*)CRTFindAliasDataByLocaleId((const wchar_t**)&id);
            if (data) {
                Locale_SplitField(0, data, (LocBuf*)&id, L'^');
                FixedString16& country = (FixedString16&)traits->small[1];
                country = *(FixedString16*)GetCountryId((FixedWString<16>*)&part, (int*)&id);
                DestroyString(part);
                FixedString16& language = (FixedString16&)traits->small[0];
                language = *(FixedString16*)GetLanguageId((FixedWString<16>*)&part, (int*)&id);
                DestroyString(part);
                traits->big[1].CopyFrom(&sCountryDataMap[(const FixedWString<16>&)country]);
                traits->big[0].CopyFrom(&sLanguageDataMap[(const FixedWString<16>&)language]);
                ((WFixed*)&traits->big[2])->Append(data);
                DestroyString(id);
                return true;
            }
        }
        id.Free();
    }
    return false;
}
}}}  // namespace EA::Locale

// ---- stand-ins for the migrated CRT-locale reader ----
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
extern const char gEmbeddedVersion_s008825f0[];            // 0x01427914
static inline int CompareW_s008825f0(const unsigned short* a, const unsigned short* b)
{
    while (*a == *b) { if (*a == 0) return 0; ++a; ++b; }
    return 1;
}

static __forceinline void ConvertName(FixedString16* out, const unsigned short* s)
{
    EA::Locale::GetCanonicalLocaleId((FixedWString<16>*)out, (const wchar_t*)s);
}
static __forceinline int SplitFieldT(int index, const unsigned short* s, unsigned short* out, int cap, unsigned short sep)
{
    return GetFieldAsString(index, (const wchar_t*)s, (wchar_t*)out, cap, sep);
}
static __forceinline unsigned FindLowerT(const unsigned short* name, unsigned short* out, int cap)
{
    return Locale_FindLower((const wchar_t*)name, (wchar_t*)out, cap);
}
static __forceinline int FindInChtT(const unsigned short* name, unsigned short* out, int cap)
{
    return Locale_FindInCht((const wchar_t*)name, (wchar_t*)out, cap);
}

// @ 0x008825f0
__declspec(noinline) FixedString16 __cdecl CRTGetLocale_s008825f0()
{
    if (g_crtLocale.mpBegin != g_crtLocale.mpEnd) {
        FixedString16 conv;
        EA::Locale::GetCanonicalLocaleId((FixedWString<16>*)&conv, g_crtLocale.mpBegin);
        FixedString16 tmp;
        tmp.clear();
        tmp.append(conv.mpBegin, conv.mpEnd);
        conv.Free();
        FixedString16 out;
        out.append(tmp.mpBegin, tmp.mpEnd);
        tmp.Free();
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
            InitLocaleFormatObj((LocaleFormatObj*)&traits);
            EA::Locale::GetLocaleTraits((LocaleFormatObj*)&traits, kSystemLocale);
            if (traits.mCountry.mpBegin != traits.mCountry.mpEnd &&
                traits.mLanguage.mpBegin != traits.mLanguage.mpEnd) {
                FixedString16 out;
                EA::Locale::MakeLocaleId((Loc<16>*)&out, (Loc<16>*)&traits.mCountry, (Loc<16>*)&traits.mLanguage);
                ((LocaleData_s0087dd10*)&traits)->Free();
                return out;
            }
            FixedString16 out(kSystemLocale);
            ((LocaleData_s0087dd10*)&traits)->Free();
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
        for (const unsigned short* const* pp = (const unsigned short* const*)g_localeAliases;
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
                            FixedString16 tok;
                            tok = *(const FixedString16*)*pp;
                            FixedString16 out;
                            EA::Locale::GetCanonicalLocaleId((FixedWString<16>*)&out, tok.mpBegin);
                            tok.Free();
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
    FixedString16 out;
    out.append(kSystemLocale.mpBegin, kSystemLocale.mpEnd);
    return out;
}

// ---- stand-ins for the migrated SetLocale ----
FixedWString<512> gLanguageData;  // 0x01650890
FixedWString<512> gCountryData;   // 0x01650ca4

static __forceinline RbtNode* FindNode(LocaleTree& map, const FixedString16& key)
{
    return map.find((const FixedWString<16>*)&key).node;
}
static __forceinline wchar_t* DataOf(LocaleTree& map, const FixedString16& key)
{
    return map[*(const FixedWString<16>*)&key].mpBegin;
}
static __forceinline void SplitInto(int index, wchar_t* data, FixedString16& out)
{
    Locale_SplitField(index, data, (LocBuf*)&out, L'^');
}
static __forceinline bool SplitFieldOk(int index, wchar_t* data, FixedString16& out)
{
    return Locale_SplitField(index, data, (LocBuf*)&out, L'^');
}
static __forceinline void AssignString(FixedWString<512>& dst, const wchar_t* src)
{
    ((WFixed*)&dst)->Append(src);
}

// @ 0x00882b30
__declspec(noinline) bool __cdecl SetLocale_s00882b30(const FixedString16& locale, bool bSetCRTLocale, bool bForce)
{
    FixedString16 name;
    name.append(locale.mpBegin, locale.mpEnd);
    if (locale == kSystemLocale) {
        LocInfo info;
        if (FindLocale_s0087da90(&info, kSystemLocale) && Locale_FindByLcid(&info, (LocBuf*)&name))
            return SetLocale_s00882b30(name, bSetCRTLocale, bForce);
        return false;
    }
    if (name == kSystemLocale)
        return true;
    FixedString16 language = LanguageOf(name);
    FixedString16 country  = CountryOf(name);
    if (FindNode(sLanguageDataMap, name) != sLanguageDataMap.end())
        language = name;
    else if (FindNode(sLanguageDataMap, language) == sLanguageDataMap.end()) {
        RbtNode* it = sLanguageDataMap.begin();
        FixedString16 key;
        for (; it != sLanguageDataMap.end(); it = (RbtNode*)RBTreeIncrement((RBNode*)it)) {
            key = *(const FixedString16*)&it->key;
            if (key[0] == language[0] && key[1] == language[1])
                break;
        }
        if (it != sLanguageDataMap.end())
            language = key;
    }
    if (FindNode(sLanguageDataMap, language) == sLanguageDataMap.end() ||
        FindNode(sCountryDataMap, country) == sCountryDataMap.end()) {
        const wchar_t* alias = (const wchar_t*)EA::Locale::CRTFindAliasDataByLocaleId((const wchar_t**)&locale);
        if (alias) {
            wchar_t crtName[64];
            GetFieldAsString(0, alias, crtName, sizeof(crtName), L'^');
            if (FindNode(sLanguageDataMap, LanguageOf(FixedString16(crtName))) != sLanguageDataMap.end() &&
                FindNode(sCountryDataMap, CountryOf(FixedString16(crtName))) != sCountryDataMap.end()) {
                FixedString16 canonical(crtName);
                return SetLocale_s00882b30(canonical, bSetCRTLocale, bForce);
            }
        }
        return false;
    }
    wchar_t languageData[512], countryData[512];
    wcscpy(languageData, DataOf(sLanguageDataMap, language));
    wcscpy(countryData, DataOf(sCountryDataMap, country));
    gLanguage = language;
    gCountry = country;
    gLocale = name;
    const wchar_t* alias = (const wchar_t*)EA::Locale::CRTFindAliasDataByLocaleId((const wchar_t**)&locale);
    if (!alias)
        return false;
    if (bSetCRTLocale) {
        wchar_t crtName[64];
        GetFieldAsString(0, alias, crtName, sizeof(crtName), L'^');
        name = crtName;
        FixedString16 current = CRTGetLocale_s008825f0();
        if (current == name && gLocale == name)
            return true;
        if (!EA::Locale::CRTSetLocale((const wchar_t**)&name) && !bForce)
            return false;
    }
    SplitInto(3, languageData, gLanguageDayNames);
    SplitInto(4, languageData, gLanguageDayAbbrevNames);
    SplitInto(5, languageData, gLanguageMonthNames);
    SplitInto(6, languageData, gLanguageMonthAbbrevNames);
    SplitInto(2, languageData, gLanguageLocalName);
    SplitInto(1, languageData, gLanguageEnglishName);
    SplitInto(6, countryData, gCountryTimeFormat);
    SplitInto(8, languageData, gLanguageFullNameFormat);
    SplitInto(0x10, countryData, gCountryNumberFormat);
    SplitInto(0x11, countryData, gCountryNegativeNumberFormat);
    SplitInto(7, countryData, gCountryShortDateFormat);
    SplitInto(8, countryData, gCountryLongDateFormat);
    SplitInto(0xc, countryData, gCountryCurrencyFormat);
    SplitInto(0xd, countryData, gCountryNegativeCurrencyFormat);
    SplitInto(2, countryData, gCountryLocalName);
    SplitInto(1, countryData, gCountryEnglishName);
    SplitInto(9, countryData, gCountryCurrencySymbol);
    SplitInto(10, countryData, gCountryThousandsSeparator);
    SplitInto(0xb, countryData, gCountryDecimalSeparator);
    SplitInto(5, countryData, gCountryAmPm);
    FixedString16 field;
    int v = 2;
    if (SplitFieldOk(3, countryData, field) && field.begin() != field.end() && towupper(field[0]) == L'L')
        v = 1;
    if (v == 1) gCountryUsesMetric = 1; else gCountryUsesMetric = 2;
    int v2 = 2;
    if (SplitFieldOk(4, countryData, field) && field.begin() != field.end() && towupper(field[0]) == L'E')
        v2 = 1;
    if (v2 == 1) gCountryPaperSize = 1; else gCountryPaperSize = 2;
    gCountryCalendarType = GetFieldAsInt(4, alias, L'^');
    if (SplitFieldOk(9, languageData, field) && field.begin() != field.end() && field[0] == L'I')
        gLanguageIsImperial = 1;
    else
        gLanguageIsImperial = 0;
    const bool bSystemCountry = (CountryOf(locale) == kSystemLocale);
    gDataLocale = bSystemCountry ? gLocale : locale;
    AssignString(gLanguageData, languageData);
    AssignString(gCountryData, countryData);
    ((WFixed*)&g_crtLocale)->Append(alias);
    return true;
}

// ---- stand-ins for the migrated locale boot ----
// @ 0x00883730
bool EA_Locale_Init_s00883730()
{
    if (LocaleEquals(gLocale, kSystemLocale)) {
        GetLocaleInfoInt_s00881220(
            L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^",
            L"us^United States^United States^R^E^AM,PM^%h:%<02M:%<02S %<A^%#02m/%#02d/%02y^%>+m %<#d, %<y^$^,^.^%$%W%?p%?02F^%$-%W%?p%?02F^USA^840^%N%?p%?02F^%N%?p%?02F%%");
        GetLocaleInfoInt_s00881220(
            L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^",
            L"gb^United Kingdom^United Kingdom^L^E^^%02H:%02M:%<02S^%#02d/%#02m/%02y^%>#d %+m %<y^\xA3^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^GBR^826^%N%?p%?02F^%N%?p%?02F%%");
        SetLocale_s00882b30(kSystemLocale, false, false);
    }
    return true;
}

// @ 0x00883780
char EA_Locale_InstallFallback_s00883780()
{
    if (!LocaleEquals(gLocale, kSystemLocale)) {
        SetLocale_s00882b30(kSystemLocale, false, false);
        gLocale.Assign(kSystemLocale);
        sCountryDataMap.clear();
        sLanguageDataMap.clear();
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
extern char* gCellGame;    // 0x016b3c04  SP::cCellGame*
extern char* gspCellGfx;   // 0x016b3c08  SP::cCellGfx*
extern float gCellAxisX[3]; // 0x015a7c28
extern char* gspCellGameMode_s00e81120;
extern void* g16b3de0_s00e81120;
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
namespace SP { void FUN_00e82d30(); void FUN_00e82d10(unsigned int); void sInitGfx(); }
extern void FUN_00e59800(int);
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
extern void FUN_00e63d10(int);
extern void FUN_00e4fcd0(void*);
extern void FUN_00e3c760();
struct IVec;
namespace rw { namespace math { namespace fpu { template <typename T, int N> class Vector3Template; } } }
extern IVec* FUN_00e394f0(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*);
extern void FUN_00e64a00();
extern void FUN_00e7f9b0();
extern void FUN_00e66980();
extern void FUN_00e548d0();
extern void FUN_00e54270(int);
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
        B(gspCellGfx, 0x16204) = (B(gspCellGfx, 0x16204) == 0);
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
        if (I(P(gCellGame, 0x5190), 0xc) == 1) { FUN_00e629a0(); return 1; }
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
            SP::FUN_00e82d30();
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
        SP::FUN_00e82d10(0x83932384);
        SP::FUN_00e82d10(0xde776d90);
        SP::FUN_00e82d10(0x0d0d8ca6);
        SP::FUN_00e82d10(0x662732af);
        SP::FUN_00e82d10(0x345fbd9f);
        return 1;
    case 0x47:
        FUN_00e675f0();
        return 1;
    case 0x48:
        if (FUN_00e50f30() == 0) { FUN_00e7d070(3, 0.0f); return 1; }
        break;
    case 0x4a:
        B(gspCellGfx, 0x16205) = (B(gspCellGfx, 0x16205) == 0);
        return 1;
    case 0x4b: {
        int o = (int)((ObjRegistry_s00e81120*)(gCellGame + 0x1c))->GetObj(I(gCellGame, 0x411c));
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
        int o = (int)((ObjRegistry_s00e81120*)(gCellGame + 0x1c))->GetObj(I(gCellGame, 0x411c));
        if (o == 0) return 0;
        Vec3_s00e81120 pos;
        pos.x = F(o, 0x4c); pos.y = F(o, 0x50); pos.z = F(o, 0x54);
        FUN_00e78b20(&pos, I(gCellGame, 0x411c), 100.0f);
        Vec3_s00e81120 p2;
        p2.x = gCellAxisX[0] * 8.0f + pos.x;
        p2.y = gCellAxisX[1] * 8.0f + pos.y;
        p2.z = gCellAxisX[2] * 8.0f + pos.z;
        FUN_00e74a20(P(gCellGame, 0x40fc), &p2, 0.0f, which, sel, 1.0f, 0, 1, 0, 0);
        return 1;
    }
    case 0x52:
        B(gCellGame, 0x410c) = (B(gCellGame, 0x410c) == 0);
        I(gCellGame, 0x4110) = 0;
        break;
    case 0x55:
        for (int i = 2; i < 0xc; ++i)
            if (FUN_00e52b40(i) == 0) FUN_00e5d7b0(i);
        return 1;
    case 0x58: {
        int o = (int)((ObjRegistry_s00e81120*)(gCellGame + 0x1c))->GetObj(I(gCellGame, 0x411c));
        if (o == 0) return 0;
        int lvl = FUN_00e4ee60();
        Vec3_s00e81120 pos;
        pos.x = F(o, 0x4c); pos.y = F(o, 0x50); pos.z = F(o, 0x54);
        FUN_00e78b20(&pos, I(gCellGame, 0x411c), 100.0f);
        Vec3_s00e81120 p2;
        p2.x = gCellAxisX[0] * 8.0f + pos.x;
        p2.y = gCellAxisX[1] * 8.0f + pos.y;
        p2.z = gCellAxisX[2] * 8.0f + pos.z;
        int which = FUN_00e4cce0(0x13, lvl + 1, 1.0f, 0.0f, 1, 0, 0);
        FUN_00e74a20(P(gCellGame, 0x40fc), &p2, 0.0f, which, 0, 1.0f, 0, 1, 0, 0);
        B(gCellGame, 0x51c0) = 1;
        FUN_00e53250();
        I(gCellGame, 0x51b4) = 3;
        I(gCellGame, 0x51b0) = 0;
        F(gCellGame, 0x51b8) = 15.0f;
        return 1;
    }
    case 0x5a: {
        int o = (int)((ObjRegistry_s00e81120*)(gCellGame + 0x1c))->GetObj(I(gCellGame, 0x411c));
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
    FUN_00e63d10(I(gCellGame, 0x5190));
    B(g16b3de0_s00e81120, 0x69) = 0;
    B(g16b3de0_s00e81120, 0x68) = 0;
    FUN_00e4fcd0((char*)P(gCellGame, 0x5190) + 0x34);
    operator_new2_s00e81120((char*)P(gCellGame, 0x5190) + 0x80, 0, 0x60);
    FUN_00e3c760();
    float scratch[9] = {0};
    FUN_00e394f0(0x3e2a3040, (rw::math::fpu::Vector3Template<float, 0>*)((char*)P(gCellGame, 0x5190) + 0x10),
                 (rw::math::fpu::Vector3Template<float, 0>*)&scratch[2], (rw::math::fpu::Vector3Template<float, 0>*)&scratch[5],
                 (rw::math::fpu::Vector3Template<float, 0>*)&scratch[8]);
    FUN_00e64a00();
    FUN_00e7f9b0();
    FUN_00e66980();
    FUN_00e548d0();
    FUN_00e54270(0);
    SP::sInitGfx();
    FUN_00e80ba0();
    FUN_00e55120();
    return 1;
}
#undef I
#undef F
#undef B
#undef P

// globals this file uses, with the values the game starts with
LocaleTree sLanguageDataMap;  // 0x01549180
LocaleTree sCountryDataMap;  // 0x0154919c

// @ 0x0087f0e0
FmtElem_s00881c50::FmtElem_s00881c50()
{
}
