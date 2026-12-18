// Slice s01048e00: cStarMap travel-trail history: push a star on a deque, trim to the limit, refresh the trail view.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int u32;
struct cStarRecord;

void __cdecl FUN_00f47380(void* p);   // 0x00f47380 operator delete

// eastl::deque<cStarRecord*> with 64-element (256-byte) chunks
struct DequeIterator {
    cStarRecord** mpCurrent;        // +0x00
    cStarRecord** mpBegin;          // +0x04
    cStarRecord** mpEnd;            // +0x08
    cStarRecord*** mpNode;          // +0x0c

    void SetSubarray(cStarRecord*** node)
    {
        mpNode = node;
        mpBegin = *node;
        mpEnd = mpBegin + 0x40;
    }
};

struct Deque64 {
    char pad[8];
    DequeIterator mBegin;           // +0x08
    DequeIterator mEnd;             // +0x18

    void DoPushBackAux(cStarRecord* const* value);   // 0x01045370

    void push_back(cStarRecord*& value)
    {
        cStarRecord** cur = mEnd.mpCurrent;
        if (cur + 1 != mEnd.mpEnd)
        {
            mEnd.mpCurrent = cur + 1;
            if (cur)
                *cur = value;
        }
        else
            DoPushBackAux(&value);
    }
    int size() const
    {
        return (int)(((mEnd.mpNode - mBegin.mpNode) - 1) * 0x40 + (mEnd.mpCurrent - mEnd.mpBegin) + (mBegin.mpEnd - mBegin.mpCurrent));
    }
    void pop_front()
    {
        if (mBegin.mpCurrent + 1 != mBegin.mpEnd)
            ++mBegin.mpCurrent;
        else
        {
            if (mBegin.mpBegin)
                FUN_00f47380(mBegin.mpBegin);
            mBegin.SetSubarray(mBegin.mpNode + 1);
            mBegin.mpCurrent = mBegin.mpBegin;
        }
    }
};

struct cStarMap {
    char  pad0;
    bool  mDirty;               // +1
    char  pad2[2];
    int   mGroupMode[5];        // +0x04, group 4 is the travel trail
    char  pad18[8];
    Deque64 mTrail;             // +0x20
    char  pad48[8];
    int   mTrailMax;            // +0x50

    void FilterHelperTravelTrail(int group);        // 0x01045c80
    void RemoveVisualGroup(int group, bool b);      // 0x01045b90
    void HideTrail(int group);
    void ShowTrail(int group);
    void FUN_01048e00(cStarRecord* star);           // 0x01048e00
};

inline void cStarMap::HideTrail(int group)
{
    int old = mGroupMode[group];
    int mode = 0;
    bool keep = false;
    if (old == 3) {
        keep = true;
        mode = 1;
    }
    mGroupMode[group] = mode;
    if (keep) {
        if (old == 0) {
            mDirty = true;
            FilterHelperTravelTrail(group);
        }
    } else {
        RemoveVisualGroup(group, false);
    }
}
inline void cStarMap::ShowTrail(int group)
{
    int old = mGroupMode[group];
    int mode = 1;
    if (old == 3)
        mode = old;
    mGroupMode[group] = mode;
    if (old == 0) {
        mDirty = true;
        FilterHelperTravelTrail(group);
    }
}
// @ 0x01048e00
void cStarMap::FUN_01048e00(cStarRecord* star)
{
    mTrail.push_back(star);
    if (mTrail.size() > mTrailMax + 1)
        mTrail.pop_front();

    if (mGroupMode[4] != 0) {
        HideTrail(4);
        ShowTrail(4);
    }
}
