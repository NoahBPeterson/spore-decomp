// src/game/SPGonzago/SPSpaceTradeRouteManager.cpp -- migrated from slice(s) s013a55c0, s010393a0, s010377f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceTradeRouteManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1499a30[];

#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTradeRouteData.h"
#include "SP/cVarListSerializer.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlanetRecord.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cStarRecord.h"
#include <math.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
struct ProfileParent {  // defined in SPEngine/SPLoadSaveHelp.cpp
    bool AddChild(unsigned int, void const*, wchar_t const*);  // 0x00695b40
};
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
namespace eastl { class allocator; }
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
void operator delete[](void*);  // 0x00f47380
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// unnamed retail callees and globals (address in the comment)
extern float gCityRadius;               // 0x015b7d08
static const float gMinusOne = -1.0f;                 // 0x013eb1bc
static const float gFullProgress = 100.0f;             // 0x013ec4d0

// ---- items of slice s010377f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
inline void* operator new(size_t, void* pMemory) {
    return pMemory;
}
class cCivData {
public:
    const Vec3* GetCities();                                    // 0x005c65e0
};
class cStarManager {
public:
    cCivData* GetCivData(uint32_t nSystem);                     // 0x00ba6d80
};
class cTradeRouteData;
class cStreamInterface;
class cStreamHandle {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual void slot_6();
    virtual void slot_7();
    virtual cStreamInterface* GetStreamInterface();             // slot 8, +0x20
};
class cStreamInterface {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual void* GetRawStream();                              // slot 6, +0x18
};
class cVarListSerializer {
public:
    cVarListSerializer(const void* pObject, const void* pList, int nVersion);   // 0x00692f90
    bool SerializeOut(cStreamHandle* pStream);                  // 0x00692900
    bool SerializeIn(cStreamHandle* pStream);                   // 0x00693e10

    void* mpVtable;                                             // 0x000
    uint8_t mPad004[0xa10];                                     // 0x004
};
void EA_IO_WriteUint32(void* pStream, const uint32_t* pValue,
                       int nCount, int nFlags);                 // 0x0093aa70
struct cSerializerList {
    uint32_t mnVersion;                                         // 0x00
};
class cSerializerContext {
public:
};
void* cRouteNode_Alloc(size_t nSize, const char* pName, int nA, int nB,
                       const char* pFile, int nLine);           // 0x00f473a0
void RBTreeInsertNode(void* pNew, void* pParent, void* pAnchor,
                      uint8_t bSide);                           // 0x009216a0
void RBTreeEraseNode(void* pNode, void* pAnchor);               // 0x00921880
extern float gCityRadius;               // 0x015b7d08
extern cSerializerList gTradeRouteSerializerList;       // 0x015b7dc0
extern "C" cSerializerList gRouteManagerSerializerList;     // 0x015b7fe0
class cTradeRouteData {
public:
    bool Write(cStreamHandle* pStream);                         // 0x01037ae0
    bool Read(cStreamHandle* pStream);                          // 0x01037b50

    void* mpVtable;                     // 0x00
    uint32_t mnEmpireA;                 // 0x04
    uint32_t mnEmpireB;                 // 0x08
    uint32_t mnSystemA;                 // 0x0c
    uint32_t mnSystemB;                 // 0x10
    float mfProgress;                   // 0x14
    uint8_t mbReachable;                // 0x18
    uint8_t mPad019[0x03];              // 0x19
    uint32_t mnFlags1c;                 // 0x1c
    uint32_t mnFlags20;                 // 0x20
    float mfTiming24;                   // 0x24
    uint32_t mnUnk28;                   // 0x28
};
class cTradeRoutePair {
public:
    cTradeRoutePair(const cTradeRoutePair& src);                // 0x01037a60

    uint32_t mnKeyA;                    // 0x00
    uint32_t mnKeyB;                    // 0x04
    cTradeRouteData mData;              // 0x08
};
struct cRBNodeBase {
    cRBNodeBase* mpNodeRight;           // 0x00
    cRBNodeBase* mpNodeLeft;            // 0x04
    cRBNodeBase* mpNodeParent;          // 0x08
    uint8_t mColor;                     // 0x0c
    uint8_t mPad00d[0x03];              // 0x0d
};
struct cRouteNode : cRBNodeBase, cTradeRoutePair {
};
class cTradeRouteTree {
public:
    void erase(cRBNodeBase* pNode);                             // 0x010380b0
    void clear() {
        erase(mAnchor.mpNodeParent);
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
        mAnchor.mpNodeRight = &mAnchor;
    }
    void InsertNode(cRouteNode** ppOut, cRBNodeBase* pParent,
                    const cTradeRoutePair* pValue, uint8_t bSide);   // 0x010380f0
    cRouteNode** DoInsertValue(cRouteNode** ppOut, const cTradeRoutePair* pValue,
                               int nUnused);                    // 0x01038180

    cRBNodeBase* begin() { return mAnchor.mpNodeLeft; }
    cRBNodeBase* end() { return &mAnchor; }
    // eastl rbtree::erase(iterator): unlink, destroy the value, free the node, return the next node.
    cRBNodeBase* erase_node(cRBNodeBase* pNode)
    {
        --mnSize;
        cRBNodeBase* pNext = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
        RBTreeEraseNode(pNode, &mAnchor);
        ((cRouteNode*)pNode)->mData.mpVtable = (void*)g_1499a30;
        operator delete[](pNode);
        return pNext;
    }

