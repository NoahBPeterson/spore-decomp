// EA::Text::Typesetter::Reset (0x0089cdf0).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "../s0089c5d0/ts_common.h"

// @ 0x0089cdf0
void EA::Text::Typesetter::Reset(bool bClearSchedule)
{
    if (bClearSchedule)
    {
        LineLayout& ll = mLineLayout;
        ll.mCharScheduleIndex = 0;
        ll.mLineCount = 0;
        if (ll.mCharArray.mpBegin != ll.mCharArray.mpEnd) {
            *ll.mCharArray.mpBegin = 0;
            ll.mCharArray.mpEnd = ll.mCharArray.mpBegin;
        }
        static_cast<AIVec&>(ll.mAnalysisInfoArray).erase(ll.mAnalysisInfoArray.mpBegin, ll.mAnalysisInfoArray.mpEnd);
        ll.NewLine();

        static_cast<SchedVec&>(mSchedule).erase(mSchedule.mpBegin, mSchedule.mpEnd);
        mScheduleEnd.mnScheduleIndex = 0;
        mScheduleEnd.mnCharOffset = 0;
        mScheduleEnd.mnCharBase = 0;

        mLineBegin   = mScheduleEnd;
        mAnalysisEnd = mScheduleEnd;

        mnLastLineEndIndex = 0;
    }

    mLineEnd     = mLineBegin;
    mAnalysisEnd = mLineBegin;

    static_cast<StyleVec&>(mTextStyleArray).resize(1);
    mpCurrentTextStyle = &mLayoutSettings.mTextStyleDefault;

    mbNonGeneralScriptPresent = false;

    mLineState = kLineStateComplete;
    NextLine(false);
    mLineLayout.mCharScheduleIndex = 0;
}
