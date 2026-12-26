// src/game/UTFSpore_Win32/CSSParser.cpp -- EA::XHTML::Style::CSSParser, StyleState setters, and property helpers.
// Object file: UTFSpore_Win32/CSSParser.obj.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/hash_map.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/Text/FontStyle.h"
#include "EA/Text/TextStyle.h"
#include "EA/XHTML/Style/Stylesheet.h"
#include "EA/XHTML/Layout/Page.h"
#include "EA/Text/Typesetter.h"
extern wchar_t gEmptyString16[];
namespace EA { namespace XHTML { namespace Style { unsigned int MakeColor(unsigned char, unsigned char, unsigned char, unsigned char); }}}
void __fastcall Fn8e2ed0(void *);
namespace EA {
namespace Allocator {
struct LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
}; } }
// Views one of the parser regions' local types as the class that defines the member they call.
template <class To, class From> __forceinline To* SameLayout(From* p) { return reinterpret_cast<To*>(p); }
template <class T> __forceinline int AsInt(T* p) { return reinterpret_cast<int>(p); }
__forceinline void* AsPointer(int v) { return reinterpret_cast<void*>(v); }
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
unsigned int AppendWide(void*, unsigned short const*, unsigned int);  // 0x0092cb90

extern "C" {
size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
int    __cdecl wcscmp(const wchar_t*, const wchar_t*);
__declspec(dllimport) int    __cdecl iswctype(unsigned int ch, unsigned int kind);
__declspec(dllimport) int    __cdecl tolower(int);
__declspec(dllimport) double __cdecl wcstod(const wchar_t* s, wchar_t** end);

void StyleState_SetBackgroundImage();                                         // 0x008f2810
void FUN_008f2720();                                                           // 0x008f2720
void FUN_008f2810();                                                           // 0x008f2810
void FUN_008f2830();                                                           // 0x008f2830
void FUN_008f28f0();                                                           // 0x008f28f0
void FUN_008f2900();                                                           // 0x008f2900
void FUN_008f2cb0();                                                           // 0x008f2cb0
void FUN_008f2cc0();                                                           // 0x008f2cc0
void FUN_008f2cd0();                                                           // 0x008f2cd0
void FUN_008f2700();                                                           // 0x008f2700
void FUN_008f27e0();                                                           // 0x008f27e0
void FUN_008f2840();                                                           // 0x008f2840
void FUN_008f2860();                                                           // 0x008f2860
void FUN_008f2880();                                                           // 0x008f2880
void FUN_008f28a0();                                                           // 0x008f28a0
void FUN_008fb8a0();                                                           // 0x008fb8a0
void FUN_008f2940();                                                           // 0x008f2940
void FUN_008f2970();                                                           // 0x008f2970
void FUN_008f2990();                                                           // 0x008f2990
extern char    gAttrDashVtable[];                                             // 0x01439a48
extern char    gPropFunc0Vtable[];                                            // 0x01439a54
extern char    gPropFuncURLVtable[];                                          // 0x01439a60
extern char    gFontFamilyVtable[];                                           // 0x01439a6c
extern "C" wchar_t g_1667bae;                                                  // 0x01667bae
extern char    gTokStart[];                                                   // 0x01667b04
int gTokFlag = 0;                                                      // 0x01667b08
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

    void* AllocateBytes(unsigned int size)
    {
        if (static_cast<int>(mpCurrentBlockEnd - mpCurrentObjectBegin) - static_cast<int>(size) < 0) {
            if (!((EA::Allocator::LinearAllocator*)this)->AllocateNewBlock(size))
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
};

struct IErrorListener {
    virtual void Slot0();
    virtual void OnError(void* code, const wchar_t* sourceURI, int line,
                         unsigned int col, const wchar_t* lineText);
};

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
    void SetListStyleType(unsigned type);                                     // 0x008f2cb0
    void SetHeight(Length len);                                               // 0x008f2c10
    void SetCounterIncrement(const wchar_t* pName, int nIncrement);           // 0x008fca70
    void SetCounterReset(const wchar_t* pName, int nValue);                   // 0x008fca90 (no source in src/game; the name is inferred from its use)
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

// The address a property stores for a StyleState setter (the first word of the member pointer).
template <class T> __forceinline int SetterAddr(void (StyleState::*pSetter)(T))
{
    union { void (StyleState::*mpSetter)(T); int mAddress; } u;
    u.mpSetter = pSetter;
    return u.mAddress;
}
template <class A, class B> __forceinline int SetterAddr(void (StyleState::*pSetter)(A, B))
{
    union { void (StyleState::*mpSetter)(A, B); int mAddress; } u;
    u.mpSetter = pSetter;
    return u.mAddress;
}

class Property {
 public:
    void* mpVtable;             // +0x00
    Property* mpNext;           // +0x04
    union {
        void (StyleState::*mpFnFontFamilies)(const wchar_t**, int);
        void (StyleState::*mpFnFloatMember)(float);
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
    PropFunc_Float(void (StyleState::*fn)(float), float value)
    {
        mpNext = 0;
        mpVtable = gPropVtable;
        mpFnFloatMember = fn;
        mValue = value;
    }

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
        mpNext = 0;
        mpVtable = gFontFamilyVtable;
        mpFnFontFamilies = fn;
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

__declspec(noinline) Property* CreatePropertyFunc_0(cStackAllocator* pool, void* setter, int adj,
                               int vbase, int vdisp);                         // 0x008f2550
extern "C" __declspec(noinline) Property* CreatePropertyFunc_URL(cStackAllocator* pool, void* setter, int adj,
                                 int vbase, int vdisp, int arg) throw(...);              // 0x008f25f0
Property* CreateURLPropertyFunc(cStackAllocator* pool, PropCtx ctx, void* url); // 0x008f25f0
__declspec(noinline) Property* CreatePropertyFunc_float(cStackAllocator* a, void (StyleState::*fn)(float), float value);        // 0x008f3020        // 0x008f3020
__declspec(noinline) Property* CreatePropertyFunc_Length(cStackAllocator* a, void* setter, int adj,
                                    int vbase, int vdisp, Length value);      // 0x008f3090
__declspec(noinline) Property* CreatePropertyFunc_ushort_ushort(cStackAllocator* a, void* setter, int adj,
                                           int vbase, int vdisp,
                                           unsigned short v, unsigned short u); // 0x008f3100
__declspec(noinline) Property* CreatePropertyFunc_Length_EdgeIndex(cStackAllocator* a, void* setter, int adj,
                                              int vbase, int vdisp,
                                              Length value, int edge);        // 0x008f3170
__declspec(noinline) Property* CreatePropertyFunc_uint(cStackAllocator* a, void* setter, int adj,
                                  int vbase, int vdisp, unsigned int value);  // 0x008f33a0
__declspec(noinline) Property* CreatePropertyFunc_uint_EdgeIndex(cStackAllocator* a, void* setter, int adj,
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
    template <class Pred>
    bool    SkipToSemicolonOrBrace(const Pred& pred);                         // 0x008f35d0
    bool    SkipUntilWide(const wchar_t* pred);                               // 0x008f3640
    template <int> bool SkipUntilWide(const wchar_t* pred);                 // 0x008f3640
    void    SkipLine();                                                       // 0x008f36c0

    bool More() const { return mpScanPos < mpScanEnd; }
    bool Advance()   // past one character, counting lines; "\r\n" is one line end
    {
        if (More() && *mpScanPos == L'\r') {
            ++mpScanPos;
            if (More() && *mpScanPos == L'\n')
                ++mpScanPos;
            ++mCurrentLine;
            mpLineBegin = mpScanPos;
        } else if (More() && *mpScanPos == L'\n') {
            ++mpScanPos;
            ++mCurrentLine;
            mpLineBegin = mpScanPos;
        } else if (More()) {
            ++mpScanPos;
        } else {
            return false;
        }
        return true;
    }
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
    template <class T> char MatchString(T c);                                 // 0x008f3d20
};

class CSSParser {
 public:
    void*    InitRange(cStackAllocator* pAlloc, wchar_t* begin, wchar_t* end); // 0x008f3900
    void*    InitCount(cStackAllocator* pAlloc, wchar_t* begin, int count);   // 0x008f3970
    __declspec(noinline) void     Error(void* code);                                               // 0x008f2f10
    void     ErrorCode(unsigned int code);                                    // 0x008f2f10
    __declspec(noinline) wchar_t* TokenValue();                                                    // 0x008f2f80
    __declspec(noinline) bool     SetEdgePropertiesLength(Property** list, Length* values, int mode,
                                     void* setter, int adj, int vbase, int vdisp); // 0x008f31f0
    __declspec(noinline) bool     SetEdgePropertiesUint(Property** list, unsigned int* values, int mode,
                                   void* setter, int adj, int vbase, int vdisp); // 0x008f32d0
    __declspec(noinline) bool Advance();                                      // 0x008f3d90
    __declspec(noinline) char SkipSpace();                                    // 0x008f4290
    __declspec(noinline) void SkipDeclaration();                              // 0x008f42d0
    __declspec(noinline) void     SkipBlock();                                                     // 0x008f4320
    __declspec(noinline) char     MatchToken(int tok);                                             // 0x008f4360
    __declspec(noinline) char     MatchIdent(const wchar_t* str);                                  // 0x008f43a0
    __declspec(noinline) bool     MatchURL();                                                      // 0x008f43f0
    bool     ParseFontFamily(PropertyList* pList);                            // 0x008f4600
    __forceinline bool ParseFontVariant(PropertyList* pList);                           // 0x008f47e0
    __declspec(noinline) bool     ParseBackgroundImage(PropertyList* pList);                       // 0x008f4890
    __forceinline bool ParseBackgroundAttachment(PropertyList* pList);                  // 0x008f4930
    __forceinline bool ParseListStyleImage(PropertyList* pList);                        // 0x008f49e0
    __forceinline bool ParseListStylePosition(PropertyList* pList);                     // 0x008f4aa0
    __forceinline bool ParseCounterReset(PropertyList* pList);                          // 0x008f4b80
    __forceinline bool ParseCounterIncrement(PropertyList* pList);                      // 0x008f4da0
    __forceinline bool ParseDirection(PropertyList* pList);                             // 0x008f4fc0
    __forceinline bool ParseTextOverflow(PropertyList* pList);                          // 0x008f5080
    void     MatchSymbolUnits(const void* pTable, Units* pOut);               // 0x008f5140
    bool     MatchSymbolPseudo(const void* pTable, int* pValue);              // 0x008f5200
    __declspec(noinline) bool     MatchSymbolBackgroundRepeat(const SymbolEntry* pTable, float* pValue); // 0x008f53e0
    bool     MatchSymbolProp(const void* pDef, int* pOut);                    // 0x008f5500
    __declspec(noinline) bool     MatchLength(Length* p);                                          // 0x008f5560
    __declspec(noinline) bool     ParseSimpleSelector(SelectorList* pList);                        // 0x008f5960
    __forceinline void* ParseSelectorList(Stylesheet* pSheet);                           // 0x008f61f0
    bool     ParseBoxHeight(PropertyList* pList);                             // 0x008f7f20
    bool     ParsePropertyValue(int propID, PropertyList* pList);             // 0x008f85e0
    static bool ParsePropertyByID(int propID, wchar_t* pSource, cStackAllocator* pAllocator,
                                  PropertyList* pList, Units units,
                                  IErrorListener* pErrorListener);            // 0x008f8cb0
    bool     ParseProperty(PropertyList* pList);                              // 0x008f8d50
    __forceinline bool ParsePropertyCollection(void* pRule);                            // 0x008f8e00
    bool     Parse(Stylesheet* pSheet);                                       // 0x008f9220

    // Property value parser declarations (defined in other regions / units)
    bool ParseFontStyle(PropertyList* pList);                                 // 0x008f6340
    bool ParseFontStretch(PropertyList* pList);                               // 0x008f63b0
    bool ParseFontWeight(PropertyList* pList);                                // 0x008f6420
    bool ParseFontSize(PropertyList* pList);                                  // 0x008f64f0
    __forceinline bool ParseFontEffect(PropertyList* pList);                                // 0x008f6620
    bool ParseFont(PropertyList* pList);                                      // 0x008f66a0
    __forceinline bool ParseColor(PropertyList* pList);                                     // 0x008f69a0
    __forceinline bool ParseBackgroundColor(PropertyList* pList);                           // 0x008f6a00
    bool ParseBackgroundRepeat(PropertyList* pList);                          // 0x008f6a60
    __forceinline bool ParseBackgroundPosition(PropertyList* pList);                        // 0x008f6ad0
    __forceinline bool ParseBackground(PropertyList* pList);                                // 0x008f6da0
    __forceinline bool ParseWordSpacing(PropertyList* pList);                               // 0x008f6eb0
    __forceinline bool ParseLetterSpacing(PropertyList* pList);                             // 0x008f6f50
    __forceinline bool ParseTextDecoration(PropertyList* pList);                            // 0x008f6ff0
    __forceinline bool ParseVerticalAlign(PropertyList* pList);                             // 0x008f7130
    bool ParseTextTransform(PropertyList* pList);                             // 0x008f7200
    bool ParseTextAlign(PropertyList* pList);                                 // 0x008f7270
    __forceinline bool ParseTextIndent(PropertyList* pList);                                // 0x008f72e0
    __forceinline bool ParseLineHeight(PropertyList* pList);                                // 0x008f7380
    __forceinline bool ParseMarginEdge(PropertyList* pList, int iEdge);                     // 0x008f7430
    bool ParseMargin(PropertyList* pList);                                    // 0x008f7500
    __forceinline bool ParsePaddingEdge(PropertyList* pList, int iEdge);                    // 0x008f7610
    bool ParsePadding(PropertyList* pList);                                   // 0x008f7690
    __forceinline bool ParseBorderWidthEdge(PropertyList* pList, int iEdge);                // 0x008f7740
    bool ParseBorderWidth(PropertyList* pList);                               // 0x008f7820
    __forceinline bool ParseBorderColorEdge(PropertyList* pList, int iEdge);                // 0x008f7a00
    bool ParseBorderColor(PropertyList* pList);                               // 0x008f7a70
    __forceinline bool ParseBorderStyleEdge(PropertyList* pList, int iEdge);                // 0x008f7b00
    bool ParseBorderStyleAll(PropertyList* pList);                            // 0x008f7b70
    __forceinline bool ParseBorderEdge(PropertyList* pList, int iEdge);                     // 0x008f7c30
    __forceinline bool ParseBorderStyle(PropertyList* pList);                               // 0x008f7e50
    bool ParseBoxWidth(PropertyList* pList);                                  // 0x008f7ff0
    bool ParseFloat(PropertyList* pList);                                     // 0x008f8060
    bool ParseClear(PropertyList* pList);                                     // 0x008f80d0
    bool ParseDisplay(PropertyList* pList);                                   // 0x008f8140
    __forceinline bool ParseListStyle(PropertyList* pList);                                 // 0x008f81b0
    __forceinline bool ParsePosition(PropertyList* pList);                                  // 0x008f82d0
    __forceinline bool ParseBoxEdge(PropertyList* pList, int iEdge);                        // 0x008f8340
    __forceinline bool ParseBorderSpacing(PropertyList* pList);                             // 0x008f8400
    __forceinline bool ParseFontSmooth(PropertyList* pList);                                // 0x008f8510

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

int PeekToken(CSSParser* self, int unused);                                   // 0x008f3c40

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

}  // namespace Style
}  // namespace XHTML
}  // namespace EA

// ---- items of slice s008f2510 begin
// Target stays incomplete: the compiler then uses the general pointer-to-member representation
// (function, this adjustment, vbptr offset, vtable displacement index).
struct Target_s008f2510;
struct MemberInvoker_s008f2510 {
    int mUnk0;
    int mUnk1;
    void (Target_s008f2510::*mpFunc)();
    void Invoke(Target_s008f2510* pObject);
};
// ---- items of slice s008f2510 end

// @ 0x008f2510
void MemberInvoker_s008f2510::Invoke(Target_s008f2510* pObject)
{
    (pObject->*mpFunc)();
}

namespace EA {
namespace XHTML {
namespace Style {

// @ 0x008f2550
Property* CreatePropertyFunc_0(cStackAllocator* pool, void* setter, int adj, int vbase, int vdisp)
{
    if ((pool->mpCurrentBlockEnd - pool->mpCurrentObjectBegin) - 0x18 >= 0 || ((EA::Allocator::LinearAllocator*)pool)->AllocateNewBlock(0x18)) {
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
extern "C" Property* CreatePropertyFunc_URL(cStackAllocator* pool, void* setter, int adj, int vbase, int vdisp, int arg) throw(...)
{
    if ((pool->mpCurrentBlockEnd - pool->mpCurrentObjectBegin) - 0x20 >= 0 || ((EA::Allocator::LinearAllocator*)pool)->AllocateNewBlock(0x20)) {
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
            AppendWide(dst, (unsigned short const*)names[i], 0x20);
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
Property* CreatePropertyFunc_float(cStackAllocator* a, void (StyleState::*fn)(float), float value)
{
    return new (a) PropFunc_Float(fn, value);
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

inline bool IsSemicolonOrBrace(int ch) { return ch == L';' || ch == L'}'; }

// Moves to the next ';' or '}'; false when the text ends first.
template <class Pred>
__declspec(noinline) bool CSSTokenReader::SkipToSemicolonOrBrace(const Pred&)
{
    do {
        if (IsSemicolonOrBrace(*mpScanPos))
            return true;
    } while (Advance());
    return false;
}

// @ 0x008f35d0 ??$SkipToSemicolonOrBrace@D@CSSTokenReader@Style@XHTML@EA@@QAE_NABD@Z
template bool CSSTokenReader::SkipToSemicolonOrBrace<char>(const char&);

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
    wchar_t* end = mpScanEnd;
    for (;;) {
        _ReadWriteBarrier();
        wchar_t* p = mpScanPos;
        if (p >= end)
            return;
        if (*p == L'\r') {
            _ReadWriteBarrier();
            ++mpScanPos;
            _ReadWriteBarrier();
            if (mpScanPos < end && *mpScanPos == L'\n')
                ++mpScanPos;
            break;
        }
        if (*p == L'\n') {
            _ReadWriteBarrier();
            ++mpScanPos;
            break;
        }
        mpScanPos = p + 1;
    }
    ++mCurrentLine;
    mpLineBegin = mpScanPos;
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
        } else if (mpScanPos < mpScanEnd) {
            const unsigned character = *mpScanPos;
            if (!iswctype(character, 8))
                return any;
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
    wchar_t* g = gEmptyString16;
    mMatchText.mpBegin = g;
    mMatchText.mpEnd = g;
    mMatchText.mpCapacity = &g_1667bae;
    mResult = 0;
    return this;
}

inline void CSSInitEmptyString(cWideString& str)
{
    str.mpBegin = gEmptyString16;
    str.mpEnd = str.mpBegin;
    str.mpCapacity = str.mpBegin + 1;
}

inline void CSSInitReader(CSSTokenReader& reader, wchar_t* begin, wchar_t* end)
{
    reader.mpScanPos = begin;
    reader.mpScanEnd = end;
    reader.mpLineBegin = begin;
    reader.mCurrentLine = 1;
    CSSInitEmptyString(reader.mMatchText);
    reader.mResult = 0;
}

// @ 0x008f3900
void* CSSParser::InitRange(cStackAllocator* pAlloc, wchar_t* begin, wchar_t* end)
{
    mpSourceURI = 0;
    CSSInitReader(mReader, begin, end);
    mToken = 0;
    mTokenLine = 0;
    mTokenLineStart = 0;
    mTokenPos = 0;
    CSSInitEmptyString(mTokenValue);
    mpErrorListener = 0;
    mAllocator = pAlloc;
    CSSInitEmptyString(mConvertedText);
    mDefaultUnits = Unit_Number;
    return this;
}

// @ 0x008f3970
void* CSSParser::InitCount(cStackAllocator* pAlloc, wchar_t* begin, int count)
{
    mpSourceURI = 0;
    CSSInitReader(mReader, begin, begin + count);
    mToken = 0;
    mTokenLine = 0;
    mTokenLineStart = 0;
    mTokenPos = 0;
    CSSInitEmptyString(mTokenValue);
    mpErrorListener = 0;
    mAllocator = pAlloc;
    CSSInitEmptyString(mConvertedText);
    mDefaultUnits = Unit_Number;
    return this;
}

// @ 0x008f39e0
char CSSTokenReader::MatchCharPush(int c)
{
    if (mpScanPos < mpScanEnd) {
        wchar_t ch = *mpScanPos;
        if (c == static_cast<int>(ch)) {
            ((wstring*)&mMatchText)->push_back(ch);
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
            ((wstring*)&mMatchText)->push_back(ch);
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
        ((wstring*)&mMatchText)->push_back(ch);
        mpScanPos = mpScanPos + 1;
    }
}

// @ 0x008f3a80
char CSSTokenReader::MatchEscape()
{
    return 0;
}

struct IdentStart_008f3c40 {
    IdentStart_008f3c40() {}
    bool operator()(unsigned int c) const { return (c - 'a' <= 25) || (c - 'A' <= 25) || (c == '_') || (c - 0xa1 <= 0x5e); }
};
struct IdentBody_008f3c40 {
    IdentBody_008f3c40() {}
    bool operator()(unsigned int c) const { return (c - 'a' <= 25) || (c - 'A' <= 25) || (c == '_') || (c - '0' <= 9) || (c - 0xa1 <= 0x5e) || (c == '-'); }
};
template <class Pred>
static __forceinline bool MatchPush_008f3c40(CSSTokenReader* reader, const Pred& pred)
{
    if (reader->mpScanPos < reader->mpScanEnd && pred(*reader->mpScanPos)) {
        ((wstring*)&reader->mMatchText)->push_back(*reader->mpScanPos);
        ++reader->mpScanPos;
        return true;
    }
    return false;
}
// @ 0x008f3c40
char CSSTokenReader::MatchIdent()
{
    static Once nonAscii;
    static IdentStart_008f3c40 start;
    static IdentBody_008f3c40 body;
    mMatchText.Empty();
    if (!MatchPush_008f3c40(this, start) && !MatchEscape())
        return false;
    while (MatchPush_008f3c40(this, body) || MatchEscape())
        ;
    return true;
}

// @ 0x008f3d20
template <class T>
char CSSTokenReader::MatchString(T c)
{
    mMatchText.Empty();
    const wchar_t term = static_cast<wchar_t>(c);
    for (;;) {
        if (mpScanPos < mpScanEnd && term == *mpScanPos) {
            ++mpScanPos;
            return 1;
        }
        if (MatchEscape()) continue;
        _ReadWriteBarrier();
        if (mpScanPos >= mpScanEnd) return 0;
        ((wstring*)&mMatchText)->push_back(*mpScanPos);
        ++mpScanPos;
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
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'@':
            mToken = TokenAt;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'!':
            mToken = 8;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L':':
            mToken = TokenColon;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L';':
            mToken = TokenSemicolon;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'(':
            mToken = TokenOpenParen;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L')':
            mToken = 0xc;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'{':
            mToken = 0xd;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'}':
            mToken = 0xe;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'[':
            mToken = TokenOpenBracket;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L']':
            mToken = TokenCloseBracket;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'.':
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            if (mReader.MatchDigitPushPred(digitPred)) {
                mReader.MatchDigitsPushPred(digitPred);
                mToken = TokenNumber;
                return true;
            }
            mToken = TokenDot;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L',':
            mToken = TokenComma;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'+':
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            if (mReader.MatchDigitPushPred(digitPred)) {
                mReader.MatchDigitsPushPred(digitPred);
                if (mReader.MatchCharPush(L'.'))
                    mReader.MatchDigitsPushPred(digitPred);
                mToken = TokenNumber;
                return true;
            }
            mToken = 0x14;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'*':
            mToken = TokenStar;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'/':
            mToken = 0x17;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'%':
            mToken = TokenPercent;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'>':
            mToken = 0x15;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'=':
            mToken = TokenEquals;
            ((wstring*)&mReader.mMatchText)->push_back(ch);
            return true;
        case L'~':
            if (mReader.MatchCharPush(L'=')) {
                mToken = TokenIncludes;
                ((wstring*)&mReader.mMatchText)->push_back(ch);
                return true;
            }
            break;
        case L'|':
            if (mReader.MatchCharPush(L'=')) {
                mToken = TokenDashMatch;
                ((wstring*)&mReader.mMatchText)->push_back(ch);
                return true;
            }
            break;
        }

        ErrorCode(0x23b0000);
        ((wstring*)&mReader.mMatchText)->push_back(ch);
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
                            ((wstring*)&r->mMatchText)->push_back(*r->mpScanPos);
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
                        ((wstring*)&r->mMatchText)->push_back(*r->mpScanPos);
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
                    ((wstring*)&mReader.mMatchText)->push_back(static_cast<wchar_t>(c));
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
    parser.mTokenValue.mpBegin = gEmptyString16;
    parser.mTokenValue.mpEnd = gEmptyString16;
    parser.mTokenValue.mpCapacity = &g_1667bae;
    parser.mConvertedText.mpBegin = gEmptyString16;
    parser.mConvertedText.mpEnd = gEmptyString16;
    parser.mConvertedText.mpCapacity = &g_1667bae;
    parser.mDefaultUnits = units;
    parser.mToken = 0;
    parser.mTokenLine = 0;
    parser.mTokenLineStart = 0;
    parser.mTokenPos = 0;
    parser.mAllocator = pAllocator;
    parser.mpErrorListener = pErrorListener;
    parser.Advance();
    bool result = parser.ParsePropertyValue(propID, pList);
    Fn8e2ed0(&parser);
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

// Replica of the s008f55f0 slice's local types, so its functions compile with the same
// type shapes (the game's main tree uses richer stand-ins).
struct StackAllocator5 {
    __forceinline bool AllocateNewBlock(unsigned int nSize) { return SameLayout<EA::Allocator::LinearAllocator>(this)->AllocateNewBlock(nSize); }  // 0x00928ba0
    unsigned int mnDefaultBlockSize;
    void* mpCurrentBlock;
    char* mpCurrentBlockEnd;
    char* mpCurrentObjectBegin;
    char* mpCurrentObjectEnd;
};
inline void* operator new(unsigned int nSize, StackAllocator5* a) {
    nSize = (nSize + 7) & ~7u;
    if ((int)(a->mpCurrentBlockEnd - a->mpCurrentObjectBegin - (int)nSize) < 0) {
        if (!a->AllocateNewBlock(nSize))
            return 0;
    }
    char* p = a->mpCurrentObjectBegin;
    a->mpCurrentObjectBegin = p + nSize;
    a->mpCurrentObjectEnd = a->mpCurrentObjectBegin;
    return p;
}

namespace s008f55f0 {

extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);

extern const char gPseudoClassTable[];  // 0x0154d328
extern const char gFontWeightTable[];
extern const char gFontSizeTable[];
extern const float kf255;               // 0x013f2100
extern const float kPercentScale;       // 0x0142ef14

struct String5 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void* mpAllocName;
    __forceinline void push_back(wchar_t c) { SameLayout<wstring>(this)->push_back(c); }  // 0x004f6510
    void Empty() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    void swap(String5& x) {
        EA::XHTML::Style::SwapPtr(mpBegin, x.mpBegin);
        EA::XHTML::Style::SwapPtr(mpEnd, x.mpEnd);
        EA::XHTML::Style::SwapPtr(mpCapacity, x.mpCapacity);
    }
};

struct Reader5 {
    wchar_t* mScanPos;
    wchar_t* mScanEnd;
    int mLineBegin;
    int mCurrentLine;
    String5 mMatchText;
    int mResult;
    bool MatchEscape();
};

struct Selector5 {
    Selector5() : mpNext(0) {}
    virtual void Matches() {}
    virtual void Slot04() {}
    virtual int GetLength() { return 0; }
    Selector5* mpNext;
};
struct TypeSelector5 : Selector5 { TypeSelector5(const wchar_t* n) : mName(n) {} virtual void Matches() {} const wchar_t* mName; };
struct IdSelector5 : Selector5 { IdSelector5(const wchar_t* n) : mName(n) {} virtual void Matches() {} const wchar_t* mName; };
struct PseudoSelector5 : Selector5 { PseudoSelector5(int k) : mKind(k) {} virtual void Matches() {} int mKind; };
struct AttrExistsSelector5 : Selector5 { AttrExistsSelector5(const wchar_t* n) : mName(n) {} virtual void Matches() {} const wchar_t* mName; };
struct ClassSelector5 : Selector5 { ClassSelector5(const wchar_t* n) : mName(n) {} virtual void Matches() {} const wchar_t* mName; };
struct AttrEqualsSelector5 : Selector5 { AttrEqualsSelector5(const wchar_t* n, const wchar_t* v) : mName(n), mValue(v) {} virtual void Matches() {} const wchar_t* mName; const wchar_t* mValue; };
struct AttrIncludesSelector5 : Selector5 { AttrIncludesSelector5(const wchar_t* n, const wchar_t* v) : mName(n), mValue(v) {} virtual void Matches() {} const wchar_t* mName; const wchar_t* mValue; };
struct AttrDashSelector5 : Selector5 { AttrDashSelector5(const wchar_t* n, const wchar_t* v) : mName(n), mValue(v) {} virtual void Matches() {} const wchar_t* mName; const wchar_t* mValue; };
struct ChildSelector5 : Selector5 { ChildSelector5(Selector5* c) : mChild(c) {} virtual void Matches() {} Selector5* mChild; };
struct DescendantSelector5 : Selector5 { DescendantSelector5(Selector5* c) : mChild(c) {} virtual void Matches() {} Selector5* mChild; };

struct SelectorList5 {
    SelectorList5() : mpFirst(0), mpLast(0) {}
    void Clear() { mpFirst = mpLast = 0; }
    Selector5* mpFirst;
    Selector5* mpLast;
    void AppendInline(Selector5* p) {
        if (mpLast)
            mpLast->mpNext = p;
        else
            mpFirst = p;
        mpLast = p;
    }
    void swap(SelectorList5& o) {
        SwapSelector(mpFirst, o.mpFirst);
        SwapSelector(mpLast, o.mpLast);
    }
    static __forceinline void SwapSelector(Selector5*& a, Selector5*& b) { Selector5* t = a; a = b; b = t; }
};

struct Property5 { virtual void Apply(void*) {} Property5* mpNext; };
struct PropertyList5 { void Add(Property5* p) { p->mpNext = mpFirst; mpFirst = p; } Property5* mpFirst; };
struct Setter5 { Setter5(uint32_t fn) { mWords[0]=fn; mWords[1]=0; mWords[2]=0; mWords[3]=0; } uint32_t mWords[4]; };
struct Length5 { float mValue; int mUnits; };

struct SelectorGroup5 { void* mpField0; void* mpField4; };
struct RuleNode5 {
    RuleNode5(Selector5* s, SelectorGroup5* g) : mpNext(0), mpSelector(s), mpGroup(g), mLength(0) {
        for (Selector5* p = s; p != 0; p = p->mpNext)
            mLength += p->GetLength();
    }
    void* mpNext; Selector5* mpSelector; SelectorGroup5* mpGroup; int mLength;
};
} namespace EA { namespace XHTML { namespace Style { struct Stylesheet5 { void AppendNode(void* pNode); }; }}} namespace s008f55f0 { using ::EA::XHTML::Style::Stylesheet5;

__forceinline Property5* CreatePropertyFunc_f5(StackAllocator5* a0, Setter5 a1, float a2)
{
    typedef Property5* ByValue(StackAllocator5*, Setter5, float);
    return SameLayout<ByValue>(&EA::XHTML::Style::CreatePropertyFunc_float)(a0, a1, a2);
}
template <class T> __forceinline Property5* CreatePropertyFunc_f5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T), float v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T), float);
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_float)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
template <class T, class U> __forceinline Property5* CreatePropertyFunc_f5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T, U), float v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T, U), float);
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_float)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
__forceinline Property5* CreatePropertyFunc_u5(StackAllocator5* a0, Setter5 a1, unsigned a2)
{
    typedef Property5* ByValue(StackAllocator5*, Setter5, unsigned);
    return SameLayout<ByValue>(&EA::XHTML::Style::CreatePropertyFunc_uint)(a0, a1, a2);
}
template <class T> __forceinline Property5* CreatePropertyFunc_u5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T), unsigned v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T), unsigned);
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_uint)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
template <class T, class U> __forceinline Property5* CreatePropertyFunc_u5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T, U), unsigned v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T, U), unsigned);
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_uint)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
__forceinline Property5* CreatePropertyFunc_L5(StackAllocator5* a0, Setter5 a1, Length5 a2)
{
    typedef Property5* ByValue(StackAllocator5*, Setter5, Length5);
    return SameLayout<ByValue>(&EA::XHTML::Style::CreatePropertyFunc_Length)(a0, a1, a2);
}
template <class T> __forceinline Property5* CreatePropertyFunc_L5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T), Length5 v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T), Length5);
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_Length)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
template <class T, class U> __forceinline Property5* CreatePropertyFunc_L5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T, U), Length5 v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T, U), Length5);
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_Length)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
__forceinline Property5* CreatePropertyFunc_v5(StackAllocator5* a0, Setter5 a1)
{
    typedef Property5* ByValue(StackAllocator5*, Setter5);
    return SameLayout<ByValue>(&EA::XHTML::Style::CreatePropertyFunc_0)(a0, a1);
}
template <class T> __forceinline Property5* CreatePropertyFunc_v5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T))
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T));
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_0)(SameLayout<EA::Allocator::cStackAllocator>(a), setter));
}
template <class T, class U> __forceinline Property5* CreatePropertyFunc_v5(StackAllocator5* a, void (EA::XHTML::Style::StyleState::*setter)(T, U))
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T, U));
    return SameLayout<Property5>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_0)(SameLayout<EA::Allocator::cStackAllocator>(a), setter));
}

