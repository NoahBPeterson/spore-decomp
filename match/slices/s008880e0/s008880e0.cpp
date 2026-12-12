// @ 0x008880e0
struct Seg {
    short* mpData;
    unsigned mCount;
};

struct SegCursor {
    Seg* mpBegin;       // 0x00
    Seg* mpEnd;         // 0x04
    Seg* mpCur;         // 0x08
    short* mpPtr;       // 0x0c
    unsigned mBase;     // 0x10
    unsigned mTotal;    // 0x14
    unsigned mRemain;   // 0x18

    void Seek(unsigned offset);
};

void SegCursor::Seek(unsigned offset)
{
    Seg* end = mpEnd;
    unsigned base = mBase;
    unsigned pos = offset + base;
    mpCur = mpBegin;
    while (mpCur < end) {
        unsigned n = mpCur->mCount;
        if (pos < n) {
            unsigned remain = pos - base;
            if (remain < mTotal - base) {
                mpPtr = mpCur->mpData + pos;
                mRemain = remain;
                return;
            }
            break;
        }
        mpCur++;
        pos -= n;
    }
    mpCur = end - 1;
    mpPtr = mpCur->mpData + mpCur->mCount;
    mRemain = mTotal - base;
}
