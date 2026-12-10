// EA::Text::Typesetter::AdjustPositioning (0x0089c950): raise the line's baseline and descent to the largest of its
// fonts and objects, shift the line for its alignment, then offset its glyphs.
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "../s0089c5d0/ts_common.h"

// @ 0x0089c950
void EA::Text::Typesetter::AdjustPositioning()
{
    for (unsigned i = 0, iEnd = mLineLayout.mGlyphInfoArray.size(); i < iEnd; ++i)
    {
        GlyphLayoutInfo& gli = mLineLayout.mGlyphLayoutInfoArray[i];
        GlyphInfo&       gi  = mLineLayout.mGlyphInfoArray[i];
        FontMetrics      fontMetrics;
        float            fBaseline, fDescent;

        if (gi.mbGlyphIsObject == 0)
        {
            gli.mpFont->GetFontMetrics(fontMetrics);
            fBaseline = fontMetrics.f[7];
            fDescent  = fontMetrics.f[5];
        }
        else
        {
            fBaseline = -gli.mfY1;
            fDescent  = -gli.mfY2;
        }

        if (mLineLayout.mLineMetrics.mfBaseline < fBaseline)
            mLineLayout.mLineMetrics.mfBaseline = fBaseline;

        if (mLineLayout.mLineMetrics.mfDescent > fDescent)
            mLineLayout.mLineMetrics.mfDescent = fDescent;
    }

    float fXOffset = mfLayoutPenX;
    float fYOffset = mfLayoutPenY;

    if (mLayoutSettings.mTextStyleDefault.mHAlignment == EA::Text::kHAJustify)
    {
        if (mLineLayout.mCharArray.mpBegin != mLineLayout.mCharArray.mpEnd)
        {
            const wchar_t c = mLineLayout.mCharArray.mpEnd[-1];

            if ((c == 0x000A) || (c == 0x2029) || (c == 0x0085) || (c == 0x2028))
                mLayoutSettings.mTextStyleDefault.mHAlignment = EA::Text::kHALeft;
        }
    }

    switch (mLayoutSettings.mTextStyleDefault.mHAlignment)
    {
        case EA::Text::kHAInherit:
        case EA::Text::kHALeft:
            if (mLayoutSettings.mDirection == EA::Text::kDirectionRTL)
                if (mfLayoutSpace > mLineLayout.mLineMetrics.mfSpace)
                    fXOffset += (mfLayoutSpace - mLineLayout.mLineMetrics.mfSpace);
            break;

        case EA::Text::kHARight:
            if (mLayoutSettings.mDirection == EA::Text::kDirectionLTR)
                if (mfLayoutSpace > mLineLayout.mLineMetrics.mfSpace)
                    fXOffset += (mfLayoutSpace - mLineLayout.mLineMetrics.mfSpace);
            break;

        case EA::Text::kHACenter:
            if (mfLayoutSpace > mLineLayout.mLineMetrics.mfSpace)
                fXOffset += (mfLayoutSpace - mLineLayout.mLineMetrics.mfSpace) * 0.5f;
            break;

        case EA::Text::kHAJustify:
            Justify();
            break;
    }

    if (mLayoutSettings.mbCellTopPosition)
        fYOffset += mLineLayout.mLineMetrics.mfBaseline * mLayoutSettings.mfYScale;

    mLineLayout.OffsetSegment(fXOffset, fYOffset, 0, mLineLayout.mGlyphLayoutInfoArray.size());
}
