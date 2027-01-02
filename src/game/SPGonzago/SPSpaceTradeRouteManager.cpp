// src/game/SPGonzago/SPSpaceTradeRouteManager.cpp
// Object file: SPGonzago/SPSpaceTradeRouteManager.obj (spspacetraderoutemanager.cpp): SP::cTradeRouteData, one trade route
// between two star systems, and SP::cSpaceTradeRouteManager, the map of all of them.

#include "game/types.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cStarManager.h"
#include "SP/cTradeRouteData.h"
#include "SP/cTradeRouteMap.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/PlanetRecords.h"
#include "SP/cStarRecord.h"
#include <math.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "SP/GameNounManagerHelpers.h"
#include "Simulator/Serialization.h"
#include "SP/cSPUIEventLog.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cRelationshipManager.h"
namespace SP { class cStarRecord; cStarRecord* GetActiveStarRecord(); }
namespace SP { namespace cStarMap { void* Instance(); } }
namespace SP { cRelationshipManager* RelationshipManager(); }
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
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace eastl {
rbtree_node_base* RBTreeDecrement(rbtree_node_base const*);  // 0x009215c0
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pAnchor);  // 0x00921880
}
enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pParent,
                                      eastl::rbtree_node_base* pAnchor, RBTreeSide side) throw(...);  // 0x009216a0
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete[](void*);  // 0x00f47380
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// How far from the active star a route's nearer end may be for its merchant ships to show.
extern float gDetectableRange;  // 0x015b7d08
static const float gFullProgress = 100.0f;  // 0x013ec4d0
// The saved fields of a route, and of the manager (its one field is the map).
extern SP::cDataSerializerGeneric gTradeRouteSerializerList[8];  // 0x015b7dc0
extern SP::cDataSerializerGeneric gTradeRouteManagerSerializerList[1];  // 0x015b7fe0

// SP/cStarRecord.h still has the development build's layout; these are the members this file uses, where retail has them.
struct Vector3_s01038410 {
    float x, y, z;
    Vector3_s01038410() {}
    Vector3_s01038410(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s01038410(const Vector3_s01038410& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s01038410 operator-(const Vector3_s01038410& v) const { return Vector3_s01038410(x - v.x, y - v.y, z - v.z); }
    Vector3_s01038410 operator*(float s) const { return Vector3_s01038410(x * s, y * s, z * s); }
    __forceinline Vector3_s01038410 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z);
        float n[3];
        n[0] = inv * x;
        n[1] = y * inv;
        n[2] = z * inv;
        return Vector3_s01038410(n[0], n[1], n[2]);
    }
};
struct cStarRecord_s01038410 {
    uint32_t pad00[0x70 / 4];
    uint32_t mKey;                                    // +0x70
    uint32_t GetPoliticalID();                        // 0xb1fdb0
    const Vector3_s01038410& GetPosition();            // 0x5c65e0
    const SP::PlanetRecords& GetPlanetRecords() { return ((SP::cStarRecord*)this)->GetPlanetRecords(); }
};

static __forceinline int PlanetCommContext(SP::cPlanetRecord* planet)
{
    return (int)((cStarRecordRef_s00ce_6950*)planet)->GetCommContext();
}
static __forceinline unsigned int GetStarKey(SP::cStarRecord* star)
{
    return ((cStarRecord_s01038410*)star)->mKey;
}
static __forceinline const Vector3_s01038410& GetStarPosition(SP::cStarRecord* star)
{
    return ((cStarRecord_s01038410*)star)->GetPosition();
}

// ---- stand-ins of SP::cSpaceTradeRouteManager::AddTradeRoute (0x010393a0, proved equivalent)
struct cSpatialEntity {
    const Vector3& GetPosition();                                            // 0x005c65e0
};
struct cStarRecord_s0103_93a0 : cSpatialEntity {
    uint32_t pad00[0x70 / 4];
    uint32_t mKey;                                                           // +0x70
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
    SP::cTradeRouteData mValue;                                                  // +0x18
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

    void UpdateRouteLength(SP::cTradeRouteData* route, Vector3 pos);             // 0x01037c30
    void AddTradeRoute(cStarRecord_s0103_93a0* pStar1, uint32_t politicalID1,
                       cStarRecord_s0103_93a0* pStar2, uint32_t politicalID2);
};

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Shared3_00b1fbf0();
void Row6_00572810();
// Retail keeps rows 6 and 7 apart here: a second name for this address stays.
void Row7_00ac88f0();
void Row7_00572810();

