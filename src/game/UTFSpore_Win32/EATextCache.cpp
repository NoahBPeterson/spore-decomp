// src/game/UTFSpore_Win32/EATextCache.cpp -- EA Text cache / hashtable helpers.
// The functions below were lifted from match/slices; each keeps the layout and
// calling convention its retail build used.
#include "types.h"
#include <new>
extern float const kOne;
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern float const g_f1470f1c;

void* operator new[](unsigned size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0

extern "C" void* __cdecl memset(void* p, int c, unsigned n);
extern "C" void __cdecl memmove(void* dst, const void* src, unsigned n);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

// ---------------------------------------------------------------------------
// 0x0088aac0: eastl hashtable DoRehash (the type used here, cf. 0x009605a0).
// ---------------------------------------------------------------------------
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

namespace port_0088aac0 {
// EA::Allocator::ICoreAllocator
struct CoreAllocator_88aac0 {
  virtual ~CoreAllocator_88aac0();
  virtual void* AllocAligned(unsigned int nSize, const char* pName, unsigned int nFlags, unsigned int nAlign, unsigned int nOffset);
  virtual void* Alloc(unsigned int nSize, const char* pName, unsigned int nFlags);   // slot 0x08
  virtual void Free(void* pBlock, unsigned int nSize);                                // slot 0x0c
};
// eastl hashtable with a core allocator (key (group, id) at +0, next at +0x1c).
struct WinHashNode_88aac0 {
  unsigned int mGroup;              // +0x00
  unsigned short mId;               // +0x04
  unsigned short pad06;
  unsigned int pad08[5];
  WinHashNode_88aac0* mpNext;       // +0x1c
};
struct WinHashtable_88aac0 {
  unsigned int m00;                         // +0x00
  WinHashNode_88aac0** mpBucketArray;       // +0x04
  unsigned int mnBucketCount;               // +0x08
  unsigned int mnElementCount;              // +0x0c
  unsigned int mRehashPolicy[3];            // +0x10
  CoreAllocator_88aac0* mpCoreAllocator;  // +0x1c
  unsigned int mnAllocFlags;                // +0x20
  void DoRehash(unsigned int nNewBucketCount);
};

// @ 0x0088aac0
void WinHashtable_88aac0::DoRehash(unsigned int nNewBucketCount)
{
  WinHashNode_88aac0** const pNewBucketArray =
      (WinHashNode_88aac0**)mpCoreAllocator->Alloc((nNewBucketCount + 1) * sizeof(void*), 0, mnAllocFlags);
  memset(pNewBucketArray, 0, nNewBucketCount * sizeof(void*));
  pNewBucketArray[nNewBucketCount] = (WinHashNode_88aac0*)~0u;
  for (unsigned int i = 0; i < mnBucketCount; ++i) {
    WinHashNode_88aac0* pNode;
    while ((pNode = mpBucketArray[i]) != 0) {
      const unsigned int nNewBucketIndex = ((pNode->mGroup << 16) + pNode->mId) % nNewBucketCount;
      mpBucketArray[i] = pNode->mpNext;
      pNode->mpNext = pNewBucketArray[nNewBucketIndex];
      pNewBucketArray[nNewBucketIndex] = pNode;
    }
  }
  if (mnBucketCount > 1)
    mpCoreAllocator->Free(mpBucketArray, (mnBucketCount + 1) * sizeof(void*));
  mnBucketCount = nNewBucketCount;
  mpBucketArray = pNewBucketArray;
}
}  // namespace port_0088aac0

// ---------------------------------------------------------------------------
// 0x0088ab80: GlyphCache::Remove (nonmatching; the glyph-cache hashtable erase).
// ---------------------------------------------------------------------------
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(_p, __COUNTER__)();
#define VP4 VP VP VP VP VP VP VP VP

struct GlyphInfo_s0088a490 {
    char pad0[0x4c];
    int  mRefs;
    uint32_t mOffsets[0x40];
    int  mTotal;
    int  mA;
    int  mB;
    char pad15c[2];
    uint8_t mCount;
    uint8_t mValues[1];
};

struct HashIter_s0088a490 { void* mpNode; void* mpSlot; };

struct HashTable_s0088a490 {
    char pad0[4];
    void** mpBuckets;
    int    mnBuckets;
    HashIter_s0088a490 erase(HashIter_s0088a490 it);  // 0x0088aa50
};

struct GlyphCache_s0088a490 {
    VP4 VP4 VP4 VP4 VP4 VP VP VP
    virtual void OnRemove(GlyphInfo_s0088a490* info);
    char pad04[8];
    HashTable_s0088a490 mTable;
    char pad18[0x168 - 0x18];
    uint32_t mCS[6];
    void CopyPixels(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, int format,
                    uint8_t* a7, uint32_t a8, uint32_t a9, uint32_t a10, int a11);
    void FillBlocks(uint8_t* dst, uint32_t size, uint32_t stride, int format);
    bool Remove(GlyphInfo_s0088a490* info);
};

struct il2c_vc0_s0088ab80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_bi_ii_s0088ab80 { int m0; int m1; __forceinline il2c_bi_ii_s0088ab80(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii_s0088ab80(const il2c_bi_ii_s0088ab80&); };
extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
struct C_0088aa50_s0088ab80 { void FUN_0088aa50(unsigned int, il2c_bi_ii_s0088ab80); };
// @ 0x0088ab80
bool GlyphCache_s0088a490::Remove(GlyphInfo_s0088a490* info)
{
    int v_l8[2];
    int t1035 = (int)this + 360;
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1035));
    ((il2c_vc0_s0088ab80*)this)->s23((int)info);
    int t1017 = *(int*)((char*)this + 16);
    int t1018 = *(int*)t1017;
    if (t1018 == 0) {
        t1017 = t1017 + 4;
        if (*(int*)t1017 == t1018) {
            do {
                t1017 = t1017 + 4;
            } while (*(int*)t1017 == 0);
        }
        t1018 = *(int*)t1017;
    }
    int t1021 = (int)this + 12;
    int t1020 = *(int*)((char*)t1021 + 4);
    if (t1018 != *(int*)((char*)t1020 + *(int*)((char*)t1021 + 8)*4)) {
        do {
            if (*(int*)((char*)t1018 + 8) == (int)info) {
                int t1022 = t1018;
                t1018 = *(int*)((char*)t1018 + 28);
                int t1023 = t1017;
                if (t1018 == 0) {
                    do {
                        t1018 = *(int*)((char*)t1017 + 4);
                        t1017 = t1017 + 4;
                    } while (t1018 == 0);
                }
                ((C_0088aa50_s0088ab80*)t1021)->FUN_0088aa50((unsigned int)&v_l8, (il2c_bi_ii_s0088ab80(t1022, t1023)));
            } else {
                t1018 = *(int*)((char*)t1018 + 28);
                if (t1018 == 0) {
                    do {
                        t1018 = *(int*)((char*)t1017 + 4);
                        t1017 = t1017 + 4;
                    } while (t1018 == 0);
                }
            }
            t1020 = *(int*)((char*)t1021 + 4);
        } while (t1018 != *(int*)((char*)t1020 + *(int*)((char*)t1021 + 8)*4));
    }
    int t1032 = 0;
    *(int*)((char*)info + 336) = 0;
    *(int*)((char*)info + 340) = 0;
    *(int*)((char*)info + 344) = 0;
    if (*(unsigned char*)((char*)info + 350) > (unsigned char)t1032) {
        t1020 = (int)info + 80;
        do {
            *(int*)((char*)info + 336) += *(unsigned char*)((char*)t1032 + (int)info + 351);
            *(int*)t1020 = 0;
            t1032 = t1032 + 1;
            t1020 = t1020 + 4;
        } while ((unsigned int)t1032 < (unsigned int)*(unsigned char*)((char*)info + 350));
    }
    *(int*)((char*)info + 76) += 1;
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1035));
    return true;
}

