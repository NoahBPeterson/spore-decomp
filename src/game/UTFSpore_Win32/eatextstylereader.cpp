// src/game/UTFSpore_Win32/eatextstylereader.cpp -- migrated from slice(s) s008952f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/eatextstylereader.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include "EA/Text/TextStyle.h"
#include <new>
#include "fixed_hash_map.h"
extern wchar_t gEmptyString16[];

// ---- items of slice s008952f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline bool IsSpaceChar(wchar_t c) {
    return iswctype(c, _SPACE) != 0;
}
struct Lexer_008952f0 {
    const char* mpCurrent;
    const char* mpEnd;
    const char* mpLineStart;
    int mnLine;

    bool CurrentChar(char& c) const {
        if (mpCurrent < mpEnd) {
            c = *mpCurrent;
            return true;
        }
        return false;
    }

    bool Match_008952f0();
};
// ---- items of slice s008952f0 end

// ---- items of slice s00894440 (token callbacks and the name-map helpers) ------------------

// @ 0x00894e80  eastl::hashtable<fixed_string<char,12,1>,...>::DoFindNode
// Compares two {char* begin; char* end} fixed_string records for equality.
int NameStringMapDoFindNode(const int32_t* pNode, const int32_t* pKey)
{
    const int32_t* pKeyChars;
    const int32_t* pNodeChars = (const int32_t*)pNode[0];
    uint32_t n = (uint32_t)(pNode[1] - (int32_t)pNodeChars);
    int32_t keyEnd = pKey[1];
    pKeyChars = (const int32_t*)pKey[0];
    if (n == (uint32_t)(keyEnd - (int32_t)pKeyChars)) {
        if (n >= 4) {
            do {
                if (*pNodeChars != *pKeyChars)
                    return 0;
                n -= 4;
                ++pKeyChars;
                ++pNodeChars;
            } while (n >= 4);
        }
        if (n != 0) {
            if (*(const uint8_t*)pKeyChars != *(const uint8_t*)pNodeChars)
                return 0;
            if (n > 1) {
                if (((const uint8_t*)pKeyChars)[1] != ((const uint8_t*)pNodeChars)[1])
                    return 0;
                if (n > 2 && ((const uint8_t*)pKeyChars)[2] != ((const uint8_t*)pNodeChars)[2])
                    return 0;
            }
        }
        return 1;
    }
    return 0;
}

// 0x00895370: eastl::fixed_string<char,12,1>::fixed_string(const char*), lifted from retail.
namespace eastl { struct String8 { eastl::String8 &assignRange(char const *, char const *); }; } using ::eastl::String8;

// @ 0x00895370
extern "C" int __fastcall FUN_00895370(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1017;
    t1002 = (int)((int)(self));
    int& t1002_r = t1002;
    t1003 = (int)(t1002_r + (int)20);
    *(int*)((char*)(t1002_r) + 16) = (int)(t1003);
    t1004 = (int)(t1003 + (int)12);
    *(int*)((char*)(t1002_r) + 8) = (int)(t1004);
    t1005 = (int)((int)(a4));
    *(int*)((char*)(t1002_r) + 4) = (int)(t1003);
    *(int*)((char*)(t1002_r)) = (int)(t1003);
    *(unsigned char*)((char*)(t1003)) = (unsigned char)((int)0);
    t1006 = (int)(t1005);
    t1010 = (int)strlen((const char*)(t1006));
    t1011 = (int)(t1010 + t1005);
    t1012 = (int)(t1002_r);
    ((String8*)(t1012))->assignRange((const char *)((unsigned int)(t1005)), (const char *)((unsigned int)(t1011)));
    t1017 = (int)(t1002_r);
    return (int)(t1017);
}

template <>
void FixedHash::HashTable<15, 0x28>::Rehash(unsigned nNewBucketCount);   // 0x008950f0

struct PoolRehashPolicy {   // UTFSpore_Win32/_at_00920000.cpp
    void GetRehashRequired(unsigned char* out, int a, int b, int c);   // 0x00921440
};
void* __cdecl operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct InsertResult_s00894440 {
    int mpNode;
    int mpBucket;
    unsigned char mbInserted;
    InsertResult_s00894440(int node, int bucket, unsigned char inserted) : mpNode(node), mpBucket(bucket), mbInserted(inserted) {}
};
struct NamePair_00896210;
struct UniqueKeys_00896210 {};              // eastl's true_type argument
struct NameStringMap_s00894440 {
    void* DoCreateNode(uint32_t* pNode);                     // 0x00895450
    InsertResult_s00894440 DoInsertValue(const NamePair_00896210& value, UniqueKeys_00896210);   // 0x008954c0
};

// @ 0x00895450  eastl::hashtable<...>::DoCreateNode(const fixed_string&)
void* NameStringMap_s00894440::DoCreateNode(uint32_t* pNode)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    t1002 = (int)(*(int*)((char*)this + 28));
    if (t1002 != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002)));
        *(int*)((char*)this + 28) = (int)(t1003);
    } else {
        t1004 = (int)(*(int*)((char*)this + 44));
        t1005 = (int)operator new[](t1004, (const char*)g_013f2150, 0, 0, (const char*)g_013ebb38, 209);
        t1002 = (int)(t1005);
    }
    if (t1002 != (int)0) {
        t1008 = (int)(t1002 + (int)20);
        int* hs_p1 = (int*)((char*)(t1002) + 16);
        *hs_p1 = (int)(t1008);
        t1009 = (int)(t1008 + (int)12);
        *(int*)((char*)(t1002) + 8) = (int)(t1009);
        *(int*)((char*)(t1002) + 4) = (int)(t1008);
        *(int*)((char*)(t1002)) = (int)(t1008);
        *(unsigned char*)((char*)(t1008)) = (unsigned char)((int)0);
        t1012 = (int)(*(int*)((char*)pNode + 4));
        t1013 = (int)(*(int*)((char*)pNode));
        t1014 = (int)(t1002);
        ((eastl::String8*)t1014)->assignRange((const char*)t1013, (const char*)t1012);
        t1018 = (int)(*(int*)((char*)pNode + 32));
        *(int*)((char*)(t1002) + 32) = (int)(t1018);
    }
    t1020 = (int)(t1002);
    *(int*)((char*)(t1002) + 36) = (int)((int)0);
    return (void*)t1020;
}

// @ 0x008954c0  eastl::hashtable<...>::DoInsertValue
InsertResult_s00894440 NameStringMap_s00894440::DoInsertValue(const NamePair_00896210& value, UniqueKeys_00896210)
{
    const int a8 = (int)&value;
    int v_l8[2];
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    unsigned int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t3;
    int t1019;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1039;
    unsigned int t1041;
    int t1042;
    int t1046;
    int t20;
    int t1047;
    int t1048;
    int t1049;
    int t1051;
    int t1054;
    int t1058;
    int il2c_f1;
    t1005 = (int)this;
    t1006 = (int)(*(int*)((char*)a8));
    t1007 = (int)(*(unsigned char*)((char*)(t1006)));
    t1009 = (int)((int)(-2128831035));
    if (t1007 != (int)0) {
        do {
            t1010 = (int)(t1009 * (int)16777619);
            t1006 = (int)(t1006 + (int)1);
            t1009 = (int)(t1010 ^ t1007);
            t1007 = (int)(*(unsigned char*)((char*)(t1006)));
        } while (t1007 != (int)0);
    }
    t1011 = (int)(*(volatile int*)((char*)(t1005) + 8));
    t1013 = (int)(t1009);
    t1015 = (unsigned int)((unsigned int)(t1013) % (unsigned int)(t1011));
    t1017 = (int)((int)(t1015));
    t1018 = (int)(((int*)((int)(*(int*)((char*)(t1005) + 4))))[(unsigned int)(t1017)]);
    t1019 = (int)((int*)((int)(*(int*)((char*)(t1005) + 4))) + (unsigned int)(t1017));
    (*(int*)&v_l8[0]) = (int)(t1019);
    il2c_f1 = 0;
    if (t1018 != (int)0) {
        for (;;) {
            t1021 = NameStringMapDoFindNode((const int32_t*)a8, (const int32_t*)t1018);
            if ((unsigned char)(t1021) == (unsigned char)0) {
                t1018 = (int)(*(int*)((char*)(t1018) + 36));
                if (t1018 != (int)0) {
                    continue;
                }
            } else if (t1018 != (int)0) {
                il2c_f1 = 1;
                break;
            }
            break;
        }
    }
    if (il2c_f1 == 0) {
        t1024 = (int)(*(volatile int*)((char*)(t1005) + 12));
        t1025 = (int)(*(int*)((char*)(t1005) + 8));
        t1026 = (int)((int)&v_l8);
        t1027 = (int)(t1005 + (int)16);
        ((PoolRehashPolicy*)t1027)->GetRehashRequired((unsigned char*)t1026, t1025, t1024, 1);
        t1032 = (int)(t1005);
        t1033 = (int)((NameStringMap_s00894440*)t1032)->DoCreateNode((uint32_t*)a8);
        t1036 = (int)(t1033);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1037 = (int)((*(int*)&v_l8[1]));
            t1039 = (int)(t1009);
            t1041 = (unsigned int)((unsigned int)(t1039) % (unsigned int)(t1037));
            t1042 = (int)(t1005);
            t1017 = (int)((int)(t1041));
            ((FixedHash::HashTable<15, 0x28>*)t1042)->Rehash((unsigned)t1037);
        }
        t1046 = (int)(*(int*)((char*)(t1005) + 4));
        t20 = (int)(t1017 * (int)4);
        t1047 = (int)(t20);
        t1048 = (int)(*(int*)((char*)(t1047) + t1046));
        *(int*)((char*)(t1036) + 36) = (int)(t1048);
        t1049 = (int)(*(int*)((char*)(t1005) + 4));
        *(int*)((char*)(t1047) + t1049) = (int)(t1036);
        *(int*)((char*)(t1005) + 12) += (int)1;
        t1051 = (int)(*(int*)((char*)(t1005) + 4));
        t1054 = (int)(t1051 + t1047);
        return InsertResult_s00894440((t1036), (t1054), ((int)1));
    }
    t1058 = (int)((*(int*)&v_l8[0]));
    return InsertResult_s00894440((t1018), (t1058), ((int)0));
}