// The callbacks of a serializer row, as SP/cDataSerializerGeneric.h types them.
typedef bool (__cdecl* ReadCallback)(SP::cIObjectDatabaseIStream&, void*);
typedef bool (__cdecl* WriteCallback)(SP::cIObjectDatabaseOStream&, void*);
typedef void (__cdecl* ReportCallback)(void*, void*);

static __forceinline void SetSerializerRow(SP::cDataSerializerGeneric& row, char* name, unsigned int id, unsigned int offset,
                                           ReadCallback read, WriteCallback write,
                                           void (__cdecl* parse)(eastl::string8&, void*), void (__cdecl* format)(eastl::string8&, void*),
                                           ReportCallback report, void* toXml)
{
    row.mpStaticFieldName = name;
    row.mId = id;
    row.mpBinderContext = 0;
    row.mpSetDefaultValueFunc = 0;
    row.mpDataBinderFunc = &Info_AddOffset;
    row.mpReadFunc = read;
    row.mpWriteFunc = write;
    row.mpReadStringFunc = parse;
    row.mpWriteStringFunc = format;
    row.mpWriteWideFunc = report;
    row.mpReserved38 = toXml;
    row.mData[0] = offset;
}

static __forceinline void SetUint32Row(SP::cDataSerializerGeneric& row, char* name, unsigned int id, unsigned int offset)
{
    SetSerializerRow(row, name, id, offset, (ReadCallback)&Simulator::ReadInt32, (WriteCallback)&WriteUint32Value,
                     &ParseULong, &FormatInt32, (ReportCallback)&SP::AlwaysTrue, (void*)&Simulator::ToXmlUint32);
}

static __forceinline void SetFloatRow(SP::cDataSerializerGeneric& row, char* name, unsigned int id, unsigned int offset,
                                      void (*read)(), void (*write)())
{
    SetSerializerRow(row, name, id, offset, (ReadCallback)read, (WriteCallback)write,
                     &ParseFloat, &FormatFloat, (ReportCallback)&Shared3_00b1fbf0, (void*)&Simulator::ToXmlFloat);
}

