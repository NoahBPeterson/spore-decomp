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
#include "SP/cPropertyManager.h"
#include "SP/cSPSpaceInventoryItem.h"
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
struct cPlayer { bool IsSoothingSongActive(); };                                     // SPGonzago/SPPlayer.cpp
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
void __stdcall CreateCommodityFromID(void** out, int* id, int count, float cost);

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
struct cCityData_s00fe_ff80 {  // defined in SPGonzago/_at_00ff0000.cpp
    void AddValue(float);  // 0x00ff0350
}; }
namespace SP {
struct cSPSimulatorPlayerUFO_s00ff_c230 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void CalcMaxTravelDistance();  // 0x00ffc6d0
}; }
float __stdcall FUN_01005c60(unsigned int);  // 0x01005c60
using EA::Random::RandomLinearCongruential;
namespace SP {  }   // 0x01601760
using ::SP::sMathRandom;
using rw::math::vpu::Vector3;
using SP::cGonzagoTimer;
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
void __stdcall MapRareToSpiceKey(ResourceKey* pKey);                           // 0x01039690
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
    void* PopValue();
    cSpaceInventoryItem* GetUserItem(uint32_t index);
    cSpaceInventoryItem* GetNPCItem(uint32_t index);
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
extern float g_13f4fd0;           // 0x013f4fd0

