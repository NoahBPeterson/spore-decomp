// src/game/UTFSpore_Win32/eatextstylereader.cpp -- migrated from slice(s) s008952f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/eatextstylereader.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include "EA/Text/TextStyle.h"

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

// @ 0x00894c50  EA::Text::TextStyleReader token-callback wrapper (increments a counter).
void TextStyleReaderBeginToken(void* pReader, const void* pToken)
{
    uint8_t* p = (uint8_t*)pReader;
    ++*(int32_t*)(p + 0x394);
    void (*pCallback)(const void*, const void*, void*) = *(void (**)(const void*, const void*, void*))(p + 0x388);
    if (pCallback)
        pCallback(pToken, *(const void**)(p + 0x28), *(void**)(p + 0x38c));
    *(const void**)(p + 0x390) = pToken;
}

// @ 0x00894ca0  EA::Text::TextStyleReader token-callback wrapper.
void TextStyleReaderEndToken(void* pReader, const void* pToken)
{
    uint8_t* p = (uint8_t*)pReader;
    void (*pCallback)(const void*, const void*, void*) = *(void (**)(const void*, const void*, void*))(p + 0x388);
    if (pCallback)
        pCallback(pToken, *(const void**)(p + 0x28), *(void**)(p + 0x38c));
    *(const void**)(p + 0x390) = pToken;
}

// @ 0x00894e80  eastl::hashtable<fixed_string<char,12,1>,...>::DoFindNode
// Compares two {char* begin; char* end} fixed_string records for equality.
bool NameStringMapDoFindNode(const int32_t* pNode, const int32_t* pKey)
{
    const int32_t* pNodeChars = (const int32_t*)*pNode;
    const int32_t* pKeyChars  = (const int32_t*)*pKey;
    uint32_t n = (uint32_t)(pNode[1] - (int32_t)pNodeChars);
    if (n != (uint32_t)(pKey[1] - (int32_t)pKeyChars))
        return false;
    while (n > 3)
    {
        if (*pNodeChars != *pKeyChars)
            return false;
        ++pNodeChars;
        ++pKeyChars;
        n -= 4;
    }
    if (n == 0)
        return true;
    const uint8_t* pn = (const uint8_t*)pNodeChars;
    const uint8_t* pk = (const uint8_t*)pKeyChars;
    if ((pn[0] == pk[0]) &&
        (n < 2 || (pn[1] == pk[1] &&
        (n < 3 || pn[2] == pk[2]))))
        return true;
    return false;
}

// @ 0x00895040  EA::Text::TextStyleReader block scanner (skips to ';' / '}').
uint32_t TextStyleReaderSkipCommand(int32_t* pStream)
{
    for (;;)
    {
        char*  p    = (char*)*pStream;
        char   c    = *p;
        char*  pEnd = (char*)pStream[1];

        if (c == ';') return 1;
        if (c == '}') return 1;
        if (pEnd <= p) return 0;

        if (c == '\r')
        {
            char* pNext = p + 1;
            *pStream = (int32_t)pNext;
            if (pNext < pEnd && *pNext == '\n')
                *pStream = (int32_t)(p + 2);
            ++pStream[3];
            pStream[2] = *pStream;
        }
        else if (c == '\n')
        {
            ++pStream[3];
            *pStream = (int32_t)(p + 1);
            pStream[2] = (int32_t)(p + 1);
        }
        else
        {
            *pStream = (int32_t)(p + 1);
        }
    }
}

// @ 0x008950f0  eastl::hashtable<fixed_string<char,12,1>,...>::DoRehash
void NameStringMapDoRehash(void* pHashtable, uint32_t nNewBucketCount)
{
    uint8_t* p = (uint8_t*)pHashtable;
    uint32_t newBuckets = 0;
    (void)newBuckets;

    uint32_t* oldBuckets = *(uint32_t**)(p + 4);
    uint32_t  oldCount   = *(uint32_t*)(p + 8);
    for (uint32_t i = 0; i < oldCount; ++i)
    {
        uint32_t* node = (uint32_t*)oldBuckets[i];
        while (node)
        {
            const uint8_t* s = (const uint8_t*)*node;
            uint32_t hash = 0x811c9dc5;
            while (*s) hash = hash * 0x1000193 ^ *s++;
            oldBuckets[i] = node[9];
            node[9] = oldBuckets[hash % nNewBucketCount];
            oldBuckets[hash % nNewBucketCount] = (uint32_t)node;
            node = (uint32_t*)oldBuckets[i];
        }
    }
    (void)nNewBucketCount;
}