// Clamp one rgb() channel into 0..255 before the byte conversion.
static __forceinline float ClampChannel5(float v) {
    if (v < 0.0f)
        return 0.0f;
    if (v > kf255)
        return kf255;
    return v;
}

class Parser55 {
public:
    bool MatchColor(unsigned* pColor);
    bool ParseSelector(SelectorList5* pList);
    __declspec(noinline) void* ParseSelectorList(Stylesheet5* pSheet);
    __declspec(noinline) bool ParseFontWeight(PropertyList5* pList);
    __declspec(noinline) bool ParseFontSize(PropertyList5* pList);

    __forceinline void Advance() { SameLayout<EA::XHTML::Style::CSSParser>(this)->Advance(); }
    __forceinline wchar_t* TokenValue() { return SameLayout<EA::XHTML::Style::CSSParser>(this)->TokenValue(); }
    __forceinline char SkipSpace() { return SameLayout<EA::XHTML::Style::CSSParser>(this)->SkipSpace(); }
    __forceinline char MatchToken(int token) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchToken(token); }
    __forceinline char MatchKeyword(const wchar_t* pKeyword) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchIdent(pKeyword); }
    __forceinline void Error(unsigned int code) { SameLayout<EA::XHTML::Style::CSSParser>(this)->Error(AsPointer(code)); }
    __forceinline void SkipRestOfRule() { SameLayout<EA::XHTML::Style::CSSParser>(this)->SkipBlock(); }
    bool MatchSymbol(const void* pTable, int* pValue);           // 0x008f5200
    bool MatchSymbolPseudo(const void* pTable, unsigned* pValue); // 0x008f51a0
    bool MatchSymbolWeight(const void* pTable, unsigned* pValue);
    bool MatchSymbolFontSize(const void* pTable, float* pValue);
    __forceinline bool MatchLength(Length5* pLength) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchLength(SameLayout<EA::XHTML::Style::Length>(pLength)); }
    __forceinline bool ParseSimpleSelector(SelectorList5* pList) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->ParseSimpleSelector(SameLayout<EA::XHTML::Style::SelectorList>(pList)); }
    void Consume() { mTokenValue.swap(mReader.mMatchText); Advance(); }
    __forceinline bool TakeToken(int token)
    {
        if (mToken == token) {
            Consume();
            return true;
        }
        return false;
    }
    __forceinline void SkipWhitespaceTokens()
    {
        while (mToken == 2) {  // TokenWS
            mTokenValue.Empty();
            Advance();
        }
    }

    wchar_t* mpSourceURI;
    Reader5 mReader;
    int mToken;
    int mTokenLine;
    unsigned int mTokenLineStart;
    unsigned int mTokenPos;
    String5 mTokenValue;
    void* mpErrorListener;
    StackAllocator5* mAllocator;
};

