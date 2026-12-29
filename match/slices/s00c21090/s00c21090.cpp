// match/slices/s00c21090/s00c21090.cpp
// Object file: SPGonzago/SPCreatureBase.obj (VS2008 SP1).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
//
// Local stub class for SP::cSPCreatureBase, re-laid to the retail offsets the
// disassembly shows.  Only the members this slice touches are named; the rest
// are uint32_t pad gaps.

#include "game/types.h"
#include <new>
#include "fixed_hash_map.h"

// ---- extern constants referenced by the originals ---------------------------
extern float g_13ef74c;         // 0x013ef74c  0.15f
extern float g_13f9428;         // 0x013f9428  0.001f
extern float g_13f4fd0;         // 0x013f4fd0  2^32 (float)
extern float g_146a32c;         // 0x0146a32c  FLT_MAX
extern float g_13eb8b0;         // 0x013eb8b0  sign mask (0x80000000)
extern float g_1571768;         // 0x01571768  identity quat x
extern float g_157176c;         // 0x0157176c  identity quat y
extern float g_1571770;         // 0x01571770  identity quat z
extern float g_1571774;         // 0x01571774  identity quat w

// ---- free / non-member callees ----------------------------------------------
void* __cdecl FUN_00c0ff80(void* pA, void* pB, void* pC);          // 0x00c0ff80
void  __cdecl FUN_00c0fea0(uint32_t* pDst, uint32_t* pSrc);         // 0x00c0fea0
void* __cdecl FUN_004d9050(void* pAnim);                            // 0x004d9050
void* __cdecl FUN_004d9030(void* pAnim);                            // 0x004d9030
int   __cdecl FUN_009b2340(void* pOut, int nMax, void* pObj, void* pFlags, int, int); // 0x009b2340
void  __cdecl EA_IO_ReadInt32(void* pStream, int* pValue, uint32_t n, int f);         // 0x0093a780
void* __cdecl FUN_00f47380(void* p);                                // 0x00f47380 (operator delete)
void  __cdecl FUN_00c15fd0(void* pOut, void* pKeyValue, uint32_t bFlag); // 0x00c15fd0
void  __cdecl FUN_00b77780(void* pOut, void* pArgA, void* pArgB);   // 0x00b77780 (map ctor)
void  __cdecl FUN_00a04af0(void* pAnim, void* pArg);                // 0x00a04af0 (SetAttachments)
void  __cdecl FUN_00a05270(void* pAnim);                            // 0x00a05270 (Release)
void* __cdecl FUN_0059acb0(void* pThis, void* pArg);                // 0x0059acb0 (AutoRefCount::operator=)
void  __cdecl CCurvePoint_Read(void* pStream, void* pPoint);         // 0x00c141b0

// ---- helper types ------------------------------------------------------------
typedef void*  (__thiscall **FnPtr)(void*);
typedef void   (__thiscall **FnVoid)(void*);
typedef void   (__thiscall **FnVoidI)(void*, int);
typedef void   (__thiscall **FnVoidP)(void*, void*);
typedef float  (__thiscall **FnFloat)(void*);
typedef uint32_t (__thiscall **FnUInt)(void*);
typedef bool   (__thiscall **FnBool)(void*);

// Fetch a vtable slot from an object whose first word is the vtable.  glibc-free
// substitute for (*(fn**)obj)[slot] with the byte-offset spelled out.
inline uint32_t* vtab(void* pObj)
{
    return *(uint32_t**)pObj;
}
inline void* vcall_p(void* pObj, int nByteOffset)
{
    return ((void*(__thiscall*)(void*))vtab(pObj)[nByteOffset / 4])(pObj);
}
inline void vcall_v(void* pObj, int nByteOffset)
{
    ((void(__thiscall*)(void*))vtab(pObj)[nByteOffset / 4])(pObj);
}
inline void vcall_vi(void* pObj, int nByteOffset, int a)
{
    ((void(__thiscall*)(void*, int))vtab(pObj)[nByteOffset / 4])(pObj, a);
}
inline void vcall_vii(void* pObj, int nByteOffset, int a, int b)
{
    ((void(__thiscall*)(void*, int, int))vtab(pObj)[nByteOffset / 4])(pObj, a, b);
}
inline bool vcall_b(void* pObj, int nByteOffset)
{
    return ((bool(__thiscall*)(void*))vtab(pObj)[nByteOffset / 4])(pObj);
}
inline int vcall_i(void* pObj, int nByteOffset)
{
    return ((int(__thiscall*)(void*))vtab(pObj)[nByteOffset / 4])(pObj);
}
inline float vcall_f(void* pObj, int nByteOffset)
{
    return ((float(__thiscall*)(void*))vtab(pObj)[nByteOffset / 4])(pObj);
}

// ---- cCurvePoint (0x24 bytes) -----------------------------------------------
class cCurvePoint {
public:
    uint32_t mn00;               // +0x00
    uint32_t mn04;               // +0x04
    uint32_t mn08;               // +0x08
    uint32_t mn0c;               // +0x0c
    uint32_t mn10;               // +0x10
    float    mf14;               // +0x14
    uint8_t  mb18;               // +0x18
    uint8_t  pad19[3];
    uint32_t mn1c;               // +0x1c
    void*    mp20;               // +0x20