    uint8_t mPad000[0x04];              // 0x00
    cRBNodeBase mAnchor;                // 0x04
    uint32_t mnSize;                    // 0x14
};
class cSpaceTradeRouteManager {
public:
    bool Write(cStreamHandle* pStream);                         // 0x01037bc0
    bool Read(cStreamHandle* pStream);                          // 0x01038270
    bool HasTradeRouteWithPlayer(uint32_t nSystem);             // 0x01037d90
    bool IsTradeRouteBetween(uint32_t nSystem, uint32_t nEmpire);   // 0x01037d30
    float SystemHasTradeRouteWithPlayer(uint32_t nSystem, uint32_t nEmpire);   // 0x01037dd0
    void GetPlayerProgressOnTradeRoute(uint32_t nSystem, uint32_t nEmpire);    // 0x01037e40
    void ResetPlayerProgressOnTradeRoute(uint32_t nSystem, uint32_t nEmpire,
                                         float fProgress);      // 0x01037eb0
    int GetNumberOfPlayerTradeRoutes();                         // 0x01037f20
    cCivData* GetPlayerTradeRouteTarget();                      // 0x01037f60
    int RemoveTradeRoute(void* pSystem);                        // 0x01038300
    bool RemoveAllTradeRoutesFromSystem(void* pSystem);         // 0x010383a0
    void Destroy();                                             // 0x01038250

    void* mpVtable;                     // 0x00
    cTradeRouteTree mRoutes;            // 0x04
    uint32_t mnUnk1c;                   // 0x1c
    uint32_t mnLastStarID;              // 0x20
};
// ---- items of slice s010377f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern cSerializerList gTradeRouteSerializerList;       // 0x015b7dc0
extern "C" cSerializerList gRouteManagerSerializerList;     // 0x015b7fe0

// ---- items of slice s010393a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(n) virtual void _v##n();
struct IMessageServer {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4)
    virtual void SendMSG(uint32_t id, void* msg, void* target);              // +0x14
    VSLOT(6) VSLOT(7) VSLOT(8)
    virtual void AddHandler(void* pHandler, uint32_t msgID);                 // +0x24
};
IMessageServer* MessageServer();                                             // 0x0067dcc0
struct IRefSlot { VSLOT(0) virtual int Release(); };
struct MessageBase0 { virtual ~MessageBase0() {} };
struct MessageBase1 : MessageBase0 {
    volatile long mnRefCount;
    MessageBase1() { _InterlockedExchange((long*)&mnRefCount, 0); }
};
struct TradeMessage : MessageBase1 {
    struct Slot { IRefSlot* p; uint32_t pad; } mSlots[5];
    uint32_t mMessageID;                                                     // +0x30
    uint32_t pad34;
    uint32_t mRefMask;                                                       // +0x38
    TradeMessage(uint32_t id) { mMessageID = id; mRefMask = 0; }
    ~TradeMessage()
    {
        for (int i = 0; i < 32; ++i)
            if ((mRefMask & (1u << i)) && mSlots[i].p)
                mSlots[i].p->Release();
    }
    void SetValue(int i, uint32_t v) { *(uint32_t*)&mSlots[i].p = v; }
};
struct cSpatialEntity {
    const Vector3& GetPosition();                                            // 0x005c65e0
};
struct cStarRecord_s0103_93a0 : cSpatialEntity {
    uint32_t pad00[0x70 / 4];
    uint32_t mKey;                                                           // +0x70
};
namespace SP {
cSpatialEntity* GetActivePlanet();                                           // 0x01021230
}
struct cTradeRouteData_s0103_93a0 {
    virtual ~cTradeRouteData_s0103_93a0() {}
    virtual bool Write(void* stream);  // 0x01037ae0 (cTradeRouteData::Write)
    virtual bool Read(void* stream);  // 0x01037b50 (cTradeRouteData::Read)

    uint32_t mPoliticalID1;                                                  // +0x04
    uint32_t mPoliticalID2;                                                  // +0x08
    uint32_t mStarID1;                                                       // +0x0c
    uint32_t mStarID2;                                                       // +0x10
    float mTradeRouteProgress;                                               // +0x14
    bool mInDetectableRange;                                                 // +0x18
    uint32_t mTimeSinceLastUFOMS;                                            // +0x1c
    uint32_t mTimeSinceLastSimMS;                                            // +0x20
    float mRouteLength;                                                      // +0x24
    int mLastMerchantVoyage;                                                 // +0x28
};
struct TradeKey { uint32_t first, second; };
namespace eastl {
struct rbtree_node_base_s0103_93a0 {
    rbtree_node_base_s0103_93a0* mpNodeRight;
    rbtree_node_base_s0103_93a0* mpNodeLeft;
    rbtree_node_base_s0103_93a0* mpNodeParent;
    char mColor;
};
}
struct TradeRouteNode : eastl::rbtree_node_base_s0103_93a0 {
    TradeKey mKey;                                                           // +0x10
    cTradeRouteData_s0103_93a0 mValue;                                                  // +0x18
};
struct TradeRouteMap {
    uint32_t mCompare;                                                       // +0x04
    eastl::rbtree_node_base_s0103_93a0 mAnchor;                                         // +0x08
    uint32_t mnSize;                                                         // +0x18
    uint32_t mAllocator;                                                     // +0x1c

