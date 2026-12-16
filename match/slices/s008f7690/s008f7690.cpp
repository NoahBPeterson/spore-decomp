// Slice s008f7690 -- EA::XHTML::Style::CSSParser property parsers.
//
// This region parses individual CSS property values ("padding", "border-width",
// "border-color", "border-style", "border-spacing", "list-style", ...) and
// appends a Property setter to the caller's PropertyList.  Each parser shares
// the same shape: read a value (or a keyword), consume any trailing whitespace
// and hand the value to a CreatePropertyFunc<...> / SetEdgeProperties<...>
// instantiation from the same translation unit.
//
// Includes the older ParseBoxHeight body (0x008f7f20) that was already present.
#include "types.h"
#include <stddef.h>
#include <wchar.h>

namespace EA {
namespace Allocator {
class StackAllocator {
public:
    char mPad00[0x08];
    char* mpEnd;        // +0x08
    char* mpCurrent;    // +0x0c
    char* mpLast;       // +0x10
    bool AllocateNewBlock(unsigned int nSize);  // 0x00928ba0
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
}  // namespace Allocator
}  // namespace EA

inline void* operator new(unsigned int nSize, EA::Allocator::StackAllocator& allocator) throw() { return allocator.Malloc(nSize); }
inline void operator delete(void*, EA::Allocator::StackAllocator&) throw() {}

namespace EA {
namespace XHTML {
namespace Style {

using EA::Allocator::StackAllocator;

enum Units {
    Unit_Number = 0, Unit_Pixels = 1, Unit_Points = 2, Unit_Picas = 3, Unit_Millimeters = 4,
    Unit_Centimeters = 5, Unit_Inches = 6, Unit_Ems = 7, Unit_Exs = 8, Unit_Percentage = 9,
    Unit_Auto = 10, Unit_Inherit = 11, Unit_BorderSize = 12, Unit_Unset = 13
};

struct Length {  // size 0x8
    Length() : mValue(0.0f), mUnits(Unit_Number) {}
    Length(float value, Units units) : mValue(value), mUnits(units) {}
    float mValue;  // +0x0
    Units mUnits;  // +0x4
};

class StyleState;

// The setter a parser hands SetEdgeProperties is a pointer to a StyleState member formed while
// StyleState is still incomplete, so it uses MSVC's 16-byte general (unknown-inheritance) form.
// The expander takes it after the values it applies.
class SetterHolder {
public:
    void (StyleState::*mSetter)(Length, int);
    void (StyleState::*mSetterUint)(unsigned, int);
};

class Property {  // size 0x8
public:
    Property() : mpNext(0) {}
    virtual void Apply(StyleState* pState) const;
    Property* mpNext;  // +0x4
};

class CSSParser;

class PropertyList {  // size 0x4
public:
    void Add(Property* p) {
        p->mpNext = mpFirst;
        mpFirst = p;
    }
    Property* mpFirst;  // +0x0
};

// Built from the setter pointer, the allocator and the value. Defined in another slice (0x008f3090).
template <class T>
Property* CreatePropertyFunc(StackAllocator* pAllocator, void (StyleState::*pSetter)(T), T arg);


class StyleState {
public:
    void SetHeight(Length len);  // 0x008f2c10: writes mHeight (+0x374 value, +0x378 units)
    void SetBoxWidth(Length len);            // 0x008f2bf0
    void SetPadding(Length len, int e);      // 0x008f2a20
    void SetBorderWidth(Length len, int e);  // 0x008f2a90
    void SetBorderColor(unsigned c, int e);  // 0x008f2b00
    void SetBorderStyle(unsigned s, int e);  // 0x008f2b40
    void SetBoxOffset(Length len, int e);    // 0x008f2c60
    void SetPosition(unsigned p);            // 0x008f2c50
    void SetListStyleType(unsigned t);       // 0x008f2cb0
    void SetBorderSpacingX(Length len);      // 0x008f2b80
    void SetBorderSpacingY(Length len);      // 0x008f2ba0
    void SetBorderSpacing(Length len);       // 0x008f2bc0
    void SetFontSmoothThresh(Length len);    // 0x008f27c0
};

// SetEdgeProperties<Length> (0x008f31f0) and SetEdgeProperties<unsigned> (0x008f32d0) expand the
// 1..4 parsed edge values, with the setter in the 16-byte general (unknown-inheritance) form.
struct MatchText {  // eastl::basic_string<wchar_t> (only the begin pointer is used here)
    const wchar_t* mpBegin;  // +0x0
    char mRest[0xc];         // +0x4
};

// Token kinds produced by the CSS token reader (mToken at +0x28).
enum Token {
    TokenWS     = 2,   // whitespace run, held in mTokenValue
    TokenIdent  = 3,   // identifier, held in mTokenValue
};

class CSSParser {
public:
    // --- already present in this slice (older body) ---
    bool ParseBoxHeight(PropertyList* pList);  // 0x008f7f20

