// Slice s01048e00: cStarMap travel-trail history: push a star on a deque, trim to the limit, refresh the trail view.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int u32;
struct cStarRecord;

void __cdecl FUN_00f47380(void* p);   // 0x00f47380 operator delete

// eastl::deque<cStarRecord*> with 64-element (256-byte) chunks
struct Deque64 {
    char pad[8];
    cStarRecord** mStartCur;        // +0x08
    cStarRecord** mStartFirst;      // +0x0c
    cStarRecord** mStartLast;       // +0x10
    cStarRecord*** mStartNode;      // +0x14
    cStarRecord** mFinishCur;       // +0x18
    cStarRecord** mFinishFirst;     // +0x1c
    cStarRecord** mFinishLast;      // +0x20
    cStarRecord*** mFinishNode;     // +0x24

    void DoPushBackAux(cStarRecord* const* value);   // 0x01045370

    void push_back(cStarRecord*& value)
    {
        cStarRecord** cur = mFinishCur;
        if (cur + 1 != mFinishLast)
        {
            mFinishCur = cur + 1;
            if (cur)
                *cur = value;
        }
        else
            DoPushBackAux(&value);
    }
    int size() const
    {
        return (int)((((((char*)mFinishNode - (char*)mStartNode) >> 2) << 6)) + (int)(mFinishCur - mFinishFirst) + (int)(mStartLast - mStartCur) - 0x40);
    }
    void pop_front()
    {
        if (mStartCur + 1 != mStartLast)
            ++mStartCur;
        else
        {
            if (mStartFirst)
                FUN_00f47380(mStartFirst);
            ++mStartNode;
            mStartFirst = *mStartNode;
            mStartLast = mStartFirst + 0x40;
            mStartCur = mStartFirst;
        }
    }
};

struct cStarMap {
    char  pad0;
    bool  mDirty;               // +1
    char  pad2[0x12];
    int   mTrailMode;           // +0x14
    char  pad18[8];
    Deque64 mTrail;             // +0x20
    char  pad48[8];
    int   mTrailMax;            // +0x50

    void FilterHelperTravelTrail(int group);        // 0x01045c80
    void RemoveVisualGroup(int group, bool b);      // 0x01045b90
    void FUN_01048e00(cStarRecord* star);           // 0x01048e00
};

// @ 0x01048e00
void cStarMap::FUN_01048e00(cStarRecord* star)
{
    mTrail.push_back(star);
    if (mTrail.size() > mTrailMax + 1)
        mTrail.pop_front();

    if (mTrailMode)
    {
        int old = mTrailMode;
        mTrailMode = (old == 3) ? 1 : 0;
        if (old != 3)
            RemoveVisualGroup(4, false);
        int cur = mTrailMode;
        mTrailMode = (cur == 3) ? 3 : 1;
        if (cur == 0)
        {
            mDirty = true;
            FilterHelperTravelTrail(4);
        }
    }
}