namespace SP {

inline cTradeRouteData::cTradeRouteData()
    : mPoliticalID1(0xffffffffu), mPoliticalID2(0xffffffffu), mStarID1(0xffffffffu), mStarID2(0xffffffffu),
      mTradeRouteProgress(0.0f), mInDetectableRange(false), mTimeSinceLastUFOMS(0), mTimeSinceLastSimMS(0),
      mRouteLength(0.0f), mLastMerchantVoyage(9)
{
}

// @ 0x01037a60 is the compiler-written copy constructor of the map's value type (eastl::pair), which inlines this body.
inline cTradeRouteData::cTradeRouteData(const cTradeRouteData& other)
    : mPoliticalID1(other.mPoliticalID1), mPoliticalID2(other.mPoliticalID2), mStarID1(other.mStarID1),
      mStarID2(other.mStarID2), mTradeRouteProgress(other.mTradeRouteProgress),
      mInDetectableRange(other.mInDetectableRange), mTimeSinceLastUFOMS(other.mTimeSinceLastUFOMS),
      mTimeSinceLastSimMS(other.mTimeSinceLastSimMS), mRouteLength(other.mRouteLength),
      mLastMerchantVoyage(other.mLastMerchantVoyage)
{
}

inline cTradeRouteData& cTradeRouteData::operator=(const cTradeRouteData& other)
{
    mPoliticalID1 = other.mPoliticalID1;
    mPoliticalID2 = other.mPoliticalID2;
    mStarID1 = other.mStarID1;
    mStarID2 = other.mStarID2;
    mTradeRouteProgress = other.mTradeRouteProgress;
    mInDetectableRange = other.mInDetectableRange;
    mTimeSinceLastUFOMS = other.mTimeSinceLastUFOMS;
    mTimeSinceLastSimMS = other.mTimeSinceLastSimMS;
    mRouteLength = other.mRouteLength;
    mLastMerchantVoyage = other.mLastMerchantVoyage;
    return *this;
}

// @ 0x01037ac0 is the compiler-written scalar deleting destructor (??_G), which inlines this body.
inline cTradeRouteData::~cTradeRouteData()
{
}

typedef cTradeRouteMap::iterator RouteIterator;

// ---- eastl::rbtree and eastl::map, as EASTL has them

inline cTradeRouteMap::iterator& cTradeRouteMap::iterator::operator++()
{
    mpNode = (node_type*)RBTreeIncrement((RBNode*)mpNode);
    return *this;
}

inline void cTradeRouteMap::reset()
{
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
}

inline cTradeRouteMap::cTradeRouteMap()
{
    memset(&mAnchor, 0, sizeof(mAnchor));
    mnSize = 0;
    reset();
}

inline cTradeRouteMap::~cTradeRouteMap()
{
    DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
}

inline void cTradeRouteMap::clear()
{
    DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
    reset();
}

inline void cTradeRouteMap::DoFreeNode(node_type* pNode)
{
    pNode->~node_type();
    operator delete[](pNode);
}

__forceinline cTradeRouteMap::iterator cTradeRouteMap::insert(iterator position, const value_type& value)
{
    return DoInsertValue(position, value, unique_keys());
}

inline cTradeRouteMap::iterator cTradeRouteMap::erase(iterator position)
{
    const iterator erased(position);
    --mnSize;
    ++position;
    eastl::RBTreeErase(erased.mpNode, &mAnchor);
    DoFreeNode(erased.mpNode);
    return position;
}

// Whether a route runs between the star and the player, with the given empire at one end and the player at the other.
static __forceinline bool IsPlayerRoute(const cTradeRouteData& route, unsigned int starID, unsigned int politicalID,
                                        unsigned int playerID)
{
    return (route.mStarID1 == starID || route.mStarID2 == starID)
        && ((route.mPoliticalID1 == politicalID && route.mPoliticalID2 == playerID)
            || (route.mPoliticalID2 == politicalID && route.mPoliticalID1 == playerID));
}

// @ 0x01037ae0
bool cTradeRouteData::Write(cIObjectDatabaseOStream& stream) const
{
    EA::ResourceMan::Record* __restrict record = stream.GetRecord();
    unsigned int version = 0x5527100;
    EA::IO::IStream* const output = record->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    cVarListSerializer serializer(this, gTradeRouteSerializerList, cVarListSerializer::kSignature);
    return serializer.Serialize(stream) ? true : false;
}

// @ 0x01037b50
bool cTradeRouteData::Read(cIObjectDatabaseIStream& stream)
{
    EA::IO::IStream* const input = stream.GetRecord()->GetStream();
    int version;
    EA::IO::ReadInt32(input, &version, 1, 0);
    cVarListSerializer serializer(this, gTradeRouteSerializerList, cVarListSerializer::kSignature);
    return serializer.Serialize(stream) ? true : false;
}

// @ 0x01037bc0
bool cSpaceTradeRouteManager::Write(cIObjectDatabaseOStream& stream) const
{
    EA::ResourceMan::Record* __restrict record = stream.GetRecord();
    unsigned int version = 0x5526a59;
    EA::IO::IStream* const output = record->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    cVarListSerializer serializer(this, gTradeRouteManagerSerializerList, cVarListSerializer::kSignature);
    return serializer.Serialize(stream) ? true : false;
}

// @ 0x01037c30
#pragma float_control(precise, off, push)
static __forceinline float DistanceBetween(const Vector3_s01038410& a, const cSPVector3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
}

bool cSpaceTradeRouteManager::MarkRouteInDetectableRange(cTradeRouteData& route, cSPVector3 position)
{
    cStarRecord* star = StarManager()->GetStarRecordFromKey(route.mStarID1);
    if (star != 0 && DistanceBetween(GetStarPosition(star), position) <= gDetectableRange) {
        route.mInDetectableRange = true;
        return true;
    }

    star = StarManager()->GetStarRecordFromKey(route.mStarID2);
    if (star != 0 && DistanceBetween(GetStarPosition(star), position) <= gDetectableRange) {
        route.mInDetectableRange = true;
        return true;
    }

    route.mInDetectableRange = false;
    return false;
}
#pragma float_control(pop)

// Adds each route to a serializer report (the manager's mpWriteWideFunc callback).
// @ 0x01037ce0
bool ReportTradeRoutes(ProfileParent* report, cTradeRouteMap* routes)
{
    for (RouteIterator it = routes->begin(); it != routes->end(); ++it) {
        cTradeRouteData* const route = &it->second;
        if (route != 0)
            report->AddChild((unsigned int)route, gTradeRouteSerializerList, L"cTradeRouteData");
    }
    return true;
}

// @ 0x01037d30
bool cSpaceTradeRouteManager::SystemHasTradeRouteWithPlayer(unsigned int starID, unsigned int politicalID)
{
    const unsigned int playerID = GetPlayerEmpireID();
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ++it) {
        if (IsPlayerRoute(it->second, starID, politicalID, playerID))
            return true;
    }
    return false;
}