    // --- property parsers added by this slice ---
    void  ParsePadding(PropertyList* pList);                  // 0x008f7690
    bool  ParseBorderWidthEdge(PropertyList* pList, void* pEdge);   // 0x008f7740
    void  ParseBorderWidth(PropertyList* pList);              // 0x008f7820
    bool  ParseBorderColorEdge(PropertyList* pList, void* pEdge);   // 0x008f7a00
    bool  SetBorderColors(PropertyList* pList, unsigned* pValues, int nCount);  // 0x008f32d0
    void  ParseBorderColor(PropertyList* pList);              // 0x008f7a70
    bool  ParseBorderStyleEdge(PropertyList* pList, void* pEdge);   // 0x008f7b00
    void  ParseBorderStyle(PropertyList* pList);              // 0x008f7b70
    bool  ParseBorder(void* pList, void* pEdge);      // 0x008f7c30
    bool  ParseBorderStyle2(PropertyList* pList);     // 0x008f7e50
    bool  ParseListStyle(PropertyList* pList);        // 0x008f81b0
    bool  ParsePosition(void* pList);                 // 0x008f82d0
    bool  ParseBoxEdge(PropertyList* pList, void* pEdge);           // 0x008f8340
    bool  ParseBorderSpacing(PropertyList* pList);    // 0x008f8400
    bool  ParseFontSmooth(PropertyList* pList);       // 0x008f8510
    bool  SetEdgePropertiesLength(PropertyList* pList, Length* pValues, int nCount,
                                  void (StyleState::*pSetter)(Length, int));  // 0x008f31f0
    bool  SetEdgePropertiesUint(PropertyList* pList, unsigned* pValues, int nCount,
                                void (StyleState::*pSetter)(unsigned, int));  // 0x008f32d0
private:
    void Advance();                     // 0x008f3d90
    bool MatchLength(Length* pLength);  // 0x008f5560
    bool MatchColor(unsigned* pColor);  // 0x008f55f0
    bool MatchStyleSymbol(const void* pTable, unsigned* pStyle);  // 0x008f5140 MatchSymbol<...,144>
    bool MatchSymbolSize7(const void* pTable, int* pValue);       // 0x008f5320 MatchSymbol<...,7>
    bool MatchSymbolSizeFloat(const void* pTable, float* pValue);  // 0x008f5320 MatchSymbol<...,float>
    bool MatchKeyword(const wchar_t* pWord);                      // 0x008f43a0
    bool MatchListStyleType(unsigned* pType);   // MatchSymbol over the list-style-type table, inlined
    bool ParseListStyleImage(PropertyList* pList);
    bool ParseListStylePosition(PropertyList* pList);
    void SkipWhitespace();

