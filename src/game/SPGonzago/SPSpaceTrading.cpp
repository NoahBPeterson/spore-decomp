// src/game/SPGonzago/SPSpaceTrading.cpp -- migrated from slice(s) s0103eff0, s0103dee0, s0103c3a0, s0103a480, s013a55c0, s0103fe90, s0103e8e0, s0103d380, s0103b3e0, s010393a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceTrading.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cCivData.h"
#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "write_container.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlanetRecord.h"
#include "SP/SlotMessage.h"
#include "SP/cPlayerViews.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cSpatialObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cActionCircle.h"
#include "SPGonzago/ActionCircleStandIns.h"
#include "SPGonzago/StandInCallees.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SP/cTradeRouteData.h"
namespace SP { class cSPUIEventLog; }
namespace SP { ::SP::cSPUIEventLog * EventLog(); }
namespace SP { class cSPToolManager; }
namespace SP { ::SP::cSPToolManager * ToolManager(); }
namespace SP { void * GetMissionManager(); }
namespace SP { class cEmpire; }
namespace SP { ::SP::cEmpire * GetPlayerEmpire(); }
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server * MessageServer(); }
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel * PlanetModel(); }
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager * RelationshipManager(); }
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager * StarManager(); }
inline void* operator new(size_t, void* p) { return p; }   // placement new kept outside the slice blocks (see papercut: the guard below disables <new>'s)
#include <math.h>
#include <intrin.h>
#include "SP/cString.h"
#include <string.h>
#include "SP/cSPTimer.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "SP/cPropertyList.h"
#include "EA/AutoRefCount.h"
#include <xmmintrin.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cGameData.h"
#include "SP/cTerrainSphere.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "SP/cGonzagoSubsystem.h"
using SP::cGonzagoSubsystem;
#include "rw/math/vpu/Vector3.h"
#include "SP/GameMode.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "SPEditors/EditorHelpers.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cIPropertyManager.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/PropertyHelpers.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cSPUIEventLog.h"
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char const kEastlAllocFile[];
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
namespace SP { void* GetUFOSimulator(); }
namespace SP { void* GetActivePlanet(); }
extern "C" char g_13f09b4[];
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); } }
extern char g_cityNounTypeId[];
namespace SP { extern "C" void* OnlineSystem(); }
struct SimCivObject_c7;
int SimCivObject_Func705c0(SimCivObject_c7 *, int);
namespace EA { namespace Random { class RandomLinearCongruential; }}
struct ResourceKey;
void random_shuffle(ResourceKey *, ResourceKey *, EA::Random::RandomLinearCongruential *);
struct KeyVecEntry;
KeyVecEntry * CopyKeyVecRange(KeyVecEntry *, KeyVecEntry *, KeyVecEntry *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
namespace rw { namespace audio { namespace core { struct PlugInConfig; }}}
rw::audio::core::PlugInConfig * CopyPlugInConfigs(rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig *);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
class cPropertyList;
class Key;
struct Quat;
struct StarRecord;
struct V3_;
struct Vec3;
struct cSPPlayerInventory;
// Real declarations of what the stand-ins below forward to.
#include "EA/Variant.h"
#include "SP/cBaseCOMFactory.h"
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream*, const unsigned int*, unsigned int, int); } }
struct D_004548d0 { void FUN_004548d0(int); };                                       // defined in SPBake/_at_004548d0.cpp
class KeyVector { public: void DoInsertValue(EA::ResourceMan::Key*, const EA::ResourceMan::Key&); };  // SPGonzago/SPStarManager.cpp
struct cVectorBase { void DtorSharedLibVec(); };                                     // SPEditors/SmallFunctions.cpp
class Key;
struct cPlanetEco_s00b8_dad0 { Key* GetCommodityKey(); };                            // SPGonzago/SmallFunctions.cpp
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };                        // SPGonzago/SmallFunctions.cpp
struct Any;
struct Any_s00bd_81f0 { Any* Bd81f0(); };                                            // SPGonzago/SmallFunctions.cpp
struct EapdInstance_s00ff_5b80 { void* GetInputIface(); };                           // SPGonzago/SmallFunctions.cpp
struct CPlanet { void* FUN_00c71e30(); };                                            // SPGonzago/SPPlanet.cpp
namespace SP {
class cPropertyList;
class cString;
class cIPropertyManager;
class cSPSpaceTrading;
cIPropertyManager* PropertyManager();
cGameNounManager* NounManager();
cSPSpaceTrading* SpaceTrading();
bool AlwaysTrue();
extern "C" bool GetPropertyAsKey_006a1250(const cPropertyList*, unsigned int, EA::ResourceMan::Key*) throw(...);
extern "C" void* GetSpaceEconomyTuning() throw(...);
}
namespace Simulator { bool ToXmlUint32(void*, const char*, int); }
namespace eastl { class allocator; template <class T, class A> class basic_string; }
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);
extern "C" void RBTreeInsert_009216a0(void*, void*, void*, int) throw(...);
struct cEmpire;
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire*) throw(...);
struct C_00c87070;
extern "C" void* FUN_00c87070(C_00c87070*) throw(...);
namespace SP { extern "C" void* SpaceGameGet() throw(...); }
namespace SP { extern "C" bool GetPropertyAsText(const cPropertyList*, unsigned int, cString*) throw(...); }
struct cLogHolder;
extern "C" void Fn_00d3d420(cLogHolder*);
extern "C" void __cdecl SP_DoCommunityReaction(void*, float, void*);
extern "C" int __cdecl atexit(void (__cdecl*)(void));

namespace SP { class cTerrainSphere; }
namespace eastl { struct rbtree_node_base; }
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    bool FUN_00fe4180(unsigned int) const;  // 0x00fe4180
    unsigned int GetReplacement(unsigned int) const;  // 0x00fe41c0
}; }
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
}; }
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
struct cNoun_s00b8_d970 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00b8d970();  // 0x00b8d970
};
struct BannerList {  // defined in SPGonzago/_at_00ba6750_b.cpp
    int FUN_00ba6dc0(unsigned int);  // 0x00ba6dc0
};
struct cEmpire_s00c3_0cb0 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00c30cb0();  // 0x00c30cb0
};
struct InvItems {
    void* list_00ff5b80() { return ((EapdInstance_s00ff_5b80*)this)->GetInputIface(); }   // returns this+0x34
};
struct cSpaceEconomyTuning_s0102_ff00 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetMaxCargo();  // 0x0102ff00
 public:                                                       // 0x0102ff00
    int GetTradingMaxSpiceToBuy();
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct TimerVec {  // defined in SPGonzago/_at_00bf0000.cpp
};
struct cc4160_vec {  // defined in SPGonzago/SPWeaponsView.cpp
    void insert(float*, float const*);  // 0x00cc4160
};
namespace SP {
struct cTelemetryItem {  // defined in SPEngine/SPAppTelemetry.cpp
}; }
void operator delete[](void*);  // 0x00f47380
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct cSerializerLazy {  // defined in SPEngine/_at_00690000.cpp
    bool Initialize();  // 0x00692850
};
struct CStub {  // defined in SPGonzago/SPCity.cpp
    void FUN_00bdbf10();  // 0x00bdbf10
};
struct COrn {  // defined in SPGonzago/_at_00c60000.cpp
    void F090();  // 0x00c69090
};
namespace SP {
struct cSPSimulatorPlayerUFO_s00ff_c230 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void CalcMaxTravelDistance();  // 0x00ffc6d0
}; }
float __stdcall FUN_01005c60(unsigned int);  // 0x01005c60
using EA::Random::RandomLinearCongruential;
namespace SP {  }   // 0x01601760
using ::SP::sMathRandom;
using rw::math::vpu::Vector3;
using SP::cSPTimer;
using SP::cGameNounManager;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s010393a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(n) virtual void _v##n();
struct ResourceKey {
    uint32_t instance, type, group;
};
inline bool operator==(const ResourceKey& a, const ResourceKey& b)
{
    return a.instance == b.instance && a.type == b.type && a.group == b.group;
}
inline bool operator!=(const ResourceKey& a, const ResourceKey& b) { return !(a == b); }
struct Property {
    void* mpData;
    uint32_t pad4;
    int mnItemCount;
    uint32_t padc;
    uint16_t mnFlags;
    uint16_t mnType;
};
struct IRefCounted {
    VSLOT(0)
    virtual int Release();                                                   // +0x04
    virtual int AddRef();                                                    // +0x08
};
struct PropertyList : IRefCounted {
    VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6)
    virtual bool HasProperty(uint32_t id);                                   // +0x1c
    VSLOT(8)
    virtual bool GetProperty(uint32_t id, Property*& pOut);                  // +0x24
    virtual Property* GetPropertyObject(uint32_t id);                        // +0x28
};
__forceinline void GetPropertyAsKey(PropertyList* pList, uint32_t id, ResourceKey* pOut) { SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)pList, id, (EA::ResourceMan::Key*)pOut); }      // 0x006a1250
bool GetPropertyAsKeyInstance(PropertyList* pList, uint32_t id, uint32_t* pOut);  // 0x006a12a0
struct cPropertyListPtr {
    PropertyList* mpObject;
    cPropertyListPtr() : mpObject((PropertyList*)0) {}
    cPropertyListPtr& operator=(PropertyList* p)
    {
        PropertyList* const pTemp = mpObject;
        if (p != pTemp) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    ~cPropertyListPtr()
    {
        PropertyList* p = mpObject;
        if (p)
            p->Release();
    }
    PropertyList* get() const { return mpObject; }
    PropertyList* operator->() const { return mpObject; }
};
struct cPropertyManager_s0103_93a0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10)
    virtual void GetProperty(uint32_t key, uint32_t id, void** pOut);        // +0x2c
};
__forceinline cPropertyManager_s0103_93a0* PropertyManager_s0103_93a0() { return (cPropertyManager_s0103_93a0*)SP::PropertyManager(); }                                         // 0x0067de30
struct IMessageServer {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4)
    virtual void SendMSG(uint32_t id, void* msg, void* target);              // +0x14
    VSLOT(6) VSLOT(7) VSLOT(8)
    virtual void AddHandler(void* pHandler, uint32_t msgID);                 // +0x24
};
struct cObject {
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual void* Cast(uint32_t typeID);                                     // +0x0c
};
struct cPlanetRecord_s0103_93a0 {
    virtual void v00();
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
};
struct cSpaceInventoryItem;
namespace SP {
uint32_t GetPlayerEmpireID();                                                // 0x01021090
}
namespace SP {
int __stdcall AddTradingItems(PropertyList* pList, bool bAddMissing);          // 0x01039520
}
namespace SP {
int __stdcall HasTradingItems(PropertyList* pList);                            // 0x01039990
}
namespace SP {
bool IsItemARare(uint32_t* pItemID);                                           // 0x0103a3c0
}
struct cMissionManager { bool IsRunning(); };                                // 0x00feba90
struct cSpaceInventoryItem {
    enum { TYPE = 0x707459dd };
    VSLOT(0)
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
    VSLOT(3)
    virtual uint32_t GetType();                                              // +0x10
    virtual void SetItemID(const ResourceKey& key);                          // +0x14
    virtual const ResourceKey& GetItemID();                                  // +0x18

    uint32_t mnRefCount;                                                     // +0x04
    uint32_t pad08[2];
    int mItemCount;                                                          // +0x10
    uint32_t mItemType;                                                      // +0x14
    uint32_t mItemCost;                                                      // +0x18
    bool mTradeState;                                                        // +0x1c
    uint8_t pad1d[3];
    uint32_t pad20[4];
    PropertyList* mpPropList;                                                // +0x30
    uint32_t pad34[(0x7c - 0x34) / 4];
    int mnToolCount;                                                         // +0x7c (tools only)

    int GetUnitValue_006c0200();                                             // 0x006c0200
    void SetPropList(::cPropertyList* list);                                 // 0x00c877f0
};
template <class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(const intrusive_ptr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    intrusive_ptr& operator=(const intrusive_ptr& o) { return operator=(o.mpObject); }
    intrusive_ptr& operator=(T* p)
    {
        T* const pTemp = mpObject;
        if (p != pTemp) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
typedef intrusive_ptr<cSpaceInventoryItem> cSpaceInventoryItemPtr;
template <class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
template <class T> struct uvector {   // size() as size_type
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
struct cTradeKeyList {
    ResourceKey* mpBegin;                                                    // +0x00
    ResourceKey* mpEnd;                                                      // +0x04
    int size() const { return mpEnd - mpBegin; }
};
struct cSpaceInventory {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
    virtual cSpaceInventoryItem* GetItemEntry(int index);                    // +0x60
    virtual int IndexOf(uint32_t type, const ResourceKey& id);               // +0x64
    VSLOT(26) VSLOT(27) VSLOT(28)
    virtual bool HasItem(const ResourceKey& id);                             // +0x74
    VSLOT(30)
    virtual bool TakeItems(int index, cSpaceInventoryItemPtr& dst, int count);  // +0x7c
    virtual void AddItem(cSpaceInventoryItem* item, int a, bool b);          // +0x80
};
struct cPlayerItemStore {
    bool DoInsertValue(cSpaceInventoryItem* pItem);                          // 0x00fe4180
    cSpaceInventoryItem* GetReplacement(cSpaceInventoryItem* pItem);         // 0x00fe41c0
};
struct cSpaceGame {
    cSpaceInventory* GetPlayerInventory() { return (cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }                                   // 0x00a1ad60
};
cSpaceGame* SpaceGameGet();                                                  // 0x01002bd0
struct cSpaceEconomyTuning_s0103_93a0 {
    int GetMaxCargo();                                                       // 0x0102ff00
};
__forceinline cSpaceEconomyTuning_s0103_93a0* SpaceEconomyTuning_s0103_93a0() { return (::cSpaceEconomyTuning_s0103_93a0*)SP::GetSpaceEconomyTuning(); }                                   // 0x0102f810
struct Nm_s0105_aa50 {
    cObject* CreateNoun(uint32_t nounID) { return (cObject*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)nounID); }                                    // 0x00b20c60
    void* CreatePlanetaryArtifact();
};
struct cGonzagoTimer_s0103_93a0 { uint32_t pad00[8]; };
struct cNPCStore {
    uint32_t pad00[3];
    uint32_t mPlanetKey;                                                     // +0x0c
    uint32_t pad10[8];
    int mSpiceBought;                                                        // +0x30
    vector<cSpaceInventoryItemPtr> mNPCInventory;                            // +0x34
    uint32_t pad44;
    vector<cGonzagoTimer_s0103_93a0> mNPCInventoryAges;                                 // +0x48
    uint32_t pad58;
    bool mMarked;                                                            // +0x5c
};
namespace SP {
struct cHandlerIface {
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual void* Cast(uint32_t typeID);                                     // +0x0c
};
}
namespace SP {
struct cTradingHandler {
    uint32_t pad00[2];                                                       // +0x14
    cHandlerIface mIface;                                                    // +0x1c
};
}
namespace SP {
struct cAutoMessageHandler {
    IMessageServer* mpServer;                                                // +0x00
    void* mpHandler;                                                         // +0x04
    const uint32_t* mpIDs;                                                   // +0x08
    uint32_t mnCount;                                                        // +0x0c
    uint32_t mnIndex;                                                        // +0x10
};
}
namespace SP {
class cSPSpaceTrading {
public:
    struct RareGroup {
        ResourceKey mGroupKey;                                               // +0x00
        uint32_t mGroupID;                                                   // +0x0c
        uvector<ResourceKey> mRares;                                         // +0x10
        uint32_t pad20;                                                      // +0x20
    };

    uint32_t pad00[5];                                                       // +0x00
    cTradingHandler mHandler;                                                // +0x14
    uint32_t pad20[3];                                                       // +0x20
    cTradeKeyList mPlanetKeys;                                               // +0x2c
    cTradeKeyList mToolKeys;                                                 // +0x34
    uint32_t pad3c[3];                                                       // +0x3c
    vector<intrusive_ptr<cNPCStore> > mNPCStore;                             // +0x48
    uint32_t pad58[7];                                                       // +0x58
    vector<cSpaceInventoryItemPtr> mUserItems;                               // +0x74  (field_74)
    uint32_t pad84;
    vector<cSpaceInventoryItemPtr> mNPCItems;                                // +0x88  (field_88)
    uint32_t pad98;
    int mLastNPCStoreIndex;                                                  // +0x9c
    uint32_t padA0[7];                                                       // +0xa0
    uvector<RareGroup> mRareGroups;                                          // +0xbc
    uint32_t padCC;
    cAutoMessageHandler mAutoHandler;                                        // +0xd0
    uint32_t padE4;
    void** mpStackTop;                                                       // +0xe8

    void RegisterMessages();
    bool IsToolAvailableForTrading(uint32_t toolKey, uint32_t unused2, uint32_t unused3,
                                   PropertyList** ppProperty);
    void MarkNPCStores(bool bAll);
    int GetItemValue(cSpaceInventoryItem* pItem);
    cSpaceInventoryItem* FindStoreItem(cSpaceInventoryItem* pItem);
    int GetTradeBalance();
    int AdjustTradeValue(bool bSetCountToOne, cSpaceInventoryItem* pItem);
    ResourceKey GetRareKey(uint32_t groupIndex, uint32_t rareIndex);
    int GetRareKeyCount(uint32_t groupIndex);
    void MapRareToSpiceKey(ResourceKey* pKey);                               // 0x01039690
    void* PopValue();
    cSpaceInventoryItem* GetUserItem(uint32_t index);
    cSpaceInventoryItem* GetNPCItem(uint32_t index);
    void CreateCommodityFromID(void** out, const ResourceKey& id, int count, float cost);  // 0x0103a480
    void AddCitySpicePile(SP::cPlanetRecord* planet, const ResourceKey& spice, int amount, struct cSpiceCity* city);   // 0x0103ad50
};
}
using SP::cSPSpaceTrading;
static __forceinline bool PlayerHasItem(uint32_t item)
{
    ResourceKey id = {item, 0, 0};
    return ((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->HasItem(id);
}
typedef int (*ItemPtrCompare)(cSpaceInventoryItem*, cSpaceInventoryItem*);
// ---- items of slice s010393a0 end

// ---- items of slice s0103b3e0 begin (TODO(rewrite): local stubs, replace by canonical classes)

__forceinline void GetPropertyAsText(PropertyList* pList, uint32_t id, void* pOut) { SP::GetPropertyAsText((const SP::cPropertyList*)pList, id, (SP::cString*)pOut); }             // 0x006a1360
template <class T> struct vector_s0103_b3e0 {
    T* mpBegin;                                                              // +0x00
    T* mpEnd;                                                                // +0x04
    T* mpCapacity;                                                           // +0x08
    void* mpAllocator;                                                       // +0x0c
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
    void reserve(int count);                                                 // 0x00c77b60
    void DoInsertValue(T* pos, const T* value);                              // 0x00cc4160
    void Destroy(T* begin, T* end);                                          // 0x00733030 (FUN_00733030)
    void DestroyAll() { ((cVectorBase*)this)->DtorSharedLibVec(); }                                                       // 0x005c7f10 (vector<AutoRefCount>::~vector)
    // eastl::vector::erase(first, last), inlined; clear() is erase(begin, end).
    T* erase(T* first, T* last)
    {
        memcpy(first, last, ((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* const p = mpEnd++;
            if (p)
                *p = value;
        } else {
            DoInsertValue(mpEnd, &value);
        }
    }
};
template <class T> struct uvector_s0103_b3e0 {   // size() as size_type
    T* mpBegin;                                                              // +0x00
    T* mpEnd;                                                                // +0x04
    T* mpCapacity;                                                           // +0x08
    void* mpAllocator;                                                       // +0x0c
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
struct cNPCStore_s0103_b3e0;
struct NPCVector {
    intrusive_ptr<cNPCStore_s0103_b3e0>* mpBegin;                                       // +0x00 -> 0x48
    intrusive_ptr<cNPCStore_s0103_b3e0>* mpEnd;                                         // +0x04 -> 0x4c
    intrusive_ptr<cNPCStore_s0103_b3e0>* mpCapacity;                                    // +0x08 -> 0x50
    void* mpAllocName;                                                       // +0x0c -> 0x54
    void* mpPoolBegin;                                                       // +0x10 -> 0x58
    void* mpPoolEnd;                                                         // +0x14 -> 0x5c
    // inline storage the pointers above point into; the slots are never constructed as a built-in array (the
    // ctor writes only the pointers, not a zero-fill), so it is reached through Buffer()
    char mBuffer[20];                                                        // +0x18 -> 0x60
    intrusive_ptr<cNPCStore_s0103_b3e0>* Buffer() { return (intrusive_ptr<cNPCStore_s0103_b3e0>*)mBuffer; }
    int size() const { return mpEnd - mpBegin; }
    intrusive_ptr<cNPCStore_s0103_b3e0>& operator[](int i) { return mpBegin[i]; }
    __forceinline void DestroyStore();                                       // 0x0103b0c0
};
struct cGonzagoTimer_s0103_b3e0 { uint32_t pad00[8]; };
struct cNPCStore_s0103_b3e0 {
    VSLOT(0)
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
    uint32_t pad04[2];                                                       // +0x04
    uint32_t mPlanetKey;                                                     // +0x0c
    uint32_t pad10[8];
    int mSpiceBought;                                                        // +0x30
    vector_s0103_b3e0<cSpaceInventoryItemPtr> mNPCInventory;                            // +0x34
    uint32_t pad44;
    vector_s0103_b3e0<cGonzagoTimer_s0103_b3e0> mNPCInventoryAges;                                 // +0x48
    uint32_t pad58;
    bool mMarked;                                                            // +0x5c
};
namespace SP {
void cGonzagoSubsystem_ctor(cGonzagoSubsystem* pThis);                        // 0x00b5b960
}
extern "C" void cGonzagoSubsystem_dtor(void* pThis);                          // 0x00b5b9a0
namespace SP {
struct cRareGroup {
    ResourceKey mGroupKey;                                                   // +0x00
    uint32_t mGroupID;                                                       // +0x0c
    uvector_s0103_b3e0<ResourceKey> mRares;                                             // +0x10
    uint32_t mState;                                                         // +0x20
};
}
namespace SP {
struct RareMapHeader {
    void* mpAllocator;                                                       // +0x00 -> 0xa0
    void* mpRight;                                                           // +0x04 -> 0xa4
    void* mpLeft;                                                            // +0x08 -> 0xa8
    uint32_t mpParent;                                                       // +0x0c -> 0xac
    uint32_t mColor;                                                         // +0x10 -> 0xb0
    uint32_t mSize;                                                          // +0x14 -> 0xb4
    __forceinline void DoNukeSubtree(void* root) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)root); }   // 0x009a9600
};
}
namespace SP {
struct ResourceKey_s0103_b3e0 {
    ResourceKey_s0103_b3e0() { mInstance = 0; mType = 0; mGroup = 0; }
    unsigned int mInstance;
    unsigned int mType;
    unsigned int mGroup;
};
class cSPSpaceTrading_s0103_b3e0 {
public:
    void* mpVtbl00;                                                          // +0x00
    void* mpVtbl04;                                                          // +0x04
    uint32_t mPad08[3];                                                      // +0x08
    uint32_t mPad14[2];                                                      // +0x14
    void* mpVtblIHandler;                                                    // +0x1c
    void* mpCommodityA;                                                      // +0x20  sp_vector begin  (freed in dtor)
    void* mpCommodityAEnd;                                                   // +0x24
    void* mpCommodityACap;                                                   // +0x28
    uint32_t mPad2c[2];                                                      // +0x2c
    void* mpCommodityB;                                                      // +0x34  sp_vector begin  (freed in dtor)
    void* mpCommodityBEnd;                                                   // +0x38
    void* mpCommodityBCap;                                                   // +0x3c
    uint32_t mPad40[2];                                                      // +0x40
    NPCVector mNPCStore;                                                     // +0x48  fixed_vector<AutoRefCount<cNPCStore>,5,1>
    vector_s0103_b3e0<cSpaceInventoryItemPtr> mUserItems;                               // +0x74  mNPCGiving
    uint32_t mPad84;                                                         // +0x84
    vector_s0103_b3e0<cSpaceInventoryItemPtr> mNPCItems;                                // +0x88  mNPCGetting
    uint32_t mPad98;                                                         // +0x98
    int mLastNPCStoreIndex;                                                  // +0x9c
    RareMapHeader mRareMap;                                                   // +0xa0
    uint32_t mPadB8;                                                         // +0xb8
    vector_s0103_b3e0<cRareGroup> mRareGroups;                                          // +0xbc
    uint32_t mPadCC;                                                         // +0xcc
    void* mpAutoServer;                                                      // +0xd0
    void* mpAutoHandler;                                                     // +0xd4
    void* mpAutoIDs;                                                         // +0xd8
    uint32_t mAutoCount;                                                     // +0xdc
    uint32_t mAutoIndex;                                                     // +0xe0
    void* mpStoreArray;                                                      // +0xe4  freed in dtor (array)
    uint32_t mPadE8;                                                         // +0xe8
    uint32_t mPadEC;                                                         // +0xec

    cSPSpaceTrading_s0103_b3e0();                                                       // 0x0103b690
    ~cSPSpaceTrading_s0103_b3e0();                                                      // 0x0103b7c0
    bool AreBasicToolConditionsMet(PropertyList* pList, int param2);          // 0x0103b8d0
    bool FUN_0103bef0(ResourceKey_s0103_b3e0 key);                           // 0x0103bef0
    int ModifyTrade(bool bBuy, bool bProposal, cSpaceInventoryItem* pItem, bool bApply);  // 0x0103b950
    bool IsToolAvailableForTrading(uint32_t toolKey, uint32_t, uint32_t,
                                   PropertyList** ppProperty);               // 0x010398e0
    int GetItemValue(cSpaceInventoryItem* pItem) { return ((SP::cSPSpaceTrading*)this)->GetItemValue(pItem); }                            // 0x01039b70
    int AdjustTradeValue(int bSetCountToOne, cSpaceInventoryItem* pItem) { return ((SP::cSPSpaceTrading*)this)->AdjustTradeValue(bSetCountToOne != 0, pItem); }    // 0x01039d20
    cSpaceInventoryItem* FindStoreItem(cSpaceInventoryItem* pItem) { return ((SP::cSPSpaceTrading*)this)->FindStoreItem(pItem); }          // 0x01039c00
    cSpaceInventoryItem* GetUserItem(uint32_t index);                        // 0x01039ab0
    cSpaceInventoryItem* GetNPCItem(uint32_t index);                         // 0x01039ad0
    bool HasTradingItems(PropertyList* pList) { return SP::HasTradingItems(pList) != 0; }                                // 0x01039990
    bool AddTradingItems(PropertyList* pList, int param2) { return SP::AddTradingItems(pList, param2 != 0) != 0; }                    // 0x01039520
    __forceinline bool ToolConditionA(PropertyList* pList);                  // 0x0103b320
    void MapRareToSpiceKey(ResourceKey* pKey) { ((SP::cSPSpaceTrading*)this)->MapRareToSpiceKey(pKey); }                               // 0x01039690
};
}
using SP::cSPSpaceTrading_s0103_b3e0;
struct cSpaceInventory_s0103_b3e0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
    virtual cSpaceInventoryItem* GetItemEntry(int index);                    // +0x60
    virtual int IndexOf(uint32_t type, const ResourceKey& id);               // +0x64
    virtual cSpaceInventoryItem* GetItemByKey(const ResourceKey* key);        // +0x68
    VSLOT(27) VSLOT(28)
    virtual bool HasItem(const ResourceKey& id);                             // +0x74
    VSLOT(30)
    virtual bool TakeItems(int index, cSpaceInventoryItemPtr& dst, int count);  // +0x7c
    virtual void AddItem(cSpaceInventoryItem* item, int a, bool b);          // +0x80
    VSLOT(33) VSLOT(34)
    virtual int GetCargoCount();                                             // +0x8c
};
struct cSpaceGame_s0103_b3e0 { cSpaceInventory_s0103_b3e0* GetPlayerInventory() { return (cSpaceInventory_s0103_b3e0*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); } };                 // 0x00a1ad60
__forceinline cSpaceGame_s0103_b3e0* SpaceGameGet_s0103_b3e0() { return (cSpaceGame_s0103_b3e0*)SP::SpaceGameGet(); }                                                  // 0x01002bd0
__forceinline cSpaceEconomyTuning_s0102_ff00* SpaceEconomyTuning() { return (cSpaceEconomyTuning_s0102_ff00*)SP::GetSpaceEconomyTuning(); }                                   // 0x0102f810
__forceinline void* operator_new(int size, const char* name, int a, int b, const char* file, int line) { return ::operator new[]((unsigned int)size, name, a, (unsigned int)b, file, line); }  // 0x00f473a0
struct EAArrayBlock { uint32_t mnCapacity; uint32_t mData[]; };
inline uint32_t& ArrayCapacity(void* data) { return ((EAArrayBlock*)data - 1)->mnCapacity; }
__forceinline void  WriteUint32(void* stream, const void* v, int a, int b) { EA::IO::WriteUint32((EA::IO::IStream*)stream, (const unsigned int*)v, a, b); }                // 0x0093aa70
__forceinline void  RBTreeInsert(void* node, void* parent, void* anchor, int side) { RBTreeInsert_009216a0(node, parent, anchor, side); }        // 0x009216a0
void  DoNukeSubtree(void* node);                                             // 0x009a9600
extern "C" void FUN_00ae2ed0(void* rng, void* out) throw(...);                  // 0x00ae2ed0
void  FUN_00eeee80(void* pos, void* value);                                  // 0x00eeee80
void** __fastcall ReleaseRefMember(void** self);                             // 0x00c463d0, defined in SPMission.cpp
struct AutoRef;
void FUN_0103b290(AutoRef* a, AutoRef* b, int (*fn)(int, int));              // 0x0103b290
void eastl_iter_swap(cSpaceInventoryItemPtr& a, cSpaceInventoryItemPtr& b);   // 0x0103a330
__forceinline cSpaceInventoryItem* interface_cast_item(void* p) { return (cSpaceInventoryItem*)FUN_00c87070((C_00c87070*)p); }                           // 0x00c87070
__forceinline void* FUN_00b3d3d0(int a, int b, void* c, int d) { return SP::SpaceTrading(); }                           // 0x00b3d3d0
                                     // 0x00c30cb0
struct ObjV04 { VSLOT(0) virtual void v1(int v); virtual void v2(); };       // +0x04 / +0x08
struct ObjV08 { VSLOT(0) VSLOT(1) virtual void v2(); };                      // +0x08
struct IStreamWrite {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual void* v6();                                                      // +0x18
    virtual void v7();                                                       // +0x1c
    virtual void* v8();                                                      // +0x20
    VSLOT(9) VSLOT(10)
    virtual void v11(uint32_t v);                                            // +0x2c
};
struct ObjV18 { VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) virtual void* v6(); };
struct StoreIface { VSLOT(0) VSLOT(1) VSLOT(2) virtual void* Cast(uint32_t typeID); };
struct StoreLayout { uint32_t pad00[2]; StoreIface mIface; };               // iface at +0x08
struct RBNode {
    RBNode* mpNodeRight;                                                     // +0x00
    RBNode* mpNodeLeft;                                                      // +0x04
    RBNode* mpNodeParent;                                                    // +0x08
    char mColor;                                                             // +0x0c
    uint32_t pad0d[3];
    ResourceKey mKey;                                                        // +0x10
    uint32_t mValue;                                                         // +0x1c
};
struct RareMapKey;
struct RBAnchorSet {
    uint32_t pad0;
    RBNode mAnchor;                                                          // +0x04
    uint32_t mnSize;                                                         // +0x14
    RBNode** FUN_0103b590(RBNode** pOut, RBNode* parent, RareMapKey* key, int bUnique);   // 0x0103b590
};
struct RareMapKey { ResourceKey mKey; uint32_t mValue; };
void FUN_0103b1b0(int* a, int param2, int n, int start);
struct RBInsertResult { void* mpNode; uint8_t mbInserted; };
void FUN_0103b640(int* first, int* last, int extra);
struct EntryTail {
    uint32_t w0;                                                             // +0x00
    uint32_t rest[4];                                                        // +0x04
    void Copy(void* src);                                                    // 0x006606a0
};
struct Entry24 {
    uint32_t w0, w1, w2, w3;                                                 // +0x00..+0x0c
    EntryTail tail;                                                          // +0x10
};
static __forceinline void TradeItemRank(uint32_t& id)
{
    switch (id) {
        case 0xb978c47a: id = 1; break;
        case 0x82af541:  id = 0; break;
        case 0x4edcc2bf: id = 4; break;
        case 0x7ecbe6f5: id = 3; break;
        case 0xc045a9a3: id = 4; break;
        case 0xeb1a8062: id = 2; break;
    }
}
struct ObjV20 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual void* v6();                                                      // +0x18
    virtual void v7();                                                       // +0x1c
    virtual void* v8();                                                      // +0x20
};
struct ResourceKeyVector_s0103b4e0 : vector_s0103_b3e0<ResourceKey> { void FUN_0103b4e0(uint32_t count); };  // 0x0103b4e0
// ---- items of slice s0103b3e0 end

// ---- items of slice s0103d380 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
#define VS(o, off)   (*(void**)(*(char**)(o) + (off)))
#define VC0(R, o, off)  ((R (__thiscall*)(void*))VS(o, off))((void*)(o))
#define VC3(R, o, off, T1, a1, T2, a2, T3, a3) \
    ((R (__thiscall*)(void*, T1, T2, T3))VS(o, off))((void*)(o), (a1), (a2), (a3))
struct StoreKey_s0103de50 {          // ordered by the first word, then the third and the second
    u32 k0, k1, k2;
    bool operator<(const StoreKey_s0103de50& o) const {
        if (k0 != o.k0) return k0 < o.k0;
        if (k2 != o.k2) return k2 < o.k2;
        return k1 < o.k1;
    }
};
struct StoreNode_s0103de50 {
    void* mpRight;
    void* mpLeft;
    void* mpParent;
    int mColor;
    unsigned k0;   // +0x10
    unsigned k1;
    unsigned k2;
    void* mValue;              // +0x1c
};
struct StoreValue_s0103de50 { StoreKey_s0103de50 first; void* second; };
struct StoreIter_s0103de50 {
    StoreNode_s0103de50* mpNode;
    StoreIter_s0103de50() {}
    StoreIter_s0103de50(const StoreIter_s0103de50& o) : mpNode(o.mpNode) {}
};
struct StoreTag_s0103de50 {};
static inline StoreNode_s0103de50* EndNode_s0103de50(void** anchor) { StoreIter_s0103de50 end; end.mpNode = (StoreNode_s0103de50*)anchor; return end.mpNode; }
static inline StoreIter_s0103de50* ClearValue_s0103de50(void*& value, StoreIter_s0103de50* out) { value = 0; return out; }
struct RBTree {
    u32    mField00;      // +0x00
    void*  mAnchorLeft;   // +0x04  (self pointer)
    void*  mAnchorRight;  // +0x08
    void*  mpRoot;        // +0x0c
    u8     mColor;        // +0x10
    u8     mPad11[3];
    u32    mSize;         // +0x14
    __forceinline void DoNukeSubtree(void* root) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)root); }   // 0x009a9600
    u32*   FUN_0103bc40(void* key0, void* key1, u8 flag);  // 0x0103bc40
    StoreIter_s0103de50 FUN_00c7f560(const StoreKey_s0103de50* key);            // 0x00c7f560
    struct Iterator {
        void* node;
        Iterator(void* p) : node(p) {}
        Iterator(const Iterator& it) : node(it.node) {}
    };
    void   FUN_0103c6b0(StoreIter_s0103de50* out, StoreIter_s0103de50 position, const StoreValue_s0103de50* value, StoreTag_s0103de50 tag);  // 0x0103c6b0
    u32*   FUN_0103de50(u32* key);      // 0x0103de50
};
struct cNPCStoreFixedVec {
    void* mpBegin;     // +0
    void* mpEnd;       // +4
    void* mpCapacity;  // +8
    void  FUN_00c77b60(u32 count);               // 0x00c77b60
};
struct RefObj {
    u8    mPad0[8];
    void* mpVtbl;      // +8
};
struct SpVector3 {
    Vector3* mpBegin;      // +0
    Vector3* mpEnd;        // +4
    Vector3* mpCapacity;   // +8
    Vector3* erase(Vector3* first, Vector3* last) { return (Vector3*)((Vec12*)this)->erase((T12*)first, (T12*)last); }   // 0x0050f740
};
struct cNPCStoreVec {
    void* mpBegin;     // +0
    void* mpEnd;       // +4
    void* mpCapacity;  // +8
};
struct cGonzagoTimerVec {
    SP::cGonzagoTimer* mpBegin;     // +0
    SP::cGonzagoTimer* mpEnd;       // +4
    SP::cGonzagoTimer* mpCapacity;  // +8
    void insert(SP::cGonzagoTimer* pos, const SP::cGonzagoTimer& val);  // 0x00bf5420
    void push_back();           // 0x0103de00
    SP::cGonzagoTimer& back() { return *(mpEnd - 1); }
};
struct cSPSpaceTrading_s0103_d380 {
    u8             m00[0x20];        // +0x000
    SpVector3      mV20;             // +0x020
    u8             m2c[0x08];        // +0x02c
    SpVector3      mV34;             // +0x034
    u8             m40[0x08];        // +0x040
    cNPCStoreVec   m48;              // +0x048
    u8             m54[0x4c];        // +0x054
    RBTree         mTree;            // +0x0a0
    u8             mB8[0x18];        // +0x0b8
    void*          mpMsgD0;          // +0x0d0
    u32            mD4;              // +0x0d4
    u32            mD8;              // +0x0d8
    u32            mDC;              // +0x0dc
    u32            mE0;              // +0x0e0

