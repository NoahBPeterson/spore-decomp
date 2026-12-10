// Slice s00896800 -- SporeApp retail bytes (EA::Text::TextStyleReader parser TU, part 2).
//
// This range continues the CSS-like style reader that the retail EAText revision kept in
// EATextStyleReader.cpp: ParseFontEffect, the property dispatcher ParseProperty, the per-statement
// ReadStyle, the top-level ReadStyles loop, the reader's name->id map constructor-initialiser and
// the reader constructor.  It reuses the Lexer templates from EAText/internal/EALexer.h and the
// TextStyleReader methods reconstructed in the sibling slice s00895630.
//
// Compile flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Iscratch_s00880170_inc /Iscratch_s00894440_inc

#include "types.h"

#define WIN32 1
#define NDEBUG 1
#define _SECURE_SCL 0
#define UTF_USE_EAASSERT 1
#define ENABLE_NON_RAM_STREAM 1
#define EATEXT_USE_FREETYPE 1
#define EATEXT_THREAD_SAFETY_ENABLED 1
#define EATEXT_BITMAP_USE_EAGIMEX 0
#define _WIN32_WINNT 0x0501
#define WINVER 0x0501
#define _WIN32_IE 0x0501

#include <EAText/internal/EALexer.h>

#include <string.h>
#include <stdlib.h>
#include <math.h>

// ---- retail helpers (each names its address) --------------------------------------------------
extern "C" int  FUN_0093cf60(uint16_t* pDest, int nDestCapacity, const char* pSrc, int nSrcLength);   // GetCharacterAsUTF16 (cdecl)
extern "C" int  FUN_0092cb30(void* pDest, const char* pSrc, unsigned nCapacity);                        // AppendNarrow (cdecl)
extern "C" void FUN_00f47380(void* p);                                                                  // operator delete
extern "C" int  g_1667a34;                                                                              // SkipCommand's static state
extern "C" unsigned g_1667a38;                                                                          // its init-guard bits
extern "C" const char g_1549518[];                                                                      // property-name table (27)

// eastl pieces the name->id map constructor-initialiser calls (retail addresses)
struct FixedPoolBase
{
    void* mpHead;
    void init(void* pBuffer, unsigned nBufferSize, unsigned nNodeSize, unsigned nAlignment,
              unsigned nAlignmentOffset);                              // 0x00921260 (ret 0x14)
};
unsigned GetPrevBucketCountOnly(unsigned nHint);                       // 0x00921340 (cdecl)
struct PrimeRehashPolicy
{
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    unsigned GetBucketCount(unsigned nMinBucketCount) const;           // 0x009213c0 (ret 4)
};
// The fixed_hashtable_allocator the hashtable constructor takes by reference (6 dwords).
struct FixedHashAllocatorArg
{
    void*    mpHead;
    void*    mpUnused;
    void*    mpPoolBegin;
    void*    mpPoolEnd;
    unsigned mnNodeSize;
    void*    mpOverflow;
};
extern "C" const float g_13f0620;                                      // max load factor
extern "C" const float g_1470f1c;                                      // growth factor
void  NameStringMapDoRehash(void* pMap, uint32_t nNewBuckets);         // 0x008950f0

// The reporter entry points are entered with the reader in ecx and one stack argument (ret 4).
struct TextStyleReaderReporter
{
    void BeginToken(const void* pToken);               // 0x00894c50
    void EndToken(const void* pToken);                 // 0x00894ca0
    unsigned SkipToTerminator(int* pState);            // 0x00895040
};