    wchar_t* mpSourceURI;      // +0x00
    char mReaderStream[0x10];  // +0x04 CSSTokenReader: stream, mLineBegin, mCurrentLine
    MatchText mMatchText;      // +0x14 CSSTokenReader::mMatchText
    int mReaderResult;         // +0x24 CSSTokenReader::mResult
    int mToken;                // +0x28 CSSToken
    int mPad_2c;               // +0x2c
    int mPad_30;               // +0x30
    void* mPad_34;             // +0x34
    wchar_t* mpTokenValueBegin;// +0x38 mTokenValue.mpBegin
    wchar_t* mpTokenValueEnd;  // +0x3c mTokenValue.mpEnd
    char mTokenValueRest[0xc]; // +0x40
    StackAllocator* mAllocator;  // +0x4c
};

// ===========================================================================
// Helpers from the same translation unit (defined in other slices).
// ===========================================================================

// SetEdgeProperties<T>: expands the 1..4 parsed edge values over the four CSS
// edges.  The setter/allocator are template parameters, so only the runtime
// arguments appear here.

// CreatePropertyFunc<T> family.  Each instantiation is a distinct retail symbol.
Property* CreatePropLen(StackAllocator* pAlloc, void (StyleState::*pSetter)(Length),
                        Length value);  // 0x008f3090
Property* CreatePropLenIdx(StackAllocator* pAlloc, void (StyleState::*pSetter)(Length, int),
                           Length value, int index);  // 0x008f3170
Property* CreatePropUintIdx(StackAllocator* pAlloc, void (StyleState::*pSetter)(unsigned, int),
                            unsigned value, int index);  // 0x008f3410
Property* CreatePropUint(StackAllocator* pAlloc, void (StyleState::*pSetter)(unsigned),
                         unsigned value);  // 0x008f33a0

// An IStaticDefinition entry: a keyword and the value it maps to.
struct StaticDefinition {  // size 0x8
    const wchar_t* mpName;  // +0x0
    unsigned mValue;        // +0x4
};

struct DefinitionRange {  // eastl::pair of iterators, size 0x8
    StaticDefinition* mpFirst;  // +0x0
    StaticDefinition* mpLast;   // +0x4
};

// eastl::equal_range over a (first,last) table of IStaticDefinition entries.
void StaticDefEqualRange(DefinitionRange* pRangeOut, const void* pTableBegin, const void* pTableEnd,
                         const wchar_t** ppKey);  // 0x008f3790

// Table lookups for the wide keyword/table matches.
extern const char gListStyleTypeTable[];      // 0x0154da10
extern const char gListStylePositionTable[];  // 0x0154da58
extern const char gPositionTable[];           // 0x0154da58
extern const char gBorderStyleTable[];        // 0x0154d980
extern const char gBorderStyleEnd[];          // 0x0154d9c8

// ===========================================================================
// Whitespace skip: clears the pending run and advances the reader.
// ===========================================================================
inline bool CSSParser::MatchListStyleType(unsigned* pType) {
    const wchar_t* pKey = mMatchText.mpBegin;
    DefinitionRange r;
    StaticDefEqualRange(&r, gListStyleTypeTable, gListStylePositionTable, &pKey);
    if (r.mpFirst + 1 != r.mpLast)
        return false;
    *pType = r.mpFirst->mValue;
    Advance();
    return true;
}
inline void CSSParser::SkipWhitespace() {
    while (mToken == TokenWS) {
        wchar_t* pBegin = mpTokenValueBegin;
        if (pBegin != mpTokenValueEnd) {
            *pBegin = L'\0';
            mpTokenValueEnd = mpTokenValueBegin;
        }
        Advance();
    }
}

// ===========================================================================
// 0x008f7690  EA::XHTML::Style::CSSParser::ParsePadding
// ===========================================================================
// @ 0x008f7690  EA::XHTML::Style::CSSParser::ParsePadding
void CSSParser::ParsePadding(PropertyList* pList) {
    Length values[4];
    int n = 0;
    do {
        if (!MatchLength(&values[n]))
            break;
        SkipWhitespace();
        ++n;
    } while (n < 4);
    SetEdgePropertiesLength(pList, values, n, &StyleState::SetPadding);
}

// ===========================================================================
// 0x008f7740  EA::XHTML::Style::CSSParser::ParseBorderWidthEdge
// ===========================================================================
// @ 0x008f7740  EA::XHTML::Style::CSSParser::ParseBorderWidthEdge
bool CSSParser::ParseBorderWidthEdge(PropertyList* pList, void* pEdge) {
    Length len(0.0f, Unit_Number);
    if (!MatchLength(&len)) {
        if (MatchKeyword(L"thin")) {
            len.mValue = 1.0f;
        } else if (MatchKeyword(L"medium")) {
            len.mValue = 2.0f;
        } else if (MatchKeyword(L"thick")) {
            len.mValue = 3.0f;
        } else {
            return false;
        }
        len.mUnits = Unit_BorderSize;  // 0xc
    }
    Property* p = CreatePropLenIdx(mAllocator, &StyleState::SetBorderWidth, len, (int)(intptr_t)pEdge);
    pList->Add(p);
    return true;
}

// ===========================================================================
// 0x008f7820  EA::XHTML::Style::CSSParser::ParseBorderWidth
// ===========================================================================
// @ 0x008f7820  EA::XHTML::Style::CSSParser::ParseBorderWidth
void CSSParser::ParseBorderWidth(PropertyList* pList) {
    Length values[4];
    int n = 0;
    Length* p = values;
    do {
        if (mToken != TokenIdent) {
            if (!MatchLength(p)) {
                break;
            }
        } else {
            const wchar_t* pText = mMatchText.mpBegin;
            if (wcscmp(L"thin", pText) == 0) {
                Advance();
                p->mValue = 1.0f;
                p->mUnits = Unit_BorderSize;
            } else if (wcscmp(L"medium", pText) == 0) {
                Advance();
                p->mValue = 2.0f;
                p->mUnits = Unit_BorderSize;
            } else if (wcscmp(L"thick", pText) == 0) {
                Advance();
                p->mValue = 3.0f;
                p->mUnits = Unit_BorderSize;
            } else if (!MatchLength(p)) {
                break;
            }
        }
        SkipWhitespace();
        ++n;
        ++p;
    } while (n < 4);
    SetEdgePropertiesLength(pList, values, n, &StyleState::SetBorderWidth);
}

// ===========================================================================
// 0x008f7a00  EA::XHTML::Style::CSSParser::ParseBorderColorEdge
// ===========================================================================
// @ 0x008f7a00  EA::XHTML::Style::CSSParser::ParseBorderColorEdge
bool CSSParser::ParseBorderColorEdge(PropertyList* pList, void* pEdge) {
    unsigned color;
    if (MatchColor(&color)) {
        Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderColor, color,
                                        (int)(intptr_t)pEdge);
        pList->Add(p);
        return true;
    }
    return false;
}

// ===========================================================================
// 0x008f7a70  EA::XHTML::Style::CSSParser::ParseBorderColor (edge expanders)
// ===========================================================================
bool CSSParser::SetBorderColors(PropertyList* pList, unsigned* pValues, int nCount) {
    return SetEdgePropertiesUint(pList, pValues, nCount, &StyleState::SetBorderColor);
}


// ===========================================================================
// 0x008f7a70  EA::XHTML::Style::CSSParser::ParseBorderColor
// ===========================================================================
// @ 0x008f7a70  EA::XHTML::Style::CSSParser::ParseBorderColor
void CSSParser::ParseBorderColor(PropertyList* pList) {
    unsigned colors[4];
    int n = 0;
    do {
        if (!MatchColor(&colors[n]))
            break;
        SkipWhitespace();
        ++n;
    } while (n < 4);
    SetBorderColors(pList, colors, n);
}

// ===========================================================================
// 0x008f7b00  EA::XHTML::Style::CSSParser::ParseBorderStyleEdge
// ===========================================================================
// @ 0x008f7b00  EA::XHTML::Style::CSSParser::ParseBorderStyleEdge
bool CSSParser::ParseBorderStyleEdge(PropertyList* pList, void* pEdge) {
    unsigned styles[1];
    const void* pTable = gBorderStyleTable;
    if (MatchStyleSymbol(pTable, &styles[0])) {
        Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderStyle,
                                        *(unsigned*)&styles[0], (int)(intptr_t)pEdge);
        pList->Add(p);
        return true;
    }
    return false;
}

// ===========================================================================
// 0x008f7b70  EA::XHTML::Style::CSSParser::ParseBorderStyle
// ===========================================================================
// @ 0x008f7b70  EA::XHTML::Style::CSSParser::ParseBorderStyle
void CSSParser::ParseBorderStyle(PropertyList* pList) {
    unsigned styles[4];
    int n = 0;
    do {
        if (mToken != TokenIdent)
            break;
        DefinitionRange range;
        const wchar_t* pText = mMatchText.mpBegin;
        StaticDefEqualRange(&range, gBorderStyleTable, gBorderStyleEnd, &pText);
        if (range.mpFirst + 1 != range.mpLast)
            break;
        styles[n] = range.mpFirst->mValue;
        Advance();
        SkipWhitespace();
        ++n;
    } while (n < 4);
    SetEdgePropertiesUint(pList, styles, n, &StyleState::SetBorderStyle);
}

// ===========================================================================
// 0x008f7c30  EA::XHTML::Style::CSSParser::ParseBorder
// ===========================================================================
// @ 0x008f7c30  EA::XHTML::Style::CSSParser::ParseBorder
bool CSSParser::ParseBorder(void* pList, void* pEdge) {
    PropertyList* pl = (PropertyList*)pList;
    bool bWidth = false, bStyle = false, bColor = false;
    for (;;) {
        if (ParseBorderWidthEdge(pl, pEdge)) {
            bWidth = true;
        } else if (mToken == TokenIdent) {
            const wchar_t* pText = mMatchText.mpBegin;
            unsigned style = 0;
            (void)pText;
            if (!MatchStyleSymbol(&gBorderStyleTable, &style)) {
                if (MatchColor(&(unsigned&)pEdge)) {
                    Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderColor,
                                                    (unsigned)(intptr_t)pEdge, (int)(intptr_t)pEdge);
                    p->mpNext = pl->mpFirst;
                    bColor = true;
                    pl->mpFirst = p;
                } else {
                    if (!bWidth) {
                        Property* p = CreatePropLenIdx(mAllocator, &StyleState::SetBorderWidth,
                                                       Length(2.0f, Unit_Pixels), 1);
                        p->mpNext = pl->mpFirst;
                        pl->mpFirst = p;
                    }
                    if (!bStyle) {
                        Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderStyle,
                                                        0, (int)(intptr_t)pEdge);
                        p->mpNext = pl->mpFirst;
                        pl->mpFirst = p;
                    }
                    if (!bColor) {
                        Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderColor,
                                                        0, (int)(intptr_t)pEdge);
                        p->mpNext = pl->mpFirst;
                        pl->mpFirst = p;
                    }
                    return bWidth || bStyle || bColor;
                }
            } else {
                Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderStyle,
                                                style, (int)(intptr_t)pEdge);
                p->mpNext = pl->mpFirst;
                bStyle = true;
                pl->mpFirst = p;
            }
        } else if (MatchColor((unsigned*)&pEdge)) {
            Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderColor,
                                            (unsigned)(intptr_t)pEdge, (int)(intptr_t)pEdge);
            p->mpNext = pl->mpFirst;
            bColor = true;
            pl->mpFirst = p;
        } else {
            if (!bWidth) {
                Property* p = CreatePropLenIdx(mAllocator, &StyleState::SetBorderWidth,
                                               Length(2.0f, Unit_Pixels), 1);
                p->mpNext = pl->mpFirst;
                pl->mpFirst = p;
            }
            if (!bStyle) {
                Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderStyle, 0,
                                                (int)(intptr_t)pEdge);
                p->mpNext = pl->mpFirst;
                pl->mpFirst = p;
            }
            if (!bColor) {
                Property* p = CreatePropUintIdx(mAllocator, &StyleState::SetBorderColor, 0,
                                                (int)(intptr_t)pEdge);
                p->mpNext = pl->mpFirst;
                pl->mpFirst = p;
            }
            return bWidth || bStyle || bColor;
        }
        // trailing whitespace skip
        while (mToken == TokenWS) {
            wchar_t* pB = mpTokenValueBegin;
            if (pB != mpTokenValueEnd) {
                *pB = L'\0';
                mpTokenValueEnd = pB;
            }
            Advance();
        }
    }
}