// @ 0x01037d90
bool cSpaceTradeRouteManager::SystemHasTradeRoute(unsigned int starID)
{
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ++it) {
        if (it->second.mStarID1 == starID || it->second.mStarID2 == starID)
            return true;
    }
    return false;
}

// @ 0x01037dd0
float cSpaceTradeRouteManager::GetPlayerProgressOnTradeRoute(unsigned int starID, unsigned int politicalID)
{
    const unsigned int playerID = GetPlayerEmpireID();
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ++it) {
        if (IsPlayerRoute(it->second, starID, politicalID, playerID))
            return it->second.mTradeRouteProgress;
    }
    return -1.0f;
}

// @ 0x01037e40
void cSpaceTradeRouteManager::ResetPlayerProgressOnTradeRoute(unsigned int starID, unsigned int politicalID)
{
    const unsigned int playerID = GetPlayerEmpireID();
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ++it) {
        if (IsPlayerRoute(it->second, starID, politicalID, playerID)) {
            it->second.mTradeRouteProgress = 0.0f;
            return;
        }
    }
}

// @ 0x01037eb0
void cSpaceTradeRouteManager::SetPlayerProgressOnTradeRoute(unsigned int starID, unsigned int politicalID, float progress)
{
    const unsigned int playerID = GetPlayerEmpireID();
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ++it) {
        if (IsPlayerRoute(it->second, starID, politicalID, playerID)) {
            it->second.mTradeRouteProgress = progress;
            return;
        }
    }
}

// @ 0x01037f20
int cSpaceTradeRouteManager::GetNumberOfPlayerTradeRoutes()
{
    const unsigned int playerID = GetPlayerEmpireID();
    int count = 0;
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ++it) {
        if (it->second.mPoliticalID1 == playerID || it->second.mPoliticalID2 == playerID)
            ++count;
    }
    return count;
}

// @ 0x01037f60
cStarRecord* cSpaceTradeRouteManager::GetPlayerCompletedTradeRouteStar()
{
    const unsigned int playerID = GetPlayerEmpireID();
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ++it) {
        const cTradeRouteData& route = it->second;
        if (route.mTradeRouteProgress >= gFullProgress) {
            if (route.mPoliticalID1 == playerID)
                return StarManager()->GetStarRecordFromKey(route.mStarID2);
            if (route.mPoliticalID2 == playerID)
                return StarManager()->GetStarRecordFromKey(route.mStarID1);
        }
    }
    return 0;
}

// Writes the map: the number of routes, then each key and route.
// @ 0x01037fd0
bool WriteSTLMapT(cIObjectDatabaseOStream& stream, cTradeRouteMap& routes)
{
    const unsigned int count = routes.size();
    EA::ResourceMan::Record* __restrict countRecord = stream.GetRecord();
    unsigned int value = count;
    EA::IO::IStream* const countStream = countRecord->GetStream();
    EA::IO::WriteUint32(countStream, &value, 1, 0);

    for (RouteIterator it = routes.begin(); it != routes.end(); ++it) {
        EA::ResourceMan::Record* __restrict firstRecord = stream.GetRecord();
        value = it->first.first;
        EA::IO::IStream* const firstStream = firstRecord->GetStream();
        EA::IO::WriteUint32(firstStream, &value, 1, 0);
        EA::ResourceMan::Record* __restrict secondRecord = stream.GetRecord();
        value = it->first.second;
        EA::IO::IStream* const secondStream = secondRecord->GetStream();
        EA::IO::WriteUint32(secondStream, &value, 1, 0);
        stream.IsGood();
        it->second.Write(stream);
        stream.IsGood();
    }
    return stream.IsGood();
}