    void ShutdownGonzagoSubsystem();          // 0x0103dd20
    void FUN_0103dd80();                      // 0x0103dd80
};
struct SpRefVec {
    void** mpBegin;      // +0
    void** mpEnd;        // +4
    void** mpCapacity;   // +8
    void** erase(void** first, void** last);   // 0x005c2170
};
struct cPaletteItem {
    u8     m00[0x10];
    u32    m10;          // +0x10
    u8     m14[0x1c];
    u32    m30;          // +0x30
};
struct cPaletteGroup {
    u8     m00[0x10];
    u32    m10;          // +0x10
    u8     m14[0x20];    // +0x14 .. +0x34
    cPaletteItem** mpBegin34;   // +0x34
    cPaletteItem** mpEnd38;     // +0x38
};
struct cPaletteHost {
    u8         m00[0x48];
    void**     mVec48Begin;   // +0x48
    void**     mVec48End;     // +0x4c
    u8         m50[0x24];     // +0x50 .. +0x74
    SpRefVec   mV74;          // +0x74
    u8         m80[0x08];     // +0x80 .. +0x88
    SpRefVec   mV88;          // +0x88
    void FUN_0103dbd0(u8 param_2);   // 0x0103dbd0
};
__forceinline void GetPropertyAsKey(u32 prop, u32 tag, void* out) { SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)prop, tag, (EA::ResourceMan::Key*)out); }   // 0x006a1250
// ---- items of slice s0103d380 end

// ---- items of slice s0103e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float DAT_01471064;                                                   // 0x01471064
struct PropertyList_s0103_e8e0 {
    virtual int AddRef();
    virtual int Release();
};
__forceinline void GetPropertyAsKey(PropertyList_s0103_e8e0* list, uint32_t id, ResourceKey* out) { SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)list, id, (EA::ResourceMan::Key*)out); }       // 0x006a1250
__forceinline void GetPropertyAsText(PropertyList_s0103_e8e0* list, uint32_t id, int arg) { SP::GetPropertyAsText((const SP::cPropertyList*)list, id, (SP::cString*)arg); }               // 0x006a1360
struct PropertyManager {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s0103_e8e0** ppDst);   // +0x2c
};
__forceinline PropertyManager* PropertyManager_Get() { return (PropertyManager*)SP::PropertyManager(); }                                         // 0x0067de30
template <class T> struct intrusive_ptr_s0103_e8e0 {
    T* mpObject;
    intrusive_ptr_s0103_e8e0() : mpObject(0) {}
    intrusive_ptr_s0103_e8e0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    intrusive_ptr_s0103_e8e0(const intrusive_ptr_s0103_e8e0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s0103_e8e0() { if (mpObject) mpObject->Release(); }
    T** AsOutParam()
    {
        if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
        return &mpObject;
    }
    intrusive_ptr_s0103_e8e0& operator=(T* p)
    {
        T* const pTemp = mpObject;
        if (p != pTemp) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    intrusive_ptr_s0103_e8e0& operator=(const intrusive_ptr_s0103_e8e0& o) { return operator=(o.mpObject); }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cSpaceInventoryItem_s0103_e8e0 {
    VSLOT(0)
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
    VSLOT(3)
    virtual uint32_t GetType();                                              // +0x10
    virtual void SetItemID(const ResourceKey& key);                          // +0x14
    virtual const ResourceKey& GetItemID();                                  // +0x18

    uint32_t mnRefCount;                                                     // +0x04
    uint32_t pad08[2];
    int mItemCount;                                                          // +0x10
    uint32_t mItemType;                                                      // +0x14
    uint32_t mItemCost;                                                      // +0x18
    uint32_t pad1c[5];
    PropertyList_s0103_e8e0* mpPropList;                                                // +0x30

    int GetUnitValue_006c0200();
};
typedef intrusive_ptr_s0103_e8e0<cSpaceInventoryItem_s0103_e8e0> ItemPtr;
template <> __declspec(noalias) void vector<ItemPtr>::DoInsertValue(ItemPtr* position, const ItemPtr& value);   // 0x00f14270
struct cSPTimer_s0103_e8e0 {
    uint64_t GetElapsedTime() { return ((SP::cSPTimer*)this)->GetElapsedTime(); }                                               // 0x00bc3190
    void Restart() { ((SP::cSPTimer*)this)->Restart(); }                                                          // 0x00bc3130
};
struct cNPCStoreBase { virtual void _b0(); uint32_t pad04; };
struct IRefCount_s0103_e8e0 {
    virtual int AddRef();
    virtual int Release();
};
struct cNPCStore_s0103_e8e0 : cNPCStoreBase, IRefCount_s0103_e8e0 {
    uint32_t mPlanetKey;                                                     // +0x0c
    cSPTimer_s0103_e8e0 mTimer;                                                         // +0x10
    uint32_t pad14[(0x30 - 0x14) / 4];
    int mSpiceBought;                                                        // +0x30
    vector<ItemPtr> mNPCInventory;                                           // +0x34
    uint32_t pad44;
    cGonzagoTimerVec mNPCInventoryAges;                                      // +0x48
    uint32_t pad54[(0x5c - 0x54) / 4];
    uint8_t mbNeedsReset;                                                    // +0x5c
    uint8_t pad5d[3];
    ResourceKey* mpSpiceID;                                                  // +0x60
    uint32_t pad64[(0x9c - 0x64) / 4];
    float* mpSpiceCost;                                                      // +0x9c
    uint32_t padA0[(0xc0 - 0xa0) / 4];
    cNPCStore_s0103_e8e0();                                                             // 0x0103cf20
};
typedef intrusive_ptr_s0103_e8e0<cNPCStore_s0103_e8e0> NPCStorePtr;
void* operator new(size_t, const char*, int, int, int, int);                 // 0x00f473a0
void** FUN_00ad73a0(void** first, void** last, void** out);   // 0x00ad73a0
struct NPCStoreVector {
    NPCStorePtr* mpBegin;
    NPCStorePtr* mpEnd;
    NPCStorePtr* mpCapacity;
    uint32_t mAllocator;
    int size() const { return mpEnd - mpBegin; }
    NPCStorePtr& operator[](int i) { return mpBegin[i]; }
    NPCStorePtr& back() { return *(mpEnd - 1); }
    void DoInsertValue(NPCStorePtr* position, const NPCStorePtr& value);     // 0x0103c550
    void push_back(const NPCStorePtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) NPCStorePtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void pop_back()
    {
        --mpEnd;
        mpEnd->~NPCStorePtr();
    }
    void erase(NPCStorePtr* position)
    {
        if (position + 1 < mpEnd)
            CopyRange(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~NPCStorePtr();
    }
    static __forceinline NPCStorePtr* CopyRange(NPCStorePtr* first, NPCStorePtr* last, NPCStorePtr* dest) { return (NPCStorePtr*)FUN_00ad73a0((void**)first, (void**)last, (void**)dest); }   // 0x00ad73a0
};
inline uint32_t* cEmpire_s0103_e8e0::GetStars() { return (uint32_t*)&((SP::cEmpire*)this)->GetStars(); }   // 0x00c308d0 (returns this+0x88)
struct cAvatarHolder {
    uint32_t GetAvatarEmpireID();                                            // 0x00b1fdb0
};
struct cPlanetRef {
    uint32_t GetCommContext() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }                                               // 0x00ce6950
    cAvatarHolder* GetAvatarHolder();                                        // 0x00b8de30
    ResourceKey* GetSpiceKey() { return (ResourceKey*)((cPlanetEco_s00b8_dad0*)this)->GetCommodityKey(); }                                              // 0x00b8dad0 (this+0x198)
};
inline uint32_t GetPlanetEmpireID(void* planet) { return (uint32_t)((SP::cGameNounManager*)((::cBioElemSort*)planet)->SortBanners())->GetAvatar(); }
typedef bool (__cdecl *ItemCompare)(const ItemPtr&, const ItemPtr&);
int FUN_0103bf70(cSpaceInventoryItem* a, cSpaceInventoryItem* b);            // 0x0103bf70
template <class T> struct AutoRefCount;
class cSpaceInventoryItem_s0103_c3a0;
void QuickSortImpl(AutoRefCount<cSpaceInventoryItem_s0103_c3a0>* first, AutoRefCount<cSpaceInventoryItem_s0103_c3a0>* last, int depth, bool (__cdecl* cmp)(const AutoRefCount<cSpaceInventoryItem_s0103_c3a0>&, const AutoRefCount<cSpaceInventoryItem_s0103_c3a0>&));  // 0x0103c800
__forceinline void QuickSortImpl(ItemPtr* first, ItemPtr* last, int depth, ItemCompare cmp) { QuickSortImpl((AutoRefCount<cSpaceInventoryItem_s0103_c3a0>*)first, (AutoRefCount<cSpaceInventoryItem_s0103_c3a0>*)last, depth, (bool (__cdecl*)(const AutoRefCount<cSpaceInventoryItem_s0103_c3a0>&, const AutoRefCount<cSpaceInventoryItem_s0103_c3a0>&))cmp); }
void eastl_insertion_sort(cSpaceInventoryItemPtr* pBegin, cSpaceInventoryItemPtr* pEnd, ItemPtrCompare pCompare);   // 0x0103a0e0
__forceinline void InsertionSort(ItemPtr* first, ItemPtr* last, ItemCompare cmp) { eastl_insertion_sort((cSpaceInventoryItemPtr*)first, (cSpaceInventoryItemPtr*)last, (ItemPtrCompare)cmp); }
void eastl_unguarded_insertion_sort(cSpaceInventoryItemPtr* pBegin, cSpaceInventoryItemPtr* pEnd, ItemPtrCompare pCompare);   // 0x0103a1b0
__forceinline void InsertionSortUnguarded(ItemPtr* first, ItemPtr* last, ItemCompare cmp) { eastl_unguarded_insertion_sort((cSpaceInventoryItemPtr*)first, (cSpaceInventoryItemPtr*)last, (ItemPtrCompare)cmp); }
struct S_0062ffd0;
extern "C" S_0062ffd0** FUN_0062ffd0(S_0062ffd0** first, S_0062ffd0** last, S_0062ffd0** dest) throw(...);
__forceinline ItemPtr* CopyItemPtrs(ItemPtr* first, ItemPtr* last, ItemPtr* dest) { return (ItemPtr*)FUN_0062ffd0((S_0062ffd0**)first, (S_0062ffd0**)last, (S_0062ffd0**)dest); }  // 0x0062ffd0
inline int Log2(int n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}
inline void SortItems(ItemPtr* first, ItemPtr* last, ItemCompare cmp)
{
    if (first != last) {
        QuickSortImpl(first, last, 2 * Log2((int)(last - first)), cmp);
        if (last - first > 28) {
            InsertionSort(first, first + 28, cmp);
            InsertionSortUnguarded(first + 28, last, cmp);
        } else {
            InsertionSort(first, last, cmp);
        }
    }
}
namespace SP {
class cSPSpaceTrading_s0103_e8e0 {
public:
    uint32_t pad00[0x34 / 4];
    vector<ResourceKey> mCommodities;                                        // +0x34
    uint32_t pad44;
    NPCStoreVector mNPCStore;                                                // +0x48
    uint32_t pad58[(0x74 - 0x58) / 4];
    vector<ItemPtr> field_74;                                                // +0x74
    uint32_t pad84;
    vector<ItemPtr> mNPCItems;                                               // +0x88
    uint32_t pad98;
    int mLastNPCStoreIndex;                                                  // +0x9c

    void CreateCommodityFromID(ItemPtr& dst, const ResourceKey& id, int count, float cost) { ((SP::cSPSpaceTrading*)this)->CreateCommodityFromID((void**)&dst, id, count, cost); }   // 0x0103a480
    __forceinline bool FUN_0103b320(PropertyList_s0103_e8e0* list);
    __forceinline void RefreshNPCSpiceCosts(cPlanetRef* planet);             // 0x0103cd00
    void ConsiderBuyingRareGroup(ResourceKey key);                           // 0x0103d580
    void CreateCommodityFromID(cEmpire_s0103_e8e0* empire, ResourceKey commodity);   // 0x0103d720
    void ConsiderBuyingSpice(cPlanetRef* planet, ResourceKey spice);         // 0x0103d9b0
    void ConsiderSellingTool(cPlanetRef* planet, uint32_t flag, ResourceKey key);   // 0x0103dee0
    int ConsiderSellingSpice(cPlanetRef* planet, ResourceKey key);           // 0x0103e6e0
    void CreateNPCInventory(cPlanetRef* planet, int text);  // 0x0103e8e0 (SP::cSPSpaceTrading::CreateNPCInventory)
};
}
using SP::cSPSpaceTrading_s0103_e8e0;
const ResourceKey kInterplanetaryDriveKey = {0x4133fe05, 0, 0};              // 0x016df57c
// ---- items of slice s0103e8e0 end

// ---- items of slice s0103fe90 begin (TODO(rewrite): local stubs, replace by canonical classes)




struct SpiceFlag_0103fe90 { bool b; };
struct PileKey_0103fe90 : ResourceKey {
    PileKey_0103fe90(uint32_t i, uint32_t t, uint32_t g) { instance = i; type = t; group = g; }
};
extern "C" void* __cdecl FUN_00ac9310(void* a, void* b, SpiceFlag_0103fe90 c);    // 0x00ac9310
extern "C" void* __cdecl FUN_00b8dad0(void);                       // 0x00b8dad0
namespace SP { namespace Achievements {  } }               // 0x00675250 Achievements::Controller

extern "C" void* __cdecl FUN_00b3d300(void);                       // 0x00b3d300 SP::NounManager
extern "C" void  __cdecl FUN_006a1250(void* obj, int key, void* out); // 0x006a1250 SP::GetPropertyAsKey
extern "C" void  __cdecl FUN_00ff5270(void* a, float b, void* c);  // 0x00ff5270 SP::DoCommunityReaction
extern "C" void  __cdecl FUN_00d3d420(void);                       // 0x00d3d420
extern "C" void  __cdecl FUN_013caa00(void);                       // 0x013caa00 static dtor

extern "C" void  __cdecl FUN_00acdff0(void);                       // 0x00acdff0
extern "C" void  __cdecl FUN_00b1e500(void);                       // 0x00b1e500
uint32_t         sRegNode[5];                // 0x016df524 static cRegNode object
uint32_t         sRegNodeInitFlags;          // 0x016df538 static guard
extern uint32_t  vtbl_01499b0c[];            // 0x01499b0c static vtable
#pragma intrinsic(_ReadWriteBarrier)
#define VFN(obj, off) (*(void**)((char*)(*(void**)obj) + (off)))
class tHost {
public:
    char  __thiscall FUN_00ab30c0() { return ((SP::cBaseCOMFactory*)this)->IsRegistered(); }                         // 0x00ab30c0
    void  __thiscall FUN_00733030(void* a, void* b);         // 0x00733030
    void* __thiscall FUN_00c71e30();                         // 0x00c71e30
    void* __thiscall FUN_00f67d90();                         // 0x00f67d90 GetCurrentTerrainSphere
    char  __thiscall FUN_00c75650();                         // 0x00c75650 cTerrainSphere::Check
    void  __thiscall FUN_00fffdd0(int a, int b);             // 0x00fffdd0
    void* __thiscall FUN_00bd81f0();                         // 0x00bd81f0 (mov eax,[ecx+0x2f0])
    float __thiscall FUN_00d06240(void* a, int b, int c, float d); // 0x00d06240 cRelationshipManager::RecordEvent
    void* __thiscall FUN_00b8dad0();                         // 0x00b8dad0 (lea eax,[ecx+0x198])
    void  __thiscall FUN_00dd8640(int a, int b, int c, int d, int e, int f); // 0x00dd8640 PostFeedbackEvent
    void  __thiscall FUN_00676e90(int a, int b);             // 0x00676e90 Achievements::AutoTest
    void* __thiscall FUN_00b21340(void* a, void* b, void* c, void* d, void* e); // 0x00b21340 GetGameDataVector
};
class SpVec24 {
public:
    void* mBegin;                // +0x00
    void* mEnd;                  // +0x04
    void* mCap;                  // +0x08
    void __thiscall FUN_01040090(void* dst, void* src);
};
class SpVec3 {
public:
    void* mBegin;                // +0x00
    void* mEnd;                  // +0x04
    void* mCap;                  // +0x08
    void  __thiscall FUN_004548d0(int n) { ((D_004548d0*)this)->FUN_004548d0(n); }   // 0x004548d0 reserve
    void clear() { ((Vec12*)this)->erase((T12*)mBegin, (T12*)mEnd); }                // 0x0050f740
    EA::ResourceMan::Key& operator[](int i) { return ((EA::ResourceMan::Key*)mBegin)[i]; }
    void __thiscall FUN_004e3e10(EA::ResourceMan::Key *a, EA::ResourceMan::Key const &b) { ((KeyVector*)this)->DoInsertValue(a, b); } // 0x004e3e10 SPVector<Key>::DoInsertKey
};
// The IDs of every property list in one group.
struct PropertyListIDs {
    uint32_t* mpBegin;           // +0x00
    uint32_t* mpEnd;             // +0x04
    uint32_t* mpCapacity;        // +0x08
    uint32_t  mAllocator[2];     // +0x0c
    PropertyListIDs() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PropertyListIDs() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    uint32_t operator[](int i) const { return mpBegin[i]; }
};
// A key built from an instance and one 64-bit value that holds its type (low half) and group (high half).
struct ToolKey : EA::ResourceMan::Key {
    ToolKey(uint32_t instance, uint64_t typeAndGroup)
    {
        mInstance = instance;
        mType = (uint32_t)typeAndGroup;
        mGroup = (uint32_t)(typeAndGroup >> 32);
    }
};
class CToolManager {
public:
    void*    mpVfptr;            // +0x000
    uint8_t  m004[0x1c];         // +0x004
    SpVec3   mVec20;             // +0x020
    uint8_t  m02c[8];            // +0x02c
    SpVec3   mVec34;             // +0x034
    uint8_t  m040[0x70];         // +0x040 -> +0x0b0
    SpVec3   mVecB0;             // +0x0b0
    SpVec24  mVecBC;             // +0x0bc
    uint8_t  m0c8[0x570];        // +0x0c8 -> +0x638
    void*    m638;               // +0x638
    void*    m63c;               // +0x63c
    uint8_t  m640[0xc];          // +0x640 -> +0x64c
    int      m64c;               // +0x64c
    int      m650;               // +0x650
    int      m654;               // +0x654

    void __thiscall FUN_01040220();
    void __thiscall FUN_01040610();
    void __thiscall FUN_010406d0();  // 0x010406d0 (cSPSpaceTrading::FUN_010406d0)
    void CollectSpicePile(void* param_1, CToolManager* self);  // 0x0103fe90 (cSPSpaceTrading::CollectSpicePile)
};
// ---- items of slice s0103fe90 end

// ---- items of slice s013a55c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AttrRec {
    const char* mpName;              // +0x00
    void*       mpField;             // +0x04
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
char g_5b83971;  char g_5b83972;  char g_5b83973;  char g_5b83974;
char g_5b83975;  char g_5b83976;  char g_5b83977;  char g_60b5062;
char g_3d840ef;  char g_5b82ced;  char g_5f76c77;
char g_692ca0;   char g_572810;   char g_572840;   char g_693090;
char g_6930b0;   char g_694fc0;   char g_acbb80;   char g_ae3470;
char g_ae3490;   char g_c2e4e0;   char g_692fb0;   char g_ae3310;
char g_ac8050;   char g_692ff0;   char g_694ee0;   char g_57cde0;
char g_ac8750;   char g_ac8780;   char g_694fa0;   char g_57ce00;
char g_103c1f0;  char g_c6adc0;   char g_c6c4e0;   char g_103c2c0;
char g_f26ca0;   char g_103c3a0;  char g_c87f80;   char g_c87c00;
char g_c875f0;   char g_c6c390;   char g_bf77d0;   char g_bf1cf0;
char g_bf1d50;   char g_f29650;   char g_103d380;  char g_103b100;
char g_d011e0;   char g_fe4aa0;   char g_103d4a0;  char g_103b460;
char g_103a0a0;  char g_b04e00;   char g_c761c0;   char g_eafe40;
AttrRec g_t15b8140[8];
AttrRec g_t15b8360[3];
// ---- items of slice s013a55c0 end

// ---- items of slice s0103a480 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct V14 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
             virtual void z4(); virtual void v14(void*); };
struct V18 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
             virtual void z4(); virtual void z5(); virtual int v18(); };
struct V1c { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
             virtual void z4(); virtual void z5(); virtual void z6(); virtual void v1c(); };
struct V20 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
virtual void z4();
virtual void z5();
virtual void z6();
virtual void z7();
             virtual void* v20(); };
struct V4  { virtual int AddRef(); virtual int Release(); };
struct HRef { virtual void h0(); virtual int AddRef(); virtual int Release(); };
struct AutoRef {
    HRef* mpRef;
    AutoRef(HRef* p = 0) : mpRef(p) { if (mpRef) mpRef->AddRef(); }
    AutoRef(const AutoRef& o) : mpRef(o.mpRef) { if (mpRef) mpRef->AddRef(); }
    ~AutoRef() { if (mpRef) mpRef->Release(); }
    AutoRef& operator=(const AutoRef& o) {
        if (mpRef != o.mpRef) {
            if (o.mpRef) o.mpRef->AddRef();
            HRef* old = mpRef;
            mpRef = o.mpRef;
            if (old) old->Release();
        }
        return *this;
    }
};
struct V70 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
virtual void z4();
virtual void z5();
virtual void z6();
virtual void z7();
virtual void z8();
virtual void z9();
virtual void z10();
virtual void z11();
virtual void z12();
virtual void z13();
virtual void z14();
virtual void z15();
virtual void z16();
virtual void z17();
virtual void z18();
virtual void z19();
virtual void z20();
virtual void z21();
virtual void z22();
virtual void z23();
virtual void z24();
virtual void z25();
virtual void z26();
virtual void z27();
             virtual bool v70(int id, void* k); };
struct V74 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
virtual void z4();
virtual void z5();
virtual void z6();
virtual void z7();
virtual void z8();
virtual void z9();
virtual void z10();
virtual void z11();
virtual void z12();
virtual void z13();
virtual void z14();
virtual void z15();
virtual void z16();
virtual void z17();
virtual void z18();
virtual void z19();
virtual void z20();
virtual void z21();
virtual void z22();
virtual void z23();
virtual void z24();
virtual void z25();
virtual void z26();
virtual void z27();
             virtual void z28(); virtual bool v74(void* k); };
struct Prop { char pad[0x12]; unsigned short type; float* GetFloat();   // 0x0041ea70
};
struct VProp24 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
virtual void z4();
virtual void z5();
virtual void z6();
virtual void z7();
                 virtual void z8(); virtual bool v24(uint id, void** out); };
struct IUnk { virtual int AddRef(); virtual int Release(); };
struct PropertyMgr {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
    virtual void Unregister(int id, int key, IUnk** out);   // +0x2c
};
__forceinline void* operator_new(int size, const char* name, int a, int b, int c, int d) { return ::operator new[]((unsigned int)size, name, a, (unsigned int)b, (const char*)c, d); }   // 0x00f473a0
__forceinline void* PropertyManager() { return SP::PropertyManager(); }                                                       // 0x0067de30
__forceinline void  GetPropertyAsKey(void* list, uint id, void* out) { SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)list, id, (EA::ResourceMan::Key*)out); }                        // 0x006a1250
__forceinline void* SpaceGameGet_s0103_a480() { return SP::SpaceGameGet(); }                                                          // 0x01002bd0
__forceinline SP::cGameNounManager *NounManager() { return SP::NounManager(); }                                                           // 0x00b3d300
void* GetPlayerEmpire();                                                       // 0x01021300
__forceinline void* RBTreeIncrement(void* node) { return ::RBTreeIncrement((RBNode*)node); }                                             // 0x00921580
extern "C" void FUN_00ae2e40(void* a, void* b) throw(...);                      // 0x00ae2e40
struct Vec3f { float x, y, z; };
struct Commodity {
    char pad0[0x10];
    int   mItemCount;    // +0x10
    int   mType;         // +0x14
    int   mCost;         // +0x18
    Commodity* ctor_00c87660();                 // thiscall ctor (ecx = item)
    __forceinline void SetPropList(cPropertyList *list) { ((::cSpaceInventoryItem*)this)->SetPropList((::cPropertyList*)list); }  // 0x00c877f0
};
struct VItemRef { virtual void z0(); virtual int AddRef(); };   // AddRef at +4
struct HashObj { virtual void z0(); virtual void z1(); virtual void z2(); virtual int v3(uint id); };
struct V6 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
            virtual void z4(); virtual void z5(); virtual Vec3i* get(); };
