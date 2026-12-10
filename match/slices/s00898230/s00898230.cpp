// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::Typesetter: schedule lookups by character index.
#include "game/types.h"
#include "EA/Text/Typesetter.h"

namespace EA {
namespace Text {

// @ 0x00898230
void Typesetter::GetScheduleLocationFromCharIndex(unsigned int nCharIndex, ScheduleLocation& location,
                                                  bool bCharIndexIsLineRelative) const
{
    if (bCharIndexIsLineRelative)
        nCharIndex += mLineLayout.mCharScheduleIndex;

    unsigned int nCharSum = 0;

    for (unsigned int i = 0, iEnd = mSchedule.size(); i < iEnd; ++i) {
        const Item& item = mSchedule[i];

        if (nCharIndex < (nCharSum + item.mCount)) {
            location.mnScheduleIndex = i;
            location.mnCharBase      = nCharSum;
            location.mnCharOffset    = nCharIndex - nCharSum;
            return;
        }
        nCharSum += item.mCount;
    }

    location = mScheduleEnd;
}

} // namespace Text
} // namespace EA
