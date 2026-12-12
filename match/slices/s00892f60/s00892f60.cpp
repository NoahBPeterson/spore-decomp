// Slice s00892f60 -- EA::Text::PolygonFont::PolygonFont (retail EAText constructor).
// Flags: /O2 /MD /GS- /GR- /TP /arch:SSE
#include "types.h"

extern "C" const float g_1470f1c;
extern "C" const float g_13f0e84;
extern "C" const float g_1485720;
extern "C" char g_154df28[];
extern "C" char g_142eb18[];

struct HashMapHdr_00892f60 {
    void*    mpBucketArray;   // +0x00
    unsigned mnBucketCount;   // +0x04
    unsigned mnElementCount;  // +0x08
    float    mfLoadFactor;    // +0x0c
    float    mfGrowthFactor;  // +0x10
    unsigned mnRehashThreshold; // +0x14
    void*    mpAllocator;     // +0x18
    unsigned mnAllocFlags;    // +0x1c
    unsigned mPad;            // +0x20
};

struct ListNode_00892f60 {
    ListNode_00892f60* mpNext;
    ListNode_00892f60* mpPrev;
    unsigned mA;
    union { unsigned mB; char mBFlag; };
};

struct Base_00892f60 {
    void* vtbl;               // +0x00
    char  pad_004[4];
    void* mpAllocator;        // +0x08
    Base_00892f60(void* a);
};

struct PolygonFont_00892f60 : Base_00892f60 {
    char  pad_00c[0x48 - 0x0c];
    char  mb48;               // +0x48
    char  pad_049[3];
    short ms4c;               // +0x4c
    char  pad_04e[0x8c - 0x4e];
    float mf8c;               // +0x8c
    unsigned m90;
    float mf94;
    float mf98;
    unsigned m9c, ma0, ma4, ma8;
    float mfac, mfb0;
    unsigned mb4, mb8, mbc, mc0;
    char  pad_0c4[0x130 - 0xc4];
    HashMapHdr_00892f60 mMapA; // +0x130
    HashMapHdr_00892f60 mMapB; // +0x154
    ListNode_00892f60 mList;   // +0x178 (mA +0x180, mB +0x184)
    unsigned m188;
    void* mpListAlloc;         // +0x18c
    unsigned m190;

    PolygonFont_00892f60(void* a);
};

// @ 0x00892f60
PolygonFont_00892f60::PolygonFont_00892f60(void* a) : Base_00892f60(a)
{
    vtbl = g_142eb18;
    mb48 = 0;
    mf8c = 0.0f;
    mf94 = g_13f0e84;
    m90 = 0;
    m9c = 0;
    ma0 = 0;
    ma4 = 0;
    ma8 = 0;
    mf98 = g_1485720;
    mfac = g_1485720;
    mfb0 = g_1485720;
    mb8 = 0xff000000;
    mb4 = (unsigned)-1;
    mbc = (unsigned)-1;
    ms4c = 0;
    mc0 = 0;

    mMapA.mfLoadFactor = g_1485720;
    mMapA.mfGrowthFactor = g_1470f1c;
    mMapA.mpAllocator = mpAllocator;
    mMapA.mnAllocFlags = 0;
    mMapA.mnElementCount = 0;
    mMapA.mnRehashThreshold = 0;
    mMapA.mnBucketCount = 1;
    mMapA.mpBucketArray = g_154df28;

    mMapB.mfLoadFactor = g_1485720;
    mMapB.mfGrowthFactor = g_1470f1c;
    mMapB.mpAllocator = mpAllocator;
    mMapB.mnAllocFlags = 0;
    mMapB.mnElementCount = 0;
    mMapB.mnRehashThreshold = 0;
    mMapB.mnBucketCount = 1;
    mMapB.mpBucketArray = g_154df28;

    mList.mpPrev = 0;
    ListNode_00892f60* p = &mList;
    p->mA = 0;
    p->mB = 0;
    m190 = 0;
    mpListAlloc = mpAllocator;
    mList.mA = 0;
    mList.mBFlag = 0;
    m188 = 0;
    mList.mpPrev = p;
    p->mpNext = p;
}
