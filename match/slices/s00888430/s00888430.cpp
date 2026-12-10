// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text (EATextBreak.cpp): GetLineBreakCategoryFiltered.  Retail takes the character in eax
// (a static helper of the file); written here with an ordinary argument.

namespace EA {
namespace Text {

typedef wchar_t Char;

enum LineBreakCategory {
    kLBCOpenPunctuation, kLBCClosePunctuation, kLBCQuotation, kLBCGlue, kLBCNonStarter, kLBCExclamation,
    kLBCBreakSymbols, kLBCInfixNumeric, kLBCPrefixNumeric, kLBCPostfixNumeric, kLBCNumeric, kLBCAlphabetic,
    kLBCIdeographic, kLBCInseperable, kLBCHyphen, kLBCBreakAfter, kLBCBreakBefore, kLBCBreakBoth, kLBCZWSpace,
    kLBCCombiningMark, kLBCWordJoiner, kLBCHangulJamo2, kLBCHangulJamo3, kLBCHangulJamoLeading,
    kLBCHangulJamoVowel, kLBCHangulJamoTrailing, kLBCSoutheastAsian, kLBCSpace, kLBCParagraphSeparator,
    kLBCMandatoryBreak, kLBCCarriageReturn, kLBCLineFeed, kLBCNextLine, kLBCContingentBreak, kLBCSurrogate,
    kLBCAmbiguous, kLBCUnknown
};

extern "C" LineBreakCategory __cdecl FUN_0089e3c0(Char c);  // 0x0089e3c0 GetLineBreakCategory

// @ 0x00888430
LineBreakCategory GetLineBreakCategoryFiltered(Char c)
{
    LineBreakCategory lbc = FUN_0089e3c0(c);

    switch (lbc) {
        case kLBCContingentBreak:
        case kLBCSurrogate:
        case kLBCAmbiguous:
        case kLBCUnknown:
            return kLBCAlphabetic;

        case kLBCParagraphSeparator:
        case kLBCNextLine:
            return kLBCMandatoryBreak;

        default:
            break;
    }
    return lbc;
}

} // namespace Text
} // namespace EA
