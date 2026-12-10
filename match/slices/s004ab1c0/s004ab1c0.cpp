// Deque-like container constructor: zero the two leading fields, reset the two 16-byte iterator blocks, then
// allocate the subarray pointer table.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

struct IterBlock {
    unsigned int w[4];
    void Reset();                    // 0x00503630
};

struct DequeHead {
    unsigned int mCount;             // +0x00
    unsigned int mFlags;             // +0x04
    IterBlock mItBegin;              // +0x08
    IterBlock mItEnd;                // +0x18
    void DequeAlloc(unsigned int n); // 0x004ab350
    DequeHead* Init(unsigned int n, unsigned int unused);
};

// @ 0x004ab1c0
DequeHead* DequeHead::Init(unsigned int n, unsigned int)
{
    mCount = 0;
    mFlags = 0;
    mItBegin.Reset();
    mItEnd.Reset();
    DequeAlloc(n);
    return this;
}