// Two function-local statics held by the inlined hex scanner of MatchColor: retail tests and sets
// guard bits 0 and 1 of one dword before scanning.
struct Once5 {
    Once5() {}
};
static __forceinline void ColorStatics5() {
    static Once5 s1;
    static Once5 s2;
}

// @ 0x008f55f0
bool Parser55::MatchColor(unsigned* pColor)
{
    if (mToken == 6) {
        ColorStatics5();
        mReader.mMatchText.Empty();
        int nDigits = 0;
        do {
            if (mReader.mScanPos >= mReader.mScanEnd)
                break;
            wchar_t ch = *mReader.mScanPos;
            if (ch - L'0' <= 9 || ch - L'a' <= 5 || ch - L'A' <= 5) {
                mReader.mMatchText.push_back(ch);
                mReader.mScanPos += 1;
                nDigits++;
            } else {
                break;
            }
        } while (nDigits < 6);
        unsigned long value = wcstoul(mReader.mMatchText.mpBegin, 0, 16);
        int nChars = (int)(mReader.mMatchText.mpEnd - mReader.mMatchText.mpBegin);
        switch (nChars) {
        case 3:
            *pColor = ((((((value & 0xf00) << 4) + (value & 0xf0)) << 4) + (value & 0xf)) * 0x11) | 0xff000000;
            break;
        case 4:
            *pColor = (((((((value & 0xf000) << 4) + (value & 0xf00)) << 4) + (value & 0xf0)) << 4) +
                       (value & 0xf)) * 0x11;
            break;
        case 6:
            *pColor = (unsigned)(value | 0xff000000);
            break;
        case 8:
            break;
        default:
            Error(0x23b0003);
            Advance();
            return false;
        }
        Advance();
        return true;
    }

    if (!MatchKeyword(L"rgb"))
        return MatchSymbolPseudo(gPseudoClassTable, pColor);

    if (!MatchToken(0xb)) {
        Error(0x23b0003);
        return false;
    }

    float channels[3];
    int i = 0;
    do {
        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
        if (mToken == 4) {
            float v = (float)wcstod(mReader.mMatchText.mpBegin, 0);
            Advance();
            if (mToken == 0x18) {
                mTokenValue.swap(mReader.mMatchText);
                Advance();
                v *= kPercentScale;
            }
            channels[i] = v;
            i++;
            SkipSpace();
            if (mToken != 0x13)
                break;
            mTokenValue.swap(mReader.mMatchText);
            Advance();
        }
    } while (i < 3);

    SkipSpace();
    if (i != 3 || !MatchToken(0xc)) {
        Error(0x23b0003);
        return false;
    }

    *pColor = EA::XHTML::Style::MakeColor(0xff, (unsigned char)ClampChannel5(channels[0]),
                         (unsigned char)ClampChannel5(channels[1]),
                         (unsigned char)ClampChannel5(channels[2]));
    return true;
}

