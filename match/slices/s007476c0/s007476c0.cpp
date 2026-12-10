// Slice s007476c0: element count of a deque of 28-byte elements (8 per block).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Elem28 { char b[28]; };

struct DequeIter {
    Elem28* mpCur;
    Elem28* mpBegin;
    Elem28* mpEnd;
    Elem28** mpMap;
};

struct DequeOwner {
    char pad[0x28c];
    Elem28* mBeginCur;      // +0x28c
    Elem28* mBeginFirst;    // +0x290
    Elem28* mBeginLast;     // +0x294
    Elem28** mBeginMap;     // +0x298
    Elem28* mEndCur;        // +0x29c
    Elem28* mEndFirst;      // +0x2a0
    Elem28* mEndLast;       // +0x2a4
    Elem28** mEndMap;       // +0x2a8

    int Size() const;
};

// @ 0x007476c0
int DequeOwner::Size() const
{
    return (int)(mEndCur - mEndFirst) + (int)(mEndMap - mBeginMap) * 8 + (int)(mBeginLast - mBeginCur) - 8;
}