// ---------------------------------------------------------------------------
// 0x0088ae10: constructor taking an owner object (nonmatching; complete
// behaviour, one typed layout struct as in the slice).
// ---------------------------------------------------------------------------
#include <intrin.h>

extern void* vtbl_01427eb0[];   // 0x01427eb0

extern "C" unsigned int FUN_008859d0();  // 0x008859d0: the default allocator

// DLL import used for the critter section; `call dword ptr [0x13cc2d0]` has no `add esp`.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);  // 0x013cc2d0

struct S88AE10 {
    void* vt0;                  // +0x000
    void* m04;                  // +0x004
    void* m08;                  // +0x008
    void* m0C;                  // +0x00c
    void* m10;                  // +0x010
    int   m14;                  // +0x014
    int   m18;                  // +0x018
    float m1C;                  // +0x01c
    float m20;                  // +0x020
    int   m24;                  // +0x024
    void* m28;                  // +0x028
    int   m2C;                  // +0x02c
    void* m30;                  // +0x030
    void* m34;                  // +0x034
    void* m38;                  // +0x038
    void* m3C;                  // +0x03c
    void* m40;                  // +0x040
    void* m44;                  // +0x044
    void* m48;                  // +0x048
    char  pad_4C[0x50 - 0x4C];
    int   m50;                  // +0x050
    int   m54;                  // +0x054
    int   m58;                  // +0x058
    int   m5C;                  // +0x05c
    int   m60;                  // +0x060
    int   m64;                  // +0x064
    int   m68;                  // +0x068
    int   m6C;                  // +0x06c
    int   m70;                  // +0x070
    int   m74;                  // +0x074
    int   m78;                  // +0x078
    int   m7C;                  // +0x07c
    char  pad_80[0x160 - 0x80];
    uint8_t m160;               // +0x160
    uint8_t m161;               // +0x161
    uint8_t m162;               // +0x162
    char  pad_163[0x168 - 0x163];
    char  cs168[0x20];          // +0x168 critical section
    int   m188;                 // +0x188