// @ 0x008f5f70
bool Parser55::ParseSelector(SelectorList5* pList)
{
    SkipSpace();
    if (ParseSimpleSelector(pList)) {
        for (;;) {
            bool bSpace = false;
            if (mToken == 2) {
                bSpace = true;
                SkipWhitespaceTokens();
            }

            if (TakeToken(0x15)) {  // '>'
                SkipWhitespaceTokens();
                SelectorList5 child;
                if (!ParseSimpleSelector(&child)) {
                    Error(0x23b000a);
                    return false;
                }
                pList->swap(child);
                pList->AppendInline(new (mAllocator) ChildSelector5(child.mpFirst));
            } else if (TakeToken(0x14)) {  // '+': parsed, then dropped
                SkipWhitespaceTokens();
                SelectorList5 sibling;
                if (!ParseSimpleSelector(&sibling)) {
                    Error(0x23b000a);
                    return false;
                }
            } else {
                if (!bSpace)
                    return true;
                SelectorList5 descendant;
                if (!ParseSimpleSelector(&descendant))
                    return true;
                pList->swap(descendant);
                pList->AppendInline(new (mAllocator) DescendantSelector5(descendant.mpFirst));
            }
        }
    }
    return false;
}

// @ 0x008f61f0
void* Parser55::ParseSelectorList(Stylesheet5* pSheet)
{
    SelectorGroup5* pGroup = 0;
    SelectorList5 list;
    if (!ParseSelector(&list))
        return 0;

    for (;;) {
        if (pGroup == 0)
            pGroup = new (mAllocator) SelectorGroup5();

        RuleNode5* pNode = new (mAllocator) RuleNode5(list.mpFirst, pGroup);
        pSheet->AppendNode(pNode);

        if (mToken != 0x13)
            return pGroup;

        Consume();
        list.Clear();
        if (!ParseSelector(&list)) {
            Error(0x23b000a);
            SkipRestOfRule();
            return 0;
        }
    }
}

// @ 0x008f6420
bool Parser55::ParseFontWeight(PropertyList5* pList)
{
    float weight;
    if (mToken == 4) {
        weight = (float)wcstod(mReader.mMatchText.mpBegin, 0);
        Advance();
        pList->Add(CreatePropertyFunc_f5(mAllocator, Setter5(0x8f2740), weight));
        return true;
    }
    if (MatchSymbolWeight(gFontWeightTable, (unsigned*)&weight)) {
        unsigned bits = *(const unsigned*)&weight;
        pList->Add(CreatePropertyFunc_u5(mAllocator, Setter5(0x8f2760), bits));
        return true;
    }
    return false;
}

// @ 0x008f64f0
bool Parser55::ParseFontSize(PropertyList5* pList)
{
    Length5 length = { 0.0f, 0 };
    if (MatchLength(&length)) {
        pList->Add(CreatePropertyFunc_L5(mAllocator, Setter5(0x8f2780), length));
        return true;
    }

    if (MatchSymbolFontSize(gFontSizeTable, &length.mValue)) {
        unsigned bits = *(const unsigned*)&length.mValue;
        pList->Add(CreatePropertyFunc_u5(mAllocator, Setter5(0x8fb8a0), bits));
        return true;
    }

    uint32_t setter;
    if (MatchKeyword(L"larger")) {
        setter = 0x8fb9a0;
    } else if (MatchKeyword(L"smaller")) {
        setter = 0x8fb9c0;
    } else {
        return false;
    }
    pList->Add(CreatePropertyFunc_v5(mAllocator, Setter5(setter)));
    return true;
}

}  // namespace s008f55f0

// Replica of the s008f6620 slice's local types, so the byte-exact functions from that slice
// compile with exactly the same type shapes (the game's main tree uses richer stand-ins).
namespace s008f6620 {

using EA::XHTML::Style::SymbolEntry;
using EA::XHTML::Style::EqualRange;

extern "C" const char gTableBgRepeat[];
extern "C" const char gTableFontStyle[];
extern "C" const char gTableFontWeight[];
extern "C" const char gTableFontSize[];
extern "C" const char gTableVAlign[];
extern "C" const SymbolEntry gTableTextDecor[];

struct Length2 {
    Length2() {}
    Length2(float value, int units) : mValue(value), mUnits(units) {}
    float mValue;
    int   mUnits;
};

class Property2 {
public:
    Property2() : mpNext(0) {}
    virtual void Apply(void* pState);
    Property2* mpNext;
};

class PropertyList2 {
public:
    void Add(Property2* p) {
        p->mpNext = mpFirst;
        mpFirst = p;
    }
    Property2* mpFirst;
};

class StackAllocator2 {
public:
    StackAllocator2() {}
    __forceinline bool AllocateNewBlock(unsigned int nSize) { return SameLayout<EA::Allocator::LinearAllocator>(this)->AllocateNewBlock(nSize); }
    void* Allocate(unsigned int nSize) {
        if ((int)(mpCurrentBlockEnd - mpCurrentObjectBegin - (int)nSize) < 0) {
            if (!AllocateNewBlock(nSize))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + nSize;
        mpCurrentObjectEnd = p + nSize;
        return p;
    }
    unsigned int mnDefaultBlockSize;
    void* mpCurrentBlock;
    char* mpCurrentBlockEnd;
    char* mpCurrentObjectBegin;
    char* mpCurrentObjectEnd;
    char mPad[0x14];
};

struct Setter2 {
    Setter2(uint32_t fn) {
        mWords[0] = fn;
        mWords[1] = 0;
        mWords[2] = 0;
        mWords[3] = 0;
    }
    uint32_t mWords[4];
};

}  // namespace s008f6620
inline void* operator new(unsigned int nSize, s008f6620::StackAllocator2& allocator) throw() { return allocator.Allocate((nSize + 7) & ~7u); }
inline void operator delete(void*, s008f6620::StackAllocator2&) throw() {}
namespace s008f6620 {

struct PropertyFuncU2 : Property2 {
    Setter2 mpSetter;
    unsigned mValue;
};

Property2* CreatePropertyFunc_f2(StackAllocator2* a, Setter2 s, float value);
Property2* CreatePropertyFunc_u2(StackAllocator2* a, Setter2 s, unsigned value);
Property2* CreatePropertyFunc_L2(StackAllocator2* a, Setter2 s, Length2 value);
Property2* CreatePropertyFunc_u162(StackAllocator2* a, Setter2 s, unsigned short c1, unsigned short c2);
Property2* CreatePropertyFunc_LI2(StackAllocator2* a, Setter2 s, Length2 value, int edge);

struct String2 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mpAllocName;
    void swap(String2& x) {
        EA::XHTML::Style::SwapPtr(mpBegin, x.mpBegin);
        EA::XHTML::Style::SwapPtr(mpEnd, x.mpEnd);
        EA::XHTML::Style::SwapPtr(mpCapacity, x.mpCapacity);
    }
    void Empty() {
        if (mpBegin != mpEnd) {
            *mpBegin = L'\0';
            mpEnd = mpBegin;
        }
    }
};

struct Reader2 {
    wchar_t* mScanPos;
    wchar_t* mScanEnd;
    int      mLineBegin;
    int      mCurrentLine;
    String2  mMatchText;
    int      mResult;
};

typedef void (EA::XHTML::Style::StyleState::*UintSetter)(unsigned);
struct PropertyFuncUint2 : Property2 {
    PropertyFuncUint2(UintSetter setter, unsigned arg) : mSetter(setter), mArg(arg) {}
    UintSetter mSetter;
    unsigned mArg;
};
static inline Property2* NewPropertyFuncUint2(StackAllocator2* pAllocator, UintSetter setter, const unsigned& arg) {
    return new (*pAllocator) PropertyFuncUint2(setter, arg);
}

class Parser2 {
public:
    __declspec(noinline) bool ParseStretch(PropertyList2* pList);
    __declspec(noinline) bool ParseColor(PropertyList2* pList);
    __declspec(noinline) bool ParseBackgroundColor(PropertyList2* pList);
    __declspec(noinline) bool ParseWordSpacing(PropertyList2* pList);
    __declspec(noinline) bool ParseLetterSpacing(PropertyList2* pList);
    __declspec(noinline) bool ParseVerticalAlign(PropertyList2* pList);
    __declspec(noinline) bool ParseTextIndent(PropertyList2* pList);
    __declspec(noinline) bool ParseLineHeight(PropertyList2* pList);
    __declspec(noinline) bool ParseMarginEdge(PropertyList2* pList, int edge);
    void ParseMargin(PropertyList2* pList);
    __declspec(noinline) bool ParsePaddingEdge(PropertyList2* pList, int edge);
    void ParseFont(PropertyList2* pList);
    __declspec(noinline) bool ParseBackgroundPosition(PropertyList2* pList);
    __declspec(noinline) bool ParseBackground(PropertyList2* pList);
    __declspec(noinline) bool ParseTextDecoration(PropertyList2* pList);

    __forceinline void Advance() { SameLayout<EA::XHTML::Style::CSSParser>(this)->Advance(); }
    __forceinline char SkipSpace() { return SameLayout<EA::XHTML::Style::CSSParser>(this)->SkipSpace(); }
    __forceinline char MatchKeyword(const wchar_t* pKeyword) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchIdent(pKeyword); }
    __forceinline void Error(unsigned int code) { SameLayout<EA::XHTML::Style::CSSParser>(this)->Error(AsPointer(code)); }
    __forceinline bool MatchColor(unsigned* pColor) { return SameLayout<s008f55f0::Parser55>(this)->MatchColor(pColor); }
    __declspec(noalias) bool MatchLength(Length2* pLength);
    __forceinline bool MatchSymbolBgRepeat(const void* pTable, float* pValue) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchSymbolBackgroundRepeat(SameLayout<const EA::XHTML::Style::SymbolEntry>(pTable), pValue); }
    bool MatchSymbolVAlign(const void* pTable, unsigned* pValue);
    bool MatchSymbolWeight(const void* pTable, unsigned* pValue);
    bool MatchSymbolSize(const void* pTable, unsigned* pValue);
    bool MatchSymbolFontSize(const void* pTable, unsigned* pValue);
    __forceinline void ParseFontFamily(PropertyList2* pList) { SameLayout<EA::XHTML::Style::CSSParser>(this)->ParseFontFamily(SameLayout<EA::XHTML::Style::PropertyList>(pList)); }
    __forceinline bool ParseBackgroundImage(PropertyList2* pList) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->ParseBackgroundImage(SameLayout<EA::XHTML::Style::PropertyList>(pList)); }
    bool ParseBackgroundRepeat(PropertyList2* pList);
    __forceinline bool ParseBackgroundAttachment(PropertyList2* pList) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->ParseBackgroundAttachment(SameLayout<EA::XHTML::Style::PropertyList>(pList)); }
    void SetEdgeProperties(PropertyList2* pList, const Length2* pLengths, int nCount, Setter2 s);

    wchar_t* mpSourceURI;
    Reader2  mReader;
    int      mToken;
    int      mTokenLine;
    unsigned int mTokenLineStart;
    unsigned int mTokenPos;
    String2  mTokenValue;
    void*    mpErrorListener;
    StackAllocator2* mAllocator;

    // MatchSymbol<unsigned, 4>: the keyword's value from a sorted table, consuming the token
    __forceinline bool MatchSymbolTextDecor(const SymbolEntry* pTable, unsigned* pValue)
    {
        if (mToken == 3) {
            const wchar_t* key = mReader.mMatchText.mpBegin;
            const SymbolEntry* range[2];
            EqualRange(range, pTable, pTable + 4, &key);
            if (range[0] + 1 == range[1]) {
                *pValue = (unsigned)range[0]->mInt;
                Advance();
                return true;
            }
        }
        return false;
    }
    bool MatchIdent(const wchar_t* pIdent)
    {
        if (mToken == 3 && wcscmp(pIdent, mReader.mMatchText.mpBegin) == 0) {
            Advance();
            return true;
        }
        return false;
    }
};

// @ 0x008f6620
bool Parser2::ParseStretch(PropertyList2* pList)
{
    float value = 1.0f;
    if (MatchSymbolBgRepeat(gTableBgRepeat, &value)) {
        pList->Add(CreatePropertyFunc_f2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<float>(&EA::XHTML::Style::StyleState::SetStretch)), value));
        return true;
    }
    return false;
}

