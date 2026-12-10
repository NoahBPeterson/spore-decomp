// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::Typesetter: schedule item and object metrics by character index.
#include "game/types.h"
#include "EA/Text/Typesetter.h"

namespace EA {
namespace Text {

// Retail's ScheduleLocation constructor clears only the schedule index.
inline Typesetter::ScheduleLocation::ScheduleLocation() : mnScheduleIndex(0) {}

inline unsigned int LineLayout::GetCharIndexFromGlyphIndex(unsigned int nGlyph) const
{
    if (nGlyph < mCharIndexArray.size())
        return mCharIndexArray[nGlyph];
    return mCharArray.length();
}

// @ 0x008982c0
Typesetter::Item* Typesetter::GetScheduleItemFromCharIndex(unsigned int nCharIndex, bool bCharIndexIsLineRelative)
{
    ScheduleLocation location;

    GetScheduleLocationFromCharIndex(nCharIndex, location, bCharIndexIsLineRelative);
    return &mSchedule[location.mnScheduleIndex];
}

// @ 0x00898300
void Typesetter::GetObjectMetrics(unsigned int nGlyph, GlyphMetrics& glyphMetrics)
{
    const unsigned int nChar = mLineLayout.GetCharIndexFromGlyphIndex(nGlyph);
    const Item* const pItem  = GetScheduleItemFromCharIndex(nChar, true);

    glyphMetrics = pItem->mObject.mGlyphMetrics;
}

} // namespace Text
} // namespace EA
