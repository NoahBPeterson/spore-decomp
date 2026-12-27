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
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "SP/GameNounManagerHelpers.h"
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cEditorModelParser.h"
#include "SP/cSPUIEventLog.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cRelationshipManager.h"
namespace SP { class cStarRecord; cStarRecord* GetActiveStarRecord(); }
namespace SP { namespace cStarMap { void* Instance(); } }
namespace SP { cRelationshipManager* RelationshipManager(); }
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
int GetUniverseContext();  // 0x01021080
namespace SP { extern "C" void* GetSpaceRelationshipTuning(); }  // 0x010407c0
namespace SP { extern "C" cSPSimulatorSpaceGame* SpaceGameGet(); }  // 0x01002bd0
extern "C" void* GetSpaceEconomyTuning();  // 0x0102f810
extern "C" void* SP_CreateUFOForSolarOrGalaxy(int type, void* pEmpire);  // 0x0102ac50
struct RwVector3;
struct RwQuaternion;
extern "C" RwQuaternion* QuaternionFromFacingAndUp_0069b600(RwQuaternion* out, const RwVector3& facing, const RwVector3& up) throw(...);  // 0x0069b600
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v);  // 0x00436ce0
extern "C" void FUN_00ac88f0();  // 0x00ac88f0
extern "C" int __fastcall FUN_00ba6d80(char* self, int edx_unused, int a4);  // 0x00ba6d80
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);  // 0x00bba790
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int id); };  // 0x00ba9370
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };  // 0x00ce6950
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* record, cPlanet** dst); };  // 0x00bb59b0
}
namespace SP { struct cStarMap_s0104_8c10 { void FilterHelperRebuild(int flags); }; }  // 0x01048c10
struct TokenTranslator;
extern TokenTranslator* g_pTokenTranslator;  // 0x016e0d08
namespace eastl { void RBTreeErase(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pAnchor); }  // 0x00921880
enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pParent,
                                      eastl::rbtree_node_base* pAnchor, RBTreeSide side) throw(...);  // 0x009216a0
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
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
    virtual bool EndEntry();                                    // slot 7, +0x1c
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
struct cSerializerList {
    uint32_t mnVersion;                                         // 0x00
};
static __forceinline void RBTreeEraseNode(void* pNode, void* pAnchor)
{
    eastl::RBTreeErase((eastl::rbtree_node_base*)pNode, (eastl::rbtree_node_base*)pAnchor);
}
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
    cRouteNode** InsertNode(cRouteNode** ppOut, cRBNodeBase* pParent,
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
struct cSpatialEntity {
    const Vector3& GetPosition();                                            // 0x005c65e0
};
struct cStarRecord_s0103_93a0 : cSpatialEntity {
    uint32_t pad00[0x70 / 4];
    uint32_t mKey;                                                           // +0x70
};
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
    EA::IO::WriteUint32((EA::IO::IStream*)pRaw, &nVersion, 1, 0);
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
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gTradeRouteSerializerList),
        SP::cVarListSerializer::kSignature);
    bool ok = serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseIStream*>(pStream)) ? true : false;
    return ok;
}

// @ 0x01037bc0
bool cSpaceTradeRouteManager::Write(cStreamHandle* pStream)
{
    cStreamInterface* __restrict pInterface = pStream->GetStreamInterface();
    uint32_t nVersion = 0x5526a59;
    void* pRaw = pInterface->GetRawStream();
    EA::IO::WriteUint32((EA::IO::IStream*)pRaw, &nVersion, 1, 0);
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

// Writes a map from a pair of ids to an object that writes itself (an eastl::map) to an object
// database stream. Names are inferred.
namespace PairMapWriter {

struct Stream;
struct Record {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream* GetStream();  // +0x18
};
struct DatabaseStream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void EndRecord();     // +0x1c
    virtual Record* GetRecord();  // +0x20
};
struct NodeBase {
    NodeBase* mpNodeRight;   // +0x00
    NodeBase* mpNodeLeft;    // +0x04
    NodeBase* mpNodeParent;  // +0x08
    char mColor;             // +0x0c
};
struct Serializable {
    virtual void Read(DatabaseStream* stream);   // +0x00
    virtual void Write(DatabaseStream* stream);  // +0x04
};
struct Node : NodeBase {
    unsigned mFirstId;    // +0x10
    unsigned mSecondId;   // +0x14
    Serializable mValue;  // +0x18
};
struct PairMap {
    char mCompare;     // +0x00
    NodeBase mAnchor;  // +0x04
    unsigned mnSize;   // +0x14
};

// @ 0x01037fd0
void WritePairMap(DatabaseStream* stream, PairMap* map)
{
    const unsigned count = map->mnSize;
    Record* __restrict countRecord = stream->GetRecord();
    unsigned value = count;
    Stream* const countStream = countRecord->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)countStream, &value, 1, 0);

    for (NodeBase* i = map->mAnchor.mpNodeLeft; i != &map->mAnchor; i = (NodeBase*)::RBTreeIncrement((::RBNode*)i)) {
        Node* const node = static_cast<Node*>(i);
        Record* __restrict firstRecord = stream->GetRecord();
        value = node->mFirstId;
        Stream* const firstStream = firstRecord->GetStream();
        EA::IO::WriteUint32((EA::IO::IStream*)firstStream, &value, 1, 0);
        Record* __restrict secondRecord = stream->GetRecord();
        value = node->mSecondId;
        Stream* const secondStream = secondRecord->GetStream();
        EA::IO::WriteUint32((EA::IO::IStream*)secondStream, &value, 1, 0);
        stream->EndRecord();
        node->mValue.Write(stream);
        stream->EndRecord();
    }
    stream->EndRecord();
}

}  // namespace PairMapWriter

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
__declspec(noinline) cRouteNode** cTradeRouteTree::InsertNode(cRouteNode** ppOut, cRBNodeBase* pParent, const cTradeRoutePair* pValue, uint8_t bSide)
{
    int bLeft;
    do {
        if (bSide == 0 && pParent != &mAnchor) {
            uint32_t valueKey = pValue->mnKeyA;
            uint32_t parentKey = ((cRouteNode*)pParent)->mnKeyA;
            if (parentKey <= valueKey) {
                if (parentKey < valueKey
                    || pValue->mnKeyB >= ((cRouteNode*)pParent)->mnKeyB) {
                    bLeft = 1;
                    break;
                }
            }
        }
        bLeft = 0;
    } while (0);

    cRouteNode* pNode = (cRouteNode*)operator new[](sizeof(cRouteNode), "Simulator", 0, 0,
                                                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                                      0xd1);
    cTradeRoutePair* pPair = (cTradeRoutePair*)((char*)pNode + sizeof(cRBNodeBase));
    if (pPair != 0)
        new (pPair) cTradeRoutePair(*pValue);

    RBTreeInsert_009216a0((eastl::rbtree_node_base*)pNode, (eastl::rbtree_node_base*)pParent,
                          (eastl::rbtree_node_base*)&mAnchor, (RBTreeSide)bLeft);
    ++mnSize;
    *ppOut = pNode;
    return ppOut;
}

