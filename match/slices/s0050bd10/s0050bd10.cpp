// Record an item in a fixed 16-entry list, add its weight and keep the widest span seen.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

struct SpanItem {
    char pad[0x60];
    float mMin;     // +0x60
    float mMax;     // +0x64
};

struct FixedPtrList16 {
    char storage[0x58];
    void push_back(SpanItem* const& v);   // 0x00422380
};

template <class T> inline const T& Larger(const T& a, const T& b) { return (a > b) ? a : b; }

struct SpanTracker : FixedPtrList16 {
    float mTotalWeight;   // +0x58
    float mWidest;        // +0x5c
    void Add(SpanItem* pItem, float weight);
};

// @ 0x0050bd10
void SpanTracker::Add(SpanItem* pItem, float weight)
{
    push_back(pItem);
    mTotalWeight += weight;
    float span = pItem->mMax - pItem->mMin;
    mWidest = Larger(mWidest, span);
}