    TradeRouteNode* end() { return (TradeRouteNode*)&mAnchor; }
    void Find(TradeRouteNode** pOut, const TradeKey& key);                   // 0x00d00f80
    TradeRouteNode* Insert(const TradeKey& key);                             // 0x010392f0
};
struct cSpaceTradeRouteManager_s0103_93a0 {
    virtual ~cSpaceTradeRouteManager_s0103_93a0();
    TradeRouteMap mTradeRoutes;                                              // +0x04
    uint32_t mLastStarID;                                                    // +0x20

    void UpdateRouteLength(cTradeRouteData_s0103_93a0* route, Vector3 pos);             // 0x01037c30
    void AddTradeRoute(cStarRecord_s0103_93a0* pStar1, uint32_t politicalID1,
                       cStarRecord_s0103_93a0* pStar2, uint32_t politicalID2);
};
// ---- items of slice s010393a0 end

// ---- items of slice s013a55c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AttrRec {
    const char* mpName;              // +0x00
    uint32_t    mHash;               // +0x04
    int32_t     mFieldOfs;           // +0x08
    int32_t     mUnk0c;              // +0x0c  (left indeterminate, as in the original)
    int32_t     mUnk10;              // +0x10
    int32_t     mUnk14;              // +0x14
    int32_t     mZero18;             // +0x18
    int32_t     mZero1c;             // +0x1c
    void*       mpFn20;              // +0x20
    void*       mpFn24;              // +0x24
    void*       mpFn28;              // +0x28
    void*       mpFn2c;              // +0x2c
    void*       mpFn30;              // +0x30
    void*       mpFn34;              // +0x34
    void*       mpFn38;              // +0x38
};
AttrRec g_t15b7dc0[8];
// ---- items of slice s013a55c0 end

// @ 0x01037a60
cTradeRoutePair::cTradeRoutePair(const cTradeRoutePair& src)
{
    mnKeyA = src.mnKeyA;
    mnKeyB = src.mnKeyB;
    mData.mpVtable = (void*)g_1499a30;
    mData.mnEmpireA = src.mData.mnEmpireA;
    mData.mnEmpireB = src.mData.mnEmpireB;
    mData.mnSystemA = src.mData.mnSystemA;
    mData.mnSystemB = src.mData.mnSystemB;
    mData.mfProgress = src.mData.mfProgress;
    mData.mbReachable = src.mData.mbReachable;
    mData.mnFlags1c = src.mData.mnFlags1c;
    mData.mnFlags20 = src.mData.mnFlags20;
    mData.mfTiming24 = src.mData.mfTiming24;
    mData.mnUnk28 = src.mData.mnUnk28;
}

// @ 0x01037ae0
bool cTradeRouteData::Write(cStreamHandle* pStream)
{
    cStreamInterface* __restrict pInterface = pStream->GetStreamInterface();
    uint32_t nVersion = 0x5527100;
    void* pRaw = pInterface->GetRawStream();
    EA_IO_WriteUint32(pRaw, &nVersion, 1, 0);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gTradeRouteSerializerList),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(pStream)) ? true : false;
    return result;
}

// @ 0x01037b50
bool cTradeRouteData::Read(cStreamHandle* pStream)
{
    void* pRaw = ((cStreamInterface*)pStream->GetStreamInterface())->GetRawStream();
    uint32_t nVersion;
    EA::IO::ReadInt32((EA::IO::IStream*)pRaw, (int*)&nVersion, 1, 0);
    cVarListSerializer serializer(this, &gTradeRouteSerializerList, 0x1a80d26);
    bool ok = serializer.SerializeIn(pStream) != 0;
    return ok;
}

// @ 0x01037bc0
bool cSpaceTradeRouteManager::Write(cStreamHandle* pStream)
{
    cStreamInterface* __restrict pInterface = pStream->GetStreamInterface();
    uint32_t nVersion = 0x5526a59;
    void* pRaw = pInterface->GetRawStream();
    EA_IO_WriteUint32(pRaw, &nVersion, 1, 0);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gRouteManagerSerializerList),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(pStream)) ? true : false;
    return result;
}

// @ 0x01037c30
#pragma float_control(precise, off, push)
bool __stdcall TradeRoute_UpdateProximity(cTradeRouteData* pRoute, float fX, float fY, float fZ)
{
    cCivData* pCiv = ((cStarManager*)SP::StarManager())->GetCivData(pRoute->mnSystemA);
    if (pCiv != 0) {
        const Vec3* pCity = pCiv->GetCities();
        float fDX = pCity->mX - fX;
        float fDY = pCity->mY - fY;
        float fDZ = pCity->mZ - fZ;
        float fDistance = (float)sqrt((double)(fDX * fDX + fDY * fDY + fDZ * fDZ));
        if (fDistance <= gCityRadius) {
            pRoute->mbReachable = 1;
            return true;
        }
    }

    pCiv = ((cStarManager*)SP::StarManager())->GetCivData(pRoute->mnSystemB);
    if (pCiv != 0) {
        const Vec3* pCity = pCiv->GetCities();
        float fDX = pCity->mX - fX;
        float fDY = pCity->mY - fY;
        float fDZ = pCity->mZ - fZ;
        float fDistance = (float)sqrt((double)(fDX * fDX + fDY * fDY + fDZ * fDZ));
        if (fDistance <= gCityRadius) {
            pRoute->mbReachable = 1;
            return true;
        }
    }

    pRoute->mbReachable = 0;
    return false;
}
#pragma float_control(pop)