// The sorted-table lookups retail instantiated by table length (ecx = reader, ret 8).
struct SymbolMatcher
{
    bool MatchProperty(const void* pTable, int* pValue);        // 0x00896390  (27 entries)
    bool Match3(const void* pTable, int* pValue);               // 0x008964b0  (3 entries)
    bool Match6(const void* pTable, int* pValue);               // 0x00896510  (6 entries)
    bool Match4(const void* pTable, int* pValue);               // 0x00896570  (4 entries)
    bool Match7(const void* pTable, int* pValue);               // 0x008965d0  (7 entries)
    bool Match5(const void* pTable, int* pValue);               // 0x00896630  (5 entries)
    bool Match2(const void* pTable, int* pValue);               // 0x00896690  (2 entries)
    bool MatchFloat4(const void* pTable, float* pValue);        // 0x008963f0
    bool MatchUShort4(const void* pTable, unsigned short* pValue);   // 0x00896450
};
extern "C" const char g_15495f0[];   // font-style (3)
extern "C" const char g_1549608[];   // font-weight (4, float)
extern "C" const char g_1549628[];   // font-variant (2)
extern "C" const char g_1549638[];   // font-pitch (2)
extern "C" const char g_1549648[];   // text-decoration (4, ushort)
extern "C" const char g_1549668[];   // vertical alignment (3)
extern "C" const char g_1549680[];   // horizontal alignment (4)
extern "C" const char g_15496a0[];   // text wrap (7)
extern "C" const char g_15496d8[];   // smoothing (3)
extern "C" const char g_1549718[];   // justify (6)
extern "C" const char g_1549748[];   // overflow (3)
extern "C" const char g_1549760[];   // emphasis style (5)
extern "C" const char g_1549788[];   // emphasis position (2)
extern "C" const char g_1549798[];   // digit substitution (5)
extern "C" const char g_15497c0[];   // password mode (2)

// eastl::fixed_string<char,12,1> as the name map keys it (0x20 bytes).
struct FixedString12
{
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mPad0c;
    char* mpOverflowBuffer;
    char  mBuffer[12];

    void assignRange(const char* pBegin, const char* pEnd);    // 0x00942e50 (ret 8)

    void Init()
    {
        mpBegin          = mBuffer;
        mpEnd            = mBuffer;
        mpCapacity       = mBuffer + 12;
        mpOverflowBuffer = mBuffer;
        mBuffer[0]       = 0;
    }
    void Release()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0 && mpBegin != mpOverflowBuffer)
            FUN_00f47380(mpBegin);
    }
};

// The map's find result.
struct NameMapIter
{
    void*  mpNode;
    void** mpBucket;
};

struct StyleManagerView
{
    const void* GetStyle(unsigned nId, void* pStyleOut) const;   // 0x00894670 (ret 8)
    unsigned    AddStyle(unsigned nId, const void* pStyle);      // 0x00894970 (ret 8)
};

// The image's shared empty UTF-16 string sentinel (eastl::gEmptyString16 at 0x01667bac, its
// terminator at 0x01667bad).  The reader's token strings are char-typed, so the sentinel is
// consumed as raw bytes.
namespace eastl { extern char16_t gEmptyString16[]; }

// A byte-accurate view of eastl::basic_string's three pointers, used by the constructor which
// seeds both token strings with the shared empty-string sentinel.
struct StringView
{
    const void* mpBegin;
    const void* mpEnd;
    void*       mpCapacity;
};

// A byte-accurate view of the reader's TokenReader base (CharStream mScanPos/mScanEnd, line
// bookkeeping and the matched-text string).  The lexer members are protected, so the ctor and
// the scan-position guards reach them through this named overlay.
struct ReaderBaseView
{
    const char* mScanPos;       // 0x00
    const char* mScanEnd;       // 0x04
    const char* mLineBegin;     // 0x08
    int32_t     mCurrentLine;   // 0x0c
    StringView  mMatchText;     // 0x10
};

namespace EA { namespace Text {

// The reader's name -> style id map (a fixed_hash_map with a 0x258-byte node pool): 0x33c bytes.
struct NameStringMap
{
    uint32_t mPad00;
    void**   mpBucketArray;     // +0x04
    unsigned mnBucketCount;     // +0x08
    uint8_t  mRest[0x33c - 0x0c];