// ===========================================================================
// 0x008f7e50  EA::XHTML::Style::CSSParser::ParseBorderStyle2
// ===========================================================================
// @ 0x008f7e50  EA::XHTML::Style::CSSParser::ParseBorderStyle2
bool CSSParser::ParseBorderStyle2(PropertyList* pList) {
    Length value(0.0f, Unit_Auto);
    if (mToken == TokenIdent && wcscmp(L"auto", mMatchText.mpBegin) == 0) {
        Advance();
    } else if (!MatchLength(&value)) {
        return false;
    }
    Property* p = CreatePropLen(mAllocator, &StyleState::SetBoxWidth, value);
    p->mpNext = pList->mpFirst;
    pList->mpFirst = p;
    return true;
}

// ===========================================================================
// 0x008f81b0  EA::XHTML::Style::CSSParser::ParseListStyle
// ===========================================================================
// CreatePropertyFunc<unsigned>, inlined here (ParsePosition calls the 0x008f33a0 copy)
class PropertyFuncUint : public Property {
public:
    PropertyFuncUint(void (StyleState::*pSetter)(unsigned), unsigned arg) : mSetter(pSetter), mArg(arg) {}
    void (StyleState::*mSetter)(unsigned);  // +0x08 (16-byte pointer to member)
    unsigned mArg;                          // +0x18
};
static inline Property* NewPropertyFuncUint(StackAllocator* pAllocator, void (StyleState::*pSetter)(unsigned), unsigned arg) {
    return new (*pAllocator) PropertyFuncUint(pSetter, arg);
}
// @ 0x008f81b0  EA::XHTML::Style::CSSParser::ParseListStyle
bool CSSParser::ParseListStyle(PropertyList* pList) {
    bool bAny = false;
    for (;;) {
        unsigned listType;
        if (mToken == TokenIdent && MatchListStyleType(&listType)) {
            pList->Add(NewPropertyFuncUint(mAllocator, &StyleState::SetListStyleType, listType));
        } else if (!ParseListStyleImage(pList) && !ParseListStylePosition(pList)) {
            return bAny;
        }
        SkipWhitespace();
        bAny = true;
    }
}