// @ 0x008f66a0
void Parser2::ParseFont(PropertyList2* pList)
{
    {   // font-style
        unsigned style;
        if (MatchSymbolWeight(gTableFontStyle, &style)) {
            pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2((int)FUN_008f2700), style));
            SkipSpace();
        }
    }
    // font-variant
    if (mToken == 3 && wcscmp(L"normal", mReader.mMatchText.mpBegin) == 0) {
        Advance();
        pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2((int)FUN_008f2720), 0));
        SkipSpace();
    } else if (MatchKeyword(L"small-caps")) {
        pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2((int)FUN_008f2720), 1));
        SkipSpace();
    }
    {   // font-weight, then font-size: a length with a unit is already the size
        unsigned symbol;
        Length2 len(0.0f, 0);
        bool hasSize = false;
        if (MatchSymbolSize(gTableFontWeight, &symbol)) {
            pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<int>(&EA::XHTML::Style::StyleState::SetFontWeight)), symbol));
        } else if (MatchLength(&len)) {
            if (len.mUnits == 0) {
                pList->Add(CreatePropertyFunc_f2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<float>(&EA::XHTML::Style::StyleState::SetFontWeight)), len.mValue));
            } else {
                pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length>(&EA::XHTML::Style::StyleState::SetFontSize)), len));
                hasSize = true;
            }
        }
        if (!hasSize) {
            SkipSpace();
            if (MatchLength(&len))
                pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length>(&EA::XHTML::Style::StyleState::SetFontSize)), len));
            else if (MatchSymbolFontSize(gTableFontSize, &symbol))
                pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2((int)FUN_008fb8a0), symbol));
            else
                Error(0x23b0022);
        }
    }
    SkipSpace();
    if (mToken == 0x17) {  // '/' line-height
        mTokenValue.swap(mReader.mMatchText);
        Advance();
        Length2 height(0.0f, 0);
        if (MatchLength(&height))
            pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2990), height));
        else
            Error(0x23b0022);
    }
    SkipSpace();
    ParseFontFamily(pList);
}

// @ 0x008f69a0
bool Parser2::ParseColor(PropertyList2* pList)
{
    unsigned color;
    if (MatchColor(&color)) {
        pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2((int)FUN_008f27e0), color));
        return true;
    }
    return false;
}

// @ 0x008f6a00
bool Parser2::ParseBackgroundColor(PropertyList2* pList)
{
    unsigned color;
    if (MatchColor(&color)) {
        pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<unsigned int>(&EA::XHTML::Style::StyleState::SetBackgroundColor)), color));
        return true;
    }
    return false;
}

// @ 0x008f6eb0
bool Parser2::ParseWordSpacing(PropertyList2* pList)
{
    Length2 len(0.0f, 0);
    Property2* p;
    if (MatchLength(&len)) {
        p = CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2880), len);
    } else if (MatchKeyword(L"normal")) {
        len.mValue = 0.0f;
        len.mUnits = 10;
        p = CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2880), len);
    } else {
        return false;
    }
    pList->Add(p);
    return true;
}

// @ 0x008f6f50
bool Parser2::ParseLetterSpacing(PropertyList2* pList)
{
    Length2 len(0.0f, 0);
    Property2* p;
    if (MatchLength(&len)) {
        p = CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f28a0), len);
    } else if (MatchKeyword(L"normal")) {
        len.mValue = 0.0f;
        len.mUnits = 10;
        p = CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f28a0), len);
    } else {
        return false;
    }
    pList->Add(p);
    return true;
}

// @ 0x008f7130
bool Parser2::ParseVerticalAlign(PropertyList2* pList)
{
    Length2 len;
    len.mValue = 0.0f;
    len.mUnits = 0;
    if (MatchLength(&len)) {
        pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length>(&EA::XHTML::Style::StyleState::SetVerticalAlign)), len));
        return true;
    }
    if (MatchSymbolVAlign(gTableVAlign, (unsigned*)&len.mValue)) {
        pList->Add(CreatePropertyFunc_u2(mAllocator, Setter2((int)&FUN_008f2940), *(unsigned*)&len.mValue));
        return true;
    }
    return false;
}

// @ 0x008f72e0
bool Parser2::ParseTextIndent(PropertyList2* pList)
{
    Length2 len(0.0f, 0);
    if (MatchLength(&len)) {
        pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2970), len));
        return true;
    }
    if (MatchKeyword(L"inherit")) {
        len.mValue = 0.0f;
        len.mUnits = 11;
        pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2970), len));
        return true;
    }
    return false;
}

// @ 0x008f7380
bool Parser2::ParseLineHeight(PropertyList2* pList)
{
    Length2 len(1.0f, 10);
    Property2* p;
    if (MatchLength(&len)) {
        p = CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2990), len);
    } else if (MatchKeyword(L"inherit")) {
        len.mValue = 0.0f;
        len.mUnits = 11;
        p = CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2990), len);
    } else if (MatchKeyword(L"normal")) {
        p = CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2990), len);
    } else {
        return false;
    }
    pList->Add(p);
    return true;
}

// @ 0x008f7430
bool Parser2::ParseMarginEdge(PropertyList2* pList, int edge)
{
    Length2 len;
    len.mValue = 0.0f;
    len.mUnits = 10;
    if (mToken == 3 && wcscmp(L"auto", mReader.mMatchText.mpBegin) == 0) {
        Advance();
    } else if (!MatchLength(&len)) {
        return false;
    }
    pList->Add(CreatePropertyFunc_LI2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetMargin)), len, edge));
    return true;
}

// @ 0x008f7500
void Parser2::ParseMargin(PropertyList2* pList)
{
    Length2 lengths[4] = { Length2(0.0f, 0), Length2(0.0f, 0),
                           Length2(0.0f, 0), Length2(0.0f, 0) };
    int count = 0;
    for (; count < 4; count++) {
        if (mToken == 3 && wcscmp(L"auto", mReader.mMatchText.mpBegin) == 0) {
            Advance();
            lengths[count].mValue = 0.0f;
            lengths[count].mUnits = 10;
        } else if (!MatchLength(&lengths[count])) {
            break;
        }
        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
    }
    SetEdgeProperties(pList, lengths, count, Setter2(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetMargin)));
}

// @ 0x008f7610
bool Parser2::ParsePaddingEdge(PropertyList2* pList, int edge)
{
    Length2 len;
    len.mValue = 0.0f;
    len.mUnits = 0;
    if (MatchLength(&len)) {
        pList->Add(CreatePropertyFunc_LI2(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetPadding)), len, edge));
        return true;
    }
    return false;
}

// @ 0x008f6ad0
bool Parser2::ParseBackgroundPosition(PropertyList2* pList)
{
    Length2 x;
    Length2 y;
    if (MatchLength(&x)) {
        pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2840), x));
        if (MatchLength(&y))
            pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2860), y));
        return true;
    }
    bool bFound = false;
    x = Length2(0.0f, 13);
    y = Length2(0.0f, 13);
    for (int i = 0; i < 2; i++) {
        bool bHandled = false;
        if (mToken == 3) {
            if (wcscmp(L"left", mReader.mMatchText.mpBegin) == 0) {
                Advance();
                x = Length2(0.0f, 9);
                bHandled = true;
            } else if (wcscmp(L"right", mReader.mMatchText.mpBegin) == 0) {
                Advance();
                x = Length2(100.0f, 9);
                bHandled = true;
            }
        }
        if (!bHandled) {
            if (MatchKeyword(L"top")) {
                y = Length2(0.0f, 9);
            } else if (MatchKeyword(L"bottom")) {
                y = Length2(100.0f, 9);
            } else if (MatchKeyword(L"center")) {
                if (x.mUnits == 13)
                    x = Length2(50.0f, 9);
                if (y.mUnits == 13)
                    y = Length2(50.0f, 9);
            } else {
                break;
            }
        }
        bFound = true;
        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
    }
    if (x.mUnits != 13)
        pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2840), x));
    if (y.mUnits != 13)
        pList->Add(CreatePropertyFunc_L2(mAllocator, Setter2((int)FUN_008f2860), y));
    return bFound;
}

// @ 0x008f6da0
bool Parser2::ParseBackground(PropertyList2* pList)
{
    bool bFound = false;
    for (;;) {
        unsigned color;
        if (MatchColor(&color)) {
            pList->Add(NewPropertyFuncUint2(mAllocator, &EA::XHTML::Style::StyleState::SetBackgroundColor, color));
        } else if (!ParseBackgroundImage(pList) && !ParseBackgroundRepeat(pList) &&
                   !ParseBackgroundAttachment(pList) && !ParseBackgroundPosition(pList)) {
            return bFound;
        }
        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
        bFound = true;
    }
}

// @ 0x008f6ff0
bool Parser2::ParseTextDecoration(PropertyList2* pList)
{
    unsigned flags = 0;
    unsigned short none = 0;
    for (;;) {
        unsigned value;
        if (MatchSymbolTextDecor(gTableTextDecor, &value)) {
            flags |= value;
        } else if (MatchIdent(L"none")) {
            flags = 0;
            none = 0xffff;
        } else {
            break;
        }
        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
    }
    if ((unsigned short)flags != 0 || (unsigned short)none != 0) {
        pList->Add(CreatePropertyFunc_u162(mAllocator, Setter2(EA::XHTML::Style::SetterAddr<unsigned short,unsigned short>(&EA::XHTML::Style::StyleState::SetDecorationFlags)),
                                            (unsigned short)flags, (unsigned short)none));
    }
    return true;
}

}  // namespace s008f6620

// Replica of the s008f7690 slice's local types, so the byte-exact functions from that slice
// compile with exactly the same type shapes (the game's main tree uses richer stand-ins).
namespace s008f7690 {

typedef int intptr_t;  // 32-bit pointer cast target (VC9 has no <stdint.h>)

struct Length3 {
    Length3() : mValue(0.0f), mUnits(0) {}
    Length3(float value, int units) : mValue(value), mUnits(units) {}
    float mValue;
    int   mUnits;
};

struct Property3b { Property3b* mpNext; };
struct PropertyList3b {
    void Add(Property3b* p) { p->mpNext = mpFirst; mpFirst = p; }
    Property3b* mpFirst;
};

struct Setter4 {
    Setter4(uint32_t fn) {
        mWords[0] = fn;
        mWords[1] = 0;
        mWords[2] = 0;
        mWords[3] = 0;
    }
    uint32_t mWords[4];
};

struct MatchText3 {
    const wchar_t* mpBegin;
    char mRest[0xc];
};

// The slice's Property has a vptr at +0 and mpNext at +4; its list prepends through Add.
struct Property3c {
    virtual void Apply3c(void*) const;
    Property3c() : mpNext(0) {}
    Property3c* mpNext;
};
struct PropertyList3c {
    PropertyList3c() : mpFirst(0) {}
    void Add(Property3c* p) { p->mpNext = mpFirst; mpFirst = p; }
    Property3c* mpFirst;
};

// The slice's StackAllocator: the inlined bump that placement new reduces to.
struct StackAllocator7690 {
    char mPad00[0x08];
    char* mpEnd;
    char* mpCurrent;
    char* mpLast;
    __forceinline bool AllocateNewBlock(unsigned int nSize) { return SameLayout<EA::Allocator::LinearAllocator>(this)->AllocateNewBlock(nSize); }
    void* Malloc(unsigned int nSize) {
        if ((int)(mpEnd - mpCurrent) - (int)nSize < 0) {
            if (!AllocateNewBlock(nSize))
                return 0;
        }
        char* p = mpCurrent;
        mpCurrent = p + nSize;
        mpLast = p + nSize;
        return p;
    }
};
}  // namespace s008f7690
inline void* operator new(unsigned int nSize, s008f7690::StackAllocator7690& allocator) throw() { return allocator.Malloc(nSize); }
inline void operator delete(void*, s008f7690::StackAllocator7690&) throw() {}
namespace s008f7690 {

struct StaticDefinition3 { const wchar_t* mpName; unsigned mValue; };
struct DefinitionRange3 { StaticDefinition3* mpFirst; StaticDefinition3* mpLast; };
__forceinline void StaticDefEqualRange3(DefinitionRange3* pRangeOut, const void* pTableBegin,
                          const void* pTableEnd, const wchar_t** ppKey);

extern const char gListStyleTypeTable[];      // 0x0154da10
extern const char gListStylePositionTable[];  // 0x0154da58
extern const char gPositionTable[];           // 0x0154da58
extern const char gBorderStyleTable[];        // 0x0154d980
extern const char gBorderStyleEnd[];          // 0x0154d9c8

extern "C" void FUN_008f2bf0();   // 0x008f2bf0 StyleState::SetBoxWidth
extern "C" void FUN_008f2c50();   // 0x008f2c50 StyleState::SetPosition
extern "C" void FUN_008f2b80();   // 0x008f2b80 StyleState::SetBorderSpacingX
extern "C" void FUN_008f2ba0();   // 0x008f2ba0 StyleState::SetBorderSpacingY

Property3c* CreatePropLen3(StackAllocator7690*, Setter4, Length3);
Property3c* CreatePropLenIdx3(StackAllocator7690*, Setter4, Length3, int);
Property3c* CreatePropUintIdx3(StackAllocator7690*, Setter4, unsigned, int);
Property3c* CreatePropUint3(StackAllocator7690*, Setter4, unsigned);

struct PropertyFuncUint3 : Property3c {
    PropertyFuncUint3(void (EA::XHTML::Style::StyleState::*setter)(unsigned), unsigned arg) : mSetter(setter), mArg(arg) {}
    void (EA::XHTML::Style::StyleState::*mSetter)(unsigned);
    unsigned mArg;
};
static inline Property3c* NewPropertyFuncUint3(StackAllocator7690* pAllocator,
                                               void (EA::XHTML::Style::StyleState::*setter)(unsigned), unsigned arg) {
    return new (*pAllocator) PropertyFuncUint3(setter, arg);
}

class Parser7690 {
public:
    void ParsePadding(PropertyList3b* pList);
    __declspec(noinline) bool ParseBorderWidthEdge(PropertyList3c* pList, void* pEdge);
    void ParseBorderWidth(PropertyList3c* pList);
    __declspec(noinline) bool ParseBorderColorEdge(PropertyList3c* pList, void* pEdge);
    void ParseBorderColor(PropertyList3c* pList);
    bool SetBorderColors3(PropertyList3c* pList, unsigned* pValues, int nCount);
    __declspec(noinline) bool ParseBorderStyleEdge(PropertyList3c* pList, void* pEdge);
    void ParseBorderStyle(PropertyList3c* pList);
    __declspec(noinline) bool ParseBorder(void* pList, void* pEdge);
    __declspec(noinline) bool ParseBorderStyle2(PropertyList3c* pList);
    __declspec(noinline) bool ParseListStyle(PropertyList3c* pList);
    __declspec(noinline) bool ParsePosition(void* pList);
    __declspec(noinline) bool ParseBoxEdge(PropertyList3c* pList, void* pEdge);
    __declspec(noinline) bool ParseBorderSpacing(PropertyList3c* pList);
    __declspec(noinline) bool ParseFontSmooth(PropertyList3c* pList);
    __forceinline void Advance() { SameLayout<EA::XHTML::Style::CSSParser>(this)->Advance(); }
    __declspec(noalias) bool MatchLength(Length3* pLength);
    __forceinline bool MatchColor(unsigned* pColor) { return SameLayout<s008f55f0::Parser55>(this)->MatchColor(pColor); }
    bool MatchStyleSymbol(const void* pTable, unsigned* pStyle);
    bool MatchSymbolSize7(const void* pTable, int* pValue);
    bool MatchSymbolSizeFloat(const void* pTable, float* pValue);
    __forceinline char MatchKeyword(const wchar_t* pWord) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchIdent(pWord); }
    __forceinline bool ParseListStyleImage(PropertyList3c* pList) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->ParseListStyleImage(SameLayout<EA::XHTML::Style::PropertyList>(pList)); }
    __forceinline bool ParseListStylePosition(PropertyList3c* pList) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->ParseListStylePosition(SameLayout<EA::XHTML::Style::PropertyList>(pList)); }
    void SkipWhitespace() {
        while (mToken == 2) {
            wchar_t* pBegin = mpTokenValueBegin;
            if (pBegin != mpTokenValueEnd) {
                *pBegin = L'\0';
                mpTokenValueEnd = mpTokenValueBegin;
            }
            Advance();
        }
    }
    bool MatchListStyleType3(unsigned* pType) {
        const wchar_t* pKey = mMatchText.mpBegin;
        DefinitionRange3 r;
        StaticDefEqualRange3(&r, gListStyleTypeTable, gListStylePositionTable, &pKey);
        if (r.mpFirst + 1 != r.mpLast)
            return false;
        *pType = r.mpFirst->mValue;
        Advance();
        return true;
    }
    bool SetEdgePropertiesLength3(PropertyList3b* pList, Length3* values, int n, Setter4 s);
    bool SetEdgePropertiesLength3c(PropertyList3c* pList, Length3* values, int n, Setter4 s);
    bool SetEdgePropertiesUint3c(PropertyList3c* pList, unsigned* values, int n, Setter4 s);

    wchar_t* mpSourceURI;
    char mReaderStream[0x10];
    MatchText3 mMatchText;
    int mReaderResult;
    int mToken;
    int mPad2c;
    int mPad30;
    void* mPad34;
    wchar_t* mpTokenValueBegin;
    wchar_t* mpTokenValueEnd;
    char mTokenValueRest[0xc];
    void* mAllocator;
};