// @ 0x008952f0
__declspec(noinline) bool Lexer_008952f0::Match_008952f0()
{
    bool skipped = false;
    char c;
    for (;;) {
        if (CurrentChar(c) && c == '\r') {
            mpCurrent++;
            if (mpCurrent < mpEnd && *mpCurrent == '\n') {
                mpCurrent++;
            }
            mnLine++;
            mpLineStart = mpCurrent;
            skipped = true;
        } else if (CurrentChar(c) && c == '\n') {
            mpCurrent++;
            mnLine++;
            mpLineStart = mpCurrent;
            skipped = true;
        } else if (CurrentChar(c) && IsSpaceChar(c)) {
            mpCurrent++;
            skipped = true;
        } else {
            break;
        }
    }
    return skipped;
}

// ---- items of the MatchWhile<Range<'0','9'>> instantiation at 0x00895770 --------------------
// No EALexer header is reachable from this source file's include path, so the only pieces the
// retail template instantiation needs are declared here under stand-in names.  The member layout
// is the retail TokenReader<char, CharStream<char>> one: scan window at 0x00/0x04, line state at
// 0x08/0x0c and the matched-text string at 0x10.
struct MatchExpression_s00895770 {};
template <int Low, int High> struct Range_s00895770 {
    static bool match(int ch) { return ch >= Low && ch <= High; }
};
struct MatchString_s00895770 {
    MatchString_s00895770()
    {
        mpBegin = (char*)gEmptyString16;
        mpEnd = (char*)gEmptyString16;
        mpCapacity = (char*)gEmptyString16 + 1;
    }
    char*  mpBegin;
    char*  mpEnd;
    char*  mpCapacity;
    void*  mAllocator;
    void push_back(char c);   // eastl::basic_string<char,eastl::allocator>::push_back, 0x005306c0
};
struct TokenReader_s00895770 {
    const char* mScanPos;
    const char* mScanEnd;
    const char* mLineBegin;
    int         mCurrentLine;
    MatchString_s00895770 mMatchText;

    TokenReader_s00895770(const char* pBegin, const char* pEnd)
        : mScanPos(pBegin), mScanEnd(pEnd), mLineBegin(pBegin), mCurrentLine(1) {}

    template<class Predicate>
    bool Match(const MatchExpression_s00895770& test);
    void MatchWhile(const MatchExpression_s00895770& test);
    template<class Predicate>
    bool SkipUntil(const MatchExpression_s00895770& test);

    bool More() const { return mScanPos < mScanEnd; }
    bool Advance()   // past one character, counting lines; "\r\n" is one line end
    {
        if (More() && *mScanPos == '\r') {
            ++mScanPos;
            if (More() && *mScanPos == '\n')
                ++mScanPos;
            ++mCurrentLine;
            mLineBegin = mScanPos;
        } else if (More() && *mScanPos == '\n') {
            ++mScanPos;
            ++mCurrentLine;
            mLineBegin = mScanPos;
        } else if (More()) {
            ++mScanPos;
        } else {
            return false;
        }
        return true;
    }
};

// The EALexer predicate templates the style reader instantiates Match<> with.  They are
// empty, copy-free predicates (like the retail EAText/internal/EALexer.h originals).
template <int Value> struct Character_s00895630 {
    static bool match(int ch) { return ch == Value; }
};
template <int A, int B> struct Character2_s00895630 {
    static bool match(int ch) { return ch == A || ch == B; }
};
template <typename First, typename Second> struct Alternative_s00895630 {
    static bool match(int ch) { return First::match(ch) || Second::match(ch); }
};

typedef Alternative_s00895630<
            Alternative_s00895630<
                Alternative_s00895630<
                    Alternative_s00895630< Range_s00895770<97, 122>, Range_s00895770<65, 90> >,
                    Character_s00895630<95> >,
                Range_s00895770<48, 57> >,
            Character_s00895630<45> > IdentExpr_s00895630;
typedef Character2_s00895630<45, 43>   SignExpr_s00895630;
typedef Character2_s00895630<59, 125>  CommandEndExpr_s00895630;   // ';' or '}'
typedef Character2_s00895630<120, 88>  HexPrefixExpr_s00895630;
typedef Alternative_s00895630<
            Alternative_s00895630< Range_s00895770<97, 102>, Range_s00895770<65, 70> >,
            Range_s00895770<48, 57> >   HexDigitExpr_s00895630;

// Mirrors EALexer TokenReader<char,CharStream<char> >::Match(const MatchExpression<Predicate>&).
template<class Predicate>
__declspec(noinline) bool TokenReader_s00895770::Match(const MatchExpression_s00895770& /*test*/)
{
    if (mScanPos < mScanEnd && Predicate::match(*mScanPos)) {
        mMatchText.push_back(*mScanPos);
        ++mScanPos;
        return true;
    }
    return false;
}

// Moves to the next character the predicate accepts; false when the text ends first.
template<class Predicate>
__declspec(noinline) bool TokenReader_s00895770::SkipUntil(const MatchExpression_s00895770& /*test*/)
{
    do {
        if (Predicate::match(*mScanPos))
            return true;
    } while (Advance());
    return false;
}

// @ 0x00895040  end of a command (';' or '}')
template bool TokenReader_s00895770::SkipUntil<CommandEndExpr_s00895630>(const MatchExpression_s00895770&);
// @ 0x00895630  identifier-continuation expression
template bool TokenReader_s00895770::Match<IdentExpr_s00895630>(const MatchExpression_s00895770&);
// @ 0x00895680  sign expression ('-' or '+')
template bool TokenReader_s00895770::Match<SignExpr_s00895630>(const MatchExpression_s00895770&);
// @ 0x008956c0  digit expression ('0'..'9')
template bool TokenReader_s00895770::Match<Range_s00895770<48, 57> >(const MatchExpression_s00895770&);
// @ 0x008956f0  hex prefix expression ('x' or 'X')
template bool TokenReader_s00895770::Match<HexPrefixExpr_s00895630>(const MatchExpression_s00895770&);
// @ 0x00895730  hex digit expression
template bool TokenReader_s00895770::Match<HexDigitExpr_s00895630>(const MatchExpression_s00895770&);

// @ 0x00895770
void TokenReader_s00895770::MatchWhile(const MatchExpression_s00895770& test)
{
    (void)test;
    while (mScanPos < mScanEnd && Range_s00895770<48, 57>::match(*mScanPos)) {
        mMatchText.push_back(*mScanPos);
        ++mScanPos;
    }
}