// 0x00895370: eastl::fixed_string<char,12,1>::fixed_string(const char*), lifted from retail.
struct C_00942e50_s00895370 { void FUN_00942e50(unsigned int, unsigned int); };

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
    ((C_00942e50_s00895370*)(t1012))->FUN_00942e50((unsigned int)(t1005), (unsigned int)(t1011));
    t1017 = (int)(t1002_r);
    return (int)(t1017);
}

// eastl::hashtable<...>::DoCreateNode uses this inline-buffer assignment.
void FixedStringAssign_s00895450(void* pThis, const char* pText)
{
    uint32_t* p = (uint32_t*)pThis;
    p[4] = (uint32_t)((uint8_t*)pThis + 0x14);
    p[2] = (uint32_t)((uint8_t*)pThis + 0x20);
    p[1] = p[4];
    p[0] = p[4];
    *(uint8_t*)p[4] = 0;
    const char* pEnd = pText;
    while (*pEnd) ++pEnd;
    // FUN_00942e50(pText, pEnd) -- copy into the inline buffer
}

// @ 0x00895450  eastl::hashtable<...>::DoCreateNode(const fixed_string&)
void* NameStringMapDoCreateNode(void* pHashtable, uint32_t* pNode)
{
    uint8_t* p = (uint8_t*)pHashtable;
    uint32_t* pFree = *(uint32_t**)(p + 0x1c);
    if (pFree == 0)
        pFree = (uint32_t*)0; // operator_new from the fixed pool
    else
        *(uint32_t**)(p + 0x1c) = (uint32_t*)*pFree;

    if (pFree)
    {
        FixedStringAssign_s00895450(pFree, (const char*)*pNode);
        pFree[8] = pNode[8];
    }
    pFree[9] = 0;
    return pFree;
}

// @ 0x008954c0  eastl::hashtable<...>::DoInsertValue
void NameStringMapDoInsertValue(void* pHashtable, void* pResult, uint32_t* pNode)
{
    uint8_t* p = (uint8_t*)pHashtable;
    (void)pResult;
    const uint8_t* s = (const uint8_t*)*pNode;
    uint32_t hash = 0x811c9dc5;
    while (*s) hash = hash * 0x1000193 ^ *s++;
    uint32_t bucket = hash % *(uint32_t*)(p + 8);
    uint32_t* node = *(uint32_t**)(*(uint32_t*)(p + 4) + bucket * 4);
    while (node)
    {
        if (NameStringMapDoFindNode((int32_t*)pNode, (int32_t*)node))
            return;
        node = (uint32_t*)node[9];
    }
    void* pNew = NameStringMapDoCreateNode(pHashtable, pNode);
    (void)pNew;
}

// @ 0x008952f0
bool Lexer_008952f0::Match_008952f0()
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

    template<class Predicate>
    bool Match(const MatchExpression_s00895770& test);
    void MatchWhile(const MatchExpression_s00895770& test);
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
typedef Character2_s00895630<120, 88>  HexPrefixExpr_s00895630;
typedef Alternative_s00895630<
            Alternative_s00895630< Range_s00895770<97, 102>, Range_s00895770<65, 70> >,
            Range_s00895770<48, 57> >   HexDigitExpr_s00895630;

// Mirrors EALexer TokenReader<char,CharStream<char> >::Match(const MatchExpression<Predicate>&).
template<class Predicate>
bool TokenReader_s00895770::Match(const MatchExpression_s00895770& /*test*/)
{
    if (mScanPos < mScanEnd && Predicate::match(*mScanPos)) {
        mMatchText.push_back(*mScanPos);
        ++mScanPos;
        return true;
    }
    return false;
}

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

