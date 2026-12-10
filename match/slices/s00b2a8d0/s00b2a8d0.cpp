// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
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

// @ 0x00b2ada0
void HeapInsertAt(AutoRef* ppItems, int32_t index, int32_t count, IRefCounted* pObj,
                  float x, float y, float z)
{
    while (index < count) {
        IRefCounted* pParent = ppItems[(index - 1) >> 1].mpObject;
        float* pParentPos = ((cAbility*)pParent)->mPosition.GetPosition();
        float* pObjPos = ((cAbility*)pObj)->mPosition.GetPosition();
        float dParent = (y - pParentPos[1]) * (y - pParentPos[1])
                      + (x - pParentPos[0]) * (x - pParentPos[0])
                      + (z - pParentPos[2]) * (z - pParentPos[2]);
        float dObj = (y - pObjPos[1]) * (y - pObjPos[1])
                   + (x - pObjPos[0]) * (x - pObjPos[0])
                   + (z - pObjPos[2]) * (z - pObjPos[2]);
        if (dParent <= dObj)
            break;
        ppItems[count].Assign(ppItems[index]);
        count = index;
    }
    ppItems[count].AssignObject(pObj);
    if (pObj)
        pObj->Release();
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
struct cIdHolder {
    uint32_t mPad00[6];                                     // +0x00
    uint32_t mId;                                           // +0x18
};

// The global list of distribute objects (a red-black tree; node payload pointer at +0x1c).
struct cListedNode {
    cListedNode* mpRight;                                   // +0x00
    cListedNode* mpLeft;                                    // +0x04
    cListedNode* mpParent;                                  // +0x08
    uint32_t     mColor;                                    // +0x0c
    uint32_t     mPad10[3];                                 // +0x10
    struct cListedObject* mpObject;                         // +0x1c
};
struct cListedObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual uint32_t* GetEntry();                           // +0x18
    char     mPad04[0x78];
    uint32_t mId7c, mId80, mId84, mId88;                    // +0x7c .. +0x88
};
struct cListedTree {
    uint32_t     mPad00;                                    // +0x00
    cListedNode  mHeader;                                   // +0x04
};
struct cListedManager {
    cListedTree* GetTree();                                 // 0x006b42e0 (thiscall)
};
cListedManager* GetListedManager();                         // 0x00b3d420
cListedNode* __cdecl TreeIncrement(cListedNode* pNode);     // 0x00921580

struct cDistributeTable {
    uint32_t mPad00[17];                                    // +0x00 .. +0x43
    uint32_t mEntries[27][7];                               // +0x44 (27 x 0x1c)

    uint32_t* FindEntry(uint32_t id);                       // 0x00b2b1e0
};

// @ 0x00b2b1e0
uint32_t* cDistributeTable::FindEntry(const cIdHolder* pHolder)
{
    uint32_t id = pHolder->mId;
    if (id == 0)
        return 0;
    for (int32_t outer = 0; outer < 3; ++outer) {
        for (int32_t inner = 0; inner < 9; ++inner) {
            uint32_t* pRow = mEntries[outer * 9 + inner];
            if (pRow[3] == id || pRow[4] == id || pRow[5] == id || pRow[6] == id)
                return pRow;
        }
    }
    cListedTree* pTree = GetListedManager()->GetTree();
    cListedNode* pEnd = &pTree->mHeader;
    for (cListedNode* pNode = pTree->mHeader.mpLeft; pNode != pEnd; pNode = TreeIncrement(pNode)) {
        cListedObject* pObject = pNode->mpObject;
        if (pObject->mId7c == id || pObject->mId80 == id || pObject->mId84 == id || pObject->mId88 == id)
            return pObject->GetEntry();
    }
    return 0;
}

// ---------------------------------------------------------------------------
// noun creation through the noun manager (0x00b2b2d0, 0x00b2b430)
// ---------------------------------------------------------------------------
struct cNounSub {
    virtual void v00();                                     // +0x00 (slots below up to +0x90)
    virtual void v04();
    virtual void v08();
    virtual void v0c();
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
    virtual void SetPosition(const float* pPos);              // +0x38
    virtual void SetOrientation(const float* pQuat);          // +0x3c
    virtual void SetScale(float fScale);                      // +0x40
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
    virtual void v94(void* pArg);                           // +0x94
    char     mPad04[0x4c];                                  // +0x04 .. +0x4f
    uint32_t mFlags;                                        // +0x50
};

struct cNounBody {
    char     mPad00[0x34];                                  // +0x00 .. +0x33
    cNounSub mSub;                                          // +0x34
    char     mPad88[0x130 - 0x88];                          // +0x88 .. +0x12f
    uint32_t m130;                                          // +0x130
    uint32_t m134;                                          // +0x134
    uint32_t m138;                                          // +0x138
    void*    mpEffect;                                      // +0x13c
    int32_t  mnIndex;                                       // +0x140