// ---- items of slices s00895630 / s00896800: the CSS-like style reader ------------------------
// The reader class is not declared in any header reachable from here; this stand-in carries the
// byte-accurate retail member layout (scan window 0x00..0x0f, matched text 0x10..0x1f, four
// bytes of unsaved state at 0x20, token fields 0x24..0x43).  EA::Text::TextStyle itself comes
// from its canonical header.
enum TextStyleToken_s00895630
{
    TokenNone        = 0,
    TokenError       = 1,
    TokenIdent       = 3,
    TokenInteger     = 4,
    TokenHexInteger  = 5,
    TokenFloat       = 6,
    TokenString      = 7,
    TokenPound       = 8,
    TokenAt          = 9,
    TokenColon       = 10,
    TokenSemicolon   = 11,
    TokenOpenParen   = 12,
    TokenCloseParen  = 13,
    TokenOpenBrace   = 14,
    TokenCloseBrace  = 15,
    TokenComma       = 16,
    TokenPlus        = 17,
    TokenPercent     = 18
};

inline char CharToLower_s00895630(char c) { return (char)tolower((unsigned char)c); }

template <typename T>
struct IStaticDefinition_s00895630
{
    const char* mName;
    T mValue;

    friend bool operator<(const IStaticDefinition_s00895630& sd, const char* b)
    {
        const char* a = sd.mName;
        while (*a && CharToLower_s00895630(*a) == CharToLower_s00895630(*b))
            { a++, b++; }
        return (*a < *b) ? true : false;
    }

    friend bool operator<(const char* a, const IStaticDefinition_s00895630& sd)
    {
        const char* b = sd.mName;
        while (*a && CharToLower_s00895630(*a) == CharToLower_s00895630(*b))
            { a++, b++; }
        return (*a < *b) ? true : false;
    }
};

// eastl::equal_range over a sorted table of IStaticDefinition (eastl/algorithm.h, random-access form).
template <typename T>
struct StaticDefRange_s00895630
{
    const IStaticDefinition_s00895630<T>* first;
    const IStaticDefinition_s00895630<T>* second;

    StaticDefRange_s00895630(const IStaticDefinition_s00895630<T>* f, const IStaticDefinition_s00895630<T>* l)
        : first(f), second(l) {}
};

template <typename T>
inline const IStaticDefinition_s00895630<T>*
StaticDefLowerBound_s00895630(const IStaticDefinition_s00895630<T>* first,
                              const IStaticDefinition_s00895630<T>* last, const char* value)
{
    int d = (int)(last - first);
    while (d > 0)
    {
        const IStaticDefinition_s00895630<T>* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*i < value)
        {
            first = ++i;
            d -= d2 + 1;
        }
        else
            d = d2;
    }
    return first;
}

template <typename T>
inline const IStaticDefinition_s00895630<T>*
StaticDefUpperBound_s00895630(const IStaticDefinition_s00895630<T>* first,
                              const IStaticDefinition_s00895630<T>* last, const char* value)
{
    int len = (int)(last - first);
    while (len > 0)
    {
        const IStaticDefinition_s00895630<T>* i = first;
        int len2 = len >> 1;
        i += len2;
        if (!(value < *i))
        {
            first = ++i;
            len -= len2 + 1;
        }
        else
            len = len2;
    }
    return first;
}

template <typename T>
__declspec(noinline) StaticDefRange_s00895630<T>
StaticDefEqualRange_s00895630(const IStaticDefinition_s00895630<T>* first,
                              const IStaticDefinition_s00895630<T>* last, const char* const& value)
{
    int d = (int)(last - first);
    while (d > 0)
    {
        const IStaticDefinition_s00895630<T>* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*i < value)
        {
            first = ++i;
            d -= d2 + 1;
        }
        else if (value < *i)
        {
            d = d2;
            last = i;
        }
        else
        {
            const IStaticDefinition_s00895630<T>* j = i;
            return StaticDefRange_s00895630<T>(StaticDefLowerBound_s00895630(first, i, value),
                                               StaticDefUpperBound_s00895630(++j, last, value));
        }
    }
    return StaticDefRange_s00895630<T>(first, first);
}

static const IStaticDefinition_s00895630<float> sLengthUnits[] =
{
    { "cm", 28.346401f }, { "in", 72.0f }, { "mm", 2.83464f },
    { "pc", 12.0f }, { "pt", 1.0f }, { "px", 1.0f }
};
static const IStaticDefinition_s00895630<float> sFontSizes_s00895630[] =
{
    { "large", 13.799999f }, { "medium", 12.0f }, { "small", 10.434783f },
    { "x-large", 15.869999f }, { "x-small", 9.073725f }, { "xx-large", 18.2505f },
    { "xx-small", 7.8901954f }
};
static const IStaticDefinition_s00895630<int> sDigitSub_s00896800[] =
{
    { "context", 1 }, { "depressed", 3 }, { "invalid", 4 }, { "national", 2 }, { "none", 0 }
};

// Property-name table (retail .data at 0x01549518).
static const IStaticDefinition_s00895630<int> sPropertyTable_s00896800[] =
{
    { "background-color", 1 }, { "color", 0 }, { "emphasis-position", 5 },
    { "emphasis-style", 2 },   { "font", 3 },  { "font-effect", 4 },
    { "font-family", 7 },      { "font-pitch", 8 }, { "font-size", 9 },
    { "font-size-adjust", 14 },{ "font-smooth", 10 }, { "font-style", 12 },
    { "font-variant", 6 },     { "font-weight", 13 }, { "letter-spacing", 21 },
    { "line-height", 11 },     { "text-alignment", 18 }, { "text-decoration", 17 },
    { "text-indent", 15 },     { "text-overflow", 23 }, { "text-transform", 19 },
    { "text-wrap", 20 },       { "vertical-align", 22 }, { "white-space", 24 },
    { "word-spacing", 16 },    { "invalid", 25 }
};

// Per-property value tables (each keyed by the enum it assigns).
static const IStaticDefinition_s00895630<int> sJustify_s00896800[] =
{
    { "bottom", 5 }, { "center", 1 }, { "left", 2 },
    { "none", 0 }, { "right", 3 }, { "top", 4 }
};
static const IStaticDefinition_s00895630<float> sFontWeight_s00896800[] =
{
    { "bold", 700.0f }, { "bolder", 900.0f }, { "lighter", 100.0f }, { "normal", 400.0f }
};
static const IStaticDefinition_s00895630<int> sPitch_s00896800[] =
{ { "fixed", 0 }, { "variable", 1 } };
static const IStaticDefinition_s00895630<int> sHAlign_s00896800[] =
{ { "center", 1 }, { "justify", 3 }, { "left", 0 }, { "right", 2 } };
static const IStaticDefinition_s00895630<int> sTextWrap_s00896800[] =
{
    { "char", 2 }, { "char-hyphen", 6 }, { "hyphen", 4 }, { "none", 0 },
    { "word", 1 }, { "word-char", 3 },   { "word-hyphen", 5 }
};
static const IStaticDefinition_s00895630<int> sTextOverflow_s00896800[] =
{ { "clip", 0 }, { "ellipsis", 1 }, { "fade", 2 } };
static const IStaticDefinition_s00895630<unsigned short> sDecoration_s00896800[] =
{
    { "line-through", 4 }, { "none", 0 }, { "overline", 2 }, { "underline", 1 }
};
static const IStaticDefinition_s00895630<int> sEmphasisStyle_s00896800[] =
{ { "accent", 1 }, { "circle", 3 }, { "disc", 4 }, { "dot", 2 }, { "none", 0 } };
static const IStaticDefinition_s00895630<int> sEmphasisPosition_s00896800[] =
{ { "before", 1 }, { "none", 0 } };
static const IStaticDefinition_s00895630<int> sPassword_s00896800[] =
{ { "disc", 1 }, { "none", 0 } };

// Property selector ids (index into ParseProperty's dispatch table at 0x00896cf4).
enum TextStylePropertyID_s00896800
{
    PropertyColor            = 0,
    PropertyBackgroundColor  = 1,
    PropertyEmphasisStyle    = 2,
    PropertyFont             = 3,
    PropertyFontEffect       = 4,
    PropertyEmphasisPosition = 5,
    PropertyFontVariant      = 6,
    PropertyFontFamily       = 7,
    PropertyFontPitch        = 8,
    PropertyFontSize         = 9,
    PropertyFontSmooth       = 10,
    PropertyLineHeight       = 11,
    PropertyFontStyle        = 12,
    PropertyFontWeight       = 13,
    PropertyFontSizeAdjust   = 14,
    PropertyTextIndent       = 15,
    PropertyWordSpacing      = 16,
    PropertyTextDecoration   = 17,
    PropertyTextAlignment    = 18,
    PropertyTextTransform    = 19,
    PropertyTextWrap         = 20,
    PropertyLetterSpacing    = 21,
    PropertyVerticalAlign    = 22,
    PropertyTextOverflow     = 23,
    PropertyWhiteSpace       = 24,
    PropertyUnknown          = 25
};

