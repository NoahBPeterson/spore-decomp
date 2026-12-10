// nSPSkinner::cMesh half-edge pairing (retail 0x00509450): for every triangle edge, look the (low, high) vertex
// pair up in the 0x8000-entry edge table; the second time an edge is seen the two half-edges are linked into a
// ring (the "next" vector at +0x94), and the first half-edge of each shared edge is recorded in the +0xbc list.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

extern "C" void* __cdecl memset(void*, int, unsigned int);                  // 0x011e073e

struct UIntVec {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    void resize(unsigned int n);                                            // 0x004cd3c0
};

struct Vec12Range {                                                         // begin/end of 12-byte elements
    char* mpBegin;
    char* mpEnd;
};

struct EdgeEntry {
    unsigned int mLow;
    unsigned int mHigh;
    unsigned int mHalfEdge;
    bool Matches(unsigned int low, unsigned int high);                      // 0x00509850
};

struct EdgeTable {
    EdgeEntry* mpEntries;
    char mState[0x24];
    void Init(unsigned int nEntries);                                       // 0x00540950
    unsigned int Find(unsigned int low, unsigned int high);                 // 0x0050e850
};

struct EdgePair {
    unsigned int mLow;
    unsigned int mHigh;
    EdgePair(unsigned int a, unsigned int b) : mLow(a), mHigh(b) {}
};

struct MeshEdges {
    char pad0[8];
    Vec12Range mPositions;          // +0x08
    char pad1[0x58 - 0x10];
    UIntVec mIndices;               // +0x58
    char pad2[0x94 - 0x64];
    UIntVec mNext;                  // +0x94
    UIntVec mVertexHalfEdge;        // +0xa8
    UIntVec mSharedEdges;           // +0xbc
    EdgeTable mEdgeTable;           // +0xd0
    void Prepare();
};

// @ 0x00509450
void MeshEdges::Prepare()
{
    const unsigned int nIndices = (unsigned int)(mIndices.mpEnd - mIndices.mpBegin);
    const unsigned int nVertices = (unsigned int)((mPositions.mpEnd - mPositions.mpBegin) / 12);
    mSharedEdges.resize(nIndices / 3);
    unsigned int* pShared = mSharedEdges.mpBegin + 0;
    mNext.resize(nIndices);
    mVertexHalfEdge.resize(nVertices);
    mEdgeTable.Init(0x8000);
    memset(&mEdgeTable.mpEntries[0], 0xff, 0x8000 * sizeof(EdgeEntry));

    for (unsigned int i = 0; i < nIndices; ) {
        unsigned int prev = i + 2;
        for (unsigned int k = 0; k < 3; ++k, prev = i, i++) {
            const unsigned int a = mIndices.mpBegin[prev];
            const unsigned int b = mIndices.mpBegin[i];
            mVertexHalfEdge.mpBegin[a] = prev;
            const EdgePair key = (a > b) ? EdgePair(b, a) : EdgePair(a, b);
            const unsigned int slot = mEdgeTable.Find(key.mLow, key.mHigh);
            bool bFound = false;
            unsigned int other = 0;
            if (slot < 0x8000 && mEdgeTable.mpEntries[slot].Matches(key.mLow, key.mHigh)) {
                other = mEdgeTable.mpEntries[slot].mHalfEdge;
                bFound = true;
            }
            if (!bFound) {
                mNext.mpBegin[prev] = prev;
                EdgeEntry& e = mEdgeTable.mpEntries[slot & 0x7fff];
                e.mLow = key.mLow;
                e.mHigh = key.mHigh;
                e.mHalfEdge = prev;
            } else {
                const unsigned int t = mNext.mpBegin[other];
                mNext.mpBegin[other] = prev;
                mNext.mpBegin[prev] = t;
                if (t != other && mNext.mpBegin[t] == other)
                    *pShared++ = t;
            }
        }
    }
    mSharedEdges.resize((unsigned int)(pShared - (mSharedEdges.mpBegin + 0)));
}