    cCurvePoint()
        : mn00(0xffffffff), mn04(0), mn08(0), mn0c(0), mn10(0),
          mb18(0), mn1c(0), mp20(0) {}

    cCurvePoint(const cCurvePoint& o)
        : mn00(o.mn00), mn04(o.mn04), mn08(o.mn08), mn0c(o.mn0c),
          mn10(o.mn10), mf14(o.mf14), mb18(o.mb18), mn1c(o.mn1c), mp20(o.mp20) {
        if (mp20 != 0)
            (*(FnVoid)(*(char**)mp20 + 0xbc))(mp20);
    }

    ~cCurvePoint() {
        if (mp20 != 0)
            (*(FnVoid)(*(char**)mp20 + 0xc0))(mp20);
    }
};

// ---- eastl vector of cCurvePoint --------------------------------------------
class cCurvePointVector {
public:
    cCurvePoint* mpBegin;        // +0x00
    cCurvePoint* mpEnd;          // +0x04
    cCurvePoint* mpCap;          // +0x08

    void   FUN_00c144b0(cCurvePoint* pA, cCurvePoint* pB); // 0x00c144b0 (ret 8)
    void   FUN_00c19aa0(uint32_t nCount);            // 0x00c19aa0
    void   FUN_00c1f650();                           // 0x00c1f650
    void   FUN_00c1b990(cCurvePoint* pPos, cCurvePoint* pVal); // 0x00c1b990

    __forceinline void push_back(const cCurvePoint& v) {
        cCurvePoint* p = mpEnd;
        if (p < mpCap) {
            mpEnd = p + 1;
            if (p != 0) {
                p->mn00 = v.mn00;
                p->mn04 = v.mn04;
                p->mn08 = v.mn08;
                p->mn0c = v.mn0c;
                p->mn10 = v.mn10;
                p->mf14 = v.mf14;
                p->mb18 = v.mb18;
                p->mn1c = v.mn1c;
                p->mp20 = v.mp20;
                if (v.mp20 != 0)
                    (*(FnVoid)(*(char**)v.mp20 + 0xbc))(v.mp20);
            }
        } else {
            FUN_00c1b990(p, (cCurvePoint*)&v);
        }
    }
};

// ---- a 0x2bc-byte animation record ------------------------------------------
class cAnimRecord {
public:
    uint8_t  pad00[0x104];
    int      mn104;              // +0x104
    int      mn108;              // +0x108
    float    mf10c;              // +0x10c
    float    mf110;              // +0x110
    float    mf114;              // +0x114
    uint8_t  pad118[0x138 - 0x118];
    float    mf138;              // +0x138
    float    mf13c;              // +0x13c
    float    mf140;              // +0x140
    uint8_t  pad144[0x2bc - 0x144];
};

// ---- hashtable node (key, value, next) --------------------------------------
struct cHashNode {
    uint32_t    mnKey;           // +0x00
    uint32_t    mnValue;         // +0x04
    cHashNode*  mpNext;          // +0x08
};

// ---- eastl::hashtable as both tables here use it: the effect table of cCreatureInstanceData (uint32_t -> effect) and the body map
// of 0x00c214a0. The layering follows EASTL.
struct HashtableIteratorBase {
    cHashNode*  mpNode;
    cHashNode** mpBucket;