enum
{
    kMaxFontFamilies = 0x10,
    kMaxFamilyChars  = 0x20
};

// Helpers of the name->id map and the style manager the reader calls (resolved elsewhere in the image).
uint32_t AppendNarrow(void* pDest, const char* pSrc, uint32_t nCount);   // 0x0092cb30
void**   NameStringMapFind(void* pMap, const void* pKey);
uint32_t* NameStringMapSubscript(void* pMap, const void* pKey);
void     FixedStringSet(void* pDest, const char* pBegin, const char* pEnd);
const void* StyleManagerGetStyle(uint32_t pManager, uint32_t nId, void* pStyle);

// The name->id map's key: an eastl fixed_string<char,12,1> as handed to the hashtable.
struct NameKey_s00896800
{
    const char* mpBegin;
    const char* mpEnd;
    void*       mpCapacity;
};

inline void SwapTextStrings(MatchString_s00895770& a, MatchString_s00895770& b)
{
    char* t = a.mpCapacity; a.mpCapacity = b.mpCapacity; b.mpCapacity = t;
    t = a.mpEnd; a.mpEnd = b.mpEnd; b.mpEnd = t;
    t = a.mpBegin; a.mpBegin = b.mpBegin; b.mpBegin = t;
}

template <typename T>
inline void SwapPointer_s00895630(T& a, T& b) { T t(a); a = b; b = t; }

// eastl::swap of two basic_strings: begin, end, then capacity pointer.
inline void SwapTextStringsFwd_s00895630(MatchString_s00895770& a, MatchString_s00895770& b)
{
    SwapPointer_s00895630(a.mpBegin, b.mpBegin);
    SwapPointer_s00895630(a.mpEnd, b.mpEnd);
    SwapPointer_s00895630(a.mpCapacity, b.mpCapacity);
}

extern "C" unsigned int GetCharacterAsUTF16(wchar_t* pDest, unsigned int nDestLength, const char* pSource, int nSourceLength) throw(...);
namespace EA { namespace XHTML { namespace Style { uint32_t MakeColor(uint8_t, uint8_t, uint8_t, uint8_t); }}}   // 0x008f2ce0
bool LexerSkipString_s00895630(void* pReader, const char* s);
void LexerSkipUntil_s00895630(void* pReader, const char* s);
bool LexerMatchIdentStart_s00895630(void* pReader);
bool LexerMatchOneChar_s00895630(void* pReader, char c);

struct TextStyle_s00896800;

class TextStyleReader_s00895630 : public TokenReader_s00895770   // scan window 0x00..0x0f, matched text 0x10
{
public:
    typedef MatchString_s00895770 string_type;
    typedef const char*            position_type;

    uint32_t    mpManager;            // 0x20 (the StyleManager the reader resolves style ids with)
    int32_t     mToken;               // 0x24
    int32_t     mTokenLine;           // 0x28
    position_type mTokenLineStart;    // 0x2c
    position_type mTokenPos;          // 0x30
    string_type mTokenValue;          // 0x34
    FixedHash::FixedHashMap<15, 0x28, 16> mStyleNames;   // 0x44, the ids of the named styles
    void*       mpCallback;           // 0x380
    void*       mpCallbackContext;    // 0x384
    void*       mpErrorCallback;      // 0x388
    void*       mpErrorContext;       // 0x38c
    int32_t     mResult;              // 0x390
    int32_t     mWarningCount;        // 0x394

    // retail methods
    void BeginToken(const void* pToken);   // 0x00894c50
    void EndToken(const void* pToken);     // 0x00894ca0
    bool MatchString(char quote);
    bool Advance();
    bool MatchToken(TextStyleToken_s00895630 token);
    bool MatchSymbol(const char* symbol);
    bool MatchFloat(float* pValue);
    bool MatchInteger(uint32_t* pValue);
    bool MatchColor(uint32_t* pValue);
    template<typename T, int N>
    bool MatchSymbolTable(const IStaticDefinition_s00895630<T>* pTable, T* pValue);
    bool ParseFontFamilies(intptr_t pDest);
    bool ParseFontSize(intptr_t pStyle);
    bool MatchLength(float* pValue, float defaultLength);
    bool SkipCommand();
    bool ParseFontEffect(TextStyle_s00896800* pStyle);
    bool ParseProperty(TextStyle_s00896800* pStyle);
    uint32_t LookupStyleId();
    bool ReadStyle(char* pName, unsigned nNameCapacity, uint32_t* pId, TextStyle_s00896800* pStyle);
    TextStyleReader_s00895630(uint32_t pManager, const char* pBegin, const char* pEnd);   // 0x00897530

    // lexer helpers (the EALexer predicates inlined at each call site)
    bool StreamMore() const { return mScanPos < mScanEnd; }
    char StreamCurrent() const { return *mScanPos; }
    void StreamAdvance() { ++mScanPos; }
    char StreamRead() { return *mScanPos++; }
    void ClearMatch() { mMatchText.mpEnd = mMatchText.mpBegin; *mMatchText.mpBegin = 0; }
    void Append(char c) { mMatchText.push_back(c); }
    bool AtEoF() const { return mScanPos >= mScanEnd; }
    bool SkipWS() { return ((Lexer_008952f0*)this)->Match_008952f0(); }
    bool Skip(const char* s) { return LexerSkipString_s00895630(this, s); }
    bool Skip(char c) { if (mScanPos < mScanEnd && *mScanPos == c) { ++mScanPos; return true; } return false; }
    void SkipToEoL() { while (mScanPos < mScanEnd && *mScanPos != '\n' && *mScanPos != '\r') ++mScanPos; }
    void SkipUntil(const char* s) { LexerSkipUntil_s00895630(this, s); }
    bool MatchIdentStart() { return LexerMatchIdentStart_s00895630(this); }
    bool MatchIdentContinue() { return Match<IdentExpr_s00895630>(MatchExpression_s00895770()); }
    bool MatchSign() { return Match<SignExpr_s00895630>(MatchExpression_s00895770()); }
    bool MatchDigit() { return Match<Range_s00895770<48, 57> >(MatchExpression_s00895770()); }
    bool MatchHexPrefix() { return Match<HexPrefixExpr_s00895630>(MatchExpression_s00895770()); }
    bool MatchHexDigit() { return Match<HexDigitExpr_s00895630>(MatchExpression_s00895770()); }
    bool MatchChar2(char c) { return LexerMatchOneChar_s00895630(this, c); }
    bool MatchWhileDigits() { while (MatchDigit()) {} return true; }
    size_t MatchLengthInChars() const { return (size_t)(mMatchText.mpEnd - mMatchText.mpBegin); }
};

// @ 0x00894c50  EA::Text::TextStyleReader token-callback wrapper (increments a counter).
__declspec(noinline) void TextStyleReader_s00895630::BeginToken(const void* pToken)
{
    char* self = (char*)this;
    int callback = *(int*)(self + 904);
    *(int*)(self + 916) += 1;
    if (callback != 0) {
        int context = *(int*)(self + 908);
        int line = *(int*)(self + 40);
        ((void (__cdecl*)(int, int, int))callback)((int)pToken, line, context);
        *(int*)(self + 912) = (int)pToken;
        return;
    }
    *(int*)(self + 912) = (int)pToken;
}

// @ 0x00894ca0  EA::Text::TextStyleReader token-callback wrapper.
__declspec(noinline) void TextStyleReader_s00895630::EndToken(const void* pToken)
{
    char* self = (char*)this;
    int callback = *(int*)(self + 904);
    if (callback != 0) {
        int context = *(int*)(self + 908);
        int line = *(int*)(self + 40);
        ((void (__cdecl*)(int, int, int))callback)((int)pToken, line, context);
        *(int*)(self + 912) = (int)pToken;
        return;
    }
    *(int*)(self + 912) = (int)pToken;
}

