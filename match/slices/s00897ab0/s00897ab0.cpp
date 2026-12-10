// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::LineLayout: char index to glyph index lookups.
#include "game/types.h"
#include "EA/Text/LineLayout.h"

namespace EA {
namespace Text {

// @ 0x00897ab0 ?GetGlyphIndexFromCharIndex@LineLayout@Text@EA@@QBEII@Z
unsigned int LineLayout::GetGlyphIndexFromCharIndex(unsigned int nCharIndex) const
{
    if (nCharIndex < mGlyphIndexArray.size())
        return mGlyphIndexArray[nCharIndex];
    return mGlyphArray.size();
}

// @ 0x00897ae0 ?GetGlyphRangeFromCharRange@LineLayout@Text@EA@@QBEXIIAAI0@Z
void LineLayout::GetGlyphRangeFromCharRange(unsigned int nCharBegin, unsigned int nCharEnd,
                                            unsigned int& nGlyphBegin, unsigned int& nGlyphEnd) const
{
    nGlyphBegin = GetGlyphIndexFromCharIndex(nCharBegin);
    nGlyphEnd   = GetGlyphIndexFromCharIndex(nCharEnd);
}

} // namespace Text
} // namespace EA