    void* Init(const void* pHash, const void* pEqual);   // 0x00897460 (ret 8)
    NameMapIter* find(NameMapIter* pResult, const FixedString12& key);   // 0x008953b0 (ret 8)
    unsigned* operator[](const FixedString12& key);                       // 0x00896210 (ret 4)
};

// The hashtable constructor (this in ecx, seven stack arguments, ret 0x1c).
struct NameStringMapBase
{
    void* Construct(unsigned nBuckets, const void* pHash, const void* pEqual, const void* pExtract,
                    const void* pValue, const void* pRef, const void* pAllocator);   // 0x00894f90
};

using namespace EA::Text::Lexer;

// ---- lexer instantiations used by the style reader ---------------------------------------------
typedef TokenReader<char, CharStream<char> > StyleReaderBase;

// ---- style reader ------------------------------------------------------------------------------
enum TextStyleToken
{
    TokenNone        = 0,
    TokenError       = 1,
    TokenIdent       = 3,
    TokenInteger     = 4,
    TokenHexInteger  = 5,
    TokenFloat       = 6,
    TokenString      = 7,
    TokenPound       = 8,   // '#'
    TokenAt          = 9,   // '@'
    TokenColon       = 10,  // ':'
    TokenSemicolon   = 11,  // ';'
    TokenOpenParen   = 12,  // '('
    TokenCloseParen  = 13,  // ')'
    TokenOpenBrace   = 14,  // '{'
    TokenCloseBrace  = 15,  // '}'
    TokenComma       = 16,  // ','
    TokenPlus        = 17,  // '+'
    TokenPercent     = 18   // '%'
};

// Property selector ids (index into ParseProperty's dispatch table at 0x00896cf4).
enum TextStylePropertyID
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

// Property-name table (retail .data at 0x01549518).
static const IStaticDefinition<char, int> sPropertyTable[] =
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
static const IStaticDefinition<char, int> sJustify[] =
{
    { "bottom", 5 }, { "center", 1 }, { "left", 2 },
    { "none", 0 }, { "right", 3 }, { "top", 4 }
};

static const IStaticDefinition<char, float> sFontWeight[] =
{
    { "bold", 700.0f }, { "bolder", 900.0f }, { "lighter", 100.0f }, { "normal", 400.0f }
};

static const IStaticDefinition<char, int> sPitch[] =
{ { "fixed", 0 }, { "variable", 1 } };

static const IStaticDefinition<char, int> sHAlign[] =
{ { "center", 1 }, { "justify", 3 }, { "left", 0 }, { "right", 2 } };

static const IStaticDefinition<char, int> sTextWrap[] =
{
    { "char", 2 }, { "char-hyphen", 6 }, { "hyphen", 4 }, { "none", 0 },
    { "word", 1 }, { "word-char", 3 },   { "word-hyphen", 5 }
};

static const IStaticDefinition<char, int> sTextOverflow[] =
{ { "clip", 0 }, { "ellipsis", 1 }, { "fade", 2 } };

static const IStaticDefinition<char, unsigned short> sDecoration[] =
{
    { "line-through", 4 }, { "none", 0 }, { "overline", 2 }, { "underline", 1 }
};

static const IStaticDefinition<char, int> sDigitSub[] =
{
    { "context", 1 }, { "depressed", 3 }, { "invalid", 4 }, { "national", 2 }, { "none", 0 }
};

static const IStaticDefinition<char, int> sEmphasisStyle[] =
{ { "accent", 1 }, { "circle", 3 }, { "disc", 4 }, { "dot", 2 }, { "none", 0 } };

static const IStaticDefinition<char, int> sEmphasisPosition[] =
{ { "before", 1 }, { "none", 0 } };

static const IStaticDefinition<char, int> sPassword[] =
{ { "disc", 1 }, { "none", 0 } };

// ---- forward decls of local types ---------------------------------------------------------------
struct TextStyle;

// ---- TextStyle layout used by the parser -------------------------------------------------------
enum
{
    kMaxFontFamilies = 0x10,
    kMaxFamilyChars  = 0x20
};

// Retail TextStyle (0x278 bytes); the members the parser names, at their retail offsets.
struct TextStyle
{
    TextStyle();                                    // 0x008941d0
    TextStyle& operator=(const TextStyle&);         // 0x00894280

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
    uint32_t mDecoration;           // 0x238
    int32_t  mDirection;            // 0x23c
    int32_t  mOrientation;          // 0x240
    int32_t  mHAlignment;           // 0x244
    int32_t  mVerticalAlign;        // 0x248
    int32_t  mJustify;              // 0x24c
    int32_t  mTextWrap;             // 0x250
    int32_t  mTextOverflow;         // 0x254
    int32_t  mEmphasisStyle;        // 0x258
    int32_t  mEmphasisPosition;     // 0x25c
    int32_t  mDigitSubstitution;    // 0x260
    int32_t  mPasswordMode;         // 0x264
    float    mfStretch;             // 0x268
    float    mfLetterSpacing;       // 0x26c
    float    mfWordSpacing;         // 0x270
    float    mfLineSpacing;         // 0x274
};

// ---- reader ------------------------------------------------------------------------------------
// Retail layout: TokenReader<char,CharStream<char>> occupies 0x00..0x1f in this configuration
// (its eastl string reserves one more dword than the retail build), then the reader's own token
// fields.  This parser slice additionally stores the owning manager at 0x20 and the name->id map
// at 0x44 (the sibling slice s00895630 did not need those members).
class TextStyleReader : public StyleReaderBase
{
public:
    typedef StyleReaderBase::string_type     string_type;
    typedef StyleReaderBase::position_type   position_type;