    void FUN_00c3e210(float f);                             // 0x00c3e210
    void FUN_00c3e8e0(int* p);                              // 0x00c3e8e0
    void FUN_00c3e1b0(void* key);                           // 0x00c3e1b0
};

struct cNounCreated {
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual cNounBody* GetBody(uint32_t key);               // +0x0c
};

struct cNounManagerT {
    cNounCreated* CreateNoun(uint32_t key);                 // 0x00b20c60
    void ProcessPending();                                  // 0x00b22960
};
cNounManagerT* __fastcall GetNounManager();                 // 0x00b3d300

struct cDistributeEffect {
    void FUN_00a887b0(int32_t id, float f);                 // 0x00a887b0
};
struct cObstacleT {
    void SetFlag(bool b);                                   // 0x00b73de0
    void SetActive(bool b);                                 // 0x00b725e0
};
struct cObstacleMgrT {
    cObstacleT* FindById(uint32_t* pId, int32_t a, int32_t b);  // 0x00b74e90
};
cObstacleMgrT* __fastcall GetObstacleMgr();                 // 0x00b3d3c0
float* FUN_0046d660(float* pOut, const float* pIn);         // 0x0046d660
float* FUN_00799320(float* pOut, float* pIn);               // 0x00799320
extern "C" char g_167ece0;

// @ 0x00b2b2d0
void* __stdcall FUN_00b2b2d0(cDistributeEffect* pEffect, char* pTable, int32_t index, int32_t arg)
{
    cNounCreated* pNoun = GetNounManager()->CreateNoun(0x2a8fb3f);
    if (!pNoun)
        return 0;
    cNounBody* pBody = pNoun->GetBody(0x2a8fe3c);
    if (!pBody || !pEffect || !pTable)
        return pBody;
    cNounSub* pSub = &pBody->mSub;
    pSub->v94((void*)arg);
    char* pRec = pTable + index * 0x4c;
    const uint32_t* pPos = (const uint32_t*)(pRec + 4);
    pSub->SetPosition((const float*)pPos);
    float q[4];
    float tmp[4];
    FUN_0046d660(q, (const float*)(pRec + 0x14));
    float* r = FUN_00799320(tmp, q);
    q[0] = r[0];
    q[1] = r[1];
    q[2] = r[2];
    q[3] = r[3];
    pSub->SetOrientation(q);
    pSub->SetScale(*(float*)(pRec + 0x10));
    pBody->m130 = pPos[0];
    pBody->m134 = pPos[1];
    pBody->m138 = pPos[2];
    pBody->mpEffect = pEffect;
    pBody->mnIndex = index;
    cObstacleT* pObstacle = GetObstacleMgr()->FindById((uint32_t*)pEffect, 0, index);
    if (pObstacle) {
        pObstacle->SetFlag(true);
        pObstacle->SetActive(false);
    } else {
        pEffect->FUN_00a887b0(index, 0.0f);
    }
    pSub->mFlags |= 8;
    g_167ece0 = 1;
    return pBody;
}

struct cNounVec3 { float x, y, z; };
struct cNounDesc {
    char  mPad00[0x10];                                     // +0x00 .. +0x0f
    float mfScale;                                          // +0x10
    float mMatrix[9];                                       // +0x14
};
struct cPlanetModelT {
    float* BuildSurfaceOrientation(float* pOut, const cNounVec3* pPos);  // 0x00b7f190
};
cPlanetModelT* __fastcall GetPlanetModel();                 // 0x00b3d350
struct cNounFlagsSrc {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual uint32_t* GetFlags();                           // +0x18
};
struct cNounFlagsMgr {
    cNounFlagsSrc* FUN_00b90410(void* key);                 // 0x00b90410
};
cNounFlagsMgr* __fastcall FUN_00b3d420();                   // 0x00b3d420
float* QuaternionFromMatrix33(float* pOut, const float* pMatrix, float f);  // 0x00472b80