// @ 0x010380b0
void cTradeRouteMap::DoNukeSubtree(node_type* pNode)
{
    while (pNode) {
        DoNukeSubtree((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

// @ 0x010380f0
__declspec(noinline) cTradeRouteMap::iterator cTradeRouteMap::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft)
{
    RBTreeSide side;
    if (bForceToLeft || pNodeParent == &mAnchor || mCompare(value.first, pNodeParent->mValue.first))
        side = kRBTreeSideLeft;
    else
        side = kRBTreeSideRight;

    node_type* const pNodeNew = (node_type*)operator new[](sizeof(node_type), "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (&pNodeNew->mValue) value_type(value);
    RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return iterator(pNodeNew);
}

// @ 0x01038180
__declspec(noinline) cTradeRouteMap::insert_result cTradeRouteMap::DoInsertValue(const value_type& value, unique_keys)
{
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pLowerBound = (node_type*)&mAnchor;
    node_type* pParent;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = mCompare(value.first, pCurrent->mValue.first);
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if (bValueLessThanNode) {
        if (pLowerBound != (node_type*)mAnchor.mpNodeLeft) {
            pLowerBound = (node_type*)eastl::RBTreeDecrement(pLowerBound);
        } else {
            const iterator itResult(DoInsertValueImpl(pLowerBound, value, false));
            return insert_result(itResult, true);
        }
    }

    if (mCompare(pLowerBound->mValue.first, value.first)) {
        const iterator itResult(DoInsertValueImpl(pParent, value, false));
        return insert_result(itResult, true);
    }

    return insert_result(iterator(pLowerBound), false);
}

// @ 0x010390a0 is the compiler-written scalar deleting destructor (??_G), which inlines this body.
// @ 0x01038250
cSpaceTradeRouteManager::~cSpaceTradeRouteManager()
{
}

// @ 0x01038270
bool cSpaceTradeRouteManager::Read(cIObjectDatabaseIStream& stream)
{
    mLastStarID = 0;
    mTradeRoutes.clear();

    EA::IO::IStream* const input = stream.GetRecord()->GetStream();
    int version;
    EA::IO::ReadInt32(input, &version, 1, 0);
    cVarListSerializer serializer(this, gTradeRouteManagerSerializerList, cVarListSerializer::kSignature);
    return serializer.Serialize(stream) ? true : false;
}

// @ 0x01038300
int cSpaceTradeRouteManager::RemoveTradeRoute(cStarRecord* star)
{
    const unsigned int playerID = GetPlayerEmpireID();
    const unsigned int starID = GetStarKey(star);
    int removed = 0;
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ) {
        const cTradeRouteData& route = it->second;
        if ((route.mStarID1 == starID && route.mPoliticalID2 == playerID)
            || (route.mStarID2 == starID && route.mPoliticalID1 == playerID)) {
            it = mTradeRoutes.erase(it);
            ++removed;
        } else {
            ++it;
        }
    }
    return removed;
}

// @ 0x010383a0
bool cSpaceTradeRouteManager::RemoveAllTradeRoutesFromSystem(cStarRecord* star)
{
    const unsigned int starID = GetStarKey(star);
    bool removed = false;
    for (RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ) {
        const cTradeRouteData& route = it->second;
        if (route.mStarID1 == starID || route.mStarID2 == starID) {
            it = mTradeRoutes.erase(it);
            removed = true;
        } else {
            ++it;
        }
    }
    return removed;
}

}  // namespace SP

// ---- stand-ins of SP::cSpaceTradeRouteManager::UpdateTradeRoutes (0x01038410, not matched yet)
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

struct Mission {
    uint32_t pad00[0x50 / 4];
    uint32_t mFlags;                                  // +0x50
    uint32_t pad54[12];
    uint32_t mPoliticalID;                            // +0x84
    uint32_t GetPoliticalID() const { return mPoliticalID; }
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
struct cSPGameDataUFO_s01038410 {
    uint32_t pad00[0x34 / 4];
    cLocomotion_s01038410 mLocomotion;                          // +0x34
    uint32_t pad38[(0x718 - 0x38) / 4];
    Vector3_s01038410 mPosition;                                // +0x718
    uint32_t pad724[3];
    Quaternion_s01038410 mOrientation;                          // +0x730
    uint32_t pad740[4];
    Vector3_s01038410 mDestination;                             // +0x750
    void SetDestinationStar(cStarRecord_s01038410* star);           // 0xc3c360
    void SetSpeedScale(float s) { mLocomotion.SetSpeedScale(s); }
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
extern float gOffscreenDistance;                                                           // 0x15b8058, 3000.0

struct cSpaceTradeRouteManager_s01038410 {
    virtual ~cSpaceTradeRouteManager_s01038410()
    {
    }
    virtual bool Write(SP::cIObjectDatabaseOStream& stream) const = 0;
    virtual bool Read(SP::cIObjectDatabaseIStream& stream) = 0;
    SP::cTradeRouteMap mTradeRoutes;  // +0x04
    uint32_t mLastStarID;             // +0x20

    void UpdateRouteLength(SP::cTradeRouteData* route, const Vector3_s01038410& pos)    // 0x1037c30
    {
        ((SP::cSpaceTradeRouteManager*)this)->MarkRouteInDetectableRange(*route, cSPVector3(pos.x, pos.y, pos.z));
    }
    void Update(uint32_t deltaMS);
};

static __forceinline void OrientTowardDestination(cSPGameDataUFO_s01038410* ufo)
{
    Vector3_s01038410 dir = (ufo->mDestination - ufo->mPosition).Normalized();
    ufo->mOrientation = QuaternionFromFacingAndUp(dir, kZAxis);
}

// @ 0x01038410
void cSpaceTradeRouteManager_s01038410::Update(uint32_t deltaMS)
{
    uint32_t starID = ((cStarRecord_s01038410*)::SP::GetActiveStarRecord())->mKey;
    bool starChanged = false;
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

    for (SP::RouteIterator it = mTradeRoutes.begin(); it != mTradeRoutes.end(); ) {
        SP::cTradeRouteData& route = it->second;
        route.mTimeSinceLastSimMS += deltaMS;
        route.mTimeSinceLastUFOMS += deltaMS;
        cStarRecord_s01038410* starA = ((cStarRecord_s01038410* (__thiscall*)(cStarManager_s01038410*, uint32_t))&FUN_00ba6d80)(starMgr, route.mStarID1);
        cStarRecord_s01038410* starB = ((cStarRecord_s01038410* (__thiscall*)(cStarManager_s01038410*, uint32_t))&FUN_00ba6d80)(starMgr, route.mStarID2);
        bool removeRoute = starA->GetPoliticalID() != route.mPoliticalID1 || starB->GetPoliticalID() != route.mPoliticalID2;

        Mission* empireA = 0;
        Mission* empireB = 0;
        bool involvesPlayer = false;
        if (!removeRoute) {
            empireA = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID1);
            empireB = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID2);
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
            ((SP::cSpaceTradeRouteManager*)this)->MarkRouteInDetectableRange(route, *(const cSPVector3*)&activePos);

        // Galaxy view: merchant ships fly between the two stars.
        if (inGalaxy && route.mInDetectableRange && route.mTimeSinceLastUFOMS > shipInterval) {
            route.mTimeSinceLastUFOMS = 0;
            route.mLastMerchantVoyage++;
            if (route.mLastMerchantVoyage == 10)
                route.mLastMerchantVoyage = 0;
            Mission* owner;
            cStarRecord_s01038410* from;
            cStarRecord_s01038410* to;
            bool haveGalaxyUFO = true;
            switch (kMerchantSchedule_s01038410[route.mLastMerchantVoyage]) {
            case 1:
                owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID1);
                from = starA;
                to = starB;
                break;
            case 2:
                owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID1);
                from = starB;
                to = starA;
                break;
            case 3:
                owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID2);
                from = starA;
                to = starB;
                break;
            case 4:
                owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID2);
                from = starB;
                to = starA;
                break;
            default:
                haveGalaxyUFO = false;
                owner = 0;
                from = 0;
                to = 0;
                break;
            }
            if (haveGalaxyUFO && owner) {
                cSPGameDataUFO_s01038410* ufo = CreateUFOForSolarOrGalaxy(9, owner);
                ufo->SetDestinationStar(from);
                ufo->PopToDestination();
                ufo->SetSpeedScale(1.0f / 65536.0f);
                ufo->SetDestinationStar(to);
                Vector3_s01038410 facing = (ufo->mDestination - ufo->mPosition).Normalized();
                Quaternion_s01038410 rotation;
                QuaternionFromFacingAndUp_0069b600((RwQuaternion*)&rotation, (const RwVector3&)facing, (const RwVector3&)kZAxis);
                ufo->mOrientation = rotation;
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
                    owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID1);
                    fromPlanet = planet.mpObject;
                    break;
                case 2:
                    owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID1);
                    toPlanet = planet.mpObject;
                    break;
                case 3:
                    owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID2);
                    fromPlanet = planet.mpObject;
                    break;
                case 4:
                    owner = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(route.mPoliticalID2);
                    toPlanet = planet.mpObject;
                    break;
                default:
                    haveSolarUFO = false;
                    owner = 0;
                    break;
                }
                if (haveSolarUFO && owner) {
                    Vector3_s01038410 offscreen;
                    const Vector3_s01038410* n;
                    if (activeStar == starA) {
                        const Vector3_s01038410& here = starA->GetPosition();
                        const Vector3_s01038410& there = starB->GetPosition();
                        Vector3_s01038410 unit;
                        float d[3];
                        d[0] = there.x - here.x;
                        d[1] = there.y - here.y;
                        d[2] = there.z - here.z;
                        Vector3_s01038410 away(d[0], d[1], d[2]);
                        n = (const Vector3_s01038410*)Vector3_Normalize((cSPVector3*)&unit, (const cSPVector3*)&away);
                    } else {
                        const Vector3_s01038410& here = starB->GetPosition();
                        const Vector3_s01038410& there = starA->GetPosition();
                        Vector3_s01038410 unit;
                        float d[3];
                        d[0] = there.x - here.x;
                        d[1] = there.y - here.y;
                        d[2] = there.z - here.z;
                        Vector3_s01038410 away(d[0], d[1], d[2]);
                        n = (const Vector3_s01038410*)Vector3_Normalize((cSPVector3*)&unit, (const cSPVector3*)&away);
                    }
                    // Float arrays here and above keep the x, y, z order of the arithmetic.
                    float u[3];
                    u[0] = n->x;
                    u[1] = n->y;
                    u[2] = n->z;
                    u[0] *= gOffscreenDistance;
                    u[1] *= gOffscreenDistance;
                    u[2] *= gOffscreenDistance;
                    offscreen.x = u[0];
                    offscreen.y = u[1];
                    offscreen.z = u[2];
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
                    Vector3_s01038410 facing = (ufo->mDestination - ufo->mPosition).Normalized();
                    Quaternion_s01038410 rotation;
                    QuaternionFromFacingAndUp_0069b600((RwQuaternion*)&rotation, (const RwVector3&)facing, (const RwVector3&)kZAxis);
                    ufo->mOrientation = rotation;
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
            const float rate = SseClamp(((cSPSpaceEconomyTuning_s01038410*)GetSpaceEconomyTuning())->GetTradeCapturePerMS() / scale,
                                        ((cSPSpaceEconomyTuning_s01038410*)GetSpaceEconomyTuning())->GetTradeCaptureMinRate(),
                                        ((cSPSpaceEconomyTuning_s01038410*)GetSpaceEconomyTuning())->GetTradeCaptureMaxRate());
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
                    Mission* empire = (Mission*)((cStarManager_s00ba_8830*)starMgr)->GetEmpireByID(other->GetPoliticalID());
                    ((cSpaceTokenTranslator_s01038410*)g_pTokenTranslator)->mpEmpire = empire;
                    int commContext = -1;
                    const SP::PlanetRecords& planets = other->GetPlanetRecords();
                    int count = planets.size();
                    for (int i = 0; i < count; i++) {
                        if (planets[i]->GetTechLevel() == SP::kTechLevelSpace)
                            commContext = PlanetCommContext(planets[i]);
                    }
                    ((cCommManager_s01038410*)::SP::GetCommManager())->ShowCommEvent(empire->GetPoliticalID(), other, commContext, 0x95bbbbfc, 0xdd33319c, 1, 0, 0);
                }
            }
        }

        ++it;
    }
}