    S88AE10* ctor(void* owner);
};

// @ 0x0088ae10
S88AE10* S88AE10::ctor(void* owner)
{
    vt0 = vtbl_01427eb0;
    if (owner == 0)
        owner = (void*)FUN_008859d0();
    const float m1CValue = kOne;
    m08 = owner;
    m1C = m1CValue;
    m20 = g_f1470f1c;
    m28 = owner;
    m2C = 0;
    m14 = 1;
    m10 = ::eastl::gpEmptyBucketArray;
    m18 = 0;
    m24 = 0;
    _ReadWriteBarrier();
    char* e = (char*)this + 0x48;
    m40 = e;
    m34 = e;
    m30 = e;
    m38 = e + 8;
    m50 = 2;
    m54 = 0x200;
    m58 = 3;
    m5C = 0;
    m160 = 0;
    m161 = 0;
    m162 = 0;
    InitializeCriticalSection(cs168);
    _InterlockedExchange((long*)&m188, 0);
    m68 = 0xc;
    m6C = 0xc;
    m70 = 0x10;
    m74 = 0x10;
    m60 = 4;
    m64 = 8;
    m78 = 0x14;
    m7C = 0x14;
    m5C = 8;
    return this;
}

// ---------------------------------------------------------------------------
// 0x0088aef0: GlyphCache::GetGlyphTextureInfo (EA::Text::GlyphCache).
// ---------------------------------------------------------------------------
// The glyph the cache is keyed by.  Retail takes it BY VALUE: the callee copies the 6 live bytes
// (a dword and a word) into the two stack slots the hashtable's find reads.
#pragma pack(push, 2)
struct GlyphInfoKey {
    int            mValue;       // +0x00 (the flags word)
    unsigned short mChar;        // +0x04
};
#pragma pack(pop)

// The cached texture record (0x14 bytes: four rect ints and the texture object).
struct GlyphTextureInfo {
    int    mX0;                  // +0x00
    int    mY0;                  // +0x04
    int    mX1;                  // +0x08
    int    mY1;                  // +0x0c
    void*  mpTexture;            // +0x10
};

