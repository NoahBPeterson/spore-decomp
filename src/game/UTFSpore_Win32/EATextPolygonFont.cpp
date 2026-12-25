// src/game/UTFSpore_Win32/EATextPolygonFont.cpp -- migrated from slice(s) s0071f410 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextPolygonFont.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontDescription.h"

namespace EA {
namespace Text {
class PolygonFont : public Font {
 public:
   virtual bool GetFontDescription(FontDescription& fontDescription);    // slot 11

   uint32_t mUnknown048;                                        // 0x048
   FontDescription mFontDescription;                            // 0x04c
};
}  // namespace Text
}  // namespace EA

// Win32 imports shared by the value-holder helpers below.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

// ---- items of slice s008924b0 begin
struct Widget_s008924b0 {
    char pad00[0x48];
    bool mFlag;                 // +0x48
    void Set(int key, int value);
};
// ---- items of slice s008924b0 end

// @ 0x008924b0
void Widget_s008924b0::Set(int key, int value)
{
    if (key == 0x12d)
        mFlag = (value != 0);
}

// @ 0x008924d0
bool EA::Text::PolygonFont::GetFontDescription(FontDescription& fontDescription)
{
    fontDescription = mFontDescription;
    return true;
}

// ---- items of slice s008924f0 begin
struct Blob_s008924f0 {
    int mWords[0x11];               // 68 bytes
};

struct Obj_s008924f0 {
    char      pad000[0xc0];
    Blob_s008924f0 mBlob;           // +0xc0

    bool CopyTo(Blob_s008924f0* out);
};
// ---- items of slice s008924f0 end

// @ 0x008924f0
bool Obj_s008924f0::CopyTo(Blob_s008924f0* out)
{
    *out = mBlob;
    return true;
}

// @ 0x00892520
bool __stdcall FUN_00892520(int a, int b, float* out, int c, int d)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    return false;
}

// ---- items of slice s00892540 begin
struct Font_s00892540 {
    char  pad_000[8];
    void* mpAllocator;                          // +0x08
    void  SetAllocator(void* pAllocator);       // 0x00fcc140
};

struct PolygonFont_s00892540 : Font_s00892540 {
    char  pad_00c[0x148 - 0x0c];
    void* mpGlyphMetricsAllocator;              // +0x148
    char  pad_14c[0x16c - 0x14c];
    void* mpCharGlyphAllocator;                 // +0x16c
    char  pad_170[0x18c - 0x170];
    void* mpPolygonGlyphAllocator;              // +0x18c

    void SetAllocator(void* pAllocator);
};
// ---- items of slice s00892540 end

// @ 0x00892540
void PolygonFont_s00892540::SetAllocator(void* pAllocator)
{
    Font_s00892540::SetAllocator(pAllocator);
    mpGlyphMetricsAllocator = pAllocator;
    mpCharGlyphAllocator    = pAllocator;
    mpPolygonGlyphAllocator = pAllocator;
}

// ---- items of slice s00892570 begin
struct MemoryStream_s00892570 {
    uint32_t mData[0x24 / 4];                  // +0x00 .. +0x23

    MemoryStream_s00892570(void* pData, unsigned int nSize, int a, int b,
                           void* pName, const char* pFile);   // 0x0093c2c0
    void Destroy();                                          // 0x0093bde0
};

struct PolygonFont_s00892570 {
    char    pad_000[0x16c];                    // +0x000 .. +0x16b
    void*   mp16c;                             // +0x16c

    bool ReadStream(void* pData, unsigned int nSize);        // 0x00892570
};
// ---- items of slice s00892570 end

// @ 0x00892570
bool PolygonFont_s00892570::ReadStream(void* pData, unsigned int nSize)
{
    MemoryStream_s00892570 stream(pData, nSize, 1, 0, mp16c, "EAText/PolygonFont");
    bool ok = ((bool (__thiscall*)(void*, void*))(*(void***)this)[0x60 / 4])(this, &stream);
    stream.Destroy();
    return ok;
}

// ---- items of slice s00892670 begin
extern "C" void* GetDefaultAllocatorX();   // 0x00925cb0
// ---- items of slice s00892670 end

// @ 0x00892670
extern "C" int __fastcall FUN_00892670(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1012;
    int t1014;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)0);
    t1004 = (int)((int)0);
    *(unsigned short*)((char*)(t1002)) = (unsigned short)((unsigned short)(t1003));
    *(unsigned short*)((char*)(t1002) + 2) = (unsigned short)((unsigned short)(t1004));
    t1008 = (int)GetDefaultAllocatorX();
    t1009 = (int)((int)0);
    *(int*)((char*)(t1002) + 4) = (int)(t1009);
    *(int*)((char*)(t1002) + 8) = (int)(t1009);
    *(int*)((char*)(t1002) + 12) = (int)(t1009);
    *(int*)((char*)(t1002) + 16) = (int)(t1008);
    *(int*)((char*)(t1002) + 20) = (int)(t1009);
    t1012 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1002) + 24) = (int)(t1009);
    *(int*)((char*)(t1002) + 28) = (int)(t1009);
    *(int*)((char*)(t1002) + 32) = (int)(t1009);
    *(int*)((char*)(t1002) + 40) = (int)(t1009);
    *(int*)((char*)(t1002) + 36) = (int)(t1012);
    t1014 = (int)(t1002);
    return (int)(t1014);
}

// ---- items of slice s008926b0 begin
// eastl::map<uint16_t, uint16_t> as retail lays it out (EASTL rbtree): node links right +0, left +4,
// parent +8, colour +0xc, then the pair<key, value> at +0x10/+0x12; the map holds the 1-byte
// comparator (padded), the anchor node at +4 (root = mAnchor.mpNodeParent) and the size.
struct SubNodeBase_s008926b0
{
    SubNodeBase_s008926b0* mpNodeRight;   // +0x0
    SubNodeBase_s008926b0* mpNodeLeft;    // +0x4
    SubNodeBase_s008926b0* mpNodeParent;  // +0x8
    char     mColor;                      // +0xc
};

struct SubNode_s008926b0 : public SubNodeBase_s008926b0
{
    uint16_t mnKey;     // +0x10
    uint16_t mnValue;   // +0x12
};

struct SubIter_s008926b0
{
    SubNode_s008926b0* mpNode;
    explicit SubIter_s008926b0(SubNodeBase_s008926b0* n) : mpNode((SubNode_s008926b0*)n) {}
    bool operator!=(const SubIter_s008926b0& o) const { return mpNode != o.mpNode; }
};