namespace SP {

// @ 0x01038f50
cTradeRouteMap::iterator cTradeRouteMap::DoInsertValue(iterator position, const value_type& value, unique_keys)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        iterator itNext(position);
        ++itNext;
        if (mCompare(position.mpNode->mValue.first, value.first) && mCompare(value.first, itNext.mpNode->mValue.first)) {
            if (position.mpNode->mpNodeRight)
                return DoInsertValueImpl(itNext.mpNode, value, true);
            return DoInsertValueImpl(position.mpNode, value, false);
        }
        const insert_result result = DoInsertValue(value, unique_keys());
        return result.first;
    }

    if (mnSize && mCompare(((node_type*)mAnchor.mpNodeRight)->mValue.first, value.first))
        return DoInsertValueImpl((node_type*)mAnchor.mpNodeRight, value, false);
    const insert_result result = DoInsertValue(value, unique_keys());
    return result.first;
}

// @ 0x01039070
cSpaceTradeRouteManager::cSpaceTradeRouteManager()
    : mLastStarID(0)
{
}

static __forceinline void ReadUint32(cIObjectDatabaseIStream& stream, unsigned int& value)
{
    EA::IO::IStream* const input = stream.GetRecord()->GetStream();
    EA::IO::ReadInt32(input, (int*)&value, 1, 0);
}

