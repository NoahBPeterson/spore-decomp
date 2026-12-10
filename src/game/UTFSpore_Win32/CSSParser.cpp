// src/game/UTFSpore_Win32/CSSParser.cpp -- EA::XHTML::Style::CSSParser, StyleState setters, and property helpers.
// Object file: UTFSpore_Win32/CSSParser.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/hash_map.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/Text/FontStyle.h"
#include "EA/Text/TextStyle.h"
#include "EA/XHTML/Style/Stylesheet.h"
#include "EA/XHTML/Layout/Page.h"
#include "EA/Text/Typesetter.h"

extern "C" {
size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
int    __cdecl wcscmp(const wchar_t*, const wchar_t*);
void*  __cdecl memcpy(void* dst, const void* src, unsigned int n);            // 0x011e0744
__declspec(dllimport) int    __cdecl iswctype(unsigned int ch, unsigned int kind);
__declspec(dllimport) int    __cdecl tolower(int);
__declspec(dllimport) double __cdecl wcstod(const wchar_t* s, wchar_t** end);

void StyleState_SetBackgroundImage();                                         // 0x008f2810
extern char    gAttrDashVtable[];                                             // 0x01439a48
extern char    gPropFunc0Vtable[];                                            // 0x01439a54
extern char    gPropFuncURLVtable[];                                          // 0x01439a60
extern char    gFontFamilyVtable[];                                           // 0x01439a6c
extern wchar_t gEmptyStr[1];                                                  // 0x01667bac
extern wchar_t gEmptyStrEnd;                                                  // 0x01667bae
extern char    gTokStart[];                                                   // 0x01667b04
extern int     gTokFlag;                                                      // 0x01667b08
extern char    gIdentPred[];                                                  // 0x01439ac4
extern const char gPropertyTable[];                                           // 0x0154d020
extern const unsigned char gUnitsTable[];                                     // 0x0154d2e0
extern const char gPseudoTable[];                                             // 0x0154d7a8
extern char    gPropVtable[];

void __cdecl OpaqueAdvance(void*);                                            // 0x008f3d90
}

namespace EA {
namespace Allocator {

// Thin subclass exposing retail StackAllocator::AllocateNewBlock returning bool (0x00928ba0;
// dev header EA/Allocator/StackAllocator.h declares it returning void at 0x0082b0d0).
class cStackAllocator : public StackAllocator {
 public:
    bool AllocateNewBlockBool(unsigned int nSize);                            // 0x00928ba0

    void* AllocateBytes(unsigned int size)
    {
        if (static_cast<int>(mpCurrentBlockEnd - mpCurrentObjectBegin) - static_cast<int>(size) < 0) {
            if (!AllocateNewBlockBool(size))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + size;
        mpCurrentObjectEnd = p + size;
        return p;
    }
};

}  // namespace Allocator
}  // namespace EA

inline void* operator new(unsigned int nSize, EA::Allocator::cStackAllocator* a)
{
    nSize = (nSize + 7) & ~7u;
    return a->AllocateBytes(nSize);
}

namespace EA {
namespace XHTML {
namespace Style {

using EA::Allocator::cStackAllocator;

enum CSSToken {
    TokenWS = 2,
    TokenIdent = 3,
    TokenNumber = 4,
    TokenString = 5,
    TokenPound = 6,
    TokenAt = 7,
    TokenColon = 9,
    TokenSemicolon = 10,
    TokenOpenParen = 0xb,
    TokenOpenBracket = 0xf,
    TokenCloseBracket = 0x10,
    TokenEquals = 0x11,
    TokenDot = 0x12,
    TokenComma = 0x13,
    TokenStar = 0x16,
    TokenPercent = 0x18,
    TokenIncludes = 0x19,
    TokenDashMatch = 0x1a
};

enum Units {
    Unit_Number = 0,
    Unit_Pixels = 1,
    Unit_Points = 2,
    Unit_Picas = 3,
    Unit_Millimeters = 4,
    Unit_Centimeters = 5,
    Unit_Inches = 6,
    Unit_Ems = 7,
    Unit_Exs = 8,
    Unit_Percentage = 9,
    Unit_Auto = 10,
    Unit_Inherit = 11,
    Unit_BorderSize = 12,
    Unit_Unset = 13
};

struct Length {
    Length() {}
    Length(float value, Units units) : mValue(value), mUnits(units) {}
    float mValue;      // +0x0
    Units mUnits;      // +0x4
};

struct Edge {
    Length mMargin;             // +0x00
    Length mPadding;            // +0x08
    Length mBorder;             // +0x10
    int mBorderStyle;           // +0x18
    unsigned int mBorderColor;  // +0x1c
};

struct SymbolEntry {
    const wchar_t* mpName;      // +0x00
    union {
        int mInt;
        float mFloat;
    };                          // +0x04
};

static inline void SwapPtr(wchar_t*& a, wchar_t*& b)
{
    wchar_t* t = a;
    a = b;
    b = t;
}

struct cWideString : public eastl::basic_string<wchar_t, eastl::allocator> {
    void push_back(wchar_t c);                                                // 0x004f6510
    void trim();                                                              // 0x0057eda0

    void swap(cWideString& x)
    {
        SwapPtr(mpBegin, x.mpBegin);
        SwapPtr(mpEnd, x.mpEnd);
        SwapPtr(mpCapacity, x.mpCapacity);
    }

    void swapWithTemp(cWideString& x)
    {
        wchar_t* t;
        t = mpBegin; mpBegin = x.mpBegin; x.mpBegin = t;
        t = mpEnd; mpEnd = x.mpEnd; x.mpEnd = t;
        t = mpCapacity; mpCapacity = x.mpCapacity; x.mpCapacity = t;
    }

    void Empty()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }

    // eastl::basic_string::erase(position) with n = npos: erase [position, position + min(npos, size() - position))
    static __forceinline const unsigned int& MinRef(const unsigned int& a, const unsigned int& b) { return a < b ? a : b; }
    __forceinline void EraseFrom(unsigned int position)
    {
        unsigned int removeCount = static_cast<unsigned int>(mpEnd - mpBegin) - position;
        unsigned int npos = static_cast<unsigned int>(-1);
        const unsigned int& count = MinRef(removeCount, npos);
        wchar_t* last = mpBegin + (count + position);
        wchar_t* first = mpBegin + position;
        if (first != last) {
            memmove(first, last, (static_cast<size_t>(mpEnd - last) + 1) * sizeof(wchar_t));
            mpEnd -= (last - first);
        }
    }
};

struct IErrorListener {
    virtual void Slot0();
    virtual void OnError(void* code, const wchar_t* sourceURI, int line,
                         unsigned int col, const wchar_t* lineText);
};

extern uint32_t AppendWide(void* dst, const wchar_t* src, uint32_t maxChars);
extern const uint8_t gEdgeMap[];

bool WStrLess_KeyElem(const wchar_t* key, const SymbolEntry* elem);           // 0x008f2e10
bool WStrLess_ElemKey(const SymbolEntry* elem, const wchar_t* key);           // 0x008f2e90
const SymbolEntry* UpperBound(const SymbolEntry* begin, const SymbolEntry* end,
                              const wchar_t* const* key);                     // 0x008f3530
const SymbolEntry* LowerBound(const SymbolEntry* begin, const SymbolEntry* end,
                              const wchar_t* const* key);                     // 0x008f3580
__declspec(noinline) void EqualRange(const SymbolEntry** out, const SymbolEntry* first,
                                     const SymbolEntry* last, const wchar_t* const* key); // 0x008f3790
uint32_t MakeColor(uint8_t p1, uint8_t p2, uint8_t p3, uint8_t p4);           // 0x008f2ce0
void __fastcall DestroyCSSParser(void* pThis);                                // 0x008e2ed0
void __fastcall ClearStylesheet(Stylesheet* pSheet);                          // 0x008f9ed0
void __fastcall InsertImportURL(Stylesheet* pSheet, int, const wchar_t** pos,
                                const wchar_t** val);                         // 0x00899480

struct Once {
    Once() {}
};

__forceinline void NameScanStatics()
{
    static Once s1;
    static Once s2;
    static Once s3;
}

class Selector {
 public:
    Selector() : mpNext(0) {}
    virtual void Matches() {}
    Selector* mpNext;           // +0x4
};

class TypeSelector : public Selector {
 public:
    TypeSelector(const wchar_t* name) : mName(name) {}
    virtual void Matches() {}
    const wchar_t* mName;       // +0x8
};

class IdSelector : public Selector {
 public:
    IdSelector(const wchar_t* name) : mName(name) {}
    virtual void Matches() {}
    const wchar_t* mName;       // +0x8
};

class PseudoSelector : public Selector {
 public:
    PseudoSelector(int kind) : mKind(kind) {}
    virtual void Matches() {}
    int mKind;                  // +0x8
};

class AttrExistsSelector : public Selector {
 public:
    AttrExistsSelector(const wchar_t* name) : mName(name) {}
    virtual void Matches() {}
    const wchar_t* mName;       // +0x8
};

class ClassSelector : public Selector {
 public:
    __forceinline ClassSelector(const wchar_t* name) : mName(name)
    {
        const wchar_t* p = name;
        if (p) {
            while (*p++) {}
            mLength = static_cast<int>(p - (name + 1));
        } else {
            mLength = -1;
        }
    }
    virtual void Matches() {}
    const wchar_t* mName;       // +0x8
    int mLength;                // +0xc
};

class AttrEqualsSelector : public Selector {
 public:
    AttrEqualsSelector(const wchar_t* name, const wchar_t* value);            // 0x008f2420
    virtual void Matches() {}
    const wchar_t* mName;
    const wchar_t* mValue;
};

class AttrIncludesSelector : public Selector {
 public:
    AttrIncludesSelector(const wchar_t* name, const wchar_t* value);          // 0x008f2440
    virtual void Matches() {}
    const wchar_t* mName;
    const wchar_t* mValue;
    int mValueLen;
};

class AttrDashSelector : public Selector {
 public:
    AttrDashSelector(const wchar_t* name, const wchar_t* value);              // 0x008f24a0
    virtual void Matches() {}
    const wchar_t* mName;
    const wchar_t* mValue;
    int mValueLen;
};

struct AttrDashNode {
    void* mpVtable;             // +0x00
    Selector* mpNext;           // +0x04
    const wchar_t* mName;       // +0x08
    const wchar_t* mValue;      // +0x0c
    int mLength;                // +0x10

    AttrDashNode* InitDash(const wchar_t* name, const wchar_t* value);        // 0x008f24a0
};

class SelectorList {
 public:
    Selector* mpFirst;          // +0x0
    Selector* mpLast;           // +0x4

