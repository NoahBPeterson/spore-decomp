// 0x00bbc210: removes a box from a three-axis sweep-and-prune set: its endpoints are pushed to the top of each
// axis and sorted out, every overlap pair that names it is dropped, and the box goes to the free list.
// flags /O2 /MD /Gy /EHsc /TP /arch:SSE /GS-

struct SapBox {                 // 20 bytes
    int   mData;                // +0x00 user data; next free box while free
    int   mPairs;               // +0x04
    short mMin[3];              // +0x08 endpoint index per axis
    short mMax[3];              // +0x0e
};

struct SapEndpoint {            // 8 bytes
    int   mData;                // +0x00
    float mValue;               // +0x04
};

struct SapPair {                // 8 bytes
    int mA;                     // +0x00
    int mB;                     // +0x04
};

struct SweepAndPrune {
    int          mUnused00;     // +0x00
    int          mUnused04;     // +0x04
    int          mNumPairs;     // +0x08
    SapPair*     mpPairs;       // +0x0c
    int          mNumBoxes;     // +0x10
    SapBox*      mpBoxes;       // +0x14
    int          mUnused18;     // +0x18
    int          mFirstFree;    // +0x1c
    int          mNumEndpoints; // +0x20
    SapEndpoint* mpEndpoints[3];// +0x24
};

extern "C" void FUN_00bbbaf0(SweepAndPrune* s, int axis, int box, int flag);  // 0x00bbbaf0 sort the max endpoint up
extern "C" void FUN_00bbbc10(SweepAndPrune* s, int axis, int box, int flag);  // 0x00bbbc10 sort the min endpoint up

// @ 0x00bbc210
extern "C" void __cdecl FUN_00bbc210(SweepAndPrune* s, int handle)
{
    SapBox* box = &s->mpBoxes[handle];
    for (int axis = 0; axis < 3; axis++) {
        SapEndpoint* ep = s->mpEndpoints[axis];
        int lo = box->mMin[axis];
        ep[box->mMax[axis]].mValue = 3.402823466e38f;
        ep[lo].mValue = 3.402823466e38f;
        FUN_00bbbaf0(s, axis, handle, 0);
        FUN_00bbbc10(s, axis, handle, 0);
    }
    for (int i = 0; i < s->mNumPairs; i++) {
        SapPair* pairs = s->mpPairs;
        SapPair* p = &pairs[i];
        if (p->mA == box->mData || p->mB == box->mData) {
            i--;
            s->mNumPairs--;
            int last = s->mNumPairs;
            p->mA = pairs[last].mA;
            p->mB = pairs[last].mB;
            s->mpPairs[s->mNumPairs].mA = -1;
        }
    }
    SapBox* freed = &s->mpBoxes[handle];
    int next = s->mFirstFree;
    s->mNumEndpoints -= 2;
    freed->mData = next;
    freed->mPairs = -1;
    s->mNumBoxes--;
    s->mFirstFree = handle;
}