// @ 0x01037ce0
bool SP_SerializeTradeRouteList(void* pSerializer, cTradeRouteTree* pRoutes)
{
    cRBNodeBase* pNode = pRoutes->mAnchor.mpNodeLeft;
    cRBNodeBase* pEnd = &pRoutes->mAnchor;
    while (pNode != pEnd) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if (&pRoute->mData != 0)
            ((::ProfileParent*)pSerializer)->AddChild((unsigned int)(&pRoute->mData),
                                                           (void const*)(&gTradeRouteSerializerList),
                                                           L"cTradeRouteData");
        pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
    }
    return 1;
}

// @ 0x01037d30
bool cSpaceTradeRouteManager::IsTradeRouteBetween(uint32_t nSystem, uint32_t nEmpire)
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    cRBNodeBase* pEnd = &mRoutes.mAnchor;
    for (cRBNodeBase* pNode = mRoutes.mAnchor.mpNodeLeft; pNode != pEnd;
         pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode)) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if ((pRoute->mData.mnSystemA == nSystem || pRoute->mData.mnSystemB == nSystem)
            && ((pRoute->mData.mnEmpireA == nEmpire && pRoute->mData.mnEmpireB == nPlayer)
                || (pRoute->mData.mnEmpireB == nEmpire && pRoute->mData.mnEmpireA == nPlayer)))
            return true;
    }
    return false;
}

// @ 0x01037d90
bool cSpaceTradeRouteManager::HasTradeRouteWithPlayer(uint32_t nSystem)
{
    cRBNodeBase* pNode = mRoutes.mAnchor.mpNodeLeft;
    cRBNodeBase* pEnd = &mRoutes.mAnchor;
    while (pNode != pEnd) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if (pRoute->mData.mnSystemA == nSystem || pRoute->mData.mnSystemB == nSystem)
            return true;
        pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
    }
    return false;
}

// @ 0x01037dd0
float cSpaceTradeRouteManager::SystemHasTradeRouteWithPlayer(uint32_t nSystem, uint32_t nEmpire)
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    cRBNodeBase* pEnd = &mRoutes.mAnchor;
    for (cRBNodeBase* pNode = mRoutes.mAnchor.mpNodeLeft; pNode != pEnd;
         pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode)) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if ((pRoute->mData.mnSystemA == nSystem || pRoute->mData.mnSystemB == nSystem)
            && ((pRoute->mData.mnEmpireA == nEmpire && pRoute->mData.mnEmpireB == nPlayer)
                || (pRoute->mData.mnEmpireB == nEmpire && pRoute->mData.mnEmpireA == nPlayer)))
            return pRoute->mData.mfProgress;
    }
    return gMinusOne;
}

// @ 0x01037e40
void cSpaceTradeRouteManager::GetPlayerProgressOnTradeRoute(uint32_t nSystem, uint32_t nEmpire)
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    cRBNodeBase* pNode = mRoutes.mAnchor.mpNodeLeft;
    cRBNodeBase* pEnd = &mRoutes.mAnchor;
    if (pNode == pEnd)
        return;
    do {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if ((pRoute->mData.mnSystemA == nSystem || pRoute->mData.mnSystemB == nSystem)
            && ((pRoute->mData.mnEmpireA == nEmpire && pRoute->mData.mnEmpireB == nPlayer)
                || (pRoute->mData.mnEmpireB == nEmpire && pRoute->mData.mnEmpireA == nPlayer))) {
            pRoute->mData.mfProgress = 0.0f;
            return;
        }
        pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
    } while (pNode != pEnd);
}

// @ 0x01037eb0
void cSpaceTradeRouteManager::ResetPlayerProgressOnTradeRoute(uint32_t nSystem, uint32_t nEmpire, float fProgress)
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    cRBNodeBase* pNode = mRoutes.mAnchor.mpNodeLeft;
    cRBNodeBase* pEnd = &mRoutes.mAnchor;
    if (pNode == pEnd)
        return;
    do {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if ((pRoute->mData.mnSystemA == nSystem || pRoute->mData.mnSystemB == nSystem)
            && ((pRoute->mData.mnEmpireA == nEmpire && pRoute->mData.mnEmpireB == nPlayer)
                || (pRoute->mData.mnEmpireB == nEmpire && pRoute->mData.mnEmpireA == nPlayer))) {
            pRoute->mData.mfProgress = fProgress;
            return;
        }
        pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
    } while (pNode != pEnd);
}

// @ 0x01037f20
int cSpaceTradeRouteManager::GetNumberOfPlayerTradeRoutes()
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    cRBNodeBase* pNode = mRoutes.mAnchor.mpNodeLeft;
    cRBNodeBase* pEnd = &mRoutes.mAnchor;
    int nCount = 0;
    while (pNode != pEnd) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if (pRoute->mData.mnEmpireA == nPlayer || pRoute->mData.mnEmpireB == nPlayer)
            ++nCount;
        pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
    }
    return nCount;
}