    void Append(Selector* p);                                                 // 0x008f24f0
    void AppendInline(Selector* p)
    {
        if (mpLast) {
            mpLast->mpNext = p;
            mpLast = p;
        } else {
            mpFirst = p;
            mpLast = p;
        }
    }
};

#pragma pointers_to_members(full_generality, virtual_inheritance)
class StyleState;
struct _StyleStatePMFAnchor { void (StyleState::*m)(Length); };
typedef char _StyleStatePMFCheck[sizeof(void (StyleState::*)(Length)) == 16 ? 1 : -1];
class Property;
template <class T>
Property* CreatePropertyFunc(cStackAllocator* pAllocator, void (StyleState::*pSetter)(T), T arg);

class StyleState {
 public:
    void SetFontFamilies(const wchar_t** names, int count);                   // 0x008f26b0
    void SetFontWeight(float weight);                                         // 0x008f2740
    void SetFontWeight(int weight);                                           // 0x008f2760
    void SetFontSize(Length size);                                            // 0x008f2780
    void SetStretch(float stretch);                                           // 0x008f27a0
    void SetFontSmoothThresh(Length thresh);                                  // 0x008f27c0
    void SetBackgroundColor(unsigned int color);                              // 0x008f27f0
    void SetDecorationFlags(unsigned short set, unsigned short mask);         // 0x008f28c0
    void SetVerticalAlign(Length align);                                      // 0x008f2910
    void SetMargin(Length len, int edge);                                     // 0x008f29b0
    void SetPadding(Length len, int edge);                                    // 0x008f2a20
    void SetBorderWidth(Length len, int edge);                                // 0x008f2a90
    void SetBorderColor(unsigned int color, int edge);                        // 0x008f2b00
    void SetBorderStyle(int style, int edge);                                 // 0x008f2b40
    void SetBorderSpacing(Length len);                                        // 0x008f2bc0
    void SetHeight(Length len);                                               // 0x008f2c10
    void SetBoxOffset(Length len, int index);                                 // 0x008f2c60

    StyleState* mpBase;                         // +0x000
    void* mpPage;                               // +0x004
    bool mbFontChanged;                         // +0x008
    EA::Text::TextStyle mTextStyle;             // +0x00c
    Length mFontSize;                           // +0x284
    unsigned int mFgColor;                      // +0x28c
    Length mLineHeight;                         // +0x290
    Length mFontSmoothThresh;                   // +0x298
    wchar_t* mpBackgroundImage;                 // +0x2a0
    int mBackgroundRepeat;                      // +0x2a4
    int mBackgroundAttachment;                  // +0x2a8
    Length mBackgroundPosX;                     // +0x2ac
    Length mBackgroundPosY;                     // +0x2b4
    unsigned int mBgColor;                      // +0x2bc
    unsigned int mColorInherited;               // +0x2c0
    Length mWordSpacing;                        // +0x2c4
    Length mLetterSpacing;                      // +0x2cc
    Length mVerticalAlign;                      // +0x2d4
    int mVerticalAlignKW;                       // +0x2dc
    int mTextTransform;                         // +0x2e0
    Length mTextIndent;                         // +0x2e4
    Edge mEdges[4];                             // +0x2ec
    Length mBoxWidth;                           // +0x36c
    Length mBoxHeight;                          // +0x374
    int mFloat;                                 // +0x37c
    int mClearFloat;                            // +0x380
    int mPosition;                              // +0x384
    Length mBoxOffset[4];                       // +0x388
    int mDisplay;                               // +0x3a8
    int mWhitespaceMode;                        // +0x3ac
    int mListStyleType;                         // +0x3b0
    wchar_t* mListStyleImage;                   // +0x3b4
    int mListStylePosition;                     // +0x3b8
    eastl::hash_map<const wchar_t*, int> mFonts;  // +0x3bc
    eastl::hash_map<const wchar_t*, int> mColors; // +0x3dc
    eastl::hash_map<const wchar_t*, int> mRules;  // +0x3fc
    Length mBorderSpacingH;                     // +0x41c
    Length mBorderSpacingV;                     // +0x424
};

union PropertySetter {
    void* mpRaw;
    void (__thiscall* mpFnInt)(char*, int);
    void (__thiscall* mpFnUint)(char*, unsigned int);
    void (__thiscall* mpFnFloat)(char*, float);
    void (__thiscall* mpFn2UShort)(char*, unsigned short, unsigned short);
    void (__thiscall* mpFn2Uint)(char*, unsigned int, unsigned int);
    void (__thiscall* mpFn3Uint)(char*, unsigned int, unsigned int, unsigned int);
    void (__thiscall* mpFnFont)(char*, wchar_t**, int);
};

class Property {
 public:
    void* mpVtable;             // +0x00
    Property* mpNext;           // +0x04
    union {
        void (StyleState::*mpFnFontFamilies)(const wchar_t**, int);
        struct {
            PropertySetter mSetter;     // +0x08
            int mAdj;                   // +0x0c
            int mVBaseOff;              // +0x10
            int mVDispOff;              // +0x14
        };
    };
};

class PropertyList {
 public:
    PropertyList() : mpFirst(0) {}
    void Add(Property* p)
    {
        p->mpNext = mpFirst;
        mpFirst = p;
    }
    Property* mpFirst;          // +0x00
};

struct PropFunc_0 : public Property {
};

struct PropFunc_Int : public Property {
    int mValue;                 // +0x18
    void ApplyVirtual(char* pTarget);                                         // 0x008f25b0
};

struct PropFunc_Uint : public Property {
    uint32_t mValue;            // +0x18
    void Apply(char* pTarget);                                                // 0x008f2d70
};

struct PropFunc_Float : public Property {
    float mValue;               // +0x18
    void Apply(char* pTarget);                                                // 0x008f2d90
};

struct PropFunc_2UShort : public Property {
    uint16_t mA;                // +0x18
    uint16_t mB;                // +0x1a
    void Apply(char* pTarget);                                                // 0x008f2db0
};

struct PropFunc_3Uint : public Property {
    uint32_t mA;                // +0x18
    uint32_t mB;                // +0x1c
    uint32_t mC;                // +0x20
    void Apply(char* pTarget);                                                // 0x008f2dd0
};

struct PropFunc_2Uint : public Property {
    uint32_t mA;                // +0x18
    uint32_t mB;                // +0x1c
    void Apply(char* pTarget);                                                // 0x008f2df0
};

struct PropFunc_Length : public Property {
    Length mValue;              // +0x18
};

struct PropFunc_LengthEdge : public Property {
    Length mValue;              // +0x18
    int mEdge;                  // +0x20
};

struct PropFunc_UintEdge : public Property {
    unsigned int mValue;        // +0x18
    int mEdge;                  // +0x1c
};

struct PropFunc_FontFamily : public Property {
    PropFunc_FontFamily(void (StyleState::*fn)(const wchar_t**, int))
    {
        mpFnFontFamilies = fn;
        mpNext = 0;
        mpVtable = gFontFamilyVtable;
        mCount = 0;
    }

    wchar_t* mNames[8];         // +0x18
    int mCount;                 // +0x38

    void Apply(char* pTarget);                                                // 0x008f2660
};

struct PropCtx {
    void* mpFn;                 // +0x0
    int mAdj;                   // +0x4
    int mVBaseOff;              // +0x8
    int mVDispOff;              // +0xc

    PropCtx(void* fn, int adj, int vbase, int vdisp)
        : mpFn(fn), mAdj(adj), mVBaseOff(vbase), mVDispOff(vdisp) {}
};

Property* CreatePropertyFunc_0(cStackAllocator* pool, void* setter, int adj,
                               int vbase, int vdisp);                         // 0x008f2550
Property* CreateURLPropertyFunc(cStackAllocator* pool, PropCtx ctx, void* url); // 0x008f25f0
Property* CreatePropertyFunc_URL(cStackAllocator* pool, void* setter, int adj,
                                 int vbase, int vdisp, int arg);              // 0x008f25f0
Property* CreatePropertyFunc_float(cStackAllocator* a, void* setter, int adj,
                                   int vbase, int vdisp, float value);        // 0x008f3020
Property* CreatePropertyFunc_Length(cStackAllocator* a, void* setter, int adj,
                                    int vbase, int vdisp, Length value);      // 0x008f3090
Property* CreatePropertyFunc_ushort_ushort(cStackAllocator* a, void* setter, int adj,
                                           int vbase, int vdisp,
                                           unsigned short v, unsigned short u); // 0x008f3100
Property* CreatePropertyFunc_Length_EdgeIndex(cStackAllocator* a, void* setter, int adj,
                                              int vbase, int vdisp,
                                              Length value, int edge);        // 0x008f3170
Property* CreatePropertyFunc_uint(cStackAllocator* a, void* setter, int adj,
                                  int vbase, int vdisp, unsigned int value);  // 0x008f33a0
Property* CreatePropertyFunc_uint_EdgeIndex(cStackAllocator* a, void* setter, int adj,
                                            int vbase, int vdisp,
                                            unsigned int value, int edge);    // 0x008f3410

struct CSSTokenReader {
    wchar_t* mpScanPos;         // +0x00
    wchar_t* mpScanEnd;         // +0x04
    wchar_t* mpLineBegin;       // +0x08
    int mCurrentLine;           // +0x0c
    cWideString mMatchText;     // +0x10
    int mResult;                // +0x20