// @ 0x01038180
__declspec(noinline) cRouteNode** cTradeRouteTree::DoInsertValue(cRouteNode** ppOut, const cTradeRoutePair* pValue, int nUnused)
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

extern "C" unsigned char g_01499a3c[];
// @ 0x01038250
void cSpaceTradeRouteManager::Destroy()
{
    *(int*)&mpVtable = (int)g_01499a3c;
    int t1002 = (int)this + 4;
    ((cTradeRouteTree*)t1002)->erase((cRBNodeBase *)((unsigned int)*(int*)((char*)t1002 + 12)));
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
    cTradeRouteData_s010392f0* GetOrInsertDefault(const TradeKey& key); // 0x010392f0
};
static __forceinline bool RouteKeyLess_s010392f0(const TradeKey& a, const TradeKey& b)
{
    return (a.first < b.first) || (!(b.first < a.first) && (a.second < b.second));
}

// ---- items of slice s01038410 begin (local stand-ins where the canonical header lacks the member) ----
struct Vector3_s01038410 {
    float x, y, z;
    Vector3_s01038410() {}
    Vector3_s01038410(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s01038410(const Vector3_s01038410& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s01038410 operator-(const Vector3_s01038410& v) const { return Vector3_s01038410(x - v.x, y - v.y, z - v.z); }
    Vector3_s01038410 operator*(float s) const { return Vector3_s01038410(x * s, y * s, z * s); }
    Vector3_s01038410 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z);
        return Vector3_s01038410(inv * x, y * inv, z * inv);
    }
};
struct Quaternion_s01038410 { float x, y, z, w; };

extern const Vector3_s01038410 kZAxis;                                                  // 0x15b7d0c
static __forceinline Quaternion_s01038410 QuaternionFromFacingAndUp(const Vector3_s01038410& facing, const Vector3_s01038410& up)
{
    Quaternion_s01038410 result;
    QuaternionFromFacingAndUp_0069b600((RwQuaternion*)&result, (const RwVector3&)facing, (const RwVector3&)up);
    return result;
}
static __forceinline Vector3_s01038410 Vector3_Normalize(const Vector3_s01038410& v)
{
    Vector3_s01038410 result;
    return *(Vector3_s01038410*)Vector3_Normalize((cSPVector3*)&result, (const cSPVector3*)&v);
}

struct cStarRecord_s01038410 {
    uint32_t pad00[0x70 / 4];
    uint32_t mKey;                                    // +0x70
    uint32_t GetPoliticalID();                        // 0xb1fdb0
    const Vector3_s01038410& GetPosition();            // 0x5c65e0
    struct CommEntry {
        int GetType();                                // 0xb8dab0
        int GetCommContext()                          // 0xce6950
        {
            return (int)((cStarRecordRef_s00ce_6950*)this)->GetCommContext();
        }
    };
    struct CommVector { CommEntry** mpBegin; CommEntry** mpEnd; };
    CommVector& GetCommEntries()                      // 0xbba790
    {
        return *((CommVector* (__thiscall*)(cStarRecord_s01038410*))&FUN_00bba790)(this);
    }
};

struct Mission {
    uint32_t pad00[0x50 / 4];
    uint32_t mFlags;                                  // +0x50
    uint32_t pad54[12];
    uint32_t mPoliticalID;                            // +0x84
    bool IsAIControlled() const { return (mFlags >> 6) & 1; }
    bool HasRelationshipWarning();                    // 0xc30890
    void SetRelationshipWarning(int b);              // 0xc30860
};
static __forceinline Mission* GetPlayerEmpireOps() { return (Mission*)::SP::GetPlayerEmpire(); }

struct cPlanetRecord_s01038410;
struct cPlanet_s01038410 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual int Release();                            // +0xc0
};
struct cPlanetPtr_s01038410 {
    cPlanet_s01038410* mpObject;
    cPlanetPtr_s01038410() : mpObject(0) {}
    ~cPlanetPtr_s01038410() { if (mpObject) mpObject->Release(); }
};
cPlanetRecord_s01038410* __cdecl GetPlanetRecordForStar(cStarRecord_s01038410* star);              // 0xc8c420

struct cStarManager_s01038410 {
    cStarRecord_s01038410* GetStarRecord(uint32_t starID)                                 // 0xba6d80
    {
        return ((cStarRecord_s01038410* (__thiscall*)(cStarManager_s01038410*, uint32_t))&FUN_00ba6d80)(this, starID);
    }
    Mission* GetEmpire(uint32_t politicalID)                                    // 0xba9370
    {
        return (Mission*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(politicalID);
    }
    void GetOrActivatePlanet(cPlanetRecord_s01038410* record, cPlanetPtr_s01038410& dst)  // 0xbb59b0
    {
        ((n00bb59b0::cStarManager*)this)->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)record,
                                                              (n00bb59b0::cPlanet**)&dst.mpObject);
    }
};

struct cLocomotion_s01038410 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetSpeedScale(float s);              // +0x40
};
struct cGameDataBase_s01038410 { uint32_t pad00[0x34 / 4]; };
struct cSPGameDataUFO_s01038410 : cGameDataBase_s01038410, cLocomotion_s01038410 {
    uint32_t pad38[(0x718 - 0x38) / 4];
    Vector3_s01038410 mPosition;                                // +0x718
    uint32_t pad724[3];
    Quaternion_s01038410 mOrientation;                          // +0x730
    uint32_t pad740[4];
    Vector3_s01038410 mDestination;                             // +0x750
    void SetDestinationStar(cStarRecord_s01038410* star);           // 0xc3c360
    void SetDestinationPlanet(cPlanet_s01038410* planet);             // 0xc3c190
    void SetDestinationPos(const Vector3_s01038410& pos);          // 0xc3bfe0
    void PopToDestination();                                  // 0xc37e60
};
static __forceinline cSPGameDataUFO_s01038410* CreateUFOForSolarOrGalaxy(int type, Mission* empire)   // 0x102ac50
{
    return (cSPGameDataUFO_s01038410*)SP_CreateUFOForSolarOrGalaxy(type, empire);
}

struct RelBook {
    float GetRel(uint32_t polA, uint32_t polB, int flags);               // 0xd00a10
};
namespace SP {  }                    // 0xb3d2c0