struct HPosition { void* get(void* out); };                    // 0x0104be80 (thiscall, ret 4)
struct TToolMgr { bool createTool(void* key, void** out); };  // 0x0104e340 (thiscall, ret 8)
struct A630 {
    bool f_0103a630(void* item, Vec3i pos);
};
// one pointer's byte offset from another object's base
struct T760 {
    char pad0[0xbc];
    int* mBegin;           // +0xbc
    int* mEnd;             // +0xc0
    uint find(int id);
};
// What the space game posts when the relationship of two empires changes.
struct EmpirePairMessage {
    char pad0[8];
    SP::cEmpire* mpEmpireA;   // +0x08
    uint32_t padC;
    SP::cEmpire* mpEmpireB;   // +0x10
};
namespace SP {
// cSPSpaceTrading as its message handler base (+0x1c) sees it.
struct cSPSpaceTradingHandler {
    char pad0[0x48 - 0x1c];
    ::NPCStoreVector mNPCStore;   // +0x2c (+0x48 of the whole object)
    bool HandleMessage(uint32_t messageID, void* message);
};
}
struct Empire { int f_c30c60() { return cEmpireFUN_00c30c60((cEmpire*)this); } };                      // 0x00c30c60 (thiscall)
struct RareNoun { bool f_b8d970(); void* f_b8de30(); }; // 0x00b8d970 / 0x00b8de30
struct RbTree_00a21dc0 {
    void* Find(void** out, void* k);         // 0x00a21dc0
    __forceinline void** find(void** out, const int* k) { return (void**)Find(out, (void*)k); }
};
struct PlanetCls {
    char pad0[0xa0];
    void* find(int* key);
};
struct RareNode {
    char pad0[0x1c];
    int  mCount;      // +0x1c
};
struct RareTree {          // EASTL rbtree map living at trading+0xa0
    char  pad0[4];
    void* mAnchor;         // +0x4   header node (end iterator)
    char  pad1[4];
    void* mRoot;           // +0xc
    int   mCount;          // +0x10
    __forceinline void** find(void** out, const int* key) { return (void**)((RbTree_00a21dc0*)this)->Find(out, (void*)key); }   // 0x00a21dc0
};
struct IntKeyVec {
    int* mBegin;           // +0x00  int[3] keys, stride 0xc
    int* mEnd;             // +0x04
};
struct GroupEntry {        // 0x24-byte element of the commodity-group table
    char pad0[0x10];
    IntKeyVec mKeys;       // +0x10
    char pad1[0xc];
};
struct SpaceGame {
    void* get_00a1ad60() { return ((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // GetPlayerInventory (thiscall)
};
struct TSx {
    char pad0[0xa0];
    RareTree  mRare;       // +0xa0
    char pad1[8];
    GroupEntry* mGroups;   // +0xbc
    bool f_ac70(int group, bool needInventory);
    void Exchange(void* p1, void* p2);
    bool f_b320(int* prop);
};
__forceinline bool SP::cSPSpaceTrading_s0103_b3e0::ToolConditionA(PropertyList* pList) { return ((TSx*)this)->f_b320((int*)pList); }
__forceinline bool SP::cSPSpaceTrading_s0103_e8e0::FUN_0103b320(PropertyList_s0103_e8e0* list) { return ((TSx*)this)->f_b320((int*)list); }
struct ItemVecB { char pad0[0x3c]; void** mBegin; void** mEnd; };  // +0x3c / +0x40
struct cPlanetModel_s00b8_d190  { int getItems(int kind); };                  // 0x00b8dec0 (thiscall, ret 4)
struct NounAd {
virtual void z0();
virtual void z1();
virtual void z2();
    virtual void* getArtifact(int id);                              // +0x0c
};
struct WorldObj {
    Vec3i* pos_00b8dad0();           // returns this+0x198
    __forceinline void* item_00b8dec0(int idx) { return (void*)((cPlanetModel_s00b8_d190*)this)->getItems(idx); }   // 0x00b8dec0
};
struct ItemVec {                     // container read at +0x3c/+0x40
    char pad0[0x3c];
    void** mBegin;                   // +0x3c
    void** mEnd;                     // +0x40
};
struct RefObj_s0103_a480 { char pad[8]; V4 base; };
struct VecDtor {
    void** mpBegin;    // +0
    void** mpEnd;      // +4
    void** mpCapacity; // +8
    void** mpFixed0;   // +0xc
    void** mpFixed;    // +0x10
    void dtor();
};
__forceinline void NPCVector::DestroyStore() { ((VecDtor*)this)->dtor(); }
void eastl_adjust_heap(cSpaceInventoryItemPtr* first, int topPosition, int position, cSpaceInventoryItemPtr value, ItemPtrCompare compare);   // 0x0103a280
// ---- items of slice s0103a480 end

// ---- items of slice s0103c3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey_s0103_c3a0 {
    uint32_t instance;      // +0x00
    uint32_t type;          // +0x04
    uint32_t group;         // +0x08
};
inline bool operator<(const ResourceKey_s0103_c3a0& a, const ResourceKey_s0103_c3a0& b)
{
    if (a.instance != b.instance)
        return a.instance < b.instance;
    if (a.group != b.group)
        return a.group < b.group;
    return a.type < b.type;
}
inline bool operator==(const ResourceKey_s0103_c3a0& a, const ResourceKey_s0103_c3a0& b)
{
    return a.instance == b.instance && a.type == b.type && a.group == b.group;
}
inline bool operator!=(const ResourceKey_s0103_c3a0& a, const ResourceKey_s0103_c3a0& b) { return !(a == b); }
ResourceKey_s0103_c3a0 kNoKey;      // 0x016df56c: the empty EA::ResourceMan::Key
struct Property_s0103_c3a0 {
    union Value {
        void* mpData;       // +0x00 pointer form (used when mFlags has 0x30)
        float mFloat;       // +0x00 inline float form
        uint32_t mUInt;     // +0x00 inline integer form
    } mValue;
    uint32_t mPad04[(0x10 - 4) / 4];    // +0x04
    uint8_t mFlags;                     // +0x10 (0x30 = value is heap/offset pointer)
    uint8_t mPad11;                     // +0x11
    uint16_t mType;                     // +0x12 (0x0a = uint, 0x0d = float)

    float* GetFloatPtr() { return ((EA::Variant*)this)->GetFloat(); }               // 0x0041ea70
    uint32_t* GetUIntPtr() { return (uint32_t*)((EA::Variant*)this)->GetUint32(); }             // 0x0041ea00
};
__forceinline SP::cIPropertyManager* PropertyManager_Get_s0103_c3a0() { return SP::PropertyManager(); }                                   // 0x0067de30
__forceinline bool GetPropertyAsKey_s0103_c3a0(SP::cPropertyList* pList, uint32_t id, ResourceKey_s0103_c3a0* pKey) { return SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)pList, id, (EA::ResourceMan::Key*)pKey); }   // 0x006a1250
struct IRefCount_s0103_c3a0 {
    virtual int AddRef();                // +0x00
    virtual void Release();              // +0x04
};
inline int RefAddRef(SP::cPropertyList* p) { return p->AddRef(); }
inline void RefRelease(SP::cPropertyList* p) { p->Release(); }
template <class T> inline int RefAddRef(T* p) { return p->mRefCount.AddRef(); }
template <class T> inline void RefRelease(T* p) { p->mRefCount.Release(); }
class cSpaceInventoryItem_s0103_c3a0 {
public:
    uint32_t mPad00[2];                  // +0x00
    IRefCount_s0103_c3a0 mRefCount;                 // +0x08
    uint32_t mItemCount;                 // +0x10
    uint32_t mItemType;                  // +0x14
    uint32_t mItemCost;                  // +0x18
    uint32_t mPad1c[5];                  // +0x1c
    SP::cPropertyList* mpPropList;            // +0x30
};
template <class T> class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) RefAddRef(mpObject); }
    AutoRefCount(const AutoRefCount& o) : mpObject(o.mpObject) { if (mpObject) RefAddRef(mpObject); }
    ~AutoRefCount() { if (mpObject) RefRelease(mpObject); }
    T** AsOutParam()
    {
        if (mpObject) { T* pOld = mpObject; mpObject = 0; RefRelease(pOld); }
        return &mpObject;
    }
    AutoRefCount& operator=(const AutoRefCount& o) { return operator=(o.mpObject); }
    AutoRefCount& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                RefAddRef(p);
            mpObject = p;
            if (pOld)
                RefRelease(pOld);
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
typedef AutoRefCount<cSpaceInventoryItem_s0103_c3a0> ItemPtr_s0103_c3a0;
template <class T> struct Vec {
    T* mpBegin;              // +0x00
    T* mpEnd;                // +0x04
    T* mpCapacity;           // +0x08
    const char* mpName;      // +0x0c (eastl allocator name)
    void* mpPoolBegin;       // +0x10 (inline buffer address of the fixed variants)
    Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int size() const { return mpEnd - mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    ~Vec();
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
};
void** FUN_00ad7400(void* last, void* first, void** out);    // 0x00ad7400
template <class T> __forceinline T* MoveItemRange(T* first, T* last, T* out) { return (T*)FUN_00ad73a0((void**)first, (void**)last, (void**)out); }           // 0x00ad73a0
template <class T> __forceinline T* MoveItemRangeBackward(T* first, T* last, T* out) { return (T*)FUN_00ad7400(first, last, (void**)out); }   // 0x00ad7400
class ItemVec_s0103_c3a0 : public Vec<ItemPtr_s0103_c3a0> {
public:
    ItemPtr_s0103_c3a0* erase(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* last);
    ~ItemVec_s0103_c3a0();                          // 0x005c7f10
};
class cGonzagoTimer_s0103_c3a0 {
public:
    cGonzagoTimer_s0103_c3a0();                     // 0x00b63890
    __forceinline ~cGonzagoTimer_s0103_c3a0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }   // 0x00b638b0
    uint32_t mData[8];                   // +0x00 (0x20 bytes)
};
struct C_00bf1b60 { void clear(); };   // SPGonzago/MoreSmallFunctions.cpp
struct InventoryAges {
    void* mpBegin;                       // +0x00
    void* mpEnd;                         // +0x04
    void* mpCapacity;                    // +0x08
    const char* mpName;                  // +0x0c
    void* mpPoolBegin;                   // +0x10
    __forceinline ~InventoryAges() { ((C_00bf1b60*)this)->clear(); }   // 0x00bf1b60
};
struct KeyVec3 {
    ResourceKey_s0103_c3a0* mpBegin;                // +0x00
    ResourceKey_s0103_c3a0* mpEnd;                  // +0x04
    ResourceKey_s0103_c3a0* mpCapacity;             // +0x08
    uint32_t mAllocator;                 // +0x0c
    ResourceKey_s0103_c3a0* mpPoolBegin;            // +0x10 (mBuffer, never freed)
    uint32_t mAllocatorEx;               // +0x14
    ResourceKey_s0103_c3a0 mBuffer[3];              // +0x18
    void Init() { mpPoolBegin = mBuffer; mpEnd = mBuffer; mpBegin = mBuffer; mpCapacity = mBuffer + 3; }
    void push_back(const ResourceKey_s0103_c3a0& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) ResourceKey_s0103_c3a0(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(ResourceKey_s0103_c3a0* position, const ResourceKey_s0103_c3a0& value);      // 0x004e3e10
    void erase(ResourceKey_s0103_c3a0* first, ResourceKey_s0103_c3a0* last);                        // 0x009e0480
    void Clear() { erase(mpBegin, mpEnd); }
};
struct FloatVec3 {
    float* mpBegin;                      // +0x00
    float* mpEnd;                        // +0x04
    float* mpCapacity;                   // +0x08
    uint32_t mAllocator;                 // +0x0c
    float* mpPoolBegin;                  // +0x10 (mBuffer, never freed)
    uint32_t mAllocatorEx;               // +0x14
    float mBuffer[3];                    // +0x18
    void Init() { mpPoolBegin = mBuffer; mpEnd = mBuffer; mpBegin = mBuffer; mpCapacity = mBuffer + 3; }
    void push_back(float value)
    {
        if (mpEnd < mpCapacity)
            *mpEnd++ = value;
        else
            ((::cc4160_vec*)this)->insert(mpEnd, (float const*)&(value));
    }
    void Clear()
    {
        // The retail build empties the vector by copying the (empty) tail range back over the head.
        float* pEnd = mpEnd;
        float* pBegin = mpBegin;
        memcpy(pBegin, pEnd, (unsigned int)((char*)pEnd - (char*)pEnd));
        mpEnd += pBegin - pEnd;
    }
};
struct cNPCStoreBase_s0103_c3a0 {
    virtual int AddRef() = 0;                // +0x00
    virtual void Release() = 0;              // +0x04
    ~cNPCStoreBase_s0103_c3a0();
    uint32_t mnRefCount;                 // +0x04
};
class cNPCStore_s0103_c3a0 : public cNPCStoreBase_s0103_c3a0, public IRefCount_s0103_c3a0 {
public:
    uint32_t mPlanetKey;                 // +0x0c
    cGonzagoTimer_s0103_c3a0 mTimer;                // +0x10
    uint32_t mPad30;                     // +0x30
    ItemVec_s0103_c3a0 mNPCInventory;               // +0x34
    InventoryAges mInventoryAges;        // +0x48
    uint8_t mbNeedsReset;                // +0x5c
    uint8_t mPad5d[3];                   // +0x5d
    KeyVec3 mSpiceID;                    // +0x60
    FloatVec3 mSpiceCost;                // +0x9c
public:
    cNPCStore_s0103_c3a0();
    ~cNPCStore_s0103_c3a0();
};
inline int RefAddRef(cNPCStore_s0103_c3a0* p) { return static_cast<IRefCount_s0103_c3a0*>(p)->AddRef(); }
inline void RefRelease(cNPCStore_s0103_c3a0* p) { static_cast<IRefCount_s0103_c3a0*>(p)->Release(); }
typedef AutoRefCount<cNPCStore_s0103_c3a0> NPCStorePtr_s0103_c3a0;
class StoreVec {
public:
    NPCStorePtr_s0103_c3a0* mpBegin;                // +0x00
    NPCStorePtr_s0103_c3a0* mpEnd;                  // +0x04
    NPCStorePtr_s0103_c3a0* mpCapacity;             // +0x08
    const char* mpName;                  // +0x0c
    NPCStorePtr_s0103_c3a0* mpPoolBegin;            // +0x10 (inline buffer, never freed)
    StoreVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int size() const { return mpEnd - mpBegin; }
    NPCStorePtr_s0103_c3a0& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(NPCStorePtr_s0103_c3a0* position, const NPCStorePtr_s0103_c3a0& value);
    void push_back(const NPCStorePtr_s0103_c3a0& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) NPCStorePtr_s0103_c3a0(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
class cPlanetRef_s00b8_dae0 {
public:
    ResourceKey_s0103_c3a0* GetSpiceKey() { return (ResourceKey_s0103_c3a0*)((cPlanetEco_s00b8_dad0*)this)->GetCommodityKey(); }          // 0x00b8dad0 (this+0x198)
    void SetSpiceKey(const V3_& key);    // 0x00b8dae0
    __forceinline void SetSpiceKey(const ResourceKey_s0103_c3a0& key) { SetSpiceKey((const V3_&)key); }
    C_00801920* GetRecord();          // 0x00b8de30
    uint32_t mPad00[(0x2c) / 4];         // +0x00
    uint32_t mFlags;                     // +0x2c (0x3000 = planet has a trade post?)
};
class cEmpire_s0103_c3a0 {
public:
    bool IsCommodityKnown();             // 0x00fe4180
};
class cGameData_s0103_c3a0 {
public:
    cEmpire_s0103_c3a0* GetPlayerEmpire();          // 0x00bfc5f0
};
cGameData_s0103_c3a0* SpaceGameGet(uint32_t planetKey);   // 0x01002bd0
typedef bool (__cdecl *ItemCompare_s0103_c3a0)(const ItemPtr_s0103_c3a0&, const ItemPtr_s0103_c3a0&);
struct RBNode_s0103_c3a0 {
    RBNode_s0103_c3a0* mpNodeRight;                 // +0x00
    RBNode_s0103_c3a0* mpNodeLeft;                  // +0x04
    RBNode_s0103_c3a0* mpNodeParent;                // +0x08
    char mColor;                         // +0x0c
    char mPad0d[3];                      // +0x0d
    ResourceKey_s0103_c3a0 mValue;                  // +0x10
};
struct RBInsertResult_s0103_c3a0 {
    RBNode_s0103_c3a0* mpNode;                      // +0x00
    bool mbInserted;                     // +0x04
};
__forceinline RBNode_s0103_c3a0* RBTreeIncrement(RBNode_s0103_c3a0* pNode) { return (RBNode_s0103_c3a0*)::RBTreeIncrement((RBNode*)pNode); }                     // 0x00921580
class RBTree_s0103_c3a0 {
public:
    uint8_t mCompare;                    // +0x00 (eastl::less, empty)
    uint8_t mPad01[3];
    RBNode_s0103_c3a0* mpAnchorRight;               // +0x04 (rightmost node / &mAnchor when empty)
    RBNode_s0103_c3a0* mpAnchorLeft;                // +0x08 (leftmost node / &mAnchor when empty)
    RBNode_s0103_c3a0* mpAnchorParent;              // +0x0c (root)
    char mAnchorColor;                   // +0x10
    uint8_t mPad11[3];
    uint32_t mnSize;                     // +0x14
    void* mAllocator;                    // +0x18
public:
    bool Less(const ResourceKey_s0103_c3a0& a, const ResourceKey_s0103_c3a0& b) { return a < b; }
    void DoInsertValueImpl(RBInsertResult_s0103_c3a0* pResult, RBNode_s0103_c3a0* pParent, const ResourceKey_s0103_c3a0& value, bool bForceToLeft);   // 0x0103b590
    RBInsertResult_s0103_c3a0* insert(RBInsertResult_s0103_c3a0* pResult, RBNode_s0103_c3a0* position, const ResourceKey_s0103_c3a0& value, bool bUnused);
};
void* MedianOfThree(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* mid, ItemPtr_s0103_c3a0* last, ItemCompare_s0103_c3a0 cmp);   // 0x01021180
// The pivot, passed by value; the callee releases it.
struct SortPivotObject_s0103_c3a0 { virtual void v00(); virtual void AddRef(); };
struct SortPivot_s0103_c3a0 {
    SortPivotObject_s0103_c3a0* mpObject;
    SortPivot_s0103_c3a0(const SortPivot_s0103_c3a0& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
};
ItemPtr_s0103_c3a0* PartitionRange(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* last, SortPivot_s0103_c3a0 pivot, ItemCompare_s0103_c3a0 cmp);                        // 0x0103bd10
void UnguardedInsertionSort(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* last, ItemPtr_s0103_c3a0* end, ItemCompare_s0103_c3a0 cmp);  // 0x0103bd90
void QuickSortImpl(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* last, int depth, ItemCompare_s0103_c3a0 cmp);  // 0x0103c800
namespace SP {
class cSPSpaceTrading_s0103_c3a0 {
public:
    uint32_t mPad00[0x20 / 4];           // +0x00
    Vec<ResourceKey_s0103_c3a0> mFoodCommodities;   // +0x20
    Vec<ResourceKey_s0103_c3a0> mCommodities;       // +0x34
    StoreVec mNPCStore;                  // +0x48
    uint32_t mPad5c[(0x9c - 0x5c) / 4];  // +0x5c (rare-map state)
    int mLastNPCStoreIndex;              // +0x9c
    uint32_t mPad0a0[(0xe4 - 0xa0) / 4]; // +0xa0
    Vec<uint32_t> mRareRequests;      // +0xe4

    void BuildSpiceCommodities();
    void RefreshNPCSpiceCosts(cPlanetRef_s00b8_dae0* planet);  // 0x0103cd00 (SP::cSPSpaceTrading::RefreshNPCSpiceCosts)
    void ChooseNPCSpices(cPlanetRef_s00b8_dae0* planet, bool bForce);
    void ConsiderBuyingRare(uint32_t planetKey, Vec<uint32_t>* pOut);
    void ConsiderRareGroupRequest(uint32_t planetKey);
};
__forceinline void cSPSpaceTrading_s0103_e8e0::RefreshNPCSpiceCosts(cPlanetRef* planet) { ((cSPSpaceTrading_s0103_c3a0*)this)->RefreshNPCSpiceCosts((::cPlanetRef_s00b8_dae0*)planet); }
}
using SP::cSPSpaceTrading_s0103_c3a0;
__forceinline void* operator new(size_t n, const char* pName, int nFlags, int nAlignment, const void* pAllocator, int nLine) { return ::operator new[]((unsigned int)n, pName, nFlags, (unsigned int)nAlignment, (const char*)pAllocator, nLine); }   // 0x00f473a0
struct KeyVec {
    uint32_t mData[5];                   // +0x00
    KeyVec& operator=(const KeyVec& other);   // 0x006609a0
};
struct KeyVecEntry {
    uint32_t mData[4];                   // +0x00
    KeyVec mKeys;                        // +0x10
};
// ---- items of slice s0103c3a0 end

// ---- items of slice s0103dee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyValue {
    virtual void v00();            // +0x00
    virtual void Release();        // +0x04
    virtual void v02();            // +0x08
    uint8_t  mPad0c[6];            // +0x0c
    uint16_t mValueType;           // +0x12
    bool*    GetBool() { return ((EA::Variant*)this)->GetBool(); }            // 0x0041e920
    float*   GetFloat();           // 0x0041ea70
};
struct PropertyManager_s0103_dee0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual bool HasProperty(uint32_t prop);                                   // +0x1c
    virtual void v08();                                                        // +0x20
    virtual bool GetPropertyByKey(uint32_t prop, PropertyValue** ppOut);            // +0x24
    virtual void v0a();                                                        // +0x28
    virtual bool GetProperty(uint32_t key, uint32_t prop, PropertyValue** ppOut);   // +0x2c
};
struct cSpaceItem {
    virtual void v00();            // +0x00
    virtual void AddRef();         // +0x04
    virtual void Release();        // +0x08
    virtual void v03();            // +0x0c
    virtual void v04();            // +0x10
    virtual void v05();            // +0x14
    virtual int* GetKey();         // +0x18
    uint8_t  mPad04[0x0c];         // +0x04
    uint32_t mPoliticalId;         // +0x10
    uint32_t mItemCount;           // +0x14
};
struct ItemRef {
    cSpaceItem* mpObject;          // +0x00
    ItemRef() : mpObject(0) {}
    ItemRef(cSpaceItem* p) : mpObject(p) {}
    operator cSpaceItem*() const { return mpObject; }
};
struct ItemVec_s0103_dee0 {
    ItemRef* mpBegin;              // +0x00
    ItemRef* mpEnd;                // +0x04
    ItemRef* mpCapacity;           // +0x08
    void DoInsert(ItemRef* pWhere, const ItemRef* pValue);        // 0x00f14270
    void push_back(cSpaceItem* pObject) {
        ItemRef* pSlot = mpEnd;
        if (pSlot < mpCapacity) {
            mpEnd = pSlot + 1;
            if (pSlot) {
                pSlot->mpObject = pObject;
                if (pObject)
                    pObject->AddRef();
            }
        } else {
            ItemRef value(pObject);
            DoInsert(pSlot, &value);
        }
    }
};
struct ItemStore {
    uint8_t  mPad00[0x2c];         // +0x00
    cSPTimer mTimer;               // +0x2c
    uint32_t mPad30;               // +0x30
    ItemVec_s0103_dee0  mInventory;           // +0x34
    uint32_t mPad40[2];            // +0x40
    uint32_t mAgesHandle;          // +0x48
    uint32_t mPad4c;               // +0x4c
};
struct cInventory {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
    virtual void v28();
    virtual bool HasItem(const char* pName);       // +0x74
};
struct cSPSimulatorSpaceGame {
    cInventory* GetPlayerInventory() { return (cInventory*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }              // 0x00a1ad60
};
struct ToolInfo {
    uint8_t  mPad00[0x28];         // +0x00
    int32_t  mCount;               // +0x28
    uint8_t  mPad2c[0x2c];         // +0x2c
    int32_t  mSpiceIndex;          // +0x58
};
struct cSPSpaceTrading_s0103_dee0 {
    uint8_t        mPad00[0x48];       // +0x00
    ItemStore**    mppStores;          // +0x48
    uint32_t       mPad4c[0x0a];       // +0x4c
    ItemVec_s0103_dee0        mSelling;           // +0x74
    uint32_t       mPad80[0x07];       // +0x80
    int32_t        mStoreIndex;        // +0x9c
    uint32_t       mPadA0[0x40];       // +0xa0
    ToolInfo*      mpSelectedToolInfo; // +0x1a0

    __forceinline void CreateCommodityFromID(cSpaceItem** ppOut, cSpaceItem** ppSecond,
                               PropertyValue* pProp, float fValue) { ((SP::cSPSpaceTrading*)this)->CreateCommodityFromID((void**)ppOut, *(const ResourceKey*)ppSecond, (int)pProp, fValue); }      // 0x0103a480
    bool ConsiderSellingTool(int iObjectID, ToolInfo* pInfo, uint32_t iKey,
                             int iMode, void* pExtra);
};
struct SpaceGame_s0103_dee0 {
    uint8_t mPad00[0xc4];          // +0x00
    uint8_t mFlags;                // +0xc4
};
__forceinline SpaceGame_s0103_dee0* SpaceGameGet_s0103_dee0() { return (SpaceGame_s0103_dee0*)SP::SpaceGameGet(); }                                                 // 0x01002bd0
namespace SP {  }                            // 0x00c705c0
__forceinline PropertyManager_s0103_dee0* GetPropertyManager() { return (PropertyManager_s0103_dee0*)SP::PropertyManager(); }                                     // 0x0067de30
__forceinline void SP_GetPropertyT(PropertyValue* pProp, uint32_t prop, void* pOut) { SP::GetFloatProperty((const SP::cPropertyList*)pProp, prop, *(float*)pOut); }  // 0x0040cf10
void   FUN_0103de00(void* pAges);                                          // 0x0103de00
bool   FUN_00c322c0(int n);                                                // 0x00c322c0
float  FUN_00c75c30(uint32_t key);                                         // 0x00c75c30
__forceinline void   FUN_00c308d0(void* pEmpire) { ((SP::cEmpire*)pEmpire)->GetStars(); }                                        // 0x00c308d0
void   FUN_00c31bc0(int iValue);                                           // 0x00c31bc0
__forceinline void   FUN_00b3d2a0(void* pAvatar) { SP::StarManager(); }                                        // 0x00b3d2a0
int    FUN_00ba9370(void* pAvatar);                                        // 0x00ba9370
void   GetPropertyAsKey(PropertyValue* pProp, uint32_t prop, uint32_t* pOut);   // 0x0040cf50
__forceinline bool   GetPropertyAsKeyInstance(PropertyValue* pProp, uint32_t prop, int* pOut) { return SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)pProp, prop, (unsigned int*)pOut); } // 0x006a12a0
float* GetPropertyAsFloat(PropertyValue* pProp);                                // 0x0040cfb0
int*   GetPropertyAsInt(PropertyValue* pProp);                                  // 0x0040cfa0
void*  NounManager_s0103_dee0(uint32_t key);                                          // 0x00b5b800
bool   AreBasicToolConditionsMet(PropertyValue* pProp, int bFlag);              // 0x0103c000
int    FUN_011e0810();                                                     // 0x011e0810
static const uint32_t s_spiceChanceKeys[] = {
    0x0567ddd0, 0x0567ddd1, 0x0567ddd2, 0x0567ddd3, 0x0567ddd4,
    0x0567ddd5, 0x0567ddd6, 0x0567ddd7, 0x0567ddd8, 0x05f89ff4,
    0x05f89ff5, 0x05f89ff6, 0x05f89ff7, 0x05f89ff8, 0x05f89ff9,
    0x05f89ffa, 0x05f89ffb, 0x05f89ffc, 0x05f89ffd
};
static const uint32_t s_spicePriceKeys[] = {
    0x05b80b32, 0x05b80b33, 0x05b80b34, 0x05b80b35, 0x05b80b36,
    0x05b80b37, 0x05b80b38, 0x05b80b39, 0x05b80b3a, 0x05b80b3c,
    0x05b80b3b, 0x05b80b3c, 0x05b80b3d, 0x05b80b3d, 0x05b80b3c,
    0x05b80b3b, 0x05b80b3d, 0x05b80b3b, 0x05b80b3c
};
// ---- items of slice s0103dee0 end

// ---- items of slice s0103eff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Property_s0103_eff0 {
    void* mpData;
    uint32_t pad4;
    int mnItemCount;
    uint32_t padc;
    uint16_t mnFlags;
    uint16_t mnType;
    int GetItemCount() const { return (mnFlags & 0x30) ? mnItemCount : (mnType != 0); }
    ResourceKey* GetValueKey() { return (mnFlags & 0x30) ? (ResourceKey*)mpData : (mnType ? (ResourceKey*)this : 0); }
    uint32_t* GetValueUInt32() { return (mnFlags & 0x30) ? (uint32_t*)mpData : (uint32_t*)this; }
};
struct PropertyList_s0103_eff0 {
    VSLOT(0)
    virtual int Release();                                                   // +0x04
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6)
    virtual bool HasProperty(uint32_t id);                                   // +0x1c
    VSLOT(8)
    virtual bool GetProperty(uint32_t id, Property_s0103_eff0*& out);                   // +0x24
    virtual Property_s0103_eff0* GetPropertyObject(uint32_t id);                        // +0x28
};
__forceinline void GetPropertyAsKey(PropertyList_s0103_eff0* list, uint32_t id, ResourceKey* out) { SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)list, id, (EA::ResourceMan::Key*)out); }    // 0x006a1250
__forceinline void GetPropertyAsKeyInstance(PropertyList_s0103_eff0* list, uint32_t id, uint32_t* out) { SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)list, id, (unsigned int*)out); }  // 0x006a12a0