struct cStarManager_01037f60 {
    cCivData* GetCivData(uint32_t nSystem);                     // 0x00ba6d80
};

// @ 0x01037f60
cCivData* cSpaceTradeRouteManager::GetPlayerTradeRouteTarget()
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    cRBNodeBase* pNode = mRoutes.mAnchor.mpNodeLeft;
    cRBNodeBase* pEnd = &mRoutes.mAnchor;
    while (pNode != pEnd) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if (pRoute->mData.mfProgress >= gFullProgress) {
            if (pRoute->mData.mnEmpireA == nPlayer)
                return ((cStarManager_01037f60*)SP::StarManager())->GetCivData(pRoute->mData.mnSystemB);
            if (pRoute->mData.mnEmpireB == nPlayer)
                return ((cStarManager_01037f60*)SP::StarManager())->GetCivData(pRoute->mData.mnSystemA);
        }
        pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
    }
    return 0;
}

// @ 0x010380b0
void cTradeRouteTree::erase(cRBNodeBase* pNode)
{
    while (pNode != 0) {
        erase(pNode->mpNodeRight);
        cRBNodeBase* pNext = pNode->mpNodeLeft;
        ((cRouteNode*)pNode)->mData.mpVtable = (void*)g_1499a30;
        operator delete[](pNode);
        pNode = pNext;
    }
}

// @ 0x010380f0
void cTradeRouteTree::InsertNode(cRouteNode** ppOut, cRBNodeBase* pParent, const cTradeRoutePair* pValue, uint8_t bSide)
{
    uint8_t bLeft = 0;
    if (bSide == 0 && pParent != &mAnchor) {
        if (((cRouteNode*)pParent)->mnKeyA <= pValue->mnKeyA) {
            if (((cRouteNode*)pParent)->mnKeyA < pValue->mnKeyA
                || ((cRouteNode*)pParent)->mnKeyB <= pValue->mnKeyB)
                bLeft = 1;
        }
    }

    cRouteNode* pNode = (cRouteNode*)cRouteNode_Alloc(sizeof(cRouteNode), "Simulator", 0, 0,
                                                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                                      0xd1);
    cTradeRoutePair* pPair = pNode != 0 ? static_cast<cTradeRoutePair*>(pNode) : 0;
    if (pPair != 0)
        new (pPair) cTradeRoutePair(*pValue);

    RBTreeInsertNode(pNode, pParent, &mAnchor, bLeft);
    ++mnSize;
    *ppOut = pNode;
}

// @ 0x01038180
cRouteNode** cTradeRouteTree::DoInsertValue(cRouteNode** ppOut, const cTradeRoutePair* pValue, int nUnused)
{
    uint8_t bLeft = 1;
    cRBNodeBase* pParent = &mAnchor;
    cRBNodeBase* pNode = mAnchor.mpNodeParent;
    if (pNode != 0) {
        do {
            pParent = pNode;
            if (pValue->mnKeyA < ((cRouteNode*)pNode)->mnKeyA
                || (pValue->mnKeyA <= ((cRouteNode*)pNode)->mnKeyA
                    && pValue->mnKeyB < ((cRouteNode*)pNode)->mnKeyB))
                bLeft = 1;
            else
                bLeft = 0;
            if (bLeft)
                pNode = pNode->mpNodeRight;
            else
                pNode = pNode->mpNodeLeft;
        } while (pNode != 0);
    }

    cRBNodeBase* pInsert = pParent;
    if (bLeft) {
        if (pParent == mAnchor.mpNodeLeft) {
            InsertNode(ppOut, pParent, pValue, 0);
            return ppOut;
        }
        pInsert = (cRBNodeBase*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pParent);
    }

    if (((cRouteNode*)pInsert)->mnKeyA <= pValue->mnKeyA
        && (((cRouteNode*)pInsert)->mnKeyA < pValue->mnKeyA
            || ((cRouteNode*)pInsert)->mnKeyB <= pValue->mnKeyB)) {
        *ppOut = (cRouteNode*)pInsert;
        return ppOut;
    }

    InsertNode(ppOut, pParent, pValue, 0);
    return ppOut;
}

// @ 0x01038250
void cSpaceTradeRouteManager::Destroy()
{
    mpVtable = (void*)0x1499a3c;
    cRBNodeBase* pRoot = mRoutes.mAnchor.mpNodeParent;
    mRoutes.erase(pRoot);
}

// @ 0x01038270
bool cSpaceTradeRouteManager::Read(cStreamHandle* pStream)
{
    mnLastStarID = 0;
    mRoutes.clear();

    cStreamInterface* __restrict pInterface = pStream->GetStreamInterface();
    uint32_t nVersion;
    void* pRaw = pInterface->GetRawStream();
    EA::IO::ReadInt32((EA::IO::IStream*)pRaw, (int*)&nVersion, 1, 0);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gRouteManagerSerializerList),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseIStream*>(pStream)) ? true : false;
    return result;
}