// @ 0x008f7690
void Parser7690::ParsePadding(PropertyList3b* pList)
{
    Length3 values[4];
    int n = 0;
    do {
        if (!MatchLength(&values[n]))
            break;
        while (mToken == 2) {
            wchar_t* pBegin = mpTokenValueBegin;
            if (pBegin != mpTokenValueEnd) {
                *pBegin = L'\0';
                mpTokenValueEnd = mpTokenValueBegin;
            }
            Advance();
        }
        ++n;
    } while (n < 4);
    SetEdgePropertiesLength3(pList, values, n, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetPadding)));
}

// @ 0x008f7740
bool Parser7690::ParseBorderWidthEdge(PropertyList3c* pList, void* pEdge)
{
    Length3 len(0.0f, 0);
    if (MatchLength(&len)) {
        pList->Add(CreatePropLenIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBorderWidth)), len, (int)(intptr_t)pEdge));
    } else {
        float width;
        if (MatchKeyword(L"thin")) {
            width = 1.0f;
        } else if (MatchKeyword(L"medium")) {
            width = 2.0f;
        } else if (MatchKeyword(L"thick")) {
            width = 3.0f;
        } else {
            return false;
        }
        pList->Add(CreatePropLenIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBorderWidth)), Length3(width, 12), (int)(intptr_t)pEdge));
    }
    return true;
}

// @ 0x008f7820
void Parser7690::ParseBorderWidth(PropertyList3c* pList)
{
    Length3 values[4];
    int n = 0;
    Length3* p = values;
    do {
        if (mToken != 3) {
            if (!MatchLength(p)) {
                break;
            }
        } else {
            const wchar_t* pText = mMatchText.mpBegin;
            if (wcscmp(L"thin", pText) == 0) {
                Advance();
                p->mValue = 1.0f;
                p->mUnits = 12;
            } else if (wcscmp(L"medium", pText) == 0) {
                Advance();
                p->mValue = 2.0f;
                p->mUnits = 12;
            } else if (wcscmp(L"thick", pText) == 0) {
                Advance();
                p->mValue = 3.0f;
                p->mUnits = 12;
            } else if (!MatchLength(p)) {
                break;
            }
        }
        SkipWhitespace();
        ++n;
        ++p;
    } while (n < 4);
    SetEdgePropertiesLength3c(pList, values, n, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBorderWidth)));
}

// @ 0x008f7a00
bool Parser7690::ParseBorderColorEdge(PropertyList3c* pList, void* pEdge)
{
    unsigned color;
    if (MatchColor(&color)) {
        Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<unsigned int,int>(&EA::XHTML::Style::StyleState::SetBorderColor)), color, (int)(intptr_t)pEdge);
        pList->Add(p);
        return true;
    }
    return false;
}

bool Parser7690::SetBorderColors3(PropertyList3c* pList, unsigned* pValues, int nCount)
{
    return SetEdgePropertiesUint3c(pList, pValues, nCount, Setter4(EA::XHTML::Style::SetterAddr<unsigned int,int>(&EA::XHTML::Style::StyleState::SetBorderColor)));
}

// @ 0x008f7a70
void Parser7690::ParseBorderColor(PropertyList3c* pList)
{
    unsigned colors[4];
    int n = 0;
    do {
        if (!MatchColor(&colors[n]))
            break;
        SkipWhitespace();
        ++n;
    } while (n < 4);
    SetBorderColors3(pList, colors, n);
}

// @ 0x008f7b00
bool Parser7690::ParseBorderStyleEdge(PropertyList3c* pList, void* pEdge)
{
    unsigned styles[1];
    const void* pTable = gBorderStyleTable;
    if (MatchStyleSymbol(pTable, &styles[0])) {
        Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<int,int>(&EA::XHTML::Style::StyleState::SetBorderStyle)), styles[0], (int)(intptr_t)pEdge);
        pList->Add(p);
        return true;
    }
    return false;
}

// @ 0x008f7b70
void Parser7690::ParseBorderStyle(PropertyList3c* pList)
{
    unsigned styles[4];
    int n = 0;
    do {
        if (mToken != 3)
            break;
        DefinitionRange3 range;
        const wchar_t* pText = mMatchText.mpBegin;
        StaticDefEqualRange3(&range, gBorderStyleTable, gBorderStyleEnd, &pText);
        if (range.mpFirst + 1 != range.mpLast)
            break;
        styles[n] = range.mpFirst->mValue;
        Advance();
        SkipWhitespace();
        ++n;
    } while (n < 4);
    SetEdgePropertiesUint3c(pList, styles, n, Setter4(EA::XHTML::Style::SetterAddr<int,int>(&EA::XHTML::Style::StyleState::SetBorderStyle)));
}

// @ 0x008f7c30
bool Parser7690::ParseBorder(void* pList, void* pEdge)
{
    PropertyList3c* pl = (PropertyList3c*)pList;
    bool bWidth = false, bStyle = false, bColor = false;
    for (;;) {
        if (ParseBorderWidthEdge(pl, pEdge)) {
            bWidth = true;
        } else if (mToken == 3) {
            const wchar_t* pText = mMatchText.mpBegin;
            unsigned style = 0;
            (void)pText;
            if (!MatchStyleSymbol(&gBorderStyleTable, &style)) {
                if (MatchColor(&(unsigned&)pEdge)) {
                    Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<unsigned int,int>(&EA::XHTML::Style::StyleState::SetBorderColor)),
                                                       (unsigned)(intptr_t)pEdge, (int)(intptr_t)pEdge);
                    p->mpNext = pl->mpFirst;
                    bColor = true;
                    pl->mpFirst = p;
                } else {
                    if (!bWidth) {
                        Property3c* p = CreatePropLenIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBorderWidth)),
                                                          Length3(2.0f, 1), 1);
                        p->mpNext = pl->mpFirst;
                        pl->mpFirst = p;
                    }
                    if (!bStyle) {
                        Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<int,int>(&EA::XHTML::Style::StyleState::SetBorderStyle)),
                                                           0, (int)(intptr_t)pEdge);
                        p->mpNext = pl->mpFirst;
                        pl->mpFirst = p;
                    }
                    if (!bColor) {
                        Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<unsigned int,int>(&EA::XHTML::Style::StyleState::SetBorderColor)),
                                                           0, (int)(intptr_t)pEdge);
                        p->mpNext = pl->mpFirst;
                        pl->mpFirst = p;
                    }
                    return bWidth || bStyle || bColor;
                }
            } else {
                Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<int,int>(&EA::XHTML::Style::StyleState::SetBorderStyle)),
                                                   style, (int)(intptr_t)pEdge);
                p->mpNext = pl->mpFirst;
                bStyle = true;
                pl->mpFirst = p;
            }
        } else if (MatchColor((unsigned*)&pEdge)) {
            Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<unsigned int,int>(&EA::XHTML::Style::StyleState::SetBorderColor)),
                                               (unsigned)(intptr_t)pEdge, (int)(intptr_t)pEdge);
            p->mpNext = pl->mpFirst;
            bColor = true;
            pl->mpFirst = p;
        } else {
            if (!bWidth) {
                Property3c* p = CreatePropLenIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBorderWidth)),
                                                  Length3(2.0f, 1), 1);
                p->mpNext = pl->mpFirst;
                pl->mpFirst = p;
            }
            if (!bStyle) {
                Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<int,int>(&EA::XHTML::Style::StyleState::SetBorderStyle)),
                                                   0, (int)(intptr_t)pEdge);
                p->mpNext = pl->mpFirst;
                pl->mpFirst = p;
            }
            if (!bColor) {
                Property3c* p = CreatePropUintIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<unsigned int,int>(&EA::XHTML::Style::StyleState::SetBorderColor)),
                                                   0, (int)(intptr_t)pEdge);
                p->mpNext = pl->mpFirst;
                pl->mpFirst = p;
            }
            return bWidth || bStyle || bColor;
        }
        SkipWhitespace();
    }
}

// @ 0x008f7e50
bool Parser7690::ParseBorderStyle2(PropertyList3c* pList)
{
    Length3 value(0.0f, 10);
    if (mToken == 3 && wcscmp(L"auto", mMatchText.mpBegin) == 0) {
        Advance();
    } else if (!MatchLength(&value)) {
        return false;
    }
    Property3c* p = CreatePropLen3((StackAllocator7690*)mAllocator, Setter4((int)FUN_008f2bf0), value);
    p->mpNext = pList->mpFirst;
    pList->mpFirst = p;
    return true;
}

// @ 0x008f81b0
bool Parser7690::ParseListStyle(PropertyList3c* pList)
{
    bool bAny = false;
    for (;;) {
        unsigned listType;
        if (mToken == 3 && MatchListStyleType3(&listType)) {
            pList->Add(NewPropertyFuncUint3((StackAllocator7690*)mAllocator, &EA::XHTML::Style::StyleState::SetListStyleType, listType));
        } else if (!ParseListStyleImage(pList) && !ParseListStylePosition(pList)) {
            return bAny;
        }
        SkipWhitespace();
        bAny = true;
    }
}

// @ 0x008f82d0
bool Parser7690::ParsePosition(void* pList)
{
    int value;
    if (MatchSymbolSize7(&gPositionTable, &value)) {
        ((PropertyList3c*)pList)->Add(CreatePropUint3((StackAllocator7690*)mAllocator, Setter4((int)FUN_008f2c50), (unsigned)value));
    } else {
        MatchKeyword(L"inherit");
        return false;
    }
    bool b = true;
    return b;
}