struct SubMap_s008926b0
{
    char mCompare;                        // +0x0 (eastl::less, padded)
    SubNodeBase_s008926b0 mAnchor;        // +0x4
    uint32_t mnSize;                      // +0x14
    SubIter_s008926b0 end() { return SubIter_s008926b0(&mAnchor); }
    // eastl::rbtree::find, inlined here in retail.
    SubIter_s008926b0 find(const uint16_t& key)
    {
        SubNode_s008926b0* pCurrent = (SubNode_s008926b0*)mAnchor.mpNodeParent;
        SubNode_s008926b0* pRangeEnd = (SubNode_s008926b0*)&mAnchor;
        while (pCurrent)
        {
            if (!(pCurrent->mnKey < key))
            {
                pRangeEnd = pCurrent;
                pCurrent = (SubNode_s008926b0*)pCurrent->mpNodeLeft;
            }
            else
                pCurrent = (SubNode_s008926b0*)pCurrent->mpNodeRight;
        }
        if ((pRangeEnd != &mAnchor) && !(key < pRangeEnd->mnKey))
            return SubIter_s008926b0(pRangeEnd);
        return SubIter_s008926b0((SubNode_s008926b0*)&mAnchor);
    }
};

struct Typesetter_s008926b0
{
    char      pad[0x14];
    uint16_t  mPasswordChar;             // +0x14
    char      pad2[0x15e];
    SubMap_s008926b0 mReplacementMap;    // +0x174 replacement tree (anchor +0x178, root +0x180)
    int GetSubstitutedString(const uint16_t* begin, int count, uint16_t* dst, bool useOverrides, int step);
};
// ---- items of slice s008926b0 end

// @ 0x008926b0
int Typesetter_s008926b0::GetSubstitutedString(const uint16_t* begin, int count, uint16_t* dst, bool useOverrides, int step)
{
    const uint16_t* it = begin;
    const uint16_t* last = begin + count;
    char* pos = (char*)dst;
    for (; it < last; ++it)
    {
        SubIter_s008926b0 found = mReplacementMap.find(*it);
        if (found != mReplacementMap.end())
        {
            *(uint16_t*)pos = found.mpNode->mnValue;
        }
        else
        {
            uint16_t ch = *it;
            unsigned c = ch;
            bool special = false;
            if ((c & ~0x7f) == 0x2000)
                special = (c - 0x200b) <= 4u || (c - 0x202a) <= 4u || (c - 0x2060) <= 3u || ch == 0x2028;
            if (!special)
                special = ch == 0xad || ch == 0x34f || ch == 0xfeff;
            if (special)
                *(uint16_t*)pos = 0xfffe;
            else if (useOverrides)
                *(uint16_t*)pos = mPasswordChar;
        }
        pos += step;
    }
    return (int)((uint16_t*)pos - dst);
}

// ---- items of slice s008927b0 begin
struct CharIterator_s008927b0 {
    void* mpNode;
    bool operator!=(const CharIterator_s008927b0& o) const { return mpNode != o.mpNode; }
};

// eastl::rbtree<uint16_t> stand-in: sentinel at +0x04, root at +0x0c.
class CharMap_s008927b0 {
public:
    char    pad0[4];
    void*   mEnd;      // +0x04  (sentinel node)
    char    pad8[4];
    void*   mRoot;     // +0x0c
    CharIterator_s008927b0 find(const uint16_t& key);   // 0x005e90a0, thiscall, sret, ret 8
    CharIterator_s008927b0 end() { CharIterator_s008927b0 it; it.mpNode = &mEnd; return it; }
};

struct Bitset64_s008927b0 {
    uint32_t mWord[2];
    bool test(unsigned i) const {
        if (i < 0x40)
            return (mWord[i >> 5] & (1u << (i & 0x1f))) != 0;
        return false;
    }
};

class CQuery_s008927b0 {
public:
    char     pad0[0x18];
    Bitset64_s008927b0 mSupportedScriptSet;   // +0x18
    char     pad20[0x174 - 0x20];
    CharMap_s008927b0  mCharMap;              // +0x174
    bool IsCharSupported(uint16_t c, int script);
};
// ---- items of slice s008927b0 end

// @ 0x008927b0
bool CQuery_s008927b0::IsCharSupported(uint16_t c, int script)
{
    if (c < 0x0080)
        return true;
    switch (script) {
        case -1:
            if (c == 0xffff)
                return true;
            // fall through
        case 0:
        case 0x15:
        case 0x1e:
            return mCharMap.find(c) != mCharMap.end();
        default:
            return mSupportedScriptSet.test(script);
    }
}

// ---- items of slice s00892ac0 begin
struct IAlloc2AC0_s00892ac0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, int size); // slot 3 (+0xc)
};

struct Elem24_s00892ac0 {
    char data[24];
};

template <typename T>
struct SimpleVec_s00892ac0 {
    T*          mpBegin;
    T*          mpEnd;
    T*          mpCapacity;
    IAlloc2AC0_s00892ac0* mpAllocator;

    inline void DoFree(T* p, size_t n) {
        if (p)
            mpAllocator->Free(p, (int)(n * sizeof(T)));
    }
    inline void Destroy() {
        T* p = mpBegin;
        if (p)
            mpAllocator->Free(p, (int)(mpCapacity - p) * (int)sizeof(T));
    }
};

struct Bucket2AC0_s00892ac0 {
    char              pad00[0x4];
    SimpleVec_s00892ac0<Elem24_s00892ac0> mVec1;  // +0x4 .. +0x13
    char              pad14[0x4];
    SimpleVec_s00892ac0<short>  mVec2;  // +0x18 .. +0x27

    inline void Destroy() {
        mVec2.Destroy();
        mVec1.Destroy();
    }
};

struct Elem_s00892ac0 {
    char         pad00[0x4];
    Bucket2AC0_s00892ac0*  owner;     // +0x4
    Elem_s00892ac0*        next;      // +0x8
};

struct HashIter_s00892ac0 {
    Elem_s00892ac0*  mpNode;
    Elem_s00892ac0** mpBucket;