template <class T> inline T* object_cast(cObject* p) { return p ? (T*)p->Cast(T::TYPE) : 0; }
struct cSpaceInventoryItem_s0103_eff0 {
    enum { TYPE = 0x707459dd };
    VSLOT(0)
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
    VSLOT(3)
    virtual uint32_t GetType();                                              // +0x10
    virtual void SetItemID(const ResourceKey& key);                          // +0x14
    virtual const ResourceKey& GetItemID();                                  // +0x18
    virtual uint32_t GetItemInstanceID();                                    // +0x1c

    cSpaceInventoryItem_s0103_eff0();                                                   // 0x00c87660
    __forceinline void SetPropertyList(PropertyList_s0103_eff0* list) { ((::cSpaceInventoryItem*)this)->SetPropList((::cPropertyList*)list); }   // 0x00c877f0

    uint32_t mnRefCount;                                                     // +0x04
    uint32_t pad08[2];
    int mItemCount;                                                          // +0x10
    uint32_t mItemType;                                                      // +0x14
    uint32_t mItemCost;                                                      // +0x18
    uint32_t pad1c[5];
    PropertyList_s0103_eff0* mpPropList;                                                // +0x30
    uint32_t pad34[(0x7c - 0x34) / 4];
    int mnToolCount;                                                         // +0x7c (tools only)

    int GetUnitValue_006c0200();
    bool IsStackable_0104cbc0();
};
struct cSpaceCommodityItem {
    VSLOT(0)
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
    VSLOT(3)
    virtual uint32_t GetType();                                              // +0x10
    virtual void SetItemID(const ResourceKey& key);                          // +0x14
    virtual const ResourceKey& GetItemID();                                  // +0x18
    virtual uint32_t GetItemInstanceID();                                    // +0x1c

    cSpaceCommodityItem();                                                   // 0x00c87660
    __forceinline void SetPropertyList(PropertyList_s0103_eff0* list) { ((::cSpaceInventoryItem*)this)->SetPropList((::cPropertyList*)list); }   // 0x00c877f0

    uint32_t mnRefCount;                                                     // +0x04
    uint32_t pad08[2];
    int mItemCount;                                                          // +0x10
    uint32_t mItemType;                                                      // +0x14
    uint32_t mItemCost;                                                      // +0x18
    uint32_t pad1c[5];
    PropertyList_s0103_eff0* mpPropList;                                                // +0x30
    uint32_t pad34[(0x7c - 0x34) / 4];
};
struct RareNode_s0103_eff0 {
    uint32_t pad00[4];
    ResourceKey mKey;                                                        // +0x10
    int mValue;                                                              // +0x1c
};
struct RareIterator {
    RareNode_s0103_eff0* mpNode;
    __forceinline RareIterator() {}
    __forceinline RareIterator(const RareIterator& o) : mpNode(o.mpNode) {}
};
struct RareMap {
    uint32_t pad00[7];                                                       // 0x1c bytes
    RareIterator find(const ResourceKey* key);                               // 0x00a21dc0 (sret, ret 8)
    __forceinline int* insert(const ResourceKey* key) { return (int*)((RBTree*)this)->FUN_0103de50((u32*)key); }   // 0x0103de50 (ret 4)
    RareNode_s0103_eff0* end() { return (RareNode_s0103_eff0*)((char*)this + 4); }
};
struct IPropertyManager {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual void v2c(uint32_t instance, uint32_t propertyID, PropertyList_s0103_eff0** out);  // +0x2c
};
__forceinline IPropertyManager* PropertyManager_s0103_eff0() { return (IPropertyManager*)SP::PropertyManager(); }                                         // 0x0067de30
bool IsItemARare(uint32_t* pItemID);                                         // 0x0103a3c0
struct Translator {
    uint32_t pad00[5];
    cSpaceInventoryItem_s0103_eff0* mpItem14;                                           // +0x14
};
extern "C" Translator* g_16e0d08;                                             // 0x016e0d08
template <class T> struct intrusive_ptr_s0103_eff0 {
    T* mpObject;
    intrusive_ptr_s0103_eff0() : mpObject(0) {}
    intrusive_ptr_s0103_eff0(const intrusive_ptr_s0103_eff0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s0103_eff0() { if (mpObject) mpObject->Release(); }
    T** AsOutParam()
    {
        if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
        return &mpObject;
    }
    intrusive_ptr_s0103_eff0& operator=(T* p)
    {
        T* const pTemp = mpObject;
        if (p != pTemp) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
typedef intrusive_ptr_s0103_eff0<cSpaceInventoryItem_s0103_eff0> cSpaceInventoryItemPtr_s0103_eff0;
template <class T> struct vector_s0103_eff0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
    T& back() { return *(mpEnd - 1); }
    void DoInsertValue(T* position, const T& value);  // 0x00621fc0 (vector::DoInsertValue)
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (vector::DoInsertValue)
    }
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());  // 0x00621fc0 (vector::DoInsertValue)
    }
};
template <class T> struct uvector_s0103_eff0 {   // size() as size_type
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
};
struct cSPTimer_s0103_eff0 { void Restart() { ((SP::cSPTimer*)this)->Restart(); } };                                         // 0x00bc3130
struct cGonzagoTimer_s0103_eff0 {
    cSPTimer_s0103_eff0 mTimer;
    uint32_t pad[7];
    cGonzagoTimer_s0103_eff0();                                                         // 0x00b63890
    ~cGonzagoTimer_s0103_eff0();                                                        // 0x00b638b0
};
struct cNPCStore_s0103_eff0 {
    uint32_t pad00[3];
    uint32_t mPlanetKey;                                                     // +0x0c
    uint32_t pad10[8];
    int mSpiceBought;                                                        // +0x30
    vector_s0103_eff0<cSpaceInventoryItemPtr_s0103_eff0> mNPCInventory;                            // +0x34
    uint32_t pad44;
    vector_s0103_eff0<cGonzagoTimer_s0103_eff0> mNPCInventoryAges;                                 // +0x48
};
struct cTradeEntryBase { virtual void _e0(); uint32_t pad[2]; };
struct cTradeEntry : cTradeEntryBase, cObject {};                           // cObject at +0x0c
struct cSpaceInventory_s0103_eff0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20)
    VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24)
    virtual int IndexOf(uint32_t type, const ResourceKey& id);               // +0x64
    VSLOT(26) VSLOT(27) VSLOT(28) VSLOT(29) VSLOT(30)
    virtual bool TakeItems(int index, cSpaceInventoryItemPtr_s0103_eff0& dst, int count);  // +0x7c
    virtual void AddItem(cSpaceInventoryItem_s0103_eff0* item, int a, bool b);          // +0x80
};
struct cPlanetRecord_s0103_eff0 {
    virtual int AddRef();
    virtual int Release();
};
struct cEmpire_s0103_eff0 {
    uint32_t pad[0x84 / 4];
    uint32_t mPoliticalID;
    void AddTradeValue_00c31a00(int v);
};
struct cStarManager_s0103_eff0 {
    cPlanetRecord_s0103_eff0* GetPlanetRecord_00ba6dc0(uint32_t key);
    __forceinline cEmpire_s0103_eff0* GetEmpireByID(uint32_t id) { return (cEmpire_s0103_eff0*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID(id); }   // 0x00ba9370
};
struct cCommRecord { __forceinline uint32_t GetCommContext() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); } };   // 0x00ce6950
struct cAvatarSource { uint32_t GetAvatarEmpireID_00b1fdb0(); };
cAvatarSource* GetAvatarSource_01021240();
struct cToolManager { void CreateToolFromToolID(const ResourceKey& id, cSpaceInventoryItemPtr_s0103_eff0& dst); };  // 0x0104e340
struct cStats { void AddStat_00fe5430(int stat, int value); };
struct cBadgeTarget { uint32_t pad[7]; uint32_t mID; uint32_t mKind; };
struct cBadgeUI { uint32_t pad[3]; cBadgeTarget* mpTarget; void SetMode_007eb820(int mode); };
struct cSpaceGame_s0103_eff0 {
    cSpaceInventory_s0103_eff0* GetPlayerInventory();                                   // 0x00a1ad60
    cStats* GetPlayerStats();                                                // 0x00bfc5f0
    cBadgeUI* GetUI_01005180(int which);
};
__forceinline cSpaceGame_s0103_eff0* SpaceGameGet_s0103_eff0() { return (cSpaceGame_s0103_eff0*)SP::SpaceGameGet(); }                                                  // 0x01002bd0
// cRelationshipManager_s0103_eff0 is SP::cRelationshipManager
struct cPlayerUFO { };                         // 0x00ffc6d0
void ShowSpiceEvent_00c704a0(cPlanetRecord_s0103_eff0* planet, ResourceKey id, float amount);
void ShowEventLog_00e39ab0(uint32_t id, cEmpire_s0103_eff0* empire, ResourceKey* a, ResourceKey* b, uint32_t context,
                           int count, ResourceKey* c, ResourceKey* d);
struct IMessageServer_s0103_eff0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4)
    virtual void SendMSG(uint32_t id, void* msg, void* target);              // +0x14
};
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
            if ((mRefMask & (1 << i)) && mSlots[i].p)
                mSlots[i].p->Release();
    }
    void SetValue(int i, uint32_t v) { *(uint32_t*)&mSlots[i].p = v; }
};
// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct RareMessageData {
    struct Slot { uint32_t mValue; uint32_t pad; } mSlots[5];
    uint32_t mMessageID;                                                     // +0x30
    uint32_t pad34;
    RareMessageData(uint32_t id) { mMessageID = id; }
    void SetValue(int i, uint32_t v) { mSlots[i].mValue = v; }
};
struct RareMessageInterface {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    volatile long mnRefCount;                                                // +0x04
    RareMessageInterface() { _InterlockedExchange(&mnRefCount, 0); }
};
struct RareMessage : RareMessageData, RareMessageInterface {
    uint32_t mRefMask;                                                       // +0x38
    uint32_t pad3c;
    RareMessage(uint32_t id) : RareMessageData(id), mRefMask(0) {}
    void Destruct() { ((SlotMessage*)this)->Destruct(); }                     // releases the slots it owns
    virtual void Slot0();
};
namespace SP {
class cSPSpaceTrading_s0103_eff0 {
public:
    struct RareGroup {
        ResourceKey mGroupKey;
        uint32_t mGroupID;
        uvector_s0103_eff0<ResourceKey> mRares;                                         // +0x10
        uint32_t pad20;
    };

    uint32_t pad00[0x48 / 4];
    vector_s0103_eff0<intrusive_ptr_s0103_eff0<cNPCStore_s0103_eff0> > mNPCStore;                             // +0x48
    uint32_t pad58[(0x74 - 0x58) / 4];
    vector_s0103_eff0<cSpaceInventoryItemPtr_s0103_eff0> field_74;                                 // +0x74
    uint32_t pad84;
    vector_s0103_eff0<cTradeEntry*> field_88;                                           // +0x88
    uint32_t pad98;
    int mLastNPCStoreIndex;                                                  // +0x9c
    RareMap mRareMap;                                                        // +0xa0
    uvector_s0103_eff0<RareGroup> mRareGroups;                                          // +0xbc

    int GetTradeBalance_01039ca0();
    void MarkRareFound_01039690(ResourceKey* key);
    void CreateCommodityFromID(cSpaceInventoryItemPtr_s0103_eff0& dst, const ResourceKey& id, int count, float cost);  // 0x0103a480
    cSpaceInventoryItem_s0103_eff0* FindStoreItem_01039c00(cSpaceInventoryItem_s0103_eff0* item);
    uint32_t FindRareGroup_0103a760(uint32_t groupID);
    void FUN_0103fba0(const ResourceKey* key, int value);
    // 1 once the player has found this rare, 0 for a rare the map does not hold.
    int GetRareStatus(const ResourceKey& key)
    {
        RareNode_s0103_eff0* node = mRareMap.find(&key).mpNode;
        return node != mRareMap.end() ? node->mValue : 0;
    }
    void AddCommodityToInventory(const ResourceKey* id, int count);  // 0x0103fc10 (SP::cSPSpaceTrading::AddCommodityToInventory)
    void PerformTrade();  // 0x0103eff0 (SP::cSPSpaceTrading::PerformTrade)
};
}
using SP::cSPSpaceTrading_s0103_eff0;
static inline void AddCommodity_0103fe90(cSPSpaceTrading_s0103_eff0* t, const ResourceKey& id, int n)
{
    t->AddCommodityToInventory(&id, n);
}
template <> struct intrusive_ptr_s0103_eff0<cNPCStore_s0103_eff0> {
    cNPCStore_s0103_eff0* mpObject;
    cNPCStore_s0103_eff0* operator->() const { return mpObject; }
};
// ---- items of slice s0103eff0 end