    bool    CopyWideLine(const wchar_t* src, wchar_t* dst, unsigned int maxLen); // 0x008f2d10
    wchar_t NextChar();                                                       // 0x008f2fe0
    bool    MatchChar(unsigned int c);                                        // 0x008f3000
    template <class T> bool MatchChar(T c);                                   // 0x008f3000
    bool    MatchAscii(const char* s);                                        // 0x008f3480
    template <int> bool MatchAscii(const char* s);                            // 0x008f3480
    bool    MatchWide(const wchar_t* s);                                      // 0x008f34d0
    int     SkipToSemicolonOrBrace(const void* unused);                       // 0x008f35d0 (the argument is ignored)
    template <class Pred>
    int     SkipToSemicolonOrBrace(const Pred& pred);                         // 0x008f35d0 (retail call sites pass a reference)
    bool    SkipUntilWide(const wchar_t* pred);                               // 0x008f3640
    template <int> bool SkipUntilWide(const wchar_t* pred);                 // 0x008f3640
    void    SkipLine();                                                       // 0x008f36c0
    __declspec(noinline) bool SkipUntilAscii(const char* pred);               // 0x008f3710
    char    SkipWhitespace();                                                 // 0x008f3830
    __declspec(noinline) void* Init(wchar_t* s);                              // 0x008f38b0
    char    MatchCharPush(int c);                                             // 0x008f39e0
    char    MatchDigitPush(int);                                              // 0x008f3a10
    void    MatchDigitsPush(int);                                             // 0x008f3a40
    char    MatchDigitPushPred(const Once&);                                  // 0x008f3a10
    void    MatchDigitsPushPred(const Once&);                                 // 0x008f3a40
    __declspec(noinline) char MatchEscape();                                  // 0x008f3a80
    char    MatchIdent();                                                     // 0x008f3c40
    __forceinline bool MatchIdentStart()
    {
        if (mpScanPos < mpScanEnd) {
            wchar_t c = *mpScanPos;
            unsigned u = c;
            if (u - 0x61 <= 0x19 || u - 0x41 <= 0x19 || u == 0x5f || u - 0xa1 <= 0x5e) {
                mMatchText.push_back(c);
                mpScanPos = mpScanPos + 1;
                return true;
            }
        }
        return false;
    }
    __forceinline bool MatchIdentPart()
    {
        if (mpScanPos < mpScanEnd) {
            wchar_t c = *mpScanPos;
            unsigned u = c;
            if (u - 0x61 <= 0x19 || u - 0x41 <= 0x19 || u == 0x5f || u - 0x30 <= 9 || u - 0xa1 <= 0x5e ||
                u == 0x2d) {
                mMatchText.push_back(c);
                mpScanPos = mpScanPos + 1;
                return true;
            }
        }
        return false;
    }
    template <class T> char MatchString(T c);                                 // 0x008f3d20
};

class CSSParser {
 public:
    void*    InitRange(cStackAllocator* pAlloc, wchar_t* begin, wchar_t* end); // 0x008f3900
    void*    InitCount(cStackAllocator* pAlloc, wchar_t* begin, int count);   // 0x008f3970
    void     Error(void* code);                                               // 0x008f2f10
    void     ErrorCode(unsigned int code);                                    // 0x008f2f10
    wchar_t* TokenValue();                                                    // 0x008f2f80
    bool     SetEdgePropertiesLength(Property** list, Length* values, int mode,
                                     void* setter, int adj, int vbase, int vdisp); // 0x008f31f0
    bool     SetEdgePropertiesUint(Property** list, unsigned int* values, int mode,
                                   void* setter, int adj, int vbase, int vdisp); // 0x008f32d0
    __declspec(noinline) bool Advance();                                      // 0x008f3d90
    __declspec(noinline) char SkipSpace();                                    // 0x008f4290
    __declspec(noinline) void SkipDeclaration();                              // 0x008f42d0
    void     SkipBlock();                                                     // 0x008f4320
    char     MatchToken(int tok);                                             // 0x008f4360
    char     MatchIdent(const wchar_t* str);                                  // 0x008f43a0
    bool     MatchURL();                                                      // 0x008f43f0
    bool     ParseFontFamily(PropertyList* pList);                            // 0x008f4600
    bool     ParseFontVariant(PropertyList* pList);                           // 0x008f47e0
    bool     ParseBackgroundImage(PropertyList* pList);                       // 0x008f4890
    bool     ParseBackgroundAttachment(PropertyList* pList);                  // 0x008f4930
    bool     ParseListStyleImage(PropertyList* pList);                        // 0x008f49e0
    bool     ParseListStylePosition(PropertyList* pList);                     // 0x008f4aa0
    bool     ParseCounterReset(PropertyList* pList);                          // 0x008f4b80
    bool     ParseCounterIncrement(PropertyList* pList);                      // 0x008f4da0
    bool     ParseDirection(PropertyList* pList);                             // 0x008f4fc0
    bool     ParseTextOverflow(PropertyList* pList);                          // 0x008f5080
    void     MatchSymbolUnits(const void* pTable, Units* pOut);               // 0x008f5140
    bool     MatchSymbolPseudo(const void* pTable, int* pValue);              // 0x008f5200
    bool     MatchSymbolBackgroundRepeat(const SymbolEntry* pTable, float* pValue); // 0x008f53e0
    bool     MatchSymbolProp(const void* pDef, int* pOut);                    // 0x008f5500
    bool     MatchLength(Length* p);                                          // 0x008f5560
    bool     ParseSimpleSelector(SelectorList* pList);                        // 0x008f5960
    void*    ParseSelectorList(Stylesheet* pSheet);                           // 0x008f61f0
    bool     ParseBoxHeight(PropertyList* pList);                             // 0x008f7f20
    bool     ParsePropertyValue(int propID, PropertyList* pList);             // 0x008f85e0
    static bool ParsePropertyByID(int propID, wchar_t* pSource, cStackAllocator* pAllocator,
                                  PropertyList* pList, Units units,
                                  IErrorListener* pErrorListener);            // 0x008f8cb0
    bool     ParseProperty(PropertyList* pList);                              // 0x008f8d50
    bool     ParsePropertyCollection(void* pRule);                            // 0x008f8e00
    bool     Parse(Stylesheet* pSheet);                                       // 0x008f9220

    // Property value parser declarations (defined in other regions / units)
    bool ParseFontStyle(PropertyList* pList);                                 // 0x008f6340
    bool ParseFontStretch(PropertyList* pList);                               // 0x008f63b0
    bool ParseFontWeight(PropertyList* pList);                                // 0x008f6420
    bool ParseFontSize(PropertyList* pList);                                  // 0x008f64f0
    bool ParseFontEffect(PropertyList* pList);                                // 0x008f6620
    bool ParseFont(PropertyList* pList);                                      // 0x008f66a0
    bool ParseColor(PropertyList* pList);                                     // 0x008f69a0
    bool ParseBackgroundColor(PropertyList* pList);                           // 0x008f6a00
    bool ParseBackgroundRepeat(PropertyList* pList);                          // 0x008f6a60
    bool ParseBackgroundPosition(PropertyList* pList);                        // 0x008f6ad0
    bool ParseBackground(PropertyList* pList);                                // 0x008f6da0
    bool ParseWordSpacing(PropertyList* pList);                               // 0x008f6eb0
    bool ParseLetterSpacing(PropertyList* pList);                             // 0x008f6f50
    bool ParseTextDecoration(PropertyList* pList);                            // 0x008f6ff0
    bool ParseVerticalAlign(PropertyList* pList);                             // 0x008f7130
    bool ParseTextTransform(PropertyList* pList);                             // 0x008f7200
    bool ParseTextAlign(PropertyList* pList);                                 // 0x008f7270
    bool ParseTextIndent(PropertyList* pList);                                // 0x008f72e0
    bool ParseLineHeight(PropertyList* pList);                                // 0x008f7380
    bool ParseMarginEdge(PropertyList* pList, int iEdge);                     // 0x008f7430
    bool ParseMargin(PropertyList* pList);                                    // 0x008f7500
    bool ParsePaddingEdge(PropertyList* pList, int iEdge);                    // 0x008f7610
    bool ParsePadding(PropertyList* pList);                                   // 0x008f7690
    bool ParseBorderWidthEdge(PropertyList* pList, int iEdge);                // 0x008f7740
    bool ParseBorderWidth(PropertyList* pList);                               // 0x008f7820
    bool ParseBorderColorEdge(PropertyList* pList, int iEdge);                // 0x008f7a00
    bool ParseBorderColor(PropertyList* pList);                               // 0x008f7a70
    bool ParseBorderStyleEdge(PropertyList* pList, int iEdge);                // 0x008f7b00
    bool ParseBorderStyleAll(PropertyList* pList);                            // 0x008f7b70
    bool ParseBorderEdge(PropertyList* pList, int iEdge);                     // 0x008f7c30
    bool ParseBorderStyle(PropertyList* pList);                               // 0x008f7e50
    bool ParseBoxWidth(PropertyList* pList);                                  // 0x008f7ff0
    bool ParseFloat(PropertyList* pList);                                     // 0x008f8060
    bool ParseClear(PropertyList* pList);                                     // 0x008f80d0
    bool ParseDisplay(PropertyList* pList);                                   // 0x008f8140
    bool ParseListStyle(PropertyList* pList);                                 // 0x008f81b0
    bool ParsePosition(PropertyList* pList);                                  // 0x008f82d0
    bool ParseBoxEdge(PropertyList* pList, int iEdge);                        // 0x008f8340
    bool ParseBorderSpacing(PropertyList* pList);                             // 0x008f8400
    bool ParseFontSmooth(PropertyList* pList);                                // 0x008f8510

    void Consume()
    {
        mTokenValue.swap(mReader.mMatchText);
        Advance();
    }