// Reads the map WriteSTLMapT wrote.
// @ 0x010390d0
bool ReadSTLMapT(cIObjectDatabaseIStream& stream, cTradeRouteMap& routes)
{
    routes.clear();

    unsigned int count = 0;
    ReadUint32(stream, count);
    for (unsigned int i = 0; i < count; i++) {
        cTradeRouteMap::key_type key = { 0, 0 };
        cTradeRouteData route;
        ReadUint32(stream, key.first);
        ReadUint32(stream, key.second);
        stream.IsGood();
        cTradeRouteData* const pRoute = &route;
        pRoute->Read(stream);
        stream.IsGood();

        const cTradeRouteMap::value_type value = { key, route };
        const cTradeRouteMap::insert_result result = routes.DoInsertValue(value, cTradeRouteMap::unique_keys());
        if (!result.second)
            result.first->second = route;
    }
    return stream.IsGood();
}

// @ 0x010392f0
cTradeRouteData& cTradeRouteMap::operator[](const key_type& key)
{
    iterator itLower;
    {
        const iterator found(lower_bound(key));
        itLower = found;
    }
    if (itLower == end() || mCompare(key, itLower->first)) {
        const value_type value = { key, cTradeRouteData() };
        itLower = insert(itLower, value);
    }
    return itLower->second;
}

}  // namespace SP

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
    SP::cTradeRouteData& GetOrInsertRoute(const TradeKey_010393a0& key)    // 0x010392f0
    {
        return ((SP::cTradeRouteMap*)this)->operator[](*(const SP::cTradeRouteMap::key_type*)&key);
    }
};
// Retail calls 0x01037c30 as a member (ecx = this) with the position by value: declared only here, and
// aliased for the link to the definition above.
#pragma comment(linker, "/alternatename:?UpdateRouteLength@RouteManager_010393a0@@QAEXPAVcTradeRouteData@SP@@UVec3_010393a0@@@Z=?MarkRouteInDetectableRange@cSpaceTradeRouteManager@SP@@QAE_NAAVcTradeRouteData@2@UcSPVector3@@@Z")
struct RouteManager_010393a0 {
    void* mpVtable;
    RouteMap_010393a0 mRoutes;                    // +0x04
    void UpdateRouteLength(SP::cTradeRouteData* route, Vec3_010393a0 position);   // 0x01037c30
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
    SP::cTradeRouteData* AddRoute(uint32_t star1, uint32_t star2)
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
        SP::cTradeRouteData* const route = ((RouteManager_010393a0*)this)->AddRoute(star1, star2);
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

// Builds gTradeRouteSerializerList (the compiler's initializer of the table).
// @ 0x013a5c20
void InitTradeRouteSerializerList()
{
    SP::cDataSerializerGeneric row;

    SetUint32Row(row, "mPoliticalID1", 0x55271b4, offsetof(SP::cTradeRouteData, mPoliticalID1));
    gTradeRouteSerializerList[0] = row;
    SetUint32Row(row, "mPoliticalID2", 0x55271ba, offsetof(SP::cTradeRouteData, mPoliticalID2));
    gTradeRouteSerializerList[1] = row;
    SetUint32Row(row, "mStarID1", 0x55271c0, offsetof(SP::cTradeRouteData, mStarID1));
    gTradeRouteSerializerList[2] = row;
    SetUint32Row(row, "mStarID2", 0x55271c4, offsetof(SP::cTradeRouteData, mStarID2));
    gTradeRouteSerializerList[3] = row;
    SetUint32Row(row, "mTimeSinceLastUFOMS", 0x5540e28, offsetof(SP::cTradeRouteData, mTimeSinceLastUFOMS));
    gTradeRouteSerializerList[4] = row;
    SetUint32Row(row, "mTimeSinceLastSimMS", 0x5540e44, offsetof(SP::cTradeRouteData, mTimeSinceLastSimMS));
    gTradeRouteSerializerList[5] = row;
    SetFloatRow(row, "mTradeRouteProgress", 0x55271c7, offsetof(SP::cTradeRouteData, mTradeRouteProgress),
                &Row6_00572810, &FUN_00ac88f0);
    gTradeRouteSerializerList[6] = row;
    SetFloatRow(row, "mRouteLength", 0x55555c7, offsetof(SP::cTradeRouteData, mRouteLength),
                &Row7_00572810, &Row7_00ac88f0);
    gTradeRouteSerializerList[7] = row;
}

float gDetectableRange = 30.0f;  // 0x015b7d08
float gOffscreenDistance = 3000.0f;  // 0x015b8058
SP::cDataSerializerGeneric gTradeRouteSerializerList[8];  // 0x015b7dc0
SP::cDataSerializerGeneric gTradeRouteManagerSerializerList[1];  // 0x015b7fe0