// ===========================================================================
// 0x008f82d0  EA::XHTML::Style::CSSParser::ParsePosition
// ===========================================================================
// @ 0x008f82d0  EA::XHTML::Style::CSSParser::ParsePosition
bool CSSParser::ParsePosition(void* pList) {
    int value;
    if (MatchSymbolSize7(&gPositionTable, &value)) {
        ((PropertyList*)pList)->Add(CreatePropUint(mAllocator, &StyleState::SetPosition,
                                                  (unsigned)value));
    } else {
        MatchKeyword(L"inherit");
        return false;
    }
    bool b = true;
    return b;
}

// ===========================================================================
// 0x008f8340  EA::XHTML::Style::CSSParser::ParseBoxEdge
// ===========================================================================
// @ 0x008f8340  EA::XHTML::Style::CSSParser::ParseBoxEdge
bool CSSParser::ParseBoxEdge(PropertyList* pList, void* pEdge) {
    Length len(0.0f, Unit_Number);
    if (!MatchLength(&len)) {
        if (MatchKeyword(L"auto")) {
            len.mUnits = Unit_Auto;  // 0xa
            len.mValue = 0.0f;
        } else if (MatchKeyword(L"inherit")) {
            len.mUnits = Unit_Inherit;  // 0xb
            len.mValue = 0.0f;
        } else {
            return false;
        }
    }
    Property* p = CreatePropLenIdx(mAllocator, &StyleState::SetBoxOffset, len,
                                   (int)(intptr_t)pEdge);
    p->mpNext = pList->mpFirst;
    pList->mpFirst = p;
    return true;
}