// @ 0x00b2b430
void* __stdcall FUN_00b2b430(cNounVec3 pos, int32_t arg, char* pProfile, void* pKey, cNounDesc* pDesc)
{
    cNounCreated* pNoun = GetNounManager()->CreateNoun(0x18c84a9);
    if (!pNoun)
        return 0;
    cNounBody* pBody = pNoun->GetBody(0xaeb336b4);
    if (!pBody)
        return 0;
    cNounSub* pSub = &pBody->mSub;
    pSub->SetPosition(&pos.x);
    if (pDesc) {
        pBody->FUN_00c3e210(pDesc->mfScale);
        pSub->SetScale(pDesc->mfScale);
    }
    pBody->FUN_00c3e8e0((int*)(pProfile + 0x504));
    pBody->FUN_00c3e1b0(pKey);
    float q[4];
    if (pDesc) {
        float* r = QuaternionFromMatrix33(q, pDesc->mMatrix, 0.0f);
        q[0] = r[0];
        q[1] = r[1];
        q[2] = r[2];
        q[3] = r[3];
        pSub->SetOrientation(q);
    } else {
        pSub->SetOrientation(GetPlanetModel()->BuildSurfaceOrientation(q, &pos));
    }
    cNounFlagsSrc* pSrc = FUN_00b3d420()->FUN_00b90410(pKey);
    uint32_t flags = pSrc->GetFlags()[2];
    uint32_t first = *pSrc->GetFlags();
    flags = (flags & 0xffff62ff) | 0x6200;
    uint32_t rec[3] = { first, 0xe6bce5, flags };
    pSub->v94(rec);
    GetNounManager()->ProcessPending();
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

struct cHashNode {
    uint32_t   mKey0;                                       // +0x00
    uint32_t   mKey1;                                       // +0x04
    char       mPad08[8];                                   // +0x08
    cHashNode* mpNext;                                      // +0x10
};

struct cHashIter {
    cHashNode*  mpNode;                                     // +0x00
    cHashNode** mpBucket;                                   // +0x04
};

struct cHashRange {                                         // equal_range result
    cHashIter mFirst;
    cHashIter mLast;
};

struct cPairTable {
    uint32_t    mPad00;                                     // +0x00
    cHashNode** mpBuckets;                                  // +0x04
    uint32_t    mnBuckets;                                  // +0x08

    cHashRange Find(const uint32_t* pKey);                  // 0x00b2b600
};

// @ 0x00b2b600
cHashRange cPairTable::Find(const uint32_t* pKey)
{
    cHashRange range;
    cHashNode** ppBucket = mpBuckets + pKey[0] % mnBuckets;
    for (cHashNode* pNode = *ppBucket; pNode != 0; pNode = pNode->mpNext) {
        if (pKey[0] == pNode->mKey0 && pKey[1] == pNode->mKey1) {
            cHashNode* pAfter = pNode->mpNext;
            while (pAfter != 0 && pKey[0] == pAfter->mKey0 && pKey[1] == pAfter->mKey1)
                pAfter = pAfter->mpNext;
            cHashNode** ppAfter = ppBucket;
            if (pAfter == 0) {
                ppAfter = ppBucket + 1;
                while (*ppAfter == 0)
                    ++ppAfter;
                pAfter = *ppAfter;
            }
            range.mFirst.mpNode = pNode;
            range.mFirst.mpBucket = ppBucket;
            range.mLast.mpNode = pAfter;
            range.mLast.mpBucket = ppAfter;
            return range;
        }
    }
    cHashNode** ppEnd = mpBuckets + mnBuckets;
    range.mFirst.mpNode = *ppEnd;
    range.mFirst.mpBucket = ppEnd;
    range.mLast.mpNode = *ppEnd;
    range.mLast.mpBucket = ppEnd;
    return range;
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

extern "C" void* __cdecl EAAllocate(unsigned int nSize, const char* pTag, int a, int b, const char* pFile, int nLine); // 0x00f473a0
extern "C" char g_13f09b4[];                                // 0x013f09b4 "Simulator"
extern "C" char g_13ebb38[];                                // 0x013ebb38 allocator.h
extern "C" void __cdecl RBTreeInsertNode(void* pNode, void* pParent, void* pHeader, int nSide);   // 0x009216a0

// @ 0x00b2b720
void cEventTree::InsertAt(cEventNode** ppOut, cRbNode* pParent, const uint32_t* pKey, bool bHint)
{
    int nSide = 0;
    if (!bHint && pParent != &mHeader) {
        const cEventNode* pPar = (const cEventNode*)pParent;
        if (pKey[1] > pPar->mValue || (pKey[1] == pPar->mValue && pKey[0] >= pPar->mKey))
            nSide = 1;
    }
    cEventNode* pNode = (cEventNode*)EAAllocate(0x20, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
    uint32_t* pValue = &pNode->mKey;
    if (pValue) {
        pNode->mKey = pKey[0];
        pNode->mValue = pKey[1];
        pNode->mpEvent = (void*)pKey[2];
        if (pNode->mpEvent)
            ((IRefCounted*)pNode->mpEvent)->AddRef();
    }
    RBTreeInsertNode(pNode, pParent, &mHeader, nSide);
    ++mnCount;
    *ppOut = pNode;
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