// eastl hashtable node: the key/value pair first, then the bucket-chain link.
struct GlyphNode {
    GlyphInfoKey     mKey;       // +0x00
    GlyphTextureInfo mValue;     // +0x08
    GlyphNode*       mpNext;     // +0x1c
};

// {node, bucket slot}: the iterator eastl's hashtable::find returns through a hidden slot.
struct HashIter {
    GlyphNode*  mpNode;          // +0x00
    GlyphNode** mpSlot;          // +0x04
};

// eastl hashtable sub-object.
struct HashTable {
    char        pad0[4];         // +0x00
    GlyphNode** mpBuckets;       // +0x04
    int         mnBuckets;       // +0x08

    HashIter find(const GlyphInfoKey& key) const;   // 0x0088ac90
};

struct GlyphCache {
    char pad00[0x0c];
    HashTable mTable;            // +0x0c
    char pad18[0x168 - 0x18];
    unsigned int mCS[6];         // +0x168 (CRITICAL_SECTION, 0x18 bytes)

    bool GetGlyphTextureInfo(GlyphInfoKey key, GlyphTextureInfo* out);
};

// @ 0x0088aef0
bool GlyphCache::GetGlyphTextureInfo(GlyphInfoKey key, GlyphTextureInfo* out)
{
    void* cs = mCS;
    EnterCriticalSection(cs);

    GlyphInfoKey k = key;
    HashTable* table = &mTable;
    HashIter it = table->find(k);
    GlyphNode* node = it.mpNode;
    if (node != table->mpBuckets[table->mnBuckets]) {
        *out = node->mValue;
        LeaveCriticalSection(cs);
        return true;
    }
    LeaveCriticalSection(cs);
    return false;
}

// ---------------------------------------------------------------------------
// 0x0088af80: the same code as 0x00a53c20, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0088af80 {
namespace EA {
namespace Audio {
namespace Eapd {
// Allocator / FixedPool (PDB: EA::Audio::Eapd::FixedPool, size 0x30)
// vtable: +0 dtor, +4 ?, +8 Alloc, +0xc Free
class Allocator { public:
    virtual ~Allocator() {}                       // +0x00
    virtual void  v04();                          // +0x04
    virtual void* v08(unsigned n);                // +0x08
    virtual void  v0c(void* p);                   // +0x0c
    void* mpCoreAllocator;                        // +0x04
    void* mpNamePtr;                              // +0x08
};
class FixedPool { public:
    Allocator mInitAllocator;                     // +0x00
    Allocator mOverflowAllocator;                 // +0x0c
    unsigned  mnNodeSize;                         // +0x18
    void*     mpPoolBegin;                        // +0x1c
    void*     mpPoolEnd;                          // +0x20
    void*     mpHead;                             // +0x24
    unsigned  mnCurrentSize;                      // +0x28
    unsigned  mnPeakSize;                         // +0x2c
};
class FixedHashtableAllocator : public FixedPool { public:
    unsigned  mnBucketCount;                      // +0x30
    void*     mpBucketBuffer;                     // +0x34
};
// Parameter hash map
class Symbol { public:                 // 8 bytes
    unsigned    mHash;          // +0x00
    const char* mpName;         // +0x04
};
struct ParamPair {              // pair<Symbol const, _atom> = 0x1c
    Symbol   first;             // +0x00
    unsigned a_type;            // +0x08
    union {
        float          a_float;   // +0x0c
        const char*    a_sym;     // +0x0c
    };
    const char* a_sym2;         // +0x10
    unsigned a_extra[2];        // +0x14
};
struct ParamNode {
    ParamPair   mValue;         // +0x00
    ParamNode*  mpNext;         // +0x1c
};
struct ParamTable {
    void*        mpVftable;       // +0x00
    ParamNode**  mpBucketArray;   // +0x04
    unsigned     mnBucketCount;   // +0x08
    unsigned     mnElementCount;  // +0x0c
    unsigned     pad10[3];        // +0x10 rehash policy
    FixedHashtableAllocator mAllocator;   // +0x1c (FixedPool at +0x1c)
    ParamPair* LocateOrInsert(const Symbol* key);
    struct DoInsertTrueType {};                           // eastl::true_type (empty)
    void HashFind(void* out, const void* key);
    void HashInsert(void* outPair, const void* v, DoInsertTrueType t);
};
}
}
}
#define NOINLINE __declspec(noinline)
namespace EA {
namespace Audio {
namespace Eapd {

// @ 0x0088af80
NOINLINE ParamPair* ParamTable::LocateOrInsert(const Symbol* key)
{
    struct HashIter { ParamNode* mpNode; ParamNode** mpBucket; };
    struct HashPair { HashIter first; bool second; };
    HashPair it;
    HashFind(&it, key);
    if (it.first.mpNode == (ParamNode*)mpBucketArray[mnBucketCount]) {
        ParamPair tmp;
        tmp.a_type = 0;
        tmp.a_sym = 0;
        tmp.a_sym2 = 0;
        tmp.a_extra[0] = 0;
        tmp.a_extra[1] = 0;
        tmp.first = *key;
        HashInsert(&it, &tmp, ParamTable::DoInsertTrueType());
    }
    return (ParamPair*)((char*)it.first.mpNode + 8);
}
}
}
}
}  // namespace port_0088af80