struct cSpaceTokenTranslator_s01038410 {
    uint32_t pad00[4];
    cStarRecord_s01038410* mpStar;                              // +0x10
    uint32_t pad14[2];
    Mission* mpEmpire;                                // +0x1c
};

struct cSPSpaceEconomyTuning_s01038410 {
    float GetTradeRouteUFOInterval();                 // 0x10302f0
    float GetTradeRouteShipInterval();                // 0x10302a0
    float GetTradeRouteBundleInterval();              // 0x1030340
    float GetTradeCaptureDistanceBase();              // 0x10301b0
    float GetTradeCaptureDistanceFactor();            // 0x1030160
    float GetTradeCapturePerMS();                     // 0x1030110
    float GetTradeCaptureMinRate();                   // 0x1030200
    float GetTradeCaptureMaxRate();                   // 0x1030250
};
static __forceinline cSPSpaceEconomyTuning_s01038410* SpaceEconomyTuning_s01038410()                 // 0x102f810
{
    return (cSPSpaceEconomyTuning_s01038410*)GetSpaceEconomyTuning();
}

struct cSpaceRelationshipTuning_s01038410 { uint32_t pad00[0x58 / 4]; float mWarnThreshold; float mBreakThreshold; };

struct TSx { void Exchange(void *a, void *b); };     // 0x103af90
struct cCommManager_s01038410 { void ShowCommEvent(uint32_t polID, cStarRecord_s01038410* star, int ctx, uint32_t id, uint32_t group, int a, int b, int c); };   // 0xaeb3e0

extern const int kMerchantSchedule_s01038410[10];                                          // 0x14999e0

// Reads one uint32 through the stream handle's interface (the per-field pattern).
static inline void ReadUint32FromStream(cStreamHandle* pStream, uint32_t* pValue)
{
    void* pRaw = pStream->GetStreamInterface()->GetRawStream();
    EA::IO::ReadInt32((EA::IO::IStream*)pRaw, (int*)pValue, 1, 0);
}

struct cTradeRouteData_s01038410 {
    virtual ~cTradeRouteData_s01038410() {}
    virtual bool Write(void* stream);
    virtual bool Read(void* stream);

    struct LateFieldsTag {};
    cTradeRouteData_s01038410(LateFieldsTag)
        : mTradeRouteProgress(0.0f), mRouteLength(0.0f), mLastMerchantVoyage(9) {}
    cTradeRouteData_s01038410()
        : mPoliticalID1(0xffffffffu), mPoliticalID2(0xffffffffu),
          mStarID1(0xffffffffu), mStarID2(0xffffffffu),
          mTradeRouteProgress(0.0f), mInDetectableRange(false),
          mTimeSinceLastUFOMS(0), mTimeSinceLastSimMS(0),
          mRouteLength(0.0f), mLastMerchantVoyage(9) {}
    cTradeRouteData_s01038410(const cTradeRouteData_s01038410& src)
        : mPoliticalID1(src.mPoliticalID1), mPoliticalID2(src.mPoliticalID2),
          mStarID1(src.mStarID1), mStarID2(src.mStarID2),
          mTradeRouteProgress(src.mTradeRouteProgress),
          mInDetectableRange(src.mInDetectableRange),
          mTimeSinceLastUFOMS(src.mTimeSinceLastUFOMS),
          mTimeSinceLastSimMS(src.mTimeSinceLastSimMS),
          mRouteLength(src.mRouteLength),
          mLastMerchantVoyage(src.mLastMerchantVoyage) {}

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

struct TradeKey_s01038410 { uint32_t first, second; };

// The stored value_type: key first, then the route data (pair layout).
struct TradeRoutePair_s01038410 {
    TradeKey_s01038410 mKey;                   // +0x00
    cTradeRouteData_s01038410 mValue;          // +0x08
    TradeRoutePair_s01038410() {}
    explicit TradeRoutePair_s01038410(const TradeKey_s01038410& k) : mKey(k) {}
    TradeRoutePair_s01038410(const TradeKey_s01038410& k, const cTradeRouteData_s01038410& v) : mKey(k), mValue(v) {}
};
struct TradeRoutePairStage_s01038410 {
    TradeKey_s01038410 mKey;                   // +0x00
    void* mVtbl;                     // +0x08
    uint32_t mPoliticalID1;          // +0x0c
    uint32_t mPoliticalID2;          // +0x10
    uint32_t mStarID1;               // +0x14
    uint32_t mStarID2;               // +0x18
    float mTradeRouteProgress;       // +0x1c
    bool mInDetectableRange;         // +0x20
    uint32_t mTimeSinceLastUFOMS;    // +0x24
    uint32_t mTimeSinceLastSimMS;    // +0x28
    float mRouteLength;              // +0x2c
    int mLastMerchantVoyage;         // +0x30
};

struct InsertResult_s01038410 {
    struct TradeRouteNode_s01038410* node;     // +0x00
    bool inserted;                   // +0x04
};
struct TradeRouteNode_s01038410 : cRBNodeBase {
    TradeKey_s01038410 mKey;                   // +0x10
    cTradeRouteData_s01038410 mValue;          // +0x18

    // Every field of the route but the vtable pointer.
    void SetValue(const cTradeRouteData_s01038410& src)
    {
        mValue.mPoliticalID1 = src.mPoliticalID1;
        mValue.mPoliticalID2 = src.mPoliticalID2;
        mValue.mStarID1 = src.mStarID1;
        mValue.mStarID2 = src.mStarID2;
        mValue.mTradeRouteProgress = src.mTradeRouteProgress;
        mValue.mInDetectableRange = src.mInDetectableRange;
        mValue.mTimeSinceLastUFOMS = src.mTimeSinceLastUFOMS;
        mValue.mTimeSinceLastSimMS = src.mTimeSinceLastSimMS;
        mValue.mRouteLength = src.mRouteLength;
        mValue.mLastMerchantVoyage = src.mLastMerchantVoyage;
    }
};

struct TrueType_s01038410 {
    bool v;
    TrueType_s01038410(bool b = false) : v(b) {}
};
struct TradeRouteIter_s01038410 {
    TradeRouteNode_s01038410* mpNode;
    TradeRouteIter_s01038410() {}
    TradeRouteIter_s01038410(TradeRouteNode_s01038410* p) : mpNode(p) {}
    TradeRouteIter_s01038410(const TradeRouteIter_s01038410& x) : mpNode(x.mpNode) {}
    TradeRouteIter_s01038410(TradeRouteNode_s01038410* p, TradeRoutePairStage_s01038410& st) : mpNode(p) {
        new (&st.mVtbl) cTradeRouteData_s01038410(cTradeRouteData_s01038410::LateFieldsTag());
    }
};

struct TradeRouteMap_s01038410 {
    uint32_t mCompare;               // +0x00 (empty less<>)
    cRBNodeBase mAnchor; // +0x04
    uint32_t mnSize;                 // +0x14
    uint32_t mAllocator;             // +0x18