// @ 0x008f8340
bool Parser7690::ParseBoxEdge(PropertyList3c* pList, void* pEdge)
{
    Length3 len(0.0f, 0);
    if (MatchLength(&len)) {
        pList->Add(CreatePropLenIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBoxOffset)), len, (int)(intptr_t)pEdge));
    } else if (MatchKeyword(L"auto")) {
        pList->Add(CreatePropLenIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBoxOffset)), Length3(0.0f, 10), (int)(intptr_t)pEdge));
    } else if (MatchKeyword(L"inherit")) {
        pList->Add(CreatePropLenIdx3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length,int>(&EA::XHTML::Style::StyleState::SetBoxOffset)), Length3(0.0f, 11), (int)(intptr_t)pEdge));
    } else {
        return false;
    }
    return true;
}

// @ 0x008f8400
bool Parser7690::ParseBorderSpacing(PropertyList3c* pList)
{
    Length3 first(0.0f, 0);
    Length3 second(0.0f, 0);
    if (MatchLength(&first)) {
        if (MatchLength(&second)) {
            pList->Add(CreatePropLen3((StackAllocator7690*)mAllocator, Setter4((int)FUN_008f2b80), first));
            pList->Add(CreatePropLen3((StackAllocator7690*)mAllocator, Setter4((int)FUN_008f2ba0), second));
        } else {
            pList->Add(CreatePropLen3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length>(&EA::XHTML::Style::StyleState::SetBorderSpacing)), first));
        }
        return true;
    }
    return false;
}

// @ 0x008f8510
bool Parser7690::ParseFontSmooth(PropertyList3c* pList)
{
    {
        Length3 value(0.0f, 0);
        if (MatchLength(&value))
            return true;
    }
    float f;
    int units;
    if (MatchKeyword(L"never")) {
        f = 1000000.0f;
        units = 1;
    } else if (MatchKeyword(L"always")) {
        f = 0.0f;
        units = 1;
    } else if (MatchKeyword(L"auto")) {
        f = 0.0f;
        units = 10;
    } else {
        return false;
    }
    pList->Add(CreatePropLen3((StackAllocator7690*)mAllocator, Setter4(EA::XHTML::Style::SetterAddr<EA::XHTML::Style::Length>(&EA::XHTML::Style::StyleState::SetFontSmoothThresh)), Length3(f, units)));
    return true;
}

// Preserved older body (0x008f7f20) from the slice, already byte-exact in the main tree.
// (Kept here only through the main CSSParser::ParseBoxHeight definition above.)

}  // namespace s008f7690

// Replica of the s008f85e0 slice's local types.  The two property-collection parsers below are
// complete decompilations (equivalence-verified in their slice) but not byte-exact, so they carry
// nonmatching.txt notes here.
namespace s008f85e0 {

typedef unsigned short wchar16;

extern "C" const char gPropertyTable[];  // 0x0154d020
extern "C" const wchar16 gImportant[] = { 'i', 'm', 'p', 'o', 'r', 't', 'a', 'n', 't', 0 };  // 0x01439bd0
extern "C" int wcscmp(const wchar16* a, const wchar16* b);

enum Units85 {
    Unit_Number85 = 0, Unit_Pixels85 = 1, Unit_Points85 = 2, Unit_Picas85 = 3, Unit_Millimeters85 = 4,
    Unit_Centimeters85 = 5, Unit_Inches85 = 6, Unit_Ems85 = 7, Unit_Exs85 = 8, Unit_Percentage85 = 9,
    Unit_Auto85 = 10, Unit_Inherit85 = 11, Unit_BorderSize85 = 12, Unit_Unset85 = 13
};

static inline void SwapPtr85(wchar16*& a, wchar16*& b) { wchar16* t = a; a = b; b = t; }

struct String85 {
    wchar16* mpBegin;
    wchar16* mpEnd;
    wchar16* mpCapacity;
    void* mpAllocName;
    void swap(String85& x) {
        SwapPtr85(mpBegin, x.mpBegin);
        SwapPtr85(mpEnd, x.mpEnd);
        SwapPtr85(mpCapacity, x.mpCapacity);
    }
    void SetEmpty()
    {
        mpBegin = (wchar16*)::gEmptyString16;
        mpEnd = (wchar16*)::gEmptyString16;
        mpCapacity = (wchar16*)::gEmptyString16 + 1;
    }
    void Empty() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};

struct Property85 { void* mpVptr; Property85* mpNext; };
struct PropertyList85 {
    PropertyList85() : mpFirst(0) {}
    // puts every property of the other list in front of this one
    void Prepend(const PropertyList85& list)
    {
        if (list.mpFirst != 0) {
            Property85* last = 0;
            for (Property85* p = list.mpFirst; p != 0; p = p->mpNext)
                last = p;
            last->mpNext = mpFirst;
            mpFirst = list.mpFirst;
        }
    }
    Property85* mpFirst;
};

struct CharStream85 {
    wchar16* mpScanPos;
    wchar16* mpScanEnd;
    wchar16* mpLineBegin;
    int mLineCount;
    String85 mMatchText;
    int mResult;
    __forceinline void* Fn8f38b0(wchar16* pSource) { return SameLayout<EA::XHTML::Style::CSSTokenReader>(this)->Init(SameLayout<wchar_t>(pSource)); }  // 0x008f38b0
};

class Parser85 {
public:
    __declspec(noalias) bool ParseProperty85(PropertyList85* pList);  // 0x008f8d50: does not keep the list
    __declspec(noinline) bool ParsePropertyCollection(void* pRule);
    __forceinline char SkipSpace() { return SameLayout<EA::XHTML::Style::CSSParser>(this)->SkipSpace(); }
    __forceinline void Error(unsigned int nCode) { SameLayout<EA::XHTML::Style::CSSParser>(this)->Error(AsPointer(nCode)); }
    // the token tests of retail: inlined here, a call (Fn8f4360) at the last use
    __forceinline bool TakeToken(int token)
    {
        if (mToken == token) {
            mTokenValue.swap(mReader.mMatchText);
            Advance();
            return true;
        }
        return false;
    }
    __forceinline bool TakeIdent(const wchar16* pIdent)
    {
        if (mToken == 3 && wcscmp(pIdent, mReader.mMatchText.mpBegin) == 0) {  // TokenIdent
            Advance();
            return true;
        }
        return false;
    }
    __forceinline void SkipWhitespaceTokens()
    {
        while (mToken == 2) {  // TokenWS
            mTokenValue.Empty();
            Advance();
        }
    }
    __forceinline void Fn8f42d0() { SameLayout<EA::XHTML::Style::CSSParser>(this)->SkipDeclaration(); }
    __forceinline char Fn8f4360(int token) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchToken(token); }
    __forceinline void Advance() { SameLayout<EA::XHTML::Style::CSSParser>(this)->Advance(); }

    wchar16* mpSourceURI;
    CharStream85 mReader;
    int mToken;
    int mTokenLine;
    unsigned mTokenLineStart;
    unsigned mTokenPos;
    String85 mTokenValue;
    void* mpErrorListener;
    void* mAllocator;
    String85 mConvertedText;
    Units85 mDefaultUnits;
};

// @ 0x008f8e00
bool Parser85::ParsePropertyCollection(void* pRule)
{
    PropertyList85* pLists = (PropertyList85*)pRule;  // normal, then !important
    SkipSpace();
    if (!TakeToken(0x0d)) {  // TokenOpenBrace
        Error(0x23b000c);
        return false;
    }
    for (;;) {
        SkipWhitespaceTokens();
        if (TakeToken(0x0e))  // TokenCloseBrace
            return true;
        PropertyList85 list;
        int important = 0;
        ParseProperty85(&list);
        if (TakeToken(8) && TakeIdent(gImportant))  // TokenExclamation
            important = 1;
        pLists[important].Prepend(list);
        SkipWhitespaceTokens();
        if (!TakeToken(0x0a)) {  // TokenSemicolon
            if (Fn8f4360(0x0e))
                return true;
            Error(0x23b000b);
            return false;
        }
    }
}

// @ 0x008f9000
bool ParsePropertyCollectionFrom(wchar16* pSource, void* pAllocator,
                                 Property85** ppHeads, void* pErrorListener)
{
    Parser85 parser;
    parser.mpSourceURI = 0;
    parser.mReader.Fn8f38b0(pSource);
    parser.mToken = 0;
    parser.mTokenLine = 0;
    parser.mTokenLineStart = 0;
    parser.mTokenPos = 0;
    parser.mTokenValue.SetEmpty();
    parser.mAllocator = pAllocator;
    parser.mConvertedText.SetEmpty();
    parser.mDefaultUnits = Unit_Number85;
    parser.mpErrorListener = pErrorListener;
    parser.Advance();
    for (;;) {
        if (parser.mToken == 0)
            break;
        if (parser.mToken == 1) {
            Fn8e2ed0(&parser);
            return false;
        }
        parser.SkipWhitespaceTokens();
        PropertyList85 list;
        int important = 0;
        parser.ParseProperty85(&list);
        if (parser.TakeToken(8) && parser.TakeIdent(gImportant))
            important = 1;
        ((PropertyList85*)ppHeads)[important].Prepend(list);
        parser.SkipWhitespaceTokens();
        if (!parser.TakeToken(0x0a))
            break;
    }
    Fn8e2ed0(&parser);
    return true;
}

}  // namespace s008f85e0

// Replica of the s008f43f0 slice's local types, so the byte-exact functions from that slice
// compile with exactly the same type shapes (the game's main tree uses richer stand-ins).
struct ObjB90_s008fbb90 {  // defined in UTFSpore_Win32/Form.cpp
    void __thiscall FUN_008fbb90();  // 0x008fbb90
};
namespace Style {
class StyleState {  // defined in UTFSpore_Win32/Form.cpp
public:
    void ClearCounterReset();  // 0x008fbbc0
};
}

namespace s008f43f0 {

struct PropCtx3 {
    void* mpFn;
    void* mpCtx;
    void* mpArg0;
    void* mpArg1;
    PropCtx3(void* fn, void* ctx, void* arg0, void* arg1)
    {
        mpFn = fn; mpCtx = ctx; mpArg0 = arg0; mpArg1 = arg1;
    }
};

struct Property3 {
    void* mpVtable;
    Property3* mpNext;
    void* mpSetter;
    void* mpContext;
    void* mpArg0;
    void* mpArg1;
};

struct Alloc3 {
    __forceinline bool AllocateNewBlock(unsigned int nSize) { return SameLayout<EA::Allocator::LinearAllocator>(this)->AllocateNewBlock(nSize); }

    void* Allocate(unsigned int size)
    {
        if ((int)(mEnd - mCur) - (int)size < 0) {
            if (!AllocateNewBlock(size))
                return 0;
        }
        void* p = (void*)mCur;
        mCur = (uint32_t)p + size;
        mPos = (uint32_t)p + size;
        return p;
    }

    uint32_t pad0;    // +0
    uint32_t pad4;    // +4
    uint32_t mEnd;    // +8
    uint32_t mCur;    // +0xc
    uint32_t mPos;    // +0x10
};

Property3* CreatePropertyFunc_uint3(Alloc3* a0, PropCtx3 a1, unsigned int a2);
template <class T> __forceinline Property3* CreatePropertyFunc_uint3(Alloc3* a, void (EA::XHTML::Style::StyleState::*setter)(T), unsigned v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T), unsigned);
    return SameLayout<Property3>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_uint)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
template <class T, class U> __forceinline Property3* CreatePropertyFunc_uint3(Alloc3* a, void (EA::XHTML::Style::StyleState::*setter)(T, U), unsigned v0)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T, U), unsigned);
    return SameLayout<Property3>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_uint)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0));
}
Property3* CreateURLPropertyFunc3(Alloc3* a, PropCtx3 ctx, void* url);            // 0x008f25f0
Property3* CreatePropertyFunc_void3(Alloc3* a0, PropCtx3 a1);
template <class T> __forceinline Property3* CreatePropertyFunc_void3(Alloc3* a, void (EA::XHTML::Style::StyleState::*setter)(T))
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T));
    return SameLayout<Property3>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_0)(SameLayout<EA::Allocator::cStackAllocator>(a), setter));
}
template <class T, class U> __forceinline Property3* CreatePropertyFunc_void3(Alloc3* a, void (EA::XHTML::Style::StyleState::*setter)(T, U))
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T, U));
    return SameLayout<Property3>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_0)(SameLayout<EA::Allocator::cStackAllocator>(a), setter));
}
Property3* CreatePropertyFunc_uint_EdgeIndex3(Alloc3* a0, PropCtx3 a1, unsigned int a2, int a3);
template <class T> __forceinline Property3* CreatePropertyFunc_uint_EdgeIndex3(Alloc3* a, void (EA::XHTML::Style::StyleState::*setter)(T), unsigned v0, int v1)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T), unsigned, int);
    return SameLayout<Property3>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_uint_EdgeIndex)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0, v1));
}
template <class T, class U> __forceinline Property3* CreatePropertyFunc_uint_EdgeIndex3(Alloc3* a, void (EA::XHTML::Style::StyleState::*setter)(T, U), unsigned v0, int v1)
{
    typedef EA::XHTML::Style::Property* (*ByMember)(EA::Allocator::cStackAllocator*, void (EA::XHTML::Style::StyleState::*)(T, U), unsigned, int);
    return SameLayout<Property3>(reinterpret_cast<ByMember>(&EA::XHTML::Style::CreatePropertyFunc_uint_EdgeIndex)(SameLayout<EA::Allocator::cStackAllocator>(a), setter, v0, v1));
}

