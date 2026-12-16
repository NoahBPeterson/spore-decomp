// SporeApp.exe slice s00b2a8d0 -- ability / distribution record containers (gold6, worker 36)

#include "types.h"
#include <new>
#include "eastl/map.h"

// ---------------------------------------------------------------------------
// shared elements
// ---------------------------------------------------------------------------

// Object held by an AutoRef slot.
struct IRefCounted {
    virtual void     AddRef();                              // +0x00
    virtual uint32_t Release();                             // +0x04
};

// One owning slot (4 bytes).
struct AutoRef {
    IRefCounted* mpObject;                                  // +0x00

    AutoRef() : mpObject(0) {}

    AutoRef(const AutoRef& src) : mpObject(src.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }

    ~AutoRef()
    {
        if (mpObject)
            mpObject->Release();
    }

    void Clear()
    {
        if (mpObject) {
            IRefCounted* pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }

    void AssignObject(IRefCounted* pNew)
    {
        IRefCounted* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
    }

    void Assign(const AutoRef& src)
    {
        AssignObject(src.mpObject);
    }
};

// 0x18-byte record: id, value pair and an owning pointer.
struct cAbilityRecord {
    int32_t mId;                                            // +0x00
    int32_t mPad04;                                         // +0x04
    int32_t m08;                                            // +0x08
    int32_t m0c;                                            // +0x0c
    AutoRef mRef;                                           // +0x10
    int32_t mPad14;                                         // +0x14

    cAbilityRecord() {}

    cAbilityRecord(const cAbilityRecord& src);

    cAbilityRecord& operator=(const cAbilityRecord& src)
    {
        mId = src.mId;
        mRef.Assign(src.mRef);
        m08 = src.m08;
        m0c = src.m0c;
        return *this;
    }

    void Reset()
    {
        mId = -1;
        m08 = 0;
        m0c = 0;
        mRef.Clear();
        if (mRef.mpObject)
            mRef.mpObject->Release();
    }
};

// 0x24-byte polymorphic distribution tile.
struct cDistributeTile {
    virtual void v00();                                     // +0x00
    int32_t m04;                                            // +0x04
    int32_t m08;                                            // +0x08
    int32_t m0c;                                            // +0x0c
    float   m10;                                            // +0x10
    float   m14;                                            // +0x14
    float   m18;                                            // +0x18
    int32_t m1c;                                            // +0x1c
    int32_t m20;                                            // +0x20

    cDistributeTile(const cDistributeTile& src)
        : m20(0)
    {
        m04 = src.m04;
        m08 = src.m08;
        m0c = src.m0c;
        m10 = src.m10;
        m14 = src.m14;
        m18 = src.m18;
        m1c = src.m1c;
        m20 = src.m20;
    }
};

// Position source embedded at +0x34 of an ability; GetPosition sits in vtable
// slot 0x2c.
struct cPosition {
    virtual void   v00();
    virtual void   v04();
    virtual void   v08();
    virtual void   v0c();
    virtual void   v10();
    virtual void   v14();
    virtual void   v18();
    virtual void   v1c();
    virtual void   v20();
    virtual void   v24();
    virtual void   v28();
    virtual float* GetPosition();                           // +0x2c
};

struct cAbility {
    char        mPad00[0x34];                               // +0x00 .. +0x33
    cPosition   mPosition;                                  // +0x34
};

// Object owning a set of noun slots. The noun array is guarded by a two-word
// mark bitmap.
struct cAbilityObject {
    virtual void v00();                                     // +0x00
    virtual void v04();
    virtual void v08();
    virtual void* v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void* v94(void* pArg);                          // +0x94

    char     mPad04[0x130];                                 // +0x04 .. +0x133
    uint32_t m134;                                          // +0x134
    uint32_t m138;                                          // +0x138
    uint32_t m13c;                                          // +0x13c
    uint32_t m140;                                          // +0x140
};

// Noun slot list: mark bitmap, count, item array.
struct cNounList {
    uint32_t mMarks[2];                                     // +0x00
    uint32_t mnCount;                                       // +0x08
    void**   mpNouns;                                       // +0x0c

