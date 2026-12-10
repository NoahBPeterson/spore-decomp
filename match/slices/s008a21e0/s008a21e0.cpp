// EA::Text::Typesetter::CompleteLineLayoutArrays (EATextShapeArabic.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "../s0089c5d0/ts_common.h"

// @ 0x008a21e0
void EA::Text::Typesetter::CompleteLineLayoutArrays(unsigned iCharBegin, unsigned iCharEnd, unsigned iGlyphBegin)
{
    static_cast<U32Vec&>(mLineLayout.mGlyphIndexArray).resize(iCharEnd);
    static_cast<U32Vec&>(mLineLayout.mCharIndexArray).resize(mLineLayout.mGlyphInfoArray.size());
    static_cast<GLIVec&>(mLineLayout.mGlyphLayoutInfoArray).resize(mLineLayout.mGlyphInfoArray.size());

    unsigned iChar     = iCharBegin;
    unsigned iGlyph    = iGlyphBegin;
    unsigned iGlyphEnd = mLineLayout.mGlyphInfoArray.size();
    unsigned i;

    while (iGlyph < iGlyphEnd)
    {
        GlyphInfo&       gi  = mLineLayout.mGlyphInfoArray[iGlyph];
        GlyphLayoutInfo& gli = mLineLayout.mGlyphLayoutInfoArray[iGlyph];

        for (i = 0; i < gi.mCharCount; i++)
        {
            mLineLayout.mGlyphIndexArray[iChar + i] = (uint32_t)iGlyph;

            if (mLineLayout.mCharArray.mpBegin[iChar + i] != 0xFFFC)
            {
                gli.mpFont         = mLineLayout.mAnalysisInfoArray[iChar + i].mpFont;
                gi.mbGlyphIsObject = 0;
            }
            else
            {
                const Item* const pItem = GetScheduleItemFromCharIndex(iChar + i, true);
                gli.mpObject       = pItem->mObject.mpObjectPtr;
                gi.mbGlyphIsObject = 1;
            }
        }

        for (i = 0; i < gi.mClusterSize; i++)
            mLineLayout.mCharIndexArray[iGlyph + i] = (uint32_t)iChar;

        iGlyph += gi.mClusterSize;
        iChar  += gi.mCharCount;
    }
}