// The effect fields the parser writes are absent from the generated EA::Text::TextStyle header;
// a stand-in with the retail field offsets keeps the byte-accurate addressing.
struct TextStyle_s00896800
{
    uint8_t  mFontName[0x200];      // 0x000
    float    mfFontSize;            // 0x200
    int32_t  mFontStyle;            // 0x204
    float    mfFontWeight;          // 0x208
    int32_t  mFontVariant;          // 0x20c
    int32_t  mPitch;                // 0x210
    int32_t  mSmooth;               // 0x214
    int32_t  mFontEffectType;       // 0x218
    float    mfFontEffectSize;      // 0x21c
    float    mfFontEffectOffset;    // 0x220
    uint32_t mColor;                // 0x224
    uint32_t mBackgroundColor;      // 0x228
    uint32_t mShadowColor;          // 0x22c
    uint32_t mUnderlineColor;       // 0x230
    uint32_t mOverlineColor;        // 0x234
    int32_t  mDecoration;
    int32_t  mTextWrap;
    int32_t  mJustify;
    int32_t  mHAlignment;
    int32_t  mTextOverflow;
    int32_t  mVerticalAlign;
    int32_t  mEmphasisStyle;
    int32_t  mEmphasisPosition;
    int32_t  mDigitSubstitution;
    int32_t  mPasswordMode;
    float    mfLineHeight;
    float    mfTextIndent;
    float    mfLetterSpacing;
    float    mfWordSpacing;
};

__forceinline void ClearText(MatchString_s00895770& text)
{
    if (text.mpBegin != text.mpEnd) {
        *text.mpBegin = 0;
        text.mpEnd = text.mpBegin;
    }
}
inline bool MatchChar(TextStyleReader_s00895630& reader, char c)
{
    if (reader.mScanPos < reader.mScanEnd && c == *reader.mScanPos) {
        ++reader.mScanPos;
        return true;
    }
    return false;
}
inline bool TakeChar(TextStyleReader_s00895630& reader)
{
    if (reader.mScanPos < reader.mScanEnd) {
        reader.mMatchText.push_back(*reader.mScanPos);
        ++reader.mScanPos;
        return true;
    }
    return false;
}

// @ 0x008957b0  EA::Text::TextStyleReader::MatchString
bool TextStyleReader_s00895630::MatchString(char quote)
{
    ClearText(mMatchText);
    for (;;) {
        if (MatchChar(*this, quote)) return true;
        if (!TakeChar(*this)) return false;
    }
}

struct TextStyleReaderCommandState_s00895630 : MatchExpression_s00895770
{
    int mState[4];
    TextStyleReaderCommandState_s00895630() {}
};

// @ 0x00895cc0  EA::Text::TextStyleReader::SkipCommand
bool TextStyleReader_s00895630::SkipCommand()
{
    static TextStyleReaderCommandState_s00895630 sCommandState;

    if (mToken != TokenSemicolon)
    {
        TokenReader_s00895770::SkipUntil<CommandEndExpr_s00895630>(sCommandState);

        if (StreamMore() && StreamCurrent() == ';')
            StreamAdvance();
    }

    return Advance();
}

// The lexer's own members this function calls (EAText's Lexer::TokenReader), and its expression objects: empty classes
// with constructors, so the function-local statics below cost one guard bit each.
namespace EA { namespace Text { namespace Lexer {
template <typename Char> struct CharStream { Char Read(); };                               // 0x00894d80
template <typename T> struct MatchExpression;
template <int First, int Last> struct Range;
template <int Value> struct Character;
template <typename First, typename Second> struct Alternative;
template <typename Char, typename Stream> struct TokenReader {
    template <typename T> bool Skip(T* text);                                              // 0x00894e30
    bool Skip(unsigned int c);                                                             // 0x00894da0
    template <typename T> bool SkipUntil(T* text);                                         // 0x008951c0
    void SkipToEoL();                                                                      // 0x008950b0
    bool Match(unsigned int c);                                                            // 0x008955c0
    template <typename T> bool Match(const MatchExpression<T>& test);                      // 0x008955f0 (identifier start)
};
}}}
typedef EA::Text::Lexer::TokenReader<char, EA::Text::Lexer::CharStream<char> > StyleLexer;
typedef EA::Text::Lexer::Alternative<EA::Text::Lexer::Alternative<EA::Text::Lexer::Range<97, 122>, EA::Text::Lexer::Range<65, 90> >,
                                     EA::Text::Lexer::Character<95> > IdentStart;
struct LexerExpression : MatchExpression_s00895770 { __forceinline LexerExpression() {} };
struct ComposedExpression : MatchExpression_s00895770 {
    __forceinline ComposedExpression(const LexerExpression&, const LexerExpression&, const LexerExpression&) {}
};
// Skips one run of white space or one comment; false if there is none.
static __forceinline bool SkipOne(StyleLexer* lexer)
{
    if (((Lexer_008952f0*)lexer)->Match_008952f0())
        return true;
    if (lexer->Skip((char*)"//")) {
        lexer->SkipToEoL();
        return true;
    }
    if (lexer->Skip((char*)"/*")) {
        lexer->SkipUntil((const char*)"*/");
        return true;
    }
    return false;
}
static __forceinline int LengthOf(const MatchString_s00895770& text) { return (int)(text.mpEnd - text.mpBegin); }

// @ 0x00895810  EA::Text::TextStyleReader::Advance
bool TextStyleReader_s00895630::Advance()
{
    static const LexerExpression sLower;
    static const LexerExpression sUpper;
    static const LexerExpression sUnderscore;
    static const LexerExpression sDigit;
    static const LexerExpression sSign;
    static const LexerExpression sLetterX;
    StyleLexer* const lexer = (StyleLexer*)this;

    ClearText(mMatchText);
    mTokenPos = mScanPos;
    mTokenLine = mCurrentLine;
    mTokenLineStart = mLineBegin;

    while (mScanPos < mScanEnd) {
        if (SkipOne(lexer)) {
            while (SkipOne(lexer)) {
            }
            continue;
        }

        if (lexer->Match((const EA::Text::Lexer::MatchExpression<IdentStart>&)ComposedExpression(sLower, sUpper, sUnderscore))) {
            while (Match<IdentExpr_s00895630>(ComposedExpression(sLower, sUpper, sDigit))) {
            }
            mToken = TokenIdent;
            return true;
        }

        const bool bSign = Match<SignExpr_s00895630>(sSign);
        if (Match<Range_s00895770<48, 57> >(sDigit)) {
            mToken = TokenInteger;
            if (*mMatchText.mpBegin == '0' && Match<HexPrefixExpr_s00895630>(sLetterX)) {
                ClearText(mMatchText);
                while (Match<HexDigitExpr_s00895630>(ComposedExpression(sLower, sUpper, sDigit))) {
                }
                mToken = LengthOf(mMatchText) != 0 ? TokenHexInteger : (mToken = TokenError);
                return true;
            }
            MatchWhile(sDigit);
            if (lexer->Match('.')) {
                MatchWhile(sDigit);
                mToken = TokenFloat;
            }
            return true;
        }
        if (bSign)
            mToken = TokenError;

        if (lexer->Skip('"')) {
            if (MatchString('"')) {
                mToken = TokenString;
                return true;
            }
            EndToken((const void*)0x02600003);
            mToken = TokenError;
        }
        if (lexer->Skip('\'')) {
            if (MatchString('\'')) {
                mToken = TokenString;
                return true;
            }
            EndToken((const void*)0x02600003);
            mToken = TokenError;
        }

        const char c = ((EA::Text::Lexer::CharStream<char>*)this)->Read();
        if (isprint((unsigned char)c)) {
            switch (c) {
            case '#': mToken = TokenPound; break;
            case '@': mToken = TokenAt; break;
            case ':': mToken = TokenColon; break;
            case ';': mToken = TokenSemicolon; break;
            case '(': mToken = TokenOpenParen; break;
            case ')': mToken = TokenCloseParen; break;
            case '{': mToken = TokenOpenBrace; break;
            case '}': mToken = TokenCloseBrace; break;
            case ',': mToken = TokenComma; break;
            case '+': mToken = TokenPlus; break;
            case '%': mToken = TokenPercent; break;
            default:
                EndToken((const void*)0x02600001);
                break;
            }
            mMatchText.push_back(c);
            return true;
        }
        EndToken((const void*)0x02600001);
        mToken = TokenError;
        return false;
    }
    mToken = TokenNone;
    return false;
}

// @ 0x00895d40  EA::Text::TextStyleReader::MatchSymbol(const char*)
bool TextStyleReader_s00895630::MatchSymbol(const char* symbol)
{
    if (mToken == TokenIdent)
    {
        if (strcmp(symbol, mMatchText.mpBegin) == 0)
        {
            Advance();
            return true;
        }
    }
    return false;
}