    uint32_t        mpManager;          // 0x20
    int32_t         mToken;             // 0x24
    int32_t         mTokenLine;         // 0x28
    position_type   mTokenLineStart;    // 0x2c
    position_type   mTokenPos;          // 0x30
    string_type     mTokenValue;        // 0x34

    NameStringMap   mStyleNames;        // 0x44  (hash_map + pool + rehash policy)

    void*           mpCallback;         // 0x380
    void*           mpCallbackContext;  // 0x384
    void*           mpErrorCallback;    // 0x388
    void*           mpErrorContext;     // 0x38c
    int32_t         mResult;            // 0x390
    int32_t         mWarningCount;      // 0x394

    bool Advance();
    bool MatchToken(TextStyleToken token);
    bool MatchFloat(float* pValue);
    bool MatchInteger(uint32_t* pValue);
    bool MatchColor(uint32_t* pValue);

    template<typename T, int N>
    bool MatchSymbol(const IStaticDefinition<char, T>* pTable, T* pValue);

    bool ParseFontFamilies(intptr_t pDest);
    bool ParseFontSize(intptr_t pStyle);
    bool MatchLength(float* pValue, float defaultLength);
    bool SkipCommand();

    bool ParseFontEffect(TextStyle* pStyle);
    bool ParseProperty(TextStyle* pStyle);
    bool ReadStyle(char* pName, unsigned nNameCapacity, uint32_t* pId, TextStyle* pStyle);
    bool ReadStyles();