// ===========================================================================
// 0x008f8400  EA::XHTML::Style::CSSParser::ParseBorderSpacing
// ===========================================================================
// @ 0x008f8400  EA::XHTML::Style::CSSParser::ParseBorderSpacing
bool CSSParser::ParseBorderSpacing(PropertyList* pList) {
    Length first(0.0f, Unit_Number);
    Length second(0.0f, Unit_Number);
    if (MatchLength(&first)) {
        if (MatchLength(&second)) {
            pList->Add(CreatePropLen(mAllocator, &StyleState::SetBorderSpacingX, first));
            pList->Add(CreatePropLen(mAllocator, &StyleState::SetBorderSpacingY, second));
        } else {
            pList->Add(CreatePropLen(mAllocator, &StyleState::SetBorderSpacing, first));
        }
        return true;
    }
    return false;
}

// ===========================================================================
// 0x008f8510  EA::XHTML::Style::CSSParser::ParseFontSmooth
// ===========================================================================
// @ 0x008f8510  EA::XHTML::Style::CSSParser::ParseFontSmooth
bool CSSParser::ParseFontSmooth(PropertyList* pList) {
    {
        Length value(0.0f, Unit_Number);
        if (MatchLength(&value))
            return true;
    }
    float f;
    int units;
    if (MatchKeyword(L"never")) {
        f = 1000000.0f;  // 0x49742400
        units = Unit_Pixels;
    } else if (MatchKeyword(L"always")) {
        f = 0.0f;
        units = Unit_Pixels;
    } else if (MatchKeyword(L"auto")) {
        f = 0.0f;
        units = Unit_Auto;  // 0xa
    } else {
        return false;
    }
    pList->Add(CreatePropLen(mAllocator, &StyleState::SetFontSmoothThresh,
                             Length(f, (Units)units)));
    return true;
}

// ===========================================================================
// Preserved older body (0x008f7f20).
// ===========================================================================
bool CSSParser::ParseBoxHeight(PropertyList* pList) {
    Length value(0.0f, Unit_Auto);
    bool bAuto = false;
    if (mToken == 3 /* TokenIdent */) {
        const wchar_t* pAuto = L"auto";
        const wchar_t* pText = mMatchText.mpBegin;
        bool bMismatch = false;
        wchar_t c;
        do {
            c = *pAuto;
            if (c != *pText) {
                bMismatch = true;
                break;
            }
            if (c == 0)
                break;
            c = pAuto[1];
            if (c != pText[1]) {
                bMismatch = true;
                break;
            }
            pAuto += 2;
            pText += 2;
        } while (c != 0);
        bAuto = !bMismatch;
    }
    if (bAuto) {
        Advance();
    } else if (!MatchLength(&value)) {
        return false;
    }
    pList->Add(CreatePropertyFunc(mAllocator, &StyleState::SetHeight, value));
    return true;
}

}  // namespace Style
}  // namespace XHTML
}  // namespace EA