// @ 0x00895d00  EA::Text::TextStyleReader::MatchToken
bool TextStyleReader_s00895630::MatchToken(TextStyleToken_s00895630 token)
{
    if (mToken == (int32_t)token)
    {
        SwapTextStrings(mTokenValue, mMatchText);
        Advance();
        return true;
    }
    return false;
}

// @ 0x00895dd0  EA::Text::TextStyleReader::MatchInteger
bool TextStyleReader_s00895630::MatchInteger(uint32_t* pValue)
{
    if (mToken == TokenInteger)
    {
        *pValue = strtoul(mMatchText.mpBegin, 0, 10);
        Advance();
        return true;
    }
    if (mToken == TokenHexInteger)
    {
        *pValue = strtoul(mMatchText.mpBegin, 0, 16);
        Advance();
        return true;
    }
    return false;
}

extern float kColourScale;   // 0x013f2100, 255

typedef Alternative_s00895630<
            Alternative_s00895630< Range_s00895770<48, 57>, Range_s00895770<97, 102> >,
            Range_s00895770<65, 70> >   ColorDigitExpr_s00895630;

// The two empty expressions MatchColor keeps as function-local statics.
struct ColorExpression_s00895630 : MatchExpression_s00895770
{
    ColorExpression_s00895630() {}
};

// Clamp one rgb() channel into 0..255 before the byte conversion.
static __forceinline float ClampColorChannel(float v)
{
    if (v < 0.0f)
        return 0.0f;
    if (v > kColourScale)
        return kColourScale;
    return v;
}

static __forceinline const char* TextData(const MatchString_s00895770& text) { return text.mpBegin; }

// Moves one hex digit to the matched text.
static __forceinline bool TakeHexDigit(TextStyleReader_s00895630& reader)
{
    if (reader.mScanPos < reader.mScanEnd && ColorDigitExpr_s00895630::match(*reader.mScanPos))
    {
        reader.mMatchText.push_back(*reader.mScanPos);
        ++reader.mScanPos;
        return true;
    }
    return false;
}

// @ 0x00895e30  EA::Text::TextStyleReader::MatchColor
bool TextStyleReader_s00895630::MatchColor(uint32_t* pValue)
{
    string_type& text = mMatchText;

    if (mToken == TokenPound)
    {
        static ColorExpression_s00895630 sHexDigit;
        static ColorExpression_s00895630 sHexColor;

        ClearText(text);
        for (int i = 0; i < 8 && TakeHexDigit(*this); ++i)
        {
        }

        const uint32_t value = (uint32_t)strtoul(text.mpBegin, 0, 16);
        const int n = text.mpEnd - text.mpBegin;
        if (n == 8)
            *pValue = value;
        else if (n == 6)
            *pValue = value | 0xff000000;
        else if (n == 4)
        {
            const uint32_t t = (((value & 0xf000) << 4 | (value & 0xf00)) << 4 | (value & 0xf0)) << 4 | (value & 0xf);
            *pValue = (t << 4) | t;
        }
        else if (n == 3)
        {
            const uint32_t t = ((value & 0xf00) << 4 | (value & 0xf0)) << 4 | (value & 0xf);
            *pValue = ((t | 0xfff00000) << 4) | t;
        }
        else
        {
            BeginToken((const void*)0x02600004);
            Advance();
            return false;
        }
        Advance();
        return true;
    }

    if (MatchSymbol("rgb"))
    {
        if (MatchToken(TokenOpenParen))
        {
            int i = 0;
            float rgb[3];

            do
            {
                if (mToken == TokenFloat || mToken == TokenInteger)
                {
                    float value = (float)strtod(TextData(text), 0);
                    Advance();

                    if (mToken == TokenPercent)
                    {
                        SwapTextStringsFwd_s00895630(mTokenValue, text);
                        Advance();
                        value *= 2.55f;
                    }

                    rgb[i++] = value;

                    if (mToken != TokenComma)
                        break;

                    SwapTextStringsFwd_s00895630(mTokenValue, text);
                    Advance();
                }
            } while (i < 3);

            if (i == 3 && MatchToken(TokenCloseParen))
            {
                const uint8_t red = (uint8_t)ClampColorChannel(rgb[0]);
                const uint8_t green = (uint8_t)ClampColorChannel(rgb[1]);
                const uint8_t blue = (uint8_t)ClampColorChannel(rgb[2]);
                *pValue = EA::XHTML::Style::MakeColor(0xff, red, green, blue);
                return true;
            }
        }
        BeginToken((const void*)0x02600004);
    }
    return false;
}

// @ 0x00896120  EA::Text::TextStyleReader::ParseFontFamilies
bool TextStyleReader_s00895630::ParseFontFamilies(intptr_t pDest)
{
    unsigned i = 0;
    intptr_t pCur = pDest;

    for (;;)
    {
        if (mToken == TokenIdent)
            SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        else if (mToken == TokenString)
            SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        else
            break;

        Advance();

        if (i < 8)
        {
            GetCharacterAsUTF16((wchar_t*)pCur, 0x20, mTokenValue.mpBegin, -1);
            ++i;
            pCur += 0x40;
        }

        if (mToken != TokenComma)
            break;

        SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        Advance();
    }

    if (i < 8)
    {
        uint16_t* p = (uint16_t*)(pDest + i * 0x40);
        unsigned n = 8 - i;
        i += n;
        do
        {
            *p = 0;
            p += 0x20;
        } while (--n);
    }

    return i > 0;
}

// @ 0x008966f0  EA::Text::TextStyleReader::MatchLength
bool TextStyleReader_s00895630::MatchLength(float* pValue, float defaultLength)
{
    const bool isNumber = mToken == TokenFloat || mToken == TokenInteger;
    if (isNumber)
    {
        const char* pText = mMatchText.mpBegin;
        *pValue = (float)strtod(pText, 0);
        Advance();

        float unit;
        if (MatchSymbolTable<float, 6>(sLengthUnits, &unit))
            *pValue *= unit;
        return true;
    }
    else if (MatchSymbol("normal"))
    {
        *pValue = defaultLength;
    }
    else
        return false;

    return true;
}

// @ 0x00896770  EA::Text::TextStyleReader::ParseFontSize
bool TextStyleReader_s00895630::ParseFontSize(intptr_t pStyle)
{
    float* pValue = (float*)(pStyle + 0x200);

    if (!MatchLength(pValue, 12.0f))
    {
        if (!MatchSymbolTable<float, 7>(sFontSizes_s00895630, pValue))
        {
            if (MatchSymbol("larger"))
                *pValue *= 1.15f;
            else if (MatchSymbol("smaller"))
                *pValue *= 0.86956525f;
            else
                return false;
        }
    }

    return true;
}