// @ 0x01038300
int cSpaceTradeRouteManager::RemoveTradeRoute(void* pSystem)
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    uint32_t nSystem = *(uint32_t*)((char*)pSystem + 0x70);
    int nRemoved = 0;
    for (cRBNodeBase* pNode = mRoutes.begin(); pNode != mRoutes.end(); ) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if ((pRoute->mData.mnSystemA == nSystem && pRoute->mData.mnEmpireB == nPlayer)
            || (pRoute->mData.mnSystemB == nSystem && pRoute->mData.mnEmpireA == nPlayer)) {
            pNode = mRoutes.erase_node(pNode);
            ++nRemoved;
        } else {
            pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
        }
    }
    return nRemoved;
}

// @ 0x010383a0
bool cSpaceTradeRouteManager::RemoveAllTradeRoutesFromSystem(void* pSystem)
{
    uint32_t nSystem = *(uint32_t*)((char*)pSystem + 0x70);
    bool bRemoved = false;
    for (cRBNodeBase* pNode = mRoutes.begin(); pNode != mRoutes.end(); ) {
        cRouteNode* pRoute = (cRouteNode*)pNode;
        if (pRoute->mData.mnSystemA == nSystem || pRoute->mData.mnSystemB == nSystem) {
            pNode = mRoutes.erase_node(pNode);
            bRemoved = true;
        } else {
            pNode = (cRBNodeBase*)RBTreeIncrement((RBNode*)pNode);
        }
    }
    return bRemoved;
}

// ---- local stand-ins for slice s01038410's GetOrInsertDefault (0x010392f0) ----
struct cTradeRouteData_s010392f0 {
    virtual ~cTradeRouteData_s010392f0() {}
    virtual bool Write(void* pStream);                          // 0x01037ae0
    virtual bool Read(void* pStream);                           // 0x01037b50

    struct LateFieldsTag {};
    cTradeRouteData_s010392f0(LateFieldsTag)
        : mTradeRouteProgress(0.0f), mRouteLength(0.0f), mLastMerchantVoyage(9) {}
    cTradeRouteData_s010392f0()
        : mPoliticalID1(0xffffffffu), mPoliticalID2(0xffffffffu),
          mStarID1(0xffffffffu), mStarID2(0xffffffffu),
          mTradeRouteProgress(0.0f), mInDetectableRange(false),
          mTimeSinceLastUFOMS(0), mTimeSinceLastSimMS(0),
          mRouteLength(0.0f), mLastMerchantVoyage(9) {}

    uint32_t mPoliticalID1;          // +0x04
    uint32_t mPoliticalID2;          // +0x08
    uint32_t mStarID1;               // +0x0c
    uint32_t mStarID2;               // +0x10
    float mTradeRouteProgress;       // +0x14
    bool mInDetectableRange;         // +0x18
    uint32_t mTimeSinceLastUFOMS;    // +0x1c
    uint32_t mTimeSinceLastSimMS;    // +0x20
    float mRouteLength;              // +0x24
    int mLastMerchantVoyage;         // +0x28
};
struct TradeRoutePairStage_s010392f0 {
    TradeKey mKey;                            // +0x00
    void* mVtbl;                              // +0x08
    uint32_t mPoliticalID1;                   // +0x0c
    uint32_t mPoliticalID2;                   // +0x10
    uint32_t mStarID1;                        // +0x14
    uint32_t mStarID2;                        // +0x18
    float mTradeRouteProgress;                // +0x1c
    bool mInDetectableRange;                  // +0x20
    uint32_t mTimeSinceLastUFOMS;             // +0x24
    uint32_t mTimeSinceLastSimMS;             // +0x28
    float mRouteLength;                       // +0x2c
    int mLastMerchantVoyage;                  // +0x30
};
struct TradeRoutePair_s010392f0 {
    TradeKey mKey;                            // +0x00
    cTradeRouteData_s010392f0 mValue;         // +0x08
    TradeRoutePair_s010392f0() {}
    explicit TradeRoutePair_s010392f0(const TradeKey& k) : mKey(k) {}
    TradeRoutePair_s010392f0(const TradeKey& k, const cTradeRouteData_s010392f0& v) : mKey(k), mValue(v) {}
};
struct TradeRouteNode_s010392f0 : cRBNodeBase {
    TradeKey mKey;                            // +0x10
    cTradeRouteData_s010392f0 mValue;         // +0x18
};
struct TrueType_s010392f0 {
    bool v;
    TrueType_s010392f0(bool b = false) : v(b) {}
};
struct TradeRouteIter_s010392f0 {
    TradeRouteNode_s010392f0* mpNode;
    TradeRouteIter_s010392f0() {}
    TradeRouteIter_s010392f0(TradeRouteNode_s010392f0* p) : mpNode(p) {}
    TradeRouteIter_s010392f0(const TradeRouteIter_s010392f0& x) : mpNode(x.mpNode) {}
    TradeRouteIter_s010392f0(TradeRouteNode_s010392f0* p, TradeRoutePairStage_s010392f0& st) : mpNode(p)
    {
        new (&st.mVtbl) cTradeRouteData_s010392f0(cTradeRouteData_s010392f0::LateFieldsTag());
    }
};
struct TradeRouteMap_s010392f0 {
    uint32_t mCompare;                        // +0x00
    cRBNodeBase mAnchor;                      // +0x04
    uint32_t mnSize;                          // +0x14
    uint32_t mAllocator;                      // +0x18

