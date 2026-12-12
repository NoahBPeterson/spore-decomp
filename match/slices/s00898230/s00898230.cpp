#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
// EA::Text::Typesetter::GetScheduleLocationFromCharIndex
struct ScheduleLocation { unsigned mLine, mLineStart, mOffset; };
struct LineEntry { char pad0[8]; unsigned mCharCount; char pad1[0x2c - 12]; };

struct Typesetter {
    char pad0[0x3d0];
    LineEntry* mLinesBegin;
    LineEntry* mLinesEnd;
    char pad1[0x408 - 0x3d8];
    unsigned mEndLine, mEndStart, mEndOffset;
    char pad2[0x4c4 - 0x414];
    unsigned mCharBias;
    void GetScheduleLocationFromCharIndex(unsigned index, ScheduleLocation& loc, bool bBias) const;
};

// @ 0x00898230
void Typesetter::GetScheduleLocationFromCharIndex(unsigned index, ScheduleLocation& loc, bool bBias) const
{
    if (bBias)
        index += mCharBias;
    int count = (int)(mLinesEnd - mLinesBegin);
    unsigned start = 0;
    unsigned i = 0;
    if (count) {
        const LineEntry* e = mLinesBegin;
        do {
            unsigned end = e->mCharCount + start;
            if (index < end) {
                loc.mLine = i;
                loc.mLineStart = start;
                loc.mOffset = index - start;
                return;
            }
            ++i;
            ++e;
            start = end;
        } while (i < (unsigned)count);
    }
    loc.mLine = mEndLine;
    loc.mLineStart = mEndStart;
    loc.mOffset = mEndOffset;
}