    void RemoveNouns(bool bOnlyUnmarked);                   // 0x00b2b090
};

// ---------------------------------------------------------------------------
// external engine entry points
// ---------------------------------------------------------------------------
typedef eastl::map<uint32_t, void*> ObjectMap;
struct ObjectIterator {
    eastl::rbtree_node_base* mpNode;
    explicit ObjectIterator(eastl::rbtree_node_base* node) : mpNode(node) {}
    ObjectIterator(const ObjectIterator& other) : mpNode(other.mpNode) {}
};
ObjectIterator FindMatchingObject(ObjectIterator first, ObjectIterator last, uint32_t idLow, uint32_t idHigh); // 0x00b2a880
struct HashTableIterator {
    void* mpNode;
    void** mpBucket;
};
struct input_iterator_tag {};
int IteratorDistanceImpl(HashTableIterator first, HashTableIterator last, input_iterator_tag); // 0x005939d0
void* __fastcall NounManager();                             // 0x00b3d300
void* __fastcall CreateNoun(void* pMgr);                    // 0x00b3d3b0
void __fastcall RemoveNoun(void* pMgr, void* pNoun);        // 0x00b225d0
void* __fastcall BeginObstacleQuery();                      // 0x00b3d3b0
void* __cdecl ObstacleIdKey(int32_t id, int32_t unused, int32_t extra);   // 0x00b3d3c0
void* __fastcall ObstacleManager_FindById(void* pMgr);      // 0x00b74e90
void __fastcall Obstacle_SetState(void* pObstacle, int32_t state);  // 0x00b73de0
void __fastcall Obstacle_SetFlag(void* pObstacle, int32_t flag);    // 0x00b725e0

struct cEventChannel {
    void Send(void* a, void* b, void* c, void* d);          // 0x00b2b6a0
};

// ---------------------------------------------------------------------------
// container algorithms
// ---------------------------------------------------------------------------

// @ 0x00b2a8d0
void __stdcall ConstructFill(cAbilityRecord* pBegin, cAbilityRecord* pEnd)
{
    for (; pBegin < pEnd; ++pBegin) {
        pBegin->Reset();
    }
}

// @ 0x00b2a920
void HeapInsertRange(AutoRef* pBegin, AutoRef* pEnd, float x, float y, float z)
{
    for (AutoRef* pItem = pBegin + 1; pItem != pEnd; ++pItem) {
        IRefCounted* pObj = pItem->mpObject;
        if (pObj)
            pObj->AddRef();
        AutoRef* pHole = pItem;
        for (; pHole != pBegin; --pHole) {
            float* pParentPos = ((cAbility*)pHole[-1].mpObject)->mPosition.GetPosition();
            float* pObjPos = ((cAbility*)pObj)->mPosition.GetPosition();
            float dParent = (y - pParentPos[1]) * (y - pParentPos[1])
                          + (x - pParentPos[0]) * (x - pParentPos[0])
                          + (z - pParentPos[2]) * (z - pParentPos[2]);
            float dObj = (y - pObjPos[1]) * (y - pObjPos[1])
                       + (x - pObjPos[0]) * (x - pObjPos[0])
                       + (z - pObjPos[2]) * (z - pObjPos[2]);
            if (dParent <= dObj)
                break;
            pHole->Assign(pHole[-1]);
        }
        pHole->AssignObject(pObj);
        if (pObj)
            pObj->Release();
    }
}

// @ 0x00b2aab0
void HeapPushRange(AutoRef* pBegin, AutoRef* pEnd, float x, float y, float z)
{
    for (AutoRef* pItem = pBegin; pItem != pEnd; ++pItem) {
        IRefCounted* pObj = pItem->mpObject;
        if (pObj)
            pObj->AddRef();
        AutoRef* pHole = pItem;
        for (; pHole != pBegin; --pHole) {
            float* pParentPos = ((cAbility*)pHole[-1].mpObject)->mPosition.GetPosition();
            float* pObjPos = ((cAbility*)pObj)->mPosition.GetPosition();
            float dParent = (y - pParentPos[1]) * (y - pParentPos[1])
                          + (x - pParentPos[0]) * (x - pParentPos[0])
                          + (z - pParentPos[2]) * (z - pParentPos[2]);
            float dObj = (y - pObjPos[1]) * (y - pObjPos[1])
                       + (x - pObjPos[0]) * (x - pObjPos[0])
                       + (z - pObjPos[2]) * (z - pObjPos[2]);
            if (dParent <= dObj)
                break;
            pHole->Assign(pHole[-1]);
        }
        pHole->AssignObject(pObj);
        if (pObj)
            pObj->Release();
    }
}

// @ 0x00b2ac90
void CopyAddRef(AutoRef* pDest, uint32_t count, const AutoRef* pSrc)
{
    AutoRef* current = pDest;
    for (; count > 0; --count, ++current)
        new (current) AutoRef(*pSrc);
}

// @ 0x00b2acd0
cAbilityRecord* AssignFill(cAbilityRecord* pBegin, cAbilityRecord* pEnd, cAbilityRecord* pOut)
{
    if (pBegin == pEnd)
        return pOut;
    do {
        pBegin->Reset();
        ++pBegin;
        ++pOut;
    } while (pBegin != pEnd);
    return pOut;
}

// @ 0x00b2ad40
cDistributeTile* ConstructTiles(const cDistributeTile* pSrcBegin, const cDistributeTile* pSrcEnd,
                                cDistributeTile* pDest)
{
    for (; pSrcBegin != pSrcEnd; ++pSrcBegin) {
        if (pDest)
            new (pDest) cDistributeTile(*pSrcBegin);
        ++pDest;
    }
    return pDest;
}

struct V3_b2ada0 {
    float x, y, z;
    V3_b2ada0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_b2ada0(const V3_b2ada0& v) : x(v.x), y(v.y), z(v.z) {}
    V3_b2ada0 operator-(const V3_b2ada0& v) const { return V3_b2ada0(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_b2ada0 {
    virtual void AddRef();
    virtual void Release();
    char mPadL[0x30];
    struct Loc_b2ada0 {
        virtual void l00();
        virtual void l04();
        virtual void l08();
        virtual void l0c();
        virtual void l10();
        virtual void l14();
        virtual void l18();
        virtual void l1c();
        virtual void l20();
        virtual void l24();
        virtual void l28();
        virtual const V3_b2ada0& GetPosition() const;
    } mLoc;   // +0x34
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_b2ada0 {
    Obj_b2ada0* mpObject;
    Ref_b2ada0(const Ref_b2ada0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_b2ada0() { if (mpObject) mpObject->Release(); }
    Ref_b2ada0& operator=(const Ref_b2ada0& x) { return operator=(x.mpObject); }
    Ref_b2ada0& operator=(Obj_b2ada0* pObject) {
        if (pObject != mpObject) {
            Obj_b2ada0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_b2ada0*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct Cmp_b2ada0 {
    V3_b2ada0 mP;
    bool operator()(Obj_b2ada0* a, Obj_b2ada0* b) const
    {
        const V3_b2ada0 da(mP - a->mLoc.GetPosition());
        const V3_b2ada0 db(mP - b->mLoc.GetPosition());
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x00b2ada0
void PromoteHeap_b2ada0(Ref_b2ada0* first, int topPosition, int position, Ref_b2ada0 value, Cmp_b2ada0 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// @ 0x00b2af00
void SwapRefs(AutoRef* pA, AutoRef* pB)
{
    AutoRef tmp(*pA);
    pA->Assign(*pB);
    pB->Assign(tmp);
}

// @ 0x00b2af80
ObjectIterator FindObject(ObjectMap* objects, uint32_t idLow, uint32_t idHigh)
{
    return FindMatchingObject(ObjectIterator(objects->mAnchor.mpNodeLeft), ObjectIterator(&objects->mAnchor), idLow, idHigh);
}

// Terrain-distribution owner.  These inline base destructors restore the
// IRefCount and RefCountTemplate tables after the record array is destroyed.
namespace EA {
namespace COM {
class IRefCount {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IRefCount() {}
};
class IUnknown32 : public IRefCount {
public:
    virtual void* AsInterface(uint32_t interfaceId) = 0;
    virtual ~IUnknown32() {}
};
}
template <typename Counter> class RefCountTemplate {
public:
    virtual ~RefCountTemplate() {}
    Counter mRefCount;
    RefCountTemplate() : mRefCount(0) {}
};
}

namespace SP {
struct cTerrainDistributeInfo : EA::COM::IUnknown32, EA::RefCountTemplate<int> {
    struct cTypeInfo {
        AutoRef mProps;                                     // +0x00
        float mMinEmitMap;                                  // +0x04
        float mMaxEmitMap;                                  // +0x08
        float mSpriteScale;                                 // +0x0c
        uint64_t mResourceIDs[5];                           // +0x10
        uint32_t mPad38;                                 // +0x38

        cTypeInfo() : mMinEmitMap(0.1f), mMaxEmitMap(3.402823466e+38f),
                      mSpriteScale(1.0f), mPad38(0)
        {
            for (int i = 0; i < 5; ++i)
                mResourceIDs[i] = 0;
        }
    };

    virtual int AddRef();
    virtual int Release();
    virtual void* AsInterface(uint32_t interfaceId);
    uint32_t mPad0c;                                        // +0x0c
    cTypeInfo mTypeInfo[9];                                 // +0x10 .. +0x24f

    uint16_t* mTypeMapData;                                // +0x250
    int mTypeMapSize;                                       // +0x254
    int mTypeMapModCount;                                   // +0x258

    cTerrainDistributeInfo();
};

// Emitting the constructor also emits the implicit virtual destructor.
cTerrainDistributeInfo::cTerrainDistributeInfo()
    : mTypeMapData(0), mTypeMapSize(0), mTypeMapModCount(0)
{
}
}

// @ 0x00b2aff0
cAbilityRecord::cAbilityRecord(const cAbilityRecord& src)
{
    mId = src.mId;
    m08 = src.m08;
    m0c = src.m0c;
    mRef.Assign(src.mRef);
}

// @ 0x00b2b040
cAbilityRecord* AssignRecord(cAbilityRecord* pDest, const cAbilityRecord* pSrc)
{
    *pDest = *pSrc;
    return pDest;
}

// @ 0x00b2b090
void cNounList::RemoveNouns(bool bOnlyUnmarked)
{
    for (uint32_t i = 0; i < mnCount; ++i) {
        void* pNoun = mpNouns[i];
        if (!pNoun)
            continue;
        if (!bOnlyUnmarked && (mMarks[i >> 5] & (1u << (i & 0x1f))) != 0)
            continue;
        BeginObstacleQuery();
        cAbilityObject* pBody = (cAbilityObject*)pNoun;
        void* pObstacle = ObstacleManager_FindById(ObstacleIdKey((int32_t)pBody->m13c, 0,
                                                                (int32_t)pBody->m140));
        (void)pObstacle;
        RemoveNoun(NounManager(), pNoun);
        IRefCounted* pObj = (IRefCounted*)mpNouns[i];
        if (pObj) {
            mpNouns[i] = 0;
            pObj->Release();
        }
    }
}

// ---------------------------------------------------------------------------
// terrain distribution info
// ---------------------------------------------------------------------------

struct cTypeInfo {
    AutoRef  mProps;                                        // +0x00
    float    mMinEmitMap;                                   // +0x04
    float    mMaxEmitMap;                                   // +0x08
    float    mSpriteScale;                                  // +0x0c
    int32_t  mResourceIDs[11];                              // +0x10 .. +0x38

    cTypeInfo& operator=(const cTypeInfo& src);             // 0x00b2b150
};

// @ 0x00b2b150
cTypeInfo& cTypeInfo::operator=(const cTypeInfo& src)
{
    mProps.Assign(src.mProps);
    mMinEmitMap = src.mMinEmitMap;
    mMaxEmitMap = src.mMaxEmitMap;
    mSpriteScale = src.mSpriteScale;
    mResourceIDs[0] = src.mResourceIDs[0];
    mResourceIDs[1] = src.mResourceIDs[1];
    mResourceIDs[2] = src.mResourceIDs[2];
    mResourceIDs[3] = src.mResourceIDs[3];
    mResourceIDs[4] = src.mResourceIDs[4];
    mResourceIDs[5] = src.mResourceIDs[5];
    mResourceIDs[6] = src.mResourceIDs[6];
    mResourceIDs[7] = src.mResourceIDs[7];
    mResourceIDs[8] = src.mResourceIDs[8];
    mResourceIDs[9] = src.mResourceIDs[9];
    mResourceIDs[10] = src.mResourceIDs[10];
    return *this;
}

// ---------------------------------------------------------------------------
// distribute tables
// ---------------------------------------------------------------------------
struct cDistributeTable {
    uint32_t mPad00[17];                                    // +0x00 .. +0x43
    uint32_t mEntries[27][7];                               // +0x44 (27 x 0x1c)

    uint32_t* FindEntry(uint32_t id);                       // 0x00b2b1e0
    void* CreateNounFor(uint32_t index, void* pInfo);       // 0x00b2b2d0
};

// @ 0x00b2b1e0
uint32_t* cDistributeTable::FindEntry(uint32_t id)
{
    for (int32_t outer = 0; outer < 3; ++outer) {
        for (int32_t inner = 0; inner < 9; ++inner) {
            uint32_t* pRow = mEntries[outer * 9 + inner];
            if (pRow[3] == id || pRow[4] == id || pRow[5] == id || pRow[6] == id)
                return pRow;
        }
    }
    return 0;
}

// @ 0x00b2b2d0
void* cDistributeTable::CreateNounFor(uint32_t index, void* pInfo)
{
    cAbilityObject* pNoun = (cAbilityObject*)CreateNoun(NounManager());
    if (!pNoun)
        return 0;
    cAbilityObject* pBody = (cAbilityObject*)pNoun->v0c();
    if (pBody && index) {
        pBody->v94(pInfo);
    }
    return pBody;
}

// @ 0x00b2b430
void* CreateDistributeNoun(void* unused1, void* unused2, void* pTable, void* pInfo, void* pExtra)
{
    cAbilityObject* pNoun = (cAbilityObject*)CreateNoun(NounManager());
    if (!pNoun)
        return 0;
    cAbilityObject* pBody = (cAbilityObject*)pNoun->v0c();
    if (!pBody)
        return 0;
    pBody->v94(pExtra);
    pBody->v94(pTable);
    return pBody;
}

// ---------------------------------------------------------------------------
// feedback-event set (eastl rbtree of uint32 -> owning event pointer)
// ---------------------------------------------------------------------------
struct cRbNode {
    cRbNode* mpParent;                                      // +0x00
    cRbNode* mpRight;                                       // +0x04
    cRbNode* mpLeft;                                        // +0x08
    uint32_t mColor;                                        // +0x0c
};

struct cEventNode : cRbNode {
    uint32_t mKey;                                          // +0x10
    uint32_t mValue;                                        // +0x14
    void*    mpEvent;                                       // +0x18
    char     mPad1c[4];                                     // +0x1c
};

struct cEventTree {
    uint32_t  mPad00;                                       // +0x00
    cRbNode   mHeader;                                      // +0x04 .. +0x13
    uint32_t  mnCount;                                      // +0x14

    bool EraseKey(const uint32_t* pKey);                    // 0x00b2b5b0
    void* Insert(const uint32_t* pKey);                     // 0x00b2b6d0
    void  InsertAt(cEventNode** ppOut, cRbNode* pParent, const uint32_t* pKey, bool bHint);  // 0x00b2b720
};

void __fastcall TreeFind(cEventTree* pTree, void** ppOut, const uint32_t* pKey);   // 0x00e5c780
void* __fastcall RBTreeIncrement(cRbNode* pNode);           // 0x00921580
void __cdecl RBTreeErase(cRbNode* pNode, cRbNode* pHeader);  // 0x00921880
void __cdecl operator_delete_array(void* p);                // 0x00f47380

// @ 0x00b2b5b0
bool cEventTree::EraseKey(const uint32_t* pKey)
{
    void* pFound;
    TreeFind(this, &pFound, pKey);
    if (pFound == (void*)&mHeader)
        return false;
    --mnCount;
    RBTreeIncrement((cRbNode*)pFound);
    RBTreeErase((cRbNode*)pFound, &mHeader);
    operator_delete_array(pFound);
    return true;
}

// ---------------------------------------------------------------------------
// small hash table used by the distribute manager
// ---------------------------------------------------------------------------
struct cPair {
    uint32_t mKey;                                          // +0x00
    uint32_t mValue;                                        // +0x04
    cPair*   mpNext;                                        // +0x08
    char     mPad0c[8];                                     // +0x0c
};

struct cPairTable {
    uint32_t  mPad00;                                       // +0x00
    uint32_t* mpBuckets;                                    // +0x04
    uint32_t  mnBuckets;                                    // +0x08

    void Find(cPair** ppResult, const uint32_t* pKey);      // 0x00b2b600
};

// @ 0x00b2b600
void cPairTable::Find(cPair** ppResult, const uint32_t* pKey)
{
    cPair* pNode = (cPair*)mpBuckets[pKey[0] % mnBuckets];
    while (pNode) {
        if (pNode->mKey == pKey[0]) {
            ppResult[0] = pNode;
            return;
        }
        pNode = pNode->mpNext;
    }
    ppResult[0] = 0;
}

// @ 0x00b2b6a0
int HashTableDistance(HashTableIterator first, HashTableIterator last)
{
    input_iterator_tag category;
    return IteratorDistanceImpl(first, last, category);
}

// 0x00b2b6d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b2b6d0/s00b2b6d0.cpp
void* cEventTree::Insert(const uint32_t* pKey)
{
    cEventNode* pNode = (cEventNode*)mHeader.mpParent;
    while (pNode) {
        if (pNode->mValue < pKey[1] || (pNode->mValue <= pKey[1] && pNode->mKey <= pKey[0]))
            pNode = (cEventNode*)pNode->mpParent;
        else
            pNode = (cEventNode*)pNode->mpLeft;
    }
    return (void*)pNode;
}

// @ 0x00b2b720
void cEventTree::InsertAt(cEventNode** ppOut, cRbNode* pParent, const uint32_t* pKey, bool bHint)
{
    (void)bHint;
    (void)pParent;
    (void)pKey;
    *ppOut = 0;
}

// @ 0x00b2b7c0
cAbilityRecord* CopyConstructRange(const cAbilityRecord* pSrcBegin, const cAbilityRecord* pSrcEnd,
                                   cAbilityRecord* pDest)
{
    for (; pSrcBegin != pSrcEnd; ++pSrcBegin) {
        if (pDest)
            new (pDest) cAbilityRecord(*pSrcBegin);
        ++pDest;
    }
    return pDest;
}

// @ 0x00b2b830
cAbilityRecord* AssignRange(cAbilityRecord* pSrcBegin, cAbilityRecord* pSrcEnd,
                            cAbilityRecord* pDest)
{
    for (; pSrcBegin != pSrcEnd; ++pSrcBegin) {
        *pDest = *pSrcBegin;
        ++pDest;
    }
    return pDest;
}

// @ 0x00b2afb0 SP::cTerrainDistributeInfo::~cTerrainDistributeInfo
// Compiler-generated SP::cTerrainDistributeInfo destructor.
struct V3_b2c640 {
    float x, y, z;
    V3_b2c640(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_b2c640(const V3_b2c640& v) : x(v.x), y(v.y), z(v.z) {}
    V3_b2c640 operator-(const V3_b2c640& v) const { return V3_b2c640(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_b2c640 {
    virtual void AddRef();
    virtual void Release();
    char mPadL[0x30];
    struct Loc_b2c640 {
        virtual void l00();
        virtual void l04();
        virtual void l08();
        virtual void l0c();
        virtual void l10();
        virtual void l14();
        virtual void l18();
        virtual void l1c();
        virtual void l20();
        virtual void l24();
        virtual void l28();
        virtual const V3_b2c640& GetPosition() const;
    } mLoc;   // +0x34
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_b2c640 {
    Obj_b2c640* mpObject;
    Ref_b2c640(const Ref_b2c640& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_b2c640() { if (mpObject) mpObject->Release(); }
    Ref_b2c640& operator=(const Ref_b2c640& x) { return operator=(x.mpObject); }
    Ref_b2c640& operator=(Obj_b2c640* pObject) {
        if (pObject != mpObject) {
            Obj_b2c640* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_b2c640*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct Cmp_b2c640 {
    V3_b2c640 mP;
    bool operator()(Obj_b2c640* a, Obj_b2c640* b) const
    {
        const V3_b2c640 da(mP - a->mLoc.GetPosition());
        const V3_b2c640 db(mP - b->mLoc.GetPosition());
        return da.SquaredLength() < db.SquaredLength();
    }
};
void MakeHeap_b2c640(Ref_b2c640* first, Ref_b2c640* last, Cmp_b2c640 compare);   // 0x00b2c150 eastl::make_heap
void AdjustHeap_b2c640(Ref_b2c640* first, int topPosition, int heapSize, int position, Ref_b2c640 value, Cmp_b2c640 compare); // 0x00b2b8a0 eastl::adjust_heap
void PopHeap_b2c640(Ref_b2c640* first, Ref_b2c640* last, Cmp_b2c640 compare);    // 0x00b2c1c0 eastl::pop_heap
inline void SortHeap_b2c640(Ref_b2c640* first, Ref_b2c640* last, Cmp_b2c640 compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_b2c640(first, last, compare);
}
// @ 0x00b2c640
void PartialSort_b2c640(Ref_b2c640* first, Ref_b2c640* middle, Ref_b2c640* last, Cmp_b2c640 compare)
{
    // eastl::partial_sort
    MakeHeap_b2c640(first, middle, compare);
    for (Ref_b2c640* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const Ref_b2c640 temp(*i);
            *i = *first;
            AdjustHeap_b2c640(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_b2c640(first, middle, compare);
}

struct V3_b2b8a0 {
    float x, y, z;
    V3_b2b8a0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_b2b8a0(const V3_b2b8a0& v) : x(v.x), y(v.y), z(v.z) {}
    V3_b2b8a0 operator-(const V3_b2b8a0& v) const { return V3_b2b8a0(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_b2b8a0 {
    virtual void AddRef();
    virtual void Release();
    char mPadL[0x30];
    struct Loc_b2b8a0 {
        virtual void l00();
        virtual void l04();
        virtual void l08();
        virtual void l0c();
        virtual void l10();
        virtual void l14();
        virtual void l18();
        virtual void l1c();
        virtual void l20();
        virtual void l24();
        virtual void l28();
        virtual const V3_b2b8a0& GetPosition() const;
    } mLoc;   // +0x34
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_b2b8a0 {
    Obj_b2b8a0* mpObject;
    Ref_b2b8a0(const Ref_b2b8a0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_b2b8a0() { if (mpObject) mpObject->Release(); }
    Ref_b2b8a0& operator=(const Ref_b2b8a0& x) { return operator=(x.mpObject); }
    Ref_b2b8a0& operator=(Obj_b2b8a0* pObject) {
        if (pObject != mpObject) {
            Obj_b2b8a0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_b2b8a0*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct Cmp_b2b8a0 {
    V3_b2b8a0 mP;
    bool operator()(Obj_b2b8a0* a, Obj_b2b8a0* b) const
    {
        const V3_b2b8a0 da(mP - a->mLoc.GetPosition());
        const V3_b2b8a0 db(mP - b->mLoc.GetPosition());
        return da.SquaredLength() < db.SquaredLength();
    }
};
void PromoteHeap_b2b8a0(Ref_b2b8a0* first, int topPosition, int position, Ref_b2b8a0 value, Cmp_b2b8a0 compare); // 0x00b2ada0 eastl::promote_heap
// @ 0x00b2b8a0
void AdjustHeap_b2b8a0(Ref_b2b8a0* first, int topPosition, int heapSize, int position, Ref_b2b8a0 value, Cmp_b2b8a0 compare)
{
    // eastl::adjust_heap
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    PromoteHeap_b2b8a0(first, topPosition, position, value, compare);
}

// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_b2cb10 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_b2cb10 {
    Obj_b2cb10* mpObject;
    Ref_b2cb10(const Ref_b2cb10& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_b2cb10() { if (mpObject) mpObject->Release(); }
    Ref_b2cb10& operator=(const Ref_b2cb10& x) { return operator=(x.mpObject); }
    Ref_b2cb10& operator=(Obj_b2cb10* pObject) {
        if (pObject != mpObject) {
            Obj_b2cb10* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_b2cb10*() const { return mpObject; }
};
struct Cmp_b2cb10 { float x, y, z; Cmp_b2cb10(const Cmp_b2cb10& v) : x(v.x), y(v.y), z(v.z) {} };  // holds a Vector3 (memberwise copy)
const Ref_b2cb10& Median_b2cb10(const Ref_b2cb10& a, const Ref_b2cb10& b, const Ref_b2cb10& c, Cmp_b2cb10 compare);     // 0x00b2ac10 eastl::median
Ref_b2cb10* GetPartition_b2cb10(Ref_b2cb10* first, Ref_b2cb10* last, Ref_b2cb10 pivotValue, Cmp_b2cb10 compare);       // 0x00b2c470 eastl::get_partition
void PartialSort_b2cb10(Ref_b2cb10* first, Ref_b2cb10* middle, Ref_b2cb10* last, Cmp_b2cb10 compare);              // 0x00b2c640 eastl::partial_sort
// @ 0x00b2cb10
void QuickSortImpl_b2cb10(Ref_b2cb10* first, Ref_b2cb10* last, int kRecursionCount, Cmp_b2cb10 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_b2cb10* const position(GetPartition_b2cb10(first, last,
            Median_b2cb10(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_b2cb10(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_b2cb10(first, last, last, compare);
}