    TradeRouteNode_s010392f0* end() { return (TradeRouteNode_s010392f0*)&mAnchor; }
    TradeRouteIter_s010392f0 Find(const TradeKey& key);                 // 0x009a3760
    TradeRouteIter_s010392f0 ReadSTLMapT(TradeRouteIter_s010392f0,
        const TradeRoutePair_s010392f0&, TrueType_s010392f0);          // 0x01038f50
    cTradeRouteData_s010392f0* GetOrInsertDefault(const TradeKey& key); // 0x010392f0
};
static __forceinline bool RouteKeyLess_s010392f0(const TradeKey& a, const TradeKey& b)
{
    return (a.first < b.first) || (!(b.first < a.first) && (a.second < b.second));
}

// @ 0x010392f0
cTradeRouteData_s010392f0* TradeRouteMap_s010392f0::GetOrInsertDefault(const TradeKey& key)
{
    TradeRouteNode_s010392f0* p;
    {
        TradeRouteIter_s010392f0 found(Find(key));
        p = found.mpNode;
    }
    if (p == (TradeRouteNode_s010392f0*)&mAnchor || RouteKeyLess_s010392f0(key, p->mKey)) {
        TradeRoutePairStage_s010392f0 st;
        st.mKey.second = key.second;
        st.mKey.first = key.first;
        st.mPoliticalID1 = 0xffffffffu;
        st.mPoliticalID2 = 0xffffffffu;
        st.mStarID1 = 0xffffffffu;
        st.mStarID2 = 0xffffffffu;
        st.mInDetectableRange = false;
        st.mTimeSinceLastUFOMS = 0;
        st.mTimeSinceLastSimMS = 0;
        TradeRouteIter_s010392f0 inserted(ReadSTLMapT(
            TradeRouteIter_s010392f0(p, st),
            *reinterpret_cast<const TradeRoutePair_s010392f0*>(&st),
            TrueType_s010392f0(false)));
        p = inserted.mpNode;
    }
    return &p->mValue;
}

// @ 0x010393a0
void cSpaceTradeRouteManager_s0103_93a0::AddTradeRoute(cStarRecord_s0103_93a0* pStar1, uint32_t politicalID1, cStarRecord_s0103_93a0* pStar2, uint32_t politicalID2)
{
    uint32_t star1 = pStar1->mKey;
    uint32_t star2 = pStar2->mKey;
    uint32_t keyStar1 = star1;
    uint32_t keyStar2 = star2;
    if (keyStar1 > keyStar2) {
        uint32_t swap = keyStar1;
        keyStar1 = keyStar2;
        keyStar2 = swap;
    }
    TradeKey key;
    key.first = keyStar1;
    key.second = keyStar2;
    TradeRouteNode* pFound;
    mTradeRoutes.Find(&pFound, key);
    if (pFound != mTradeRoutes.end())
        return;
    if (star1 > star2) {
        uint32_t swap = star1;
        star1 = star2;
        star2 = swap;
        swap = politicalID1;
        politicalID1 = politicalID2;
        politicalID2 = swap;
    }
    TradeRouteNode* pNode = mTradeRoutes.Insert(key);
    cTradeRouteData_s0103_93a0* pRoute = &pNode->mValue;
    pRoute->mPoliticalID1 = politicalID1;
    pRoute->mStarID1 = star1;
    pRoute->mStarID2 = star2;
    pRoute->mPoliticalID2 = politicalID2;
    pRoute->mTradeRouteProgress = 0.0f;
    pRoute->mTimeSinceLastUFOMS = 0;
    pRoute->mTimeSinceLastSimMS = 0;

    const Vector3& pos2 = pStar2->GetPosition();
    const Vector3& pos1 = pStar1->GetPosition();
    float dx = pos1.x - pos2.x;
    float dy = pos1.y - pos2.y;
    float dz = pos1.z - pos2.z;
    pRoute->mRouteLength = sqrtf(dx * dx + (dy * dy + dz * dz));

    Vector3 activePos = SP::GetActivePlanet()->GetPosition();
    UpdateRouteLength(pRoute, activePos);

    TradeMessage msg(0xf46092d1);
    msg.SetValue(0, star1);
    msg.SetValue(1, star2);
    msg.SetValue(2, politicalID1);
    msg.SetValue(3, politicalID2);
    MessageServer()->SendMSG(msg.mMessageID, &msg, 0);
}

void FUN_00572810();
void FUN_00572840();
void FUN_00675ca0();
void FUN_00692ca0();
void FUN_00693090();
void FUN_006930b0();
void FUN_00694f00();
void FUN_00694fc0();
void FUN_00ac88f0();
void FUN_00acbb80();
void FUN_00b1fbf0();
// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Shared0_00675ca0();
void Shared1_00b1fbf0();
void Row0_00694f00();
void Row0_00693090();
void Row0_00572840();
void Row0_00572810();
void Row1_00694f00();
void Row1_00693090();
void Row1_00572840();
void Row1_00572810();
void Row2_00694f00();
void Row2_00693090();
void Row2_00572840();
void Row2_00572810();
void Row3_00694f00();
void Row3_00693090();
void Row3_00572840();
void Row3_00572810();
void Row4_00694f00();
void Row4_00693090();
void Row4_00572840();
void Row4_00572810();
void Row5_00694f00();
void Row5_00693090();
void Row5_00572840();
void Row5_00572810();
void Shared2_00acbb80();
void Shared3_00b1fbf0();
void Row6_00694fc0();
void Row6_006930b0();
void Row6_00ac88f0();
void Row6_00572810();
void Row7_00694fc0();
void Row7_006930b0();
void Row7_00ac88f0();
void Row7_00572810();