// @ 0x01039520
int __stdcall SP::AddTradingItems(PropertyList* pList, bool bAddMissing)
{
    cPlayerItemStore* pStore = ((cPlayerItemStore*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe());
    uint32_t item0;
    uint32_t item1;
    uint32_t item2;
    bool b3 = !GetPropertyAsKeyInstance(pList, 0x5107709, &item0) ||
              ((SP::cSPBadgeManager*)pStore)->FUN_00fe4180(item0);
    bool b2 = !GetPropertyAsKeyInstance(pList, 0x510770a, &item1) ||
              ((SP::cSPBadgeManager*)pStore)->FUN_00fe4180(item1);
    bool b1 = GetPropertyAsKeyInstance(pList, 0x510770b, &item2) &&
              ((SP::cSPBadgeManager*)pStore)->FUN_00fe4180(item2);
    if (bAddMissing && ((SP::cSPTimer*)(cMissionManager*)(SP::GetMissionManager()))->IsRunning()) {
        if (!b3) {
            cSpaceInventoryItem* pReplacement = ((cSpaceInventoryItem*)((SP::cSPBadgeManager*)pStore)->GetReplacement(item0));
            b3 = pReplacement == 0 || ((SP::cSPBadgeManager*)pStore)->FUN_00fe4180((unsigned int)(pReplacement));
        }
        if (!b2) {
            cSpaceInventoryItem* pReplacement = ((cSpaceInventoryItem*)((SP::cSPBadgeManager*)pStore)->GetReplacement(item1));
            b2 = pReplacement == 0 || ((SP::cSPBadgeManager*)pStore)->FUN_00fe4180((unsigned int)(pReplacement));
        }
        if (!b1) {
            cSpaceInventoryItem* pReplacement = ((cSpaceInventoryItem*)((SP::cSPBadgeManager*)pStore)->GetReplacement(item2));
            b1 = pReplacement == 0 || ((SP::cSPBadgeManager*)pStore)->FUN_00fe4180((unsigned int)(pReplacement));
        }
    }
    if (!((b3 && b2) || b1))
        return 0;
    return 1;
}

// @ 0x01039690
void SP::cSPSpaceTrading::MapRareToSpiceKey(ResourceKey* pKey)
{
    switch (pKey->instance) {
    case 0x874eba8b:
        pKey->instance = 0x1ca01566;
        return;
    case 0x34502c4e:
        pKey->instance = 0x1ca01565;
        return;
    case 0x671e8057:
        pKey->instance = 0x1ca01562;
        return;
    case 0x6872fd1a:
        pKey->instance = 0x1ca01561;
        return;
    case 0x8fe43469:
        pKey->instance = 0x1ca01560;
        return;
    case 0xd634626c:
        pKey->instance = 0x1ca01567;
        return;
    }
}

// @ 0x01039720
const char* __stdcall FUN_01039720(int)
{
    return "cNPCStore";
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct KeyVecEntry;
KeyVecEntry * CopyKeyVecRangeBackward(KeyVecEntry *, KeyVecEntry *, KeyVecEntry *);

struct il2c_vc0_s01039730 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_01499b04[];
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x01039730
void SP::cSPSpaceTrading::RegisterMessages()
{
    char* il2c_r0;
    int t1007;
    int t1003 = (int)FUN_0067dcc0();
    if (t1003 != 0) {
        if ((int)this != 0) {
            t1007 = (int)this + 28;
        } else {
            t1007 = 0;
        }
        t1003 = (int)FUN_0067dcc0();
        int t1011 = t1003;
        il2c_r0 = (char*)this + 208;
        *(int*)il2c_r0 = t1011;
        *(int*)(il2c_r0 + 4) = t1007;
        *(int*)(il2c_r0 + 8) = (int)g_01499b04;
        *(int*)(il2c_r0 + 12) = 2;
        *(int*)(il2c_r0 + 16) = 0;
        if (*(int*)il2c_r0 != 0) {
            if (*(int*)(il2c_r0 + 4) != 0) {
                int t1012 = 0;
                do {
                    t1003 = (int)((il2c_vc0_s01039730*)t1011)->s9(t1007, *(int*)((char*)t1012 + (int)g_01499b04));
                    t1012 = t1012 + 4;
                } while ((unsigned int)t1012 < 8);
            }
        }
    }
}

// @ 0x010397b0
void* SP::cHandlerIface::Cast(uint32_t typeID)
{
    if (typeID == 0x5b82ef9)
        return (char*)this - 8;
    if (typeID == 0x179c807) {
        cHandlerIface* pSelf = (cHandlerIface*)((char*)this - 8);
        return pSelf != 0 ? this : 0;
    }
    return 0;
}

// @ 0x010398e0
bool SP::cSPSpaceTrading::IsToolAvailableForTrading(uint32_t toolKey, uint32_t, uint32_t, PropertyList** ppProperty)
{
    int count = mToolKeys.size();
    for (int i = 0; i < count; ++i) {
        cPropertyManager_s0103_93a0* pManager = PropertyManager_s0103_93a0();
        pManager->GetProperty(mToolKeys.mpBegin[i].instance, 0x34d97fa, (void**)ppProperty);
        uint32_t itemToolKey = 0;
        if (GetPropertyAsKeyInstance(*ppProperty, 0x35d5cb4, &itemToolKey)) {
            const volatile uint32_t& returnedKey = itemToolKey;
            if (returnedKey == toolKey)
                return true;
        }
    }
    *ppProperty = 0;
    return false;
}

static __forceinline bool PlayerHasTradingItem(const uint32_t& item)
{
    cSpaceInventory* pInventory = (cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)::SpaceGameGet())->GetPlayerInventory();
    ResourceKey id = {item, 0, 0};
    return pInventory->HasItem(id);
}

// @ 0x01039990
int __stdcall SP::HasTradingItems(PropertyList* pList)
{
    uint32_t item;
    bool b3 = !GetPropertyAsKeyInstance(pList, 0x5107706, &item) || PlayerHasTradingItem(item);
    bool b2 = !GetPropertyAsKeyInstance(pList, 0x5107707, &item) || PlayerHasTradingItem(item);
    bool b1 = GetPropertyAsKeyInstance(pList, 0x5107707, &item) && PlayerHasTradingItem(item);
    return ((b3 && b2) || b1) ? 1 : 0;
}

// @ 0x01039ab0
cSpaceInventoryItem* SP::cSPSpaceTrading::GetUserItem(uint32_t index)
{
    if (index >= (uint32_t)mUserItems.size())
        return 0;
    return mUserItems.mpBegin[index].get();
}

// @ 0x01039ad0
cSpaceInventoryItem* SP::cSPSpaceTrading::GetNPCItem(uint32_t index)
{
    if (index >= (uint32_t)mNPCItems.size())
        return 0;
    return mNPCItems.mpBegin[index].get();
}

// @ 0x01039b00
void SP::cSPSpaceTrading::MarkNPCStores(bool bAll)
{
    int count = mNPCStore.size();
    for (int i = 0; i < count; ++i) {
        cPlanetRecord_s0103_93a0* pPlanet = ((cPlanetRecord_s0103_93a0*)((::BannerList*)SP::StarManager())->FUN_00ba6dc0(mNPCStore.mpBegin[i]->mPlanetKey));
        if (bAll || (pPlanet != 0 &&
                     ((uint32_t)((SP::cGameNounManager*)((::cBioElemSort*)pPlanet)->SortBanners())->GetAvatar()) != SP::GetPlayerEmpireID()))
            mNPCStore.mpBegin[i]->mMarked = true;
    }
}

// @ 0x01039b70
int SP::cSPSpaceTrading::GetItemValue(cSpaceInventoryItem* pItem)
{
    ResourceKey tradeType = {0, 0, 0};
    GetPropertyAsKey(pItem->mpPropList, 0x34f1a4f, &tradeType);
    if (tradeType.instance != 0xeb1a8062) {
        cSpaceInventory* pInventory = ((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
        int index = pInventory->IndexOf(pItem->mItemType, pItem->GetItemID());
        if (index == -1)
            return 0;
        return pInventory->GetItemEntry(index)->mItemCount;
    }
    return 1;
}

struct il2c_vc0_s01039c00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1_s01039c00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
// @ 0x01039c00
cSpaceInventoryItem* SP::cSPSpaceTrading::FindStoreItem(cSpaceInventoryItem* pItem)
{
    int t1005 = *(int*)((char*)*(int*)((char*)this + 72) + mLastNPCStoreIndex*4) + 52;
    int t11 = 0;
    int t1010 = (*(int*)((char*)t1005 + 4) - *(int*)t1005) >> 2;
    int t10 = (-1);
    int t1033 = t11;
    if (t1010 > t11) {
        do {
            int t1015 = *(int*)((char*)*(int*)t1005 + t1033*4);
            int t1019 = (int)((il2c_vc0_s01039c00*)pItem)->s6();
            int t1026 = (int)((il2c_vc1_s01039c00*)t1015)->s6();
            if (*(int*)t1026 == *(int*)t1019) {
                if (*(int*)((char*)t1026 + 4) == *(int*)((char*)t1019 + 4)) {
                    if (*(int*)((char*)t1026 + 8) == *(int*)((char*)t1019 + 8)) {
                        int t1032 = *(int*)((char*)t1015 + 16);
                        if (t1032 > t10) {
                            t10 = t1032;
                            t11 = t1015;
                        }
                    }
                }
            }
            t1033 = t1033 + 1;
        } while (t1033 < t1010);
    }
    return (cSpaceInventoryItem*)t11;
}

// @ 0x01039ca0
int SP::cSPSpaceTrading::GetTradeBalance()
{
    ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
    int balance = 0;
    int count = mUserItems.size();
    for (int i = 0; i < count; ++i) {
        cSpaceInventoryItem* pItem = mUserItems.mpBegin[i].get();
        balance -= ((SP::cCivData*)pItem)->GetColorID() * pItem->mItemCount;
    }
    count = mNPCItems.size();
    for (int i = 0; i < count; ++i) {
        cSpaceInventoryItem* pItem = mNPCItems.mpBegin[i].get();
        balance += ((SP::cCivData*)pItem)->GetColorID() * pItem->mItemCount;
    }
    return balance;
}

// @ 0x01039d20
int SP::cSPSpaceTrading::AdjustTradeValue(bool bSetCountToOne, cSpaceInventoryItem* pItem)
{
    const int itemCount = pItem->mItemCount;
    if (bSetCountToOne)
        pItem->mItemCount = 1;
    int value = 0;
    cSpaceInventory* pInventory = ((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
    int maxCargo = ((::cSpaceEconomyTuning_s0102_ff00*)SpaceEconomyTuning_s0103_93a0())->GetMaxCargo();
    int count = mUserItems.size();
    for (int i = 0; i < count; ++i) {
        cSpaceInventoryItem* pUser = mUserItems.mpBegin[i].get();
        ResourceKey id = pUser->GetItemID();
        MapRareToSpiceKey(&id);
        if (pInventory->IndexOf(pUser->mItemType, id) == -1 && pUser->mItemCount != 0)
            ++value;
    }
    count = mNPCItems.size();
    for (int i = 0; i < count; ++i) {
        cSpaceInventoryItem* pNPC = mNPCItems.mpBegin[i].get();
        int index = pInventory->IndexOf(pNPC->mItemType, pNPC->GetItemID());
        if (index != -1 && pNPC->mItemCount >= pInventory->GetItemEntry(index)->mItemCount)
            --value;
    }
    int index = pInventory->IndexOf(pItem->mItemType, pItem->GetItemID());
    if (index == -1 && bSetCountToOne) {
        bool bFound = false;
        if (!pItem->mTradeState) {
            int userCount = mUserItems.size();
            for (int i = 0; i < userCount; ++i) {
                cSpaceInventoryItem* pUser = mUserItems.mpBegin[i].get();
                if (pUser->GetItemID() == pItem->GetItemID() &&
                    pUser->mItemType == pItem->mItemType && pUser->mItemCount < maxCargo) {
                    bFound = true;
                    break;
                }
            }
        }
        if (!bFound)
            ++value;
    } else if (index >= 0 && !bSetCountToOne && pItem->mItemCount >= pInventory->GetItemEntry(index)->mItemCount) {
        --value;
    }
    pItem->mItemCount = itemCount;
    return value;
}

// @ 0x01039fb0
ResourceKey SP::cSPSpaceTrading::GetRareKey(uint32_t groupIndex, uint32_t rareIndex)
{
    return mRareGroups.mpBegin[groupIndex].mRares.mpBegin[rareIndex];
}

// @ 0x01039ff0
int SP::cSPSpaceTrading::GetRareKeyCount(uint32_t groupIndex)
{
    uvector<ResourceKey>* pRares = &mRareGroups.mpBegin[groupIndex].mRares;
    return (int)(pRares->mpEnd - pRares->mpBegin);
}

// @ 0x0103a060
void* SP::cSPSpaceTrading::PopValue()
{
    void* value = mpStackTop[-1];
    _ReadWriteBarrier();
    --mpStackTop;
    return value;
}

// @ 0x0103a080
void* Nm_s0105_aa50::CreatePlanetaryArtifact()
{
    cObject* pNoun = CreateNoun(0x2dd8c42);
    if (pNoun != 0)
        return pNoun->Cast(0x2dd8c33);
    return 0;
}

// Declarations the functions below use (from _at_01030000.cpp).
// ---- items of slice s010377f0 end

// ---- items of slice s0103a0a0 begin
struct Sub_s0103a0a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Notify(void* arg);   // vtable +0x1c
};

struct Entry_s0103a0a0 {
    char pad[8];
    Sub_s0103a0a0 mSub;    // +8
};

struct EntryVec_s0103a0a0 {
    Entry_s0103a0a0** mpBegin;
    Entry_s0103a0a0** mpEnd;
};

// @ 0x0103a0a0
bool __cdecl FUN_0103a0a0(void* arg, EntryVec_s0103a0a0* vec)
{
    Entry_s0103a0a0** end = vec->mpEnd;
    for (Entry_s0103a0a0** it = vec->mpBegin; it != end; ++it)
    {
        if (*it)
            (*it)->mSub.Notify(arg);
    }
    return true;
}

// @ 0x0103a0e0
void eastl_insertion_sort(cSpaceInventoryItemPtr* pBegin, cSpaceInventoryItemPtr* pEnd, ItemPtrCompare pCompare)
{
    if (pBegin == pEnd)
        return;
    for (cSpaceInventoryItemPtr* i = pBegin + 1; i != pEnd; ++i) {
        cSpaceInventoryItemPtr value = *i;
        cSpaceInventoryItemPtr* j = i;
        while (j != pBegin && pCompare(value.get(), (*(j - 1)).get())) {
            *j = *(j - 1);
            --j;
        }
        *j = value;
    }
}

// @ 0x0103a1b0
void eastl_unguarded_insertion_sort(cSpaceInventoryItemPtr* pBegin, cSpaceInventoryItemPtr* pEnd, ItemPtrCompare pCompare)
{
    for (cSpaceInventoryItemPtr* current = pBegin; current != pEnd; ++current) {
        cSpaceInventoryItemPtr* end = current; cSpaceInventoryItemPtr* prev = current;
        const cSpaceInventoryItemPtr value(*current);
        for (--prev; pCompare(value.get(), (*prev).get()); --end, --prev) *end = *prev;
        *end = value;
    }
}

// @ 0x0103a280
void eastl_adjust_heap(cSpaceInventoryItemPtr* first, int topPosition, int position, cSpaceInventoryItemPtr value, ItemPtrCompare compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare((first + parentPosition)->get(), value.get());
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x0103a330
void eastl_iter_swap(cSpaceInventoryItemPtr& a, cSpaceInventoryItemPtr& b)
{
    cSpaceInventoryItemPtr temp = a;
    a = b;
    b = temp;
}

struct IRef_s0103a3c0 { virtual void AddRef(); virtual void Release(); };
struct IManager_s0103a3c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void GetProperty(uint32_t instance, uint32_t group, void** ppList);
};
struct IList_s0103a3c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6();
    virtual int HasProperty(uint32_t id);
};
// @ 0x0103a3c0
bool SP::IsItemARare(uint32_t* pItemID)
{
    void* pList = 0;
    int pManager = (int)SP::PropertyManager();
    if (pList != 0) {
        IRef_s0103a3c0* __restrict pOld = (IRef_s0103a3c0*)pList;
        pList = 0;
        _ReadWriteBarrier();
        pOld->Release();
    }
    ((IManager_s0103a3c0*)pManager)->GetProperty(*pItemID, 0x34d97fa, &pList);
    if (pList != 0) {
        if ((unsigned char)((IList_s0103a3c0*)pList)->HasProperty(0x34f1a4f) == 0) {
            if (pList != 0)
                ((IRef_s0103a3c0*)pList)->Release();
        } else {
            ResourceKey tradeType = {0, 0, 0};
            GetPropertyAsKey((PropertyList*)pList, 0x34f1a4f, &tradeType);
            bool rare = tradeType.instance == 0x7ecbe6f5;
            if (pList != 0)
                ((IRef_s0103a3c0*)pList)->Release();
            return rare;
        }
    }
    return false;
}

// @ 0x0103a480
void SP::cSPSpaceTrading::CreateCommodityFromID(void** out, const ResourceKey& id, int count, float cost)
{
    Commodity* item = (Commodity*)operator_new(0x7c, "Simulator/cSpaceInventoryItem", 0, 0, 0, 0);
    Commodity* inst = item ? item->ctor_00c87660() : 0;
    IUnk* local = 0;
    PropertyMgr* pm = (PropertyMgr*)PropertyManager();
    if (local) {
        IUnk* old = local; local = 0; old->Release();
    }
    pm->Unregister(id.instance, 0x34d97fa, &local);
    ((V14*)inst)->v14((int*)&id);
    inst->mType = 4;
    inst->mItemCount = count;
    inst->mCost = (int)X87RoundToInt64(cost);
    inst->SetPropList((::cPropertyList *)local);
    ((VItemRef*)inst)->AddRef();
    *out = inst;
    if (local) local->Release();
}

struct T540 {
    char pad0[0x34];
    Vec<ResourceKey_s0103_c3a0> mKeys;   // +0x34
    uint scan(void* p);
};
// @ 0x0103a540
uint T540::scan(void* p)
{
    int n = mKeys.size();
    uint result = 0;
    IUnk* local = 0;
    for (int i = 0; i < n; ++i) {
        ResourceKey_s0103_c3a0* e = &mKeys[i];
        void* q = (void*)((V18*)p)->v18();
        if (e->instance == *(uint*)q) {
            PropertyMgr* pm = (PropertyMgr*)PropertyManager();
            if (local) { IUnk* old = local; local = 0; old->Release(); }
            pm->Unregister(mKeys[i].instance, 0x34d97fa, &local);
            if (local) {
                Prop* pr;
                if (((VProp24*)local)->v24(0x58cbb75, (void**)&pr) && pr->type == 10) {
                    uint* base = (uint*)pr;
                    if ((base[4] & 0x30) != 0) base = (uint*)*base;
                    result = *base | 0xff000000;
                }
            }
        }
    }
    if (local) local->Release();
    return result;
}

struct ITool_0103a630 { virtual void z0(); virtual int AddRef(); virtual int Release(); };
struct ToolPtr_0103a630
{
    ITool_0103a630* mpObject;
    ToolPtr_0103a630() : mpObject(0) {}
    ~ToolPtr_0103a630() { if (mpObject) mpObject->Release(); }
    ITool_0103a630** AsPPTypeParam() { if (mpObject) { mpObject->Release(); mpObject = 0; } return &mpObject; }
    ITool_0103a630** operator&() { return &mpObject; }
};
struct Key_0103a630
{
    int x, y, z;
    Key_0103a630() : x(0), y(0), z(0) {}
};
struct IKeyed_0103a630
{
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void* Cast(uint32_t id);
};
struct IKeyProperty_0103a630
{
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
    virtual void z4(); virtual void z5(); virtual const Vec3i* GetKey();
    Key_0103a630 Get();
};
struct TToolMgr_0103a630 { bool createTool(const Key_0103a630& key, ITool_0103a630** out); };   // 0x0104e340
struct ToolSource_0103a630 { char pad[0xc]; IKeyed_0103a630 mKeyed; };
// @ 0x0103a630
bool A630::f_0103a630(void* item, Vec3i pos)
{
    if (item) {
    IKeyProperty_0103a630* pi = (IKeyProperty_0103a630*)((ToolSource_0103a630*)item)->mKeyed.Cast(0x707459f0);
    if (pi) {
    Key_0103a630 key;
    key = pi->Get();
    if (key.x != kNoKey.instance || key.y != kNoKey.type || key.z != kNoKey.group) {
        ToolPtr_0103a630 tool;
        if (((TToolMgr_0103a630*)(void*)SP::ToolManager())->createTool(key, tool.AsPPTypeParam())) {
            return f_0103a630(tool.mpObject, pos);
        }
    }
    const Vec3i* v = pi->GetKey();
    return v->x == pos.x && v->y == pos.y && v->z == pos.z;
    }
    }
    return false;
}

struct il2c_vr_s0103a760 { __forceinline int d4_s0103a760() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s0103a760() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x0103a760
uint T760::find(int id)
{
    int t1010 = 0;
    if (((int)(((int)(((il2c_vr_s0103a760*)((char*)this + 188))->d4_s0103a760())) / 36)) != 0) {
        int t1016 = (int)mBegin + 12;
        for (;;) {
            if (*(int*)t1016 != (int)id) {
                t1010 = t1010 + 1;
                t1016 = t1016 + 36;
                if ((unsigned int)t1010 < (unsigned int)(((int)(((int)(((il2c_vr_s0103a760*)((char*)this + 188))->d4_s0103a760())) / 36)))) {
                    continue;
                }
            }
            break;
        }
    }
    return (uint)(t1010);
}

// @ 0x0103a7d0
bool SP::cSPSpaceTradingHandler::HandleMessage(uint32_t messageID, void* message)
{
    switch (messageID) {
    case 0x4445d43:     // alliance formed
    case 0x4445d44: {   // empire contact
        const EmpirePairMessage* pair = (const EmpirePairMessage*)message;
        SP::cEmpire* empireA = pair->mpEmpireA;
        SP::cEmpire* empireB = pair->mpEmpireB;
        SP::cEmpire* player = GetPlayerEmpire();
        if (empireA == player || empireB == player) {
            SP::cEmpire* other = empireA != player ? empireA : empireB;

            // The stores of the other empire's planets are out of date now; drop them.
            for (int i = 0; i < mNPCStore.size(); ) {
                intrusive_ptr_s0103_e8e0<SP::cPlanetRecord> planet;
                planet = (SP::cPlanetRecord*)((::BannerList*)SP::StarManager())->FUN_00ba6dc0(mNPCStore[i]->mPlanetKey);
                if (other == (SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(GetPlanetEmpireID(planet.get()))) {
                    const int count = mNPCStore.size();
                    if (i != count - 1)
                        mNPCStore[i] = mNPCStore[count - 1];
                    mNPCStore.pop_back();
                } else {
                    ++i;
                }
            }
        }
        break;
    }
    }
    return false;
}

// @ 0x0103a930
bool FUN_0103a930(Vec<ResourceKey_s0103_c3a0>* list)
{
    AutoRefCount<SP::cPropertyList> props;
    ResourceKey_s0103_c3a0 key = {0, 0, 0};
    int n = list->size();
    for (int i = 0; i < n; ++i) {
        PropertyManager_Get_s0103_c3a0()->GetPropertyList((*list)[i].instance, 0x34d97fa, props.AsOutParam());
        GetPropertyAsKey_s0103_c3a0(props.get(), 0x34f1a4f, &key);
        if (key.instance == 0x7ecbe6f5)
            return true;
    }
    return false;
}

struct Vec3_s0103_aa00 {
    float x, y, z;
    Vec3_s0103_aa00() {}
    Vec3_s0103_aa00(const Vec3_s0103_aa00& v) : x(v.x), y(v.y), z(v.z) {}
};
Vec3_s0103_aa00 gTradeOrigin;   // 0x016df53c a zero position passed to FUN_00c731a0
namespace SP { void AddArtifact(void* pSelf, int mode, ResourceKey_s0103_c3a0* key, int charges, int a, Vec3_s0103_aa00 pos, int b); }  // 0x00c731a0
struct Trading34 {
    char pad0[0x34];
    Vec<ResourceKey_s0103_c3a0> mKeys;   // +0x34
    void addRareCommodity(void* p2);
};

// @ 0x0103aa00
void Trading34::addRareCommodity(void* p2)
{
    AutoRefCount<SP::cPropertyList> props;
    ResourceKey_s0103_c3a0 key = {0, 0, 0};
    int count = mKeys.size();
    if (SP::GetCurrentGameMode() == SP::kSpaceMode && *(int*)((char*)p2 + 0x28) > 1 &&
        !((::cNoun_s00b8_d970*)p2)->FUN_00b8d970() && GetPlayerEmpire() != 0 &&
        ((::cBioElemSort*)(int)((RareNoun*)p2))->SortBanners() != ((Empire*)GetPlayerEmpire())->f_c30c60()) {
        if (!FUN_0103a930(&mKeys)) return;
        bool found = false;
        do {
            int idx = 0;
            for (int i = 0; i < count; ++i) {
                PropertyManager_Get_s0103_c3a0()->GetPropertyList(((ResourceKey_s0103_c3a0*)((char*)mKeys.mpBegin + idx))->instance, 0x34d97fa, props.AsOutParam());
                GetPropertyAsKey_s0103_c3a0(props.get(), 0x34f1a4f, &key);
                if (key.instance == 0x7ecbe6f5) {
                    float chance;
                    void* pr;
                    if (props.get() && ((VProp24*)props.get())->v24(0x34f1a4e, &pr) &&
                        *(short*)((char*)pr + 0x12) == 0xd) {
                        float* f = ((EA::Variant*)pr)->GetFloat();
                        chance = *f;
                    }
                    double roll = ::SP::sMathRandom.RandomDoubleUniform();
                    if (roll < (double)chance) {
                        float amt = 0.0f;
                        SP::GetFloatProperty(props.get(), 0x34f1a49, *(float*)&amt);
                        int n = (int)amt;
                        SP::AddArtifact(p2, 4, (ResourceKey_s0103_c3a0*)((char*)mKeys.mpBegin + idx), n, 0, gTradeOrigin, 1);
                        found = true;
                    }
                }
                idx += 0xc;
            }
        } while (!found);
    }
}

// @ 0x0103ac40
void* PlanetCls::find(int* key)
{
    void* node;
    void* p = *((RbTree_00a21dc0*)((char*)this + 0xa0))->find((void**)&node, key);
    return (p != (void*)((char*)this + 0xa4)) ? *(void**)((char*)p + 0x1c) : 0;
}

// @ 0x0103ac70
bool TSx::f_ac70(int group, bool needInventory)
{
    IntKeyVec& kv = mGroups[group].mKeys;
    uint n = (uint)(((int)kv.mEnd - (int)kv.mBegin) / 0xc);
    for (uint i = 0; i < n; ++i) {
        int* arr = mGroups[group].mKeys.mBegin + i * 3;
        int key[3];
        key[0] = arr[0];
        key[1] = arr[1];
        key[2] = arr[2];
        void* node;
        void* p = *mRare.find((void**)&node, key);
        if (p == &mRare.mAnchor) return false;
        if (((RareNode*)p)->mCount != 1) return false;
        if (needInventory) {
            void* inv = ((SpaceGame*)SpaceGameGet_s0103_a480())->get_00a1ad60();
            if (!((V70*)inv)->v70(4, key)) return false;
        }
    }
    return true;
}

struct UintArray { UintArray* Self(); };                             // 0x00572590 (returns this)
class ActionCircle_s00d9_3fd0;
struct City_s00bd_7f50 { ActionCircle_s00d9_3fd0* GetActions(); };   // 0x00bd7f50
namespace SP {
struct cSpiceCity;
}
struct Sim { void FUN_00bd7f70(int* center, float* radius); };   // 0x00bd7f70, SPGonzago/_at_00bd70b0_b.cpp
struct ArtifactKey;
struct cArtifact { void Set(int itemType, const ArtifactKey& itemID, int chargeCount, bool moved); };   // 0x00c74d30
struct SpicePileArtifact {
    char pad0[0x34];
    SP::cSpatialObject mSpatial;   // +0x34
};
struct PlacedArtifact {
    uint mItemInstance;            // +0x00
    char pad4[0x2c - 4];
};
struct PlanetSpiceView {
    char pad0[0x134];
    struct { PlacedArtifact* mpBegin; PlacedArtifact* mpEnd; } mArtifacts;   // +0x134
    char pad13c[0x15c - 0x13c];
    struct { void** mpBegin; void** mpEnd; uint size() const { return (uint)(mpEnd - mpBegin); } } mCivs;   // +0x15c
};

// @ 0x0103ad50
void SP::cSPSpaceTrading::AddCitySpicePile(SP::cPlanetRecord* planet, const ResourceKey& spice, int amount, cSpiceCity* city)
{
    PlanetSpiceView* view = (PlanetSpiceView*)planet;
    if (view->mCivs.size() == 0) return;
    ItemVecB* civ = (ItemVecB*)((cPlanetModel_s00b8_d190*)planet)->getItems(0);
    const uint cityCount = (uint)(civ->mEnd - civ->mBegin);
    if (cityCount == 0) return;
    const uint spiceInstance = spice.instance;
    uint piles = 0;
    for (const PlacedArtifact* p = view->mArtifacts.mpBegin; p != view->mArtifacts.mpEnd; ++p) {
        if (p->mItemInstance == spiceInstance) ++piles;
    }
    if (piles >= cityCount * 2) return;

    cSPVector3 position;
    SP::cActionCircle::tSlot* slot = 0;
    if (city) {
        float radius;
        ((Sim*)city)->FUN_00bd7f70((int*)&position, &radius);
        slot = (SP::cActionCircle::tSlot*)((SP::cActionCircle_s00af_ab70*)((City_s00bd_7f50*)city)->GetActions())->FindClosestFreeSlotPtr((const SP::cSPVector3_s00af_ab70*)&position);
        if (slot)
            position = slot->mPos;
        else
            position = SP::PlanetModel()->MakeRandomWorldPosition(position, 0.0f, radius);
    } else {
        const uint index = ::SP::sMathRandom.RandomUint32Uniform(cityCount);
        UintArray* data = (UintArray*)civ->mBegin[index];
        position = *(const cSPVector3*)data->Self();
    }

    SP::cSPSpaceInventoryItem* item = 0;
    CreateCommodityFromID((void**)&item, spice, amount, 0.0f);
    SP::AddArtifact(planet, 4, (ResourceKey_s0103_c3a0*)&item->GetItemKey(), item->mItemCount, 1, (const Vec3_s0103_aa00&)position, 0);
    if (city) {
        SP::cGameNounManager* nounManager = SP::NounManager();
        SP::cGameData* noun = nounManager->CreateNoun((EA::COM::ClassId)0x2dd8c42);
        if (noun) {
            SpicePileArtifact* artifact = (SpicePileArtifact*)((NounAd*)noun)->getArtifact(0x2dd8c33);
            if (artifact) {
                artifact->mSpatial.SetPosition(position);
                artifact->mSpatial.SetOrientation(SP::PlanetModel()->BuildSurfaceOrientation(artifact->mSpatial.GetPosition()));
                ((COrn*)artifact)->F090();
                ((cArtifact*)artifact)->Set(item->mItemType, (const ArtifactKey&)item->GetItemKey(), item->mItemCount, true);
                if (slot) ((SP::cActionCircle_s00af_9aa0::tSlot*)slot)->Reserve((SP::cGameData_s00af_9aa0*)artifact);
            }
        }
    }
    item->Release();
}

// @ 0x0103af90
void TSx::Exchange(void* p1, void* p2)
{
    uint a = ::SP::sMathRandom.RandomUint32Uniform(4) + 1;
    uint b = ::SP::sMathRandom.RandomUint32Uniform(4) + 1;
    Vec3i* v1 = ((WorldObj*)p1)->pos_00b8dad0();
    Vec3i* v2 = ((WorldObj*)p2)->pos_00b8dad0();
    if (v2->x == v1->x && v2->y == v1->y && v2->z == v1->z) {
        ItemVec* r = (ItemVec*)((WorldObj*)p1)->item_00b8dec0(0);
        if (r) {
            int n = ((int)r->mEnd - (int)r->mBegin) >> 2;
            if (n) {
                uint k = ::SP::sMathRandom.RandomUint32Uniform(n);
                ((SP::cCityData_s00fe_ff80*)r->mBegin[k])->AddValue((float)a);
            }
        }
        ItemVec* r2 = (ItemVec*)((WorldObj*)p2)->item_00b8dec0(0);
        if (r2) {
            int n = ((int)r2->mEnd - (int)r2->mBegin) >> 2;
            if (n) {
                uint k = ::SP::sMathRandom.RandomUint32Uniform(n);
                ((SP::cCityData_s00fe_ff80*)r2->mBegin[k])->AddValue((float)b);
            }
        }
    } else {
        ((SP::cSPSpaceTrading*)this)->AddCitySpicePile((SP::cPlanetRecord*)p1, *(const ResourceKey*)((WorldObj*)p2)->pos_00b8dad0(), a, 0);
        ((SP::cSPSpaceTrading*)this)->AddCitySpicePile((SP::cPlanetRecord*)p2, *(const ResourceKey*)((WorldObj*)p1)->pos_00b8dad0(), b, 0);
    }
}

// @ 0x0103b0c0
void VecDtor::dtor()
{
    void** end = mpEnd;
    for (void** it = mpBegin; it < end; ++it) {
        void* p = *it;
        if (p) ((RefObj_s0103_a480*)p)->base.Release();
    }
    void* begin = mpBegin;
    if (begin && begin != (void*)mpFixed) operator delete[](begin);
}

struct il2c_vc0_s0103b100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s0103b100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s0103b100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc3_s0103b100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s0103b100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc5_s0103b100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc6_s0103b100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
// @ 0x0103b100
void FUN_0103b100(void* stream, void* map)
{
    int x8;
    int t1007 = *(int*)((char*)map + 20);
    int t1009 = (int)((il2c_vc0_s0103b100*)stream)->s8();
    int t1013 = t1009;
    il2c_vc1_s0103b100* __restrict rq1 = (il2c_vc1_s0103b100*)t1009;
    *(int*)&(x8) = t1007;
    int t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1022 = *(int*)((char*)(((int)((int)map + 4))) + 4);
    if (t1022 != ((int)((int)map + 4))) {
        do {
            ((void(__cdecl*)(...))&FUN_00ae2e40)(stream, (unsigned int)(t1022 + 16));
            ((il2c_vc2_s0103b100*)stream)->s7();
            int t1037 = *(int*)((char*)t1022 + 28);
            int t1039 = (int)((il2c_vc3_s0103b100*)stream)->s8();
            int t1043 = t1039;
            il2c_vc4_s0103b100* __restrict rq2 = (il2c_vc4_s0103b100*)t1039;
            *(int*)&(x8) = t1037;
            int t1045 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1045, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc5_s0103b100*)stream)->s7();
            t1022 = (int)RBTreeIncrement((RBNode *)t1022);
        } while (t1022 != ((int)((int)map + 4)));
    }
    ((il2c_vc6_s0103b100*)stream)->s7();
}

// @ 0x0103b1b0  eastl::adjust_heap
void FUN_0103b1b0(AutoRef* a, int top, int n, int start, AutoRef value, int (*fn)(int,int))
{
    int child = start * 2 + 2;
    while (child < n) {
        if (fn((int)a[child].mpRef, (int)a[child - 1].mpRef))
            --child;
        {
            HRef* pNew = a[child].mpRef;
            HRef* pOld = a[start].mpRef;
            if (pNew != pOld) {
                void** vt = 0;
                if (pNew) { vt = *(void***)pNew; ((void (__thiscall*)(void*))vt[1])(pNew); }
                a[start].mpRef = pNew;
                if (pOld) pOld->Release();
            }
        }
        start = child;
        child = child * 2 + 2;
    }
    if (child == n) {
        {
            HRef* pNew = a[child - 1].mpRef;
            HRef* pOld = a[start].mpRef;
            if (pNew != pOld) {
                if (pNew) pNew->AddRef();
                a[start].mpRef = pNew;
                if (pOld) pOld->Release();
            }
        }
        start = child - 1;
    }
    eastl_adjust_heap((cSpaceInventoryItemPtr*)a, top, start, *(cSpaceInventoryItemPtr*)&value, (ItemPtrCompare)fn);
}

// @ 0x0103b290
static inline void AutoRefAssignLoaded(AutoRef& dst, const AutoRef& src)
{
    HRef* q = src.mpRef;
    HRef* old = dst.mpRef;
    if (q != old) {
        if (q) q->AddRef();
        dst.mpRef = q;
        if (old) old->Release();
    }
}
void FUN_0103b290(AutoRef* a, AutoRef* b, int (*fn)(int,int))
{
    AutoRef value = b[-1];
    AutoRefAssignLoaded(b[-1], a[0]);
    FUN_0103b1b0(a, 0, (int)(b - a) - 1, 0, value, fn);
}

struct A630_0103b320 {
    bool f_0103a630(void* item, Vec3i k) { return ((A630*)this)->f_0103a630(item, k); }
};

// @ 0x0103b320
bool TSx::f_b320(int* prop)
{
    void* self = this;
    int key[3] = { 0, 0, 0 };
    GetPropertyAsKey(prop, 0x35d5cb4, key);
    Vec3i k2;
    k2.x = key[0];
    k2.y = 0;
    k2.z = 0;
    void* inv = ((SpaceGame*)SpaceGameGet_s0103_a480())->get_00a1ad60();
    if (((V74*)inv)->v74(&k2)) return false;
    void* list = ((InvItems*)((SpaceGame*)SpaceGameGet_s0103_a480())->get_00a1ad60())->list_00ff5b80();
    for (void** it = *(void***)list; it != *(void***)((char*)list + 4); ++it) {
        void* item = *it;
        if (((A630_0103b320*)self)->f_0103a630(item, k2)) return false;
    }
    return true;
}

// @ 0x0103b3e0
void random_shuffle(ResourceKey* first, ResourceKey* last, RandomLinearCongruential* rng)
{
    ResourceKey* i = first + 1;
    if (i >= last)
        return;
    int span = (int)((char*)i - (char*)first);
    do {
        uint32_t j = rng->RandomUint32Uniform(span / 0xc + 1);
        ResourceKey* other = (ResourceKey*)((char*)first + j * 0xc);
        ResourceKey tmp = *i;
        *i = *other;
        *other = tmp;
        ++i;
        span += 0xc;
    } while (i < last);
}

static __forceinline void WriteNPCStoreCount(void* stream, unsigned count)
{
    WriteUint32(stream, &count, 1, 0);
}

// @ 0x0103b460
void WriteSTLSequenceT(IStreamWrite* stream, NPCVector* list)
{
    int count = (int)(list->mpEnd - list->mpBegin);
    ObjV18* resource = (ObjV18*)stream->v8();
    WriteNPCStoreCount(resource->v6(), count);
    intrusive_ptr<cNPCStore_s0103_b3e0>* it = list->mpBegin;
    intrusive_ptr<cNPCStore_s0103_b3e0>* end = list->mpEnd;
    for (; it != end; ++it) {
        cNPCStore_s0103_b3e0* pStore = it->get();
        uint32_t id = 0;
        if (pStore)
            id = (uint32_t)((StoreLayout*)pStore)->mIface.Cast(0x179c807);
        stream->v11(id);
    }
    stream->v7();
}

// @ 0x0103b4e0
void ResourceKeyVector_s0103b4e0::FUN_0103b4e0(uint32_t count)
{
    if (count > (uint32_t)((*(int*)((char*)this + 8) - *(int*)this) / 12)) {
        int newBegin;
        if (count != 0) {
            newBegin = (int)operator_new(count * 12, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        } else {
            newBegin = 0;
        }
        CopyPlugInConfigs((const rw::audio::core::PlugInConfig*)mpBegin, (const rw::audio::core::PlugInConfig*)mpEnd, (rw::audio::core::PlugInConfig*)newBegin);
        int oldBegin = (int)mpBegin;
        if (oldBegin != 0 && oldBegin != *(int*)((char*)this + 16))
            operator delete[]((void*)oldBegin);
        int size = *(int*)((char*)this + 4) - *(int*)this;
        int keep = size / 12;
        int twice = keep * 2;
        int triple = keep + twice;
        int endBytes = triple * 4;
        int newEnd = newBegin + endBytes;
        int twiceCount = count * 2;
        int tripleCount = count + twiceCount;
        int capBytes = tripleCount * 4;
        int newCapacity = newBegin + capBytes;
        *(int*)this = newBegin;
        *(int*)((char*)this + 4) = newEnd;
        *(int*)((char*)this + 8) = newCapacity;
    }
}

// @ 0x0103b590
RBNode** RBAnchorSet::FUN_0103b590(RBNode** pOut, RBNode* parent, RareMapKey* key, int bUnique)
{
    int self = (int)this;
    do {
        if ((unsigned char)bUnique == 0) {
            if ((int)parent != self + 4) {
                unsigned char less;
                int instance = *(int*)key;
                int parentInstance = *(int*)((char*)parent + 16);
                if (instance != parentInstance) {
                    less = (unsigned int)instance < (unsigned int)parentInstance;
                } else {
                    int group = *(int*)((char*)key + 8);
                    int parentGroup = *(int*)((char*)parent + 24);
                    if (group != parentGroup)
                        less = (unsigned int)group < (unsigned int)parentGroup;
                    else
                        less = (unsigned int)*(int*)((char*)key + 4) < (unsigned int)*(int*)((char*)parent + 20);
                }
                bUnique = 1;
                if (less == 0)
                    break;
            }
        }
        bUnique = 0;
    } while (0);
    int node = (int)operator_new(32, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    int* value = (int*)(node + 16);
    if (value != 0) {
        value[0] = ((int*)key)[0];
        value[1] = ((int*)key)[1];
        value[2] = ((int*)key)[2];
        value[3] = ((int*)key)[3];
    }
    RBTreeInsert((RBNode*)node, parent, (RBNode*)(self + 4), bUnique);
    *(int*)(self + 20) += 1;
    *pOut = (RBNode*)node;
    return pOut;
}

// @ 0x0103b640
void FUN_0103b640(int* first, int* last, int extra)
{    AutoRef* a = (AutoRef*)first;
    int n = (int)((AutoRef*)last - a);
    if (n < 2)
        return;
    int i = ((n - 2) >> 1) + 1;
    do {
        --i;
        FUN_0103b1b0(a, i, n, i, a[i], (int (*)(int, int))extra);
    } while (i != 0);}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01499b1c[];
extern "C" unsigned char g_01499b2c[];
extern "C" unsigned char g_01499b30[];
struct C_00b5b960_s0103b690 { void FUN_00b5b960(); };
// @ 0x0103b690
SP::cSPSpaceTrading_s0103_b3e0::cSPSpaceTrading_s0103_b3e0()
{
    int t1002 = (int)this;
    ((C_00b5b960_s0103b690*)this)->FUN_00b5b960();
    *(volatile int*)((char*)t1002 + 28) = (int)g_013eb384;
    *(int*)t1002 = (int)g_01499b30;
    *(int*)((char*)t1002 + 4) = (int)g_01499b2c;
    *(int*)((char*)t1002 + 28) = (int)g_01499b1c;
    _ReadWriteBarrier();
    int t1006 = 0;
    *(int*)((char*)t1002 + 32) = t1006;
    *(int*)((char*)t1002 + 36) = t1006;
    *(int*)((char*)t1002 + 40) = t1006;
    *(int*)((char*)t1002 + 52) = t1006;
    *(int*)((char*)t1002 + 56) = t1006;
    *(int*)((char*)t1002 + 60) = t1006;
    _ReadWriteBarrier();
    int t1007 = t1002 + 96;
    *(int*)((char*)t1002 + 88) = t1007;
    *(int*)((char*)t1002 + 76) = t1007;
    *(int*)((char*)t1002 + 72) = t1007;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 80) = (t1007 + 20);
    *(int*)((char*)t1002 + 116) = t1006;
    *(int*)((char*)t1002 + 120) = t1006;
    *(int*)((char*)t1002 + 124) = t1006;
    *(int*)((char*)t1002 + 136) = t1006;
    *(int*)((char*)t1002 + 140) = t1006;
    *(int*)((char*)t1002 + 144) = t1006;
    *(volatile int*)((char*)t1002 + 168) = t1006;
    *(volatile int*)((char*)t1002 + 172) = t1006;
    *(int*)((char*)t1002 + 176) = t1006;
    *(int*)((char*)t1002 + 172) = t1006;
    *(unsigned char*)((char*)t1002 + 176) = (unsigned char)((unsigned char)t1006);
    *(int*)((char*)t1002 + 180) = t1006;
    _ReadWriteBarrier();
    int t1009 = t1002 + 164;
    *(int*)((char*)t1002 + 168) = t1009;
    *(int*)t1009 = t1009;
    *(int*)((char*)t1002 + 188) = t1006;
    *(int*)((char*)t1002 + 192) = t1006;
    *(int*)((char*)t1002 + 196) = t1006;
    *(int*)((char*)t1002 + 208) = t1006;
    *(int*)((char*)t1002 + 212) = t1006;
    *(int*)((char*)t1002 + 216) = t1006;
    *(int*)((char*)t1002 + 220) = t1006;
    *(int*)((char*)t1002 + 224) = t1006;
    *(int*)((char*)t1002 + 228) = t1006;
    *(int*)((char*)t1002 + 232) = t1006;
    *(int*)((char*)t1002 + 236) = t1006;
    int t1010 = t1002;
}

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01499b1c[];
extern "C" unsigned char g_01499b2c[];
extern "C" unsigned char g_01499b30[];
struct C_005c7f10_s0103b7c0 { void FUN_005c7f10(); };
struct C_00733030_s0103b7c0 { void FUN_00733030(unsigned int, unsigned int); };
struct C_00b5b9a0_s0103b7c0 { void FUN_00b5b9a0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_0103b7c0 {
    __forceinline int f_s0103b7c0() {
        int t1015;
        int t1016;
        int t1023;
        t1015 = (int)(*(int*)((char*)this + 4));
        t1016 = (int)(*(int*)((char*)this));
        ((C_00733030_s0103b7c0*)((int)this))->FUN_00733030((unsigned int)(t1016), (unsigned int)(t1015));
        t1023 = (int)(*(int*)((char*)((int)this)));
        return t1023;
    }
};
struct il2c_m2_0103b7c0 {
    __forceinline void f_s0103b7c0() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)((int)this))->DoNukeSubtree((eastl::rbtree_node_base*)(unsigned int)(t1027));
    }
};
struct il2c_m3_0103b7c0 {
    __forceinline void f_s0103b7c0() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
                operator delete[]((void *)t1003);
            }
        }
    }
};
struct il2c_m4_0103b7c0 {
    __forceinline void f_s0103b7c0() {
        int t1007;
        int t1008;
        int t1009;
        int t1010;
        int t1011;
        t1007 = (int)(*(int*)((char*)this));
        if (t1007 != (int)0) {
            t1008 = (int)(*(int*)((char*)this + 16));
            t1009 = (int)(*(int*)((char*)this + 12));
            t1010 = (int)(*(int*)((char*)this + 8));
            t1011 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1007, (EA::Messaging::IHandler *)t1011, (unsigned int const *)t1010, (unsigned int)t1009, (int)t1008);
        }
    }
};
struct il2c_m5_0103b7c0 {
    __forceinline void f_s0103b7c0() {
        int t1044;
        t1044 = (int)(*(int*)((char*)this));
        if (t1044 != (int)0) {
            if ((int)*(int*)((char*)(t1044) - 4) != (int)0) {
                operator delete[]((void *)t1044);
            }
        }
    }
};
struct il2c_m6_0103b7c0 {
    __forceinline void f_s0103b7c0() {
        int t1049;
        t1049 = (int)(*(int*)((char*)this));
        if (t1049 != (int)0) {
            if ((int)*(int*)((char*)(t1049) - 4) != (int)0) {
                operator delete[]((void *)t1049);
            }
        }
    }
};
// @ 0x0103b7c0
SP::cSPSpaceTrading_s0103_b3e0::~cSPSpaceTrading_s0103_b3e0()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_01499b30;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_01499b2c;
    int* vp2 = (int*)((char*)t1002 + 28);
    *vp2 = (int)g_01499b1c;
    ((il2c_m3_0103b7c0*)((int)(t1002 + 228)))->f_s0103b7c0();
    ((il2c_m4_0103b7c0*)((int)(t1002 + 208)))->f_s0103b7c0();
    int t1023 = ((il2c_m1_0103b7c0*)((int)(t1002 + 188)))->f_s0103b7c0();
    if (t1023 != 0) {
        if (*(int*)((char*)t1023 - 4) != 0) {
            operator delete[]((void *)t1023);
        }
    }
    ((il2c_m2_0103b7c0*)((int)(t1002 + 160)))->f_s0103b7c0();
    ((C_005c7f10_s0103b7c0*)(t1002 + 136))->FUN_005c7f10();
    ((C_005c7f10_s0103b7c0*)(t1002 + 116))->FUN_005c7f10();
    ((VecDtor*)(t1002 + 72))->dtor();
    ((il2c_m5_0103b7c0*)((int)(t1002 + 52)))->f_s0103b7c0();
    ((il2c_m6_0103b7c0*)((int)(t1002 + 32)))->f_s0103b7c0();
    int* vp3 = (int*)((char*)t1002 + 28);
    *vp3 = (int)g_013eb394;
    ((C_00b5b9a0_s0103b7c0*)t1002)->FUN_00b5b9a0();
}