    TextStyleReader* Construct(uint32_t pManager, const char* pBegin, const char* pEnd);
};

// The eastl fixed_string<char,12,1> key handed to the hashtable.
struct NameKey
{
    const char* mpBegin;
    const char* mpEnd;
    void*       mpCapacity;
};

// @ 0x00896800  EA::Text::TextStyleReader::ParseFontEffect
bool TextStyleReader::ParseFontEffect(TextStyle* pStyle)
{
    if (mToken == TokenIdent)
    {
        if (strcmp("none", mMatchText.c_str()) == 0)
        {
            Advance();
            return true;
        }
    }

    if (MatchSymbol<int, 5>(sDigitSub, &pStyle->mFontEffectType))
    {
        if (mToken == TokenFloat || mToken == TokenInteger)
        {
            pStyle->mfFontEffectSize = (float)strtod(mMatchText.c_str(), 0);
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

// @ 0x00896900  EA::Text::TextStyleReader::ParseProperty
bool TextStyleReader::ParseProperty(TextStyle* pStyle)
{
    SymbolMatcher* const pMatch = reinterpret_cast<SymbolMatcher*>(this);
    TextStyleReaderReporter* const pReport = reinterpret_cast<TextStyleReaderReporter*>(this);

    int nProperty;
    if (!pMatch->MatchProperty(g_1549518, &nProperty))
    {
        pReport->BeginToken((const void*)0x02600008);
        return false;
    }

    if (mToken != TokenColon)
        return true;

    swap(mTokenValue, mMatchText);
    Advance();

    switch ((unsigned)nProperty)
    {
        case 0:   // background-color
            return MatchColor(&pStyle->mBackgroundColor);

        case 1:   // color
            return MatchColor(&pStyle->mColor);

        case 2:   // digit-substitution
            return pMatch->Match5(g_1549798, &pStyle->mDigitSubstitution);

        case 3:   // font
            for (;;)
            {
                if (pMatch->Match3(g_15495f0, &pStyle->mFontStyle))
                    continue;
                if (pMatch->Match2(g_1549628, &pStyle->mFontVariant))
                    continue;
                if (pMatch->MatchFloat4(g_1549608, &pStyle->mfFontWeight))
                    continue;
                break;
            }
            if (!ParseFontSize((intptr_t)pStyle))
                return false;
            return ParseFontFamilies((intptr_t)pStyle);

        case 4:   // font-effect
            return ParseFontEffect(pStyle);

        case 5:   // font-emphasis-position
            return pMatch->Match2(g_1549788, &pStyle->mEmphasisPosition);

        case 6:   // font-emphasis-style
            return pMatch->Match5(g_1549760, &pStyle->mEmphasisStyle);

        case 7:   // font-family
            return ParseFontFamilies((intptr_t)pStyle);

        case 8:   // (pitch)
            return pMatch->Match2(g_1549638, &pStyle->mPitch);

        case 9:   // font-size
            return ParseFontSize((intptr_t)pStyle);

        case 10:  // font-smooth
            return pMatch->Match3(g_15496d8, &pStyle->mSmooth);

        case 11:  // font-stretch
            return MatchLength(&pStyle->mfStretch, 1.0f);

        case 12:  // font-style
            return pMatch->Match3(g_15495f0, &pStyle->mFontStyle);

        case 13:  // font-variant
            return pMatch->Match2(g_1549628, &pStyle->mFontVariant);

        case 14:  // font-weight
            if (MatchFloat(&pStyle->mfFontWeight))
                return true;
            return pMatch->MatchFloat4(g_1549608, &pStyle->mfFontWeight);

        case 15:  // letter-spacing
            return MatchLength(&pStyle->mfLetterSpacing, 0.0f);

        case 16:  // line-spacing
            return MatchLength(&pStyle->mfLineSpacing, 0.0f);

        case 17:  // password-mode
            return pMatch->Match2(g_15497c0, &pStyle->mPasswordMode);

        case 18:  // text-align
            return pMatch->Match4(g_1549680, &pStyle->mHAlignment);

        case 19:  // text-decoration
        {
            unsigned short nFlag;
            if (pMatch->MatchUShort4(g_1549648, &nFlag))
            {
                do
                {
                    if (nFlag != 0)
                        pStyle->mDecoration |= nFlag;
                    else
                        pStyle->mDecoration = 0;
                } while (pMatch->MatchUShort4(g_1549648, &nFlag));
            }
            return true;
        }

        case 20:  // text-justify
            return pMatch->Match6(g_1549718, &pStyle->mJustify);

        case 21:  // text-overflow-mode
            return pMatch->Match3(g_1549748, &pStyle->mTextOverflow);

        case 22:  // text-valign
            return pMatch->Match3(g_1549668, &pStyle->mVerticalAlign);

        case 23:  // word-spacing
            return MatchLength(&pStyle->mfWordSpacing, 0.0f);

        case 24:  // wrap-option
            return pMatch->Match7(g_15496a0, &pStyle->mTextWrap) != 0;
    }

    pReport->BeginToken((const void*)0x02600008);
    return false;
}

// @ 0x00896d60  EA::Text::TextStyleReader::ReadStyle
bool TextStyleReader::ReadStyle(char* pName, unsigned nNameCapacity, uint32_t* pId, TextStyle* pStyle)
{
    TextStyleReaderReporter* const pReport = reinterpret_cast<TextStyleReaderReporter*>(this);
    ReaderBaseView* const pBase = reinterpret_cast<ReaderBaseView*>(this);
    uint16_t       familyChars[0x100];
    const uint16_t* families[kMaxFontFamilies];

    // '@' family lists
    while (mToken == TokenAt)
    {
        swap(mTokenValue, mMatchText);
        Advance();

        uint16_t* pCur = familyChars;
        int       nFamilies = 0;

        while (mToken != TokenSemicolon)
        {
            if (mToken != TokenIdent && mToken != TokenString)
            {
                if (mpErrorCallback != 0)
                    ((void(__cdecl*)(int, int, void*))mpErrorCallback)(0x02600007, mTokenLine, mpErrorContext);
                mResult = 0x02600007;
                return false;
            }

            swap(mTokenValue, mMatchText);
            Advance();

            uint16_t* const pNext = pCur + (mTokenValue.length() + 1);
            if (pNext < familyChars + 0x100 && nFamilies < kMaxFontFamilies)
            {
                FUN_0093cf60(pCur, (int)((familyChars + 0x100) - pCur), mTokenValue.c_str(), -1);
                families[nFamilies] = pCur;
                ++nFamilies;
                pCur = pNext;
            }
        }

        swap(mTokenValue, mMatchText);
        Advance();

        if (mpCallback != 0)
            ((void(__cdecl*)(int, const uint16_t**, void*))mpCallback)(nFamilies, families, mpCallbackContext);
    }

    // the style's own name, with an optional "(id)"
    pName[0] = 0;
    if (mToken == TokenIdent || mToken == TokenString)
    {
        swap(mTokenValue, mMatchText);
        Advance();
        FUN_0092cb30(pName, mTokenValue.c_str(), nNameCapacity);

        if (mToken == TokenOpenParen)
        {
            swap(mTokenValue, mMatchText);
            Advance();

            if (!MatchInteger(pId))
            {
                pReport->EndToken((const void*)0x02600005);
                return false;
            }
            if (!MatchToken(TokenCloseParen))
            {
                pReport->EndToken((const void*)0x02600005);
                return false;
            }
        }
    }

    // ": parent"
    bool bHaveParent = false;
    uint32_t nParent = 0;
    if (mToken == TokenColon)
    {
        swap(mTokenValue, mMatchText);
        Advance();

        bool bByName = false;
        if (mToken == TokenIdent)
        {
            swap(mTokenValue, mMatchText);
            Advance();
            bByName = true;
        }
        else if (MatchToken(TokenString))
        {
            bByName = true;
        }

        if (bByName)
        {
            FixedString12 key;
            key.Init();
            key.assignRange(mTokenValue.c_str(), mTokenValue.c_str() + mTokenValue.length());

            NameMapIter found;
            NameMapIter* const pFound = mStyleNames.find(&found, key);
            void* const pNode = pFound->mpNode;
            key.Release();

            if (pNode == mStyleNames.mpBucketArray[mStyleNames.mnBucketCount])
            {
                pReport->EndToken((const void*)0x02600006);
                return false;
            }
            nParent = *(uint32_t*)((uint8_t*)pNode + 0x20);
            bHaveParent = true;
        }
        else if (MatchInteger(&nParent))
        {
            bHaveParent = true;
        }
    }

    if (bHaveParent)
    {
        if (reinterpret_cast<StyleManagerView*>(mpManager)->GetStyle(nParent, pStyle) == 0)
        {
            pReport->EndToken((const void*)0x02600006);
            return false;
        }
    }
    else
    {
        TextStyle defaultStyle;
        *pStyle = defaultStyle;
    }

    if (mToken != TokenOpenBrace)
    {
        if (mToken == 0)
            return false;
        pReport->EndToken((const void*)0x02600002);
        return false;
    }

    swap(mTokenValue, mMatchText);
    Advance();

    const unsigned kBadStatement = 0x02600009;
    if (pBase->mScanPos >= pBase->mScanEnd)
    {
        pReport->EndToken((const void*)kBadStatement);
        return false;
    }

    do
    {
        if (mToken == TokenCloseBrace)
        {
            swap(mTokenValue, mMatchText);
            Advance();

            if (strlen(pName) != 0)
            {
                FixedString12 key;
                key.Init();
                key.assignRange(pName, pName + strlen(pName));
                *mStyleNames.operator[](key) = *pId;
                key.Release();
            }
            return true;
        }

        if (!ParseProperty(pStyle))
        {
            pReport->BeginToken((const void*)kBadStatement);
            if (!(g_1667a38 & 1))
                g_1667a38 |= 1;
            if (mToken != TokenSemicolon)
            {
                pReport->SkipToTerminator(&g_1667a34);
                if (pBase->mScanPos < pBase->mScanEnd && *pBase->mScanPos == ';')
                    ++pBase->mScanPos;
            }
            Advance();
            pReport->BeginToken((const void*)kBadStatement);
        }
        else if (mToken == TokenSemicolon)
        {
            swap(mTokenValue, mMatchText);
            Advance();
        }
        else if (mToken != TokenCloseBrace)
        {
            pReport->BeginToken((const void*)kBadStatement);
            SkipCommand();
        }
    } while (pBase->mScanPos < pBase->mScanEnd);

    pReport->EndToken((const void*)kBadStatement);
    return false;
}

// @ 0x00897350  EA::Text::TextStyleReader::ReadStyles
bool TextStyleReader::ReadStyles()
{
    ReaderBaseView* const pBase = reinterpret_cast<ReaderBaseView*>(this);
    TextStyle style;
    uint32_t  id = 0xfffffffe;

    while (pBase->mScanPos < pBase->mScanEnd)
    {
        char name[kMaxFamilyChars];

        if (!ReadStyle(name, kMaxFamilyChars, &id, &style))
            return false;

        id = reinterpret_cast<StyleManagerView*>(mpManager)->AddStyle(id, &style);

        if (strlen(name) != 0)
        {
            FixedString12 key;
            key.Init();
            key.assignRange(name, name + strlen(name));
            *mStyleNames.operator[](key) = id;
            key.Release();
        }
    }

    return true;
}

// @ 0x00897460  EA::Text::TextStyleReader::NameStringMap constructor-initialiser
// Entered with the map (this) in ecx and two allocator parameters on the stack (ret 8).
void* NameStringMap::Init(const void* pHash, const void* pEqual)
{
    uint8_t* pThis = (uint8_t*)this;

    FixedHashAllocatorArg alloc;
    alloc.mpHead = 0;
    ((FixedPoolBase*)&alloc)->init(pThis + 0x78, 0x258, 0x28, 4, 0);
    alloc.mpPoolBegin = pThis + 0x78;
    alloc.mpPoolEnd   = pThis + 0x78 + 0x258;
    alloc.mnNodeSize  = 0x28;
    alloc.mpOverflow  = pThis + 0x34;

    const unsigned nBuckets = GetPrevBucketCountOnly(0x10);
    ((NameStringMapBase*)this)->Construct(nBuckets, pHash, &pEqual, &pEqual, pEqual, &pEqual, &alloc);

    PrimeRehashPolicy policy;
    policy.mfMaxLoadFactor = g_13f0620;
    policy.mfGrowthFactor  = g_1470f1c;
    policy.mnNextResize    = 0;
    *(PrimeRehashPolicy*)(pThis + 0x10) = policy;

    const unsigned nWanted = policy.GetBucketCount(*(uint32_t*)(pThis + 0xc));
    if (nWanted > *(uint32_t*)(pThis + 8))
        NameStringMapDoRehash(pThis, nWanted);

    return pThis;
}

// @ 0x00897530  EA::Text::TextStyleReader::TextStyleReader(StyleManager*, const char*, const char*)
TextStyleReader* TextStyleReader::Construct(uint32_t pManager, const char* pBegin, const char* pEnd)
{
    ReaderBaseView* base = reinterpret_cast<ReaderBaseView*>(this);
    base->mScanEnd     = pEnd;
    base->mScanPos     = pBegin;
    base->mLineBegin   = pBegin;
    base->mCurrentLine = 1;

    const char* pEmpty = (const char*)eastl::gEmptyString16;

    reinterpret_cast<StringView*>(&mMatchText)->mpBegin    = pEmpty;
    reinterpret_cast<StringView*>(&mMatchText)->mpEnd      = pEmpty;
    reinterpret_cast<StringView*>(&mMatchText)->mpCapacity = (void*)(pEmpty + 1);

    mpManager       = pManager;
    mToken          = TokenNone;
    mTokenLine      = 0;
    mTokenLineStart = 0;
    mTokenPos       = 0;

    reinterpret_cast<StringView*>(&mTokenValue)->mpBegin    = pEmpty;
    reinterpret_cast<StringView*>(&mTokenValue)->mpEnd      = pEmpty;
    reinterpret_cast<StringView*>(&mTokenValue)->mpCapacity = (void*)(pEmpty + 1);

    mStyleNames.Init(&pBegin, &pBegin);

    mpCallback        = 0;
    mpCallbackContext = 0;
    mpErrorCallback   = 0;
    mpErrorContext    = 0;
    mResult           = 0;
    mWarningCount     = 0;

    Advance();
    return this;
}

}} // namespace EA::Text

// A float range (low/high) with the retail validator; entered with the object in ecx and no stack
// arguments (plain __thiscall member).
struct FloatRange
{
    uint8_t mPad[0xa0];
    float   mfLow;      // 0xa0
    float   mfHigh;     // 0xa4

    // 0x008975c0: (float)floor(low) - (float)ceil(high)
    float Validate();
};

// @ 0x008975c0
float FloatRange::Validate()
{
    float lo = (float)floor((double)mfLow);
    return lo - (float)ceil((double)mfHigh);
}

// The three tiny members below are pairs/triples of fields; they are entered with the object in
// ecx and take their operands on the stack (ret 4 / ret 0xc).
struct ValueFlagPair
{
    void* mpValue;      // 0x00
    void* mpFlag;       // 0x04

    ValueFlagPair* Store(void* pValue);

    void Assign(void* pValue);
};

struct TripleFloat
{
    uint8_t mPad[0x3c0];
    float   mfA;        // 0x3c0
    float   mfB;        // 0x3c4
    float   mfC;        // 0x3c8

    void Set(float a, float b, float c);
};

// @ 0x00897600  store a value and clear the paired flag (returns *this)
ValueFlagPair* ValueFlagPair::Store(void* pValue)
{
    mpValue = pValue;
    mpFlag  = 0;
    return this;
}

// @ 0x00897620  clear the paired flag, then store a non-null value
void ValueFlagPair::Assign(void* pValue)
{
    mpFlag = 0;
    if (pValue != 0)
        mpValue = pValue;
}

// @ 0x00897640  store three floats
void TripleFloat::Set(float a, float b, float c)
{
    mfA = a;
    mfB = b;
    mfC = c;
}