struct TextStyleReaderReporter_s00895630
{
    void BeginToken(const void* pToken);
    void EndToken(const void* pToken);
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

static const IStaticDefinition_s00895630<float> sUnits_s00895630[] =
{
    { "cm", 28.346457f }, { "in", 72.0f }, { "mm", 2.8346457f },
    { "pc", 12.0f }, { "pt", 1.0f }, { "px", 1.0f }
};
static const IStaticDefinition_s00895630<float> sFontSizes_s00895630[] =
{
    { "large", 13.8f }, { "medium", 12.0f }, { "small", 10.434783f },
    { "x-large", 15.87f }, { "x-small", 9.0737409f }, { "xx-large", 18.250496f },
    { "xx-small", 7.8902435f }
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
void     AppendNarrow(void* pDest, const char* pSrc, unsigned nCount);
void**   NameStringMapFind(void* pMap, const void* pKey);
uint32_t* NameStringMapSubscript(void* pMap, const void* pKey);
void     FixedStringSet(void* pDest, const char* pBegin, const char* pEnd);
const void* StyleManagerGetStyle(uint32_t pManager, uint32_t nId, void* pStyle);
void* FixedPoolInit(void* pPool, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
void* AllocBootstrap(uint32_t nBytes);
void  NameStringMapBuild(void* pState, ...);
uint32_t RehashPrime(uint32_t n);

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

int    GetCharacterAsUTF16_s00895630(uint16_t*, int, const char*, int);
uint32_t MakeColor_s00895630(uint32_t, uint32_t, uint32_t, uint32_t);
bool LexerSkipWS_s008952f0(void* pReader);
bool LexerSkipString_s00895630(void* pReader, const char* s);
void LexerSkipUntil_s00895630(void* pReader, const char* s);
bool LexerMatchIdentStart_s00895630(void* pReader);
bool LexerMatchIdentContinue_s00895630(void* pReader);
bool LexerMatchOneOf_s00895630(void* pReader, char a, char b);
bool LexerMatchRange_s00895630(void* pReader, char lo, char hi);
bool LexerMatchHexDigit_s00895630(void* pReader);
bool LexerMatchOneChar_s00895630(void* pReader, char c);

struct TextStyle_s00896800;

class TextStyleReader_s00895630
{
public:
    typedef MatchString_s00895770 string_type;
    typedef const char*            position_type;

    const char* mScanPos;             // 0x00
    const char* mScanEnd;             // 0x04
    const char* mLineBegin;           // 0x08
    int         mCurrentLine;         // 0x0c
    string_type mMatchText;           // 0x10
    uint32_t    mpManager;            // 0x20 (the StyleManager the reader resolves style ids with)
    int32_t     mToken;               // 0x24
    int32_t     mTokenLine;           // 0x28
    position_type mTokenLineStart;    // 0x2c
    position_type mTokenPos;          // 0x30
    string_type mTokenValue;          // 0x34
    uint8_t     mStyleNames[0x338];   // 0x44  NameStringMap (hash_map + pool + rehash policy)
    void*       mpCallback;           // 0x37c
    void*       mpCallbackContext;    // 0x380
    void*       mpErrorCallback;      // 0x384
    void*       mpErrorContext;       // 0x388
    int32_t     mResult;              // 0x38c
    int32_t     mWarningCount;        // 0x390

    // retail methods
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
    TextStyleReader_s00895630* Construct(uint32_t pManager, const char* pBegin, const char* pEnd);

    // lexer helpers (the EALexer predicates inlined at each call site)
    bool StreamMore() const { return mScanPos < mScanEnd; }
    char StreamCurrent() const { return *mScanPos; }
    void StreamAdvance() { ++mScanPos; }
    char StreamRead() { return *mScanPos++; }
    void ClearMatch() { mMatchText.mpEnd = mMatchText.mpBegin; *mMatchText.mpBegin = 0; }
    void Append(char c) { mMatchText.push_back(c); }
    bool AtEoF() const { return mScanPos >= mScanEnd; }
    bool SkipWS() { return LexerSkipWS_s008952f0(this); }
    bool Skip(const char* s) { return LexerSkipString_s00895630(this, s); }
    bool Skip(char c) { if (mScanPos < mScanEnd && *mScanPos == c) { ++mScanPos; return true; } return false; }
    void SkipToEoL() { while (mScanPos < mScanEnd && *mScanPos != '\n' && *mScanPos != '\r') ++mScanPos; }
    void SkipUntil(const char* s) { LexerSkipUntil_s00895630(this, s); }
    bool MatchIdentStart() { return LexerMatchIdentStart_s00895630(this); }
    bool MatchIdentContinue() { return LexerMatchIdentContinue_s00895630(this); }
    bool MatchSign() { return LexerMatchOneOf_s00895630(this, '-', '+'); }
    bool MatchDigit() { return LexerMatchRange_s00895630(this, '0', '9'); }
    bool MatchHexPrefix() { return LexerMatchOneOf_s00895630(this, 'x', 'X'); }
    bool MatchHexDigit() { return LexerMatchHexDigit_s00895630(this); }
    bool MatchChar2(char c) { return LexerMatchOneChar_s00895630(this, c); }
    bool MatchWhileDigits() { while (MatchDigit()) {} return true; }
    size_t MatchLengthInChars() const { return (size_t)(mMatchText.mpEnd - mMatchText.mpBegin); }
};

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

// @ 0x008957b0  EA::Text::TextStyleReader::MatchString
bool TextStyleReader_s00895630::MatchString(char quote)
{
    ClearMatch();

    for (;;)
    {
        if (!StreamMore())
            return false;

        if (StreamCurrent() == quote)
        {
            StreamAdvance();
            return true;
        }

        if (!StreamMore())
            return false;

        Append(StreamCurrent());
        StreamAdvance();
    }
}

// @ 0x00895810  EA::Text::TextStyleReader::Advance
bool TextStyleReader_s00895630::Advance()
{
    mMatchText.mpEnd = mMatchText.mpBegin;
    *mMatchText.mpBegin = 0;

    mTokenPos       = mScanPos;
    mTokenLine      = mCurrentLine;
    mTokenLineStart = mLineBegin;

    while (!AtEoF())
    {
        if (SkipWS())
            continue;

        if (Skip("//"))
        {
            SkipToEoL();
            continue;
        }

        if (Skip("/*"))
        {
            SkipUntil("*/");
            continue;
        }

        if (MatchIdentStart())
        {
            while (MatchIdentContinue())
            {
            }
            mToken = TokenIdent;
            return true;
        }

        if (MatchSign())
            mToken = TokenError;

        if (MatchDigit())
        {
            mToken = TokenInteger;

            if (*mMatchText.mpBegin == '0' && MatchHexPrefix())
            {
                ClearMatch();
                while (MatchHexDigit())
                {
                }
                if (MatchLengthInChars() != 0)
                {
                    mToken = TokenHexInteger;
                    return true;
                }
                mToken = TokenError;
                return true;
            }

            MatchWhileDigits();

            if (MatchChar2('.'))
            {
                MatchWhileDigits();
                mToken = TokenFloat;
            }
            return true;
        }

        if (Skip('"'))
        {
            if (MatchString('"'))
            {
                mToken = TokenString;
                return true;
            }
            reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->EndToken((const void*)0x02600003);
            mToken = TokenError;
        }

        if (Skip('\''))
        {
            if (MatchString('\''))
            {
                mToken = TokenString;
                return true;
            }
            reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->EndToken((const void*)0x02600003);
            mToken = TokenError;
        }

        char c = StreamRead();
        if ((unsigned char)(c - 0x20) < 0x5f)
        {
            switch (c)
            {
                case '#': mToken = TokenPound;      mTokenValue.push_back(c); return true;
                case '%': mToken = TokenPercent;    mTokenValue.push_back(c); return true;
                case '(': mToken = TokenOpenParen;  mTokenValue.push_back(c); return true;
                case ')': mToken = TokenCloseParen; mTokenValue.push_back(c); return true;
                case '+': mToken = TokenPlus;       mTokenValue.push_back(c); return true;
                case ',': mToken = TokenComma;      mTokenValue.push_back(c); return true;
                case ':': mToken = TokenColon;      mTokenValue.push_back(c); return true;
                case ';': mToken = TokenSemicolon;  mTokenValue.push_back(c); return true;
                case '@': mToken = TokenAt;         mTokenValue.push_back(c); return true;
                case '{': mToken = TokenOpenBrace;  mTokenValue.push_back(c); return true;
                case '}': mToken = TokenCloseBrace; mTokenValue.push_back(c); return true;
                default:
                    reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->EndToken((const void*)0x02600001);
                    mTokenValue.push_back(c);
                    return true;
            }
        }

        reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->EndToken((const void*)0x02600001);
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

// @ 0x00895cc0  EA::Text::TextStyleReader::SkipCommand
struct TextStyleReaderCommandState_s00895630
{
    int mState[4];
    TextStyleReaderCommandState_s00895630() {}
};

bool TextStyleReader_s00895630::SkipCommand()
{
    static TextStyleReaderCommandState_s00895630 sCommandState;

    if (mToken != TokenSemicolon)
    {
        TextStyleReaderSkipCommand(sCommandState.mState);

        if (StreamMore() && StreamCurrent() == ';')
            StreamAdvance();
    }

    return Advance();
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

// @ 0x00895e30  EA::Text::TextStyleReader::MatchColor
bool TextStyleReader_s00895630::MatchColor(uint32_t* pValue)
{
    string_type& text = mMatchText;

    if (mToken == TokenPound)
    {
        text.mpEnd = text.mpBegin;
        *text.mpBegin = 0;

        int i = 0;
        do
        {
            if (!MatchHexDigit())
                break;
            ++i;
        } while (i < 8);

        uint32_t value = (uint32_t)strtoul(text.mpBegin, 0, 16);

        size_t n = MatchLengthInChars();
        if (n != 8)
        {
            if (n == 6)
            {
                *pValue = value | 0xff000000;
                Advance();
                return true;
            }

            if (n == 4)
            {
                uint32_t t = (((value & 0xf000) << 4 | (value & 0xf00)) << 4 | (value & 0xf0)) << 4 | (value & 0xf);
                value = (t << 4) | t;
            }
            else
            {
                if (n != 3)
                {
                    reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->BeginToken((const void*)0x02600004);
                    Advance();
                    return false;
                }

                uint32_t t = ((value & 0xf00) << 4 | (value & 0xf0)) << 4 | (value & 0xf);
                value = ((t | 0xfff00000) << 4) | t;
            }
        }

        *pValue = value;
        Advance();
        return true;
    }
    else
    {
        if (!MatchSymbol("rgb"))
            return false;

        if (!MatchToken(TokenOpenParen))
        {
            reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->BeginToken((const void*)0x02600004);
            return false;
        }

        int i = 0;
        float rgb[3];

        do
        {
            if (mToken == TokenFloat || mToken == TokenInteger)
            {
                float value = (float)strtod(text.mpBegin, 0);
                Advance();

                if (mToken == TokenPercent)
                {
                    SwapTextStrings(mTokenValue, text);
                    Advance();
                    value *= 2.55f;
                }

                rgb[i] = value;
                ++i;

                if (mToken != TokenComma)
                    break;

                SwapTextStrings(mTokenValue, text);
                Advance();
            }
        } while (i < 3);

        if (i != 3 || !MatchToken(TokenCloseParen))
        {
            reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->BeginToken((const void*)0x02600004);
            return false;
        }

        float r = rgb[0];
        if (r < 0.0f)
            r = 0.0f;
        else if (r > 255.0f)
            r = 255.0f;
        unsigned char rb = (unsigned char)r;

        float g = rgb[1];
        if (g < 0.0f)
            g = 0.0f;
        else if (g > 255.0f)
            g = 255.0f;
        unsigned char gb = (unsigned char)g;

        float b = rgb[2];
        if (b < 0.0f)
            b = 0.0f;
        else if (b > 255.0f)
            b = 255.0f;
        unsigned char bb = (unsigned char)b;

        *pValue = MakeColor_s00895630(0xff, rb, gb, bb);
        return true;
    }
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
            GetCharacterAsUTF16_s00895630((uint16_t*)pCur, 0x20, mTokenValue.mpBegin, -1);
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

// @ 0x00896210  eastl::hash_map<fixed_string<char,12,1>, uint32_t, ...>::operator[]
// Not reconstructed: the fixed_hashtable_allocator and NameStringHash functor are not imported
// by this translation unit.  Recorded in nonmatching.txt; see match/slices/s00895630/s00895630.cpp.

// @ 0x008966f0  EA::Text::TextStyleReader::MatchLength
bool TextStyleReader_s00895630::MatchLength(float* pValue, float defaultLength)
{
    if (mToken == TokenFloat || mToken == TokenInteger)
    {
        *pValue = (float)strtod(mMatchText.mpBegin, 0);
        Advance();

        float unit;
        if (MatchSymbolTable<float, 6>(sUnits_s00895630, &unit))
            *pValue *= unit;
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
        reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->BeginToken((const void*)0x02600008);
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

    reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->BeginToken((const void*)0x02600008);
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

    void** pSlot = NameStringMapFind(mStyleNames, &key);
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
                    GetCharacterAsUTF16_s00895630((uint16_t*)pCur, (int)((pLimit - pCur) >> 1),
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
                reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->EndToken((const void*)0x02600005);
                return false;
            }
            if (!MatchToken(TokenCloseParen))
            {
                reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->EndToken((const void*)0x02600005);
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
                reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->EndToken((const void*)0x02600006);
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

                        uint32_t* pSlot = NameStringMapSubscript(mStyleNames, &key);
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
                    reinterpret_cast<TextStyleReaderReporter_s00895630*>(this)->BeginToken((const void*)0x02600009);
                    SkipCommand();
                }
            } while (mScanPos < mScanEnd);
        }

        return false;
    }

    return true;
}

// ---- items of the style-reader loop at 0x00897350 --------------------------------------------
// The reader class itself is not declared in any header reachable from here; a stand-in gives the
// byte-accurate view of the scan window the loop tests.  EA::Text::TextStyle comes from its header.
struct ReaderBaseView_s00896800 {
    const char* mScanPos;      // 0x00
    const char* mScanEnd;      // 0x04
    const char* mLineBegin;    // 0x08
    int         mCurrentLine;  // 0x0c
};
struct TextStyleReader_s00896800 {
    bool ReadStyle(char* pName, unsigned nNameCapacity, uint32_t* pId, EA::Text::TextStyle* pStyle);
    bool ReadStyles();
};

// @ 0x00897350
bool TextStyleReader_s00896800::ReadStyles()
{
    EA::Text::TextStyle style;
    uint32_t id = 0xfffffffe;

    while (reinterpret_cast<ReaderBaseView_s00896800*>(this)->mScanPos
         < reinterpret_cast<ReaderBaseView_s00896800*>(this)->mScanEnd)
    {
        char name[0x20];
        if (!ReadStyle(name, 0x20, &id, &style))
            return false;
    }
    return true;
}

// @ 0x00897460  EA::Text::TextStyleReader::NameStringMap constructor-initialiser
// Entered with the map (this) in ecx and two allocator parameters on the stack (ret 8).
void* TextStyleReaderNameMapInit(void* pMap, void* pPoolBase, void* pParamB)
{
    uint8_t* pThis = (uint8_t*)pMap;

    FixedPoolInit(pThis + 0x78, 0x258, 0x28, 4, 0, 0);

    AllocBootstrap(0x10);

    NameStringMapBuild(pPoolBase, pParamB, pThis + 0x78 + 0x258, pThis + 0x34, pThis + 0x78);

    *(uint32_t*)(pThis + 0x10) = 0x461c4000;
    *(uint32_t*)(pThis + 0x14) = 0x40000000;
    *(uint32_t*)(pThis + 0x18) = 0;

    uint32_t n = RehashPrime(*(uint32_t*)(pThis + 0xc));
    if (*(uint32_t*)(pThis + 8) < n)
        NameStringMapDoRehash(pThis, n);

    return pThis;
}

// The image's shared empty UTF-16 string sentinel (eastl::gEmptyString16 at 0x01667bac); the reader's
// token strings are char-typed, so the sentinel is consumed as raw bytes.
extern char g_1667bac[];

// @ 0x00897530  EA::Text::TextStyleReader::TextStyleReader(StyleManager*, const char*, const char*)
TextStyleReader_s00895630* TextStyleReader_s00895630::Construct(uint32_t pManager, const char* pBegin, const char* pEnd)
{
    mScanEnd     = pEnd;
    mScanPos     = pBegin;
    mLineBegin   = pBegin;
    mCurrentLine = 1;

    char* pEmpty = g_1667bac;

    mMatchText.mpBegin    = pEmpty;
    mMatchText.mpEnd      = pEmpty;
    mMatchText.mpCapacity = pEmpty + 1;

    mpManager       = pManager;
    mToken          = TokenNone;
    mTokenLine      = 0;
    mTokenLineStart = 0;
    mTokenPos       = 0;

    mTokenValue.mpBegin    = pEmpty;
    mTokenValue.mpEnd      = pEmpty;
    mTokenValue.mpCapacity = pEmpty + 1;

    TextStyleReaderNameMapInit(mStyleNames, (void*)pBegin, (void*)pEnd);

    mpCallback        = 0;
    mpCallbackContext = 0;
    mpErrorCallback   = 0;
    mpErrorContext    = 0;
    mResult           = 0;
    mWarningCount     = 0;

    Advance();
    return this;
}