    wchar_t* mpSourceURI;               // +0x00
    CSSTokenReader mReader;             // +0x04 (size 0x24)
    int mToken;                         // +0x28
    int mTokenLine;                     // +0x2c
    wchar_t* mTokenLineStart;           // +0x30
    wchar_t* mTokenPos;                 // +0x34
    cWideString mTokenValue;            // +0x38
    IErrorListener* mpErrorListener;    // +0x48
    cStackAllocator* mAllocator;        // +0x4c
    cWideString mConvertedText;         // +0x50
    Units mDefaultUnits;                // +0x60
};


// @ 0x008f24a0
AttrDashNode* AttrDashNode::InitDash(const wchar_t* name, const wchar_t* value)
{
    mpNext = 0;
    mpVtable = gAttrDashVtable;
    mName = name;
    mValue = value;
    mLength = value ? static_cast<int>(wcslen(value)) : -1;
    return this;
}

// @ 0x008f24f0
void SelectorList::Append(Selector* node)
{
    if (mpLast) {
        mpLast->mpNext = node;
        mpLast = node;
    } else {
        mpFirst = node;
        mpLast = node;
    }
}

// @ 0x008f2550
Property* CreatePropertyFunc_0(cStackAllocator* pool, void* setter, int adj, int vbase, int vdisp)
{
    if ((pool->mpCurrentBlockEnd - pool->mpCurrentObjectBegin) - 0x18 >= 0 || pool->AllocateNewBlockBool(0x18)) {
        Property* node = static_cast<Property*>(static_cast<void*>(pool->mpCurrentObjectBegin));
        pool->mpCurrentObjectBegin = pool->mpCurrentObjectBegin + 0x18;
        pool->mpCurrentObjectEnd = pool->mpCurrentObjectBegin;
        if (node != 0) {
            node->mpNext = 0;
            node->mpVtable = gPropFunc0Vtable;
            _ReadWriteBarrier();
            node->mSetter.mpRaw = setter;
            _ReadWriteBarrier();
            node->mAdj = adj;
            _ReadWriteBarrier();
            node->mVBaseOff = vbase;
            _ReadWriteBarrier();
            node->mVDispOff = vdisp;
            return node;
        }
    }
    return 0;
}

// @ 0x008f25b0
void PropFunc_Int::ApplyVirtual(char* pTarget)
{
    char* self;
    if (mVDispOff == 0) {
        self = pTarget + mAdj;
    } else {
        char* vbasePtr = *static_cast<char**>(static_cast<void*>(pTarget + mVBaseOff));
        int delta = *static_cast<int*>(static_cast<void*>(vbasePtr + mVDispOff));
        self = pTarget + mVBaseOff + mAdj + delta;
    }
    mSetter.mpFnInt(self, mValue);
}

// @ 0x008f25f0
Property* CreatePropertyFunc_URL(cStackAllocator* pool, void* setter, int adj, int vbase, int vdisp, int arg)
{
    if ((pool->mpCurrentBlockEnd - pool->mpCurrentObjectBegin) - 0x20 >= 0 || pool->AllocateNewBlockBool(0x20)) {
        PropFunc_Int* node = static_cast<PropFunc_Int*>(static_cast<void*>(pool->mpCurrentObjectBegin));
        pool->mpCurrentObjectBegin = pool->mpCurrentObjectBegin + 0x20;
        pool->mpCurrentObjectEnd = pool->mpCurrentObjectBegin;
        if (node != 0) {
            node->mpNext = 0;
            node->mpVtable = gPropFuncURLVtable;
            _ReadWriteBarrier();
            node->mSetter.mpRaw = setter;
            _ReadWriteBarrier();
            node->mAdj = adj;
            _ReadWriteBarrier();
            node->mVBaseOff = vbase;
            _ReadWriteBarrier();
            node->mVDispOff = vdisp;
            node->mValue = arg;
            return node;
        }
    }
    return 0;
}

// @ 0x008f2660
void PropFunc_FontFamily::Apply(char* pTarget)
{
    char* self;
    if (mVDispOff == 0) {
        self = pTarget + mAdj;
    } else {
        char* vbasePtr = *static_cast<char**>(static_cast<void*>(pTarget + mVBaseOff));
        int delta = *static_cast<int*>(static_cast<void*>(vbasePtr + mVDispOff));
        self = pTarget + mVBaseOff + mAdj + delta;
    }
    mSetter.mpFnFont(self, mNames, mCount);
}

// @ 0x008f26b0
void StyleState::SetFontFamilies(const wchar_t** names, int count)
{
    for (unsigned int i = 0; i < 8; ++i) {
        wchar_t* dst = mTextStyle.mFamilyNameArray[i];
        if (i < static_cast<unsigned int>(count))
            AppendWide(dst, names[i], 0x20);
        else
            dst[0] = 0;
    }
    mbFontChanged = 1;
}

// @ 0x008f2740
void StyleState::SetFontWeight(float weight)
{
    mTextStyle.mfWeight = weight;
    mbFontChanged = 1;
}

// @ 0x008f2760
void StyleState::SetFontWeight(int weight)
{
    mTextStyle.mfWeight = static_cast<float>(weight);
    mbFontChanged = 1;
}

// @ 0x008f2780
void StyleState::SetFontSize(Length size)
{
    mFontSize.mValue = size.mValue;
    mFontSize.mUnits = size.mUnits;
    mbFontChanged = 1;
}

// @ 0x008f27a0
void StyleState::SetStretch(float stretch)
{
    mTextStyle.mfStretch = stretch;
    mbFontChanged = 1;
}

// @ 0x008f27c0
void StyleState::SetFontSmoothThresh(Length thresh)
{
    mFontSmoothThresh.mValue = thresh.mValue;
    mFontSmoothThresh.mUnits = thresh.mUnits;
    mbFontChanged = 1;
}

// @ 0x008f27f0
void StyleState::SetBackgroundColor(unsigned int color)
{
    mColorInherited = color;
    mBgColor = color;
}

// @ 0x008f28c0
void StyleState::SetDecorationFlags(unsigned short set, unsigned short mask)
{
    mTextStyle.mnDecorationFlags = static_cast<unsigned int>(set) | (mTextStyle.mnDecorationFlags & ~static_cast<unsigned int>(mask));
    mbFontChanged = 1;
}

// @ 0x008f2910
void StyleState::SetVerticalAlign(Length align)
{
    mVerticalAlign.mValue = align.mValue;
    mVerticalAlign.mUnits = align.mUnits;
    mVerticalAlignKW = 8;
}

// @ 0x008f29b0
void StyleState::SetMargin(Length len, int edge)
{
    if (edge == 4) {
        mEdges[0].mMargin.mValue = len.mValue;
        mEdges[1].mMargin.mValue = len.mValue;
        mEdges[0].mMargin.mUnits = len.mUnits;
        mEdges[1].mMargin.mUnits = len.mUnits;
        mEdges[2].mMargin.mValue = len.mValue;
        mEdges[2].mMargin.mUnits = len.mUnits;
        mEdges[3].mMargin.mValue = len.mValue;
        mEdges[3].mMargin.mUnits = len.mUnits;
    } else {
        Length* p = &mEdges[edge].mMargin;
        p->mValue = len.mValue;
        p->mUnits = len.mUnits;
    }
}

// @ 0x008f2a20
void StyleState::SetPadding(Length len, int edge)
{
    if (edge == 4) {
        mEdges[0].mPadding.mValue = len.mValue;
        mEdges[1].mPadding.mValue = len.mValue;
        mEdges[0].mPadding.mUnits = len.mUnits;
        mEdges[1].mPadding.mUnits = len.mUnits;
        mEdges[2].mPadding.mValue = len.mValue;
        mEdges[2].mPadding.mUnits = len.mUnits;
        mEdges[3].mPadding.mValue = len.mValue;
        mEdges[3].mPadding.mUnits = len.mUnits;
    } else {
        Length* p = &mEdges[edge].mPadding;
        p->mValue = len.mValue;
        p->mUnits = len.mUnits;
    }
}

// @ 0x008f2a90
void StyleState::SetBorderWidth(Length len, int edge)
{
    if (edge == 4) {
        mEdges[0].mBorder.mValue = len.mValue;
        mEdges[1].mBorder.mValue = len.mValue;
        mEdges[0].mBorder.mUnits = len.mUnits;
        mEdges[1].mBorder.mUnits = len.mUnits;
        mEdges[2].mBorder.mValue = len.mValue;
        mEdges[2].mBorder.mUnits = len.mUnits;
        mEdges[3].mBorder.mValue = len.mValue;
        mEdges[3].mBorder.mUnits = len.mUnits;
    } else {
        Length* p = &mEdges[edge].mBorder;
        p->mValue = len.mValue;
        p->mUnits = len.mUnits;
    }
}

// @ 0x008f2b00
void StyleState::SetBorderColor(unsigned int color, int edge)
{
    if (edge == 4) {
        for (int i = 0; i < 4; ++i)
            mEdges[i].mBorderColor = color;
    } else {
        mEdges[edge].mBorderColor = color;
    }
}

// @ 0x008f2b40
void StyleState::SetBorderStyle(int style, int edge)
{
    if (edge == 4) {
        for (int i = 0; i < 4; ++i)
            mEdges[i].mBorderStyle = style;
    } else {
        mEdges[edge].mBorderStyle = style;
    }
}

// @ 0x008f2bc0
void StyleState::SetBorderSpacing(Length len)
{
    mBorderSpacingH.mValue = len.mValue;
    mBorderSpacingH.mUnits = len.mUnits;
    mBorderSpacingV.mValue = len.mValue;
    mBorderSpacingV.mUnits = len.mUnits;
}

// @ 0x008f2c60
void StyleState::SetBoxOffset(Length len, int index)
{
    mBoxOffset[index].mValue = len.mValue;
    mBoxOffset[index].mUnits = len.mUnits;
}

// @ 0x008f2ce0
uint32_t MakeColor(uint8_t p1, uint8_t p2, uint8_t p3, uint8_t p4)
{
    uint32_t v = p1;
    v = (v << 8) | p2;
    v = (v << 8) | p3;
    v = (v << 8) | p4;
    return v;
}

// @ 0x008f2d10
bool CSSTokenReader::CopyWideLine(const wchar_t* src, wchar_t* dst, unsigned int maxLen)
{
    if (src != 0) {
        unsigned int i = 0;
        if (maxLen > 1) {
            unsigned int n = i + 1;
            do {
                wchar_t c = src[i];
                if (c == 0xd || c == 0xa)
                    break;
                dst[i] = c;
                ++n;
                ++i;
            } while (n < maxLen);
        }
        dst[i] = 0;
        return true;
    }
    return false;
}

// @ 0x008f2d70
void PropFunc_Uint::Apply(char* pTarget)
{
    mSetter.mpFnUint(pTarget + mAdj, mValue);
}

// @ 0x008f2d90
void PropFunc_Float::Apply(char* pTarget)
{
    mSetter.mpFnFloat(pTarget + mAdj, mValue);
}

// @ 0x008f2db0
void PropFunc_2UShort::Apply(char* pTarget)
{
    mSetter.mpFn2UShort(pTarget + mAdj, mA, mB);
}

// @ 0x008f2dd0
void PropFunc_3Uint::Apply(char* pTarget)
{
    mSetter.mpFn3Uint(pTarget + mAdj, mA, mB, mC);
}

// @ 0x008f2df0
void PropFunc_2Uint::Apply(char* pTarget)
{
    mSetter.mpFn2Uint(pTarget + mAdj, mA, mB);
}

// @ 0x008f2e10
bool WStrLess_KeyElem(const wchar_t* key, const SymbolEntry* elem)
{    struct Local {
        static inline wchar_t ToLower(wchar_t c) {
            if (c <= 0xff)
                return static_cast<wchar_t>(tolower(static_cast<unsigned char>(c)));
            return c;
        }
    };
    const wchar_t* e = elem->mpName;
    while (*key && (Local::ToLower(*key) == Local::ToLower(*e))) {
        ++key;
        ++e;
    }
    return (*key < *e) ? true : false;}

// @ 0x008f2e90
bool WStrLess_ElemKey(const SymbolEntry* elem, const wchar_t* key)
{    struct Local {
        static inline wchar_t ToLower(wchar_t c) {
            if (c <= 0xff)
                return static_cast<wchar_t>(tolower(static_cast<unsigned char>(c)));
            return c;
        }
    };
    const wchar_t* e = elem->mpName;
    while (*e && (Local::ToLower(*e) == Local::ToLower(*key))) {
        ++e;
        ++key;
    }
    return (*e < *key) ? true : false;}

// @ 0x008f2f10
void CSSParser::Error(void* code)
{
    if (mpErrorListener == 0)
        return;
    const wchar_t* text = mTokenLineStart;
    wchar_t buf[0x100];
    buf[0] = 0;
    mReader.CopyWideLine(text, buf, 0x100);
    mpErrorListener->OnError(code, mpSourceURI, mTokenLine,
                             static_cast<unsigned int>(reinterpret_cast<const char*>(mTokenPos) - reinterpret_cast<const char*>(text)) >> 1,
                             text != 0 ? buf : 0);
}

// @ 0x008f2f80
wchar_t* CSSParser::TokenValue()
{
    cStackAllocator* a = mAllocator;
    unsigned int nChars = static_cast<unsigned int>(mTokenValue.mpEnd - mTokenValue.mpBegin);
    unsigned int nBytes = nChars * sizeof(wchar_t);
    unsigned int size = (nBytes + 9) & ~7u;
    wchar_t* p = static_cast<wchar_t*>(a->AllocateBytes(size));
    memcpy(p, mTokenValue.mpBegin, nBytes);
    p[nChars] = 0;
    return p;
}

// @ 0x008f2fe0
wchar_t CSSTokenReader::NextChar()
{
    wchar_t* p = mpScanPos;
    if (p < mpScanEnd) {
        wchar_t c = *p;
        mpScanPos = p + 1;
        return c;
    }
    return 0;
}

// @ 0x008f3000
bool CSSTokenReader::MatchChar(unsigned int c)
{
    wchar_t* p = mpScanPos;
    if (p < mpScanEnd && c == static_cast<unsigned int>(*p)) {
        mpScanPos = p + 1;
        return true;
    }
    return false;
}

// @ 0x008f3020
Property* CreatePropertyFunc_float(cStackAllocator* a, void* setter, int adj, int vbase, int vdisp, float value)
{
    unsigned int size = (sizeof(PropFunc_Float) + 7) & ~7u;
    PropFunc_Float* p = static_cast<PropFunc_Float*>(a->AllocateBytes(size));
    if (p != 0) {
        p->mpNext = 0;
        p->mpVtable = gPropVtable;
        p->mSetter.mpRaw = setter;
        p->mAdj = adj;
        p->mVBaseOff = vbase;
        p->mVDispOff = vdisp;
        p->mValue = value;
    }
    return p;
}

// @ 0x008f3090
Property* CreatePropertyFunc_Length(cStackAllocator* a, void* setter, int adj, int vbase, int vdisp, Length value)
{
    unsigned int size = (sizeof(PropFunc_Length) + 7) & ~7u;
    PropFunc_Length* p = static_cast<PropFunc_Length*>(a->AllocateBytes(size));
    if (p != 0) {
        p->mpNext = 0;
        p->mpVtable = gPropVtable;
        _ReadWriteBarrier();
        p->mSetter.mpRaw = setter;
        _ReadWriteBarrier();
        p->mAdj = adj;
        _ReadWriteBarrier();
        p->mVBaseOff = vbase;
        _ReadWriteBarrier();
        p->mVDispOff = vdisp;
        p->mValue = value;
        return p;
    }
    return 0;
}

// @ 0x008f3100
Property* CreatePropertyFunc_ushort_ushort(cStackAllocator* a, void* setter, int adj, int vbase, int vdisp, unsigned short v, unsigned short u)
{
    unsigned int size = (sizeof(PropFunc_2UShort) + 7) & ~7u;
    PropFunc_2UShort* p = static_cast<PropFunc_2UShort*>(a->AllocateBytes(size));
    if (p != 0) {
        p->mpNext = 0;
        p->mpVtable = gPropVtable;
        _ReadWriteBarrier();
        p->mSetter.mpRaw = setter;
        _ReadWriteBarrier();
        p->mAdj = adj;
        _ReadWriteBarrier();
        p->mVBaseOff = vbase;
        _ReadWriteBarrier();
        p->mVDispOff = vdisp;
        p->mA = v;
        p->mB = u;
        return p;
    }
    return 0;
}

// @ 0x008f3170
Property* CreatePropertyFunc_Length_EdgeIndex(cStackAllocator* a, void* setter, int adj, int vbase, int vdisp, Length value, int edge)
{
    unsigned int size = (sizeof(PropFunc_LengthEdge) + 7) & ~7u;
    PropFunc_LengthEdge* p = static_cast<PropFunc_LengthEdge*>(a->AllocateBytes(size));
    if (p != 0) {
        p->mpNext = 0;
        p->mpVtable = gPropVtable;
        _ReadWriteBarrier();
        p->mSetter.mpRaw = setter;
        _ReadWriteBarrier();
        p->mAdj = adj;
        _ReadWriteBarrier();
        p->mVBaseOff = vbase;
        _ReadWriteBarrier();
        p->mVDispOff = vdisp;
        p->mValue = value;
        p->mEdge = edge;
        return p;
    }
    return 0;
}

// @ 0x008f31f0
bool CSSParser::SetEdgePropertiesLength(Property** list, Length* values, int mode, void* setter, int adj, int vbase, int vdisp)
{
    if (mode == 0)
        return false;
    if (mode == 1) {
        Property* p = CreatePropertyFunc_Length_EdgeIndex(mAllocator, setter, adj, vbase, vdisp, values[0], 4);
        p->mpNext = *list;
        *list = p;
        return true;
    }
    for (int i = 0; i < 4; ++i) {
        int edge = gEdgeMap[mode * 4 + i];
        Property* p = CreatePropertyFunc_Length_EdgeIndex(mAllocator, setter, adj, vbase, vdisp, values[edge], i);
        p->mpNext = *list;
        *list = p;
    }
    return true;
}

// @ 0x008f32d0
bool CSSParser::SetEdgePropertiesUint(Property** list, unsigned int* values, int mode, void* setter, int adj, int vbase, int vdisp)
{
    if (mode == 0)
        return false;
    if (mode == 1) {
        Property* p = CreatePropertyFunc_uint_EdgeIndex(mAllocator, setter, adj, vbase, vdisp, values[0], 4);
        p->mpNext = *list;
        *list = p;
        return true;
    }
    for (int i = 0; i < 4; ++i) {
        int edge = gEdgeMap[mode * 4 + i];
        Property* p = CreatePropertyFunc_uint_EdgeIndex(mAllocator, setter, adj, vbase, vdisp, values[edge], i);
        p->mpNext = *list;
        *list = p;
    }
    return true;
}

// @ 0x008f33a0
Property* CreatePropertyFunc_uint(cStackAllocator* a, void* setter, int adj, int vbase, int vdisp, unsigned int value)
{
    unsigned int size = (sizeof(PropFunc_Uint) + 7) & ~7u;
    PropFunc_Uint* p = static_cast<PropFunc_Uint*>(a->AllocateBytes(size));
    if (p != 0) {
        p->mpNext = 0;
        p->mpVtable = gPropVtable;
        _ReadWriteBarrier();
        p->mSetter.mpRaw = setter;
        _ReadWriteBarrier();
        p->mAdj = adj;
        _ReadWriteBarrier();
        p->mVBaseOff = vbase;
        _ReadWriteBarrier();
        p->mVDispOff = vdisp;
        p->mValue = value;
        return p;
    }
    return 0;
}

// @ 0x008f3410
Property* CreatePropertyFunc_uint_EdgeIndex(cStackAllocator* a, void* setter, int adj, int vbase, int vdisp, unsigned int value, int edge)
{
    unsigned int size = (sizeof(PropFunc_UintEdge) + 7) & ~7u;
    PropFunc_UintEdge* p = static_cast<PropFunc_UintEdge*>(a->AllocateBytes(size));
    if (p != 0) {
        p->mpNext = 0;
        p->mpVtable = gPropVtable;
        _ReadWriteBarrier();
        p->mSetter.mpRaw = setter;
        _ReadWriteBarrier();
        p->mAdj = adj;
        _ReadWriteBarrier();
        p->mVBaseOff = vbase;
        _ReadWriteBarrier();
        p->mVDispOff = vdisp;
        p->mValue = value;
        p->mEdge = edge;
        return p;
    }
    return 0;
}

// @ 0x008f3480
bool CSSTokenReader::MatchAscii(const char* s)
{
    int i = 0;
    if (s[0] != 0) {
        wchar_t* end = mpScanEnd;
        wchar_t* base = mpScanPos;
        do {
            wchar_t ch = (base + i < end) ? base[i] : 0;
            if (s[i] != ch)
                return false;
            ++i;
        } while (s[i] != 0);
    }
    mpScanPos += i;
    return true;
}

// @ 0x008f34d0
bool CSSTokenReader::MatchWide(const wchar_t* s)
{
    int i = 0;
    if (s[0] != 0) {
        wchar_t* end = mpScanEnd;
        wchar_t* base = mpScanPos;
        do {
            wchar_t ch = (base + i < end) ? base[i] : 0;
            if (s[i] != ch)
                return false;
            ++i;
        } while (s[i] != 0);
    }
    mpScanPos += i;
    return true;
}

// @ 0x008f3530
const SymbolEntry* UpperBound(const SymbolEntry* begin, const SymbolEntry* end, const wchar_t* const* key)
{
    int n = end - begin;
    if (n <= 0)
        return begin;
    do {
        int mid = n >> 1;
        const SymbolEntry* elem = begin + mid;
        if (!WStrLess_KeyElem(*key, elem)) {
            begin = elem + 1;
            n = n + (-1 - mid);
        } else {
            n = mid;
        }
    } while (n > 0);
    return begin;
}

// @ 0x008f3580
const SymbolEntry* LowerBound(const SymbolEntry* begin, const SymbolEntry* end, const wchar_t* const* key)
{
    int n = end - begin;
    if (n <= 0)
        return begin;
    do {
        int mid = n >> 1;
        const SymbolEntry* elem = begin + mid;
        if (WStrLess_ElemKey(elem, *key)) {
            begin = elem + 1;
            n = n + (-1 - mid);
        } else {
            n = mid;
        }
    } while (n > 0);
    return begin;
}

// @ 0x008f35d0
int CSSTokenReader::SkipToSemicolonOrBrace(const void*)
{
    wchar_t* p = mpScanPos;
    for (;;) {
        wchar_t c = *p;
        if (c == L';') return 1;
        if (c == L'}') return 1;
        wchar_t* e = mpScanEnd;
        if (e <= p) return 0;
        if (c == L'\r') {
            p = p + 1;
            mpScanPos = p;
            if (p < e && *p == L'\n') {
                p = p + 1;
                mpScanPos = p;
            }
            p = mpScanPos;
            mCurrentLine = mCurrentLine + 1;
            mpLineBegin = p;
        } else if (c == L'\n') {
            wchar_t* q = p + 1;
            mCurrentLine = mCurrentLine + 1;
            p = q;
            mpLineBegin = p;
            mpScanPos = p;
        } else {
            p = p + 1;
            mpScanPos = p;
        }
    }
}

// @ 0x008f3640
bool CSSTokenReader::SkipUntilWide(const wchar_t* pred)
{
    bool done = false;
    do {
        if (MatchWide(pred))
            return true;
        if (mpScanPos < mpScanEnd && *mpScanPos == L'\r') {
            ++mpScanPos;
            if (mpScanPos < mpScanEnd && *mpScanPos == L'\n')
                ++mpScanPos;
            ++mCurrentLine;
            mpLineBegin = mpScanPos;
        } else if (mpScanPos < mpScanEnd && *mpScanPos == L'\n') {
            wchar_t* p = mpScanPos;
            p = p + 1;
            ++mCurrentLine;
            mpScanPos = p;
            _ReadWriteBarrier();
            mpLineBegin = p;
        } else if (mpScanPos < mpScanEnd) {
            ++mpScanPos;
        } else {
            return false;
        }
    } while (!done);
    return false;
}

// @ 0x008f36c0
void CSSTokenReader::SkipLine()
{
    for (;;) {
        wchar_t* p = mpScanPos;
        if (mpScanEnd <= p) return;
        if (*p == L'\r') {
            mpScanPos = p + 1;
            wchar_t* q = mpScanPos;
            if (q < mpScanEnd && *q == L'\n') mpScanPos = q + 1;
            mCurrentLine = mCurrentLine + 1;
            mpLineBegin = mpScanPos;
            return;
        }
        if (*p == L'\n') {
            mCurrentLine = mCurrentLine + 1;
            mpScanPos = p + 1;
            mpLineBegin = p + 1;
            return;
        }
        mpScanPos = p + 1;
    }
}

// @ 0x008f3710
bool CSSTokenReader::SkipUntilAscii(const char* pred)
{
    bool done = false;
    do {
        if (MatchAscii(pred))
            return true;
        if (mpScanPos < mpScanEnd && *mpScanPos == L'\r') {
            ++mpScanPos;
            if (mpScanPos < mpScanEnd && *mpScanPos == L'\n')
                ++mpScanPos;
            ++mCurrentLine;
            mpLineBegin = mpScanPos;
        } else if (mpScanPos < mpScanEnd && *mpScanPos == L'\n') {
            wchar_t* p = mpScanPos;
            p = p + 1;
            ++mCurrentLine;
            mpScanPos = p;
            _ReadWriteBarrier();
            mpLineBegin = p;
        } else if (mpScanPos < mpScanEnd) {
            ++mpScanPos;
        } else {
            return false;
        }
    } while (!done);
    return false;
}

// @ 0x008f3790
void EqualRange(const SymbolEntry** out, const SymbolEntry* first, const SymbolEntry* last, const wchar_t* const* key)
{
    out[0] = LowerBound(first, last, key);
    out[1] = UpperBound(first, last, key);
}

// @ 0x008f3830
char CSSTokenReader::SkipWhitespace()
{
    char any = 0;
    for (;;) {
        if (mpScanPos < mpScanEnd && *mpScanPos == L'\r') {
            mpScanPos += 1;
            if (mpScanPos < mpScanEnd && *mpScanPos == L'\n')
                mpScanPos += 1;
            mCurrentLine += 1;
            mpLineBegin = mpScanPos;
        } else if (mpScanPos < mpScanEnd && *mpScanPos == L'\n') {
            mpScanPos += 1;
            mCurrentLine += 1;
            mpLineBegin = mpScanPos;
        } else if (mpScanPos < mpScanEnd && iswctype(*mpScanPos, 8)) {
            mpScanPos += 1;
        } else {
            return any;
        }
        any = 1;
    }
}

// @ 0x008f38b0
void* CSSTokenReader::Init(wchar_t* s)
{
    wchar_t* e = s;
    while (*e != 0) e++;
    mpScanEnd = e;
    mpScanPos = s;
    mpLineBegin = s;
    mCurrentLine = 1;
    _ReadWriteBarrier();
    wchar_t* g = gEmptyStr;
    mMatchText.mpBegin = g;
    mMatchText.mpEnd = g;
    mMatchText.mpCapacity = &gEmptyStrEnd;
    mResult = 0;
    return this;
}

// @ 0x008f3900
void* CSSParser::InitRange(cStackAllocator* pAlloc, wchar_t* begin, wchar_t* end)
{
    mpSourceURI = 0;
    mReader.mpScanPos = begin;
    mReader.mpLineBegin = begin;
    mReader.mCurrentLine = 1;
    mReader.mpScanEnd = end;
    wchar_t* ga = gEmptyStr;
    wchar_t* ge = &gEmptyStrEnd;
    mReader.mMatchText.mpBegin = ga;
    mReader.mMatchText.mpEnd = ga;
    mReader.mMatchText.mpCapacity = ge;
    mReader.mResult = 0;
    mToken = 0;
    mTokenLine = 0;
    mTokenLineStart = 0;
    mTokenPos = 0;
    mTokenValue.mpCapacity = ge;
    mTokenValue.mpBegin = ga;
    mTokenValue.mpEnd = ga;
    mAllocator = pAlloc;
    mpErrorListener = 0;
    mConvertedText.mpCapacity = ge;
    mConvertedText.mpBegin = ga;
    mConvertedText.mpEnd = ga;
    mDefaultUnits = Unit_Number;
    return this;
}

// @ 0x008f3970
void* CSSParser::InitCount(cStackAllocator* pAlloc, wchar_t* begin, int count)
{
    mpSourceURI = 0;
    mReader.mpScanPos = begin;
    mReader.mpLineBegin = begin;
    mReader.mCurrentLine = 1;
    mReader.mpScanEnd = begin + count;
    wchar_t* ga = gEmptyStr;
    wchar_t* ge = &gEmptyStrEnd;
    mReader.mMatchText.mpBegin = ga;
    mReader.mMatchText.mpEnd = ga;
    mReader.mMatchText.mpCapacity = ge;
    mReader.mResult = 0;
    mToken = 0;
    mTokenLine = 0;
    mTokenLineStart = 0;
    mTokenPos = 0;
    mTokenValue.mpCapacity = ge;
    mTokenValue.mpBegin = ga;
    mTokenValue.mpEnd = ga;
    mAllocator = pAlloc;
    mpErrorListener = 0;
    mConvertedText.mpCapacity = ge;
    mConvertedText.mpBegin = ga;
    mConvertedText.mpEnd = ga;
    mDefaultUnits = Unit_Number;
    return this;
}

// @ 0x008f39e0
char CSSTokenReader::MatchCharPush(int c)
{
    if (mpScanPos < mpScanEnd) {
        wchar_t ch = *mpScanPos;
        if (c == static_cast<int>(ch)) {
            mMatchText.push_back(ch);
            mpScanPos = mpScanPos + 1;
            return 1;
        }
    }
    return 0;
}

// @ 0x008f3a10
char CSSTokenReader::MatchDigitPush(int)
{
    if (mpScanPos < mpScanEnd) {
        wchar_t ch = *mpScanPos;
        int t = ch;
        if (t >= 0x30 && t <= 0x39) {
            mMatchText.push_back(ch);
            mpScanPos = mpScanPos + 1;
            return 1;
        }
    }
    return 0;
}

// @ 0x008f3a40
void CSSTokenReader::MatchDigitsPush(int)
{
    while (mpScanPos < mpScanEnd) {
        wchar_t ch = *mpScanPos;
        int t = ch;
        if (t < 0x30 || t > 0x39) break;
        mMatchText.push_back(ch);
        mpScanPos = mpScanPos + 1;
    }
}

// @ 0x008f3a80
char CSSTokenReader::MatchEscape()
{
    mResult = 0;
    wchar_t* p = mpScanPos;
    if (p >= mpScanEnd || L'\\' != *p)
        return 0;
    mpScanPos = p + 1;
    static Once s1;
    static Once s2;
    static Once s3;
    static Once s4;
    int start = static_cast<int>(mMatchText.mpEnd - mMatchText.mpBegin);
    if (mpScanPos < mpScanEnd) {
        wchar_t c = *mpScanPos;
        unsigned u = c;
        if (u - 0x61 <= 5 || u - 0x41 <= 5 || u - 0x30 <= 9) {
            mMatchText.push_back(c);
            mpScanPos = mpScanPos + 1;
            int n = 1;
            do {
                if (mpScanPos >= mpScanEnd)
                    break;
                wchar_t d = *mpScanPos;
                unsigned v = d;
                if (!(v - 0x61 <= 5 || v - 0x41 <= 5 || v - 0x30 <= 9))
                    break;
                mMatchText.push_back(d);
                mpScanPos = mpScanPos + 1;
                n++;
            } while (n < 4);
            mMatchText.push_back(0);
            unsigned long code = wcstoul(mMatchText.mpBegin + start, 0, 16);
            mMatchText.EraseFrom(start);
            mMatchText.push_back(static_cast<wchar_t>(code));
            return 1;
        }
    }
    if (mpScanPos < mpScanEnd) {
        wchar_t c = *mpScanPos;
        unsigned u = c;
        if (u - 0xa1 <= 0x5e || u - 0x20 <= 0x5e) {
            mMatchText.push_back(c);
            mpScanPos = mpScanPos + 1;
            return 1;
        }
    }
    mResult = 0x23b0002;
    return 0;
}

// @ 0x008f3c40
char CSSTokenReader::MatchIdent()
{
    static Once s1;
    static Once s2;
    static Once s3;
    mMatchText.Empty();
    if (!(MatchIdentStart() || MatchEscape()))
        return 0;
    while (MatchIdentPart() || MatchEscape()) {
    }
    return 1;
}

// @ 0x008f3d20
template <class T>
char CSSTokenReader::MatchString(T c)
{
    mMatchText.Empty();
    wchar_t term = static_cast<wchar_t>(c);
    for (;;) {
        wchar_t* p = mpScanPos;
        if (p < mpScanEnd && *p == term) {
            mpScanPos = p + 1;
            return 1;
        }
        if (MatchEscape()) continue;
        p = mpScanPos;
        if (p >= mpScanEnd) return 0;
        mMatchText.push_back(*p);
        mpScanPos = p + 1;
    }
}

// @ 0x008f3d90
bool CSSParser::Advance()
{
    static Once digitPred;
    if (mReader.mpScanPos >= mReader.mpScanEnd) {
        mToken = 0;
        return false;
    }
    if (mReader.SkipWhitespace()
        || (mReader.MatchAscii<0>("//") && (mReader.SkipLine(), true))
        || (mReader.MatchAscii<0>("/*") && (mReader.SkipUntilAscii("*/"), true)))
    {
        for (;;) {
            if (mReader.SkipWhitespace())
                continue;
            if (mReader.MatchAscii<0>("//")) {
                mReader.SkipLine();
                continue;
            }
            if (mReader.MatchAscii<0>("/*")) {
                mReader.SkipUntilAscii("*/");
                continue;
            }
            break;
        }
        mToken = TokenWS;
        return true;
    }

    mReader.mMatchText.Empty();
    mTokenPos = mReader.mpScanPos;
    mTokenLine = mReader.mCurrentLine;
    mTokenLineStart = mReader.mpLineBegin;

    if (mReader.MatchIdent()) {
        mToken = TokenIdent;
        return true;
    }
    if (mReader.MatchCharPush(L'-') || mReader.MatchDigitPushPred(digitPred)) {
        mReader.MatchDigitsPushPred(digitPred);
        if (mReader.MatchCharPush(L'.'))
            mReader.MatchDigitsPushPred(digitPred);
        mToken = TokenNumber;
        return true;
    }
    if (mReader.MatchChar(L'"')) {
        if (mReader.MatchString(L'"')) {
            mToken = TokenString;
            return true;
        }
        ErrorCode(0x23b0001);
        mToken = 1;
    }
    if (mReader.MatchChar(L'\'')) {
        if (mReader.MatchString(L'\'')) {
            mToken = TokenString;
            return true;
        }
        ErrorCode(0x23b0001);
        mToken = 1;
    }

    unsigned int ch = mReader.NextChar();
    if (iswctype(ch, 0x157) != 0) {
        switch (static_cast<wchar_t>(ch)) {
        case L'#':
            mToken = TokenPound;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'@':
            mToken = TokenAt;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'!':
            mToken = 8;
            mReader.mMatchText.push_back(ch);
            return true;
        case L':':
            mToken = TokenColon;
            mReader.mMatchText.push_back(ch);
            return true;
        case L';':
            mToken = TokenSemicolon;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'(':
            mToken = TokenOpenParen;
            mReader.mMatchText.push_back(ch);
            return true;
        case L')':
            mToken = 0xc;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'{':
            mToken = 0xd;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'}':
            mToken = 0xe;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'[':
            mToken = TokenOpenBracket;
            mReader.mMatchText.push_back(ch);
            return true;
        case L']':
            mToken = TokenCloseBracket;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'.':
            mReader.mMatchText.push_back(ch);
            if (mReader.MatchDigitPushPred(digitPred)) {
                mReader.MatchDigitsPushPred(digitPred);
                mToken = TokenNumber;
                return true;
            }
            mToken = TokenDot;
            mReader.mMatchText.push_back(ch);
            return true;
        case L',':
            mToken = TokenComma;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'+':
            mReader.mMatchText.push_back(ch);
            if (mReader.MatchDigitPushPred(digitPred)) {
                mReader.MatchDigitsPushPred(digitPred);
                if (mReader.MatchCharPush(L'.'))
                    mReader.MatchDigitsPushPred(digitPred);
                mToken = TokenNumber;
                return true;
            }
            mToken = 0x14;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'*':
            mToken = TokenStar;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'/':
            mToken = 0x17;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'%':
            mToken = TokenPercent;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'>':
            mToken = 0x15;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'=':
            mToken = TokenEquals;
            mReader.mMatchText.push_back(ch);
            return true;
        case L'~':
            if (mReader.MatchCharPush(L'=')) {
                mToken = TokenIncludes;
                mReader.mMatchText.push_back(ch);
                return true;
            }
            break;
        case L'|':
            if (mReader.MatchCharPush(L'=')) {
                mToken = TokenDashMatch;
                mReader.mMatchText.push_back(ch);
                return true;
            }
            break;
        }

        ErrorCode(0x23b0000);
        mReader.mMatchText.push_back(ch);
        return true;
    }

    ErrorCode(0x23b0000);
    mToken = 1;
    return false;
}

// @ 0x008f4290
char CSSParser::SkipSpace()
{
    char r = 0;
    if (mToken == TokenWS) {
        r = 1;
        do {
            mTokenValue.Empty();
            Advance();
        } while (mToken == TokenWS);
    }
    return r;
}

// @ 0x008f42d0
void CSSParser::SkipDeclaration()
{
    static Once pred;
    CSSTokenReader* r = &mReader;
    r->SkipToSemicolonOrBrace(pred);
    wchar_t* p = r->mpScanPos;
    _ReadWriteBarrier();
    if (p < r->mpScanEnd) {
        wchar_t c = L';';
        _ReadWriteBarrier();
        if (c == *p) r->mpScanPos = p + 1;
    }
    SkipSpace();
}

// @ 0x008f4320
void CSSParser::SkipBlock()
{
    CSSTokenReader* r = &mReader;
    r->SkipUntilWide<0>(L"}");
    wchar_t* p = r->mpScanPos;
    _ReadWriteBarrier();
    if (p < r->mpScanEnd) {
        wchar_t c = L'}';
        _ReadWriteBarrier();
        if (c == *p) r->mpScanPos = p + 1;
    }
    SkipSpace();
    Advance();
}

// @ 0x008f4360
char CSSParser::MatchToken(int tok)
{
    if (mToken != tok) return 0;
    wchar_t* t;
    t = mTokenValue.mpBegin; mTokenValue.mpBegin = mReader.mMatchText.mpBegin; mReader.mMatchText.mpBegin = t;
    t = mTokenValue.mpEnd; mTokenValue.mpEnd = mReader.mMatchText.mpEnd; mReader.mMatchText.mpEnd = t;
    t = mTokenValue.mpCapacity; mTokenValue.mpCapacity = mReader.mMatchText.mpCapacity; mReader.mMatchText.mpCapacity = t;
    Advance();
    return 1;
}

// @ 0x008f43a0
char CSSParser::MatchIdent(const wchar_t* str)
{
    if (mToken != TokenIdent) return 0;
    const wchar_t* q = mReader.mMatchText.mpBegin;
    int r;
    for (;;) {
        wchar_t a = str[0];
        if (a != q[0]) { r = (a < q[0]) ? -1 : 1; break; }
        if (a == 0) { r = 0; break; }
        wchar_t b = str[1];
        if (b != q[1]) { r = (b < q[1]) ? -1 : 1; break; }
        str += 2; q += 2;
        if (b == 0) { r = 0; break; }
    }
    if (r != 0) return 0;
    Advance();
    return 1;
}

static __forceinline bool MatchReaderChar(CSSTokenReader* r, wchar_t c)
{
    wchar_t* p = r->mpScanPos;
    if (p < r->mpScanEnd && c == *p) {
        r->mpScanPos = p + 1;
        return true;
    }
    return false;
}

// @ 0x008f43f0
bool CSSParser::MatchURL()
{
    SkipSpace();
    if (mToken == TokenIdent && wcscmp(L"url", mReader.mMatchText.mpBegin) == 0) {
        Advance();
        SkipSpace();
        if (mToken == TokenOpenParen) {
            CSSTokenReader* r = &mReader;
            wchar_t quote = 0;
            r->SkipWhitespace();

            if (MatchReaderChar(r, L'"')) {
                quote = L'"';
            } else {
                wchar_t* const* pLineBegin = &r->mpLineBegin;
                if (r->mpScanPos < pLineBegin[-1] && L'\'' == *r->mpScanPos) {
                    quote = L'\'';
                    r->mpScanPos += 1;
                }
            }

            mReader.mMatchText.Empty();

            if (quote != 0) {
                if (r->mpScanPos < r->mpScanEnd) {
                    _ReadWriteBarrier();
                    for (;;) {
                        if (r->mpScanPos < r->mpScanEnd && quote == *r->mpScanPos) {
                            r->mpScanPos += 1;
                            break;
                        }
                        bool esc = r->MatchEscape() != 0;
                        _ReadWriteBarrier();
                        if (!esc) {
                            if (r->mpScanPos >= r->mpScanEnd || iswctype(*r->mpScanPos, 0x157) == 0) {
                                ErrorCode(0x23b0000);
                                break;
                            }
                            r->mMatchText.push_back(*r->mpScanPos);
                            r->mpScanPos += 1;
                        }
                        if (r->mpScanPos >= r->mpScanEnd)
                            break;
                    }
                }

                SkipSpace();
                if (!MatchReaderChar(r, L')'))
                    ErrorCode(0x23b0004);
            } else {
                _ReadWriteBarrier();
                while (r->mpScanPos < r->mpScanEnd) {
                    if (r->mpScanPos < r->mpScanEnd && L')' == *r->mpScanPos) {
                        r->mpScanPos += 1;
                        break;
                    }
                    bool esc = r->MatchEscape() != 0;
                    _ReadWriteBarrier();
                    if (!esc) {
                        if (r->mpScanPos >= r->mpScanEnd || iswctype(*r->mpScanPos, 0x157) == 0) {
                            ErrorCode(0x23b0000);
                            break;
                        }
                        r->mMatchText.push_back(*r->mpScanPos);
                        r->mpScanPos += 1;
                    }
                }
                mReader.mMatchText.trim();
            }

            mTokenValue.swap(mReader.mMatchText);
            Advance();
            return true;
        }
    }
    return false;
}

// @ 0x008f4600
bool CSSParser::ParseFontFamily(PropertyList* pList)
{
    int count = 0;
    PropFunc_FontFamily* prop = new (mAllocator) PropFunc_FontFamily(&StyleState::SetFontFamilies);

    for (;;) {
        if (mToken == TokenIdent) {
            mTokenValue.swap(mReader.mMatchText);
        } else if (mToken == TokenString) {
            mTokenValue.swap(mReader.mMatchText);
        } else {
            break;
        }
        Advance();

        unsigned int nChars = static_cast<unsigned int>(mTokenValue.mpEnd - mTokenValue.mpBegin);
        unsigned int cbName = nChars * sizeof(wchar_t);
        wchar_t* name = static_cast<wchar_t*>(mAllocator->AllocateBytes((cbName + 9) & ~7u));
        memcpy(name, mTokenValue.mpBegin, cbName);
        name[nChars] = 0;

        if (prop->mCount < 8) {
            prop->mNames[prop->mCount] = name;
            prop->mCount++;
        }
        count++;

        while (mToken == TokenWS) {
            mTokenValue.Empty();
            Advance();
        }

        if (mToken != TokenComma)
            break;

        mTokenValue.swap(mReader.mMatchText);
        Advance();

        while (mToken == TokenWS) {
            mTokenValue.Empty();
            Advance();
        }
    }

    prop->mpNext = pList->mpFirst;
    pList->mpFirst = prop;
    return count > 0;
}

// @ 0x008f4890
bool CSSParser::ParseBackgroundImage(PropertyList* pList)
{
    Property* p;
    if (MatchURL()) {
        p = CreateURLPropertyFunc(mAllocator, PropCtx(static_cast<void*>(StyleState_SetBackgroundImage), 0, 0, 0), TokenValue());
    } else if (MatchIdent(L"none")) {
        p = CreateURLPropertyFunc(mAllocator, PropCtx(static_cast<void*>(StyleState_SetBackgroundImage), 0, 0, 0), 0);
    } else {
        return false;
    }

    p->mpNext = pList->mpFirst;
    pList->mpFirst = p;
    return true;
}

// @ 0x008f53e0
bool CSSParser::MatchSymbolBackgroundRepeat(const SymbolEntry* pTable, float* pValue)
{
    if (mToken == TokenIdent) {
        const wchar_t* key = mReader.mMatchText.mpBegin;
        const SymbolEntry* range[2];
        EqualRange(range, pTable, pTable + 11, &key);

        if (range[0] + 1 == range[1]) {
            *pValue = range[0]->mFloat;
            Advance();
            return true;
        }
    }
    return false;
}

// @ 0x008f5560
bool CSSParser::MatchLength(Length* p)
{
    if (mToken == TokenNumber) {
        p->mValue = static_cast<float>(wcstod(mReader.mMatchText.mpBegin, 0));
        Advance();
        p->mUnits = mDefaultUnits;

        if (mToken == TokenPercent) {
            mTokenValue.swapWithTemp(mReader.mMatchText);
            Advance();
            p->mUnits = Unit_Percentage;
        } else {
            MatchSymbolUnits(gUnitsTable, &p->mUnits);
        }
        return true;
    }
    return false;
}

// @ 0x008f5960
bool CSSParser::ParseSimpleSelector(SelectorList* pList)
{
    bool bStar = false;
    if (mToken == TokenIdent) {
        mTokenValue.swap(mReader.mMatchText);
        Advance();
        pList->AppendInline(new (mAllocator) TypeSelector(TokenValue()));
    } else if (mToken == TokenStar) {
        Consume();
        bStar = true;
    }

    for (;;) {
        if (mToken == TokenPound) {
            NameScanStatics();
            mReader.mMatchText.Empty();
            do {
                while (mReader.mpScanPos < mReader.mpScanEnd) {
                    unsigned int c = static_cast<unsigned short>(*mReader.mpScanPos);
                    if (!(c - 0x61 < 0x1a || c - 0x41 < 0x1a || c == 0x5f || c - 0x30 < 10 || c - 0xa1 < 0x5f ||
                          c == 0x2d))
                        break;
                    mReader.mMatchText.push_back(static_cast<wchar_t>(c));
                    mReader.mpScanPos += 1;
                }
            } while (mReader.MatchEscape());
            if ((mReader.mMatchText.mpEnd - mReader.mMatchText.mpBegin) != 0) {
                mTokenValue.swap(mReader.mMatchText);
                pList->AppendInline(new (mAllocator) IdSelector(TokenValue()));
                Advance();
            } else {
                ErrorCode(0x23b0007);
                Advance();
            }
        } else if (mToken == TokenDot) {
            Consume();
            if (mToken == TokenIdent) {
                Consume();
                pList->AppendInline(new (mAllocator) ClassSelector(TokenValue()));
            } else {
                ErrorCode(0x23b0007);
            }
        } else if (mToken == TokenColon) {
            Consume();
            int kind;
            if (MatchSymbolPseudo(gPseudoTable, &kind))
                pList->AppendInline(new (mAllocator) PseudoSelector(kind));
            else
                ErrorCode(0x23b0009);
        } else if (mToken == TokenOpenBracket) {
            Consume();
            SkipSpace();
            if (MatchToken(TokenIdent)) {
                wchar_t* name = TokenValue();
                SkipSpace();
                Selector* node = 0;
                if (MatchToken(TokenEquals)) {
                    SkipSpace();
                    if (!MatchToken(TokenIdent) && !MatchToken(TokenString))
                        ErrorCode(0x23b0008);
                    else
                        node = new (mAllocator) AttrEqualsSelector(name, TokenValue());
                } else if (MatchToken(TokenIncludes)) {
                    SkipSpace();
                    if (!MatchToken(TokenIdent) && !MatchToken(TokenString))
                        ErrorCode(0x23b0008);
                    else
                        node = new (mAllocator) AttrIncludesSelector(name, TokenValue());
                } else if (MatchToken(TokenDashMatch)) {
                    SkipSpace();
                    if (!MatchToken(TokenIdent) && !MatchToken(TokenString))
                        ErrorCode(0x23b0008);
                    else
                        node = new (mAllocator) AttrDashSelector(name, TokenValue());
                } else {
                    node = new (mAllocator) AttrExistsSelector(name);
                }
                if (node)
                    pList->Append(node);
            }
            SkipSpace();
            if (!MatchToken(TokenCloseBracket))
                ErrorCode(0x23b0004);
        } else {
            break;
        }
    }
    if (!bStar && pList->mpFirst == 0)
        return false;
    return true;
}

// @ 0x008f7f20
bool CSSParser::ParseBoxHeight(PropertyList* pList)
{
    Length value(0.0f, Unit_Auto);
    if (mToken == TokenIdent && wcscmp(L"auto", mReader.mMatchText.mpBegin) == 0) {
        Advance();
    } else if (!MatchLength(&value)) {
        return false;
    }
    pList->Add(CreatePropertyFunc(mAllocator, &StyleState::SetHeight, value));
    return true;
}

// @ 0x008f85e0
bool CSSParser::ParsePropertyValue(int propID, PropertyList* pList)
{
    bool ok;
    SkipSpace();
    switch (propID) {
    case 0x3a: ok = ParseFontStyle(pList); break;
    case 0x00: ok = ParseFontFamily(pList); break;
    case 0x01: ok = ParseFontStretch(pList); break;
    case 0x02: ok = ParseFontVariant(pList); break;
    case 0x03: ok = ParseFontWeight(pList); break;
    case 0x04: ok = ParseFontSize(pList); break;
    case 0x06: ok = ParseFontEffect(pList); break;
    case 0x07: ok = ParseFont(pList); break;
    case 0x08: ok = ParseColor(pList); break;
    case 0x09: ok = ParseBackgroundColor(pList); break;
    case 0x0a: ok = ParseBackgroundImage(pList); break;
    case 0x0b: ok = ParseBackgroundRepeat(pList); break;
    case 0x0c: ok = ParseBackgroundAttachment(pList); break;
    case 0x0d: ok = ParseBackgroundPosition(pList); break;
    case 0x0e: ok = ParseBackground(pList); break;
    case 0x0f: ok = ParseWordSpacing(pList); break;
    case 0x10: ok = ParseLetterSpacing(pList); break;
    case 0x11: ok = ParseTextDecoration(pList); break;
    case 0x12: ok = ParseVerticalAlign(pList); break;
    case 0x13: ok = ParseTextTransform(pList); break;
    case 0x14: ok = ParseTextAlign(pList); break;
    case 0x15: ok = ParseTextIndent(pList); break;
    case 0x17: ok = ParseLineHeight(pList); break;
    case 0x18: ok = ParseMarginEdge(pList, 0); break;
    case 0x19: ok = ParseMarginEdge(pList, 1); break;
    case 0x1a: ok = ParseMarginEdge(pList, 2); break;
    case 0x1b: ok = ParseMarginEdge(pList, 3); break;
    case 0x1c: ok = ParseMargin(pList); break;
    case 0x1d: ok = ParsePaddingEdge(pList, 0); break;
    case 0x1e: ok = ParsePaddingEdge(pList, 1); break;
    case 0x1f: ok = ParsePaddingEdge(pList, 2); break;
    case 0x20: ok = ParsePaddingEdge(pList, 3); break;
    case 0x21: ok = ParsePadding(pList); break;
    case 0x22: ok = ParseBorderWidthEdge(pList, 0); break;
    case 0x23: ok = ParseBorderWidthEdge(pList, 1); break;
    case 0x24: ok = ParseBorderWidthEdge(pList, 2); break;
    case 0x25: ok = ParseBorderWidthEdge(pList, 3); break;
    case 0x2e: ok = ParseBorderWidth(pList); break;
    case 0x26: ok = ParseBorderColorEdge(pList, 0); break;
    case 0x27: ok = ParseBorderColorEdge(pList, 1); break;
    case 0x28: ok = ParseBorderColorEdge(pList, 2); break;
    case 0x29: ok = ParseBorderColorEdge(pList, 3); break;
    case 0x2f: ok = ParseBorderColor(pList); break;
    case 0x2a: ok = ParseBorderStyleEdge(pList, 0); break;
    case 0x2b: ok = ParseBorderStyleEdge(pList, 1); break;
    case 0x2c: ok = ParseBorderStyleEdge(pList, 2); break;
    case 0x2d: ok = ParseBorderStyleEdge(pList, 3); break;
    case 0x30: ok = ParseBorderStyleAll(pList); break;
    case 0x31: ok = ParseBorderEdge(pList, 0); break;
    case 0x32: ok = ParseBorderEdge(pList, 1); break;
    case 0x33: ok = ParseBorderEdge(pList, 2); break;
    case 0x34: ok = ParseBorderEdge(pList, 3); break;
    case 0x35: ok = ParseBorderEdge(pList, 4); break;
    case 0x36: ok = ParseBorderStyle(pList); break;
    case 0x37: ok = ParseBoxHeight(pList); break;
    case 0x38: ok = ParseBoxWidth(pList); break;
    case 0x39: ok = ParseFloat(pList); break;
    case 0x3b: ok = ParseClear(pList); break;
    case 0x3c: ok = ParseDisplay(pList); break;
    case 0x3d: ok = ParseListStyleImage(pList); break;
    case 0x3e: ok = ParseListStylePosition(pList); break;
    case 0x3f: ok = ParseListStyle(pList); break;
    case 0x40: ok = ParsePosition(pList); break;
    case 0x41: ok = ParseBoxEdge(pList, 0); break;
    case 0x42: ok = ParseBoxEdge(pList, 1); break;
    case 0x43: ok = ParseBoxEdge(pList, 2); break;
    case 0x44: ok = ParseBoxEdge(pList, 3); break;
    case 0x47: ok = ParseCounterReset(pList); break;
    case 0x46: ok = ParseCounterIncrement(pList); break;
    case 0x48: ok = ParseBorderSpacing(pList); break;
    case 0x4e: ok = ParseDirection(pList); break;
    case 0x05: ok = ParseFontSmooth(pList); break;
    case 0x16: ok = ParseTextOverflow(pList); break;
    case 0x45:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
        ErrorCode(0x23b0023);
        SkipDeclaration();
        return false;
    default:
        ErrorCode(0x23b0021);
        SkipDeclaration();
        return false;
    }
    if (!ok) {
        ErrorCode(0x23b0022);
        SkipDeclaration();
        return false;
    }
    SkipSpace();
    return true;
}

// @ 0x008f8cb0
bool CSSParser::ParsePropertyByID(int propID, wchar_t* pSource, cStackAllocator* pAllocator,
                                  PropertyList* pList, Units units, IErrorListener* pErrorListener)
{
    CSSParser parser;
    parser.mpSourceURI = 0;
    parser.mReader.Init(pSource);
    parser.mTokenValue.mpBegin = gEmptyStr;
    parser.mTokenValue.mpEnd = gEmptyStr;
    parser.mTokenValue.mpCapacity = &gEmptyStrEnd;
    parser.mConvertedText.mpBegin = gEmptyStr;
    parser.mConvertedText.mpEnd = gEmptyStr;
    parser.mConvertedText.mpCapacity = &gEmptyStrEnd;
    parser.mDefaultUnits = units;
    parser.mToken = 0;
    parser.mTokenLine = 0;
    parser.mTokenLineStart = 0;
    parser.mTokenPos = 0;
    parser.mAllocator = pAllocator;
    parser.mpErrorListener = pErrorListener;
    parser.Advance();
    bool result = parser.ParsePropertyValue(propID, pList);
    DestroyCSSParser(&parser);
    return result;
}

// @ 0x008f8d50
bool CSSParser::ParseProperty(PropertyList* pList)
{
    int propID;
    SkipSpace();
    if (!MatchSymbolProp(gPropertyTable, &propID)) {
        if (mToken == TokenIdent) {
            ErrorCode(0x23b0021);
            return false;
        }
        SkipDeclaration();
        ErrorCode(0x23b0021);
        return false;
    }
    SkipSpace();
    if (mToken == TokenColon) {
        mTokenValue.swap(mReader.mMatchText);
        Advance();
        return ParsePropertyValue(propID, pList);
    }
    SkipDeclaration();
    return true;
}

struct ImportURLVector : public eastl::fixed_vector<const wchar_t*, 8, 1> {
    void DoInsertValue(const wchar_t** pos, const wchar_t* const& val);       // 0x00899480
    __forceinline bool TryFastPushBack(const wchar_t* val)
    {
        if (mpEnd < mpCapacity) {
            const wchar_t** p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = val;
            return true;
        }
        return false;
    }
};

// @ 0x008f9220
bool CSSParser::Parse(Stylesheet* pSheet)
{
    if (mToken == 0)
        Advance();
    SkipSpace();
    while (int tok = mToken) {
        if (tok == 1)
            return false;
        if (tok == TokenAt) {
            mTokenValue.swap(mReader.mMatchText);
            Advance();
            if (mToken != TokenIdent || wcscmp(L"import", mReader.mMatchText.mpBegin) != 0) {
                ErrorCode(0x23b0024);
                if ((gTokFlag & 1) == 0) gTokFlag = gTokFlag | 1;
                CSSTokenReader* r = &mReader;
                r->SkipToSemicolonOrBrace(gTokStart[0]);
                wchar_t* p = r->mpScanPos;
                _ReadWriteBarrier();
                if (p < r->mpScanEnd) {
                    wchar_t c = L';';
                    _ReadWriteBarrier();
                    if (c == *p) r->mpScanPos = p + 1;
                }
                while (mToken == TokenWS) {
                    mTokenValue.Empty();
                    Advance();
                }
            } else {
                Advance();
                while (mToken == TokenWS) {
                    mTokenValue.Empty();
                    Advance();
                }
                if (!MatchURL()) {
                    if (mToken != TokenString) {
                        ErrorCode(0x23b000b);
                        return false;
                    }
                    mTokenValue.swap(mReader.mMatchText);
                    Advance();
                }
                const wchar_t* vReg = TokenValue();
                const wchar_t* v = vReg;
                while (mToken == TokenWS) {
                    mTokenValue.Empty();
                    Advance();
                }
                bool needInsert = false;
                const wchar_t** insertPos = 0;
                if (mToken == TokenSemicolon) {
                    mTokenValue.swap(mReader.mMatchText);
                    Advance();
                    SkipSpace();
                    ImportURLVector& urls = static_cast<ImportURLVector&>(pSheet->mImportURLs);
                    insertPos = urls.mpEnd;
                    if (insertPos < urls.mpCapacity) {
                        urls.mpEnd = insertPos + 1;
                        if (insertPos) *insertPos = vReg;
                    } else {
                        needInsert = true;
                    }
                } else {
                    ErrorCode(0x23b000b);
                    if ((gTokFlag & 1) == 0) gTokFlag = gTokFlag | 1;
                    CSSTokenReader* r = &mReader;
                    r->SkipToSemicolonOrBrace(gTokStart[0]);
                    wchar_t* p = r->mpScanPos;
                    _ReadWriteBarrier();
                    if (p < r->mpScanEnd) {
                        wchar_t c = L';';
                        _ReadWriteBarrier();
                        if (c == *p) r->mpScanPos = p + 1;
                    }
                    SkipSpace();
                }
                if (needInsert)
                    static_cast<ImportURLVector&>(pSheet->mImportURLs).DoInsertValue(insertPos, v);
            }
        } else {
            void* pSel = ParseSelectorList(pSheet);
            if (pSel == 0) {
                ErrorCode(0x23b000a);
                CSSTokenReader* r = &mReader;
                r->SkipUntilWide<0>(L"}");
                wchar_t* p = r->mpScanPos;
                _ReadWriteBarrier();
                if (p < r->mpScanEnd) {
                    wchar_t c = L'}';
                    _ReadWriteBarrier();
                    if (c == *p) r->mpScanPos = p + 1;
                }
                while (mToken == TokenWS) {
                    mTokenValue.Empty();
                    Advance();
                }
                Advance();
            } else if (!ParsePropertyCollection(pSel)) {
                CSSTokenReader* r = &mReader;
                r->SkipUntilWide<0>(L"}");
                wchar_t* p = r->mpScanPos;
                _ReadWriteBarrier();
                if (p < r->mpScanEnd) {
                    wchar_t c = L'}';
                    _ReadWriteBarrier();
                    if (c == *p) r->mpScanPos = p + 1;
                }
                while (mToken == TokenWS) {
                    mTokenValue.Empty();
                    Advance();
                }
                Advance();
            } else {
                while (mToken == TokenWS) {
                    mTokenValue.Empty();
                    Advance();
                }
            }
        }
    }
    ClearStylesheet(pSheet);
    return true;
}

}  // namespace Style
}  // namespace XHTML
}  // namespace EA