    inline HashIter_s00892ac0(Elem_s00892ac0** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {
        if (!mpNode) {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
    }
    inline HashIter_s00892ac0(Elem_s00892ac0* pNode, Elem_s00892ac0** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    inline void Increment() {
        mpNode = mpNode->next;
        if (!mpNode) {
            do {
                ++mpBucket;
                mpNode = *mpBucket;
            } while (!mpNode);
        }
    }
};

struct HashTable2AC0_s00892ac0 {
    Elem_s00892ac0** mpBucketArray;   // +0x00 (+0x154)
    int    mnBucketCount;   // +0x04 (+0x158)

    inline HashIter_s00892ac0 Begin() { return HashIter_s00892ac0(mpBucketArray); }
    inline Elem_s00892ac0* EndNode() { return mpBucketArray[mnBucketCount]; }
};

struct Obj2AC0_s00892ac0 {
    char          pad00[0x48];
    char          m48;      // +0x48 early-out flag
    char          pad49[0x154 - 0x49];
    HashTable2AC0_s00892ac0 mTable;   // +0x154
    char          pad15c[0x16c - 0x15c];
    IAlloc2AC0_s00892ac0*   m16c;     // +0x16c allocator

    bool Flush();           // @ 0x00892ac0
};
// ---- items of slice s00892ac0 end

// @ 0x00892ac0
bool Obj2AC0_s00892ac0::Flush()
{
    if (!m48) {
        IAlloc2AC0_s00892ac0* alloc = m16c;
        for (HashIter_s00892ac0 it = mTable.Begin(); it.mpNode != mTable.EndNode(); it.Increment()) {
            Bucket2AC0_s00892ac0* b = it.mpNode->owner;
            b->Destroy();
            alloc->Free(it.mpNode->owner, 4);
        }
    }
    return true;
}

// ---- items of slice s00892bc0 begin
struct GlyphMetrics_s00892bc0 {
    float mfSizeX;          // +0x00
    float mfSizeY;          // +0x04
    float mfHBearingX;      // +0x08
    float mfHBearingY;      // +0x0c
    float mfHAdvanceX;      // +0x10
};

struct GlyphNode_s00892bc0 {
    unsigned short         mGlyphId;    // +0x00
    GlyphMetrics_s00892bc0  mValue;      // +0x04
    GlyphNode_s00892bc0*    mpNext;      // +0x18
};

struct GlyphIterator_s00892bc0 {
    GlyphNode_s00892bc0*  mpNode;        // +0x00
    GlyphNode_s00892bc0** mpBucket;      // +0x04
};

struct GlyphMap_s00892bc0 {
    unsigned              mFunctors;    // +0x00
    GlyphNode_s00892bc0**  mpBuckets;    // +0x04
    unsigned              mnBucketCount;// +0x08

    // 0x00886430: find(iterator out, const GlyphId* key)
    GlyphIterator_s00892bc0* Find(GlyphIterator_s00892bc0* out, const unsigned short* key);
};

struct PolygonFont_s00892bc0 {
    char           pad_000[0x12c];
    GlyphMap_s00892bc0 mGlyphMetricsMap; // +0x12c

    bool GetGlyphMetrics(unsigned short glyphId, GlyphMetrics_s00892bc0* pGlyphMetrics);
};
// ---- items of slice s00892bc0 end

// @ 0x00892bc0
bool PolygonFont_s00892bc0::GetGlyphMetrics(unsigned short glyphId, GlyphMetrics_s00892bc0* pGlyphMetrics)
{
    GlyphMap_s00892bc0* map = &mGlyphMetricsMap;
    GlyphIterator_s00892bc0 it;
    GlyphIterator_s00892bc0* pit = map->Find(&it, &glyphId);
    if (pit->mpNode != map->mpBuckets[map->mnBucketCount]) {
        *pGlyphMetrics = pit->mpNode->mValue;
        return true;
    }
    return false;
}

// ---- items of slice s00892c20 begin
struct CRITICAL_SECTION_s00892c20 {
    void* mDebugInfo;
    long  mLockCount;
    void* mOwningThread;
    void* mRecursionCount;
    void* mLockSemaphore;
    unsigned mSpinCount;
};

struct HtValueNode_s00892c20 {
    unsigned short mKey;    // +0
    unsigned short mPad2;
    unsigned mValue;        // +4
    HtValueNode_s00892c20* mpNext;    // +8
};
struct HtValueIter_s00892c20 {
    HtValueNode_s00892c20* mpNode;    // +0
    HtValueNode_s00892c20** mpBucket; // +4
};

struct HtU32_s00892c20 {                              // hashtable keyed by a 32-bit id
    void* mpLock;                           // +0
    HtValueNode_s00892c20** mpBuckets;                // +4
    unsigned mnBuckets;                     // +8
    HtValueIter_s00892c20* Find(HtValueIter_s00892c20* out, const unsigned* key);   // 0x00892970
};

struct cValueHolder_s00892c20 {
    char pad00[0x28];
    CRITICAL_SECTION_s00892c20 mCS;   // +0x28
    char pad40[0x150 - 0x40];
    HtU32_s00892c20 mById;                      // +0x150

    void SetValue(unsigned key, unsigned value);
};
// ---- items of slice s00892c20 end

// @ 0x00892c20
void cValueHolder_s00892c20::SetValue(unsigned key, unsigned value)
{
    EnterCriticalSection(&mCS);

    HtU32_s00892c20* table = &mById;
    HtValueIter_s00892c20 it;
    table->Find(&it, &key);
    if (it.mpNode != table->mpBuckets[table->mnBuckets])
        it.mpNode->mValue = value;

    LeaveCriticalSection(&mCS);
}

// ---- items of slice s00892c70 begin
struct CriticalSection_s00892c70 {
    uint32_t d[6];
};

// Chain node of the hash map: a 16-bit key, then the value.
struct MapEntry_s00892c70 {
    uint16_t mKey;
    uint16_t mPad;
    uint32_t mValue;                                // +0x04
};

// What the lookup hands back (an eastl hashtable_iterator, so it comes back through a hidden pointer):
// the entry (or the bucket end marker) and the bucket slot.
struct FindResult_s00892c70 {
    MapEntry_s00892c70* mpEntry;
    MapEntry_s00892c70** mpSlot;
    FindResult_s00892c70() : mpEntry(0), mpSlot(0) {}
};

// The map proper, as far as the lookup needs it.
struct MapLookup_s00892c70 {
    uint32_t m00;
    MapEntry_s00892c70** mpBuckets;                           // +0x04
    uint32_t mnBuckets;                             // +0x08
    __declspec(noalias) FindResult_s00892c70 find(const uint16_t& key);   // 0x00892970
    MapEntry_s00892c70* endNode() const { return mpBuckets[mnBuckets]; }
};

// The virtual called inside the section, through its vtable slot.
struct LookupVirtuals_s00892c70 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void Start(uint16_t key, void* pValue);                 // +0x34  ret 8
};

struct LookupOwner_s00892c70 : LookupVirtuals_s00892c70 {
    uint32_t pad04[(0x28 - 0x04) / 4];
    CriticalSection_s00892c70 mSection;                       // +0x28
    uint32_t pad40[(0x104 - 0x40) / 4];
    uint32_t mCount104;                             // +0x104
    uint32_t mCount108;                             // +0x108
    float mValue10C;                                // +0x10C
    float mValue110;                                // +0x110
    uint32_t pad114[(0x120 - 0x114) / 4];
    uint32_t* mpValue;                              // +0x120
    int mnFlags;                                    // +0x124
    uint32_t pad128[(0x150 - 0x128) / 4];
    MapLookup_s00892c70 mMap;                                 // +0x150

    bool Add(uint32_t** ppOut, uint16_t key, int unused3, int unused4, int unused5);   // 0x00892C70  ret 0x14
};
// ---- items of slice s00892c70 end

// @ 0x00892c70
bool LookupOwner_s00892c70::Add(uint32_t** ppOut, uint16_t key, int unused3, int unused4, int unused5)
{
    EnterCriticalSection(&mSection);
    MapEntry_s00892c70* pEntry = mMap.find(key).mpEntry;
    if (pEntry != mMap.endNode()) {
        Start(key, &mValue10C);
        mnFlags = 0x20;
        mpValue = &pEntry->mValue;
        mCount104 = (uint32_t)mValue10C;    // an unsigned cast is what cl inlines as fistp (a signed one calls _ftol2)
        mCount108 = (uint32_t)mValue110;
        *ppOut = &mCount104;
        LeaveCriticalSection(&mSection);
        return true;
    }
    LeaveCriticalSection(&mSection);
    return false;
}

// ---- items of slice s00892d60 begin
struct ICoreAllocator_s00892d60 {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Alloc(unsigned size, unsigned alignment, unsigned flags);   // +0x08
    virtual void  Free(void* p, unsigned size);                              // +0x0c
};

struct InsertElem_s00892d60 { unsigned m[6]; };

struct InsertVector_s00892d60 {
    InsertElem_s00892d60* mpBegin;           // +0x00
    InsertElem_s00892d60* mpEnd;             // +0x04
    InsertElem_s00892d60* mpCapacity;        // +0x08
    ICoreAllocator_s00892d60* mpAllocator;   // +0x0c
    unsigned mFlags;               // +0x10

    void DoInsertValues(InsertElem_s00892d60* position, unsigned n, const InsertElem_s00892d60& value);
};

struct InsertIter18_s00892d60 { InsertElem_s00892d60* mpCurrent; InsertIter18_s00892d60() : mpCurrent(0) {} };
struct InsertTag18_s00892d60 {};
InsertIter18_s00892d60 InsertUninitCopy_s00892d60(const InsertElem_s00892d60* first, const InsertElem_s00892d60* last, InsertElem_s00892d60* dest, InsertTag18_s00892d60);   // 0x00720d70
void InsertUninitFillN_s00892d60(InsertElem_s00892d60* dest, unsigned n, const InsertElem_s00892d60* value, InsertTag18_s00892d60);   // 0x00714910
void InsertCopyBackward_s00892d60(InsertElem_s00892d60* first, InsertElem_s00892d60* last, InsertElem_s00892d60* destEnd);   // 0x00cc8b50
void Copy24(unsigned int *first, unsigned int *last, unsigned int const *value);   // 0x007144b0
InsertElem_s00892d60* InsertUninitMove_s00892d60(InsertElem_s00892d60* first, InsertElem_s00892d60* last, InsertElem_s00892d60* dest);   // 0x00720200
static __forceinline InsertElem_s00892d60* UninitCopyTail_s00892d60(InsertElem_s00892d60* first, InsertElem_s00892d60* last, InsertElem_s00892d60* dest)
{
    InsertTag18_s00892d60 tag;
    const InsertIter18_s00892d60 i(InsertUninitCopy_s00892d60(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail_s00892d60(InsertElem_s00892d60* dest, unsigned n, const InsertElem_s00892d60* value)
{
    InsertTag18_s00892d60 tag;
    InsertUninitFillN_s00892d60(dest, n, value, tag);
}
static __forceinline InsertElem_s00892d60* UninitMoveTail_s00892d60(InsertElem_s00892d60* first, InsertElem_s00892d60* last, InsertElem_s00892d60* dest) { return InsertUninitMove_s00892d60(first, last, dest); }
// ---- items of slice s00892d60 end

// @ 0x00892d60
void InsertVector_s00892d60::DoInsertValues(InsertElem_s00892d60* position, unsigned n, const InsertElem_s00892d60& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const InsertElem_s00892d60 temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            InsertElem_s00892d60* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail_s00892d60(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsertCopyBackward_s00892d60(position, pEnd - n, pEnd);
                Copy24((unsigned int *)position, (unsigned int *)(position + n), (const unsigned int *)&temp);
            } else {
                UninitFillTail_s00892d60(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail_s00892d60(position, pEnd, mpEnd);
                mpEnd += nExtra;
                Copy24((unsigned int *)position, (unsigned int *)pEnd, (const unsigned int *)&temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem_s00892d60* const pNewData = nNewSize ? (InsertElem_s00892d60*)mpAllocator->Alloc(nNewSize * sizeof(InsertElem_s00892d60), 0, mFlags) : 0;
        InsertElem_s00892d60* pNewEnd = UninitMoveTail_s00892d60(mpBegin, position, pNewData);
        UninitFillTail_s00892d60(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail_s00892d60(position, mpEnd, pNewEnd + n);
        if (mpBegin)
            mpAllocator->Free(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(InsertElem_s00892d60));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---- items of slice s00892f60 begin
extern "C" const float g_1470f1c;
extern float g_f400;                          // 0x013f0e84  400.0
extern "C" char g_142eb18[];

namespace eastl { extern void* gpEmptyBucketArray[]; }
// eastl hash_map and map as EA::Text::PolygonFont builds them.
struct CoreAllocatorAdapter_00892f60 {
    void* mpCoreAllocator;
    int   mnMemoryFlags;
    CoreAllocatorAdapter_00892f60(void* p) : mpCoreAllocator(p), mnMemoryFlags(0) {}
    CoreAllocatorAdapter_00892f60(const CoreAllocatorAdapter_00892f60& o)
        : mpCoreAllocator(o.mpCoreAllocator), mnMemoryFlags(o.mnMemoryFlags) {}
};
struct PrimeRehashPolicy_00892f60 {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    PrimeRehashPolicy_00892f60(float fMaxLoadFactor = 1.0f)
        : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct HashMap_00892f60 {
    unsigned mFunctors;                        // +0x00 (empty hash and predicate objects)
    void*    mpBucketArray;                    // +0x04
    unsigned mnBucketCount;                    // +0x08
    unsigned mnElementCount;                   // +0x0c
    PrimeRehashPolicy_00892f60 mRehashPolicy;  // +0x10
    CoreAllocatorAdapter_00892f60 mAllocator;  // +0x1c
    HashMap_00892f60(const CoreAllocatorAdapter_00892f60& a)
        : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(a) { reset(); }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct NodeBase_00892f60 {
    NodeBase_00892f60* mpNodeRight;
    NodeBase_00892f60* mpNodeLeft;
    NodeBase_00892f60* mpNodeParent;
    char mColor;
};
struct Map_00892f60 {
    unsigned mCompare;                         // +0x00 (empty compare object)
    NodeBase_00892f60 mAnchor;                 // +0x04
    unsigned mnSize;                           // +0x14
    CoreAllocatorAdapter_00892f60 mAllocator;  // +0x18
    Map_00892f60(const CoreAllocatorAdapter_00892f60& a) : mAnchor(), mnSize(0), mAllocator(a) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
inline EA::Text::FontDescription::FontDescription()
    : mfSize(0.0f), mStyle((EA::Text::Style)0), mfWeight(400.0f), mfStretch(1.0f), mPitch((EA::Text::Pitch)0),
      mVariant((EA::Text::Variant)0), mSmooth((EA::Text::Smooth)0), mEffect((EA::Text::Effect)0), mfEffectX(1.0f), mfEffectY(1.0f),
      mEffectBaseColor(0xffffffff), mEffectColor(0xff000000), mHighLightColor(0xffffffff)
{
    mFamily[0] = 0;
}
struct FontMetrics_00892f60 {
    int  mnSize;
    char pad_004[0x6c - 4];
    FontMetrics_00892f60() : mnSize(0) {}
};
struct Base_00892f60 {
    virtual void Virtual00892f60();            // makes the class polymorphic; the slot's real name is unknown
    int   mnRefs;                              // +0x04
    void* mpAllocator;                         // +0x08
    char  pad_00c[0x48 - 0x0c];
    Base_00892f60(void* a);
};
struct PolygonFont_00892f60 : Base_00892f60 {
    bool mbOpened;                             // +0x48
    EA::Text::FontDescription mFontDescription; // +0x4c
    FontMetrics_00892f60 mFontMetrics;         // +0xc0
    HashMap_00892f60 mGlyphMetricsMap;         // +0x12c
    HashMap_00892f60 mTextureInfoMap;          // +0x150
    Map_00892f60 mKerningMap;                  // +0x174
    virtual void Virtual00892f60();
    PolygonFont_00892f60(void* a);
};

// ---- items of slice s008930c0 begin
struct ICoreAllocator_s008930c0 {
    virtual void  a0();
    virtual void  a1();
    virtual void* Allocate(unsigned size, int flags, const char* name);
    virtual void  Deallocate(void* p, unsigned size);        // vtable +0x0c
};

struct GlyphMetricsMap_s008930c0 {
    unsigned        mFunctors;        // +0x00
    void**          mpBucketArray;    // +0x04
    unsigned        mnBucketCount;    // +0x08
    unsigned        mnElementCount;   // +0x0c
    char            mRehash[0x0c];    // +0x10
    ICoreAllocator_s008930c0* mpAllocator;      // +0x1c
    char            mRest[4];         // +0x20

    void DoFreeNodes(void** pBucketArray, unsigned n);       // 0x00885e20
    ~GlyphMetricsMap_s008930c0()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            mpAllocator->Deallocate(mpBucketArray, mnBucketCount * 4 + 4);
    }
};

struct TextureInfoMap_s008930c0 {
    unsigned        mFunctors;        // +0x00
    void**          mpBucketArray;    // +0x04
    unsigned        mnBucketCount;    // +0x08
    unsigned        mnElementCount;   // +0x0c
    char            mRehash[0x0c];    // +0x10
    ICoreAllocator_s008930c0* mpAllocator;      // +0x1c
    char            mRest[4];         // +0x20

    void DoFreeNodes(void** pBucketArray, unsigned n);       // 0x008de7f0
    ~TextureInfoMap_s008930c0()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            mpAllocator->Deallocate(mpBucketArray, mnBucketCount * 4 + 4);
    }
};

struct KerningMap_s008930c0 {
    char  pad0[0x0c];
    void* mpNode;                                        // +0x0c

    void DoNukeSubtree(void* node);                      // 0x00885f60
    ~KerningMap_s008930c0() { DoNukeSubtree(mpNode); }
};

struct Font_s008930c0 {
    virtual ~Font_s008930c0();                                     // 0x0088b560
    virtual void f1() = 0;
    virtual void f2() = 0;
};

struct PolygonFont_s008930c0 : Font_s008930c0 {
    char            pad1[0x128];                         // +0x004
    GlyphMetricsMap_s008930c0 mGlyphMetricsMap;                    // +0x12c
    TextureInfoMap_s008930c0  mTextureInfoMap;                     // +0x150
    KerningMap_s008930c0      mKerningMap;                         // +0x174

    void Clear();                                        // 0x00892ac0
    virtual ~PolygonFont_s008930c0();
};
extern float const kOne;
namespace eastl { extern void* gpEmptyBucketArray[]; }

// @ 0x00892f60
PolygonFont_00892f60::PolygonFont_00892f60(void* a)
    : Base_00892f60(a), mbOpened(false), mFontDescription(), mFontMetrics(), mGlyphMetricsMap(mpAllocator),
      mTextureInfoMap(mpAllocator), mKerningMap(mpAllocator)
{
}

// ---- items of slice s008930c0 end

// @ 0x008930c0
PolygonFont_s008930c0::~PolygonFont_s008930c0()
{
    ((Obj2AC0_s00892ac0*)this)->Flush();
}

// ---- items of slice s008931d0 begin
class IVectorAllocator_s008931d0 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void* Allocate(unsigned nBytes, int nFlags, void* pName);   // +0x08
    virtual void  Deallocate(void* pBlock, unsigned nBytes);            // +0x0c
};

struct GlyphVec_s008931d0 {
    uint16_t*         mpBegin;
    uint16_t*         mpEnd;
    uint16_t*         mpCapacity;
    IVectorAllocator_s008931d0* mpAllocator;
    void*             mpAllocatorName;

    void insert(uint16_t* pos, unsigned n, const uint16_t& v);
};

template<class T>
static __forceinline T* CopyWords_s008931d0(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords_s008931d0(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords_s008931d0(first, last, dest);
    return result;
}
template<class T>
static __forceinline T* CopyWordsBackward_s008931d0(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWords_s008931d0(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template<class T>
static __forceinline void FillWordsN_s008931d0(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

template<class Vec, class T>
static __forceinline void InsertWords_s008931d0(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords_s008931d0(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward_s008931d0(position, pEnd - n, pEnd);
                FillWords_s008931d0(position, position + n, temp);
            } else {
                FillWordsN_s008931d0(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords_s008931d0(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords_s008931d0(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)self->mpAllocator->Allocate(nNewSize * sizeof(T), 0, self->mpAllocatorName) : 0;
        T* pNewEnd = UninitCopyWords_s008931d0(self->mpBegin, position, pNewData);
        FillWordsN_s008931d0(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords_s008931d0(position, self->mpEnd, pNewEnd);
        if (self->mpBegin)
            self->mpAllocator->Deallocate(self->mpBegin, (unsigned)(self->mpCapacity - self->mpBegin) * sizeof(T));
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
// ---- items of slice s008931d0 end

// @ 0x008931d0
void GlyphVec_s008931d0::insert(uint16_t* pos, unsigned n, const uint16_t& v)
{
    InsertWords_s008931d0(this, pos, n, v);
}

// ---- items of slice s0071f410 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vertex3D {
    uint32_t m[6];
};
// ---- items of slice s0071f410 end

// @ 0x00720250
Vertex3D* CopyVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* dest)
{
    while (first != last) {
        *dest = *first;
        ++first;
        ++dest;
    }
    return dest;
}

// ---- items of slice s00892970 begin (local stand-ins for the glyph hashtable iterator)
struct il2c_I { int m0; int m1; il2c_I(int a0, int a1) : m0(a0), m1(a1) {} };
struct cHIter { int m0; int m1; cHIter(const il2c_I& o) : m0(o.m0), m1(o.m1) {} cHIter(int a0, int a1) : m0(a0), m1(a1) {} };
struct cHashMap16 { cHIter FUN_00892970(int a8); };
// ---- items of slice s00892970 end

// @ 0x00892970
cHIter cHashMap16::FUN_00892970(int a8)
{
    int t1002;
    int t1003;
    int t1007;
    unsigned int t1009;
    int t1010;
    int t1011;
    int t1;
    int t1012;
    int t5;
    int t1013;
    int t1016;
    int t1018;
    t1002 = (int)(*(unsigned short*)((char*)((int)(a8))));
    t1003 = (int)((unsigned short)(t1002));
    t1007 = (int)(*(int*)((char*)((int)(this)) + 8));
    t1010 = (int)(*(int*)((char*)((int)(this)) + 4));
    t1009 = (unsigned int)((unsigned int)(t1003) % (unsigned int)(t1007));
    t1011 = (int)(*(int*)((char*)(t1010) + ((int)(t1009))*4));
    t1 = (int)((int)(t1009) * (int)4);
    t1012 = (int)(t1010 + t1);
    if (t1011 != (int)0) {
        do {
            if ((unsigned short)(t1002) == (unsigned short)*(unsigned short*)((char*)(t1011))) {
                break;
            }
            t1011 = (int)(*(int*)((char*)(t1011) + 8));
        } while (t1011 != (int)0);
    }
    return cHIter((t1011 != 0 ? il2c_I(t1011, t1012) : il2c_I(((int)(*(int*)((char*)(((int)(t1010 + ((int)(t1007 * (int)4)))))))), ((int)(t1010 + ((int)(t1007 * (int)4)))))));
}

// ---- items of slice s00893480 begin (local stand-in for the glyph vector)
struct ResizeGlyph {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    void* mpAllocator;
    uint32_t pad;

    void resize(unsigned n);
};
// ---- items of slice s00893480 end

// @ 0x00893480
void ResizeGlyph::resize(unsigned n)
{
    unsigned sz = (unsigned)(mpEnd - mpBegin);
    if (n > sz) {
        uint16_t v = 0;
        ((GlyphVec_s008931d0*)this)->insert(mpEnd, n - sz, v);
    } else {
        uint16_t* f = mpBegin + n;
        uint16_t* l = mpEnd;
        memcpy(f, l, (char*)mpEnd - (char*)l);
        mpEnd -= (l - f);
    }
}

// ---- migrated from slice s008934e0 -------------------------------------
// Faithful decompilation of EA::Text::PolygonFont::Open.  The slice built
// against the vendored EAText headers; those are not on src/game's include
// path, so the layout-only types it needs are declared here as local stand-ins
// (names suffixed _s008934e0 where a generated header already owns the name).
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <new>

unsigned char* StrIStr(unsigned char* pString, unsigned char* pSubString);   // 0x0092cc00
extern "C" unsigned int GetCharacterAsUTF16(wchar_t* pDest, unsigned int nDestLength, const char* pSource, int nSourceLength) throw(...);   // 0x0093cf60

namespace mig_s008934e0 {

namespace EA {

namespace IO {
    typedef unsigned int size_type;
    typedef int off_type;
    static const size_type kSizeTypeDone = (size_type)~0;
    struct IStream_s008934e0 {
        virtual ~IStream_s008934e0() {}
        virtual size_type GetPosition();
        virtual void SetPosition(off_type);
    };
    typedef IStream_s008934e0 IStream;
}

namespace Allocator {
    struct ICoreAllocator_s008934e0 {
        virtual void* Alloc(unsigned size, const char* name, unsigned flags);
    };
    typedef ICoreAllocator_s008934e0 ICoreAllocator;
}

typedef char char8_t;
typedef wchar_t char16_t;

} // namespace EA

typedef size_t eastl_size_t;

namespace EA {
namespace Text {

typedef unsigned short Char;
typedef unsigned short GlyphId;
static const uint32_t kFamilyNameCapacity = 32;
static const GlyphId kGlyphIdZeroWidth = 0xfffe;

// Enums from the generated headers, re-exported unqualified for the body below.
static const ::EA::Text::Style   kStyleNormal       = ::EA::Text::kStyleNormal;
static const ::EA::Text::Style   kStyleOblique      = ::EA::Text::kStyleOblique;
static const ::EA::Text::Style   kStyleItalic       = ::EA::Text::kStyleItalic;
static const ::EA::Text::Smooth  kSmoothNone        = ::EA::Text::kSmoothNone;
static const ::EA::Text::Smooth  kSmoothEnabled     = ::EA::Text::kSmoothEnabled;
static const ::EA::Text::Variant kVariantNormal     = ::EA::Text::kVariantNormal;
static const ::EA::Text::Variant kVariantSmallCaps  = ::EA::Text::kVariantSmallCaps;
static const ::EA::Text::Pitch   kPitchVariable     = ::EA::Text::kPitchVariable;
static const ::EA::Text::Pitch   kPitchFixed        = ::EA::Text::kPitchFixed;

struct GlyphMetrics_s008934e0 {
    float mfSizeX, mfSizeY, mfHBearingX, mfHBearingY, mfHAdvanceX;
};
typedef GlyphMetrics_s008934e0 GlyphMetrics;

struct FontMetrics_s008934e0 {
    float mfHAdvanceXMax, mfVAdvanceYMax, mfAscent, mfDescent, mfLeading, mfBaseline,
          mfLineHeight, mfXHeight, mfCapsHeight, mfUnderlinePosition, mfUnderlineThickness,
          mfLinethroughPosition, mfLinethroughThickness;
    ::EA::Text::Pitch mPitch;
};

template<class K, class V, unsigned N>
struct Map_s008934e0 {
    struct value_type {
        K first;
        V second;
        value_type() {}
        value_type(K k, const V& v) : first(k), second(v) {}
    };
    struct iterator {
        const value_type* mp;
        const value_type* operator->() const { return mp; }
    };
    value_type mEntries[N];
    unsigned mCount;
    Map_s008934e0() : mCount(0) {}
    void insert(const value_type& v) { if (mCount < N) mEntries[mCount++] = v; }
    bool empty() const { return mCount == 0; }
    iterator begin() const { iterator it; it.mp = mEntries; return it; }
};

typedef Map_s008934e0<GlyphId, GlyphMetrics, 256> GlyphMetricsMap;
typedef Map_s008934e0<Char, GlyphId, 256> CharGlyphMap;

struct PolygonGlyph_s008934e0 {
    struct Vec3 { float mX, mY, mZ, mNX, mNY, mNZ; };
    struct VertexArray_s008934e0 {
        Vec3* mp;
        unsigned mn;
        void resize(unsigned n) { mn = n; }
        Vec3& operator[](unsigned i) { return mp[i]; }
    };
    struct IndexArray_s008934e0 {
        GlyphId* mp;
        unsigned mn;
        void resize(unsigned n) { mn = n; }
        GlyphId& operator[](unsigned i) { return mp[i]; }
    };
    VertexArray_s008934e0 mVertexArray;
    IndexArray_s008934e0 mIndexArray;
};
typedef PolygonGlyph_s008934e0 PolygonGlyph;

struct PolygonGlyphPtr_s008934e0 { PolygonGlyph* mpPolygonGlyph; };
typedef PolygonGlyphPtr_s008934e0 PolygonGlyphPtr;

struct PolygonGlyphMap_s008934e0 {
    struct Alloc_s008934e0 {
        EA::Allocator::ICoreAllocator* get_allocator() const { return 0; }
    };
    Alloc_s008934e0 get_allocator() const { return Alloc_s008934e0(); }
    PolygonGlyphPtr& operator[](unsigned short) { static PolygonGlyphPtr s; return s; }
};
typedef PolygonGlyphMap_s008934e0 PolygonGlyphMap;

// fixed_string stand-in: only the operations Open uses.
struct FixedString_s008934e0 {
    enum { kCapacity = 4096 };
    char mData[kCapacity];
    unsigned mLength;
    FixedString_s008934e0() : mLength(0) { mData[0] = 0; }
    unsigned length() const { return mLength; }
    const char* c_str() const { return mData; }
    const char* data() const { return mData; }
    char& operator[](unsigned i) { return mData[i]; }
    unsigned find(char c) const {
        for (unsigned i = 0; i < mLength; ++i)
            if (mData[i] == c) return i;
        return (unsigned)-1;
    }
    unsigned find_first_not_of(const char* set, unsigned start) const {
        for (unsigned i = start; i < mLength; ++i) {
            const char* s = set;
            while (*s && *s != mData[i]) ++s;
            if (!*s) return i;
        }
        return (unsigned)-1;
    }
};

struct FontFileLineReader {
    FixedString_s008934e0 mBuffer8;
    EA::IO::size_type ReadLine(EA::IO::IStream* pIS);
};

namespace RetailStdC {
    inline int Stricmp(const char8_t* a, const char8_t* b) { return _stricmp(a, b); }
    inline double Atof(const char8_t* p) { char8_t* pEnd; return strtod(p, &pEnd); }
    inline uint32_t AtoU32(const char8_t* p) { return (uint32_t)strtoul(p, NULL, 10); }
    inline const char8_t* Strchr(const char8_t* p, int c) { return strchr(p, c); }
    inline char8_t* StrIStr(const char8_t* pString, const char8_t* pSubString)   // 0x0092cc00
    { return (char8_t*)::StrIStr((unsigned char*)pString, (unsigned char*)pSubString); }
    inline int Strlcpy(char16_t* pDest, size_t nCap, const char8_t* pSrc,
                       size_t nLen = (size_t)~0)                              // 0x0093cf60
    { return GetCharacterAsUTF16(pDest, nCap, pSrc, nLen); }
}

namespace PolygonFontInternal {
    inline uint16_t ReadFromBigEndianUint16(const void* p) { return _byteswap_ushort(*(const uint16_t*)p); }
    inline uint32_t ReadFromBigEndianUint32(const void* p) { return _byteswap_ulong(*(const uint32_t*)p); }
    inline float ReadFromBigEndianFloat(const float*& p) { return (float)_byteswap_ulong(*(const uint32_t*)p++); }
}

// Retail Font vtable slot +0x38: GetGlyphIds with five parameters.
struct RetailFontGlyphIds
{
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
    virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
    virtual uint32_t GetGlyphIds(const Char* pCharArray, uint32_t nCharArrayCount, GlyphId* pGlyphIdArray,
                                 bool bUseReplacementGlyph, const uint32_t nGlyphIdStride);
};

class PolygonFont {
public:
    virtual ~PolygonFont() {}
    bool Open(IO::IStream* pStream);
    void SetupSupportedScriptSet();
    uint32_t GetGlyphIds(const Char* pCharArray, uint32_t nCharArrayCount, GlyphId* pGlyphIdArray,
                         bool bUseReplacementGlyph, uint32_t nGlyphIdStride);

    ::EA::Text::FontDescription mFontDescription;
    FontMetrics_s008934e0 mFontMetrics;
    GlyphMetricsMap mGlyphMetricsMap;
    CharGlyphMap mCharGlyphMap;
    PolygonGlyphMap mPolygonGlyphMap;
    GlyphId mReplacementGlyphId;
    bool mbUserGlyphInfo;
};


// @ 0x008934e0
bool PolygonFont::Open(IO::IStream* pStream)
{
    using namespace EA::Text::PolygonFontInternal;
    using namespace EA::Text::RetailStdC;

    bool                bResult = false;
    IO::size_type       size;
    eastl_size_t        pos;
    const IO::size_type posSaved = (IO::size_type)pStream->GetPosition();
    FontFileLineReader  reader;

    // Long lines wrap to the next line, so we shouldn't run out of space during the read.
    while((size = reader.ReadLine(pStream)) < EA::IO::kSizeTypeDone)
    {
        pos = reader.mBuffer8.find(':');

        if(pos < reader.mBuffer8.length())
        {
            // Move past any whitespace after the ':' char.
            reader.mBuffer8[pos] = 0;
            pos = reader.mBuffer8.find_first_not_of(" \t", pos + 1);
            const char8_t* pData8 = reader.mBuffer8.c_str() + (pos < reader.mBuffer8.length() ? pos : reader.mBuffer8.length());

            if(Stricmp(reader.mBuffer8.c_str(), "Family") == 0)
            {
                Strlcpy(mFontDescription.mFamily, kFamilyNameCapacity, pData8);
                mFontDescription.mFamily[kFamilyNameCapacity - 1] = 0;
            }
            else if(Stricmp(reader.mBuffer8.c_str(), "Size") == 0)
                mFontDescription.mfSize = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "Style") == 0)
            {
                if(StrIStr(pData8, "italic"))
                    mFontDescription.mStyle = kStyleItalic;
                else if(StrIStr(pData8, "oblique"))
                    mFontDescription.mStyle = kStyleOblique;
                else
                    mFontDescription.mStyle = kStyleNormal;
            }
            else if(Stricmp(reader.mBuffer8.c_str(), "Weight") == 0)
                mFontDescription.mfWeight = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "Stretch") == 0)
                mFontDescription.mfStretch = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "Smooth") == 0)
            {
                if(StrIStr(pData8, "Yes"))
                    mFontDescription.mSmooth = kSmoothEnabled;
                else
                    mFontDescription.mSmooth = kSmoothNone;
            }
            else if(Stricmp(reader.mBuffer8.c_str(), "Variant") == 0)
            {
                if(StrIStr(pData8, "SmallCaps"))
                    mFontDescription.mVariant = kVariantSmallCaps;
                else
                    mFontDescription.mVariant = kVariantNormal;
            }
            else if(Stricmp(reader.mBuffer8.c_str(), "FixedPitch") == 0)
            {
                if(StrIStr(pData8, "Enabled") == 0)
                {
                    mFontMetrics.mPitch     = kPitchFixed;
                    mFontDescription.mPitch = kPitchFixed;
                }
                else
                {
                    mFontMetrics.mPitch     = kPitchVariable;
                    mFontDescription.mPitch = kPitchVariable;
                }
            }
            else if(Stricmp(reader.mBuffer8.c_str(), "HAdvanceXMax") == 0)
                mFontMetrics.mfHAdvanceXMax = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "VAdvanceYMax") == 0)
                mFontMetrics.mfVAdvanceYMax = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "Ascent") == 0)
                mFontMetrics.mfAscent = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "Descent") == 0)
                mFontMetrics.mfDescent = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "Leading") == 0)
                mFontMetrics.mfLeading = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "Baseline") == 0)
                mFontMetrics.mfBaseline = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "LineHeight") == 0)
                mFontMetrics.mfLineHeight = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "XHeight") == 0)
                mFontMetrics.mfXHeight = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "CapsHeight") == 0)
                mFontMetrics.mfCapsHeight = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "UnderlinePosition") == 0)
                mFontMetrics.mfUnderlinePosition = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "UnderlineThickness") == 0)
                mFontMetrics.mfUnderlineThickness = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "StrikethroughPosition") == 0)
                mFontMetrics.mfLinethroughPosition = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "StrikethroughThickness") == 0)
                mFontMetrics.mfLinethroughThickness = (float)Atof(pData8);
            else if(Stricmp(reader.mBuffer8.c_str(), "GlyphMetricsMap") == 0)
            {
                bool    bShouldReadAnotherLine;

                while(*pData8 != ' ')
                    pData8++;

                do{
                    bShouldReadAnotherLine = false;

                    do{
                        unsigned        glyphId;
                        GlyphMetrics    gm;
                        const int       nFieldCount = sscanf(pData8, "%u %f %f %f %f %f",
                                                                &glyphId, &gm.mfSizeX, &gm.mfSizeY,
                                                                &gm.mfHBearingX, &gm.mfHBearingY, &gm.mfHAdvanceX);
                        (void)nFieldCount;
                        mGlyphMetricsMap.insert(GlyphMetricsMap::value_type((GlyphId)glyphId, gm));

                        pData8 = Strchr(pData8, ',');
                    } while(pData8++ && (pData8 < (reader.mBuffer8.data() + reader.mBuffer8.length())));

                    if(reader.mBuffer8[(eastl_size_t)size - 1] == ',')
                    {
                        bShouldReadAnotherLine = true;

                        size = reader.ReadLine(pStream);
                        pData8 = reader.mBuffer8.c_str();
                    }
                } while(bShouldReadAnotherLine);
            }
            else if(Stricmp(reader.mBuffer8.c_str(), "CharMapSet") == 0)
            {
                bool bShouldReadAnotherLine;

                while(*pData8 != ' ')
                    pData8++;

                do{
                    bShouldReadAnotherLine = false;

                    do{
                        unsigned character;
                        unsigned glyphId;

                        const int nFieldCount = sscanf(pData8, "%u %u", &character, &glyphId);
                        (void)nFieldCount;
                        mCharGlyphMap.insert(CharGlyphMap::value_type((Char)character, (GlyphId)glyphId));

                        pData8 = Strchr(pData8, ',');
                    } while(pData8++ && (pData8 < (reader.mBuffer8.data() + reader.mBuffer8.length())));

                    if(reader.mBuffer8[(eastl_size_t)size - 1] == ',')
                    {
                        bShouldReadAnotherLine = true;

                        size = reader.ReadLine(pStream);
                        pData8 = reader.mBuffer8.c_str();
                    }
                } while(bShouldReadAnotherLine);
            }
            else if(StrIStr(reader.mBuffer8.c_str(), "Glyph") == reader.mBuffer8.c_str())
            {
                if(!mbUserGlyphInfo)
                {
                    Allocator::ICoreAllocator* const pAllocator = mPolygonGlyphMap.get_allocator().get_allocator();

                    const uint32_t glyphId = AtoU32(reader.mBuffer8.c_str() + 5);

                    unsigned vertexArraySize;
                    unsigned indexArraySize;
                    unsigned backFaceVertexStart;
                    unsigned backFaceIndexStart;

                    const int nFieldCount = sscanf(pData8, "%u %u %u %u", &vertexArraySize, &indexArraySize, &backFaceVertexStart, &backFaceIndexStart);
                    (void)nFieldCount;

                    PolygonGlyphPtr& glyphPtr = mPolygonGlyphMap[(uint16_t)glyphId];
                    glyphPtr.mpPolygonGlyph = (PolygonGlyph*)pAllocator->Alloc(sizeof(PolygonGlyph), "PolygonGlyph", 0);

                    if(glyphPtr.mpPolygonGlyph)
                    {
                        glyphPtr.mpPolygonGlyph = new(glyphPtr.mpPolygonGlyph) PolygonGlyph;

                        if(vertexArraySize)
                        {
                            PolygonGlyph& glyph = *glyphPtr.mpPolygonGlyph;

                            glyph.mVertexArray.resize(vertexArraySize);
                            glyph.mIndexArray.resize(indexArraySize);

                            pData8 = strchr(pData8, ',') + 1;

                            const float* pVertexData = (const float*)pData8;

                            for(uint32_t v = 0; v < vertexArraySize; v++)
                            {
                                glyph.mVertexArray[v].mX  = ReadFromBigEndianFloat(pVertexData);
                                glyph.mVertexArray[v].mY  = ReadFromBigEndianFloat(pVertexData);
                                glyph.mVertexArray[v].mZ  = ReadFromBigEndianFloat(pVertexData);
                                glyph.mVertexArray[v].mNX = ReadFromBigEndianFloat(pVertexData);
                                glyph.mVertexArray[v].mNY = ReadFromBigEndianFloat(pVertexData);
                                glyph.mVertexArray[v].mNZ = ReadFromBigEndianFloat(pVertexData);
                            }

                            const uint16_t* const pIndexData = (const uint16_t*)(const char*)pVertexData;

                            for(eastl_size_t i = 0; i < indexArraySize; i++)
                                glyph.mIndexArray[i] = ReadFromBigEndianUint16(pIndexData + i);
                        }
                    }
                }
            }
        }
    }

    bResult = (!mCharGlyphMap.empty() && !mGlyphMetricsMap.empty());

    if(bResult)
    {
        SetupSupportedScriptSet();

        mReplacementGlyphId = mGlyphMetricsMap.begin()->first;
        Char c = '_';
        ((RetailFontGlyphIds*)this)->GetGlyphIds(&c, 1, &mReplacementGlyphId, false, sizeof(GlyphId));

        GlyphMetrics gmZeroWidth;
        memset(&gmZeroWidth, 0, sizeof(gmZeroWidth));
        mGlyphMetricsMap.insert(GlyphMetricsMap::value_type(kGlyphIdZeroWidth, gmZeroWidth));
    }

    pStream->SetPosition((EA::IO::off_type)posSaved);

    return bResult;
}

} // namespace Text
} // namespace EA
} // namespace mig_s008934e0