    TradeRouteMap_s01038410() : mAnchor(), mnSize(0)
    {
        mAnchor.mpNodeRight = (cRBNodeBase*)&mAnchor;
        mAnchor.mpNodeLeft = (cRBNodeBase*)&mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~TradeRouteMap_s01038410()
    {
        Clear((TradeRouteNode_s01038410*)mAnchor.mpNodeParent);
    }

    void Clear(TradeRouteNode_s01038410* pRoot)                                        // 0x10380b0
    {
        ((cTradeRouteTree*)this)->erase((cRBNodeBase*)pRoot);
    }
    void InsertNode(TradeRouteNode_s01038410** ppOut, TradeRouteNode_s01038410* pParent,
                    const TradeRoutePair_s01038410* pValue, uint8_t bSide);            // 0x10380f0
    InsertResult_s01038410* DoInsertValue(InsertResult_s01038410* pOut, const TradeRoutePair_s01038410* pValue,
                                int nUnused);                                // 0x1038180
    TradeRouteIter_s01038410 ReadSTLMapT(TradeRouteIter_s01038410 position,
                               const TradeRoutePair_s01038410& value, TrueType_s01038410);       // 0x1038f50
    TradeRouteIter_s01038410 Find(const TradeKey_s01038410& key);                                // 0x9a3760
    cTradeRouteData_s01038410* GetOrInsertDefault(const TradeKey_s01038410& key);                // 0x10392f0

    TradeRouteNode_s01038410* begin() { return (TradeRouteNode_s01038410*)mAnchor.mpNodeLeft; }
    TradeRouteNode_s01038410* end() { return (TradeRouteNode_s01038410*)&mAnchor; }
    void DoFreeNode(TradeRouteNode_s01038410* pNode)
    {
        pNode->~TradeRouteNode_s01038410();
        operator delete[](pNode);   // 0xf47380
    }
    TradeRouteNode_s01038410* erase(TradeRouteNode_s01038410* position)
    {
        TradeRouteNode_s01038410* const iErase = position;
        --mnSize;
        position = (TradeRouteNode_s01038410*)RBTreeIncrement((RBNode*)position);
        RBTreeEraseNode(iErase, &mAnchor);
        DoFreeNode(iErase);
        return position;
    }
};

namespace SP { class cIObjectDatabaseOStream; class cIObjectDatabaseIStream; }

struct cSpaceTradeRouteManager_s01038410 {
    virtual ~cSpaceTradeRouteManager_s01038410()
    {
    }
    virtual bool Write(SP::cIObjectDatabaseOStream& stream) const = 0;
    virtual bool Read(SP::cIObjectDatabaseIStream& stream) = 0;
    TradeRouteMap_s01038410 mTradeRoutes;      // +0x04
    uint32_t mLastStarID;            // +0x20