// @ 0x013a5c20
void FUN_013a5c20(void)
{
    AttrRec rec;

    rec.mpName     = "mPoliticalID1";
    rec.mHash      = 0x55271b4;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row0_00572810;
    rec.mpFn28     = (void*)&Row0_00572840;
    rec.mpFn2c     = (void*)&Row0_00693090;
    rec.mpFn30     = (void*)&Row0_00694f00;
    rec.mpFn34     = (void*)&Shared1_00b1fbf0;
    rec.mpFn38     = (void*)&Shared0_00675ca0;
    rec.mFieldOfs  = 4;
    g_t15b7dc0[0] = rec;

    rec.mpName     = "mPoliticalID2";
    rec.mHash      = 0x55271ba;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row1_00572810;
    rec.mpFn28     = (void*)&Row1_00572840;
    rec.mpFn2c     = (void*)&Row1_00693090;
    rec.mpFn30     = (void*)&Row1_00694f00;
    rec.mpFn34     = (void*)&Shared1_00b1fbf0;
    rec.mpFn38     = (void*)&Shared0_00675ca0;
    rec.mFieldOfs  = 8;
    g_t15b7dc0[1] = rec;

    rec.mpName     = "mStarID1";
    rec.mHash      = 0x55271c0;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row2_00572810;
    rec.mpFn28     = (void*)&Row2_00572840;
    rec.mpFn2c     = (void*)&Row2_00693090;
    rec.mpFn30     = (void*)&Row2_00694f00;
    rec.mpFn34     = (void*)&Shared1_00b1fbf0;
    rec.mpFn38     = (void*)&Shared0_00675ca0;
    rec.mFieldOfs  = 0xc;
    g_t15b7dc0[2] = rec;

    rec.mpName     = "mStarID2";
    rec.mHash      = 0x55271c4;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row3_00572810;
    rec.mpFn28     = (void*)&Row3_00572840;
    rec.mpFn2c     = (void*)&Row3_00693090;
    rec.mpFn30     = (void*)&Row3_00694f00;
    rec.mpFn34     = (void*)&Shared1_00b1fbf0;
    rec.mpFn38     = (void*)&Shared0_00675ca0;
    rec.mFieldOfs  = 0x10;
    g_t15b7dc0[3] = rec;

    rec.mpName     = "mTimeSinceLastUFOMS";
    rec.mHash      = 0x5540e28;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row4_00572810;
    rec.mpFn28     = (void*)&Row4_00572840;
    rec.mpFn2c     = (void*)&Row4_00693090;
    rec.mpFn30     = (void*)&Row4_00694f00;
    rec.mpFn34     = (void*)&Shared1_00b1fbf0;
    rec.mpFn38     = (void*)&Shared0_00675ca0;
    rec.mFieldOfs  = 0x1c;
    g_t15b7dc0[4] = rec;

    rec.mpName     = "mTimeSinceLastSimMS";
    rec.mHash      = 0x5540e44;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row5_00572810;
    rec.mpFn28     = (void*)&Row5_00572840;
    rec.mpFn2c     = (void*)&Row5_00693090;
    rec.mpFn30     = (void*)&Row5_00694f00;
    rec.mpFn34     = (void*)&Shared1_00b1fbf0;
    rec.mpFn38     = (void*)&Shared0_00675ca0;
    rec.mFieldOfs  = 0x20;
    g_t15b7dc0[5] = rec;

    rec.mpName     = "mTradeRouteProgress";
    rec.mHash      = 0x55271c7;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row6_00572810;
    rec.mpFn28     = (void*)&Row6_00ac88f0;
    rec.mpFn2c     = (void*)&Row6_006930b0;
    rec.mpFn30     = (void*)&Row6_00694fc0;
    rec.mpFn34     = (void*)&Shared3_00b1fbf0;
    rec.mpFn38     = (void*)&Shared2_00acbb80;
    rec.mFieldOfs  = 0x14;
    g_t15b7dc0[6] = rec;

    rec.mpName     = "mRouteLength";
    rec.mHash      = 0x55555c7;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&FUN_00692ca0;
    rec.mpFn24     = (void*)&Row7_00572810;
    rec.mpFn28     = (void*)&Row7_00ac88f0;
    rec.mpFn2c     = (void*)&Row7_006930b0;
    rec.mpFn30     = (void*)&Row7_00694fc0;
    rec.mpFn34     = (void*)&Shared3_00b1fbf0;
    rec.mpFn38     = (void*)&Shared2_00acbb80;
    rec.mFieldOfs  = 0x24;
    g_t15b7dc0[7] = rec;
}

// globals this file uses, with the values the game starts with
float gCityRadius = 30.0f;  // 0x015b7d08
cSerializerList gTradeRouteSerializerList;  // 0x015b7dc0