struct String3 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;

    void Empty()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    void swap(String3& o)
    {
        EA::XHTML::Style::SwapPtr(mpBegin, o.mpBegin);
        EA::XHTML::Style::SwapPtr(mpEnd, o.mpEnd);
        EA::XHTML::Style::SwapPtr(mpCapacity, o.mpCapacity);
    }
};

struct Reader3 {
    wchar_t* mScanPos;
    wchar_t* mScanEnd;
    wchar_t* mLineBegin;
    int mCurrentLine;
    String3 mMatchText;
    int mResult;
    int mPad20;
};

// The address a property stores for a setter without arguments (see SetterAddr above).
template <class C> __forceinline void* ClearerAddr(void (C::*pSetter)())
{
    union { void (C::*mpSetter)(); void* mpAddress; } u;
    u.mpSetter = pSetter;
    return u.mpAddress;
}

class Parser3 {
public:
    __forceinline char SkipSpace() { return SameLayout<EA::XHTML::Style::CSSParser>(this)->SkipSpace(); }
    __forceinline void Advance() { SameLayout<EA::XHTML::Style::CSSParser>(this)->Advance(); }
    __forceinline char MatchIdent(const wchar_t* p) { return SameLayout<EA::XHTML::Style::CSSParser>(this)->MatchIdent(p); }
    bool MatchURL();
    wchar_t* TokenValue();
    __declspec(noinline) bool ParseFontVariant(Property3** pList);
    __declspec(noinline) bool ParseCounterReset(Property3** pList);
    __declspec(noinline) bool ParseCounterIncrement(Property3** pList);
    __declspec(noinline) bool ParseBackgroundAttachment(Property3** pList);
    __declspec(noinline) bool ParseListStyleImage(Property3** pList);
    __declspec(noinline) bool ParseListStylePosition(Property3** pList);
    __declspec(noinline) bool ParseDirection(Property3** pList);
    __declspec(noinline) bool ParseTextOverflow(Property3** pList);

    int mPad00;
    Reader3 mReader;
    int mToken;
    int mTokenLine;
    wchar_t* mTokenLineStart;
    wchar_t* mTokenPos;
    String3 mTokenValue;
    int mPad44;
    void* mpErrorListener;
    Alloc3* mAllocator;
    String3 mExtra;
    int mPad5c;
    int mDefaultUnits;
};

// @ 0x008f47e0
bool Parser3::ParseFontVariant(Property3** pList)
{
    unsigned int v;
    if (mToken == 3 && wcscmp(L"normal", mReader.mMatchText.mpBegin) == 0) {
        Advance();
        v = 0;
    } else if (MatchIdent(L"small-caps")) {
        v = 1;
    } else {
        return false;
    }

    Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f2720, 0, 0, 0), v);
    p->mpNext = *pList;
    *pList = p;
    return true;
}

// @ 0x008f4930
bool Parser3::ParseBackgroundAttachment(Property3** pList)
{
    if (mToken == 3 && wcscmp(L"scroll", mReader.mMatchText.mpBegin) == 0) {
        Advance();
        Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f2830, 0, 0, 0), 0);
        p->mpNext = *pList;
        *pList = p;
    } else if (MatchIdent(L"fixed")) {
        Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f2830, 0, 0, 0), 1);
        p->mpNext = *pList;
        *pList = p;
    } else {
        return false;
    }
    return true;
}

// @ 0x008f49e0
bool Parser3::ParseListStyleImage(Property3** pList)
{
    if (MatchURL()) {
        Property3* p = CreateURLPropertyFunc3(mAllocator, PropCtx3((void*)FUN_008f2cc0, 0, 0, 0), TokenValue());
        p->mpNext = *pList;
        *pList = p;
        return true;
    }

    if (MatchIdent(L"none")) {
        Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f2cb0, 0, 0, 0), 0);
        p->mpNext = *pList;
        *pList = p;
        return true;
    }
    return false;
}

// @ 0x008f4aa0
bool Parser3::ParseListStylePosition(Property3** pList)
{
    if (mToken == 3 && wcscmp(L"inside", mReader.mMatchText.mpBegin) == 0) {
        Advance();
        Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f2cd0, 0, 0, 0), 0);
        p->mpNext = *pList;
        *pList = p;
        return true;
    }

    if (MatchIdent(L"outside")) {
        Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f2cd0, 0, 0, 0), 1);
        p->mpNext = *pList;
        *pList = p;
        return true;
    }
    return false;
}

// @ 0x008f4fc0
bool Parser3::ParseDirection(Property3** pList)
{
    unsigned int v;
    if (mToken == 3 && wcscmp(L"ltr", mReader.mMatchText.mpBegin) == 0) {
        Advance();
        v = 0;
    } else if (MatchIdent(L"rtl")) {
        v = 1;
    } else if (MatchIdent(L"inherit")) {
        v = 2;
    } else {
        return false;
    }

    Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f28f0, 0, 0, 0), v);
    p->mpNext = *pList;
    *pList = p;
    return true;
}

// @ 0x008f5080
bool Parser3::ParseTextOverflow(Property3** pList)
{
    unsigned int v;
    if (mToken == 3 && wcscmp(L"clip", mReader.mMatchText.mpBegin) == 0) {
        Advance();
        v = 1;
    } else if (MatchIdent(L"ellipsis")) {
        v = 2;
    } else if (MatchIdent(L"ellipsis-word")) {
        v = 2;
    } else {
        return false;
    }

    Property3* p = CreatePropertyFunc_uint3(mAllocator, PropCtx3((void*)FUN_008f2900, 0, 0, 0), v);
    p->mpNext = *pList;
    *pList = p;
    return true;
}

// @ 0x008f4b80
bool Parser3::ParseCounterReset(Property3** pList)
{
    const bool isNone = mToken == 3 && wcscmp(L"none", mReader.mMatchText.mpBegin) == 0;
    if (isNone) {
        Advance();
        Property3* p = CreatePropertyFunc_void3(mAllocator, PropCtx3(ClearerAddr(&ObjB90_s008fbb90::FUN_008fbb90), 0, 0, 0));
        p->mpNext = *pList;
        *pList = p;
        return true;
    }

    if (MatchIdent(L"inherit"))
        return true;

    for (;;) {
        if (mToken == 3) {
            mTokenValue.swap(mReader.mMatchText);
        } else if (mToken == 5) {
            mTokenValue.swap(mReader.mMatchText);
        } else {
            return true;
        }
        Advance();

        float value = 1.0f;
        const size_t nChars = mTokenValue.mpEnd - mTokenValue.mpBegin;
        wchar_t* name = (wchar_t*)mAllocator->Allocate((nChars * sizeof(wchar_t) + 9) & ~7u);
        memcpy(name, mTokenValue.mpBegin, nChars * sizeof(wchar_t));
        name[nChars] = 0;

        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
        if (mToken == 4) {
            value = (float)wcstod(mReader.mMatchText.mpBegin, 0);
            Advance();
        }

        Property3* p = CreatePropertyFunc_uint_EdgeIndex3(
            mAllocator, PropCtx3((void*)EA::XHTML::Style::SetterAddr(&EA::XHTML::Style::StyleState::SetCounterIncrement), 0, 0, 0), (unsigned int)name, (int)value);
        p->mpNext = *pList;
        *pList = p;

        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
    }
}

// @ 0x008f4da0
bool Parser3::ParseCounterIncrement(Property3** pList)
{
    const bool isNone = mToken == 3 && wcscmp(L"none", mReader.mMatchText.mpBegin) == 0;
    if (isNone) {
        Advance();
        Property3* p = CreatePropertyFunc_void3(mAllocator, PropCtx3(ClearerAddr(&::Style::StyleState::ClearCounterReset), 0, 0, 0));
        p->mpNext = *pList;
        *pList = p;
        return true;
    }

    if (MatchIdent(L"inherit"))
        return true;

    for (;;) {
        if (mToken == 3) {
            mTokenValue.swap(mReader.mMatchText);
        } else if (mToken == 5) {
            mTokenValue.swap(mReader.mMatchText);
        } else {
            return true;
        }
        Advance();

        float value = 1.0f;
        const size_t nChars = mTokenValue.mpEnd - mTokenValue.mpBegin;
        wchar_t* name = (wchar_t*)mAllocator->Allocate((nChars * sizeof(wchar_t) + 9) & ~7u);
        memcpy(name, mTokenValue.mpBegin, nChars * sizeof(wchar_t));
        name[nChars] = 0;

        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
        if (mToken == 4) {
            value = (float)wcstod(mReader.mMatchText.mpBegin, 0);
            Advance();
        }

        Property3* p = CreatePropertyFunc_uint_EdgeIndex3(
            mAllocator, PropCtx3((void*)EA::XHTML::Style::SetterAddr(&EA::XHTML::Style::StyleState::SetCounterReset), 0, 0, 0), (unsigned int)name, (int)value);
        p->mpNext = *pList;
        *pList = p;

        while (mToken == 2) {
            mTokenValue.Empty();
            Advance();
        }
    }
}

}  // namespace s008f43f0

// globals this file uses, with the values the game starts with
extern "C" { char gTokStart[4]; }  // 0x01667b04

// CSSParser members whose bodies are written above on the slices' replica parsers.
__forceinline bool EA::XHTML::Style::CSSParser::ParseFontVariant(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseFontVariant(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBackgroundAttachment(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseBackgroundAttachment(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseListStyleImage(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseListStyleImage(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseListStylePosition(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseListStylePosition(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseDirection(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseDirection(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseTextOverflow(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseTextOverflow(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseCounterReset(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseCounterReset(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseCounterIncrement(PropertyList* pList)
{
    return SameLayout<s008f43f0::Parser3>(this)->ParseCounterIncrement(SameLayout<s008f43f0::Property3*>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseColor(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseColor(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBackgroundColor(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseBackgroundColor(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseWordSpacing(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseWordSpacing(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseLetterSpacing(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseLetterSpacing(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseTextDecoration(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseTextDecoration(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseVerticalAlign(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseVerticalAlign(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseTextIndent(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseTextIndent(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseLineHeight(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseLineHeight(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBackgroundPosition(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseBackgroundPosition(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBackground(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseBackground(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseFontEffect(PropertyList* pList)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseStretch(SameLayout<s008f6620::PropertyList2>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseMarginEdge(PropertyList* pList, int iEdge)
{
    return SameLayout<s008f6620::Parser2>(this)->ParseMarginEdge(SameLayout<s008f6620::PropertyList2>(pList), iEdge);
}

__forceinline bool EA::XHTML::Style::CSSParser::ParsePaddingEdge(PropertyList* pList, int iEdge)
{
    return SameLayout<s008f6620::Parser2>(this)->ParsePaddingEdge(SameLayout<s008f6620::PropertyList2>(pList), iEdge);
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBorderWidthEdge(PropertyList* pList, int iEdge)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseBorderWidthEdge(SameLayout<s008f7690::PropertyList3c>(pList), AsPointer(iEdge));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBorderColorEdge(PropertyList* pList, int iEdge)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseBorderColorEdge(SameLayout<s008f7690::PropertyList3c>(pList), AsPointer(iEdge));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBorderStyleEdge(PropertyList* pList, int iEdge)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseBorderStyleEdge(SameLayout<s008f7690::PropertyList3c>(pList), AsPointer(iEdge));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBoxEdge(PropertyList* pList, int iEdge)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseBoxEdge(SameLayout<s008f7690::PropertyList3c>(pList), AsPointer(iEdge));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBorderEdge(PropertyList* pList, int iEdge)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseBorder(pList, AsPointer(iEdge));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBorderStyle(PropertyList* pList)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseBorderStyle2(SameLayout<s008f7690::PropertyList3c>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseListStyle(PropertyList* pList)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseListStyle(SameLayout<s008f7690::PropertyList3c>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseBorderSpacing(PropertyList* pList)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseBorderSpacing(SameLayout<s008f7690::PropertyList3c>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParseFontSmooth(PropertyList* pList)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParseFontSmooth(SameLayout<s008f7690::PropertyList3c>(pList));
}

__forceinline bool EA::XHTML::Style::CSSParser::ParsePosition(PropertyList* pList)
{
    return SameLayout<s008f7690::Parser7690>(this)->ParsePosition(pList);
}

__forceinline bool EA::XHTML::Style::CSSParser::ParsePropertyCollection(void* pRule)
{
    return SameLayout<s008f85e0::Parser85>(this)->ParsePropertyCollection(pRule);
}

__forceinline void* EA::XHTML::Style::CSSParser::ParseSelectorList(Stylesheet* pSheet)
{
    return SameLayout<s008f55f0::Parser55>(this)->ParseSelectorList(SameLayout<Stylesheet5>(pSheet));
}
