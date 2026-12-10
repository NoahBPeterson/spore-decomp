// EA::Text::GetLineBreakCategory and the CharCategory upper_bound instantiation (EATextUnicode.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /fp:fast
#include "types.h"

namespace EA { namespace Text {

typedef wchar_t Char;

enum LineBreakCategory {
    kLBCExclamation = 5, kLBCInfixNumeric = 7, kLBCNumeric = 10, kLBCAlphabetic = 11, kLBCIdeographic = 12,
    kLBCCombiningMark = 19, kLBCHangulJamo2 = 21, kLBCHangulJamo3 = 22,
    kLBCHangulJamoLeading = 23, kLBCHangulJamoVowel = 24, kLBCHangulJamoTrailing = 25
};

extern const uint8_t gLineBreakCategoryTable256[256];          // 0x0142f228
extern const uint8_t gLineBreakCategoryTableHK[0x100];         // 0x0142f328 (0x3000 .. 0x30ff)
extern const uint8_t gLineBreakCategoryTableHF[0x100];         // 0x0142f428 (0xff00 .. 0xffff)
extern const uint8_t gLineBreakCategoryTableGP[0x62];          // 0x0142f528 (0x2000 .. 0x2061)
extern const uint8_t gLineBreakCategoryTableThai[0x5c];        // 0x0142f590 (0x0e00 .. 0x0e5b)
extern const uint8_t gLineBreakCategoryTableDevanagari[0x7e];  // 0x0142f5f0 (0x0900 .. 0x097d)

// @ 0x0089e3c0
LineBreakCategory GetLineBreakCategory(Char c)
{
    if (c < 0x0100u)
        return (LineBreakCategory)(int8_t)gLineBreakCategoryTable256[c];

    if ((c - 0x3000u) < (0x3100u - 0x3000u))
        return (LineBreakCategory)(int8_t)gLineBreakCategoryTableHK[c - 0x3000u];

    if ((c - 0xFF00u) <= (0xFFFFu - 0xFF00u))
        return (LineBreakCategory)(int8_t)gLineBreakCategoryTableHF[c - 0xFF00u];

    if ((c - 0x4E00u) < (0xA700u - 0x4E00u))
        return kLBCIdeographic;

    if ((c - 0x0300u) < (0x0374u - 0x0300u))
        return kLBCCombiningMark;

    if ((c - 0x2000u) < (0x2062u - 0x2000u))
        return (LineBreakCategory)(int8_t)gLineBreakCategoryTableGP[c - 0x2000u];

    if ((c - 0xAC00u) < (0xD7A4u - 0xAC00u))
    {
        if ((c - 0xAC00u) % 0x1C)
            return kLBCHangulJamo3;
        return kLBCHangulJamo2;
    }

    if ((c - 0x1100u) < (0x1200u - 0x1100u))
    {
        if ((c - 0x1100u) < (0x1160u - 0x1100u))
            return kLBCHangulJamoLeading;

        if ((c - 0x1160u) < (0x11A8u - 0x1160u))
            return kLBCHangulJamoVowel;

        return kLBCHangulJamoTrailing;
    }

    if ((c - 0x302Eu) < (0x3030u - 0x302Eu))
        return kLBCCombiningMark;

    if ((c - 0x3131u) < (0x318Fu - 0x3131u))
        return kLBCIdeographic;

    if ((c - 0x0374u) < (0x0590u - 0x0374u))
    {
        if ((c - 0x0374u) < (0x0483u - 0x0374u))
        {
            if (c == 0x037E)
                return kLBCInfixNumeric;
            return kLBCAlphabetic;
        }

        if ((c - 0x0483u) < (0x048Au - 0x0483u))
            return kLBCCombiningMark;

        if ((c - 0x048Au) < (0x0590u - 0x048Au))
            return kLBCAlphabetic;
    }

    if ((c - 0x0590u) < (0x0600u - 0x0590u))
    {
        if ((c - 0x0591u) < (0x05D0u - 0x0591u))
            return kLBCCombiningMark;

        if ((c - 0x05D0u) < (0x064Bu - 0x05D0u))
            return kLBCAlphabetic;
    }

    if ((c - 0x0600u) < (0x0730u - 0x0600u))
    {
        if ((c - 0x064Bu) < (0x0660u - 0x064Bu))
            return kLBCCombiningMark;

        if ((c - 0x0660u) < (0x066Du - 0x0660u))
            return kLBCNumeric;

        if ((c - 0x066Du) < (0x06D4u - 0x066Du))
            return kLBCAlphabetic;

        if ((c - 0x06D4u) < (0x06D5u - 0x06D4u))
            return kLBCExclamation;

        if ((c - 0x06D5u) < (0x06FAu - 0x06D5u))
            return kLBCCombiningMark;

        if ((c - 0x06FAu) < (0x0730u - 0x06FAu))
            return kLBCAlphabetic;
    }

    if ((c - 0x0E00u) < (0x0E5Cu - 0x0E00u))
        return (LineBreakCategory)(int8_t)gLineBreakCategoryTableThai[c - 0x0E00u];

    if ((c - 0x0900u) < (0x097eu - 0x0900u))
        return (LineBreakCategory)(int8_t)gLineBreakCategoryTableDevanagari[c - 0x0900u];

    return kLBCAlphabetic;
}

// CharCategory binary search (eastl::upper_bound over the 8-byte CharCategoryInfo table).
struct CharCategoryInfo
{
    uint16_t mCode;
    uint8_t  mCharClass0;
    uint8_t  mCharClass1;
    uint8_t* mpBitMask;
};

struct CharCategoryLess
{
    bool operator()(const CharCategoryInfo& a, const CharCategoryInfo& b) const
        { return a.mCode < b.mCode; }
};

// @ 0x0089e5a0
template <typename ForwardIterator, typename T, typename Compare>
ForwardIterator upper_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare)
{
    int d = (int)(last - first);

    while (d > 0)
    {
        const int d2 = d >> 1;
        ForwardIterator i = first + d2;

        if (!compare(value, *i))
        {
            first = i + 1;
            d -= d2 + 1;
        }
        else
            d = d2;
    }
    return first;
}

template CharCategoryInfo* upper_bound<CharCategoryInfo*, CharCategoryInfo, CharCategoryLess>(
    CharCategoryInfo*, CharCategoryInfo*, const CharCategoryInfo&, CharCategoryLess);

}}