__forceinline void GetPropertyAsText(PropertyList* pList, uint32_t id, void* pOut) { SP::GetPropertyAsText((const SP::cPropertyList*)pList, id, (SP::cString*)pOut); }             // 0x006a1360
class cString_s0103_b3e0 {
public:
    uint32_t mTableId;                                                       // +0x00
    void* mpText;                                                            // +0x04
    cString_s0103_b3e0();                                                               // 0x006b5060
    ~cString_s0103_b3e0();                                                              // 0x006b5240
    const uint16_t* GetText();                                               // 0x006b55c0
};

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
    int GetTradeBalance() { return ((SP::cSPSpaceTrading*)this)->GetTradeBalance(); }                                                   // 0x01039ca0
    int AdjustTradeValue(int bSetCountToOne, cSpaceInventoryItem* pItem) { return ((SP::cSPSpaceTrading*)this)->AdjustTradeValue(bSetCountToOne != 0, pItem); }    // 0x01039d20
    cSpaceInventoryItem* FindStoreItem(cSpaceInventoryItem* pItem) { return ((SP::cSPSpaceTrading*)this)->FindStoreItem(pItem); }          // 0x01039c00
    cSpaceInventoryItem* GetUserItem(uint32_t index);                        // 0x01039ab0
    cSpaceInventoryItem* GetNPCItem(uint32_t index);                         // 0x01039ad0
    bool HasTradingItems(PropertyList* pList) { return SP::HasTradingItems(pList) != 0; }                                // 0x01039990
    bool AddTradingItems(PropertyList* pList, int param2) { return SP::AddTradingItems(pList, param2 != 0) != 0; }                    // 0x01039520
    __forceinline bool ToolConditionA(PropertyList* pList);                  // 0x0103b320
    void MapRareToSpiceKey(ResourceKey* pKey) { SP::MapRareToSpiceKey(pKey); }                               // 0x01039690
    cSpaceInventoryItem* CreateCommodityFromID(void** out, int* id, int count, float cost);  // 0x0103a480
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
void* FUN_00c463d0(void* p1, int a, float b);                                // 0x00c463d0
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
struct RBAnchorSet {
    uint32_t pad0;
    RBNode mAnchor;                                                          // +0x04
    uint32_t mnSize;                                                         // +0x14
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
static uint32_t TradeItemRank(uint32_t id)
{
    switch (id) {
        case 0xb978c47a: return 1;
        case 0x82af541:  return 0;
        case 0x4edcc2bf: return 4;
        case 0x7ecbe6f5: return 3;
        case 0xc045a9a3: return 4;
        case 0xeb1a8062: return 2;
        default:         return id;
    }
}
struct ObjV20 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual void* v6();                                                      // +0x18
    virtual void v7();                                                       // +0x1c
    virtual void* v8();                                                      // +0x20
};
void FUN_0103b4e0(vector_s0103_b3e0<ResourceKey>* self, uint32_t count);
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
    cGonzagoTimer* mpBegin;     // +0
    cGonzagoTimer* mpEnd;       // +4
    cGonzagoTimer* mpCapacity;  // +8
    void insert(cGonzagoTimer* pos, const cGonzagoTimer& val);  // 0x00bf5420
    void push_back();           // 0x0103de00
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
    uint32_t pad44[(0x5c - 0x44) / 4];
    uint8_t mbNeedsReset;                                                    // +0x5c
    uint8_t pad5d[3];
    ResourceKey* mpSpiceID;                                                  // +0x60
    uint32_t pad64[(0xc0 - 0x64) / 4];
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
struct cEmpire_s0103_e8e0 {
    uint32_t* GetStars() { return (uint32_t*)&((SP::cEmpire*)this)->GetStars(); }                                                    // 0x00c308d0 (returns this+0x88)
};
struct cAvatarHolder {
    uint32_t GetAvatarEmpireID();                                            // 0x00b1fdb0
};
struct cPlanetRef {
    uint32_t GetCommContext() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }                                               // 0x00ce6950
    cAvatarHolder* GetAvatarHolder();                                        // 0x00b8de30
    ResourceKey* GetSpiceKey() { return (ResourceKey*)((cPlanetEco_s00b8_dad0*)this)->GetCommodityKey(); }                                              // 0x00b8dad0 (this+0x198)
};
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
    uint32_t pad84[(0x9c - 0x84) / 4];
    int mLastNPCStoreIndex;                                                  // +0x9c

    void CreateCommodityFromID(ItemPtr& dst, const ResourceKey& id, int count, float cost) { ::CreateCommodityFromID((void**)&dst, (int*)&id, count, cost); }   // 0x0103a480
    __forceinline bool FUN_0103b320(PropertyList_s0103_e8e0* list);
    __forceinline void RefreshNPCSpiceCosts(cPlanetRef* planet);             // 0x0103cd00
    void ConsiderBuyingRareGroup(ResourceKey key);                           // 0x0103d580
    void CreateCommodityEntry_0103d720(cEmpire_s0103_e8e0* empire, ResourceKey key);    // 0x0103d720
    void FUN_0103d9b0(cPlanetRef* planet, ResourceKey key);
    void ConsiderSellingTool(cPlanetRef* planet, uint32_t flag, ResourceKey key);   // 0x0103dee0
    void FUN_0103e6e0(cPlanetRef* planet, ResourceKey key);
    void CreateNPCInventory(cPlanetRef* planet, int text);  // 0x0103e8e0 (SP::cSPSpaceTrading::CreateNPCInventory)
};
}
using SP::cSPSpaceTrading_s0103_e8e0;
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
    void __thiscall FUN_004e3e10(EA::ResourceMan::Key *a, EA::ResourceMan::Key const &b) { ((KeyVector*)this)->DoInsertValue(a, b); } // 0x004e3e10 SPVector<Key>::DoInsertKey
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
namespace SP { void  AddArtifact(int a, int b, int c, int d, int e, int f, int g, int h, int i); }  // 0x00c731a0
namespace SP { void  AddArtifact(int a, int b, int c); }                                       // 3-arg form (0x00c731a0)
namespace SP { void  AddArtifact(int a, int b, int c, int d); }                                // 4-arg form (0x00c731a0)
void  FUN_00afa030(void* o);                                                   // 0x00afa030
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
struct MsgRef { virtual int AddRef(); virtual int Release(); };
struct SPTrading {
    char pad0[0x2c];
    void** mBegin;   // +0x2c
    void** mEnd;     // +0x30
    int handleMessage(uint msg, void* arg);
};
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
struct WorldItemAd { Vec3f* getPos(); };                            // 0x00572590 (thiscall)
struct VItem3 {
virtual void z0();
virtual void z1();
virtual void Release();
virtual void z3();
virtual void z4();
virtual void z5();
    virtual void* v18(int a, int b, Vec3f pos);                     // +0x18
};
struct VItem2 {
virtual void z0();
virtual void z1();
virtual void Release();
virtual void z3();
virtual void z4();
virtual void z5();
    virtual void* v18(int a, int b);                                // +0x18
};
struct VPosAd {
virtual void z0();
virtual void z1();
virtual void z2();
virtual void z3();
virtual void z4();
virtual void z5();
virtual void z6();
virtual void z7();
virtual void z8();
virtual void z9();
virtual void z10();
    virtual int  get_2c();                                          // +0x2c
    virtual void z12();                                             // +0x30
    virtual void z13();                                             // +0x34
    virtual void get_38(Vec3f* out);                                // +0x38
    virtual void set_3c(int v);                                     // +0x3c
};
struct ArtifactAd {
    char pad0[0x34];
    VPosAd mPos;                                                    // +0x34 (vptr)
};
struct SetterAd { void set(void* a, void* b); };                    // 0x00c74d30 (thiscall, 2 args)
struct ModelAd  { int build(int angle, Vec3f* pos); };              // 0x00b7f190 (thiscall, 2 args)
struct NounAd {
virtual void z0();
virtual void z1();
virtual void z2();
    virtual void* getArtifact(int id);                              // +0x0c
};
struct NounMgrAd { void* createNoun(int id) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)id); } };                     // 0x00b20c60 (thiscall, ret 4)
struct WorldObj {
    Vec3i* pos_00b8dad0();           // returns this+0x198
    __forceinline void* item_00b8dec0(int idx) { return (void*)((cPlanetModel_s00b8_d190*)this)->getItems(idx); }   // 0x00b8dec0
};
struct ItemVec {                     // container read at +0x3c/+0x40
    char pad0[0x3c];
    void** mBegin;                   // +0x3c
    void** mEnd;                     // +0x40
};
struct Ad50 {                        // view of the trading object for the AddCitySpicePile call
    void call_0103ad50(void* star, Vec3i* pos, uint amount, int extra);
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
class cTerrainSphere_s0103_c3a0 {
public:
    double Measure();                    // 0x00c75c30
};
class cNounManager {
public:
    cTerrainSphere_s0103_c3a0* GetCurrentTerrainSphere() { return (cTerrainSphere_s0103_c3a0*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
};
cNounManager* NounManager(uint32_t id);          // 0x00b3d300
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
    Vec<ResourceKey_s0103_c3a0> mRareRequests;      // +0xe4

    void BuildSpiceCommodities();
    void RefreshNPCSpiceCosts(cPlanetRef_s00b8_dae0* planet);  // 0x0103cd00 (SP::cSPSpaceTrading::RefreshNPCSpiceCosts)
    void ChooseNPCSpices(cPlanetRef_s00b8_dae0* planet, bool bForce);
    void ConsiderBuyingRare(uint32_t planetKey, Vec<ResourceKey_s0103_c3a0>* pOut);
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
                               PropertyValue* pProp, float fValue) { ::CreateCommodityFromID((void**)ppOut, (int*)ppSecond, (int)pProp, fValue); }      // 0x0103a480
    bool ConsiderSellingTool(int iObjectID, ToolInfo* pInfo, uint32_t iKey,
                             int iMode, void* pExtra);
    bool ConsiderSellingSpice(int iObject, int iKeyA, int iKeyB, int iKeyC);
};
struct SpaceGame_s0103_dee0 {
    uint8_t mPad00[0xc4];          // +0x00
    uint8_t mFlags;                // +0xc4
};
__forceinline cSPSimulatorSpaceGame* SP_SpaceGameGet() { return (cSPSimulatorSpaceGame*)SP::SpaceGameGet(); }                                  // 0x01002bd0
__forceinline SpaceGame_s0103_dee0* SpaceGameGet_s0103_dee0() { return (SpaceGame_s0103_dee0*)SP::SpaceGameGet(); }                                                 // 0x01002bd0
int*   FUN_00b8dad0(cSPSpaceTrading_s0103_dee0* pThis);                               // 0x00b8dad0
namespace SP {  }                            // 0x00c705c0
cGameNounManager* FUN_00b8de30(cSPSpaceTrading_s0103_dee0* pThis);                     // 0x00b8de30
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
const char kItemInterplanetaryDrive[] = "k_interplanetarydrive";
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
struct RareMessage : MessageBase1 {
    struct Slot { IRefSlot* p; uint32_t pad; } mSlots[5];
    uint32_t mMessageID;                                                     // +0x30
    uint32_t pad34;
    uint32_t mRefMask;                                                       // +0x38
    RareMessage(uint32_t id) { mMessageID = id; mRefMask = 0; }
    ~RareMessage();                                                          // 0x00421cf0
    void SetValue(int i, uint32_t v) { *(uint32_t*)&mSlots[i].p = v; }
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
void __stdcall SP::MapRareToSpiceKey(ResourceKey* pKey)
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

// @ 0x01039730
void SP::cSPSpaceTrading::RegisterMessages()
{
    static const uint32_t sMessageIDs[2] = {0x1499b04, 0x1499b05};
    if ((IMessageServer*)(SP::MessageServer()) == 0)
        return;
    void* pHandler = this ? (void*)&mHandler.mIface : 0;
    IMessageServer* pServer = (IMessageServer*)(SP::MessageServer());
    mAutoHandler.mpServer = pServer;
    mAutoHandler.mpHandler = pHandler;
    mAutoHandler.mpIDs = sMessageIDs;
    mAutoHandler.mnCount = 2;
    mAutoHandler.mnIndex = 0;
    if (pServer != 0 && pHandler != 0) {
        for (const uint32_t* pID = sMessageIDs; pID != sMessageIDs + 2; ++pID)
            pServer->AddHandler(pHandler, *pID);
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

// @ 0x01039c00
cSpaceInventoryItem* SP::cSPSpaceTrading::FindStoreItem(cSpaceInventoryItem* pItem)
{
    cSpaceInventoryItem* pBest = 0;
    int bestCount = -1;
    vector<cSpaceInventoryItemPtr>& inventory = mNPCStore.mpBegin[mLastNPCStoreIndex]->mNPCInventory;
    int count = inventory.size();
    for (int index = 0; index < count; ++index) {
        cSpaceInventoryItem* pStock = inventory.mpBegin[index].get();
        if (pStock->GetItemID() == pItem->GetItemID() && pStock->mItemCount > bestCount) {
            bestCount = pStock->mItemCount;
            pBest = pStock;
        }
    }
    return pBest;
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
    int itemCount = pItem->mItemCount;
    if (bSetCountToOne)
        pItem->mItemCount = 1;
    int value = 0;
    cSpaceInventory* pInventory = ((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
    int maxCargo = ((::cSpaceEconomyTuning_s0102_ff00*)SpaceEconomyTuning_s0103_93a0())->GetMaxCargo();
    int count = mUserItems.size();
    for (int i = 0; i < count; ++i) {
        cSpaceInventoryItem* pUser = mUserItems.mpBegin[i].get();
        ResourceKey id = pUser->GetItemID();
        SP::MapRareToSpiceKey(&id);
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
    if (index == -1) {
        if (!bSetCountToOne) {
            pItem->mItemCount = itemCount;
            return value;
        }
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
    } else if (!bSetCountToOne && pItem->mItemCount >= pInventory->GetItemEntry(index)->mItemCount) {
        --value;
        pItem->mItemCount = itemCount;
        return value;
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

// @ 0x0103a3c0
bool SP::IsItemARare(uint32_t* pItemID)
{
    cPropertyListPtr pPropList;
    PropertyManager_s0103_93a0()->GetProperty(*pItemID, 0x34d97fa, (void**)&pPropList);
    if (!(pPropList.get() != 0 && pPropList->HasProperty(0x34f1a4f)))
        return false;
    ResourceKey tradeType = {0, 0, 0};
    GetPropertyAsKey(pPropList.get(), 0x34f1a4f, &tradeType);
    return tradeType.instance == 0x7ecbe6f5;
}

// @ 0x0103a480
void __stdcall CreateCommodityFromID(void** out, int* id, int count, float cost)
{
    Commodity* item = (Commodity*)operator_new(0x7c, "Simulator/cSpaceInventoryItem", 0, 0, 0, 0);
    Commodity* inst = item ? item->ctor_00c87660() : 0;
    IUnk* local = 0;
    PropertyMgr* pm = (PropertyMgr*)PropertyManager();
    if (local) {
        IUnk* old = local; local = 0; old->Release();
    }
    pm->Unregister(*id, 0x34d97fa, &local);
    ((V14*)inst)->v14(id);
    inst->mType = 4;
    inst->mItemCount = count;
    inst->mCost = (int)X87RoundToInt64(cost);
    inst->SetPropList((cPropertyList *)local);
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

// @ 0x0103a760
uint T760::find(int id)
{
    uint i = 0;
    if ((uint)(((int)mEnd - (int)mBegin) / 0x24) != 0) {
        _ReadWriteBarrier();
        int* p = (int*)((char*)mBegin + 0xc);
        do {
            if (*p == id) break;
            ++i;
            p += 9;
            _ReadWriteBarrier();
        } while (i < (uint)(((int)mEnd - (int)mBegin) / 0x24));
        return i;
    }
    return i;
}

// @ 0x0103a7d0
int SPTrading::handleMessage(uint msg, void* arg)
{
    switch (msg) {
    case 0x4445d43:
    case 0x4445d44:
    {
    int a = *(int*)((char*)arg + 0x10);
    int b = *(int*)((char*)arg + 8);
    int player = (int)GetPlayerEmpire();
    int target;
    if (b == player) target = a;
    else if (a == player) target = b;
    else return 0;
    int count = (int)(mEnd - mBegin);
    if (count <= 0) return 0;
    int i = 0;
    do {
        void* entry = mBegin[i];
        int id = *(int*)((char*)entry + 0xc);
        void* noun = ((void*)((::BannerList*)SP::StarManager())->FUN_00ba6dc0(id));
        void* keep = 0;
        if (noun) {
            ((MsgRef*)noun)->AddRef();
            keep = noun;
        }
        void* av = ((void*)((::cBioElemSort*)keep)->SortBanners());
        void* avatar = ((SP::cGameNounManager*)av)->GetAvatar();
        int emp = ((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)(avatar));
        if (target == emp) {
            int n = (int)(mEnd - mBegin);
            if (i != n - 1) {
                void* last = mBegin[n - 1];
                void* cur = mBegin[i];
                if (last != cur) {
                    if (last) ((MsgRef*)((char*)last + 8))->AddRef();
                    mBegin[i] = last;
                    if (cur) ((MsgRef*)((char*)cur + 8))->Release();
                }
            }
            mEnd = mEnd - 1;
            void* popped = *mEnd;
            if (popped) ((MsgRef*)((char*)popped + 8))->Release();
        } else {
            ++i;
        }
        if (keep) ((MsgRef*)keep)->Release();
        count = (int)(mEnd - mBegin);
    } while (i < count);
    return 0;
    }
    }
    return 0;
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

// @ 0x0103ad50
void FUN_0103ad50(void* self, int* p2, int a3, int a4)
{
    if ((*(int*)((char*)self + 0x160) - *(int*)((char*)self + 0x15c)) == 0) return;
    ItemVecB* bp = (ItemVecB *)(((cPlanetModel_s00b8_d190*)self)->getItems(0));
    int cnt = (int)(bp->mEnd - bp->mBegin);
    if (cnt == 0) return;
    uint matches = 0;
    for (int* q = *(int**)((char*)self + 0x134); q != *(int**)((char*)self + 0x138); q += 3) {
        if (q[0] == p2[0]) ++matches;
    }
    if (matches >= (uint)(cnt * 2)) return;
    Vec3f pos;
    void* placed = 0;
    if (a4 == 0) {
        uint k = ::SP::sMathRandom.RandomUint32Uniform(cnt);
        Vec3f* v = ((WorldItemAd*)bp->mBegin[k])->getPos();
        pos.x = v->x;
        pos.y = v->y;
        pos.z = v->z;
    } else {
        pos.x = 0.0f;
        pos.y = 0.0f;
        pos.z = 0.0f;
    }
    void* item = 0;
    CreateCommodityFromID(&item, p2, a3, 0.0f);
    void* id = ((VItem3*)item)->v18(*(int*)((char*)item + 0x10), 1, pos);
    SP::AddArtifact((int)self, 4, (int)id, 0);
    if (a4 != 0) {
        void* mgr = NounManager();
        void* noun = mgr ? ((NounMgrAd*)mgr)->createNoun(0x2dd8c42) : 0;
        if (noun) {
            void* art = ((NounAd*)noun)->getArtifact(0x2dd8c33);
            if (art) {
                ArtifactAd* a = (ArtifactAd*)art;
                Vec3f apos;
                a->mPos.get_38(&apos);
                int angle = a->mPos.get_2c();
                ModelAd* model = (ModelAd*)SP::PlanetModel();
                int orient = model->build(angle, &apos);
                a->mPos.set_3c(orient);
                ((COrn*)a)->F090();
                void* aid = ((VItem2*)item)->v18(*(int*)((char*)item + 0x10), 1);
                ((SetterAd*)art)->set(*(void**)((char*)item + 0x14), aid);
                if (placed) FUN_00afa030(art);
            }
        }
    }
    ((VItem3*)item)->Release();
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
        ((Ad50*)this)->call_0103ad50(p1, ((WorldObj*)p2)->pos_00b8dad0(), a, 0);
        ((Ad50*)this)->call_0103ad50(p2, ((WorldObj*)p1)->pos_00b8dad0(), b, 0);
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

// @ 0x0103b100
void FUN_0103b100(void* stream, void* map)
{
    int count = *(int*)((char*)map + 0x14);
    void* s0 = ((V20*)stream)->v20();
    int x0 = ((V18*)s0)->v18();
    int n; n = count;
    WriteUint32((void*)x0, &n, 1, 0);
    int node = *(int*)((char*)map + 8);
    int lookahead = *(int*)((char*)map + 8);
    void* const end = (void*)((char*)map + 4);
    while ((void*)node != end) {
        FUN_00ae2e40(stream, (void*)(node + 0x10));
        ((V1c*)stream)->v1c();
        int v = *(int*)(node + 0x1c);
        void* s2 = ((V20*)stream)->v20();
        int x2 = ((V18*)s2)->v18();
        WriteUint32((void*)x2, &v, 1, 0);
        ((V1c*)stream)->v1c();
        lookahead = node;
        node = (int)(long)RBTreeIncrement((void*)node);
    }
    ((V1c*)stream)->v1c();
    (void)lookahead;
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
void FUN_0103b4e0(vector_s0103_b3e0<ResourceKey>* self, uint32_t count)
{
    if ((uint32_t)self->size() < count) {
        ResourceKey* newBegin = 0;
        if (count != 0)
            newBegin = (ResourceKey*)operator_new(count * 0xc, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        CopyPlugInConfigs((const rw::audio::core::PlugInConfig *)self->mpBegin, (const rw::audio::core::PlugInConfig *)self->mpEnd, (rw::audio::core::PlugInConfig *)newBegin);
        ResourceKey* oldBegin = self->mpBegin;
        if (oldBegin != 0 && oldBegin != (ResourceKey*)&self->mpAllocator)
            operator delete[](oldBegin);
        int keep = (int)(self->mpEnd - oldBegin);
        self->mpBegin = newBegin;
        self->mpEnd = newBegin + keep;
        self->mpCapacity = newBegin + count;
    }
}

// @ 0x0103b590
void FUN_0103b590(RBAnchorSet* tree, RBNode** pOut, RBNode* parent, RareMapKey* key, int bUnique)
{
    int left = 0;
    if (bUnique == 0 && parent != &tree->mAnchor) {
        bool less = key->mKey.instance < parent->mKey.instance;
        if (key->mKey.instance == parent->mKey.instance) {
            less = key->mKey.group < parent->mKey.group;
            if (key->mKey.group == parent->mKey.group)
                less = key->mKey.type < parent->mKey.type;
        }
        left = 1;
        if (less)
            left = 0;
    }
    RBNode* node = (RBNode*)operator_new(0x20, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    if (node != 0) {
        node->mKey = key->mKey;
        node->mValue = key->mValue;
    }
    RBTreeInsert(node, parent, &tree->mAnchor, left);
    ++tree->mnSize;
    *pOut = node;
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

// @ 0x0103b690
SP::cSPSpaceTrading_s0103_b3e0::cSPSpaceTrading_s0103_b3e0()
{
    SP::cGonzagoSubsystem_ctor((cGonzagoSubsystem*)this);
    mpVtblIHandler = (void*)0x1499b1c;
    mNPCStore.mpCapacity = mNPCStore.Buffer() + 5;
    mNPCStore.mpEnd = mNPCStore.Buffer();
    mNPCStore.mpBegin = mNPCStore.Buffer();
    mNPCStore.mpPoolBegin = mNPCStore.Buffer();
    mRareMap.mpAllocator = 0;
    mRareMap.mpLeft = 0;
    mRareMap.mpParent = 0;
    mRareMap.mColor = 0;
    mRareMap.mSize = 0;
    mLastNPCStoreIndex = 0;
    mRareMap.mpLeft = (void*)&mRareMap.mpRight;
    mRareMap.mpRight = &mRareMap.mpRight;
    mpCommodityA = 0;
    mpCommodityAEnd = 0;
    mpCommodityACap = 0;
    mpCommodityB = 0;
    mpCommodityBEnd = 0;
    mpCommodityBCap = 0;
    mUserItems.mpBegin = 0;
    mUserItems.mpEnd = 0;
    mUserItems.mpCapacity = 0;
    mNPCItems.mpBegin = 0;
    mNPCItems.mpEnd = 0;
    mNPCItems.mpCapacity = 0;
    mRareGroups.mpBegin = 0;
    mRareGroups.mpEnd = 0;
    mRareGroups.mpCapacity = 0;
    mpAutoServer = 0;
    mpAutoHandler = 0;
    mpAutoIDs = 0;
    mAutoCount = 0;
    mAutoIndex = 0;
    mpStoreArray = 0;
    mPadE8 = 0;
    mPadEC = 0;
    mpVtblIHandler = (void*)0x13eb384;
    mpVtbl00 = (void*)0x1499b30;
    mpVtbl04 = (void*)0x1499b2c;
}

// @ 0x0103b7c0
SP::cSPSpaceTrading_s0103_b3e0::~cSPSpaceTrading_s0103_b3e0()
{
    mpVtbl00 = (void*)0x1499b30;
    mpVtbl04 = (void*)0x1499b2c;
    mpVtblIHandler = (void*)0x1499b1c;
    if (mpStoreArray != 0 && ArrayCapacity(mpStoreArray) != 0)
        operator delete[](mpStoreArray);
    if (mpAutoServer != 0) {
        void* d = mpAutoIDs;
        uint32_t e = mAutoCount;
        uint32_t f = mAutoIndex;
        mpAutoServer = 0;
        EA::Messaging::RemoveHandler(0, (EA::Messaging::IHandler *)mpAutoHandler, (const unsigned int *)d, e, f);
    }
    mRareGroups.Destroy(mRareGroups.mpBegin, mRareGroups.mpEnd);
    if (mRareGroups.mpBegin != 0 && ArrayCapacity(mRareGroups.mpBegin) != 0)
        operator delete[](mRareGroups.mpBegin);
    mRareMap.DoNukeSubtree((void*)mRareMap.mpParent);
    mNPCItems.DestroyAll();
    mUserItems.DestroyAll();
    mNPCStore.DestroyStore();
    if (mpCommodityB != 0 && ArrayCapacity(mpCommodityB) != 0)
        operator delete[](mpCommodityB);
    if (mpCommodityA != 0 && ArrayCapacity(mpCommodityA) != 0)
        operator delete[](mpCommodityA);
    mpVtblIHandler = (void*)0x13eb394;
    cGonzagoSubsystem_dtor(this);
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

// @ 0x0103b950
int SP::cSPSpaceTrading_s0103_b3e0::ModifyTrade(bool bBuy, bool bProposal, cSpaceInventoryItem* pItem, bool bApply)
{
    cSpaceInventory_s0103_b3e0* pInv = SpaceGameGet_s0103_b3e0()->GetPlayerInventory();
    cEmpire_s00c3_0cb0* pEmpire = (cEmpire_s00c3_0cb0 *)SP::GetPlayerEmpire();
    if (pItem == 0)
        return 1;
    if (!bBuy) {
        if (!bProposal) {
            int money = pEmpire->FUN_00c30cb0() + GetTradeBalance();
            if (money < (int)(((SP::cCivData*)pItem)->GetColorID()))
                return 2;
        }
        if (bApply && pItem->mItemCount > 0)
            --pItem->mItemCount;
        return 0;
    }
    if (bProposal) {
        uint32_t toolId = 0;
        GetPropertyAsKeyInstance(pItem->mpPropList, 0x35d5cb4, &toolId);
        if (toolId == 0) {
            int need = AdjustTradeValue(1, pItem);
            if (pInv->GetCargoCount() < need)
                return 3;
        }
        ResourceKey key = {0, 0, 0};
        GetPropertyAsKey(pItem->mpPropList, 0x34f1a4f, &key);
        int value;
        if (key.instance == 0xb978c47a) {
            ResourceKey spiceKey = pItem->GetItemID();
            key = spiceKey;
            MapRareToSpiceKey(&key);
            float cost = (float)(int)pItem->mItemCost;
            if ((int)pItem->mItemCost < 0)
                cost += g_13f4fd0;
            void* made = FUN_00c463d0(&key, pItem->mItemCount, cost);
            cSpaceInventoryItem* created =
                CreateCommodityFromID(&made, (int*)&key, pItem->mItemCount, cost);
            value = GetItemValue(created);
        } else {
            value = GetItemValue(pItem);
        }
        if (SpaceEconomyTuning()->GetMaxCargo() <= pItem->mItemCount + value)
            return 3;
        ResourceKey toolKey = {(uint32_t)toolId, 0, 0};
        cSpaceInventoryItem* existing = pInv->GetItemByKey(&toolKey);
        cSpaceInventoryItem* tool = interface_cast_item(existing);
        if (toolId != 0) {
            if (tool != 0) {
                if (SpaceEconomyTuning()->GetMaxCargo() <= tool->mnToolCount + pItem->mItemCount)
                    return 3;
            }
            if (!AreBasicToolConditionsMet(pItem->mpPropList, 0))
                return 4;
        }
        int money = pEmpire->FUN_00c30cb0() + GetTradeBalance();
        if (money < (int)(((SP::cCivData*)pItem)->GetColorID()))
            return 2;
        cSpaceInventoryItem* found = FindStoreItem(pItem);
        if (found != 0 && found->mItemCount <= pItem->mItemCount)
            return 1;
    } else {
        ResourceKey key = {0, 0, 0};
        GetPropertyAsKey(pItem->mpPropList, 0x34f1a4f, &key);
        if (key.instance == 0x82af541) {
            cNPCStore_s0103_b3e0* store = mNPCStore.mpBegin[mLastNPCStoreIndex].mpObject;
            int maxSpice = SpaceEconomyTuning()->GetTradingMaxSpiceToBuy();
            if (maxSpice > store->mSpiceBought + pItem->mItemCount)
                return 1;
        }
        if (pItem->mItemCount >= GetItemValue(pItem))
            return 1;
    }
    if (bApply) {
        ++pItem->mItemCount;
        return 0;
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
            FUN_0103b590(tree, &inserted, parent, key, 0);
            pOut->mpNode = inserted;
            pOut->mbInserted = 1;
            return (void**)pOut;
        }
        found = (RBNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base *)parent);
    }
    bool before = (*(ResourceKey_s0103_c3a0*)&found->mKey) < (*(ResourceKey_s0103_c3a0*)&key->mKey);
    if (before) {
        RBNode* inserted = 0;
        FUN_0103b590(tree, &inserted, parent, key, 0);
        pOut->mpNode = inserted;
        pOut->mbInserted = 1;
        return (void**)pOut;
    }
    pOut->mpNode = found;
    pOut->mbInserted = 0;
    return (void**)pOut;
}

// @ 0x0103bd10
int* FUN_0103bd10(int* first, int* last, int* pred, int (*fn)(int, int))
{
    for (;;) {
        while (fn(*first, (int)pred) != 0)
            ++first;
        while (fn((int)pred, *(last - 1)) != 0)
            --last;
        if (first >= last)
            break;
        eastl_iter_swap(*(cSpaceInventoryItemPtr*)first, *(cSpaceInventoryItemPtr*)last);
        ++first;
    }
    if (pred != 0)
        ((ObjV08*)pred)->v2();
    return first;
}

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
    PropertyList* volatile prop = 0;
    if (IsToolAvailableForTrading(key.mInstance, key.mType, key.mGroup, (PropertyList**)&prop)) {
        const bool r = AreBasicToolConditionsMet(prop, 0);
        PropertyList* p = prop;
        if (p != 0)
            p->Release();
        return r;
    }
    if (prop != 0)
        prop->Release();
    return true;
}

// @ 0x0103bf70
int FUN_0103bf70(cSpaceInventoryItem* a, cSpaceInventoryItem* b)
{
    cSPSpaceTrading_s0103_b3e0* t1 = (cSPSpaceTrading_s0103_b3e0*)FUN_00b3d3d0(1, 1, a, 0);
    int ra = t1->ModifyTrade(true, true, a, false);
    cSPSpaceTrading_s0103_b3e0* t2 = (cSPSpaceTrading_s0103_b3e0*)FUN_00b3d3d0(1, 1, b, 0);
    int rb = t2->ModifyTrade(true, true, b, false);
    if ((ra == 4 || rb == 4) && ra != rb)
        return ra < rb;
    if (a->mItemType != 4 || b->mItemType != 4)
        return a->mItemType < b->mItemType;

    PropertyList* pa = a->mpPropList;
    if (pa != 0)
        pa->_v0();
    PropertyList* pb = b->mpPropList;
    if (pb != 0)
        pb->_v0();

    uint32_t ka = 0, kb = 0;
    GetPropertyAsKeyInstance(pa, 0x34f1a4f, &ka);
    GetPropertyAsKeyInstance(pb, 0x34f1a4f, &kb);
    ka = TradeItemRank(ka);
    kb = TradeItemRank(kb);
    bool less = ka < kb;
    if (ka == kb) {
        if (ka == 4) {
            GetPropertyAsKeyInstance(pa, 0x6009608, &ka);
            GetPropertyAsKeyInstance(pb, 0x6009608, &kb);
        }
        less = ka < kb;
        if (ka == kb) {
            cString_s0103_b3e0 sa;
            cString_s0103_b3e0 sb;
            GetPropertyAsText(pa, 0x3068d95d, &sa);
            GetPropertyAsText(pb, 0x3068d95d, &sb);
            ka = sa.GetText()[0];
            kb = sb.GetText()[0];
            if (ka == kb) {
                GetPropertyAsKeyInstance(pa, 0x34f1a4a, &ka);
                GetPropertyAsKeyInstance(pb, 0x34f1a4a, &kb);
            }
            less = ka < kb;
        }
    }
    if (pb != 0)
        pb->Release();
    if (pa != 0)
        pa->Release();
    return less;
}

// @ 0x0103c1f0
void FUN_0103c1f0(int* self, vector_s0103_b3e0<ResourceKey>* list)
{
    list->mpBegin = list->mpEnd;      // erase(begin(), end())
    int count = 0;
    ObjV20* writer = (ObjV20*)(*(ObjV20**)self)->v8();
    void* base = writer->v6();
    EA::IO::ReadInt32((EA::IO::IStream *)base, &count, 1, 0);
    FUN_0103b4e0(list, (uint32_t)count);
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        ResourceKey key = {0, 0, 0};
        FUN_00ae2ed0(self, &key);
        if (list->mpEnd < list->mpCapacity) {
            ResourceKey* slot = list->mpEnd;
            list->mpEnd = slot + 1;
            *slot = key;
        } else {
            FUN_00eeee80(list->mpEnd, &key);
        }
    }
    (*(ObjV20**)self)->v7();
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

// @ 0x0103c940
void SP::cSPSpaceTrading_s0103_c3a0::BuildSpiceCommodities()
{
    if (!mFoodCommodities.empty())
        return;

    int nCommodities = (int)(mCommodities.mpEnd - mCommodities.mpBegin);
    if (nCommodities <= 0)
        return;

    SP::cPropertyList* pProps = 0;
    ResourceKey_s0103_c3a0 kind = {0, 0, 0};
    ResourceKey_s0103_c3a0* pKey = mCommodities.mpBegin;
    for (; nCommodities != 0; --nCommodities, ++pKey) {
        // Release the previous property list before the next lookup.
        if (pProps != 0) {
            SP::cPropertyList* pOld = pProps;
            pProps = 0;
            pOld->Release();
        }
        PropertyManager_Get_s0103_c3a0()->GetPropertyList(pKey->instance, 0x34d97fa, &pProps);
        GetPropertyAsKey_s0103_c3a0(pProps, 0x34f1a4f, &kind);
        if (kind.instance == 0x82af541)
            mFoodCommodities.push_back(*pKey);
    }
    if (pProps != 0)
        pProps->Release();
}

// @ 0x0103ca40
void SP::cSPSpaceTrading_s0103_c3a0::ChooseNPCSpices(cPlanetRef_s00b8_dae0* planet, bool bForce)
{
    if (*planet->GetSpiceKey() != kNoKey && !bForce)
        return;

    BuildSpiceCommodities();
    int situation = planet->GetRecord()->Get() - 4;    // 4..11 -> 0..7
    bool bTradePost = (planet->mFlags & 0x3000) != 0;
    int nCommodities = (int)(mFoodCommodities.mpEnd - mFoodCommodities.mpBegin);
    if (nCommodities <= 0)
        return;

    float fLimit = (float)::SP::sMathRandom.RandomDoubleUniform();
    float fSum = 0.0f;
    ResourceKey_s0103_c3a0* pKey = mFoodCommodities.mpBegin;
    for (int i = 0; i < nCommodities; ++i, ++pKey) {
        AutoRefCount<SP::cPropertyList> props;
        PropertyManager_Get_s0103_c3a0()->GetPropertyList(pKey->instance, 0x34d97fa, props.AsOutParam());

        union { int mInt; float mFloat; } value;
        value.mInt = 0;
        switch (situation) {
        case 0:
        case 5:
        case 6:
        case 7:
            if (bTradePost)
                SP::GetFloatProperty(props.get(), 0x68b657e, *(float*)&value.mInt);
            else
                SP::GetFloatProperty(props.get(), 0x68b657d, *(float*)&value.mInt);
            break;
        case 1:
        case 3:
        case 4:
            if (bTradePost)
                SP::GetFloatProperty(props.get(), 0x68b657a, *(float*)&value.mInt);
            else
                SP::GetFloatProperty(props.get(), 0x68b6579, *(float*)&value.mInt);
            break;
        default: {
            Property_s0103_c3a0* pProp = 0;
            if (props.get() != 0) {
                if (bTradePost) {
                    if (props->GetProperty(0x68b657c, (const EA::Variant **)&pProp) && pProp->mType == 0x0d)
                        value.mFloat = *pProp->GetFloatPtr();
                } else {
                    if (props->GetProperty(0x68b657b, (const EA::Variant **)&pProp) && pProp->mType == 0x0d)
                        value.mFloat = *pProp->GetFloatPtr();
                }
            }
            break;
        }
        }

        fSum += value.mFloat;
        bool bTake;
        if (!bForce) {
            bTake = (fSum >= fLimit);
        } else {
            uint32_t rareTag = 0;
            Property_s0103_c3a0* pProp = 0;
            if (props.get() != 0 && props->GetProperty(0x58cbb75, (const EA::Variant **)&pProp) && pProp->mType == 0x0a)
                rareTag = *pProp->GetUIntPtr();
            bTake = (rareTag == 0xcd3700);
        }
        if (bTake) {
            planet->SetSpiceKey(*pKey);
            return;
        }
    }
}

// @ 0x0103cd00
void SP::cSPSpaceTrading_s0103_c3a0::RefreshNPCSpiceCosts(cPlanetRef_s00b8_dae0* planet)
{
    // Per-slot price scales (0.6f .. 3.0f), a static local so the compiler pools them.
    static const float kSpiceCostScale[10] = {
        0.6f, 0.75f, 0.85f, 1.0f, 1.2f, 1.4f, 1.65f, 2.0f, 2.5f, 3.0f
    };

    BuildSpiceCommodities();
    if ((int)(mFoodCommodities.mpEnd - mFoodCommodities.mpBegin) <= 0)
        return;

    random_shuffle((ResourceKey *)mFoodCommodities.mpBegin, (ResourceKey *)mFoodCommodities.mpEnd, &::SP::sMathRandom);

    SP::cPropertyList* pProps = 0;
    int nKey = 0;                        // next commodity to price
    for (int slot = 0; slot < 3; ++slot) {
        // Never price the planet's own spice; step over it.
        if (mFoodCommodities[nKey] == *planet->GetSpiceKey())
            ++nKey;
        const ResourceKey_s0103_c3a0& commodity = mFoodCommodities[nKey];

        if (pProps != 0) {
            pProps->Release();
            pProps = 0;
        }
        PropertyManager_Get_s0103_c3a0()->GetPropertyList(commodity.instance, 0x34d97fa, &pProps);

        float fBase = 0.0f;
        Property_s0103_c3a0* pProp = 0;
        if (pProps != 0 && pProps->GetProperty(0x34f1a4a, (const EA::Variant **)&pProp) && pProp->mType == 0x0d)
            fBase = (pProp->mFlags & 0x30) ? *(float*)pProp->mValue.mpData : pProp->mValue.mFloat;

        mNPCStore[mLastNPCStoreIndex]->mSpiceID.mpBegin[slot] = commodity;
        mNPCStore[mLastNPCStoreIndex]->mSpiceCost.mpBegin[slot] =
            (float)(::NounManager(0x1c2e590d)->GetCurrentTerrainSphere()->Measure() * fBase) *
            kSpiceCostScale[::SP::sMathRandom.RandomUint32Uniform(10)];
    }
    if (pProps != 0)
        pProps->Release();
}

// @ 0x0103cf20
cNPCStore_s0103_c3a0::cNPCStore_s0103_c3a0()
{
    mnRefCount = 0;
    mNPCInventory.mpBegin = 0;
    mNPCInventory.mpEnd = 0;
    mNPCInventory.mpCapacity = 0;
    mInventoryAges.mpBegin = 0;
    mInventoryAges.mpEnd = 0;
    mInventoryAges.mpCapacity = 0;

    mSpiceID.Init();
    mSpiceCost.Init();
    mPlanetKey = 0xffffffff;

    // The two inline vectors start out empty.
    mSpiceCost.Clear();
    mSpiceID.Clear();

    mbNeedsReset = 0;
    for (int i = 0; i < 3; ++i) {
        mSpiceCost.push_back(0.0f);
        ResourceKey_s0103_c3a0 noKey = {0, 0, 0};
        mSpiceID.push_back(noKey);
    }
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

// @ 0x0103d110
void SP::cSPSpaceTrading_s0103_c3a0::ConsiderBuyingRare(uint32_t planetKey, Vec<ResourceKey_s0103_c3a0>* pOut)
{
    int nCommodities = (int)(mCommodities.mpEnd - mCommodities.mpBegin);
    AutoRefCount<SP::cPropertyList> props;
    ResourceKey_s0103_c3a0 key1 = {0, 0, 0};
    ResourceKey_s0103_c3a0 key2 = {0, 0, 0};
    ResourceKey_s0103_c3a0 key3 = {0, 0, 0};
    if (nCommodities <= 0)
        return;

    ResourceKey_s0103_c3a0* pKey = mCommodities.mpBegin;
    do {
        PropertyManager_Get_s0103_c3a0()->GetPropertyList(pKey->instance, 0x34d97fa, props.AsOutParam());
        if (GetPropertyAsKey_s0103_c3a0(props.get(), 0x5107709, &key1)) {
            GetPropertyAsKey_s0103_c3a0(props.get(), 0x510770a, &key2);
            GetPropertyAsKey_s0103_c3a0(props.get(), 0x510770b, &key3);

            bool bKnown1 = true;
            bool bKnown2 = true;
            bool bKnown3 = false;
            if (key1 != kNoKey)
                bKnown1 = ::SpaceGameGet(key1.instance)->GetPlayerEmpire()->IsCommodityKnown();
            if (key2 != kNoKey)
                bKnown2 = ::SpaceGameGet(key2.instance)->GetPlayerEmpire()->IsCommodityKnown();
            if (key3 != kNoKey)
                bKnown3 = ::SpaceGameGet(key3.instance)->GetPlayerEmpire()->IsCommodityKnown();

            if ((!bKnown1 || !bKnown2) && !bKnown3) {
                if (!bKnown1)
                    bKnown1 = (key1.instance == planetKey);
                if (!bKnown2)
                    bKnown2 = (key2.instance == planetKey);
                if ((bKnown1 && bKnown2) || key3.instance == planetKey)
                    pOut->push_back(*pKey);
            }
        }
        ++pKey;
    } while (--nCommodities != 0);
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

// ---- items of lifted function 0x0103d9b0 begin (vs2005-cpp il2c_lift) ----
struct il2c_vc0_s0103_d9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual int s25(int, int);
};
struct il2c_vc1_s0103_d9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24(int);
};
struct il2c_vc2_s0103_d9b0 { virtual void s0(); virtual void s1(); };
struct il2c_vc3_s0103_d9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11(int, int, int);
};
struct il2c_vc4_s0103_d9b0 { virtual void s0(); virtual int s1(); };
struct il2c_vc5_s0103_d9b0 { virtual void s0(); virtual void s1(); virtual int s2(); };
struct il2c_vc6_s0103_d9b0 { virtual void s0(); virtual int s1(); };
// 0x0040cf10 is SP::GetFloatProperty
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
struct C_00a1ad60_s0103_d9b0 { int FUN_00a1ad60() { return (int)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); } };
// 0x00b3d300 is SP::NounManager
struct C_00b8dad0_s0103_d9b0 { int FUN_00b8dad0() { return (int)((cPlanetEco_s00b8_dad0*)this)->GetCommodityKey(); } };
struct C_00c75c30_s0103_d9b0 { float FUN_00c75c30(unsigned int); };
struct C_00f14270_s0103_d9b0 { int FUN_00f14270(unsigned int, unsigned int); };
struct C_00f67d90_s0103_d9b0 { int FUN_00f67d90() { return (int)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };
// 0x01002bd0 is SP::SpaceGameGet
struct C_0102f810_s0103_d9b0 { int FUN_0102f810(); };
struct C_0103a480_s0103_d9b0 { void FUN_0103a480(unsigned int a0, unsigned int a1, unsigned int a2, float a3) { ::CreateCommodityFromID((void**)a0, (int*)a1, (int)a2, a3); } };

// @ 0x0103d9b0
extern "C" int __fastcall FUN_0103d9b0(char* self, int edx_unused, float a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    unsigned char t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1041;
    int t1042;
    int v_l4;
    int t1045;
    int t1048;
    int t1049;
    int t1055;
    int t1058;
    int t1059;
    int t1060;
    float t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    float t1073;
    int t1074;
    float t1075;
    float t1076;
    int t1077;
    int t1078;
    int t1085;
    int t1089;
    float t38;
    int t1092;
    int t1093;
    int v_l8;
    int t1094;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1106;
    int t1111;
    int t1114;
    t1004 = (int)((self));
    t1005 = (int)((*(int*)&a4));
    t1007 = (unsigned char)((int)0);
    t1008 = (int)((C_00b8dad0_s0103_d9b0*)(t1005))->FUN_00b8dad0();
    t1011 = (int)((a8));
    do {
        if (t1011 != *(int*)((char*)(t1008)) || (t1012 = (int)((a12)), !(t1012 == *(int*)((char*)(t1008) + 4) && (t1011 = (int)((a16)), t1011 == *(int*)((char*)(t1008) + 8))))) {
            t1013 = (*(int*)((char*)(t1004) + 156));
            t1014 = (*(int*)((char*)(t1004) + 72));
            t1015 = (*(int*)((char*)(t1014) + (t1013)*4));
            t1016 = (int)((C_0102f810_s0103_d9b0*)(t1011))->FUN_0102f810();
            t1019 = t1016;
            t1020 = (int)((cSpaceEconomyTuning_s0102_ff00*)(t1019))->GetTradingMaxSpiceToBuy();
            if (*(int*)((char*)(t1015) + 48) < t1020) {
                break;
            }
        }
        t1007 = (unsigned char)((int)1);
    } while (0);
    t1023 = (int)((int)0);
    t1024 = (int)SP::SpaceGameGet();
    t1027 = t1024;
    t1028 = (int)((C_00a1ad60_s0103_d9b0*)(t1027))->FUN_00a1ad60();
    t1031 = t1028;
    t1034 = (int)((int)&a8);
    t1035 = t1031;
    t1036 = (int)((il2c_vc0_s0103_d9b0*)(t1035))->s25((int)((int)4), t1034);
    if (t1036 != (int)(-1)) {
        t1041 = t1031;
        t1042 = (int)((il2c_vc1_s0103_d9b0*)(t1041))->s24(t1036);
        t1023 = (*(int*)((char*)(t1042) + 16));
    }
    v_l4 = (int)((int)0);
    t1045 = (int)SP::PropertyManager();
    t1048 = (int)(v_l4);
    t1049 = t1045;
    if (t1048 != (int)0) {
        v_l4 = (int)((int)0);
        ((il2c_vc2_s0103_d9b0*)(t1048))->s1();
    }
    t1055 = (int)((a8));
    t1058 = (int)((int)&v_l4);
    t1059 = t1049;
    t1060 = (int)((il2c_vc3_s0103_d9b0*)(t1059))->s11(t1055, (int)((int)55416826), t1058);
    if (t1023 != (int)0) {
        if (t1007 != (unsigned char)0) {
            t1064 = (float)((float)0);
            *(float*)&(a4) = t1064;
        }
        t1065 = (*(int*)((char*)(t1004) + 156));
        t1066 = (*(int*)((char*)(t1004) + 72));
        t1067 = (*(int*)((char*)(t1066) + (t1065)*4));
        t1068 = (*(int*)((char*)(t1067) + 96));
        t1069 = (int)((a8));
        t1070 = (int)((a16));
        t1071 = (int)((a12));
        do {
            if (t1069 == *(int*)((char*)(t1068))) {
                if (t1071 == *(int*)((char*)(t1068) + 4)) {
                    if (t1070 == *(int*)((char*)(t1068) + 8)) {
                        t1072 = (*(int*)((char*)(t1067) + 156));
                        t1073 = (*(float*)((char*)(t1072)));
                        *(float*)&(a4) = t1073;
                        break;
                    }
                }
            }
            if (t1069 == *(int*)((char*)(t1068) + 12)) {
                if (t1071 == *(int*)((char*)(t1068) + 16)) {
                    if (t1070 == *(int*)((char*)(t1068) + 20)) {
                        t1074 = (*(int*)((char*)(t1067) + 156));
                        t1075 = (*(float*)((char*)(t1074) + 4));
                        *(float*)&(a4) = t1075;
                        break;
                    }
                }
            }
            if (t1069 == *(int*)((char*)(t1068) + 24)) {
                if (t1071 == *(int*)((char*)(t1068) + 28)) {
                    if (t1070 == *(int*)((char*)(t1068) + 32)) {
                        t1067 = (*(int*)((char*)(t1067) + 156));
                        t1076 = (*(float*)((char*)(t1067) + 8));
                        *(float*)&(a4) = t1076;
                        break;
                    }
                }
            }
            t1077 = (int)(v_l4);
            t1078 = (int)((int)&a4);
            SP::GetFloatProperty((const SP::cPropertyList*)(t1077), (unsigned int)((int)55515722), *(float*)(t1078));
            t38 = (float)((C_00c75c30_s0103_d9b0*)(((int)((C_00f67d90_s0103_d9b0*)(((int)SP::NounManager())))->FUN_00f67d90())))->FUN_00c75c30((unsigned int)((int)472799501));
            *(float*)&(a4) = (float)(((t38 * (float)(a4)) * (float)(0.05f)));
        } while (0);
        t1092 = (int)((int)&a8);
        t1093 = (int)((int)&v_l8);
        t1094 = t1004;
        v_l8 = (int)((int)0);
        ((C_0103a480_s0103_d9b0*)(t1094))->FUN_0103a480((unsigned int)(t1093), (unsigned int)(t1092), (unsigned int)((int)0), (float)((float)(a4)));
        t1060 = (*(int*)((char*)(t1004) + 140));
        t1098 = (int)(t1004 + (int)136);
        do {
            if ((unsigned int)(t1060) < (unsigned int)*(int*)((char*)(t1004) + 144)) {
                t1099 = (int)(v_l8);
                t1100 = (int)(t1060 + (int)4);
                *(int*)((char*)(t1098) + 4) = t1100;
                if (t1060 != (int)0) {
                    *(int*)((char*)(t1060)) = t1099;
                    if (t1099 == (int)0) {
                        break;
                    }
                    t1103 = t1099;
                    t1060 = (int)((il2c_vc4_s0103_d9b0*)(t1103))->s1();
                }
            } else {
                t1106 = (int)((int)&v_l8);
                t1060 = (int)((C_00f14270_s0103_d9b0*)(t1098))->FUN_00f14270((unsigned int)(t1060), (unsigned int)(t1106));
                t1099 = (int)(v_l8);
            }
            if (t1099 != (int)0) {
                t1111 = t1099;
                t1060 = (int)((il2c_vc5_s0103_d9b0*)(t1111))->s2();
            }
        } while (0);
    }
    t1114 = (int)(v_l4);
    if (t1114 != (int)0) {
        t1060 = (int)((il2c_vc6_s0103_d9b0*)(t1114))->s1();
    }
    return t1060;
}
// ---- items of lifted function 0x0103d9b0 end ----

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
    cGonzagoTimer* pEnd = mpEnd;
    if (pEnd < mpCapacity) {
        mpEnd = pEnd + 1;
        if (pEnd != 0)
            new (pEnd) cGonzagoTimer();
    } else {
        insert(mpEnd, cGonzagoTimer());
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
    int      iChance = 0;
    if (pProps->HasProperty(iChanceKey))
        SP_GetPropertyT(pProp, iChanceKey, &iChance);

    if ((float)iChance <= (float)::SP::sMathRandom.RandomDoubleUniform() * 100.0f)
        goto Fail;

    float fMultiplier = 1.0f;
    PropertyValue* pMultProp = 0;
    if (pProp != 0 && pProps->GetPropertyByKey(0x34f1a4a, &pMultProp) &&
        pMultProp->mValueType == 0x0d)
        fMultiplier = *GetPropertyAsFloat(pMultProp);

    int iPrice = 0x3f800000;
    SP_GetPropertyT(pProp, s_spicePriceKeys[pInfo->mSpiceIndex], &iPrice);

    float fPriceFactor = 1.0f;
    if (pInfo == mpSelectedToolInfo) {
        int iType = 0;
        GetPropertyAsKeyInstance(pProp, 0x6009608, &iType);
        if ((iType == (int)0x9ab762c0 && (SpaceGameGet_s0103_dee0()->mFlags & 4) != 0) ||
            (iType == (int)0x5ec025c8 && (SpaceGameGet_s0103_dee0()->mFlags & 2) != 0)) {
            fPriceFactor = FUN_01005c60(2);
        } else {
            if (iType == (int)0xa4c2f6bd && FUN_00c322c0(6))
                fPriceFactor = FUN_01005c60(2);
            if (iType == (int)0x90348c2e && FUN_00c322c0(8))
                fPriceFactor = FUN_01005c60(2);
        }
    }

    NounManager_s0103_dee0(0x35edc257);
    float fTerrain = FUN_00c75c30(0x35edc257);
    float fValue = (float)iPrice * fMultiplier * fTerrain * fPriceFactor;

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

// @ 0x0103e6e0
bool cSPSpaceTrading_s0103_dee0::ConsiderSellingSpice(int iObject, int iKeyA, int iKeyB, int iKeyC)
{
    if (!SP_SpaceGameGet()->GetPlayerInventory()->HasItem(kItemInterplanetaryDrive))
        return false;

    int* pKey = FUN_00b8dad0((cSPSpaceTrading_s0103_dee0*)iObject);   // key of the object handed in
    if (iKeyA != pKey[0] || iKeyB != pKey[1] || iKeyC != pKey[2])
        return false;

    PropertyValue* pSpice = (PropertyValue *)(SimCivObject_Func705c0((SimCivObject_c7 *)iObject, 0));
    if (pSpice == 0)
        return false;

    float fValue;
    if ((int)FUN_00b8de30(this)->GetAvatar() == SP::GetPlayerEmpireID()) {
        fValue = 0.0f;
    } else {
        PropertyValue* pProp = 0;
        GetPropertyManager()->GetProperty(iKeyA, 0x34d97fa, &pProp);
        SP_GetPropertyT(pProp, 0x34f1a4a, &fValue);
        if (pProp != 0)
            pProp->Release();
    }

    cSpaceItem* pItem = 0;
    cSpaceItem* pOther = 0;
    CreateCommodityFromID(&pItem, &pOther, pSpice, fValue);
    mppStores[mStoreIndex]->mInventory.push_back(pItem);
    cSpaceItem* pFirst = pItem;
    FUN_0103de00(&mppStores[mStoreIndex]->mAgesHandle);
    mppStores[mStoreIndex]->mTimer.Restart();

    CreateCommodityFromID(&pItem, &pOther, (PropertyValue*)0, fValue);
    mSelling.push_back(pItem);

    if (pItem != 0)
        pItem->Release();
    if (pFirst != 0)
        pFirst->Release();
    return true;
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
            FUN_0103d9b0(planet, mCommodities.mpBegin[i]);
            FUN_0103e6e0(planet, mCommodities.mpBegin[i]);
            break;
        case 0x7ecbe6f5:
            CreateCommodityEntry_0103d720(empire, mCommodities.mpBegin[i]);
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
    if (item == 0)
        return;
    item->mItemType = 4;
    item->SetItemID(*id);
    item->mItemCount = count;

    PropertyList_s0103_eff0* pPropList = 0;
    IPropertyManager* pPropMgr = (IPropertyManager*)SP::PropertyManager();
    if (pPropList) {
        PropertyList_s0103_eff0* pOld = pPropList;
        pPropList = 0;
        pOld->Release();
    }
    pPropMgr->v2c(item->GetItemInstanceID(), 0x34d97fa, &pPropList);
    item->SetPropertyList(pPropList);

    ((cSpaceInventory_s0103_eff0*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory())->AddItem((cSpaceInventoryItem_s0103_eff0*)item, 0, true);

    if (IsItemARare((uint32_t*)id)) {
        RareNode_s0103_eff0* node = mRareMap.find((ResourceKey*)&item->GetItemID()).mpNode;
        if (node == mRareMap.end() || node->mValue != 1) {
            ((cStats*)((SP::cGameNounManager*)SP::SpaceGameGet())->GetPlayerTribe())->AddStat_00fe5430(0xb, 1);
            ResourceKey k0 = {0, 0, 0};
            ResourceKey k1 = {0, 0, 0};
            ResourceKey k2 = {0, 0, 0};
            ShowEventLog_00e39ab0(0xdf8b9fc2, 0, &k2, (ResourceKey*)&item->GetItemID(),
                                  (uint32_t)((cStarRecordRef_s00ce_6950*)::SP::GetActivePlanetRecord())->GetCommContext(), 0, &k1, &k0);
        }

        ResourceKey* pID2 = (ResourceKey*)&item->GetItemID();
        RareNode_s0103_eff0* node2 = mRareMap.find(pID2).mpNode;
        if (node2 == mRareMap.end() || node2->mValue != 1) {
            *mRareMap.insert(pID2) = 1;
            uint32_t instance = pID2->instance;
            ((IMessageServer_s0103_eff0*)(SP::MessageServer()))->SendMSG(0x6779f04, &instance, 0);
        }

        RareMessage msg(0xf46092d4);
        msg.SetValue(0, item->GetItemID().instance);
        ((IMessageServer_s0103_eff0*)(SP::MessageServer()))->SendMSG(msg.mMessageID, &msg, 0);
        g_16e0d08->mpItem14 = (cSpaceInventoryItem_s0103_eff0*)item;
        SP::EventLog()->PostFeedbackEvent(0x554fe3de, 0x131a9f54, 0, 0, 1, 0);
    }

    item->AddRef();
    if (pPropList)
        pPropList->Release();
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

// @ 0x01040090
void __thiscall SpVec24::FUN_01040090(void* dst, void* src)
{
    void* end = mEnd;
    if (end != mCap) {
        void* d = dst;
        if (d <= src && src < end) {
            src = (char*)src + 0x24;
        }
        if (end != 0) {
            *(uint32_t*)end = *(uint32_t*)((char*)end - 0x24);
            *(uint32_t*)((char*)end + 4) = *(uint32_t*)((char*)end - 0x20);
            *(uint32_t*)((char*)end + 8) = *(uint32_t*)((char*)end - 0x1c);
            *(uint32_t*)((char*)end + 0xc) = *(uint32_t*)((char*)end - 0x18);
            ((KeyVecO_s0103_fe90*)((char*)end + 0x10))->CopyCtor((char*)end - 0x14);
        }
        CopyKeyVecRangeBackward((KeyVecEntry*)d, (KeyVecEntry*)((char*)mEnd - 0x24), (KeyVecEntry*)mEnd);
        *(uint32_t*)d = *(uint32_t*)src;
        *(uint32_t*)((char*)d + 4) = *(uint32_t*)((char*)src + 4);
        *(uint32_t*)((char*)d + 8) = *(uint32_t*)((char*)src + 8);
        *(uint32_t*)((char*)d + 0xc) = *(uint32_t*)((char*)src + 0xc);
        ((KeyVecO_s0103_fe90*)((char*)d + 0x10))->Assign((char*)src + 0x10);
        mEnd = (char*)mEnd + 0x24;
        return;
    }

    int count = (int)((char*)end - (char*)mBegin) / 0x24;
    int cap;
    void* buf;
    if (count == 0) {
        cap = 1;
        buf = operator_new(cap * 0x24, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    } else {
        cap = count * 2;
        if (cap == 0) {
            buf = 0;
        } else {
            buf = operator_new(cap * 0x24, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        }
    }
    void* base = mBegin;
    void* p = FUN_0103be80((Entry24*)base, (Entry24*)dst, (Entry24*)buf);
    FUN_005cf7f0(base, dst, buf);
    if (p != 0) {
        *(uint32_t*)p = *(uint32_t*)src;
        *(uint32_t*)((char*)p + 4) = *(uint32_t*)((char*)src + 4);
        *(uint32_t*)((char*)p + 8) = *(uint32_t*)((char*)src + 8);
        *(uint32_t*)((char*)p + 0xc) = *(uint32_t*)((char*)src + 0xc);
        ((KeyVecO_s0103_fe90*)((char*)p + 0x10))->CopyCtor((char*)src + 0x10);
    }
    void* e2 = mEnd;
    void* r = FUN_0103be80((Entry24*)dst, (Entry24*)e2, (Entry24*)((char*)p + 0x24));
    FUN_005cf7f0(dst, e2, (char*)p + 0x24);
    if (mBegin != 0 && *(int*)((char*)mBegin - 4) != 0) {
        operator delete[](mBegin);
    }
    mEnd = r;
    mBegin = buf;
    mCap = (char*)buf + cap * 0x24;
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
    ((Vec12*)&mVec34)->erase((T12*)mVec34.mBegin, (T12*)mVec34.mEnd);
    ((Vec12*)&mVec20)->erase((T12*)mVec20.mBegin, (T12*)mVec20.mEnd);

    void* local[3];
    local[0] = 0; local[1] = 0; local[2] = 0;
    void* pm = SP::PropertyManager();
    ((void(__thiscall*)(void*, int, void**))VFN(pm, 0x48))(pm, 0x34d97fa, local);

    int n = (int)((char*)local[1] - (char*)local[0]) >> 2;
    mVec34.FUN_004548d0(n);
    for (int i = 0; i < n; i++) {
        uint32_t* puVar2 = (uint32_t*)((char*)mVec34.mBegin + i * 0xc);
        puVar2[0] = ((uint32_t*)local[0])[i];
        puVar2[1] = 0;
        puVar2[2] = 0;
    }
    FUN_01040220();
    if (local[0] != 0 && *(int*)((char*)local[0] - 4) != 0) {
        operator delete[](local[0]);
    }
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
