// Functions near 0x00897790 whose own source file is not known yet.
#include "types.h"
#include "EA/Text/Font.h"
using EA::Text::Font;
#include "EA/Text/AnalysisInfo.h"
using EA::Text::AnalysisInfo;
#include "EA/Text/Typesetter.h"
using EA::Text::Typesetter;

typedef wchar_t Char;
typedef unsigned short GlyphId;




// @ 0x00897790
unsigned int Typesetter::GetGlyphsForChar(Char const* pChar, unsigned int /*count*/,
                                          AnalysisInfo const* pAnalysisInfo, GlyphId* pGlyphIdArray,
                                          unsigned int& glyphIdCount, Char const* pFallbackOptions,
                                          unsigned int fallbackOptionCount)
{    Char const* p = pChar;
    if (*p != (Char)0xfffc) {
        unsigned int i = 0;
        unsigned int r = pAnalysisInfo->mpFont->GetGlyphIds(p, 1, pGlyphIdArray,
                                                            fallbackOptionCount == 0,
                                                            sizeof(GlyphId));
        if (r == 0) {
            p = pFallbackOptions;
            do {
                if (i >= fallbackOptionCount)
                    break;
                ++i;
                r = pAnalysisInfo->mpFont->GetGlyphIds(p, 1, pGlyphIdArray,
                                                       i < fallbackOptionCount,
                                                       sizeof(GlyphId));
                p += 1;
            } while (r == 0);
        }
        ++glyphIdCount;
        return 1;
    } else {
        *pGlyphIdArray = 0xffff;
        ++glyphIdCount;
        return 1;
    }}