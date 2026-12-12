// Forward iterator increment over a segmented array (segments of ushort, 8 bytes each: base + count).
struct Segment {
    unsigned short* mpBegin;
    unsigned mCount;
    unsigned short* End() const { unsigned short* b = mpBegin; unsigned n = mCount; return b + n; }
};

struct SegIter {
    Segment* mpSegBegin;   // +0
    Segment* mpSegEnd;     // +4
    Segment* mpSeg;        // +8
    unsigned short* mpCur; // +0xc
    unsigned mBias;        // +0x10
    unsigned mLimit;       // +0x14
    unsigned mIndex;       // +0x18

    SegIter& Advance();
};

// @ 0x00888160
SegIter& SegIter::Advance()
{
    unsigned limit = mLimit;
    unsigned index = mIndex;
    if (index < limit) {
        mpCur += 1;
        Segment* seg = mpSeg;
        unsigned short* cur = mpCur;
        if (cur >= seg->End()) {
            Segment* segEnd = mpSegEnd;
            seg += 1;
            mpSeg = seg;
            for (Segment* it = seg; it < segEnd && it->mCount == 0;) {
                it += 1;
                mpSeg = it;
            }
            if (mpSeg < segEnd) {
                mpCur = mpSeg->mpBegin;
            } else {
                mIndex = limit - mBias;
                seg = segEnd - 1;
                mpSeg = seg;
                mpCur = seg->End();
                return *this;
            }
        }
        mIndex = index + 1;
    }
    return *this;
}