    void UpdateRouteLength(cTradeRouteData_s01038410* route, Vector3_s01038410 pos)    // 0x1037c30
    {
        TradeRoute_UpdateProximity((cTradeRouteData*)route, pos.x, pos.y, pos.z);
    }
    void Update(uint32_t deltaMS);
};

static __forceinline void OrientTowardDestination(cSPGameDataUFO_s01038410* ufo)
{
    Vector3_s01038410 dir = (ufo->mDestination - ufo->mPosition).Normalized();
    ufo->mOrientation = QuaternionFromFacingAndUp(dir, kZAxis);
}

// eastl::less<pair<uint32,uint32>> for the route keys.
static __forceinline bool KeyLess(const TradeKey_s01038410& a, const TradeKey_s01038410& b)
{
    return (a.first < b.first) || (!(b.first < a.first) && (a.second < b.second));
}

// The two tree helpers as retail returns them: an iterator and a pair<iterator, bool>, each through a hidden pointer.
struct TradeRouteInsertResult_s01038410 {
    TradeRouteIter_s01038410 it; bool inserted;
    TradeRouteInsertResult_s01038410() {}
    TradeRouteInsertResult_s01038410(const TradeRouteInsertResult_s01038410& o) : it(o.it) { inserted = o.inserted; }
};
struct TradeRouteInserter_s01038410 {
    __forceinline TradeRouteIter_s01038410 DoInsertValueImpl(TradeRouteNode_s01038410* parent, const TradeRoutePair_s01038410* value, bool forceToLeft)   // 0x010380f0
    {
        TradeRouteIter_s01038410 result;
        ((cTradeRouteTree*)this)->InsertNode((cRouteNode**)&result, parent,
                                             (const cTradeRoutePair*)value, forceToLeft);
        return result;
    }
    __forceinline TradeRouteInsertResult_s01038410 DoInsertValue(const TradeRoutePair_s01038410* value, TrueType_s01038410 tag)   // 0x01038180
    {
        TradeRouteInsertResult_s01038410 result;
        ((cTradeRouteTree*)this)->DoInsertValue((cRouteNode**)&result,
                                                (const cTradeRoutePair*)value, *(int*)&tag);
        return result;
    }
};

// @ 0x01038410
void cSpaceTradeRouteManager_s01038410::Update(uint32_t deltaMS)
{
    bool starChanged = false;
    uint32_t starID = ((cStarRecord_s01038410*)::SP::GetActiveStarRecord())->mKey;
    if (mLastStarID != starID) {
        mLastStarID = starID;
        starChanged = true;
    }
    cStarManager_s01038410* starMgr = (cStarManager_s01038410 *)SP::StarManager();
    cStarRecord_s01038410* activeStar = ((cStarRecord_s01038410*)::SP::GetActiveStarRecord());
    const Vector3_s01038410& activePos = activeStar->GetPosition();
    bool inGalaxy = GetUniverseContext() == 2;
    bool inSolar = GetUniverseContext() == 1;
    uint32_t playerID = SP::GetPlayerEmpireID();
    uint32_t solarInterval = SseRoundToInt(SpaceEconomyTuning_s01038410()->GetTradeRouteUFOInterval() * 1000.0f);
    uint32_t shipInterval = SseRoundToInt(SpaceEconomyTuning_s01038410()->GetTradeRouteShipInterval() * 1000.0f);
    uint32_t bundleInterval = SseRoundToInt(SpaceEconomyTuning_s01038410()->GetTradeRouteBundleInterval() * 1000.0f);

    for (TradeRouteNode_s01038410* it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ) {
        cTradeRouteData_s01038410& route = it->mValue;
        route.mTimeSinceLastSimMS += deltaMS;
        route.mTimeSinceLastUFOMS += deltaMS;
        cStarRecord_s01038410* starA = starMgr->GetStarRecord(route.mStarID1);
        cStarRecord_s01038410* starB = starMgr->GetStarRecord(route.mStarID2);
        bool removeRoute = starA->GetPoliticalID() != route.mPoliticalID1 || starB->GetPoliticalID() != route.mPoliticalID2;

        Mission* empireA = 0;
        Mission* empireB = 0;
        bool involvesPlayer = false;
        if (!removeRoute) {
            empireA = starMgr->GetEmpire(route.mPoliticalID1);
            empireB = starMgr->GetEmpire(route.mPoliticalID2);
            if (empireA == GetPlayerEmpireOps() || empireB == GetPlayerEmpireOps())
                involvesPlayer = true;
            else
                involvesPlayer = false;

            if ((!empireA->IsAIControlled() || !empireB->IsAIControlled()) && involvesPlayer) {
                float warnThreshold = ((cSpaceRelationshipTuning_s01038410*)SP::GetSpaceRelationshipTuning())->mWarnThreshold;
                float breakThreshold = ((cSpaceRelationshipTuning_s01038410*)SP::GetSpaceRelationshipTuning())->mBreakThreshold;
                float relationA;
                if (empireA->IsAIControlled())
                    relationA = 10.0f;
                else
                    relationA = ((RelBook*)::SP::RelationshipManager())->GetRel(route.mPoliticalID1, route.mPoliticalID2, 0);
                float relationB;
                if (empireB->IsAIControlled())
                    relationB = 10.0f;
                else
                    relationB = ((RelBook*)::SP::RelationshipManager())->GetRel(route.mPoliticalID2, route.mPoliticalID1, 0);

                if (route.mPoliticalID1 == playerID || route.mPoliticalID2 == playerID) {
                    Mission* other = route.mPoliticalID1 == playerID ? empireB : empireA;
                    if (relationA < breakThreshold || relationB < breakThreshold) {
                        ((cSpaceTokenTranslator_s01038410*)g_pTokenTranslator)->mpEmpire = other;
                        SP::EventLog()->PostFeedbackEvent(0xbcbbca05, 0x131a9f54, 0, 0, 1, 0);
                        other->SetRelationshipWarning(false);
                    } else if (relationA < warnThreshold || relationB < warnThreshold) {
                        if (!other->HasRelationshipWarning()) {
                            ((cSpaceTokenTranslator_s01038410*)g_pTokenTranslator)->mpEmpire = other;
                            SP::EventLog()->PostFeedbackEvent(0x2c4840c4, 0x131a9f54, 0, 0, 1, 0);
                            other->SetRelationshipWarning(true);
                        }
                    } else {
                        other->SetRelationshipWarning(false);
                    }
                }
                if (relationA < breakThreshold || relationB < breakThreshold)
                    removeRoute = true;
            }
        }

        if (removeRoute) {
            it = mTradeRoutes.erase(it);
            continue;
        }

        if (starChanged)
            UpdateRouteLength(&route, activePos);

        // Galaxy view: merchant ships fly between the two stars.
        if (inGalaxy && route.mInDetectableRange && route.mTimeSinceLastUFOMS > shipInterval) {
            route.mLastMerchantVoyage++;
            route.mTimeSinceLastUFOMS = 0;
            if (route.mLastMerchantVoyage == 10)
                route.mLastMerchantVoyage = 0;
            Mission* owner;
            cStarRecord_s01038410* from = starA;
            cStarRecord_s01038410* to = starB;
            bool haveGalaxyUFO = true;
            switch (kMerchantSchedule_s01038410[route.mLastMerchantVoyage]) {
            case 1:
                owner = starMgr->GetEmpire(route.mPoliticalID1);
                break;
            case 2:
                owner = starMgr->GetEmpire(route.mPoliticalID1);
                from = starB;
                to = starA;
                break;
            case 3:
                owner = starMgr->GetEmpire(route.mPoliticalID2);
                break;
            case 4:
                owner = starMgr->GetEmpire(route.mPoliticalID2);
                from = starB;
                to = starA;
                break;
            default:
                haveGalaxyUFO = false;
                owner = 0;
                break;
            }
            if (haveGalaxyUFO && owner) {
                cSPGameDataUFO_s01038410* ufo = CreateUFOForSolarOrGalaxy(9, owner);
                ufo->SetDestinationStar(from);
                ufo->PopToDestination();
                ufo->SetSpeedScale(1.0f / 65536.0f);
                ufo->SetDestinationStar(to);
                OrientTowardDestination(ufo);
                SP::SpaceGameGet()->AddNPC_UFO((SP::cSPGameDataUFO *)ufo);
            }
        }

        // Solar view: merchant ships fly in from / out to the other star.
        if (inSolar && (activeStar == starA || activeStar == starB) && route.mTimeSinceLastUFOMS > solarInterval) {
            route.mTimeSinceLastUFOMS = 0;
            cPlanetRecord_s01038410* planetRecord = GetPlanetRecordForStar(activeStar);
            if (planetRecord) {
                cPlanetPtr_s01038410 planet;
                starMgr->GetOrActivatePlanet(planetRecord, planet);
                route.mLastMerchantVoyage++;
                if (route.mLastMerchantVoyage == 10)
                    route.mLastMerchantVoyage = 0;
                Mission* owner;
                cPlanet_s01038410* fromPlanet = 0;
                cPlanet_s01038410* toPlanet = 0;
                bool haveSolarUFO = true;
                switch (kMerchantSchedule_s01038410[route.mLastMerchantVoyage]) {
                case 1:
                    owner = starMgr->GetEmpire(route.mPoliticalID1);
                    fromPlanet = planet.mpObject;
                    break;
                case 2:
                    owner = starMgr->GetEmpire(route.mPoliticalID1);
                    toPlanet = planet.mpObject;
                    break;
                case 3:
                    owner = starMgr->GetEmpire(route.mPoliticalID2);
                    fromPlanet = planet.mpObject;
                    break;
                case 4:
                    owner = starMgr->GetEmpire(route.mPoliticalID2);
                    toPlanet = planet.mpObject;
                    break;
                default:
                    haveSolarUFO = false;
                    owner = 0;
                    break;
                }
                if (haveSolarUFO && owner) {
                    Vector3_s01038410 dir;
                    if (activeStar == starA)
                        dir = Vector3_Normalize(starB->GetPosition() - starA->GetPosition());
                    else
                        dir = Vector3_Normalize(starA->GetPosition() - starB->GetPosition());
                    Vector3_s01038410 offscreen = dir * 3000.0f;
                    cSPGameDataUFO_s01038410* ufo = CreateUFOForSolarOrGalaxy(9, owner);
                    if (fromPlanet)
                        ufo->SetDestinationPlanet(fromPlanet);
                    else
                        ufo->SetDestinationPos(offscreen);
                    ufo->PopToDestination();
                    ufo->SetSpeedScale(1.0f / 65536.0f);
                    if (toPlanet)
                        ufo->SetDestinationPlanet(toPlanet);
                    else
                        ufo->SetDestinationPos(offscreen);
                    OrientTowardDestination(ufo);
                    SP::SpaceGameGet()->AddNPC_UFO((SP::cSPGameDataUFO *)ufo);
                }
            }
        }

        // Periodic trade exchange between the two systems.
        if (route.mTimeSinceLastSimMS > bundleInterval) {
            route.mTimeSinceLastSimMS = 0;
            if (involvesPlayer) {
                cPlanetRecord_s01038410* recordA = GetPlanetRecordForStar(starA);
                cPlanetRecord_s01038410* recordB = GetPlanetRecordForStar(starB);
                if (recordA && recordB)
                    ((TSx*)::SP::SpaceTrading())->Exchange(recordA, recordB);
                if (starA->GetPoliticalID() == playerID)
                    ((SP::cRelationshipManager*)(((RelBook*)::SP::RelationshipManager())))->RecordEvent(starB->GetPoliticalID(), starA->GetPoliticalID(), (SP::eRelationshipEvents)0x667af08, 1.0f);
                else if (starB->GetPoliticalID() == playerID)
                    ((SP::cRelationshipManager*)(((RelBook*)::SP::RelationshipManager())))->RecordEvent(starA->GetPoliticalID(), starB->GetPoliticalID(), (SP::eRelationshipEvents)0x667af08, 1.0f);
            }
        }

        // Trade capture progress.
        if (involvesPlayer) {
            float scale = route.mRouteLength / SpaceEconomyTuning_s01038410()->GetTradeCaptureDistanceBase();
            scale = SpaceEconomyTuning_s01038410()->GetTradeCaptureDistanceFactor() * scale + 1.0f;
            float rate = SpaceEconomyTuning_s01038410()->GetTradeCapturePerMS() / scale;
            float minRate = SpaceEconomyTuning_s01038410()->GetTradeCaptureMinRate();
            float maxRate = SpaceEconomyTuning_s01038410()->GetTradeCaptureMaxRate();
            rate = SseClamp(rate, minRate, maxRate);
            float prevProgress = route.mTradeRouteProgress;
            bool wasCaptured = prevProgress >= 100.0f;
            route.mTradeRouteProgress = (float)deltaMS * rate + prevProgress;
            if (route.mTradeRouteProgress > 100.0f)
                route.mTradeRouteProgress = 100.0f;
            if (route.mTradeRouteProgress >= 100.0f && !wasCaptured) {
                ((SP::cStarMap_s0104_8c10*)::SP::cStarMap::Instance())->FilterHelperRebuild(1);
                uint32_t player = SP::GetPlayerEmpireID();
                cStarRecord_s01038410* other = 0;
                if (starA->GetPoliticalID() == player)
                    other = starB;
                if (starB->GetPoliticalID() == player)
                    other = starA;
                if (other) {
                    ((cSpaceTokenTranslator_s01038410*)g_pTokenTranslator)->mpStar = other;
                    Mission* empire = starMgr->GetEmpire(other->GetPoliticalID());
                    ((cSpaceTokenTranslator_s01038410*)g_pTokenTranslator)->mpEmpire = empire;
                    int commContext = -1;
                    cStarRecord_s01038410::CommVector& entries = other->GetCommEntries();
                    int count = entries.mpEnd - entries.mpBegin;
                    for (int i = 0; i < count; i++) {
                        if (entries.mpBegin[i]->GetType() == 5)
                            commContext = entries.mpBegin[i]->GetCommContext();
                    }
                    ((cCommManager_s01038410*)::SP::GetCommManager())->ShowCommEvent(empire->mPoliticalID, other, commContext, 0x95bbbbfc, 0xdd33319c, 1, 0, 0);
                }
            }
        }

        it = (TradeRouteNode_s01038410*)RBTreeIncrement((RBNode*)it);
    }
}

// @ 0x01038f50
TradeRouteIter_s01038410 TradeRouteMap_s01038410::ReadSTLMapT(TradeRouteIter_s01038410 position, const TradeRoutePair_s01038410& value, TrueType_s01038410)
{
    TradeRouteInserter_s01038410* const inserter = (TradeRouteInserter_s01038410*)this;
    TradeRouteNode_s01038410* rightmost = (TradeRouteNode_s01038410*)mAnchor.mpNodeRight;
    if (position.mpNode == rightmost || position.mpNode == (TradeRouteNode_s01038410*)&mAnchor) {
        if (mnSize != 0 && KeyLess(rightmost->mKey, value.mKey))
            return inserter->DoInsertValueImpl(rightmost, &value, false);
        TradeRouteInsertResult_s01038410 r = inserter->DoInsertValue(&value, TrueType_s01038410());
        return r.it;
    }
    TradeRouteIter_s01038410 next((TradeRouteNode_s01038410*)RBTreeIncrement((RBNode*)position.mpNode));
    if (KeyLess(position.mpNode->mKey, value.mKey) && KeyLess(value.mKey, next.mpNode->mKey)) {
        if (position.mpNode->mpNodeRight)
            return inserter->DoInsertValueImpl(next.mpNode, &value, true);
        return inserter->DoInsertValueImpl(position.mpNode, &value, false);
    }
    {
        TradeRouteInsertResult_s01038410 r = inserter->DoInsertValue(&value, TrueType_s01038410());
        return r.it;
    }
}

// @ 0x01039070
SP::cSpaceTradeRouteManager::cSpaceTradeRouteManager()
{
    TradeRouteMap_s01038410* const routes = (TradeRouteMap_s01038410*)&mTradeRoutes;
    routes->TradeRouteMap_s01038410::TradeRouteMap_s01038410();
    mLastStarID = 0;
}

// @ 0x010390a0 is the compiler-written scalar deleting destructor (??_G), which inlines this body.
SP::cSpaceTradeRouteManager::~cSpaceTradeRouteManager()
{
    ((TradeRouteMap_s01038410*)&mTradeRoutes)->~TradeRouteMap_s01038410();
}

// @ 0x010390d0
bool __cdecl ReadTradeRouteMap(cStreamHandle* pStream, TradeRouteMap_s01038410* pMap)
{
    pMap->Clear((TradeRouteNode_s01038410*)pMap->mAnchor.mpNodeParent);
    pMap->mAnchor.mpNodeRight = (cRBNodeBase*)&pMap->mAnchor;
    pMap->mAnchor.mpNodeLeft = (cRBNodeBase*)&pMap->mAnchor;
    pMap->mAnchor.mpNodeParent = 0;
    pMap->mAnchor.mColor = 0;
    pMap->mnSize = 0;

    uint32_t count = 0;
    ReadUint32FromStream(pStream, &count);
    for (uint32_t i = 0; i < count; i++) {
        TradeKey_s01038410 key = { 0, 0 };
        cTradeRouteData_s01038410 data;
        cTradeRouteData_s01038410* pData = &data;
        ReadUint32FromStream(pStream, &key.first);
        ReadUint32FromStream(pStream, &key.second);
        pStream->EndEntry();
        pData->Read(pStream);
        pStream->EndEntry();

        TradeRoutePair_s01038410 value(key, data);
        const TradeRouteInsertResult_s01038410 result = ((TradeRouteInserter_s01038410*)pMap)->DoInsertValue(&value, TrueType_s01038410());
        if (!result.inserted)
            result.it.mpNode->SetValue(data);
    }
    return pStream->EndEntry();
}
// ---- items of slice s01038410 end

// @ 0x010392f0
__declspec(noinline) cTradeRouteData_s010392f0* TradeRouteMap_s010392f0::GetOrInsertDefault(const TradeKey& key)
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
        TradeRouteIter_s010392f0 position(p, st);
        TradeRouteIter_s01038410 inserted(((TradeRouteMap_s01038410*)this)->ReadSTLMapT(
            TradeRouteIter_s01038410((TradeRouteNode_s01038410*)position.mpNode),
            *reinterpret_cast<const TradeRoutePair_s01038410*>(&st),
            TrueType_s01038410(false)));
        p = (TradeRouteNode_s010392f0*)inserted.mpNode;
    }
    return &p->mValue;
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_010393a0 {
    unsigned int mData[12];
    MessageData_010393a0(unsigned int id) { mData[10] = id; }
    void SetUint(int i, unsigned int v) { *(unsigned int*)&mData[i * 2] = v; }
};
struct AtomicInt_010393a0 {
    volatile long mnValue;
    AtomicInt_010393a0(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_010393a0 {
    virtual void Slot0() = 0;
    virtual void AddRef();
    virtual void Release();
    AtomicInt_010393a0 mnRefCount;   // +0x04
    MessageInterface_010393a0() : mnRefCount(0) {}
};
struct SlotMessage_010393a0 : MessageData_010393a0, MessageInterface_010393a0 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_010393a0(unsigned int id) : MessageData_010393a0(id), mField38(0) {}
    ~SlotMessage_010393a0();   // 0x00421cf0
    virtual void Slot0();
};
struct Vec3_010393a0 {
    float x, y, z;
    Vec3_010393a0() {}
    Vec3_010393a0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3_010393a0(const Vec3_010393a0& v) : x(v.x), y(v.y), z(v.z) {}
};
inline Vec3_010393a0 operator-(const Vec3_010393a0& a, const Vec3_010393a0& b) { return Vec3_010393a0(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Rec1021230 {
    const Vec3_010393a0& GetGalaxyPosition();       // 0x00c8b360
};
struct StarRecord_010393a0 {
    uint32_t pad00[0x70 / 4];
    uint32_t mKey;                            // +0x70
    const Vec3_010393a0& GetRecordPosition();             // 0x005c65e0
};
struct TradeKey_010393a0 {
    uint32_t mFirst, mSecond;
    TradeKey_010393a0(uint32_t a, uint32_t b) : mFirst(a), mSecond(b) {}
};
struct RouteIterator_010393a0 {
    TradeRouteNode* mpNode;
    RouteIterator_010393a0() : mpNode(0) {}
    RouteIterator_010393a0(TradeRouteNode* node) : mpNode(node) {}
    RouteIterator_010393a0(const RouteIterator_010393a0& other) : mpNode(other.mpNode) {}
};
inline bool operator!=(RouteIterator_010393a0 a, RouteIterator_010393a0 b) { return a.mpNode != b.mpNode; }
inline bool operator==(RouteIterator_010393a0 a, RouteIterator_010393a0 b) { return a.mpNode == b.mpNode; }
struct RouteMap_010393a0 {
    uint32_t mCompare;                                    // +0x00
    eastl::rbtree_node_base_s0103_93a0 mAnchor;           // +0x04
    uint32_t mnSize;
    uint32_t mAllocator;
    RouteIterator_010393a0 end() { return RouteIterator_010393a0((TradeRouteNode*)&mAnchor); }
    RouteIterator_010393a0 find(const TradeKey_010393a0& key);        // 0x00d00f80
    cTradeRouteData_s0103_93a0& GetOrInsertRoute(const TradeKey_010393a0& key)    // 0x010392f0
    {
        return *(cTradeRouteData_s0103_93a0*)((TradeRouteMap_s010392f0*)this)->GetOrInsertDefault(
            *(const TradeKey*)&key);
    }
};
// Retail calls 0x01037c30 as a member (ecx = this) with the position by value: declared only here, and
// aliased for the link to the definition above.
#pragma comment(linker, "/alternatename:?UpdateRouteLength@RouteManager_010393a0@@QAEXPAUcTradeRouteData_s0103_93a0@@UVec3_010393a0@@@Z=?TradeRoute_UpdateProximity@@YG_NPAVcTradeRouteData@@MMM@Z")
struct RouteManager_010393a0 {
    void* mpVtable;
    RouteMap_010393a0 mRoutes;                    // +0x04
    void UpdateRouteLength(cTradeRouteData_s0103_93a0* route, Vec3_010393a0 position);   // 0x01037c30
    bool HasRoute(uint32_t star1, uint32_t star2)
    {
        if (star1 > star2) {
            const uint32_t swap = star2;
            star2 = star1;
            star1 = swap;
        }
        const RouteIterator_010393a0& route = mRoutes.find(TradeKey_010393a0(star1, star2));
        return route != mRoutes.end();
    }
    cTradeRouteData_s0103_93a0* AddRoute(uint32_t star1, uint32_t star2)
    {
        return &mRoutes.GetOrInsertRoute(TradeKey_010393a0(star1, star2));
    }
};

// @ 0x010393a0
void cSpaceTradeRouteManager_s0103_93a0::AddTradeRoute(cStarRecord_s0103_93a0* pStar1, uint32_t politicalID1, cStarRecord_s0103_93a0* pStar2, uint32_t politicalID2)
{
    uint32_t star2 = ((StarRecord_010393a0*)pStar2)->mKey;
    uint32_t star1 = ((StarRecord_010393a0*)pStar1)->mKey;
    if (!((RouteManager_010393a0*)this)->HasRoute(((StarRecord_010393a0*)pStar1)->mKey, ((StarRecord_010393a0*)pStar2)->mKey)) {
        if (star1 > star2) {
            const uint32_t star = star2;
            star2 = star1;
            const uint32_t politicalID = politicalID2;
            politicalID2 = politicalID1;
            star1 = star;
            politicalID1 = politicalID;
        }
        cTradeRouteData_s0103_93a0* const route = ((RouteManager_010393a0*)this)->AddRoute(star1, star2);
        route->mPoliticalID1 = politicalID1;
        route->mStarID1 = star1;
        route->mStarID2 = star2;
        route->mPoliticalID2 = politicalID2;
        route->mTradeRouteProgress = 0.0f;
        route->mTimeSinceLastUFOMS = 0;
        route->mTimeSinceLastSimMS = 0;
        const Vec3_010393a0& position2 = ((StarRecord_010393a0*)pStar2)->GetRecordPosition();
        const Vec3_010393a0& position1 = ((StarRecord_010393a0*)pStar1)->GetRecordPosition();
        const Vec3_010393a0 d = position1 - position2;
        route->mRouteLength = (float)sqrt((double)((d.z * d.z + d.y * d.y) + d.x * d.x));
        ((RouteManager_010393a0*)this)->UpdateRouteLength(route, ((Rec1021230*)::SP::GetActiveStarID())->GetGalaxyPosition());

        SlotMessage_010393a0 message(0xf46092d1);
        message.SetUint(0, star1);
        message.SetUint(1, star2);
        message.SetUint(2, politicalID1);
        message.SetUint(3, politicalID2);
        SP::MessageServer()->MessageSend(message.mData[10], &message, 0);
    }
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Shared3_00b1fbf0();
void Row6_00572810();
// Retail keeps rows 6 and 7 apart here: a second name for this address stays.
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
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Simulator::ReadInt32;
    rec.mpFn28     = (void*)&WriteUint32Value;
    rec.mpFn2c     = (void*)&ParseULong;
    rec.mpFn30     = (void*)&FormatInt32;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = (void*)&Simulator::ToXmlUint32;
    rec.mFieldOfs  = 4;
    g_t15b7dc0[0] = rec;

    rec.mpName     = "mPoliticalID2";
    rec.mHash      = 0x55271ba;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Simulator::ReadInt32;
    rec.mpFn28     = (void*)&WriteUint32Value;
    rec.mpFn2c     = (void*)&ParseULong;
    rec.mpFn30     = (void*)&FormatInt32;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = (void*)&Simulator::ToXmlUint32;
    rec.mFieldOfs  = 8;
    g_t15b7dc0[1] = rec;

    rec.mpName     = "mStarID1";
    rec.mHash      = 0x55271c0;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Simulator::ReadInt32;
    rec.mpFn28     = (void*)&WriteUint32Value;
    rec.mpFn2c     = (void*)&ParseULong;
    rec.mpFn30     = (void*)&FormatInt32;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = (void*)&Simulator::ToXmlUint32;
    rec.mFieldOfs  = 0xc;
    g_t15b7dc0[2] = rec;

    rec.mpName     = "mStarID2";
    rec.mHash      = 0x55271c4;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Simulator::ReadInt32;
    rec.mpFn28     = (void*)&WriteUint32Value;
    rec.mpFn2c     = (void*)&ParseULong;
    rec.mpFn30     = (void*)&FormatInt32;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = (void*)&Simulator::ToXmlUint32;
    rec.mFieldOfs  = 0x10;
    g_t15b7dc0[3] = rec;

    rec.mpName     = "mTimeSinceLastUFOMS";
    rec.mHash      = 0x5540e28;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Simulator::ReadInt32;
    rec.mpFn28     = (void*)&WriteUint32Value;
    rec.mpFn2c     = (void*)&ParseULong;
    rec.mpFn30     = (void*)&FormatInt32;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = (void*)&Simulator::ToXmlUint32;
    rec.mFieldOfs  = 0x1c;
    g_t15b7dc0[4] = rec;

    rec.mpName     = "mTimeSinceLastSimMS";
    rec.mHash      = 0x5540e44;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Simulator::ReadInt32;
    rec.mpFn28     = (void*)&WriteUint32Value;
    rec.mpFn2c     = (void*)&ParseULong;
    rec.mpFn30     = (void*)&FormatInt32;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = (void*)&Simulator::ToXmlUint32;
    rec.mFieldOfs  = 0x20;
    g_t15b7dc0[5] = rec;

    rec.mpName     = "mTradeRouteProgress";
    rec.mHash      = 0x55271c7;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Row6_00572810;
    rec.mpFn28     = (void*)&FUN_00ac88f0;
    rec.mpFn2c     = (void*)&ParseFloat;
    rec.mpFn30     = (void*)&FormatFloat;
    rec.mpFn34     = (void*)&Shared3_00b1fbf0;
    rec.mpFn38     = (void*)&Simulator::ToXmlFloat;
    rec.mFieldOfs  = 0x14;
    g_t15b7dc0[6] = rec;

    rec.mpName     = "mRouteLength";
    rec.mHash      = 0x55555c7;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = (void*)&Info_AddOffset;
    rec.mpFn24     = (void*)&Row7_00572810;
    rec.mpFn28     = (void*)&Row7_00ac88f0;
    rec.mpFn2c     = (void*)&ParseFloat;
    rec.mpFn30     = (void*)&FormatFloat;
    rec.mpFn34     = (void*)&Shared3_00b1fbf0;
    rec.mpFn38     = (void*)&Simulator::ToXmlFloat;
    rec.mFieldOfs  = 0x24;
    g_t15b7dc0[7] = rec;
}

bool cTradeRouteData_s010392f0::Write(void* pStream)
{
    return ((cTradeRouteData*)this)->Write((cStreamHandle*)pStream);
}

bool cTradeRouteData_s010392f0::Read(void* pStream)
{
    return ((cTradeRouteData*)this)->Read((cStreamHandle*)pStream);
}

bool cTradeRouteData_s01038410::Write(void* pStream)
{
    return ((cTradeRouteData*)this)->Write((cStreamHandle*)pStream);
}

bool cTradeRouteData_s01038410::Read(void* pStream)
{
    return ((cTradeRouteData*)this)->Read((cStreamHandle*)pStream);
}

// globals this file uses, with the values the game starts with
float gCityRadius = 30.0f;  // 0x015b7d08
cSerializerList gTradeRouteSerializerList;  // 0x015b7dc0