// @ 0x0103b8d0
bool SP::cSPSpaceTrading_s0103_b3e0::AreBasicToolConditionsMet(PropertyList* pList, int param2)
{
    ResourceKey key = {0, 0, 0};
    GetPropertyAsKey(pList, 0x34f1a4f, &key);
    if (key.instance == 0x4edcc2bf) {
        if (!ToolConditionA(pList))
            goto fail;
    }
    if (!HasTradingItems(pList))
        goto fail;
    if (!AddTradingItems(pList, param2))
        goto fail;
    return true;
fail:
    return false;
}

// Adds one of an item to a trade, or takes one away.  Returns 0 when the trade stays valid, else what stands in the way:
// 1 not enough stock, 2 not enough money, 3 no cargo room, 4 the tool's conditions are not met.
// @ 0x0103b950
int SP::cSPSpaceTrading_s0103_b3e0::ModifyTrade(bool bBuy, bool bProposal, cSpaceInventoryItem* pItem, bool bApply)
{
    cSpaceInventory_s0103_b3e0* pInv = SpaceGameGet_s0103_b3e0()->GetPlayerInventory();
    cEmpire_s00c3_0cb0* pEmpire = (cEmpire_s00c3_0cb0 *)SP::GetPlayerEmpire();
    if (pItem == 0)
        return 1;
    if (bBuy) {
        if (bProposal) {
            uint32_t toolId = 0;
            SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)pItem->mpPropList, 0x35d5cb4, &toolId);
            if (toolId == 0) {
                const int need = AdjustTradeValue(1, pItem);
                if (pInv->GetCargoCount() < need)
                    return 3;
            }

            // Rares take up the room of the spice they stand for.
            ResourceKey tradeType = {0, 0, 0};
            GetPropertyAsKey(pItem->mpPropList, 0x34f1a4f, &tradeType);
            int owned;
            if (tradeType.instance == 0xb978c47a) {
                cSpaceInventoryItemPtr spice;
                ResourceKey spiceKey = pItem->GetItemID();
                MapRareToSpiceKey(&spiceKey);
                ((SP::cSPSpaceTrading*)this)->CreateCommodityFromID(ReleaseRefMember((void**)&spice.mpObject), spiceKey, pItem->mItemCount, (float)pItem->mItemCost);
                owned = GetItemValue(spice.get());
            } else {
                owned = GetItemValue(pItem);
            }
            if (pItem->mItemCount + owned >= SpaceEconomyTuning()->GetMaxCargo())
                return 3;

            cSpaceInventoryItem* tool;
            {
                ResourceKey toolKey = {toolId, 0, 0};
                tool = interface_cast_item(pInv->GetItemByKey(&toolKey));
            }
            if (toolId != 0 && tool != 0 && tool->mnToolCount + pItem->mItemCount >= SpaceEconomyTuning()->GetMaxCargo())
                return 3;
            if (toolId != 0) {
                PropertyList* toolProps = pItem->mpPropList;
                if (!AreBasicToolConditionsMet(toolProps, 0))
                    return 4;
            }

            if (pEmpire->FUN_00c30cb0() + ((SP::cSPSpaceTrading*)this)->GetTradeBalance() < (int)((SP::cCivData*)pItem)->GetColorID())
                return 2;
            cSpaceInventoryItem* stock = FindStoreItem(pItem);
            if (stock != 0 && pItem->mItemCount >= stock->mItemCount)
                return 1;
        } else {
            ResourceKey tradeType = {0, 0, 0};
            GetPropertyAsKey(pItem->mpPropList, 0x34f1a4f, &tradeType);
            if (tradeType.instance == 0x82af541) {
                cNPCStore_s0103_b3e0* store = mNPCStore[mLastNPCStoreIndex].get();
                if (store->mSpiceBought + pItem->mItemCount > SpaceEconomyTuning()->GetTradingMaxSpiceToBuy())
                    return 1;
            }
            if (pItem->mItemCount >= GetItemValue(pItem))
                return 1;
        }
        if (bApply)
            ++pItem->mItemCount;
    } else {
        if (!bProposal) {
            if (pEmpire->FUN_00c30cb0() + ((SP::cSPSpaceTrading*)this)->GetTradeBalance() < (int)((SP::cCivData*)pItem)->GetColorID())
                return 2;
        }
        if (bApply && pItem->mItemCount > 0)
            --pItem->mItemCount;
    }
    return 0;
}

// @ 0x0103bc40
void** FUN_0103bc40(RBAnchorSet* tree, RBInsertResult* pOut, RareMapKey* key)
{
    RBNode* anchor = &tree->mAnchor;
    RBNode* parent = anchor;
    bool less = true;
    RBNode* node = tree->mAnchor.mpNodeParent;
    if (node != 0) {
        do {
            parent = node;
            less = (*(ResourceKey_s0103_c3a0*)&key->mKey) < (*(ResourceKey_s0103_c3a0*)&node->mKey);
            node = less ? node->mpNodeLeft : node->mpNodeRight;
        } while (node != 0);
    }
    RBNode* found = parent;
    if (less) {
        if (parent == tree->mAnchor.mpNodeLeft) {
            RBNode* inserted = 0;
            tree->FUN_0103b590(&inserted, parent, key, 0);
            pOut->mpNode = inserted;
            pOut->mbInserted = 1;
            return (void**)pOut;
        }
        found = (RBNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base *)parent);
    }
    bool before = (*(ResourceKey_s0103_c3a0*)&found->mKey) < (*(ResourceKey_s0103_c3a0*)&key->mKey);
    if (before) {
        RBNode* inserted = 0;
        tree->FUN_0103b590(&inserted, parent, key, 0);
        pOut->mpNode = inserted;
        pOut->mbInserted = 1;
        return (void**)pOut;
    }
    pOut->mpNode = found;
    pOut->mbInserted = 0;
    return (void**)pOut;
}

// 0x0103bd10 is in _at_0103bd10.cpp.

// @ 0x0103bd90
void FUN_0103bd90(int* first, int* mid, int* last, int (*cmp)(int, int))
{
    FUN_0103b640(first, mid, (int)cmp);
    for (int* it = mid; it < last; ++it) {
        if (cmp(*it, *first) != 0) {
            int* value = (int*)*it;
            if (value != 0)
                ((ObjV04*)value)->v1((int)cmp);
            int* firstVal = (int*)*first;
            if (firstVal != value) {
                if (firstVal != 0)
                    ((ObjV04*)firstVal)->v1((int)cmp);
                *it = (int)firstVal;
                if (value != 0)
                    ((ObjV04*)value)->v2();
            }
            FUN_0103b1b0(first, 0, (int)(mid - first), 0);
            if (value != 0)
                ((ObjV04*)value)->v2();
        }
    }
    for (int n = (int)(mid - first); (n & 0xfffffffc) > 4; n -= 4, --mid)
        FUN_0103b290((AutoRef*)first, (AutoRef*)mid, (int (*)(int, int))cmp);
}

// @ 0x0103be80
Entry24* FUN_0103be80(Entry24* first, Entry24* last, Entry24* out)
{
    while (first != last) {
        if (out != 0) {
            out->w0 = first->w0;
            out->w1 = first->w1;
            out->w2 = first->w2;
            out->w3 = first->w3;
            out->tail.Copy(&first->tail);
        }
        first = (Entry24*)((char*)first + 0x24);
        out = (Entry24*)((char*)out + 0x24);
    }
    return out;
}

// @ 0x0103bef0
bool SP::cSPSpaceTrading_s0103_b3e0::FUN_0103bef0(ResourceKey_s0103_b3e0 key)
{
    PropertyList* prop = 0;
    if ((((SP::cSPSpaceTrading*)this)->*reinterpret_cast<bool (SP::cSPSpaceTrading::*)(ResourceKey_s0103_b3e0, PropertyList**)>(&SP::cSPSpaceTrading::IsToolAvailableForTrading))(key, &prop)) {
        const bool r = AreBasicToolConditionsMet(prop, 0);
        if (prop != 0)
            prop->Release();
        return r;
    }
    if (prop != 0)
        prop->Release();
    return true;
}

// @ 0x0103bf70
int FUN_0103bf70(cSpaceInventoryItem* a, cSpaceInventoryItem* b)
{
    int ra = ((cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(true, true, a, false);
    int rb = ((cSPSpaceTrading_s0103_b3e0*)SP::SpaceTrading())->ModifyTrade(true, true, b, false);
    if ((ra == 4 || rb == 4) && ra != rb)
        return ra < rb;
    if (a->mItemType != 4 || b->mItemType != 4)
        return (int)a->mItemType < (int)b->mItemType;

    EA::AutoRefCount<SP::cPropertyList> pa((SP::cPropertyList*)a->mpPropList);
    EA::AutoRefCount<SP::cPropertyList> pb((SP::cPropertyList*)b->mpPropList);

    uint32_t ka = 0, kb = 0;
    SP::GetPropertyAsKeyInstance(pa.get(), 0x34f1a4f, &ka);
    SP::GetPropertyAsKeyInstance(pb.get(), 0x34f1a4f, &kb);
    TradeItemRank(ka);
    TradeItemRank(kb);
    if (ka == kb) {
        if (ka == 4) {
            SP::GetPropertyAsKeyInstance(pa.get(), 0x6009608, &ka);
            SP::GetPropertyAsKeyInstance(pb.get(), 0x6009608, &kb);
        }
        if (ka == kb) {
            SP::cString sa;
            SP::cString sb;
            SP::GetPropertyAsText(pa.get(), 0x3068d95d, &sa);
            SP::GetPropertyAsText(pb.get(), 0x3068d95d, &sb);
            ka = sa.c_str()[0];
            kb = sb.c_str()[0];
            if (ka == kb) {
                SP::GetPropertyAsKeyInstance(pa.get(), 0x34f1a4a, &ka);
                SP::GetPropertyAsKeyInstance(pb.get(), 0x34f1a4a, &kb);
            }
        }
    }
    return ka < kb;
}

struct il2c_vc0_s0103c1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s0103c1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s0103c1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct C_00eeee80_s0103c1f0 { void FUN_00eeee80(unsigned int, unsigned int); };
struct GaitFoot;
template <class T> struct GaitVec { T* erase(T* first, T* last); };
// @ 0x0103c1f0
void FUN_0103c1f0(int* self, vector_s0103_b3e0<ResourceKey>* list)
{
    int x8;
    ((GaitVec<GaitFoot>*)list)->erase((GaitFoot*)(unsigned int)(((int)(*(int*)list))), (GaitFoot*)(unsigned int)(((int)(*(int*)((char*)list + 4)))));
    il2c_vc0_s0103c1f0* __restrict rq1 = (il2c_vc0_s0103c1f0*)self;
    *(int*)&(x8) = 0;
    int t1022 = (int)((il2c_vc1_s0103c1f0*)((int)rq1->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1022, (int *)(((int)((int)&x8))), 1, 0);
    ((ResourceKeyVector_s0103b4e0*)list)->FUN_0103b4e0(x8);
    int t1034 = 0;
    if ((unsigned int)x8 > 0) {
        do {
            int v_l12[3];
            (v_l12[0]) = 0;
            (v_l12[1]) = 0;
            (v_l12[2]) = 0;
            ((void(__cdecl*)(...))&FUN_00ae2ed0)(self, (unsigned int)(((int)((int)&v_l12))));
            int t1039 = *(int*)((char*)list + 4);
            if ((unsigned int)t1039 < (unsigned int)*(int*)((char*)list + 8)) {
                *(int*)((char*)list + 4) = (int)(((int)(t1039 + 12)));
                if (t1039 != 0) {
                    *(int*)t1039 = (int)(((int)((v_l12[0]))));
                    *(int*)((char*)t1039 + 4) = (int)(((int)((v_l12[1]))));
                    *(int*)((char*)t1039 + 8) = (int)(((int)((v_l12[2]))));
                }
            } else {
                ((C_00eeee80_s0103c1f0*)list)->FUN_00eeee80(t1039, (unsigned int)(((int)((int)&v_l12))));
            }
            t1034 = t1034 + 1;
        } while ((unsigned int)t1034 < x8);
    }
    ((il2c_vc2_s0103c1f0*)self)->s7();
}

// @ 0x0103c2c0
// Reads a float list: a count, then that many floats (read with the 4-byte int reader).
void FUN_0103c2c0(ObjV20* stream, vector_s0103_b3e0<float>* list)
{
    list->clear();
    uint32_t count = 0;
    void* const pCountStream = ((ObjV20*)stream->v8())->v6();
    EA::IO::ReadInt32((EA::IO::IStream *)pCountStream, (int32_t *)&count, 1, 0);
    list->reserve(count);
    for (uint32_t i = 0; i < count; ++i) {
        float value;
        void* const pValueStream = ((ObjV20*)stream->v8())->v6();
        EA::IO::ReadInt32((EA::IO::IStream *)pValueStream, (int32_t *)&value, 1, 0);
        list->push_back(value);
    }
    stream->v7();
}

// @ 0x0103c3a0
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<FloatType> > >(Writer*, const char*, const List<TypedValue<FloatType> >::Vector*);
}  // namespace ContainerWriter

// @ 0x0103c4f0
ItemPtr_s0103_c3a0* ItemVec_s0103_c3a0::erase(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* last)
{    struct Local {
        static inline void destruct(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* last)
        {
            for (; first < last; ++first)
                first->~ItemPtr_s0103_c3a0();
        }
    };
    ItemPtr_s0103_c3a0* const end = this->mpEnd;
    ItemPtr_s0103_c3a0* const position = MoveItemRange(last, end, first);
    Local::destruct(position, this->mpEnd);
    this->mpEnd -= (last - first);
    return first;
}

static __forceinline NPCStorePtr_s0103_c3a0* RelocateStores(NPCStorePtr_s0103_c3a0* first, NPCStorePtr_s0103_c3a0* last, NPCStorePtr_s0103_c3a0* dest)
{
    return (NPCStorePtr_s0103_c3a0*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}

// @ 0x0103c550
void StoreVec::DoInsertValue(NPCStorePtr_s0103_c3a0* position, const NPCStorePtr_s0103_c3a0& value)
{
    if (mpEnd != mpCapacity) {
        const NPCStorePtr_s0103_c3a0* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new (mpEnd) NPCStorePtr_s0103_c3a0(mpEnd[-1]);
        MoveItemRangeBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        NPCStorePtr_s0103_c3a0* const pNewData = nNewSize ? (NPCStorePtr_s0103_c3a0*)::operator new(
            nNewSize * sizeof(NPCStorePtr_s0103_c3a0), g_13f09b4, 0, 0, &(*(const int*)kEastlAllocFile), 0xd1) : 0;
        NPCStorePtr_s0103_c3a0* pNewEnd = RelocateStores(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) NPCStorePtr_s0103_c3a0(value);
        ++pNewEnd;
        pNewEnd = RelocateStores(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// eastl::rbtree keyed by a resource key, as far as insert(position, value) goes
struct KeyIterator_s0103_c6b0 {
    RBNode_s0103_c3a0* mpNode;
    KeyIterator_s0103_c6b0() {}
    KeyIterator_s0103_c6b0(RBNode_s0103_c3a0* pNode) : mpNode(pNode) {}
    KeyIterator_s0103_c6b0(const KeyIterator_s0103_c6b0& x) : mpNode(x.mpNode) {}
};
struct InsertResult_s0103_c6b0 {
    KeyIterator_s0103_c6b0 first;
    bool                   second;
    InsertResult_s0103_c6b0() {}
    InsertResult_s0103_c6b0(const InsertResult_s0103_c6b0& x) : first(x.first), second(x.second) {}
};
struct UniqueTag_s0103_c6b0 {};
struct KeyTree_s0103_c6b0 : RBTree_s0103_c3a0 {
    static bool KeyLess(const ResourceKey_s0103_c3a0& a, const ResourceKey_s0103_c3a0& b)
    {
        if (a.instance != b.instance)
            return a.instance < b.instance;
        if (a.group != b.group)
            return a.group < b.group;
        return a.type < b.type;
    }
    KeyIterator_s0103_c6b0  DoInsertValueImpl(RBNode_s0103_c3a0* pParent, const ResourceKey_s0103_c3a0& value, bool bForceToLeft);   // 0x0103b590
    InsertResult_s0103_c6b0 DoInsertValue(const ResourceKey_s0103_c3a0& value, UniqueTag_s0103_c6b0);                                // 0x0103bc40
    KeyIterator_s0103_c6b0  DoInsertValue(KeyIterator_s0103_c6b0 position, const ResourceKey_s0103_c3a0& value, UniqueTag_s0103_c6b0);
};

// @ 0x0103c6b0
KeyIterator_s0103_c6b0 KeyTree_s0103_c6b0::DoInsertValue(KeyIterator_s0103_c6b0 position, const ResourceKey_s0103_c3a0& value, UniqueTag_s0103_c6b0)
{
    if (position.mpNode != mpAnchorRight && position.mpNode != (RBNode_s0103_c3a0*)&mpAnchorRight) {
        KeyIterator_s0103_c6b0 next(RBTreeIncrement(position.mpNode));
        if (KeyLess(position.mpNode->mValue, value) && KeyLess(value, next.mpNode->mValue)) {
            if (position.mpNode->mpNodeRight)
                return DoInsertValueImpl(next.mpNode, value, true);
            return DoInsertValueImpl(position.mpNode, value, false);
        }
        const InsertResult_s0103_c6b0 result(DoInsertValue(value, UniqueTag_s0103_c6b0()));
        return result.first;
    } else {
        // The hint is end(): append after the rightmost node when the value is larger.
        if (mnSize != 0 && KeyLess(mpAnchorRight->mValue, value))
            return DoInsertValueImpl(mpAnchorRight, value, false);
        const InsertResult_s0103_c6b0 result(DoInsertValue(value, UniqueTag_s0103_c6b0()));
        return result.first;
    }
}

// @ 0x0103c800  eastl::quick_sort_impl
void QuickSortImpl(ItemPtr_s0103_c3a0* first, ItemPtr_s0103_c3a0* last, int depth, ItemCompare_s0103_c3a0 cmp)
{
    while (last - first > 28 && depth > 0) {
        ItemPtr_s0103_c3a0* position = PartitionRange(first, last,
            *(SortPivot_s0103_c3a0*)MedianOfThree(first, first + (last - first) / 2, last - 1, cmp), cmp);
        QuickSortImpl(position, last, --depth, cmp);
        last = position;
    }
    if (depth == 0)
        UnguardedInsertionSort(first, last, last, cmp);
}

// @ 0x0103c8a0
KeyVecEntry* CopyKeyVecRange(KeyVecEntry* first, KeyVecEntry* last, KeyVecEntry* out)
{
    while (first != last) {
        *out = *first;
        ++first;
        ++out;
    }
    return out;
}

// @ 0x0103c8f0
KeyVecEntry* CopyKeyVecRangeBackward(KeyVecEntry* first, KeyVecEntry* last, KeyVecEntry* out)
{
    while (last != first) {
        --last;
        --out;
        *out = *last;
    }
    return out;
}

struct R_s0103c940 {
    static void __cdecl FUN_006a1250(...);
};
struct il2c_vc0_s0103c940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s0103c940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s0103c940 {
    virtual void s0(); virtual void s1();
};
// @ 0x0103c940
void SP::cSPSpaceTrading_s0103_c3a0::BuildSpiceCommodities()
{
    int t1005 = (int)this + 32;
    if (((int)(*(int*)t1005)) == *(int*)((char*)t1005 + 4)) {
        int v_l12[3];
        int v_l20[2];
        int t1007 = ((int)(*(int*)((char*)this + 56))) - *(int*)((char*)this + 52);
        int t1016 = t1007 / 12;
        int t1015 = 0;
        (v_l20[0]) = t1015;
        (v_l12[0]) = t1015;
        (v_l12[1]) = t1015;
        (v_l12[2]) = t1015;
        if (t1016 > t1015) {
            (v_l20[1]) = t1016;
            do {
                int t1022 = (int)SP::PropertyManager();
                if ((int)((v_l20[0])) != 0) {
                    int t1021 = (v_l20[0]);
                    (v_l20[0]) = 0;
                    ((il2c_vc0_s0103c940*)t1021)->s1();
                }
                ((il2c_vc1_s0103c940*)t1022)->s11(*(int*)((char*)(((int)(*(int*)((char*)this + 52)))) + t1015), 55416826, ((int)&v_l20));
                R_s0103c940::FUN_006a1250((unsigned int)(v_l20[0]), 55515727, (unsigned int)(((int)((int)&v_l12))));
                if ((v_l12[0]) == 137033025) {
                    int t1043 = *(int*)((char*)t1005 + 4);
                    int t1044 = ((int)(*(int*)((char*)this + 52))) + t1015;
                    if ((unsigned int)t1043 < (unsigned int)*(int*)((char*)t1005 + 8)) {
                        *(int*)((char*)t1005 + 4) = (int)(((int)(t1043 + 12)));
                        if (t1043 != 0) {
                            *(int*)t1043 = (int)(((int)(*(int*)t1044)));
                            *(int*)((char*)t1043 + 4) = (int)(((int)(*(int*)((char*)t1044 + 4))));
                            *(int*)((char*)t1043 + 8) = (int)(((int)(*(int*)((char*)t1044 + 8))));
                        }
                    } else {
                        ((KeyVector*)t1005)->DoInsertValue((EA::ResourceMan::Key *)t1043, *(EA::ResourceMan::Key const*)t1044);
                    }
                }
                t1015 = t1015 + 12;
                (v_l20[1]) = (int)((v_l20[1]) - 1);
            } while ((v_l20[1]) != 0);
            if ((int)((v_l20[0])) != 0) {
                ((il2c_vc2_s0103c940*)(v_l20[0]))->s1();
            }
        }
    }
}

namespace SP {
// The body of 0x0040cf10 (SPCastingManager.cpp) is here as well: with it in view cl knows that it keeps no address of the result.
// @ 0x0040cf10  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result)  // 0x0040cf10
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        result = *property->GetFloat();
        return true;
    }
    return false;
}
}
inline bool ReadFloatProperty(const SP::cPropertyList* list, uint32_t id, float& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        value = *property->GetFloat();
        return true;
    }
    return false;
}
inline bool ReadUint32Property(const SP::cPropertyList* list, uint32_t id, uint32_t& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeUint32) {
        value = *property->GetUint32();
        return true;
    }
    return false;
}

// @ 0x0103ca40
void SP::cSPSpaceTrading_s0103_c3a0::ChooseNPCSpices(cPlanetRef_s00b8_dae0* planet, bool bForce)
{
    if (*planet->GetSpiceKey() != kNoKey && !bForce)
        return;

    BuildSpiceCommodities();
    const int situation = planet->GetRecord()->Get();
    const bool bTradePost = (planet->mFlags & 0x1000) || (planet->mFlags & 0x2000);
    const int nCommodities = mFoodCommodities.size();
    if (nCommodities > 0) {
        const float fLimit = (float)::SP::sMathRandom.RandomDoubleUniform();
        float fSum = 0.0f;
        for (int i = 0; i < nCommodities; ++i) {
            AutoRefCount<SP::cPropertyList> props;
            PropertyManager_Get_s0103_c3a0()->GetPropertyList(mFoodCommodities[i].instance, 0x34d97fa, props.AsOutParam());

            float fProbability;
            switch (situation) {
            case 5:
            case 7:
            case 8:
            case 9:
                if (bTradePost)
                    SP::GetFloatProperty(props.get(), 0x68b657a, fProbability);
                else
                    SP::GetFloatProperty(props.get(), 0x68b6579, fProbability);
                break;
            case 4:
            case 10:
            case 11:
                if (bTradePost)
                    SP::GetFloatProperty(props.get(), 0x68b657e, fProbability);
                else
                    SP::GetFloatProperty(props.get(), 0x68b657d, fProbability);
                break;
            default:
                if (bTradePost)
                    ReadFloatProperty(props.get(), 0x68b657c, fProbability);
                else
                    ReadFloatProperty(props.get(), 0x68b657b, fProbability);
                break;
            }
            fSum += fProbability;

            if (bForce) {
                uint32_t rareTag;
                ReadUint32Property(props.get(), 0x58cbb75, rareTag);
                if (rareTag == 0xcd3700) {
                    planet->SetSpiceKey(mFoodCommodities[i]);
                    return;
                }
            } else if (fSum >= fLimit) {
                planet->SetSpiceKey(mFoodCommodities[i]);
                return;
            }
        }
    }
}

inline bool ReadFloatValue(const SP::cPropertyList* list, uint32_t id, float& value)
{
    const Property_s0103_c3a0* property;
    if (list && list->GetProperty(id, (const EA::Variant**)&property) && property->mType == EA::Variant::kTypeFloat) {
        value = *((property->mFlags & 0x30) ? (const float*)property->mValue.mpData : &property->mValue.mFloat);
        return true;
    }
    return false;
}

// @ 0x0103cd00
void SP::cSPSpaceTrading_s0103_c3a0::RefreshNPCSpiceCosts(cPlanetRef_s00b8_dae0* planet)
{
    const float costScales[10] = { 0.6f, 0.75f, 0.85f, 1.0f, 1.2f, 1.4f, 1.65f, 2.0f, 2.5f, 3.0f };

    BuildSpiceCommodities();
    if ((int)mFoodCommodities.size() > 0) {
        random_shuffle((ResourceKey*)mFoodCommodities.mpBegin, (ResourceKey*)mFoodCommodities.mpEnd, &::SP::sMathRandom);

        int next = 0;
        for (int slot = 0; slot < 3; ++slot) {
            // Never price the planet's own spice; step over it.
            const ResourceKey_s0103_c3a0& candidate = mFoodCommodities[next];
            if (candidate == *planet->GetSpiceKey())
                ++next;

            AutoRefCount<SP::cPropertyList> props;
            PropertyManager_Get_s0103_c3a0()->GetPropertyList(mFoodCommodities[next].instance, 0x34d97fa, props.AsOutParam());

            // The original does not set a price of its own when the spice has no cost property.
            float cost;
            ReadFloatValue(props.get(), 0x34f1a4a, cost);
            cost = ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0x1c2e590d) * cost;

            mNPCStore[mLastNPCStoreIndex]->mSpiceID.mpBegin[slot] = mFoodCommodities[next];
            const uint32_t pick = ::SP::sMathRandom.RandomUint32Uniform(10);
            mNPCStore[mLastNPCStoreIndex]->mSpiceCost.mpBegin[slot] = costScales[pick] * cost;
            ++next;
        }
    }
}

extern "C" unsigned char g_01444434[];
extern "C" unsigned char g_01499ba0[];
extern "C" unsigned char g_01499bc4[];
extern "C" unsigned char g_016df56c[];
extern "C" unsigned char g_016df570[];
extern "C" unsigned char g_016df574[];
struct C_00eeee80_s0103cf20 { void FUN_00eeee80(unsigned int, unsigned int); };
// @ 0x0103cf20
// cNPCStore's constructor, written as a function: the vtables are stored by hand.
void* __fastcall ConstructNPCStore_s0103_cf20(char* self)
{
    *(int*)(self + 4) = 0;
    *(volatile int*)(self + 8) = (int)g_01444434;
    *(int*)self = (int)g_01499bc4;
    *(int*)(self + 8) = (int)g_01499ba0;
    ((SP::cGonzagoTimer*)(self + 16))->SP::cGonzagoTimer::cGonzagoTimer();
    *(int*)(self + 52) = 0;
    *(int*)(self + 56) = 0;
    *(int*)(self + 60) = 0;
    *(int*)(self + 72) = 0;
    *(int*)(self + 76) = 0;
    *(int*)(self + 80) = 0;
    int ids = (int)self + 96;
    int idStorage = ids + 24;
    *(int*)(ids + 16) = idStorage;
    *(int*)(ids + 4) = idStorage;
    *(int*)ids = idStorage;
    int costs = (int)self + 156;
    *(int*)(ids + 8) = idStorage + 36;
    int costStorage = costs + 24;
    *(int*)(costs + 16) = costStorage;
    *(int*)(costs + 4) = costStorage;
    *(int*)costs = costStorage;
    *(int*)(costs + 8) = costStorage + 12;
    *(int*)(self + 12) = -1;
    _ReadWriteBarrier();
    int oldEnd = *(int*)(costs + 4);
    int begin = *(int*)costs;
    int bytes = *(int*)(costs + 4) - oldEnd;
    int slot = begin;
    memcpy((void*)begin, (const void*)oldEnd, bytes);
    *(int*)(costs + 4) += ((-((oldEnd - slot) >> 2)) * 2) * 2;
    ((GaitVec<GaitFoot>*)ids)->erase((GaitFoot*)*(int*)ids, (GaitFoot*)*(int*)(ids + 4));
    *(unsigned char*)(self + 92) = 0;
    int count = 3;
    do {
        float* pos = *(float**)(costs + 4);
        float zero = 0;
        *(float*)&slot = zero;
        if ((unsigned int)pos < (unsigned int)*(int*)(costs + 8)) {
            *(float**)(costs + 4) = pos + 1;
            if (pos != 0)
                *pos = zero;
        } else {
            ((vector_s0103_b3e0<float>*)costs)->DoInsertValue(pos, (float*)&slot);
        }
        int idEnd = *(int*)(ids + 4);
        if ((unsigned int)idEnd < (unsigned int)*(int*)(ids + 8)) {
            *(int*)(ids + 4) = idEnd + 12;
            if (idEnd != 0) {
                *(int*)idEnd = *(int*)g_016df56c;
                _ReadWriteBarrier();
                *(int*)(idEnd + 4) = *(int*)g_016df570;
                _ReadWriteBarrier();
                *(int*)(idEnd + 8) = *(int*)g_016df574;
            }
        } else {
            ((C_00eeee80_s0103cf20*)ids)->FUN_00eeee80(idEnd, (unsigned int)g_016df56c);
        }
        --count;
    } while (count != 0);
    return self;
}

// 0x0103d090: not byte-exact; the byte-exact version is the lifted one in match/slices/s0103d090/s0103d090.cpp
cNPCStore_s0103_c3a0::~cNPCStore_s0103_c3a0()
{
    if (mSpiceCost.mpBegin && mSpiceCost.mpBegin != mSpiceCost.mpPoolBegin)
        operator delete(mSpiceCost.mpBegin);
    if (mSpiceID.mpBegin && mSpiceID.mpBegin != mSpiceID.mpPoolBegin)
        operator delete(mSpiceID.mpBegin);
    mInventoryAges.~InventoryAges();
    mNPCInventory.~ItemVec_s0103_c3a0();
    mTimer.~cGonzagoTimer_s0103_c3a0();
}


// @ 0x0103d090
extern "C" void __fastcall FUN_0103d090(char* self, int edx_unused)
{
    cNPCStore_s0103_c3a0* pStore = (cNPCStore_s0103_c3a0*)self;
    if (pStore->mSpiceCost.mpBegin && pStore->mSpiceCost.mpBegin != pStore->mSpiceCost.mpPoolBegin)
        operator delete[](pStore->mSpiceCost.mpBegin);
    if (pStore->mSpiceID.mpBegin && pStore->mSpiceID.mpBegin != pStore->mSpiceID.mpPoolBegin)
        operator delete[](pStore->mSpiceID.mpBegin);
    pStore->mInventoryAges.~InventoryAges();
    pStore->mNPCInventory.~ItemVec_s0103_c3a0();
    pStore->mTimer.~cGonzagoTimer_s0103_c3a0();
    *(void**)((char*)self + 8) = (void*)((unsigned char*)vtbl_cEditorResource);
    *(void**)self = (void*)kRefCountBaseVtbl;
}

struct SpUIntVector { void DoInsertValue(unsigned int*, const unsigned int&); };  // defined in UTFSpore_Win32/instantiate.cpp
template <> __forceinline void Vec<uint32_t>::DoInsertValue(uint32_t* position, const uint32_t& value) { ((SpUIntVector*)this)->DoInsertValue(position, value); }   // 0x004558a0
// @ 0x0103d110
void SP::cSPSpaceTrading_s0103_c3a0::ConsiderBuyingRare(uint32_t planetKey, Vec<uint32_t>* pOut)
{
    const int nCommodities = mCommodities.size();
    AutoRefCount<SP::cPropertyList> props;
    ResourceKey_s0103_c3a0 key1 = {0, 0, 0};
    ResourceKey_s0103_c3a0 key2 = {0, 0, 0};
    ResourceKey_s0103_c3a0 key3 = {0, 0, 0};
    for (int i = 0; i < nCommodities; ++i) {
        PropertyManager_Get_s0103_c3a0()->GetPropertyList(mCommodities[i].instance, 0x34d97fa, props.AsOutParam());
        if (GetPropertyAsKey_s0103_c3a0(props.get(), 0x5107709, &key1)) {
            GetPropertyAsKey_s0103_c3a0(props.get(), 0x510770a, &key2);
            GetPropertyAsKey_s0103_c3a0(props.get(), 0x510770b, &key3);

            bool bKnown1 = true;
            bool bKnown2 = true;
            bool bKnown3 = false;
            if (key1 != kNoKey)
                bKnown1 = ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SP::SpaceGameGet())->GetPlayerTribe())->FUN_00fe4180(key1.instance);
            if (key2 != kNoKey)
                bKnown2 = ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SP::SpaceGameGet())->GetPlayerTribe())->FUN_00fe4180(key2.instance);
            if (key3 != kNoKey)
                bKnown3 = ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SP::SpaceGameGet())->GetPlayerTribe())->FUN_00fe4180(key3.instance);

            if ((!bKnown1 || !bKnown2) && !bKnown3) {
                if (!bKnown1)
                    bKnown1 = (key1.instance == planetKey);
                if (!bKnown2)
                    bKnown2 = (key2.instance == planetKey);
                bKnown3 = (key3.instance == planetKey);
                if ((bKnown1 && bKnown2) || bKnown3)
                    pOut->push_back(mCommodities[i].instance);
            }
        }
    }
}