// ---------------------------------------------------------------------------
// Retail-layout RT types (EA::Text, thread-safe build) shared by 0x0088b000,
// 0x0088b250 and 0x0088b450.  Stand-in names for classes a generated header
// defines carry the _s<address> suffix.
// ---------------------------------------------------------------------------
extern "C" long __cdecl _InterlockedDecrement(long volatile* p);
extern "C" long __cdecl _InterlockedExchange(long volatile* p, long v);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile* p, long v);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange, _InterlockedExchangeAdd)

namespace RT {

struct ICoreAllocator_s0088b000 {
    virtual ~ICoreAllocator_s0088b000();
    virtual void* Alloc(unsigned size, const char* name, unsigned flags) = 0;
    virtual void* Alloc(unsigned size, const char* name, unsigned flags, unsigned align, unsigned offset) = 0;
    virtual void  Free(void* p, unsigned size) = 0;
};

// eastl::hashtable<..., CoreAllocatorAdapter> (GlyphCache::mGlyphTextureMap, +0x0c).
} using namespace ::RT; struct BmpGlyphHash {
    unsigned         mFunctors;            // +0x00
    void**           mpBucketArray;        // +0x04
    unsigned         mnBucketCount;        // +0x08
    unsigned         mnElementCount;       // +0x0c
    float            mfMaxLoadFactor;      // +0x10
    float            mfGrowthFactor;       // +0x14
    unsigned         mnNextResize;         // +0x18
    ICoreAllocator_s0088b000* mpCoreAllocator; // +0x1c
    unsigned         mAllocFlags;          // +0x20

    void DoFreeNodes(void** pBucketArray, unsigned n); // 0x008dac90

    ~BmpGlyphHash()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if(mnBucketCount > 1)
            mpCoreAllocator->Free(mpBucketArray, (mnBucketCount + 1) * sizeof(void*));
    }
}; namespace RT { using ::BmpGlyphHash;

struct TextureInfo {
    TextureInfo();                         // 0x00889f10
    virtual ~TextureInfo();
    virtual int AddRef();                  // slot 1 (+0x04)
    virtual int Release();                 // slot 2 (+0x08)

    unsigned char  mPad04[0x30];           // +0x04
    unsigned       mTexture;               // +0x34
    unsigned       mPad38[2];              // +0x38
    float          mfSizeInverse;          // +0x40
    unsigned       mFormat;                // +0x44
    unsigned       mnSize;                 // +0x48
    unsigned       mnGeneration;           // +0x4c
    unsigned       mnColumnHeights[64];    // +0x50
    unsigned       mnOpenAreaX;            // +0x150
    unsigned       mnOpenAreaY;            // +0x154
    unsigned       mnOpenAreaLineH;        // +0x158
    unsigned char  mPad15c[2];             // +0x15c
    unsigned char  mnColumnCount;          // +0x15e
    unsigned char  mnColumnWidths[64];     // +0x15f
    bool           mbWritable;             // +0x19f
};

// eastl::fixed_vector<TextureInfo*, 4, true> (GlyphCache::mTextureInfoArray, +0x30).
struct TextureInfoArray {
    TextureInfo**  mpBegin;                // +0x00
    TextureInfo**  mpEnd;                  // +0x04
    TextureInfo**  mpCapacity;             // +0x08
    unsigned       mAllocatorName;         // +0x0c (fixed_vector_allocator)
    TextureInfo**  mpPoolBegin;            // +0x10
    TextureInfo*   mBuffer[3];             // +0x14

    // noalias: value refers to a local of the caller, which other calls do not change.
    __declspec(noalias) void DoInsertValue(TextureInfo** position, TextureInfo* const& value); // 0x00899480

    TextureInfo** begin() { return mpBegin; }
    TextureInfo** end() { return mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }

    void push_back(TextureInfo* const& value)
    {
        if(mpEnd < mpCapacity)
            ::new((void*)mpEnd++) TextureInfo*(value);
        else
            DoInsertValue(mpEnd, value);
    }

    ~TextureInfoArray()
    {
        if(mpBegin && (mpBegin != mpPoolBegin))
            ::operator delete[](mpBegin);
    }
};

class GlyphCache {
public:
    virtual ~GlyphCache();                                         // slot 0
    virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0; virtual void v04() = 0;
    virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual unsigned CreateTexture(TextureInfo* pTextureInfo) = 0;      // slot 8 (+0x20)
    virtual bool DestroyTexture(TextureInfo* pTextureInfo) = 0;       // slot 9 (+0x24)
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
    virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0;
    virtual void v22() = 0;
    virtual bool ClearTextureInternal(TextureInfo* pTextureInfo) = 0; // slot 23 (+0x5c)

    int Shutdown();                                                // 0x0088b000
    TextureInfo* AddTextureInfo(TextureInfo* pTextureInfo, bool bInitialized); // 0x0088b250

    unsigned           mPad04[2];                  // +0x04
    BmpGlyphHash    mGlyphTextureMap;           // +0x0c
    TextureInfoArray   mTextureInfoArray;          // +0x30
    unsigned           mnTextureInfoCountMax;      // +0x50
    unsigned           mnTextureSizeDefault;       // +0x54
    unsigned           mnTextureFormatDefault;     // +0x58
    unsigned           mnColumnCountDefault;       // +0x5c
    unsigned           mnColumnWidthsDefault[66];  // +0x60
    unsigned char      mMutex[24];                 // +0x168 (CRITICAL_SECTION)
    unsigned           mPad180[2];                 // +0x180
    volatile long      mnInitCount;                // +0x188
};

}  // namespace RT

