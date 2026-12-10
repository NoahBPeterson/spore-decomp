// EA::Text::Typesetter::NextLine (0x0089c5d0).  The retail build clears the line layout's char array and
// analysis array itself, then calls LineLayout::NewLine.
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "ts_common.h"
#undef ceil
extern "C" __declspec(dllimport) double __cdecl ceil(double);

// @ 0x0089c5d0
void EA::Text::Typesetter::NextLine(bool bAdvanceYPosition)
{
    mLineLayout.mCharScheduleIndex = mLineEnd.mnCharBase + mLineEnd.mnCharOffset;

    mLineState   = (mAnalysisEnd.mnScheduleIndex == mScheduleEnd.mnScheduleIndex) ? kLineStateComplete : kLineStatePartial;
    mLineBegin   = mLineEnd;
    mAnalysisEnd = mLineEnd;

    mbEllipsize = false;

    static_cast<FixedRunVec&>(mBidiRunInfoArray).erase(mBidiRunInfoArray.mpBegin, mBidiRunInfoArray.mpEnd);
    mfPenX    = 0;
    mfPenXMax = 0;

    if (bAdvanceYPosition)
    {
        float fScale;
        if (mpCurrentTextStyle != 0 && mpCurrentTextStyle->mfLineSpace > 0.0f)
            fScale = mpCurrentTextStyle->mfLineSpace / mpCurrentTextStyle->mfSize;
        else
            fScale = g_one;
        float fBaseline = (float)FloorThunk_011e0906(mLineLayout.mLineMetrics.mfBaseline);
        mfLayoutPenY += FloorThunk_011e0906((fBaseline - ceil((double)mLineLayout.mLineMetrics.mfDescent))
                                            * mLayoutSettings.mfYScale * fScale);
    }

    if (mLineLayout.mCharArray.mpBegin != mLineLayout.mCharArray.mpEnd) {
        *mLineLayout.mCharArray.mpBegin = 0;
        mLineLayout.mCharArray.mpEnd = mLineLayout.mCharArray.mpBegin;
    }
    static_cast<AIVec&>(mLineLayout.mAnalysisInfoArray).erase(mLineLayout.mAnalysisInfoArray.mpBegin, mLineLayout.mAnalysisInfoArray.mpEnd);
    mLineLayout.NewLine();
}