// @ 0x00896800  EA::Text::TextStyleReader::ParseFontEffect
#pragma inline_depth(0)
bool TextStyleReader_s00895630::ParseFontEffect(TextStyle_s00896800* pStyle)
{
    if (mToken == TokenIdent)
    {
        if (strcmp("none", mMatchText.mpBegin) == 0)
        {
            Advance();
            return true;
        }
    }

    if (MatchSymbolTable<int, 5>(sDigitSub_s00896800, &pStyle->mFontEffectType))
    {
        if (mToken == TokenFloat || mToken == TokenInteger)
        {
            pStyle->mfFontEffectSize = (float)strtod(mMatchText.mpBegin, 0);
            Advance();

            if (MatchFloat(&pStyle->mfFontEffectOffset))
            {
                if (MatchColor(&pStyle->mShadowColor))
                {
                    if (MatchColor(&pStyle->mUnderlineColor))
                    {
                        int32_t effect = pStyle->mFontEffectType;
                        if (effect == 3 || effect == 4)
                        {
                            if (!MatchColor(&pStyle->mOverlineColor))
                                return false;
                        }
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

#pragma inline_depth()

// @ 0x008962d0  MatchSymbol<IStaticDefinition<char, float>, 6>  (unit table)
// @ 0x00896330  MatchSymbol<IStaticDefinition<char, float>, 7>  (font sizes)
// @ 0x008963f0  MatchSymbol<IStaticDefinition<char, float>, 4>  (font weights)
// @ 0x00896450  MatchSymbol<IStaticDefinition<char, unsigned short>, 4>  (variants)
template<typename T, int N>
__declspec(noinline) bool TextStyleReader_s00895630::MatchSymbolTable(const IStaticDefinition_s00895630<T>* pTable, T* pValue)
{
    if (mToken == TokenIdent)
    {
        const char* key = mMatchText.mpBegin;
        StaticDefRange_s00895630<T> found = StaticDefEqualRange_s00895630<T>(pTable, pTable + N, key);
        if (found.first + 1 == found.second)
        {
            *pValue = found.first->mValue;
            Advance();
            return true;
        }
    }
    return false;
}

template bool TextStyleReader_s00895630::MatchSymbolTable<float, 6>(const IStaticDefinition_s00895630<float>*, float*);
template bool TextStyleReader_s00895630::MatchSymbolTable<float, 7>(const IStaticDefinition_s00895630<float>*, float*);
template bool TextStyleReader_s00895630::MatchSymbolTable<float, 4>(const IStaticDefinition_s00895630<float>*, float*);
template bool TextStyleReader_s00895630::MatchSymbolTable<unsigned short, 4>(const IStaticDefinition_s00895630<unsigned short>*, unsigned short*);

// @ 0x00895d90  EA::Text::TextStyleReader::MatchFloat
bool TextStyleReader_s00895630::MatchFloat(float* pValue)
{
    if (mToken == TokenFloat || mToken == TokenInteger)
    {
        *pValue = (float)strtod(mMatchText.mpBegin, 0);
        Advance();
        return true;
    }
    return false;
}

// @ 0x00896900  EA::Text::TextStyleReader::ParseProperty
bool TextStyleReader_s00895630::ParseProperty(TextStyle_s00896800* pStyle)
{
    int property;

    if (!MatchSymbolTable<int, 3>(sPropertyTable_s00896800, &property))
    {
        BeginToken((const void*)0x02600008);
        return false;
    }

    if (mToken != TokenColon)
        return true;

    SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
    Advance();

    switch (property)
    {
        case PropertyColor:
            return MatchColor(&pStyle->mBackgroundColor);

        case PropertyBackgroundColor:
            return MatchColor(&pStyle->mColor);

        case PropertyEmphasisStyle:
            return MatchSymbolTable<int, 5>(sDigitSub_s00896800, &pStyle->mDigitSubstitution);

        case PropertyFont:
            for (;;)
            {
                if (MatchSymbolTable<int, 6>(sJustify_s00896800, &pStyle->mFontStyle))
                    continue;
                if (MatchSymbolTable<int, 2>(sPassword_s00896800, &pStyle->mFontVariant))
                    continue;
                if (MatchSymbolTable<float, 4>(sFontWeight_s00896800, &pStyle->mfFontWeight))
                    continue;

                if (!ParseFontSize((intptr_t)pStyle))
                    return false;

                return ParseFontFamilies((intptr_t)pStyle);
            }

        case PropertyFontEffect:
            return ParseFontEffect(pStyle);

        case PropertyEmphasisPosition:
            return MatchSymbolTable<int, 2>(sEmphasisPosition_s00896800, &pStyle->mEmphasisPosition);

        case PropertyFontVariant:
            return MatchSymbolTable<int, 5>(sEmphasisStyle_s00896800, &pStyle->mEmphasisStyle);

        case PropertyFontFamily:
            return ParseFontFamilies((intptr_t)pStyle);

        case PropertyFontPitch:
            return MatchSymbolTable<int, 2>(sPitch_s00896800, &pStyle->mPitch);

        case PropertyFontSize:
            return ParseFontSize((intptr_t)pStyle);

        case PropertyFontSmooth:
            return MatchSymbolTable<int, 6>(sJustify_s00896800, &pStyle->mSmooth);

        case PropertyLineHeight:
            return MatchLength(&pStyle->mfLineHeight, 1.0f);

        case PropertyFontStyle:
            return MatchSymbolTable<int, 6>(sJustify_s00896800, &pStyle->mFontStyle);

        case PropertyFontWeight:
            return MatchSymbolTable<int, 2>(sPassword_s00896800, &pStyle->mFontVariant);

        case PropertyFontSizeAdjust:
            if (MatchFloat(&pStyle->mfFontWeight))
                return true;
            return MatchSymbolTable<float, 4>(sFontWeight_s00896800, &pStyle->mfFontWeight);

        case PropertyTextIndent:
            return MatchLength(&pStyle->mfTextIndent, 0.0f);

        case PropertyWordSpacing:
            return MatchLength(&pStyle->mfWordSpacing, 0.0f);

        case PropertyTextDecoration:
        {
            unsigned short value = 0;

            if (MatchSymbolTable<unsigned short, 4>(sDecoration_s00896800, &value))
            {
                for (;;)
                {
                    if (value != 0)
                        pStyle->mDecoration |= value & 0xffff;
                    else
                        pStyle->mDecoration = 0;

                    if (!MatchSymbolTable<unsigned short, 4>(sDecoration_s00896800, &value))
                        break;
                }
            }
            return true;
        }

        case PropertyTextAlignment:
            return MatchSymbolTable<int, 4>(sHAlign_s00896800, &pStyle->mHAlignment);

        case PropertyTextTransform:
            return MatchSymbolTable<int, 6>(sJustify_s00896800, &pStyle->mVerticalAlign);

        case PropertyTextWrap:
            return MatchSymbolTable<int, 6>(sJustify_s00896800, &pStyle->mJustify);

        case PropertyLetterSpacing:
            return MatchSymbolTable<int, 2>(sPitch_s00896800, &pStyle->mPasswordMode);

        case PropertyVerticalAlign:
            return MatchSymbolTable<int, 7>(sTextWrap_s00896800, &pStyle->mTextWrap);

        case PropertyTextOverflow:
            return MatchSymbolTable<int, 3>(sTextOverflow_s00896800, &pStyle->mTextOverflow);

        case PropertyWhiteSpace:
            return MatchLength(&pStyle->mfLetterSpacing, 0.0f);
    }

    BeginToken((const void*)0x02600008);
    return false;
}

// ReadStyle (0x00896d60) inlined block -- build the fixed_string key from mTokenValue and look its
// id up in the reader's name map.
uint32_t TextStyleReader_s00895630::LookupStyleId()
{
    NameKey_s00896800 key;
    key.mpBegin    = mTokenValue.mpBegin;
    key.mpEnd      = mTokenValue.mpBegin + (mTokenValue.mpEnd - mTokenValue.mpBegin);
    key.mpCapacity = (void*)key.mpBegin;

    void** pSlot = NameStringMapFind(&mStyleNames, &key);
    return *(uint32_t*)((uint8_t*)*pSlot + 0x20);
}

// @ 0x00896d60  EA::Text::TextStyleReader::ReadStyle
bool TextStyleReader_s00895630::ReadStyle(char* pName, unsigned nNameCapacity, uint32_t* pId, TextStyle_s00896800* pStyle)
{
    uint16_t familyNames[kMaxFontFamilies][kMaxFamilyChars];

    while (mToken == TokenAt)
    {
        SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        Advance();

        int i = 0;
        uint8_t* pCur   = (uint8_t*)familyNames;
        uint8_t* pLimit = (uint8_t*)&familyNames[kMaxFontFamilies][0];

        while (mToken != TokenSemicolon)
        {
            if (mToken == TokenIdent || mToken == TokenString)
            {
                SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
                Advance();

                uint8_t* pNext = pCur + ((mTokenValue.mpEnd - mTokenValue.mpBegin) + 1) * 2;
                if (pNext < pLimit && i < kMaxFontFamilies)
                {
                    GetCharacterAsUTF16((wchar_t*)pCur, (int)((pLimit - pCur) >> 1),
                                                  mTokenValue.mpBegin, -1);
                    pCur = pNext;
                    ++i;
                }
                continue;
            }

            if (mpErrorCallback != 0)
                ((void(__cdecl*)(int, int, void*))mpErrorCallback)(0x02600007, mTokenLine, mpErrorContext);
            mResult = 0x02600002;
            return false;
        }

        SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        Advance();

        if (mpCallback != 0)
            ((void(__cdecl*)(int, void*, void*))mpCallback)(i, familyNames, mpCallbackContext);
    }

    pName[0] = 0;

    if (mToken == TokenIdent)
    {
        SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        Advance();

        AppendNarrow(pName, mTokenValue.mpBegin, nNameCapacity);

        if (mToken == TokenOpenParen)
        {
            SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
            Advance();

            if (!MatchInteger(pId))
            {
                EndToken((const void*)0x02600005);
                return false;
            }
            if (!MatchToken(TokenCloseParen))
            {
                EndToken((const void*)0x02600005);
                return false;
            }
        }
    }
    else if (mToken == TokenString)
    {
        SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        Advance();

        AppendNarrow(pName, mTokenValue.mpBegin, nNameCapacity);
    }

    if (mToken == TokenColon)
    {
        SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        Advance();

        uint32_t id = 0;
        bool     haveId = false;

        if (mToken == TokenIdent)
        {
            SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
            Advance();
            id = LookupStyleId();
            haveId = true;
        }
        else if (MatchToken(TokenString))
        {
            id = LookupStyleId();
            haveId = true;
        }
        else if (MatchInteger(&id))
        {
            haveId = true;
        }

        if (haveId)
        {
            if (StyleManagerGetStyle(mpManager, id, pStyle) == 0)
            {
                EndToken((const void*)0x02600006);
                return false;
            }
        }
        else
        {
            *pStyle = TextStyle_s00896800();
        }
    }
    else
    {
        *pStyle = TextStyle_s00896800();
    }

    if (mToken == TokenOpenBrace)
    {
        SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
        Advance();

        if (mScanPos < mScanEnd)
        {
            do
            {
                if (mToken == TokenCloseBrace)
                {
                    SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
                    Advance();

                    if (pName[0] != 0)
                    {
                        NameKey_s00896800 key;
                        key.mpBegin    = pName;
                        key.mpEnd      = pName + strlen(pName);
                        key.mpCapacity = (void*)pName;

                        uint32_t* pSlot = NameStringMapSubscript(&mStyleNames, &key);
                        *pSlot = *pId;

                        FixedStringSet(pName, pName, pName + strlen(pName));
                    }
                    return true;
                }

                if (!ParseProperty(pStyle))
                {
                    ++mWarningCount;
                    if (mpErrorCallback != 0)
                        ((void(__cdecl*)(int, int, void*))mpErrorCallback)(0x02600009, mTokenLine, mpErrorContext);
                    mResult = 0x02600009;

                    SkipCommand();

                    ++mWarningCount;
                    if (mpErrorCallback != 0)
                        ((void(__cdecl*)(int, int, void*))mpErrorCallback)(0x02600009, mTokenLine, mpErrorContext);
                    mResult = 0x02600009;
                }
                else if (mToken == TokenSemicolon)
                {
                    SwapTextStringsFwd_s00895630(mTokenValue, mMatchText);
                    Advance();
                }
                else if (mToken != TokenCloseBrace)
                {
                    BeginToken((const void*)0x02600009);
                    SkipCommand();
                }
            } while (mScanPos < mScanEnd);
        }

        return false;
    }

    return true;
}

// ---- items of the style-reader loop at 0x00897350 --------------------------------------------
namespace EA { namespace Text {
class TextStyleManager {
 public:
    uint32_t AddStyle(uint32_t nStyleId, const TextStyle* pStyle);      // 0x00894970
};
}}  // namespace EA::Text
// The key of the name map, eastl::fixed_string<char, 12, true>.
struct NameAllocator_00897350 {
    int   mPad;
    char* mpPoolBegin;
    NameAllocator_00897350(char* pPool) : mpPoolBegin(pPool) {}
};
struct NameBase_00897350 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    NameAllocator_00897350 mAllocator;
    NameBase_00897350(char* pPool) : mAllocator(pPool) {}
    ~NameBase_00897350()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mAllocator.mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct Name_00897350 : NameBase_00897350 {
    char mBuffer[12];
    Name_00897350(const char* p) : NameBase_00897350(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + sizeof(mBuffer);
        *mpBegin = 0;
        ((String8*)this)->assignRange(p, p + strlen(p));                // 0x00942e50
    }
    Name_00897350(const Name_00897350& x) : NameBase_00897350(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + sizeof(mBuffer);
        *mpBegin = 0;
        ((String8*)this)->assignRange(x.mpBegin, x.mpEnd);
    }
};
struct NamePair_00896210 {
    Name_00897350 first;
    uint32_t      second;
    NamePair_00896210(const Name_00897350& key) : first(key), second(0) {}
};
struct NameNode_00896210 {
    NamePair_00896210  mValue;
    NameNode_00896210* mpNext;
};
struct NameIterator_00896210 {
    NameNode_00896210*  mpNode;
    NameNode_00896210** mpBucket;
    NameIterator_00896210(NameNode_00896210* pNode, NameNode_00896210** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    NameIterator_00896210(const NameIterator_00896210& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    bool operator!=(const NameIterator_00896210& x) const { return mpNode != x.mpNode; }
};
struct NameMap_00897350 {
    uint32_t             mFunctors;
    NameNode_00896210**  mpBucketArray;
    uint32_t             mnBucketCount;
    uint32_t             mnElementCount;
    NameIterator_00896210 find(const Name_00897350& name);              // 0x008953b0
    NameIterator_00896210 end() { return NameIterator_00896210(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    InsertResult_s00894440 insert(const NamePair_00896210& value)
    {
        return ((NameStringMap_s00894440*)this)->DoInsertValue(value, UniqueKeys_00896210());
    }
    uint32_t& operator[](const Name_00897350& name);                    // 0x00896210
};

// @ 0x00896210
uint32_t& NameMap_00897350::operator[](const Name_00897350& name)
{
    {
        const NameIterator_00896210 it = find(name);
        if (it != end())
            return it.mpNode->mValue.second;
    }
    return ((NameNode_00896210*)insert(NamePair_00896210(name)).mpNode)->mValue.second;
}

struct TextStyleReader_s00896800 : TextStyleReader_s00895630 {
    bool ReadStyles();
};

// @ 0x00897350
// Reads every style, adds each to the manager, and remembers the ids of the named ones.
bool TextStyleReader_s00896800::ReadStyles()
{
    EA::Text::TextStyle style;
    uint32_t id = 0xfffffffe;

    while (!AtEoF()) {
        char name[0x20];
        if (!ReadStyle(name, sizeof(name), &id, (TextStyle_s00896800*)&style))
            return false;
        const uint32_t added = ((EA::Text::TextStyleManager*)mpManager)->AddStyle(id, &style);
        id = added;
        if (strlen(name) != 0)
            ((NameMap_00897350&)mStyleNames)[name] = added;
    }
    return true;
}

// @ 0x00897530  EA::Text::TextStyleReader::TextStyleReader(StyleManager*, const char*, const char*)
TextStyleReader_s00895630::TextStyleReader_s00895630(uint32_t pManager, const char* pBegin, const char* pEnd)
    : TokenReader_s00895770(pBegin, pEnd), mpManager(pManager), mToken(TokenNone), mTokenLine(0), mTokenLineStart(0), mTokenPos(0),
      mpCallback(0), mpCallbackContext(0), mpErrorCallback(0), mpErrorContext(0), mResult(0), mWarningCount(0)
{
    Advance();
}

// eastl::fixed_hash_map with 15 nodes of 0x28 bytes and 16 buckets in the object (the style-name map).
typedef FixedHash::FixedHashMap<15, 0x28, 16> NameStringMap;

// A node of the style-name map.
struct NameStringNode {
    const char* mpKey;                                // +0x00, the string's begin
    char mData[0x20];
    NameStringNode* mpNext;                           // +0x24
};

static inline uint32_t HashNameString(const char* p)  // FNV-1, as eastl's string hash
{
    uint32_t c, result = 2166136261U;
    while ((c = (uint8_t)*p++) != 0)
        result = (result * 16777619) ^ c;
    return result;
}

static inline void NodePoolDeallocate(FixedHash::NodePool& pool, void* p)
{
    if (p >= pool.mpBegin && p < pool.mpEnd) {
        *(void**)p = pool.mpHead;
        pool.mpHead = p;
    } else
        operator delete[](p);
}

static inline void FreeBuckets(NameStringMap::Nodes& allocator, void** pBucketArray, uint32_t nBucketCount)
{
    if (nBucketCount > 1 && pBucketArray != allocator.mpBucketBuffer)
        NodePoolDeallocate(allocator.mPool, pBucketArray);
}

// @ 0x008950f0
template <>
void FixedHash::HashTable<15, 0x28>::Rehash(unsigned nNewBucketCount)
{
    NameStringNode** const pBucketArray = (NameStringNode**)DoAllocateBuckets(nNewBucketCount);
    NameStringNode* pNode;

    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = (NameStringNode*)mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = HashNameString(pNode->mpKey) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    FreeBuckets(mAllocator, mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = (void**)pBucketArray;
}

// @ 0x00897460
template NameStringMap::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);