// @ 0x0103d360
void SP::cSPSpaceTrading_s0103_c3a0::ConsiderRareGroupRequest(uint32_t planetKey)
{
    ConsiderBuyingRare(planetKey, &mRareRequests);
}

namespace SpaceTree_0103d380 {
class IIOProvider {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void* v18();                    // +0x18 EA::IO stream
};
class ItemStream_0103d380 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool v1c();                     // +0x1c element marker
    virtual IIOProvider* v20();             // +0x20 the active IO provider
};
struct TreeKey_0103d380 { u32 mInstance; u32 mType; u32 mGroup; };
struct KeyIterator {
    void* mpNode;
    KeyIterator() {}
    KeyIterator(const KeyIterator& other) : mpNode(other.mpNode) {}
};
struct InsertResult {
    KeyIterator first;
    bool second;
    InsertResult(const KeyIterator& position, const bool& inserted) : first(position), second(inserted) {}
};
struct UniqueTag {};
struct KeyValue {
    TreeKey_0103d380 first;
    u32 second;
    KeyValue(const TreeKey_0103d380& k, u32 v) : first(k), second(v) {}
};
struct KeyTreeView {
    InsertResult DoInsertValue(const KeyValue& value, UniqueTag);   // 0x0103bc40
};
static inline u32 ReadValue(ItemStream_0103d380* s) { u32 x; void* io = s->v20()->v18(); EA::IO::ReadInt32((EA::IO::IStream*)io, (int32_t*)&x, 1, 0); return x; }
static inline void ReadU32(ItemStream_0103d380* stream, u32* dst)
{
    void* io = stream->v20()->v18();
    EA::IO::ReadInt32((EA::IO::IStream*)io, (int32_t*)dst, 1, 0);
}
}
// @ 0x0103d380
bool FUN_0103d380(SpaceTree_0103d380::ItemStream_0103d380* stream, RBTree* tree)
{
    using namespace SpaceTree_0103d380;
    tree->DoNukeSubtree(tree->mpRoot);
    tree->mAnchorLeft  = &tree->mAnchorLeft;
    tree->mAnchorRight = &tree->mAnchorLeft;
    tree->mpRoot       = 0;
    tree->mColor       = 0;
    tree->mSize        = 0;

    u32 count = 0;
    ReadU32(stream, &count);
    for (u32 i = 0; i < count; ++i) {
        TreeKey_0103d380 key = { 0, 0, 0 };
        FUN_00ae2ed0(stream, &key);
        stream->v1c();
        const u32 value = ReadValue(stream);
        stream->v1c();
        const KeyValue kv(key, value);
        const InsertResult res = ((KeyTreeView*)tree)->DoInsertValue(kv, UniqueTag());
        if (!res.second)
            *(u32*)((char*)res.first.mpNode + 0x1c) = value;
    }
    return stream->v1c();
}

// @ 0x0103d4a0
void FUN_0103d4a0(void* stream, cNPCStoreFixedVec* vec)
{    ((ItemVec_s0103_c3a0*)vec)->erase((ItemPtr_s0103_c3a0*)vec->mpBegin, (ItemPtr_s0103_c3a0*)vec->mpEnd);

    struct StreamV28 {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void* v18() { return 0; }
        virtual void v1c() {}
        virtual void* v20() { return 0; }
        virtual void v24() {}
        virtual void v28(u32 id, void** out, int flags) {}
    };

    u32 count = 0;
    StreamV28* s = (StreamV28*)stream;
    void* reader = s->v20();
    void* src = ((StreamV28*)reader)->v18();
    EA::IO::ReadInt32((EA::IO::IStream *)src, (int32_t *)&count, 1, 0);
    vec->FUN_00c77b60(count);

    for (u32 i = 0; i < count; i++) {
        RefObj* val = 0;
        s->v28(0x5b82ef9u, (void**)&val, 0);

        void** pEnd = (void**)vec->mpEnd;
        if ((char*)pEnd < (char*)vec->mpCapacity) {
            vec->mpEnd = (char*)pEnd + 4;
            if (pEnd != 0) {
                *pEnd = val;
                if (val != 0)
                    VC0(void, (char*)val + 8, 0);
            }
        } else {
            ((StoreVec*)vec)->DoInsertValue((NPCStorePtr_s0103_c3a0*)vec->mpEnd, *(NPCStorePtr_s0103_c3a0*)&val);
        }

        if (val != 0)
            VC0(void, (char*)val + 8, 4);
    }
    s->v1c();
}

// Buys a rare the trade group of 'key' still needs, and lists it among the NPC's items.
// @ 0x0103d580
void SP::cSPSpaceTrading_s0103_e8e0::ConsiderBuyingRareGroup(ResourceKey key)
{
    intrusive_ptr_s0103_e8e0<PropertyList_s0103_e8e0> props;
    PropertyManager_Get()->GetPropertyList(key.instance, 0x34d97fa, props.AsOutParam());

    int groupID;
    {
        void* prop;
        groupID = (props && ((VProp24*)props.get())->v24(0x3c72dc6, &prop) && ((EA::Variant*)prop)->mTypeId == EA::Variant::kTypeInt32)
            ? *((EA::Variant*)prop)->GetInt() : key.instance;
    }

    int group = ((T760*)SP::SpaceTrading())->find(groupID);
    if (((TSx*)this)->f_ac70(group, true)) {
        float cost;
        intrusive_ptr_s0103_e8e0<PropertyList_s0103_e8e0> rareProps;
        PropertyManager_Get()->GetPropertyList(key.instance, 0x34d97fa, rareProps.AsOutParam());
        {
            void* costProp;
            if (rareProps && ((VProp24*)rareProps.get())->v24(0x34f1a4a, &costProp) &&
                ((EA::Variant*)costProp)->mTypeId == EA::Variant::kTypeFloat)
                cost = *((EA::Variant*)costProp)->GetFloat();
        }

        ItemPtr item;
        CreateCommodityFromID(item, key, 0, cost);
        mNPCItems.push_back(item);
    }
}

// @ 0x0103d9b0
void SP::cSPSpaceTrading_s0103_e8e0::ConsiderBuyingSpice(cPlanetRef* planet, ResourceKey spice)
{
    // The planet's own spice, and any spice once this store has bought its fill, starts out worth nothing.
    bool worthless = false;
    if (spice == *planet->GetSpiceKey() ||
        mNPCStore[mLastNPCStoreIndex]->mSpiceBought >= SpaceEconomyTuning()->GetTradingMaxSpiceToBuy())
        worthless = true;

    int playerCount = 0;
    cSpaceInventory_s0103_b3e0* inventory = SpaceGameGet_s0103_b3e0()->GetPlayerInventory();
    int index = inventory->IndexOf(4, spice);
    if (index != -1) {
        cSpaceInventoryItem* playerItem = inventory->GetItemEntry(index);
        playerCount = playerItem->mItemCount;
    }

    intrusive_ptr_s0103_e8e0<PropertyList_s0103_e8e0> props;
    PropertyManager_Get()->GetPropertyList(spice.instance, 0x34d97fa, props.AsOutParam());

    if (playerCount != 0) {
        float cost;
        if (worthless)
            cost = 0.0f;

        // One of the store's three priced spices, or the spice's own price scaled by the planet.
        cNPCStore_s0103_e8e0* store = mNPCStore[mLastNPCStoreIndex].get();
        if (spice == store->mpSpiceID[0]) {
            cost = store->mpSpiceCost[0];
        } else if (spice == store->mpSpiceID[1]) {
            cost = store->mpSpiceCost[1];
        } else if (spice == store->mpSpiceID[2]) {
            cost = store->mpSpiceCost[2];
        } else {
            SP::GetFloatProperty((const SP::cPropertyList*)props.get(), 0x34f1a4a, cost);
            cost = ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())
                       ->GetPropertyComponent(0x1c2e590d) * cost * 0.05f;
        }

        ItemPtr item;
        CreateCommodityFromID(item, spice, 0, cost);
        mNPCItems.push_back(item);
    }
}

template <class T> struct PaletteVec_0103dbd0
{
    T** mpBegin;
    T** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    T*& operator[](int i) const { return mpBegin[i]; }
};
struct PaletteKey_0103dbd0
{
    u32 mInstance, mType, mGroup;
    PaletteKey_0103dbd0() : mInstance(0), mType(0), mGroup(0) {}
};
// @ 0x0103dbd0
void cPaletteHost::FUN_0103dbd0(u8 param_2)
{
    mV74.erase(mV74.mpBegin, mV74.mpEnd);
    mV88.erase(mV88.mpBegin, mV88.mpEnd);

    PaletteVec_0103dbd0<cPaletteGroup>& groups = *(PaletteVec_0103dbd0<cPaletteGroup>*)&mVec48Begin;
    if (param_2 != 0) {
        for (int i = 0; i < groups.size(); i++) {
            cPaletteGroup* g = (cPaletteGroup*)mVec48Begin[i];
            PaletteVec_0103dbd0<cPaletteItem>& items = *(PaletteVec_0103dbd0<cPaletteItem>*)&g->mpBegin34;
            int m = items.size();
            for (int j = 0; j < m; j++) {
                PaletteKey_0103dbd0 key;
                cPaletteItem* it = items[j];
                GetPropertyAsKey(it->m30, 0x34f1a4fu, &key);
                if (key.mInstance == 0x7ecbe6f5u || key.mInstance == 0xb978c47au)
                    it->m10 = 0;
            }
        }
    }
}

// @ 0x0103dd20
void cSPSpaceTrading_s0103_d380::ShutdownGonzagoSubsystem()
{
    mV34.erase(mV34.mpBegin, mV34.mpEnd);
    mV20.erase(mV20.mpBegin, mV20.mpEnd);
    ((ItemVec_s0103_c3a0*)&m48)->erase((ItemPtr_s0103_c3a0*)m48.mpBegin, (ItemPtr_s0103_c3a0*)m48.mpEnd);
    RBTree* t = &mTree;
    t->DoNukeSubtree(t->mpRoot);
    t->mAnchorLeft  = &t->mAnchorLeft;
    t->mAnchorRight = &t->mAnchorLeft;
    t->mpRoot       = 0;
    t->mColor       = 0;
    t->mSize        = 0;
}

// @ 0x0103dd80
void cSPSpaceTrading_s0103_d380::FUN_0103dd80()
{
    ((ItemVec_s0103_c3a0*)&m48)->erase((ItemPtr_s0103_c3a0*)m48.mpBegin, (ItemPtr_s0103_c3a0*)m48.mpEnd);
    RBTree* t = &mTree;
    t->DoNukeSubtree(t->mpRoot);
    t->mAnchorLeft  = &t->mAnchorLeft;
    t->mAnchorRight = &t->mAnchorLeft;
    t->mpRoot       = 0;
    t->mColor       = 0;
    t->mSize        = 0;

    void* h = mpMsgD0;
    if (h != 0) {
        mpMsgD0 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)mD4, (const unsigned int *)mD8, mDC, mE0);
    }
}

// @ 0x0103de00
void cGonzagoTimerVec::push_back()
{
    SP::cGonzagoTimer* pEnd = mpEnd;
    if (pEnd < mpCapacity) {
        mpEnd = pEnd + 1;
        if (pEnd != 0)
            new (pEnd) SP::cGonzagoTimer();
    } else {
        insert(mpEnd, SP::cGonzagoTimer());
    }
}

// @ 0x0103de50
u32* RBTree::FUN_0103de50(u32* keyWords)
{
    const StoreKey_s0103de50* key = (const StoreKey_s0103de50*)keyWords;
    StoreNode_s0103de50* node;
    {
        StoreIter_s0103de50 lower = FUN_00c7f560(key);
        node = lower.mpNode;
    }
    if (node == EndNode_s0103de50(&mAnchorLeft) || *key < *(const StoreKey_s0103de50*)&node->k0) {
        StoreValue_s0103de50 value;
        value.first = *key;
        StoreIter_s0103de50 position;
        position.mpNode = node;
        StoreIter_s0103de50 inserted;
        FUN_0103c6b0(ClearValue_s0103de50(value.second, &inserted), position, &value, StoreTag_s0103de50());
        node = inserted.mpNode;
    }
    return (u32*)&node->mValue;
}

// @ 0x0103dee0
bool cSPSpaceTrading_s0103_dee0::ConsiderSellingTool(int iObjectID, ToolInfo* pInfo, uint32_t iKey, int iMode, void* pExtra)
{
    PropertyValue* pProp = 0;
    bool      bToolTypeOk = false;
    int       iToolType = 0;
    int       iKeyOut = 0;

    cGameNounManager* pNounMgr = ((cGameNounManager*)::SP::OnlineSystem());
    void* pAvatar = pNounMgr->GetAvatar();
    FUN_00b3d2a0(pAvatar);
    int iEmpire = FUN_00ba9370(pAvatar);
    FUN_00c308d0(SP::GetPlayerEmpire());
    FUN_00c31bc0(iEmpire);

    PropertyManager_s0103_dee0* pProps = GetPropertyManager();
    pProps->GetProperty(iKey, 0x34d97fa, &pProp);

    uint32_t keyA[3] = { 0, 0, 0 };
    GetPropertyAsKey(pProp, 0x34f1a4f, keyA);
    if (keyA[0] == 0x4edcc2bf) {
        iToolType = 1;
        bToolTypeOk = true;
    } else if (!pProps->HasProperty(0x057f3499)) {
        iToolType = 3;
    } else {
        PropertyValue* pTypeProp = 0;
        if (pProp != 0 && pProps->GetPropertyByKey(0x057f3499, &pTypeProp) &&
            pTypeProp->mValueType == 10)
            iToolType = *GetPropertyAsInt(pTypeProp);
    }

    bool bHasSpice = pProps->HasProperty(0x05caa7c3);
    if ((!bToolTypeOk && !bHasSpice) || (iEmpire == iMode && pInfo->mCount < 3))
        goto Fail;

    if (bHasSpice) {
        ItemStore* pStore = mppStores[mStoreIndex];
        ItemVec_s0103_dee0*   pVec   = &pStore->mInventory;
        int        nItems = (int)(pVec->mpEnd - pVec->mpBegin);
        for (int i = 0; i < nItems; ++i) {
            cSpaceItem* pItem = pVec->mpBegin[i].mpObject;
            int* pItemKey = pItem->GetKey();
            if (pItemKey[0] != pInfo->mCount || pItemKey[1] != iKey ||
                pItemKey[2] != iObjectID)
                continue;

            int iAgeProp = 0;
            if (pProp != 0) {
                PropertyValue* pAge = 0;
                if (pProps->GetPropertyByKey(0x05caa7c3, &pAge) &&
                    pAge->mValueType == 9)
                    iAgeProp = *GetPropertyAsInt(pAge);
            }
            NounManager_s0103_dee0(0xa5345685);
            FUN_00c75c30(0xa5345685);
            int iAgeLimit = iAgeProp * 60000;
            int iNow      = FUN_011e0810();
            (void)iAgeLimit;
            // per-item age timer: mAgesHandle points at a 0x20-byte record array
            unsigned long long iElapsed =
                ((cSPTimer*)((char*)pStore->mAgesHandle + i * 0x20))->GetElapsedTime();
            if (iNow == 0 || iElapsed < (unsigned long long)(long long)iNow ||
                pItem->mPoliticalId == (uint32_t)iToolType)
                goto Fail;
        }
    }

    bool bTypeFlag = false;
    PropertyValue* pType1 = 0;
    if (pProp != 0 && pProps->GetPropertyByKey(0x34f1a50, &pType1) &&
        pType1->mValueType == 1)
        bTypeFlag = *pType1->GetBool();
    bool bProceed = !(!bToolTypeOk && bTypeFlag);

    uint32_t keyB[3] = { 0, 0, 0 };
    GetPropertyAsKey(pProp, 0x35d5cb4, keyB);

    float fBasePrice = 0.0f;
    PropertyValue* pPriceProp = 0;
    if (pProp != 0 && pProps->GetPropertyByKey(0x34f1a49, &pPriceProp) &&
        pPriceProp->mValueType == 0x0d)
        fBasePrice = *GetPropertyAsFloat(pPriceProp);

    if (!bProceed || !AreBasicToolConditionsMet(pProp, 1))
        goto Fail;

    uint32_t iChanceKey = s_spiceChanceKeys[pInfo->mSpiceIndex];
    float    fChance = 0.0f;
    if (pProps->HasProperty(iChanceKey))
        SP_GetPropertyT(pProp, iChanceKey, &fChance);

    if (fChance <= (float)::SP::sMathRandom.RandomDoubleUniform() * 100.0f)
        goto Fail;

    float fMultiplier = 1.0f;
    PropertyValue* pMultProp = 0;
    if (pProp != 0 && pProps->GetPropertyByKey(0x34f1a4a, &pMultProp) &&
        pMultProp->mValueType == 0x0d)
        fMultiplier = *GetPropertyAsFloat(pMultProp);

    float fPrice = 1.0f;
    SP_GetPropertyT(pProp, s_spicePriceKeys[pInfo->mSpiceIndex], &fPrice);

    float fPriceFactor = 1.0f;
    if (pInfo == mpSelectedToolInfo) {
        int iType = 0;
        GetPropertyAsKeyInstance(pProp, 0x6009608, &iType);
        if ((iType == (int)0x9ab762c0 && (SpaceGameGet_s0103_dee0()->mFlags & (1 << SP::cSPSimulatorSpaceGame::kTraitGentleGeneralist)) != 0) ||
            (iType == (int)0x5ec025c8 && (SpaceGameGet_s0103_dee0()->mFlags & (1 << SP::cSPSimulatorSpaceGame::kTraitSocialSuave)) != 0)) {
            fPriceFactor = FUN_01005c60(SP::cSPSimulatorSpaceGame::kTraitGentleGeneralist);
        } else {
            if (iType == (int)0xa4c2f6bd && FUN_00c322c0(SP::cSPSimulatorSpaceGame::kTraitArmsDealer))
                fPriceFactor = FUN_01005c60(SP::cSPSimulatorSpaceGame::kTraitGentleGeneralist);
            if (iType == (int)0x90348c2e && FUN_00c322c0(SP::cSPSimulatorSpaceGame::kTraitColonyCraze))
                fPriceFactor = FUN_01005c60(SP::cSPSimulatorSpaceGame::kTraitGentleGeneralist);
        }
    }

    NounManager_s0103_dee0(0x35edc257);
    float fTerrain = FUN_00c75c30(0x35edc257);
    float fValue = fPrice * fMultiplier * fTerrain * fPriceFactor;

    cSpaceItem* pItem = 0;
    CreateCommodityFromID(&pItem, (cSpaceItem**)&iKeyOut, pProp, fValue);

    ItemStore* pStore = mppStores[mStoreIndex];
    pStore->mInventory.push_back(pItem);
    FUN_0103de00(&pStore->mAgesHandle);
    pStore->mTimer.Restart();

    cSpaceItem* pItemB = 0;
    CreateCommodityFromID(&pItemB, (cSpaceItem**)&iKeyOut, (PropertyValue*)0, fValue);
    mSelling.push_back(pItemB);

    if (pItemB != 0)
        pItemB->Release();
    if (pItem != 0)
        pItem->Release();
    if (pProp != 0)
        pProp->Release();
    return true;

Fail:
    if (pProp != 0)
        pProp->Release();
    return false;
}

