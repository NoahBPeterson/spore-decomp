// Slice s007ebf40: frees the item map's nodes and stamps the time of the reset.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct TItemMapNode;
struct DateTime {
    unsigned mLo, mHi;
    void Set(int timeFrame); // 0x0092e3d0
};
struct TItemMap {
    int mPad;
    TItemMapNode** mpNodes;  // +0x04
    unsigned mCount;         // +0x08
    int mUsed;               // +0x0c
    void DoFreeNodes(TItemMapNode** pNodes, unsigned n); // 0x007eb950
    void Clear()
    {
        DoFreeNodes(mpNodes, mCount);
        mUsed = 0;
    }
};
struct ItemCache {
    char pad[0xc];
    TItemMap mMap;           // +0x0c
    char pad1c[0x30 - 0x1c];
    DateTime mStamp;         // +0x30

    bool Reset();
};

// @ 0x007ebf40
bool ItemCache::Reset()
{
    mMap.Clear();
    DateTime now;
    now.Set(2);
    mStamp = now;
    return true;
}