// @ 0x0088b000
int RT::GlyphCache::Shutdown()
{
    const long refCount = _InterlockedDecrement(&mnInitCount);
    if (refCount == 0)
    {
        BmpGlyphHash* const pMap = &mGlyphTextureMap;
        pMap->DoFreeNodes(pMap->mpBucketArray, pMap->mnBucketCount);
        pMap->mnElementCount = 0;

        // Destroy every texture info in place, then restore the buffer with a self-copy.
        for (unsigned i = 0; i < (unsigned)(mTextureInfoArray.mpEnd - mTextureInfoArray.mpBegin); ++i)
        {
            TextureInfo* pTextureInfo = mTextureInfoArray.mpBegin[i];
            DestroyTexture(pTextureInfo);
            pTextureInfo->Release();
        }
        TextureInfo** pEnd = mTextureInfoArray.mpEnd;
        TextureInfo** pBegin = mTextureInfoArray.mpBegin;
        memmove((void*)pBegin, (const void*)pEnd, (unsigned)((char*)pEnd - (char*)mTextureInfoArray.mpEnd));
        mTextureInfoArray.mpEnd -= pEnd - pBegin;
    }
    return refCount;
}

// ---------------------------------------------------------------------------
// 0x0088b0a0: hash-map insert wrapper (UTFSpore manager2.obj family).
// ---------------------------------------------------------------------------
struct MapKey {
    int32_t mId;        // +0x00
    int16_t mKind;      // +0x04
    int16_t mPad06;     // +0x06
};

