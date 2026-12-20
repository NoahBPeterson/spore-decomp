// src/game/UTFSpore_Win32/_at_00890000.cpp
// Object file: UTFSpore_Win32/_at_00890000.obj.

#include "game/types.h"
#include "EA/Text/LayoutSettings.h"

namespace EA {
namespace Text {

// A font-selection target that can tell whether it owns a font and which font
// index a request resolves to.
struct IFontCompareTarget {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual bool HasFont(int32_t a, int32_t b);              // +0x28
    virtual void v11();
    virtual int32_t FindFont(int32_t a, int32_t b);          // +0x30
};

// EA::Text::Layout has no generated header; only its constructor is defined
// here, so a minimal stand-in with the real leading member is enough.
struct Layout {
    LayoutSettings mLayoutSettings;   // +0x000
    Layout();
};

typedef wchar_t Char;

enum CharCategory { };

struct CharCategoryInfo
{
    uint16_t mCode;         // first character code of the range
    uint8_t  mCharClass0;   // character class where the bitmask bit is 0
    uint8_t  mCharClass1;   // character class where the bitmask bit is 1
    uint8_t* mpBitMask;     // optional per-character bitmask
};

struct CharCategoryLess
{
    bool operator()(const CharCategoryInfo& a, const CharCategoryInfo& b) const
        { return a.mCode < b.mCode; }
};

extern "C" CharCategoryInfo gCharCategoryTable[779];   // 0x0154a1a0 .. 0x0154b9f8

template <typename RandomAccessIterator, typename T, typename Compare>
RandomAccessIterator upper_bound(RandomAccessIterator first, RandomAccessIterator last,
                                 const T& value, Compare compare);   // 0x0089e5a0

}  // namespace Text
}  // namespace EA

// @ 0x00890f50
EA::Text::Layout::Layout()
{
}

// @ 0x00890f60
int __cdecl CompareFontCallback(EA::Text::IFontCompareTarget* pTarget, int32_t a2, int32_t a3, int32_t a4)
{
    if (pTarget->HasFont(a3, 0))
    {
        if (pTarget->FindFont(a2, a4) == a4)
            return 0;
    }
    return -1;
}

// A value with a paired "dirty" flag: storing a value clears the flag.
struct ValueFlagPair
{
    void* mpValue;      // 0x00
    void* mpFlag;       // 0x04

    ValueFlagPair* Store(void* pValue);
    void Assign(void* pValue);
};

// Three floats at the end of a larger object.
struct TripleFloat
{
    uint8_t mPad[0x3c0];
    float   mfA;        // 0x3c0
    float   mfB;        // 0x3c4
    float   mfC;        // 0x3c8

    void Set(float a, float b, float c);
};

// @ 0x00897600  store a value and clear the paired flag (returns *this)
ValueFlagPair* ValueFlagPair::Store(void* pValue)
{
    mpValue = pValue;
    mpFlag  = 0;
    return this;
}

// @ 0x00897620  clear the paired flag, then store a non-null value
void ValueFlagPair::Assign(void* pValue)
{
    mpFlag = 0;
    if (pValue != 0)
        mpValue = pValue;
}

// @ 0x00897640  store three floats
void TripleFloat::Set(float a, float b, float c)
{
    mfA = a;
    mfB = b;
    mfC = c;
}

namespace EA { namespace Text {
struct MirrorEntry { unsigned short from, to; };
extern MirrorEntry* gMirrorTable;
extern int gMirrorTableLast;

// @ 0x0089e110
wchar_t GetMirrorChar(wchar_t c)
{
    int lo = 0, hi = gMirrorTableLast;
    if (hi >= 0) {
        do {
            int mid = (hi + lo) / 2;
            if (c == gMirrorTable[mid].from) return gMirrorTable[mid].to;
            if (c < gMirrorTable[mid].from) hi = mid - 1; else lo = mid + 1;
        } while (lo <= hi);
    }
    return c;
}
}}  // namespace EA::Text

// @ 0x0089e5e0
namespace EA { namespace Text {
CharCategory GetCharCategory(Char nChar)
{
    const size_t           kCCTableSize = sizeof(gCharCategoryTable) / sizeof(gCharCategoryTable[0]);
    const CharCategoryInfo cciTemp      = { nChar, 0, 0, 0 };

    const CharCategoryInfo* const pCC = (upper_bound(gCharCategoryTable, gCharCategoryTable + kCCTableSize, cciTemp, CharCategoryLess()) - 1);

    if (pCC->mpBitMask == 0)
        return (CharCategory)pCC->mCharClass0;

    const int nBitIndex = nChar - pCC->mCode;
    return (CharCategory)((pCC->mpBitMask[nBitIndex >> 3] & (1 << (nBitIndex & 7))) ? pCC->mCharClass1 : pCC->mCharClass0);
}
}}  // namespace EA::Text

extern "C" int __cdecl FUN_0089e5e0(...);

// @ 0x0089e680
extern "C" bool __cdecl FUN_0089e680(int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t2;
    int t1009;
    int t1010;
    bool t1011;
    bool t1013;
    t1001 = (int)((int)(a4));
    t1005 = (int)FUN_0089e5e0((unsigned int)(t1001));
    t1006 = (int)((int)1);
    t1007 = (int)(t1005);
    t1008 = (int)(t1006 << (unsigned char)(t1007));
    t2 = (int)(t1008 & (int)7168);
    if (t2 != (int)0) {
        t1005 = (int)((int)2381);
        if ((unsigned short)(t1001) != (unsigned short)(t1005)) {
            t1009 = (int)((int)3642);
            if ((unsigned short)(t1001) != (unsigned short)(t1009)) {
                t1010 = (int)((int)847);
                if ((unsigned short)(t1001) != (unsigned short)(t1010)) {
                    t1011 = true;
                    return (bool)(t1011);
                }
            }
        }
    }
    t1013 = false;
    return (bool)(t1013);
}

extern "C" unsigned char g_0142fde0[];

// Stand-in for the allocator interface whose "allocate" method is the third
// virtual; the real EAText header is not part of this source tree.
struct IStackAllocatorCore_s0089ed20
{
    virtual void v0();
    virtual void v1();
    virtual int Allocate(int, int, int);   // +0x08
};

// @ 0x0089ed20
extern "C" void __cdecl FUN_0089ed20(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)(a8));
    *(int*)((char*)(t1001)) = (int)(t1000);
    t1002 = (int)((int)(a12));
    ((IStackAllocatorCore_s0089ed20*)(t1002))->Allocate((int)(t1000), (int)((int)g_0142fde0), (int)((int)0));
    return;
}

// A stack allocator whose "free a block" method is the fourth virtual.
// Stand-in: the real EAText header is not part of this source tree.
struct IStackAllocator_s0089ed40
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, void* pAllocator);   // +0x0c
};

// @ 0x0089ed40
namespace EA { namespace Text {
void StackAllocatorCoreFree(void* p, void* pAllocator)
{
    ((IStackAllocator_s0089ed40*)pAllocator)->Free(p, 0);
}
}}  // namespace EA::Text
