// @ 0x00886b70
// EA::Text::BmpFont::BmpFont(ICoreAllocator*): Font base constructor, then member initialisation
// (font metrics defaults, three EASTL hash/tree containers, a fixed_vector, a second rb-tree
// and a trailing mutex-like object).
#include <intrin.h>
extern "C" float g_13f0e84;
extern "C" float g_1485720;
extern "C" float g_1470f1c;
extern "C" char g_154df28[];
extern "C" char g_14279b0[];   // BmpFont vtable

struct TreeNode { TreeNode* mpNodeRight; TreeNode* mpNodeLeft; TreeNode* mpNodeParent; char mColor; };

struct HashMapRT {
    void* mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned mnNextResize;
    void* mpAllocator;
    int mAllocatorExtra;
};

struct BmpFontRT;

struct FontRT {
    void* vtbl;
    int m04;
    void* mpCoreAllocator;
    FontRT(void* pAllocator);              // 0x0088b5b0
};

extern "C" void FUN_0084dc70(void* pThis);

struct BmpFontRT : FontRT {
    char mPad0[0x48 - 0x0c];
    unsigned short mFamily0;
    char mPad1[0x88 - 0x4a];
    float mF88;
    void* m8c;
    float mF90;
    float mF94;
    int m98, m9c, mA0, mA4;
    float mA8, mAC;
    int mB0;
    unsigned mB4;
    int mB8;
    void* mBC;
    char mPad2[0x12c - 0xc0];
    void* mMap1Buckets;
    int mMap1Count;
    int mMap1Size;
    float mMap1Load, mMap1Grow;
    int mMap1Next;
    void* mMap1Alloc;
    int mMap1Extra;
    int mMap1Policy;
    void* mMap2Buckets;
    int mMap2Count;
    int mMap2Size;
    float mMap2Load, mMap2Grow;
    int mMap2Next;
    void* mMap2Alloc;
    int mMap2Extra;
    int mMap2Policy;
    TreeNode mTree1Anchor;                 // +0x174
    int mTree1Size;                        // +0x184
    void* mTree1Alloc;                     // +0x188
    int mTree1Extra;                       // +0x18c
    void* mVecBegin;                       // +0x190
    void* mVecEnd;                         // +0x194
    void* mVecCap;                         // +0x198
    char mPad4[4];
    void* mVecBuf;                         // +0x1a0
    char mPad5[4];
    char mVecStorage[0x10];                // +0x1a8
    char mPad6[0x1bc - 0x1b8];
    TreeNode mTree2Anchor;                 // +0x1bc
    int mTree2Size;                        // +0x1cc
    void* mTree2Alloc;                     // +0x1d0
    int mTree2Extra;                       // +0x1d4
    int m1d8;
    unsigned char m1dc;
    BmpFontRT(void* pAllocator);
};

// @ 0x00886b70
BmpFontRT::BmpFontRT(void* pAllocator) : FontRT(pAllocator)
{
    vtbl = (void*)g_14279b0;
    mB4 = 0xff000000;
    mF88 = 0.0f;
    mF90 = g_13f0e84;
    const float one = g_1485720;
    const float growth = g_1470f1c;
    mF94 = one;
    mA8 = one;
    mAC = one;
    m8c = 0; m98 = 0; m9c = 0; mA0 = 0; mA4 = 0;
    mB0 = -1; mB8 = -1;
    mFamily0 = 0;
    mBC = 0;
    _ReadWriteBarrier();
    mMap1Load = one; mMap1Grow = growth;
    mMap1Alloc = mpCoreAllocator;
    mMap1Extra = 0; mMap1Count = 1; mMap1Size = 0; mMap1Next = 0;
    mMap1Buckets = g_154df28;
    _ReadWriteBarrier();
    mMap2Alloc = mpCoreAllocator;
    mMap2Load = one; mMap2Grow = growth;
    mMap2Extra = 0; mMap2Count = 1; mMap2Size = 0; mMap2Next = 0;
    mMap2Buckets = g_154df28;
    _ReadWriteBarrier();
    mTree1Anchor.mpNodeLeft = 0; mTree1Anchor.mpNodeParent = 0; mTree1Anchor.mColor = 0;
    mTree1Alloc = mpCoreAllocator; mTree1Extra = 0;
    _ReadWriteBarrier();
    mTree1Anchor.mpNodeParent = 0; mTree1Anchor.mColor = 0; mTree1Size = 0;
    mTree1Anchor.mpNodeRight = &mTree1Anchor; mTree1Anchor.mpNodeLeft = &mTree1Anchor;
    _ReadWriteBarrier();
    mVecBuf = mVecBegin = mVecEnd = mVecStorage;
    mVecCap = mVecStorage + 0x10;
    _ReadWriteBarrier();
    mTree2Anchor.mpNodeLeft = 0; mTree2Anchor.mpNodeParent = 0; mTree2Anchor.mColor = 0;
    mTree2Alloc = mpCoreAllocator; mTree2Extra = 0;
    _ReadWriteBarrier();
    mTree2Anchor.mpNodeRight = &mTree2Anchor; mTree2Anchor.mpNodeLeft = &mTree2Anchor;
    mTree2Anchor.mpNodeParent = 0; mTree2Anchor.mColor = 0; mTree2Size = 0; m1d8 = 0; m1dc = 1;
    FUN_0084dc70(&mTree2Anchor);
}