    HashtableIteratorBase(cHashNode* pNode, cHashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
inline bool operator==(const HashtableIteratorBase& a, const HashtableIteratorBase& b) { return a.mpNode == b.mpNode; }
inline bool operator!=(const HashtableIteratorBase& a, const HashtableIteratorBase& b) { return a.mpNode != b.mpNode; }

struct cEffectIter : HashtableIteratorBase {
    cEffectIter(cHashNode* pNode, cHashNode** pBucket) : HashtableIteratorBase(pNode, pBucket) {}
    cEffectIter(cHashNode** pBucket) : HashtableIteratorBase(*pBucket, pBucket) {}
    cEffectIter(const cEffectIter& it) : HashtableIteratorBase(it.mpNode, it.mpBucket) {}
    cHashNode& operator*() const { return *mpNode; }
    cHashNode* operator->() const { return mpNode; }
    cEffectIter& operator++() { increment(); return *this; }
};

struct HashKey { uint32_t operator()(uint32_t key) const { return key; } };
struct ModRange { uint32_t operator()(uint32_t hash, uint32_t count) const { return hash % count; } };
struct EqualKey { bool operator()(uint32_t a, uint32_t b) const { return a == b; } };
struct NodeKey { const uint32_t& operator()(const cHashNode& node) const { return node.mnKey; } };

// One body of a creature instance, 0x2bc bytes; only the pointer to its record is read here.
struct BodySlot { cAnimRecord* record; uint32_t data[174]; };

// The value of an entry in the effect table.
struct cAttachedEffect {
    uint8_t  pad00[8];
    uint32_t mnBody;             // +0x08  index of the body it is attached to, or ~0
    uint8_t  pad0c[0x30 - 0x0c];
    bool     mbStays;            // +0x30  not carried over to another creature
};

struct CitizenCall;
void FUN_00c24280(CitizenCall* self);                            // 0x00c24280

// The map from the other creature's body index to this one's: eastl::fixed_hash_map<uint32_t, uint32_t, 64>.
struct BodyTable {
    typedef FixedHash::Allocator<64, sizeof(cHashNode)> Nodes;
    struct Tag { bool flag; };
    struct Pair { uint32_t key, value; Pair(uint32_t k) : key(k), value(0) {} };
    struct Result { cEffectIter iter; bool inserted; };

    FixedHash::KeyHash mFunctors;
    cHashNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    FixedHash::PrimeRehashPolicy mRehashPolicy;
    Nodes mAllocator;

    // Visible, though retail calls it: the compiler then knows the empty arguments are not kept.
    BodyTable(unsigned bucketCount, const FixedHash::KeyHash&, const FixedHash::ModRangeHash&, const FixedHash::RangedHash&,
              const FixedHash::KeyEqual&, const FixedHash::ExtractKey&, const Nodes& allocator)
        : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
    {
        if (bucketCount < 2) {
            mnBucketCount = 1;
            mpBucketArray = (cHashNode**)FixedHash::gpEmptyBucketArray;
            mnElementCount = 0;
            mRehashPolicy.mnNextResize = 0;
        } else {
            mnBucketCount = mRehashPolicy.GetNextBucketCount(bucketCount);
            mpBucketArray = DoAllocateBuckets(mnBucketCount);
        }
    }
    cHashNode** DoAllocateBuckets(uint32_t bucketCount);
    ~BodyTable()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void Rehash(unsigned bucketCount);
    void SetRehashPolicy(const FixedHash::PrimeRehashPolicy& policy)
    {
        mRehashPolicy = policy;
        unsigned bucketCount = policy.GetBucketCount(mnElementCount);
        if (bucketCount > mnBucketCount)
            Rehash(bucketCount);
    }
    void DoFreeNodes(cHashNode** pBuckets, uint32_t nCount);        // 0x00a1b6c0
    void DoFreeBuckets(cHashNode** pBuckets, uint32_t nCount)
    {
        if (nCount > 1 && (void*)pBuckets != mAllocator.mpBucketBuffer) {
            if ((void*)pBuckets >= mAllocator.mPool.mpBegin && (void*)pBuckets < mAllocator.mPool.mpEnd) {
                *(void**)pBuckets = mAllocator.mPool.mpHead;
                mAllocator.mPool.mpHead = pBuckets;
            } else
                operator delete(pBuckets);
        }
    }
    Result Insert(const Pair& pair, Tag tag);                       // 0x00c15fd0
    uint32_t get_hash_code(const uint32_t& key) const { return HashKey()(key); }
    uint32_t bucket_index(const uint32_t&, uint32_t c, uint32_t nCount) const { return ModRange()(c, nCount); }
    bool compare(const uint32_t& key, uint32_t, cHashNode* pNode) const { return EqualKey()(key, NodeKey()(*pNode)); }

    cEffectIter begin() const
    {
        cEffectIter it(mpBucketArray);
        if (!it.mpNode)
            it.increment_bucket();
        return it;
    }
    cEffectIter end() const { return cEffectIter(mpBucketArray + mnBucketCount); }
    cHashNode* DoFindNode(cHashNode* pNode, const uint32_t& key, uint32_t c) const
    {
        for (; pNode; pNode = pNode->mpNext)
            if (compare(key, c, pNode))
                return pNode;
        return 0;
    }
    __forceinline cEffectIter find(const uint32_t& key) const
    {
        const uint32_t c = get_hash_code(key);
        const uint32_t n = bucket_index(key, c, mnBucketCount);
        cHashNode* const pNode = DoFindNode(mpBucketArray[n], key, c);
        return pNode ? cEffectIter(pNode, mpBucketArray + n) : cEffectIter(mpBucketArray + mnBucketCount);
    }
    __declspec(noinline) cEffectIter Find(const uint32_t& key) const { return find(key); }   // 0x00645ed0
    __forceinline uint32_t& operator[](const uint32_t& key)
    {
        const cEffectIter it = find(key);
        if (it != end())
            return (*it).mnValue;
        const Result r = Insert(Pair(key), Tag());
        return (*r.iter).mnValue;
    }
};
typedef FixedHash::FixedHashMap<64, sizeof(cHashNode), 65, BodyTable> BodyMap;

// ---- cCreatureInstanceData (animating creature +0x17c) ----------------------
class cCreatureInstanceData {
public:
    void*    mpFirst;            // +0x000  (payload pointer; first field)
    uint8_t  pad04[0x2e4 - 0x04];
    BodySlot* mpAnimData;        // +0x2e4  the bodies
    BodySlot* mpAnimDataEnd;     // +0x2e8
    uint8_t  pad2ec[0x17a4 - 0x2ec];
    cHashNode** mppBuckets;      // +0x17a4
    int      mnBucketCount;      // +0x17a8

    __forceinline cAnimRecord* At(unsigned i) const { return mpAnimData[i].record; }
    int NumRecords() const { return (int)(mpAnimDataEnd - mpAnimData); }

    cEffectIter AttachEffect(cCreatureInstanceData* pOther, cEffectIter pos,
                             uint32_t nKey, cEffectIter* pExtra);   // 0x009cb5a0 thiscall ret 0x18
    cEffectIter EraseEffect(cEffectIter pos);           // 0x009cb3f0 thiscall ret 0xc (hidden return + iterator by value)
    void FUN_009b7b10(int a, int b);                    // 0x009b7b10 thiscall ret 8
    cEffectIter EffectBegin() const
    {
        cEffectIter it(mppBuckets);
        if (!it.mpNode)
            it.increment_bucket();
        return it;
    }
    cEffectIter EffectEnd() const { return cEffectIter(mppBuckets + mnBucketCount); }
};

// ---- cAnimatingCreature (creature+0xb54) ------------------------------------
class cAnimatingCreature {
public:
    uint8_t  pad0[0x17c];
    cCreatureInstanceData* mpInstanceData; // +0x17c
    cCreatureInstanceData* Data() const { return mpInstanceData; }

    void SetAttachments(void* pArg);   // 0x00a04af0
    void FUN_00a04c80(void* pArg);     // 0x00a04c80 thiscall ret 4
    void FUN_00a04ca0(uint8_t v);      // 0x00a04ca0 thiscall ret 4
    void FUN_00a04ad0(int v);          // 0x00a04ad0 thiscall ret 4
    void FUN_00a04cc0(uint8_t v);      // 0x00a04cc0 thiscall ret 4
    void Release();                    // 0x00a05270
};

// ---- cSpeciesProfile (creature+0xb20) ---------------------------------------
class cSpeciesProfile {
public:
    uint8_t  pad0[0x504];
    uint32_t mn504;              // +0x504
    uint32_t mn508;              // +0x508
    uint32_t mn50c;              // +0x50c
    uint32_t mn510;              // +0x510
    uint32_t mn514;              // +0x514
    uint32_t mn518;              // +0x518
    uint8_t  pad51c[0x53c - 0x51c];
    uint32_t mn53c;              // +0x53c
    uint8_t  pad540[0x590 - 0x540];
    float    mf590;              // +0x590
    float    mf594;              // +0x594
};

// ---- cSpeciesArchetype (creature+0xe84) -------------------------------------
class cSpeciesArchetype {
public:
    uint8_t  pad0[0x388];
    uint8_t  mb388;              // +0x388
};

// ---- cObjB48 (creature+0xb48) -----------------------------------------------
class cObjB48 {
public:
    void Tick(float fTime);      // 0x00bca350
};

// ---- cSPCreatureBase, retail layout -----------------------------------------
class cSPCreatureBase {
public:
    uint8_t  pad00[0xc0];
    uint8_t  mloco[0x110 - 0xc0];// +0x0c0  base_cLocomotiveObject (vtable at +0xc0)
    uint8_t  pad110[0x2b0 - 0x110];
    uint8_t  pad2b0[0xb20 - 0x2b0];
    cSpeciesProfile* mpSpeciesProfile; // +0xb20
    uint32_t mn0B24;             // +0xb24
    uint8_t  padB28[0xb34 - 0xb28];
    uint32_t mn0B34;             // +0xb34
    uint8_t  padB38[0xb48 - 0xb38];
    cObjB48* mpB48;              // +0xb48
    uint8_t  padB4c[0xb54 - 0xb4c];
    cAnimatingCreature* mpAnimatingCreature; // +0xb54
    uint32_t mn0B58;             // +0xb58
    uint8_t  padB5c[0xb5e - 0xb5c];
    uint8_t  mbB5E;              // +0xb5e
    uint8_t  padB5f[0xb63 - 0xb5f];
    uint8_t  mbB63;              // +0xb63
    uint8_t  padB64[0xb65 - 0xb64];
    uint8_t  mbB65;              // +0xb65
    uint8_t  padB66[0xe40 - 0xb66];
    cCurvePointVector mItemInventory;    // +0xe40
    uint8_t  padE4c[0xe84 - 0xe4c];
    cSpeciesArchetype* mpArchetype;      // +0xe84
    uint8_t  padE88[0xf80 - 0xe88];
    uint32_t mnF80;              // +0xf80
    uint8_t  padF84[0xf98 - 0xf84];
    uint32_t mnF98;              // +0xf98
    uint8_t  padF9c[0xfa4 - 0xf9c];
    uint32_t mnFA4;              // +0xfa4

    void   FUN_00c0d240();                          // 0x00c0d240
    void   FUN_00c19940(bool bFlag);                // 0x00c19940 (clears mItemInventory)
    float  FUN_00c0ce80(int a, int b);              // 0x00c0ce80 (ret 8)
    void   FUN_00c1cdd0(int n);                     // 0x00c1cdd0
    void   FUN_00c1aad0(int n);                     // 0x00c1aad0
    void   FUN_00c201a0(uint8_t a, uint32_t b, uint32_t c); // 0x00c201a0 (ret 0xc)
    void   FUN_00c12310(uint32_t a, uint32_t b, uint32_t c); // 0x00c12310 (ret 0xc)
    void   FUN_00c12080(void* pEffect, bool bFlag); // 0x00c12080 (ret 8)
    void   FUN_00c0c200(float f);                   // 0x00c0c200 (ret 4)

    void FUN_00c21090();
    void FUN_00c213d0(int nElapsed);                // 0x00c213d0
    void FUN_00c214a0(cAnimatingCreature* pOther, int param_3); // 0x00c214a0
    int  CheckCreatureModel(char bForce, int param_3);           // 0x00c21bf0
};

// =============================================================================================
// definitions

// @ 0x00c21090
void cSPCreatureBase::FUN_00c21090()
{
    FUN_00c19940(false);

    cCurvePointVector* pVec = &mItemInventory;
    cCurvePoint* pBeg = pVec->mpBegin;
    cCurvePoint* pEnd = pVec->mpEnd;
    void* pRet = FUN_00c0ff80(pEnd, pEnd, pBeg);
    pVec->FUN_00c144b0((cCurvePoint*)pRet, pVec->mpEnd);
    pVec->mpEnd += (pEnd - pBeg);

    cSpeciesProfile* pProfile = mpSpeciesProfile;
    if (pProfile == 0)
        return;
    float fA = pProfile->mf590;
    if (!(fA > 0.0f) && !(pProfile->mf594 > 0.0f))
        return;

    uint32_t nTag = 0x70737267;
    if (!(fA > 0.0f))
        nTag = 0x74756f6d;

    uint32_t** pList;
    if (!(fA > 0.0f))
        pList = (uint32_t**)FUN_004d9030(mpAnimatingCreature);
    else
        pList = (uint32_t**)FUN_004d9050(mpAnimatingCreature);

    uint32_t nCount = (uint32_t)(pList[1] - pList[0]);
    pVec->FUN_00c19aa0(nCount);

    for (uint32_t i = 0; i < nCount; ++i) {
        pVec->FUN_00c1f650();
        uint32_t nId = pList[0][i];
        cCurvePoint* pTail = pVec->mpEnd;
        pTail[-1].mn00 = nId;
        cAnimRecord* pRec = *(cAnimRecord**)((char*)mpAnimatingCreature->mpInstanceData->mpAnimData + nId * 0x2bc);
        float fB = (pRec->mf140 + pRec->mf13c + pRec->mf138) * g_13ef74c;
        pTail[-1].mb18 = (uint8_t)(pRec->mf10c <= fB ? 1 : 0);
    }

    if (nCount <= 1)
        return;

    uint32_t aFlags[4] = { 0x4000, nTag, 0, 0 };
    int aOut[255];
    int nRes = FUN_009b2340(aOut, 0xff, *(void**)mpAnimatingCreature->mpInstanceData, aFlags, 0, 0);
    if (nRes != 1)
        return;

    cCurvePoint* p = pVec->mpBegin;
    cCurvePoint* e = pVec->mpEnd;
    if (p == e)
        return;
    while (p->mn00 != (uint32_t)aOut[0]) {
        p += 1;
        if (p == e)
            break;
    }
    if (p != e)
        FUN_00c0fea0((uint32_t*)pVec->mpBegin, (uint32_t*)p);
}

// @ 0x00c21260
// Serialization read handler for cSPCreatureBase::mItemInventory (creature+0xe40);
// registered as Read_00c21260(stream, void*) and called with the member address.
void FUN_00c21260(void* pStream, cCurvePointVector* pVec)
{    struct LocalStream {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void v18() {}
        virtual void v1c() {}
        virtual void* v20() { return 0; }
    };

    cCurvePoint* pBeg = pVec->mpBegin;
    cCurvePoint* pEnd = pVec->mpEnd;
    void* pRet = FUN_00c0ff80(pEnd, pEnd, pBeg);
    pVec->FUN_00c144b0((cCurvePoint*)pRet, pVec->mpEnd);
    pVec->mpEnd -= (pEnd - pBeg);

    // Read the count via the read stream, then reserve that many points.
    int nCount = 0;
    void* pReader = ((LocalStream*)pStream)->v20();
    void* pStream2 = (*(FnPtr)(*(char**)pReader + 0x18))(pReader);
    EA_IO_ReadInt32(pStream2, &nCount, 1, 0);
    pVec->FUN_00c19aa0((uint32_t)nCount);

    for (uint32_t i = 0; i < (uint32_t)nCount; ++i) {
        cCurvePoint point;
        CCurvePoint_Read(pStream, &point);
        pVec->push_back(point);
    }

    (*(FnVoid)(*(char**)pStream + 0x1c))(pStream);}

// @ 0x00c213d0
void cSPCreatureBase::FUN_00c213d0(int nElapsed)
{
    mnF80 += (uint32_t)nElapsed;
    if (mbB63) {
        char* p = (char*)this;
        (*(FnVoidI)(*(char**)p + 0xc8))(p, 1);
        return;
    }
    float f = (float)(uint32_t)nElapsed;
    f *= g_13f9428;
    mpB48->Tick(f);
    FUN_00c1cdd0(nElapsed);
    FUN_00c1aad0(nElapsed);
    char* loco = (char*)this + 0xc0;
    if ((*(FnBool)(*(char**)loco + 0x58))(loco)) {
        uint8_t b = (uint8_t)((mnFA4 >> 5) & 1);
        FUN_00c201a0(b, 0xe55dc391, 0x35052b7);
    }
    (*(FnVoidI)(*(char**)this + 0x6c))(this, nElapsed);
    if (!mbB5E)
        FUN_00c0c200(f);
}

// @ 0x00c214a0
// Carries the effects of another creature over to this one: maps every body of the other creature to the nearest body of
// the same kind here, attaches the other's effects to the mapped bodies, and drops what is left.
void cSPCreatureBase::FUN_00c214a0(cAnimatingCreature* pOther, int param_3)
{
    cAnimatingCreature* pSelf = mpAnimatingCreature;
    if (pOther == 0 || pSelf == 0)
        return;

    BodyMap map;
    const uint32_t nSelfCount = pSelf->Data()->NumRecords();
    const uint32_t nOtherCount = pOther->Data()->NumRecords();

    for (uint32_t i = 0; i < nOtherCount; ++i) {
        const cAnimRecord* pOtherRec = pOther->Data()->At(i);
        bool bFound = false;
        float fBest = g_146a32c;   // FLT_MAX
        uint32_t nBest = ~0u;

        for (uint32_t j = 0; j < nSelfCount; ++j) {
            const cAnimRecord* pSelfRec = pSelf->Data()->At(j);
            if (pSelfRec->mn104 == pOtherRec->mn104 && pSelfRec->mn108 == pOtherRec->mn108) {
                float dx = pSelfRec->mf10c - pOtherRec->mf10c;
                float dy = pSelfRec->mf110 - pOtherRec->mf110;
                float dz = pSelfRec->mf114 - pOtherRec->mf114;
                float d = dx * dx + dy * dy + dz * dz;
                if (d < fBest) {
                    nBest = j;
                    fBest = d;
                    bFound = true;
                }
            }
        }

        if (bFound)
            map[i] = nBest;
    }

    // Attach the other's effects to the mapped bodies here.
    if ((uint8_t)param_3) {
        cCreatureInstanceData* pOtherData = pOther->mpInstanceData;
        cEffectIter it = pOtherData->EffectBegin();
        while (it != pOtherData->EffectEnd()) {
            const cAttachedEffect* pEffect = (const cAttachedEffect*)it.mpNode->mnValue;
            uint32_t nBody = 0xffffffff;
            bool bAttach = true;
            const uint32_t nOtherBody = pEffect->mnBody;
            if (nOtherBody != 0xffffffff) {
                cEffectIter f = map.find(nOtherBody);
                if (f != map.end())
                    nBody = f.mpNode->mnValue;
                else
                    bAttach = false;
            }
            if (bAttach && !pEffect->mbStays)
                it = pSelf->Data()->AttachEffect(pOther->Data(), it, nBody, 0);
            else
                ++it;
        }
    }

    // Drop every effect the other one still has.
    if (pOther->mpInstanceData) {
        while (pOther->mpInstanceData->EffectBegin() != pOther->mpInstanceData->EffectEnd()) {
            void* pEff = (void*)pOther->mpInstanceData->EffectBegin().mpNode->mnValue;
            if (pEff)
                FUN_00c12080(pEff, 1);
            pOther->mpInstanceData->EraseEffect(pOther->mpInstanceData->EffectBegin());
        }
    }

    // The inventory refers to bodies by index: renumber it, or rebuild it when a body has no counterpart.
    bool bDropped = false;
    for (cCurvePoint* p = mItemInventory.mpBegin, *e = mItemInventory.mpEnd; p != e; ++p) {
        if (p->mn00 != 0xffffffff) {
            cEffectIter f = map.Find(p->mn00);
            if (f != map.end())
                p->mn00 = f.mpNode->mnValue;
            else
                bDropped = true;
        }
    }
    if (bDropped)
        FUN_00c21090();

    ::FUN_00c24280((CitizenCall*)this);
}

// ---- the functions CheckCreatureModel calls, as the files that define them name them
namespace SP { class cGameViewManager; enum eGameMode; cGameViewManager* GameViewManager(); eGameMode GetCurrentGameMode(); }   // 0x00b3d240, 0x00b5b800
extern "C" unsigned int FUN_00b33f40() throw(...);           // 0x00b33f40, the creature animation manager
struct IUnknown_s00a0_3da0;
struct cAnimatingCreature_s00a0_3da0 {
    void FUN_00a04af0(IUnknown_s00a0_3da0* pOwner);          // 0x00a04af0
    void SetSpeedState(int nState);                          // 0x00a04ad0
    void SetIsAdult(unsigned char bAdult);                   // 0x00a04ca0
    void FUN_00a04cc0(unsigned char bFlag);                  // 0x00a04cc0
};
struct cAnimatingCreature_s00a0_4c80 { void SetTurnRate(int nRate); };                  // 0x00a04c80
struct cAnimatingCreature_s00a0_4d20 { int Release(); };                                // 0x00a05270
struct CCB_s00c0_ce80 { float ce80(int nPart, int nWhich); void d240(); };              // 0x00c0ce80, 0x00c0d240
struct cSPCreatureBase_s00c1_2310 { unsigned int InterruptAnimation(unsigned int nAnimID, int nSlot, char bPause); };   // 0x00c12310
namespace mig59acb0 {
class cAnimatingCreature59acb0;
struct AnimatingCreatureRef59acb0 { AnimatingCreatureRef59acb0& operator=(cAnimatingCreature59acb0* p); };   // 0x0059acb0
}
struct Animator_c21bf0 { void FUN_009b3410(float fScale); };                            // 0x009b3410
struct CreatureInstance_c21bf0 { Animator_c21bf0* mpAnimator; void FUN_009b7b10(int a, int b); };                       // 0x009b7b10

struct Vector_c21bf0 { float x, y, z; };
struct Quaternion_c21bf0 {
    float x, y, z, w;
    __forceinline Quaternion_c21bf0() {}
    __forceinline Quaternion_c21bf0(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    __forceinline Quaternion_c21bf0(const Quaternion_c21bf0& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct Color_c21bf0 {
    float r, g, b, a;
    __forceinline Color_c21bf0() {}
    __forceinline Color_c21bf0(const Color_c21bf0& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
    __forceinline Color_c21bf0& operator=(const Color_c21bf0& c) { r = c.r; g = c.g; b = c.b; a = c.a; return *this; }
};
struct ModelKey_c21bf0 {
    unsigned int mnInstance, mnType, mnGroup;
    __forceinline ModelKey_c21bf0() : mnInstance(0), mnType(0), mnGroup(0) {}
};
extern const Color_c21bf0 gDefaultCreatureColor;             // 0x01571768
struct AnimatingCreature_c21bf0;
struct CreatureScene_c21bf0 {                                // what holds the animated creatures of a view
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual AnimatingCreature_c21bf0* Create(const ModelKey_c21bf0& rKey, int, const Vector_c21bf0& rPosition,
                                             const Quaternion_c21bf0& rOrientation, int);   // +0x30
    virtual void s34(); virtual void s38();
    virtual void Remove(AnimatingCreature_c21bf0* pCreature);                               // +0x3c
    virtual void Add(AnimatingCreature_c21bf0* pCreature, int, int);                        // +0x40
};
struct AnimatingCreature_c21bf0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
    virtual CreatureScene_c21bf0* GetScene();                // +0x70
    char  mPad04[0x3c - 0x04];
    float mfScale;                                           // +0x3c
    char  mPad40[0x74 - 0x40];
    Color_c21bf0 mColor;                                     // +0x74
    bool  mbHasColor;                                        // +0x84
    char  mPad85[0x151 - 0x85];
    bool  mbInGameView;                                      // +0x151
    char  mPad152[0x17c - 0x152];
    CreatureInstance_c21bf0* mpInstance;                     // +0x17c
};
struct GameViewManager_c21bf0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual CreatureScene_c21bf0* GetCreatureScene();        // +0x74
};
struct Locomotive_c21bf0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const Vector_c21bf0& GetPosition();              // +0x2c
    virtual const Quaternion_c21bf0& GetOrientation();       // +0x30
    virtual float GetScale();                                // +0x34
};
struct SpeciesProfile_c21bf0 {
    char            mPad00[0x504];
    ModelKey_c21bf0 mAdultModel;                             // +0x504
    ModelKey_c21bf0 mBabyModel;                              // +0x510
    char            mPad51c[0x20];
    unsigned int    mnVersion;                               // +0x53c
};
struct Creature_c21bf0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74();
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4();
    virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
    virtual void sc0(); virtual void sc4(); virtual void sc8(); virtual void scc(); virtual void sd0(); virtual void sd4();
    virtual int GetTurnRate();                               // +0xd8
    virtual void sdc();
    virtual const Vector_c21bf0& GetIdentityColor();         // +0xe0
    char                      mPad04[0xc0 - 0x04];
    Locomotive_c21bf0         mLocomotive;                   // +0xc0
    char                      mPadc4[0xb20 - 0xc4];
    SpeciesProfile_c21bf0*    mpSpeciesProfile;              // +0xb20
    unsigned int              mnModelVersion;                // +0xb24
    char                      mPadb28[0x0c];
    int                       mnAge;                         // +0xb34
    char                      mPadb38[0x1c];
    AnimatingCreature_c21bf0* mpAnimatingCreature;           // +0xb54
    unsigned int              mnFlags;                       // +0xb58
    char                      mPadb5c[9];
    bool                      mbHasColor;                    // +0xb65
    char                      mPadb66[0xe84 - 0xb66];
    cSpeciesArchetype*        mpArchetype;                   // +0xe84
    char                      mPade88[0xf98 - 0xe88];
    int                       mnSpeedState;                  // +0xf98
    __forceinline bool IsInGameView() const { return (mnFlags >> 9) & 1; }
};

static __forceinline void Clear_c21bf0(AnimatingCreature_c21bf0*& rpCreature)
{
    AnimatingCreature_c21bf0* const p = rpCreature;
    if (p) {
        rpCreature = 0;
        ((cAnimatingCreature_s00a0_4d20*)p)->Release();
    }
}

// @ 0x00c21bf0
// Builds the animated creature again when the species has changed, and brings what it shows up to date.
int cSPCreatureBase::CheckCreatureModel(char bForce, int param_3)
{
    Creature_c21bf0* const self = (Creature_c21bf0*)this;
    AnimatingCreature_c21bf0*& rpCreature = self->mpAnimatingCreature;
    SpeciesProfile_c21bf0* const pProfile = self->mpSpeciesProfile;

    if (!rpCreature || (pProfile && pProfile->mnVersion != self->mnModelVersion) || bForce) {
        ((CCB_s00c0_ce80*)this)->d240();
        AnimatingCreature_c21bf0* const pOld = self->mpAnimatingCreature;
        Clear_c21bf0(rpCreature);

        ModelKey_c21bf0 key;
        if (pProfile) {
            if (self->mnAge == 0) {
                if (pProfile->mBabyModel.mnInstance)
                    key = pProfile->mBabyModel;
            } else {
                if (pProfile->mAdultModel.mnInstance)
                    key = pProfile->mAdultModel;
            }
        }
        if (key.mnInstance) {
            Quaternion_c21bf0 orientation = self->mLocomotive.GetOrientation();
            orientation = Quaternion_c21bf0(orientation.y, -orientation.x, orientation.w, -orientation.z);   // half a turn about z
            if (self->IsInGameView() && SP::GetCurrentGameMode() == 0x1654c05) {
                if (CreatureScene_c21bf0* const pScene = ((GameViewManager_c21bf0*)SP::GameViewManager())->GetCreatureScene())
                    *(mig59acb0::AnimatingCreatureRef59acb0*)&rpCreature = (mig59acb0::cAnimatingCreature59acb0*)pScene->Create(
                        key, 0, self->mLocomotive.GetPosition(), orientation, 1);
            } else if (FUN_00b33f40()) {
                *(mig59acb0::AnimatingCreatureRef59acb0*)&rpCreature = (mig59acb0::cAnimatingCreature59acb0*)((CreatureScene_c21bf0*)FUN_00b33f40())->Create(
                    key, 0, self->mLocomotive.GetPosition(), orientation, 1);
            }

            if (AnimatingCreature_c21bf0* const pNew = rpCreature) {
                pNew->mfScale = self->mLocomotive.GetScale();
                SP::GetCurrentGameMode();
                Color_c21bf0 color = gDefaultCreatureColor;
                if (self->mbHasColor)
                    *(Vector_c21bf0*)&color = self->GetIdentityColor();
                rpCreature->mColor = color;
                rpCreature->mbHasColor = self->mbHasColor;
                ((cAnimatingCreature_s00a0_3da0*)rpCreature)->FUN_00a04af0((IUnknown_s00a0_3da0*)this);
                if (self->mpSpeciesProfile) {
                    self->mnModelVersion = pProfile->mnVersion;
                    if (CreatureInstance_c21bf0* const pInstance = self->mpAnimatingCreature->mpInstance) {
                        Animator_c21bf0* const pAnimator = pInstance->mpAnimator;
                        pAnimator->FUN_009b3410(((CCB_s00c0_ce80*)this)->ce80(2, 1));
                    }
                }
                if (self->IsInGameView())
                    rpCreature->GetScene()->Add(rpCreature, 2, 1);
                ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x2481de5, -1, 0);
            }
        }

        FUN_00c214a0((cAnimatingCreature*)pOld, param_3);
        if (pOld && pOld->GetScene()) {
            ((cAnimatingCreature_s00a0_3da0*)pOld)->FUN_00a04af0(0);
            pOld->GetScene()->Remove(pOld);
        }
    }

    if (rpCreature) {
        rpCreature->mbInGameView = self->IsInGameView();
        cAnimatingCreature_s00a0_4c80* const pCreature = (cAnimatingCreature_s00a0_4c80*)rpCreature;
        pCreature->SetTurnRate(self->GetTurnRate());
        ((cAnimatingCreature_s00a0_3da0*)rpCreature)->SetIsAdult(self->mnAge == 1);
        ((cAnimatingCreature_s00a0_3da0*)rpCreature)->SetSpeedState(self->mnSpeedState);
        ((cAnimatingCreature_s00a0_3da0*)rpCreature)->FUN_00a04cc0((self->mpArchetype && self->mpArchetype->mb388) ? 1 : 0);
        if (self->mpArchetype && self->mpArchetype->mb388 && rpCreature->mpInstance)
            rpCreature->mpInstance->FUN_009b7b10(0, 0);
    }
    return self->mpAnimatingCreature && self->mpAnimatingCreature->mpInstance;
}