// Stocks the planet's own spice in the current store, once the player owns the interplanetary drive.
// @ 0x0103e6e0
int SP::cSPSpaceTrading_s0103_e8e0::ConsiderSellingSpice(cPlanetRef* planet, ResourceKey key)
{
    if (!((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory())->HasItem(kInterplanetaryDriveKey))
        return 0;

    int amount = 0;
    if (key == *planet->GetSpiceKey())
        amount = SimCivObject_Func705c0((SimCivObject_c7*)planet, 0);
    if (amount == 0)
        return 0;

    float cost;
    if (GetPlanetEmpireID(planet) == SP::GetPlayerEmpireID()) {
        cost = 0.0f;
    } else {
        // The original does not set a cost of its own when the spice has no price property.
        intrusive_ptr_s0103_e8e0<PropertyList_s0103_e8e0> props;
        PropertyManager_Get()->GetPropertyList(key.instance, 0x34d97fa, props.AsOutParam());
        SP::GetFloatProperty((const SP::cPropertyList*)props.get(), 0x34f1a4a, cost);
    }

    ItemPtr stock;
    CreateCommodityFromID(stock, key, amount, cost);
    mNPCStore[mLastNPCStoreIndex]->mNPCInventory.push_back(stock);
    mNPCStore[mLastNPCStoreIndex]->mNPCInventoryAges.push_back();
    mNPCStore[mLastNPCStoreIndex]->mNPCInventoryAges.back().Restart();

    ItemPtr offer;
    CreateCommodityFromID(offer, key, 0, cost);
    field_74.push_back(offer);
    return 1;
}

// @ 0x0103e8e0
void SP::cSPSpaceTrading_s0103_e8e0::CreateNPCInventory(cPlanetRef* planet, int text)
{
    int numCommodities = mCommodities.size();
    int spiceOfStore = 0;
    int spiceOfPlanet = 0;
    uint32_t planetKey = planet->GetCommContext();

    // Drop this planet's stores older than 30 minutes.
    for (int i = 0; i < mNPCStore.size(); ++i) {
        cNPCStore_s0103_e8e0* store = mNPCStore[i].get();
        if (store->mPlanetKey == planetKey) {
            if (store->mTimer.GetElapsedTime() > 1800000) {
                NPCStorePtr& slot = mNPCStore[i];
                slot = mNPCStore.back().get();
                mNPCStore.pop_back();
                --i;
            }
        }
    }

    bool isNew = true;
    int numStores = mNPCStore.size();
    vector<ItemPtr>* pInventory = (vector<ItemPtr>*)planet;
    for (int i = 0; i < numStores; ++i) {
        if (mNPCStore[i]->mPlanetKey == planetKey) {
            mLastNPCStoreIndex = i;
            isNew = false;
            pInventory = &mNPCStore[i]->mNPCInventory;
        }
    }

    if (isNew) {
        if ((uint32_t)numStores >= 5)
            mNPCStore.erase(mNPCStore.mpBegin);
        cNPCStore_s0103_e8e0* pNew = new ("Simulator/cNPCStore", 0, 0, 0, 0) cNPCStore_s0103_e8e0();
        {
            NPCStorePtr store(pNew);
            mNPCStore.push_back(store);
        }
        mLastNPCStoreIndex = mNPCStore.size() - 1;
        pInventory = &pNew->mNPCInventory;
        pNew->mPlanetKey = planetKey;
        pNew->mTimer.Restart();
        pNew->mSpiceBought = 0;
        pNew->mbNeedsReset = 0;
        RefreshNPCSpiceCosts(planet);
    }

    if (mNPCStore[mLastNPCStoreIndex]->mbNeedsReset) {
        mNPCStore[mLastNPCStoreIndex]->mbNeedsReset = 0;
        // erase(begin, end)
        ItemPtr* first = pInventory->mpBegin;
        ItemPtr* last = pInventory->mpEnd;
        ItemPtr* i = CopyItemPtrs(last, last, first);
        ItemPtr* end = pInventory->mpEnd;
        for (; i < end; ++i)
            i->~ItemPtr();
        isNew = true;
        pInventory->mpEnd = pInventory->mpEnd - (last - first);
    } else if (!isNew) {
        int n = pInventory->size();
        for (int j = 0; j < n; ++j) {
            ResourceKey kind = {0, 0, 0};
            cSpaceInventoryItem_s0103_e8e0* item = (*pInventory)[j].get();
            GetPropertyAsKey(item->mpPropList, 0x34f1a4f, &kind);
            if (kind.instance == 0x82af541 || (kind.instance == 0x4edcc2bf && !FUN_0103b320(item->mpPropList)))
                item->mItemCount = 0;
            if (item->mItemCount > 0) {
                ItemPtr placeholder;
                CreateCommodityFromID(placeholder, item->GetItemID(), 0, (float)item->GetUnitValue_006c0200());
                field_74.push_back(placeholder);
            }
        }
    }

    cEmpire_s0103_e8e0* empire = (cEmpire_s0103_e8e0 *)(((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(planet->GetAvatarHolder()->GetAvatarEmpireID()));
    empire->GetStars();

    for (int i = 0; i < numCommodities; ++i) {
        ResourceKey kind = {0, 0, 0};
        intrusive_ptr_s0103_e8e0<PropertyList_s0103_e8e0> props;
        PropertyManager_Get()->GetPropertyList(mCommodities.mpBegin[i].instance, 0x34d97fa, props.AsOutParam());
        GetPropertyAsKey(props.get(), 0x34f1a4f, &kind);
        switch (kind.instance) {
        case 0x4edcc2bf:
        case 0xc045a9a3:
            ConsiderSellingTool(planet, isNew, mCommodities.mpBegin[i]);
            break;
        case 0x82af541:
            ConsiderBuyingSpice(planet, mCommodities.mpBegin[i]);
            ConsiderSellingSpice(planet, mCommodities.mpBegin[i]);
            break;
        case 0x7ecbe6f5:
            CreateCommodityFromID(empire, mCommodities.mpBegin[i]);
            break;
        case 0xeb1a8062:
            ConsiderBuyingRareGroup(mCommodities.mpBegin[i]);
            break;
        }
        if (mCommodities.mpBegin[i] == *planet->GetSpiceKey())
            spiceOfPlanet = i;
        else if (mCommodities.mpBegin[i] == *mNPCStore[mLastNPCStoreIndex]->mpSpiceID)
            spiceOfStore = i;
    }

    if (text) {
        intrusive_ptr_s0103_e8e0<PropertyList_s0103_e8e0> props;
        if (::SP::sMathRandom.RandomDoubleUniform() < DAT_01471064) {
            PropertyManager_Get()->GetPropertyList(mCommodities.mpBegin[spiceOfStore].instance, 0x34d97fa, props.AsOutParam());
            GetPropertyAsText(props.get(), 0x36801e9, text);
        } else {
            PropertyManager_Get()->GetPropertyList(mCommodities.mpBegin[spiceOfPlanet].instance, 0x34d97fa, props.AsOutParam());
            GetPropertyAsText(props.get(), 0x36801e8, text);
        }
    }

    SortItems(field_74.mpBegin, field_74.mpEnd, (ItemCompare)FUN_0103bf70);
}

// @ 0x0103eff0
void SP::cSPSpaceTrading_s0103_eff0::PerformTrade()
{
    cSpaceInventory_s0103_eff0* inventory = SpaceGameGet_s0103_eff0()->GetPlayerInventory();
    cSpaceInventoryItemPtr_s0103_eff0 pTool;
    cSpaceInventoryItemPtr_s0103_eff0 pCommodity;
    int balance = GetTradeBalance_01039ca0();

    // Items the player sells.
    int count = field_74.size();
    for (int i = 0; i < count; ++i) {
        cSpaceInventoryItem_s0103_eff0* pSold = field_74[i].get();
        int& itemCount = pSold->mItemCount;
        if (itemCount == 0)
            continue;
        cSpaceInventoryItem_s0103_eff0* pItem = pSold;
        ResourceKey tradeType = {0, 0, 0};
        GetPropertyAsKey(pItem->mpPropList, 0x34f1a4f, &tradeType);

        if (tradeType.instance == 0x82af541) {
            intrusive_ptr_s0103_eff0<cPlanetRecord_s0103_eff0> planet;
            cPlanetRecord_s0103_eff0* p = ((cStarManager_s0103_eff0*)(SP::StarManager()))->GetPlanetRecord_00ba6dc0(mNPCStore[mLastNPCStoreIndex]->mPlanetKey);
            if (p) {
                p->AddRef();
                planet.mpObject = p;
            }
            mNPCStore[mLastNPCStoreIndex]->mSpiceBought += itemCount;
            ShowSpiceEvent_00c704a0(planet.get(), pItem->GetItemID(), (float)itemCount);
            ResourceKey a = {0, 0, 0};
            ResourceKey b = {0, 0, 0};
            ResourceKey c = {0, 0, 0};
            ResourceKey d = {0, 0, 0};
            ShowEventLog_00e39ab0(0xd12f991e, (cEmpire_s0103_eff0*)(SP::GetPlayerEmpire()), &a, &b,
                                  ((cCommRecord*)::SP::GetActivePlanetRecord())->GetCommContext(), itemCount, &c, &d);
        }
        if (tradeType.instance == 0xb978c47a) {
            ResourceKey id = pItem->GetItemID();
            MarkRareFound_01039690(&id);
            pCommodity = 0;
            CreateCommodityFromID(pCommodity, id, itemCount, (float)pItem->mItemCost);
            pItem = pCommodity.get();
        }
        uint32_t toolID = 0;
        GetPropertyAsKeyInstance(pItem->mpPropList, 0x35d5cb4, &toolID);
        if (toolID) {
            pTool = 0;
            ResourceKey toolKey = {toolID, 0, 0};
            ((cToolManager*)(SP::ToolManager()))->CreateToolFromToolID(toolKey, pTool);
            if (pTool->IsStackable_0104cbc0()) {
                pTool->mnToolCount = pItem->mItemCount;
                pTool->mItemCount = 1;
            }
            if (pItem->mpPropList->HasProperty(0x58cd55b)) {
                Property_s0103_eff0* prop = pItem->mpPropList->GetPropertyObject(0x58cd55b);
                int n = prop->GetItemCount();
                ResourceKey* keys = prop->GetValueKey();
                for (int j = 0; j < n; ++j) {
                    cSpaceInventoryItemPtr_s0103_eff0 pExtra;
                    ResourceKey extraKey = {keys[j].instance, 0, 0};
                    ((cToolManager*)(SP::ToolManager()))->CreateToolFromToolID(extraKey, pExtra);
                    if (pExtra->IsStackable_0104cbc0()) {
                        pExtra->mnToolCount = pItem->mItemCount;
                        pExtra->mItemCount = 1;
                    }
                    inventory->AddItem(pExtra.get(), 0, true);
                }
            }
            pItem = pTool.get();
            cBadgeUI* ui = SpaceGameGet_s0103_eff0()->GetUI_01005180(0xf);
            ui->SetMode_007eb820(9);
            ui->mpTarget->mID = pItem->GetItemID().instance;
            ui->mpTarget->mKind = 4;
            SpaceGameGet_s0103_eff0()->GetPlayerStats()->AddStat_00fe5430(0x1c, 1);
        }
        inventory->AddItem(pItem, 0, true);

        {
            TradeMessage msg(0xf46092c1);
            msg.SetValue(1, tradeType.instance);
            msg.SetValue(0, 1);
            msg.SetValue(2, pItem->GetItemID().instance);
            msg.SetValue(3, pItem->mItemCount);
            msg.SetValue(4, ((cCommRecord*)::SP::GetActivePlanetRecord())->GetCommContext());
            ((IMessageServer_s0103_eff0*)(SP::MessageServer()))->SendMSG(msg.mMessageID, &msg, 0);
            int value = pItem->GetUnitValue_006c0200() * pItem->mItemCount;
            if (tradeType.instance == 0xb978c47a || tradeType.instance == 0x7ecbe6f5)
                value = -value;
            SpaceGameGet_s0103_eff0()->GetPlayerStats()->AddStat_00fe5430(0xd, value);
        }

        // Take the sold amount out of the NPC store's own stock of the same item.
        vector_s0103_eff0<cSpaceInventoryItemPtr_s0103_eff0>& stock = mNPCStore[mLastNPCStoreIndex]->mNPCInventory;
        int stockCount = stock.size();
        for (int j = 0; j < stockCount; ++j) {
            cSpaceInventoryItem_s0103_eff0* pStock = stock[j].get();
            if (pStock->GetItemID() == pSold->GetItemID()) {
                if (pSold->mItemCount < pStock->mItemCount)
                    pStock->mItemCount -= pSold->mItemCount;
                else
                    pStock->mItemCount = 0;
            }
        }
    }

    // Items the player buys.
    for (cTradeEntry** it = field_88.mpBegin, **itEnd = field_88.mpEnd; it != itEnd; ++it) {
        cSpaceInventoryItem_s0103_eff0* pItem = object_cast<cSpaceInventoryItem_s0103_eff0>(*it);
        cSpaceInventoryItemPtr_s0103_eff0 pTaken;
        uint32_t tradeType = 0;
        GetPropertyAsKeyInstance(pItem->mpPropList, 0x34f1a4f, &tradeType);
        if (pItem->mItemCount == 0)
            continue;

        if (tradeType == 0xeb1a8062) {
            uint32_t groupID;
            if (PropertyList_s0103_eff0* list = pItem->mpPropList) {
                Property_s0103_eff0* prop;
                if (list->GetProperty(0x3c72dc6, prop) && prop->mnType == 9)
                    groupID = *prop->GetValueUInt32();
            }
            uint32_t groupIndex = FindRareGroup_0103a760(groupID);
            if (groupIndex < mRareGroups.size()) {
                for (uint32_t k = 0; k < mRareGroups[groupIndex].mRares.size(); ++k) {
                    cSpaceInventory_s0103_eff0* playerInventory = SpaceGameGet_s0103_eff0()->GetPlayerInventory();
                    ResourceKey rareKey = mRareGroups[groupIndex].mRares[k];
                    int index = playerInventory->IndexOf(4, rareKey);
                    inventory->TakeItems(index, pTaken, 1);
                }
            }
        } else {
            cSpaceInventory_s0103_eff0* playerInventory = SpaceGameGet_s0103_eff0()->GetPlayerInventory();
            int index = playerInventory->IndexOf(pItem->mItemType, pItem->GetItemID());
            inventory->TakeItems(index, pTaken, pItem->mItemCount);
            if (tradeType == 0x7ecbe6f5 || tradeType == 0x82af541) {
                ResourceKey id = pItem->GetItemID();
                if (tradeType == 0x82af541) {
                    switch (id.instance) {
                    case 0x1ca01562: id.instance = 0x671e8057; break;
                    case 0x1ca01561: id.instance = 0x6872fd1a; break;
                    case 0x1ca01560: id.instance = 0x8fe43469; break;
                    case 0x1ca01567: id.instance = 0xd634626c; break;
                    case 0x1ca01566: id.instance = 0x874eba8b; break;
                    case 0x1ca01565: id.instance = 0x34502c4e; break;
                    }
                    pItem->SetItemID(id);
                }
                cSpaceInventoryItemPtr_s0103_eff0 pStockItem;
                CreateCommodityFromID(pStockItem, pItem->GetItemID(), pItem->mItemCount, (float)pItem->mItemCost);
                if (cSpaceInventoryItem_s0103_eff0* pExisting = FindStoreItem_01039c00(pStockItem.get())) {
                    pExisting->mItemCount += pStockItem->mItemCount;
                } else {
                    mNPCStore[mLastNPCStoreIndex]->mNPCInventory.push_back(pStockItem);
                    mNPCStore[mLastNPCStoreIndex]->mNPCInventoryAges.push_back();
                    mNPCStore[mLastNPCStoreIndex]->mNPCInventoryAges.back().mTimer.Restart();
                    cSpaceInventoryItemPtr_s0103_eff0 pPlaceholder;
                    CreateCommodityFromID(pPlaceholder, pItem->GetItemID(), 0, (float)pItem->mItemCost);
                    field_74.push_back(pPlaceholder);
                }
            }
        }

        TradeMessage msg(0xf46092c1);
        msg.SetValue(1, tradeType);
        msg.SetValue(0, 0);
        msg.SetValue(2, pItem->GetItemID().instance);
        msg.SetValue(3, pItem->mItemCount);
        msg.SetValue(4, ((cCommRecord*)::SP::GetActivePlanetRecord())->GetCommContext());
        ((IMessageServer_s0103_eff0*)(SP::MessageServer()))->SendMSG(msg.mMessageID, &msg, 0);
        if (tradeType == 0x82af541) {
            ResourceKey a = {0, 0, 0};
            ResourceKey b = {0, 0, 0};
            ResourceKey c = {0, 0, 0};
            ResourceKey d = {0, 0, 0};
            ShowEventLog_00e39ab0(0xd12f991e, (cEmpire_s0103_eff0*)(SP::GetPlayerEmpire()), &a, &b,
                                  ((cCommRecord*)::SP::GetActivePlanetRecord())->GetCommContext(), pItem->mItemCount, &c, &d);
        }
        SpaceGameGet_s0103_eff0()->GetPlayerStats()->AddStat_00fe5430(0xd, pItem->GetUnitValue_006c0200() * pItem->mItemCount);
    }

    cEmpire_s0103_eff0* empire = (cEmpire_s0103_eff0*)(SP::GetPlayerEmpire());
    empire->AddTradeValue_00c31a00(balance);
    cEmpire_s0103_eff0* avatarEmpire = ((cStarManager_s0103_eff0*)(SP::StarManager()))->GetEmpireByID(GetAvatarSource_01021240()->GetAvatarEmpireID_00b1fdb0());
    if (avatarEmpire != empire && (balance > 1000 || balance < -1000))
        ((SP::cRelationshipManager*)(SP::RelationshipManager()))->RecordEvent(avatarEmpire->mPoliticalID, empire->mPoliticalID, (SP::eRelationshipEvents)0x526e527, 1.0f);
    ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)((cPlayerUFO*)::SP::GetUFOSimulator()))->CalcMaxTravelDistance();
}

// @ 0x0103fba0
void SP::cSPSpaceTrading_s0103_eff0::FUN_0103fba0(const ResourceKey* key, int value)
{
    RareNode_s0103_eff0* node = mRareMap.find(key).mpNode;
    int old;
    if (node != mRareMap.end())
        old = *(int*)((char*)node + 0x1c);
    else
        old = 0;
    if (old != value) {
        *mRareMap.insert(key) = value;
        if (value == 1) {
            uint32_t instance = key->instance;
            ((IMessageServer_s0103_eff0*)(SP::MessageServer()))->SendMSG(0x6779f04, &instance, 0);
        }
    }
}

// @ 0x0103fc10
void SP::cSPSpaceTrading_s0103_eff0::AddCommodityToInventory(const ResourceKey* id, int count)
{
    cSpaceCommodityItem* item = new ("Simulator/cSpaceInventoryItem", 0, 0, 0, 0) cSpaceCommodityItem;
    if (item) {
        item->mItemType = 4;
        item->SetItemID(*id);
        item->mItemCount = count;

        intrusive_ptr_s0103_eff0<PropertyList_s0103_eff0> props;
        PropertyManager_s0103_eff0()->v2c(item->GetItemInstanceID(), 0x34d97fa, props.AsOutParam());
        item->SetPropertyList(props.get());

        ((cSpaceInventory_s0103_eff0*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory())->AddItem((cSpaceInventoryItem_s0103_eff0*)item, 0, true);

        if (IsItemARare((uint32_t*)id)) {
            if (GetRareStatus(item->GetItemID()) != 1) {
                ((cStats*)((SP::cGameNounManager*)SP::SpaceGameGet())->GetPlayerTribe())->AddStat_00fe5430(0xb, 1);
                ResourceKey k0 = {0, 0, 0};
                ResourceKey k1 = {0, 0, 0};
                ResourceKey k2 = {0, 0, 0};
                ShowEventLog_00e39ab0(0xdf8b9fc2, 0, &k2, (ResourceKey*)&item->GetItemID(),
                                      (uint32_t)((cStarRecordRef_s00ce_6950*)::SP::GetActivePlanetRecord())->GetCommContext(), 0, &k1, &k0);
            }

            const ResourceKey& rareKey = item->GetItemID();
            if (GetRareStatus(rareKey) != 1) {
                *mRareMap.insert(&rareKey) = 1;
                uint32_t instance = rareKey.instance;
                ((IMessageServer_s0103_eff0*)(SP::MessageServer()))->SendMSG(0x6779f04, &instance, 0);
            }

            RareMessage msg(0xf46092d4);
            msg.SetValue(0, item->GetItemID().instance);
            ((IMessageServer_s0103_eff0*)(SP::MessageServer()))->SendMSG(msg.mMessageID, &msg, 0);
            g_16e0d08->mpItem14 = (cSpaceInventoryItem_s0103_eff0*)item;
            SP::EventLog()->PostFeedbackEvent(0x554fe3de, 0x131a9f54, 0, 0, 1, 0);
            msg.Destruct();
        }
        item->AddRef();
    }
}

// @ 0x0103fe90
void CToolManager::CollectSpicePile(void* param_1, CToolManager* self)
{
    (void)param_1;
    AddCommodity_0103fe90((SP::cSPSpaceTrading_s0103_eff0*)this, PileKey_0103fe90(self->m64c, self->m650, self->m654),
                          (int)self->m638);
    void* planet = ::SP::GetActivePlanet();
    void* nouns = FUN_00b3d300();
    void* iVar5 = (void*)((tHost*)nouns)->FUN_00b21340(CreateGameDataVector,
                       (void*)FUN_00d3d420, FUN_00acdff0, FUN_00b1e500, &reinterpret_cast<uint32_t&>(g_cityNounTypeId));
    void* uVar6 = ((void*(__thiscall*)(void*))VFN(&self->mVec34, 0x2c))(&self->mVec34);
    SpiceFlag_0103fe90 flag;
    flag.b = false;
    void* piVar7 = FUN_00ac9310((char*)iVar5 + 4, uVar6, flag);

    if (piVar7 == 0)
        return;
    if (((tHost*)planet)->FUN_00c71e30() != SP::GetPlayerEmpire()) {
        if (((tHost*)((tHost*)FUN_00b3d300())->FUN_00f67d90())->FUN_00c75650() == 0) {
            float f = ((tHost*)(void*)(SP::RelationshipManager()))->FUN_00d06240(
                ((void*(__thiscall*)(void*))VFN(piVar7, 0x4c))(piVar7), SP::GetPlayerEmpireID(), 0x526e5d8, 1.0f);
            ((CStub*)piVar7)->FUN_00bdbf10();
            void* uVar6c = ((void*(__thiscall*)(void*))VFN(((char*)piVar7 + 0x120), 0x2c))((char*)piVar7 + 0x120);
            FUN_00ff5270(piVar7, f, uVar6c);
        }
        ((tHost*)(void*)(SP::EventLog()))->FUN_00dd8640(0x70983f0e, 0x131a9f54, 0, 0, 1, 0);
        ResourceKey key;
        key.instance = 0; key.type = 0; key.group = 0;
        FUN_006a1250(self->m63c, 0x34f1a4f, &key);
        if (key.instance == 0x82af541) {
            ((tHost*)::SP::Achievements::GetController_00675250())->FUN_00676e90(0x7c1a0684, 1);
        }
    }
    if (*(ResourceKey*)((tHost*)(*(void**)((char*)planet + 0x13c)))->FUN_00b8dad0()
        == PileKey_0103fe90(self->m64c, self->m650, self->m654)) {
        ((SP::cCityData_s00fe_ff80*)((tHost*)piVar7)->FUN_00bd81f0())->AddValue(-(float)(uint32_t)self->m638);
        ((tHost*)::SP::GetUFOSimulator())->FUN_00fffdd0(1, (int)self->m638);
    }
}

// ---- items of slice s0103fe90 (SpVec24 insert) ----
struct KeyVecO_s0103_fe90 {
    void  CopyCtor(const void* src);                               // 0x006606a0 (thiscall, ret 4)
    void* Assign(const void* src) { return &(*(KeyVec*)this = *(const KeyVec*)src); }                                 // 0x006609a0 KeyVec::operator= (thiscall, ret 4)
};
extern "C" void  __cdecl FUN_005cf7f0(void* a, void* b, void* c);  // 0x005cf7f0 eastl move commit

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_006606a0_s01040090 { void FUN_006606a0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_01040090 {
    __forceinline void f_s01040090() {
        int t1080;
        t1080 = (int)(*(int*)((char*)this));
        if (t1080 != (int)0) {
            if ((int)*(int*)((char*)(t1080) - 4) != (int)0) {
                operator delete[]((void *)t1080);
            }
        }
    }
};
// @ 0x01040090
void __thiscall SpVec24::FUN_01040090(void* dst, void* src)
{
    int t1087, t1086;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)src;
        if ((unsigned int)pa8 >= (unsigned int)dst) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 36);
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 36;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_t0)));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)op1)));
            char* op2 = il2c_t0 + 8;
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)op2)));
            char* op3 = il2c_t0 + 12;
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)op3)));
            ((C_006606a0_s01040090*)(((int)(t1004 + 16))))->FUN_006606a0((unsigned int)(((int)(t1004 + (-20)))));
        }
        int t1017 = *(int*)((char*)t1003 + 4);
        CopyKeyVecRangeBackward((KeyVecEntry *)dst, (KeyVecEntry *)(t1017 + (-36)), (KeyVecEntry *)t1017);
        *(int*)(char*)dst = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)dst + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)dst + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)dst + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        ((KeyVec*)(((int)((int)dst + 16))))->operator=(*(KeyVec const*)(pa8 + 16));
        *(int*)((char*)t1003 + 4) += 36;
        return;
    }
    int t1042 = (t1004 - *(int*)t1003) / 36;
    if (t1042 != 0) {
        t1087 = t1042 + t1042;
    } else {
        t1087 = 1;
    }
    if (t1087 != 0) {
        int t1044 = t1087 + (t1087 * 8);
        int t1045 = t1044 + t1044;
        int t1046 = t1045 + t1045;
        t1086 = (int)operator new[]((unsigned int)t1046, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1086 = 0;
    }
    int t1053 = *(int*)t1003;
    int t1058 = (int)((int(__cdecl*)(...))&FUN_0103be80)(t1053, dst, t1086);
    ((void(__cdecl*)(...))&FUN_005cf7f0)(t1053, dst, t1086);
    if (t1058 != 0) {
        *(int*)t1058 = (int)(((int)(*(int*)(char*)src)));
        *(int*)((char*)t1058 + 4) = (int)(((int)(*(int*)((char*)src + 4))));
        *(int*)((char*)t1058 + 8) = (int)(((int)(*(int*)((char*)src + 8))));
        *(int*)((char*)t1058 + 12) = (int)(((int)(*(int*)((char*)src + 12))));
        ((C_006606a0_s01040090*)(((int)(t1058 + 16))))->FUN_006606a0((unsigned int)((int)src + 16));
    }
    int t1073 = t1058 + 36;
    int t1072 = *(int*)((char*)t1003 + 4);
    int t1085 = (int)((int(__cdecl*)(...))&FUN_0103be80)(dst, t1072, t1073);
    ((void(__cdecl*)(...))&FUN_005cf7f0)(dst, t1072, t1073);
    ((il2c_m1_01040090*)t1003)->f_s01040090();
    *(int*)t1003 = t1086;
    *(int*)((char*)t1003 + 4) = t1085;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1086 + (((int)(t1087 + (t1087 * 8))) * 4))));
}

// @ 0x01040220
void __thiscall CToolManager::FUN_01040220()
{
    int n = (int)((char*)mVec34.mEnd - (char*)mVec34.mBegin) / 0xc;
    void* local_4c = 0;
    int local_30[3];
    local_30[0] = 0; local_30[1] = 0; local_30[2] = 0;

    void* oldEnd = mVecBC.mEnd;
    void* r = CopyKeyVecRange((KeyVecEntry *)oldEnd, (KeyVecEntry *)oldEnd, (KeyVecEntry *)mVecBC.mBegin);
    ((tHost*)&mVecBC)->FUN_00733030(r, mVecBC.mEnd);
    mVecBC.mEnd = (char*)mVecBC.mEnd - ((int)((char*)oldEnd - (char*)mVecBC.mBegin) / 0x24) * 0x24;

    if (n > 0) {
        for (int pass = 0; pass < 2; pass++) {
            int key = (pass == 0) ? (int)0x7ecbe6f5 : (int)0xeb1a8062;
            for (int i = 0; i < n; i++) {
                uint8_t* elem = (uint8_t*)mVec34.mBegin + i * 0xc;
                uint32_t elemId = *(uint32_t*)elem;
                void* pm = SP::PropertyManager();
                if (local_4c != 0) {
                    void* old = local_4c;
                    local_4c = 0;
                    ((void(__thiscall*)(void*))VFN(old, 4))(old);
                }
                ((void(__thiscall*)(void*, uint32_t, int, void**))VFN(pm, 0x2c))(pm, elemId, 0x34d97fa, &local_4c);
                SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)local_4c, 0x34f1a4f, (EA::ResourceMan::Key*)local_30);
                if (local_30[0] != key) continue;

                int val = 0;
                if (local_4c != 0) {
                    void* tmp = 0;
                    char c = ((char(__thiscall*)(void*, int, void**))VFN(local_4c, 0x24))(local_4c, 0x3c72dc6, &tmp);
                    if (c != 0 && *(uint16_t*)((char*)tmp + 0x12) == 9) {
                        void* t = tmp;
                        if ((*(uint8_t*)((char*)tmp + 0x10) & 0x30) != 0) {
                            t = *(void**)tmp;
                        }
                        val = *(int*)t;
                    }
                }

                int cnt = (int)((char*)mVecBC.mEnd - (char*)mVecBC.mBegin) / 0x24;
                if (pass == 0) {
                    int idx;
                    for (idx = 0; idx < cnt; idx++) {
                        if (*(int*)((char*)mVecBC.mBegin + idx * 0x24 + 0xc) == val) break;
                    }
                    if (idx >= cnt) {
                        uint8_t* base = (uint8_t*)mVecBC.mEnd;
                        if (mVecBC.mEnd < mVecBC.mCap) {
                            mVecBC.mEnd = base + 0x24;
                        } else {
                            uint8_t tmpItem[0x24];
                            *(uint32_t*)(tmpItem + 0x00) = 0;
                            *(uint32_t*)(tmpItem + 0x04) = 0;
                            *(uint32_t*)(tmpItem + 0x08) = 0;
                            *(uint32_t*)(tmpItem + 0x10) = 0;
                            *(uint32_t*)(tmpItem + 0x14) = 0;
                            *(uint32_t*)(tmpItem + 0x18) = 0;
                            mVecBC.FUN_01040090(mVecBC.mEnd, tmpItem);
                            base = (uint8_t*)mVecBC.mEnd - 0x24;
                        }
                        *(uint32_t*)(base + 0x00) = 0;
                        *(uint32_t*)(base + 0x04) = 0;
                        *(uint32_t*)(base + 0x08) = 0;
                        *(uint32_t*)(base + 0x10) = 0;
                        *(uint32_t*)(base + 0x14) = 0;
                        *(uint32_t*)(base + 0x18) = 0;
                        *(int*)(base + 0x0c) = val;
                    }
                    uint8_t* item = (uint8_t*)mVecBC.mBegin + idx * 0x24;
                    SpVec3* sub = (SpVec3*)(item + 0x10);
                    if (sub->mEnd < sub->mCap) {
                        uint8_t* e = (uint8_t*)sub->mEnd;
                        sub->mEnd = e + 0xc;
                        *(uint32_t*)(e + 0) = *(uint32_t*)elem;
                        *(uint32_t*)(e + 4) = *(uint32_t*)(elem + 4);
                        *(uint32_t*)(e + 8) = *(uint32_t*)(elem + 8);
                    } else {
                        sub->FUN_004e3e10((EA::ResourceMan::Key *)sub->mEnd, *(const EA::ResourceMan::Key*)elem);
                    }
                } else {
                    for (int j = 0; j < cnt; j++) {
                        uint8_t* item = (uint8_t*)mVecBC.mBegin + j * 0x24;
                        if (*(int*)(item + 0xc) == val) {
                            *(uint32_t*)(item + 0x00) = *(uint32_t*)elem;
                            *(uint32_t*)(item + 0x04) = *(uint32_t*)(elem + 4);
                            *(uint32_t*)(item + 0x08) = *(uint32_t*)(elem + 8);
                        }
                    }
                }
            }
        }
    }
    if (local_4c != 0) {
        void* o = local_4c;
        ((void(__thiscall*)(void*))VFN(o, 4))(o);
    }
}

// @ 0x01040610
void __thiscall CToolManager::FUN_01040610()
{
    mVec34.clear();
    mVec20.clear();

    PropertyListIDs ids;
    SP::PropertyManager()->GetPropertyListIDs(0x34d97fa, (eastl::vector<unsigned int, eastl::sp_vector_allocator>*)&ids);

    int count = ids.size();
    mVec34.FUN_004548d0(count);
    for (int i = 0; i < count; i++)
        mVec34[i] = ToolKey(ids[i], 0);
    FUN_01040220();
}

// @ 0x010406d0
void __thiscall CToolManager::FUN_010406d0()
{
    FUN_01040610();
    if ((sRegNodeInitFlags & 1) == 0) {
        sRegNodeInitFlags |= 1;
        ((cRegNode*)&sRegNode)->Construct(0);
        sRegNode[0] = (uint32_t)vtbl_01499b0c;
        atexit(FUN_013caa00);
    }
    if (((tHost*)&sRegNode)->FUN_00ab30c0() == 0) {
        ((cSerializerLazy*)&sRegNode)->Initialize();
    }
}

// @ 0x013a6f80
void FUN_013a6f80(void)
{
    
    AttrRec rec;

    rec.mpName     = "planetKey";
    rec.mpField    = (void*)0x05b83971;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_572810;
    rec.mpFn28     = &g_572840;
    rec.mpFn2c     = &g_693090;
    rec.mpFn30     = (void*)&FormatInt32;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = (void*)&Simulator::ToXmlUint32;
    rec.mFieldOfs  = 0xc;
    g_t15b8140[0] = rec;

    rec.mpName     = "lifetime";
    rec.mpField    = (void*)0x05b83972;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_ae3470;
    rec.mpFn28     = &g_ae3490;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = &g_ae3310;
    rec.mpFn38     = &g_ac8050;
    rec.mFieldOfs  = 0x10;
    g_t15b8140[1] = rec;

    rec.mpName     = "spiceBought";
    rec.mpField    = (void*)0x05b83973;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_572810;
    rec.mpFn28     = &g_572840;
    rec.mpFn2c     = &g_692ff0;
    rec.mpFn30     = &g_694ee0;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = &g_57cde0;
    rec.mFieldOfs  = 0x30;
    g_t15b8140[2] = rec;

    rec.mpName     = "mbDirty";
    rec.mpField    = (void*)0x060b5062;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_ac8750;
    rec.mpFn28     = &g_ac8780;
    rec.mpFn2c     = &g_693090;
    rec.mpFn30     = &g_694fa0;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = &g_57ce00;
    rec.mFieldOfs  = 0x5c;
    g_t15b8140[3] = rec;

    rec.mpName     = "mSpiceID";
    rec.mpField    = (void*)0x05b83974;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_103c1f0;
    rec.mpFn28     = &g_c6adc0;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = &g_c6c4e0;
    rec.mFieldOfs  = 0x60;
    g_t15b8140[4] = rec;

    rec.mpName     = "mSpiceCost";
    rec.mpField    = (void*)0x05b83975;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_103c2c0;
    rec.mpFn28     = &g_f26ca0;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = &g_103c3a0;
    rec.mFieldOfs  = 0x9c;
    g_t15b8140[5] = rec;

    rec.mpName     = "mNPCInventory";
    rec.mpField    = (void*)0x05b83976;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_c87f80;
    rec.mpFn28     = &g_c87c00;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = &g_c875f0;
    rec.mpFn38     = &g_c6c390;
    rec.mFieldOfs  = 0x34;
    g_t15b8140[6] = rec;

    rec.mpName     = "mNPCInventoryAges";
    rec.mpField    = (void*)0x05b83977;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_bf77d0;
    rec.mpFn28     = &g_bf1cf0;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = &g_bf1d50;
    rec.mpFn38     = &g_f29650;
    rec.mFieldOfs  = 0x48;
    g_t15b8140[7] = rec;
}

// @ 0x013a72b0
void FUN_013a72b0(void)
{

    AttrRec rec;

    rec.mpName     = "mRareMap";
    rec.mpField    = (void*)0x03d840ef;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_103d380;
    rec.mpFn28     = &g_103b100;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = &g_d011e0;
    rec.mpFn38     = &g_fe4aa0;
    rec.mFieldOfs  = 0xa0;
    g_t15b8360[0] = rec;

    rec.mpName     = "mNPCStore";
    rec.mpField    = (void*)0x05b82ced;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_103d4a0;
    rec.mpFn28     = &g_103b460;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = &g_103a0a0;
    rec.mpFn38     = &g_c6c390;
    rec.mFieldOfs  = 0x48;
    g_t15b8360[1] = rec;

    rec.mpName     = "mNewlyAvailableCommodities";
    rec.mpField    = (void*)0x05f76c77;
    rec.mZero18    = 0;
    rec.mZero1c    = 0;
    rec.mpFn20     = &g_692ca0;
    rec.mpFn24     = &g_b04e00;
    rec.mpFn28     = &g_c761c0;
    rec.mpFn2c     = &g_c2e4e0;
    rec.mpFn30     = &g_692fb0;
    rec.mpFn34     = (void*)&SP::AlwaysTrue;
    rec.mpFn38     = &g_eafe40;
    rec.mFieldOfs  = 0xe4;
    g_t15b8360[2] = rec;
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15b8360[];

struct GO_01039860 {
    void Serialize_01039860(void* stream);
};

// @ 0x01039860
void GO_01039860::Serialize_01039860(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15b8360, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15b8360[];

struct GO_010398a0 {
    void Serialize_010398a0(void* stream);
};

// @ 0x010398a0
void GO_010398a0::Serialize_010398a0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15b8360, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
