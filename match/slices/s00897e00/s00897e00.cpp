// @ 0x00897e00
#include "EA/Text/LineLayout.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Text/PickType.h"
#include "EA/Text/GlyphSide.h"
#include "EA/Text/Direction.h"


unsigned int EA::Text::LineLayout::GetTextPositionFromDisplayPosition(
    float x, float y, bool bExactOnly, EA::Text::PickType pickType,
    EA::Text::GlyphSide& glyphSide, EA::Text::Direction direction) const
{
    float fMin = 3.402823466e+38f;
    float fMax = -3.402823466e+38f;
    unsigned int n = (unsigned int)mGlyphLayoutInfoArray.size();
    unsigned int result = (unsigned int)-1;
    unsigned int i = 0;

    for (; i < n; ++i) {
        const GlyphLayoutInfo& g = mGlyphLayoutInfoArray[i];
        float left = g.mfPenX;
        float right = left + g.mfAdvance;
        float frac;

        if (right > left) {
            if (fMin > left) fMin = left;
            if (right > fMax) fMax = right;
            if (!(x >= left && right > x))
                continue;
            frac = (x - left) / (right - left);
        } else if (left > right) {
            if (fMin > right) fMin = right;
            if (left > fMax) fMax = left;
            if (!(x >= right && left > x))
                continue;
            float t = (x - right) / (left - right);
            frac = 1.0f - t;
        } else {
            continue;
        }
        glyphSide = (0.5f > frac) ? kGlyphSideBefore : kGlyphSideAfter;
        if (frac != 0.0f)
            break;
    }

    if (i < n) {
        if (pickType == kPickTypeInsertion && glyphSide == kGlyphSideAfter) {
            glyphSide = kGlyphSideBefore;
            ++i;
        }
        if (i < mCharIndexArray.size())
            return mCharIndexArray[i];
        return (unsigned int)mCharArray.length();
    }

    if (bExactOnly)
        return result;

    if (fMin > x) {
        if (direction != kDirectionLTR) {
            glyphSide = kGlyphSideAfter;
            return (unsigned int)mCharArray.length();
        }
        glyphSide = kGlyphSideBefore;
        return 0;
    }
    if (direction == kDirectionLTR) {
        glyphSide = kGlyphSideAfter;
        return (unsigned int)mCharArray.length();
    }
    glyphSide = kGlyphSideBefore;
    return 0;
}