struct MapValue {
    int32_t mWords[5];  // +0x00 .. +0x13
};

struct ValueMap {                  // 0x0088af80: insert(key) -> value slot
    uint32_t pad0000[3];
    MapValue* Insert(MapKey* key)
    {
        using namespace port_0088af80::EA::Audio::Eapd;
        return (MapValue*)((ParamTable*)this)->LocateOrInsert((const Symbol*)key);
    }
};

struct Holder {
    uint32_t pad0000[3];           // +0x000
    ValueMap mMap;                 // +0x00c

    bool Add(int32_t id, int16_t kind, const MapValue* value);
};

// @ 0x0088b0a0
bool Holder::Add(int32_t id, int16_t kind, const MapValue* value)
{
    MapKey key;
    key.mId = id;
    key.mKind = kind;
    MapValue tmp = *value;
    MapValue* slot = mMap.Insert(&key);
    *slot = tmp;
    return true;
}

// ---------------------------------------------------------------------------
// 0x0088b100: EAText glyph-cache lookup (virtual 0x3c / 0x4c).
// ---------------------------------------------------------------------------
struct GlyphTexture_0088b100 {
    char  pad_000[0x40];
    float mfInvSize;          // +0x40
};

struct GlyphKey_0088b100 {
    unsigned       mId;       // +0
    unsigned short mFlags;    // +4
};

struct GlyphTextureInfo_0088b100 {
    GlyphTexture_0088b100* mpTexture;  // +0x00
    float mfU0, mfV0, mfU1, mfV1;      // +0x04..+0x10
};

struct GlyphCache_0088b100;

struct GlyphMap_0088b100 {
    GlyphTextureInfo_0088b100* operator[](const GlyphKey_0088b100& key)
    {
        using namespace port_0088af80::EA::Audio::Eapd;
        return (GlyphTextureInfo_0088b100*)((ParamTable*)this)->LocateOrInsert((const Symbol*)&key);
    }   // 0x0088af80
};

struct GlyphCache_0088b100 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual GlyphTexture_0088b100* GetTexture(unsigned w, unsigned h, unsigned* pX, unsigned* pY);   // 0x3c
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual bool Place(GlyphTexture_0088b100* tex, unsigned x, unsigned y, unsigned a,
                       unsigned w, unsigned h, unsigned b, unsigned c);                              // 0x4c

    char pad_004[0xc - 4];
    GlyphMap_0088b100 mMap;                // +0x0c
    char pad_00d[0x168 - 0x0d];
    char mLock[0x20];                      // +0x168

    bool Add(unsigned keyId, unsigned short keyFlags, unsigned a, unsigned w, unsigned h,
             unsigned b, unsigned c, GlyphTextureInfo_0088b100* pOut);
};

// @ 0x0088b100
bool GlyphCache_0088b100::Add(unsigned keyId, unsigned short keyFlags, unsigned a, unsigned w,
                              unsigned h, unsigned b, unsigned c, GlyphTextureInfo_0088b100* pOut)
{
    unsigned x, y;
    EnterCriticalSection(mLock);
    GlyphTexture_0088b100* tex = GetTexture(w, h, &x, &y);
    if (tex && Place(tex, x, y, a, w, h, b, c)) {
        GlyphKey_0088b100 key;
        key.mId = keyId;
        key.mFlags = keyFlags;
        GlyphTextureInfo_0088b100* e = mMap[key];
        e->mpTexture = tex;
        e->mfU0 = (float)x * tex->mfInvSize;
        e->mfV0 = (float)y * tex->mfInvSize;
        e->mfU1 = (float)(x + w) * tex->mfInvSize;
        e->mfV1 = (float)(y + h) * tex->mfInvSize;
        *pOut = *e;
        LeaveCriticalSection(mLock);
        return true;
    }
    LeaveCriticalSection(mLock);
    return false;
}

// ---------------------------------------------------------------------------
// 0x0088b250: RT::GlyphCache::AddTextureInfo (retail layout,
// thread-safe build).  Uses the shared RT types above.
// ---------------------------------------------------------------------------
namespace RT {
    // EA::Thread::AutoFutex over the retail Futex (a CRITICAL_SECTION).
    struct AutoFutex
    {
        unsigned char* mpFutex;
        AutoFutex(unsigned char* p) : mpFutex(p) { EnterCriticalSection(mpFutex); }
        ~AutoFutex() { LeaveCriticalSection(mpFutex); }
    };

    // eastl::find
    template <typename InputIterator, typename T>
    inline InputIterator find(InputIterator first, InputIterator last, const T& value)
    {
        while((first != last) && !(*first == value))
            ++first;
        return first;
    }
}

// @ 0x0088b250
RT::TextureInfo* RT::GlyphCache::AddTextureInfo(RT::TextureInfo* pTextureInfo, bool bInitialized)
{
    AutoFutex autoMutex(mMutex);

    // If already present then just return OK.
    if(find(mTextureInfoArray.begin(), mTextureInfoArray.end(), pTextureInfo) != mTextureInfoArray.end())
        return pTextureInfo;

    if(mTextureInfoArray.size() < mnTextureInfoCountMax)
    {
        if(pTextureInfo)
            pTextureInfo->AddRef();
        else
        {
            pTextureInfo = new(::operator new[](sizeof(TextureInfo), "EAText/TextureInfo", 0, 0, NULL, 0)) TextureInfo;
            pTextureInfo->AddRef();
            bInitialized = false;
        }

        if(!pTextureInfo->mTexture)
        {
            if(pTextureInfo->mnSize == 0)
                pTextureInfo->mnSize = mnTextureSizeDefault;
            else if(pTextureInfo->mnSize < 64)
                pTextureInfo->mnSize = 64;

            if(pTextureInfo->mFormat == 0)
                pTextureInfo->mFormat = mnTextureFormatDefault;

            pTextureInfo->mTexture = CreateTexture(pTextureInfo);
        }

        if(pTextureInfo->mTexture)
        {
            pTextureInfo->mfSizeInverse = (float)(1.f / pTextureInfo->mnSize);

            if(!bInitialized)
            {
                pTextureInfo->mnGeneration    = 1;
                pTextureInfo->mnColumnCount   = (unsigned char)mnColumnCountDefault;
                pTextureInfo->mbWritable      = true;
                pTextureInfo->mnOpenAreaX     = 0;
                pTextureInfo->mnOpenAreaY     = 0;
                pTextureInfo->mnOpenAreaLineH = 0;

                for(unsigned j = 0; j < mnColumnCountDefault; j++)
                {
                    pTextureInfo->mnColumnWidths[j]  = (unsigned char)mnColumnWidthsDefault[j];
                    pTextureInfo->mnColumnHeights[j] = 0;
                    pTextureInfo->mnOpenAreaX        = pTextureInfo->mnOpenAreaX + pTextureInfo->mnColumnWidths[j];
                }

                ClearTextureInternal(pTextureInfo);
            }

            // We transfer the AddRef for this function to mTextureInfoArray.
            mTextureInfoArray.push_back(pTextureInfo);
            return pTextureInfo;
        }

        pTextureInfo->Release(); // Matches the AddRef for this function.
    }

    return NULL;
}

// @ 0x0088b450
RT::GlyphCache::~GlyphCache()
{
    if(_InterlockedExchangeAdd(&mnInitCount, 0) > 0)
    {
        _InterlockedExchange(&mnInitCount, 1);
        Shutdown();
    }
    DeleteCriticalSection(mMutex);
}
