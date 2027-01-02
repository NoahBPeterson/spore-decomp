// src/game/SPGonzago/SPDramaManager.cpp -- migrated from slice(s) s00d512f0, s00d4f2e0, s01364b20, s00f21850, s00d50380, s00d4e4a0, s00d4d5c0, s00d4bc60, s00d4a930 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPDramaManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// Link aliases: original call spellings resolve to the real definer symbols
#pragma comment(linker, "/alternatename:?Instance@cTimeOfDay@@SAPAV1@XZ=_FUN_00bc30b0")
#pragma comment(linker, "/alternatename:?FUN_00bc24c0@cTimeOfDay@@QAEHM@Z=?FUN_00bc24c0@@YGIM@Z")

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ec458[];
extern "C" char g_147b090[];
extern "C" char g_147b278[];

#define EASTL_VECTOR_MAP_SUBSCRIPT   // declare vector_map::operator[] (eastl/vector_map.h)
#include "game/types.h"
#include "SP/NoOp.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cSPCreatureAnimal.h"
#include "SP/cSPGameDataUFO.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cEmpire.h"
#include "SPGonzago/StandInCallees.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cStarManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPTimer.h"
#include "SP/cVarListSerializer.h"
#include "SP/cViewer.h"
#include "SP/cITerrainSphere.h"
#include "EA/COM/IFactory.h"
#include <math.h>
#include <intrin.h>
using SP::cVarListSerializer;
#include "rw/math/vpu/Quaternion.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPUIEventLog.h"
#include "EA/AutoRefCount.h"
#include "eastl/vector_map_search.h"
#include "SP/GameDataListOf.h"
using EA::AutoRefCount;
#include "SP/cGameTimeManager.h"
#include "SP/cIEditorBaker.h"
#include "SP/PropertyHelpers.h"
#include "cSPVector3.h"
#include "SP/MathUtilities.h"
#include "Simulator/Serialization.h"
#include "SP/cEditorModelParser.h"
extern "C" const float g_kTwenty;
extern "C" char g_13f09b4[];
extern "C" char const kEastlAllocFile[];
extern "C" char vtbl_cEditorResource[];
extern "C" float g_13ec4d0;
extern const unsigned int kDefaultUInt32Value;
struct ParticleSelectEntry;
struct Stream;
void WritePairsT(Stream *, unsigned char *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cIObjectDatabaseIStream; }
namespace IdMapReader { struct IdMap; }
void ReadIdMap(SP::cIObjectDatabaseIStream *, IdMapReader::IdMap &);
struct GameDataMap;
struct ISerializer;
void ReadSTLMapT(ISerializer *, GameDataMap *);
void * PosseSim_Instance();
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
int GetDesiredAvatarHerd(unsigned char);
int GetSetting1();
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
using SP::cSPUIEventLog;
using SP::cGameNounManager;
class cNoun_s00b2_30b0;
struct ControlDrawable;
struct Quat;
struct Vec3;
namespace SP {
class cPlanetModel_s00b8_7dc0 {  // defined in SPGonzago/SPPlanetModel.cpp
  public:
    unsigned int GetCellValue(rw::math::fpu::Vector3Template<float, 0> const*);  // 0x00b88590
}; }
struct Vec3_s00b82470;
struct cPlanetModel_s00b82470 {  // defined in SPGonzago/SPPlanetModel.cpp
    Vec3_s00b82470* SnapB(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag);  // 0x00b82970 the point on the surface
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*, Vec3 const*);  // 0x00b7f250
};
namespace eastl {
struct FmEntryVec {  // defined in SPEditors/SPXHTMLControlAppearance.cpp
    ControlDrawable* erase(ControlDrawable*, ControlDrawable*);  // 0x00621f50
}; }
struct cGameNounManager_s00b2_30b0 {  // defined in SPGonzago/SPGameNounManager.cpp
    cNoun_s00b2_30b0* FUN_00b23650(void*, void*, void*, void*, void*);  // 0x00b23650
};
struct Node00d0c930;
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct cCreature_s00c0_2c70 { int GetValue2c70(); };  // 0x00c02c70
struct NounObj3_s00c6_a020 { bool Func_c6a020(); };  // 0x00c6a020
struct Tree00d0c930 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00d0c930*);  // 0x00d0c930
};
namespace SP { bool GetPropertyAsInt32Array(SP::cPropertyList const*, unsigned int, int*, int**); }  // 0x006a07d0
namespace SP { bool GetPropertyAsFloatArray(SP::cPropertyList const*, unsigned int, int*, float**); }  // 0x006a08b0
struct ObstaclePoint;
bool FUN_00d9a360(ObstaclePoint*, ObstaclePoint*);  // 0x00d9a360
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { class ISerializerReadStream; }
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { void* CastingManager(); }  // 0x00b3d480
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { class cIApp; class cIPropertyManager; }
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
struct VObj;
void* GetCameraController(VObj* p);                                      // 0x00b60a50
extern "C" void* BuildingTarget(void* pCreature) throw(...);   // 0x00d99500
namespace SP { cIApp* App(); }                                        // 0x0067dd10
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }        // 0x0067ddd0
namespace SP { cIPropertyManager* PropertyManager(); }                // 0x0067de30
struct cAgentOrderManager { unsigned int FindSlot(int, int, int, int); };   // 0x00bca0c0
namespace SP { struct cGonzagoSimulator_s00b20000 { cGonzagoSimulator_s00b20000(); }; }  // 0x00b5b6c0
extern "C" void* FUN_00bc30b0();                        // 0x00bc30b0 cTimeOfDay::Instance
unsigned int __stdcall FUN_00bc24c0(float);              // 0x00bc24c0
extern "C" void* __fastcall FUN_00c326b0(void*, void*);                 // 0x00c326b0
extern "C" void* CreatureModeStrategy();                                // 0x00d38840
struct Obj_s0088_5c90 { int m_885c90(); };                              // 0x00885c90
struct Vector3; struct SPVec;
struct cBigList { void FUN_00b09340(rw::math::fpu::Vector3Template<float, 0>*, float, SPVec*, bool, rw::math::fpu::Vector3Template<float, 0>*); };  // 0x00b09340
struct VO {  // defined in SPGonzago/SPCityVisualizer.cpp
    void FUN_00acd2d0(void*);  // 0x00acd2d0
};
void operator delete[](void*);  // 0x00f47380
struct Stimulus;
struct StimulusTarget;
struct cKillInfo;
struct Stimuli {  // defined in SPGonzago/SPBehaviorTreeHelpers.cpp
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
    void ClearAll(unsigned int, unsigned int);  // 0x00bc98f0
};
struct GameCreature {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00aca360(void*);  // 0x00aca360
};
struct VO_s00ac_c140 {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00acc700(void*, float, float);  // 0x00acc700
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    void* GetByFieldID();  // 0x00ba93b0
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
};
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    void FUN_00c74690(void*, char, char);  // 0x00c74690
};
struct cCreatureModeStrategy_s00d3_9360 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void OnCreatureEvent(unsigned int, cKillInfo*);  // 0x00d39360
};
namespace SP {
struct cCreatureModeStrategy_s00d3_c970 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void SignalCreatureEvent(unsigned int);  // 0x00d3cdc0
}; }
struct PropertyHolder;
extern "C" int GetTutorialToolPrice(PropertyHolder*, int, int) throw(...);  // 0x004e1c30
struct cSPVector2;
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsVector2Array_006a0920(SP::cPropertyList const*, unsigned int, int*, cSPVector2**) throw(...); }  // 0x006a0920
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
struct IRefCounted;
extern "C" IRefCounted** CopyPtrs_0042f530(IRefCounted**, IRefCounted**, IRefCounted**) throw(...);  // 0x0042f530
struct cCreatureData;
void DestroyCreature(cCreatureData*, unsigned int);  // 0x0102c340
struct AmbAutoRefPair;
extern "C" AmbAutoRefPair* CopyAmbRefPairs(AmbAutoRefPair*, AmbAutoRefPair*, AmbAutoRefPair*) throw(...);  // 0x00a35070
struct Vec3;
extern "C" void* SP_CreateUFO(int, int*, Vec3*) throw(...);  // 0x0102acb0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void SetGlobalProperty(int, float);  // 0x005ca880
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
using rw::math::vpu::Quaternion;

// unnamed retail callees and globals (address in the comment)
extern "C" void  *FUN_00b1fdb0(void *o);            // 0x00b1fdb0 cGameNounManager::GetAvatar
extern "C" void  *FUN_00bfc5f0(void *o);            // 0x00bfc5f0 cGameData::SetGameDataOwner2
extern "C" void  *FUN_00c0bbd0(void *o);            // 0x00c0bbd0 cSPCreatureBase::GetSpeciesProfile
extern "C" float kCheckForMate;    // 0x1582f88 (mCheckForMateTimer)
extern float gVec0169e440[3];        // 0x0169e440

// ---- items of slice s00d4a930 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
extern "C" u8 g_01654c02;
typedef unsigned short u16;
typedef int            i32;
#define FORCEINLINE __forceinline
extern "C" u8     FUN_00c0b770(void *o);            // 0x00c0b770
extern "C" i32    FUN_00bca0c0(int a, int b, int c, int d); // 0x00bca0c0
extern "C" void  *FUN_00b1fdb0(void *o);            // 0x00b1fdb0 cGameNounManager::GetAvatar
extern "C" void  *FUN_00bfc5f0(void *o);            // 0x00bfc5f0 cGameData::SetGameDataOwner2
extern "C" void  *FUN_00c0bbd0(void *o);            // 0x00c0bbd0 cSPCreatureBase::GetSpeciesProfile
extern "C" u8     GetPropertyAsVector2(void *plist, u32 hash, void *out) throw(...); // 0x006a10c0 GetPropertyAsVector2
extern float gVec0169e440[3];        // 0x0169e440
namespace Simulator { extern unsigned char gGameModeByte; }
extern u32   kVtblA;                 // 0x0147b108
extern u32   kVtblB;                 // 0x013ec458
extern u32   kVtblC;                 // 0x0147b278
typedef void (__fastcall *ReleaseThunk)(void *self);
struct RefObj {
    void **m_vtbl;              // +0x00
};
FORCEINLINE void AutoRefRelease(void **ppField)
{
    void *pOld = *ppField;
    if (pOld != 0) {
        *ppField = 0;
        ((ReleaseThunk)((RefObj *)pOld)->m_vtbl[1])((RefObj *)pOld);
    }
}
struct ModeSetter {
    u8  m_pad00[0x44];
    u32 m_value44;     // +0x44
    void SetValue(u32 v);
};
struct Thresholded {
    u8    m_pad00[0x2c];
    float m_value2c;   // +0x2c
    bool IsBelowZero();
};
struct RBNode {
    RBNode *mpNodeLeft;    // +0x00
    RBNode *mpNodeRight;   // +0x04
    RBNode *mpNodeParent;  // +0x08
    u32     mColor;        // +0x0c
    u32     mKey;          // +0x10
    void   *mValue;        // +0x14
};
struct RBTreeHead {
    RBNode  mAnchor;       // +0x00 (anchor.mpNodeRight = root)
    u32     mCount;        // +0x14
};
struct RBTree {
    u32     m_gap0;        // +0x00
    RBNode  mAnchor;       // +0x04  anchor node (left=+0x04, right=+0x08, parent=+0x0c)
    u32     mCount;        // +0x18

    void equal_range(RBNode **out, u32 *key);   // 0x00d4b450
};
typedef void (__thiscall *VisitFn)(void *self, void *param);
struct TreeValue {
    void **m_vtbl;         // +0x00
};
struct cSPCreatureAnimal {
    void **m_vtbl;              // +0x00
    u8    m_pad04[0x131];
    u8    m_b135;               // +0x135
    u8    m_pad136[0xa12];
    u32   m_idB48;              // +0xb48
    void *m_pB4C;               // +0xb4c
    u8    m_padB50[8];
    u32   m_flagsB58;           // +0xb58
    u8    m_padB5C[2];
    u8    m_b5e;                // +0xb5e
};
struct cSPSubObject {
    u8  m_pad00[0x5fc];
    u32 m_flags5fc;             // +0x5fc
};
struct cSPDramaManager {
    void         **m_vtbl;              // +0x00
    u8             m_pad04[0x0c];
    bool           m_stalking10;        // +0x10  an animal is picked to stalk the avatar
    u8             m_pad11[3];
    void          *m_mateTeacher14;     // +0x14  AutoRefCount<creature>
    u8             m_pad18[0x18];
    void          *m_stream30;          // +0x30
    void          *m_tuning34;          // +0x34
    void          *m_mate38;            // +0x38  AutoRefCount<creature>
    float          m_checkMate3c;       // +0x3c
    void          *m_tuning40;          // +0x40
    float          m_progress48;        // +0x44
    float          m_nestFightTimer48;  // +0x48  time until the next nest fight check
    void          *m_stalkerNPC4c;      // +0x4c  AutoRefCount<creature>
    u8             m_pad50[4];
    u8             m_tree54[0x20];      // +0x54  eastl::multimap<u32,AutoRefCount<...>>

    void  MatedWith(cSPCreatureAnimal *mate);   // 0x00d4b180
    void  ClearMate(cSPCreatureAnimal *mate);   // 0x00d4b1d0
    void  PostLoad(void *p);                    // 0x00d4b410
    int   IsValidBabyTeacher(cSPCreatureAnimal *c); // 0x00d4b2f0
    void  SetNestUpgradeLevel(float dt);        // 0x00d4b860
    void  OnTick(uint64_t milliseconds);        // 0x00d522c0
};
struct RefEntry {
    u32   m_pad00;
    void *m_obj;           // +0x04
};
struct cDramaEventInstanceData {
    RefEntry *m_pBegin;    // +0x00
    RefEntry *m_pEnd;      // +0x04
    u8        m_pad08[8];
    u32       m_bits10;    // +0x10
    u8        m_pad14[4];
    u32       m_field18;   // +0x18
    u32       m_field1c;   // +0x1c
    float     m_vec20[2];  // +0x20 (cSPVector2)
    float     m_field28;   // +0x28
    float     m_field2c;   // +0x2c
    u8        m_flag30;    // +0x30
    u8        m_pad31[0x0f];
    void     *m_propList40; // +0x40  cPropertyList
    u8        m_pad44[0x30];

    void DestroyMembers();          // 0x00d4b4b0
    cDramaEventInstanceData* Construct();  // 0x00d4ba40
    void InitFromTuning(int unused); // 0x00d4af80
};
typedef u32   *(__thiscall *GetUIntP)(void *self);    // 0x41ea00
typedef float *(__thiscall *GetFloatP)(void *self);   // 0x41ea70
typedef u8    *(__thiscall *GetBoolP)(void *self);    // 0x41e920
struct RefRange {
    RefEntry *m_begin;     // +0x00
    RefEntry *m_end;       // +0x04
};
typedef void (__thiscall *NotifyFn)(void *self);
typedef void (__thiscall *NotifyFnP)(void *self, void *param);
struct TuningOwner {
    void        **m_vtbl;       // +0x00
    u8            m_pad04[0x30];
    void         *m_tuning34;   // +0x34
    void         *m_field38;    // +0x38
    void         *m_tuning3c;   // +0x3c
    void         *m_tuning40;   // +0x40

    void ReloadTuning(int unused);    // 0x00d4b3c0
};
struct Vec3 { float x, y, z; };
// ---- items of slice s00d4a930 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" u8     FUN_00c0b770(void *o);            // 0x00c0b770
extern "C" i32    FUN_00bca0c0(int a, int b, int c, int d); // 0x00bca0c0
extern "C" u8     GetPropertyAsVector2(void *plist, u32 hash, void *out) throw(...); // 0x006a10c0 GetPropertyAsVector2
extern u32   kVtblA;                 // 0x0147b108
extern u32   kVtblB;                 // 0x013ec458
extern u32   kVtblC;                 // 0x0147b278

// ---- items of slice s00d4bc60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern const float kF_147b4bc;                    // 0x0147b4bc
extern const float kDefaultFeedbackTimerLimit;                    // 0x013ebc5c
struct IInterface {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* AsInterface(u32 ifaceId);            // +0x0c
};
struct Property {
    void*  mpValue;   // +0x00
    u8     pad04[0x0c];
    u8     m_flags10; // +0x10
    u8     pad11;
    u16    m_type12;  // +0x12
};
struct cPropertyList_s00d4_bc60 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool FindProperty(u32 id, Property** ppOut);  // +0x24
};
typedef eastl::pair<u32, void*> PairUR;                     // 8-byte vector_map entry
struct VecMapU32 {                                           // eastl::vector_map<u32,u32>
    u32* mpBegin; u32* mpEnd; u32* mpCap;
    __forceinline u32* Index(const u32& key) { return &(*(eastl::vector_map<u32,u32>*)this)[key]; }                                // 0x00564a10
};
struct RefMap : public eastl::vector_map<u32, void*> {
    void DestroyMembers();           // 0x00d4b4b0
};
struct IEventVtbl {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28(int flag);                       // +0x28
    virtual void v2c();
    virtual void v30();                               // +0x30
};
namespace SP {
struct cDramaEventInstanceData_s00d4_bc60 {
    void** m_vtbl00;              // +0x00
    void** m_vtbl04;              // +0x04
    u8     pad08[4];              // +0x08
    u8     mFlag0c;               // +0x0c
    u8     pad0d[3];              // +0x0d
    u32    mEventMask10;          // +0x10
    i32    mEventType14;          // +0x14  index into gDramaEventToBitArray
    u32    mCountdown18;          // +0x18
    i32    mField1c;              // +0x1c
    Vector2 mVec20;            // +0x20
    float  mFreq28;               // +0x28
    float  mActivationType2c;     // +0x2c
    u8     mFlag30;               // +0x30
    u8     pad31[3];
    void*  mStream34;             // +0x34
    void*  mField38;              // +0x38
    void*  mTuning3c;             // +0x3c
    cPropertyList_s00d4_bc60* mpPropList40;  // +0x40
    VecMapU32 mData44;            // +0x44
    u8     pad50[0xc];            // +0x50 .. +0x5c
    RefMap mGameDataMap5c;        // +0x5c
    Vec3   mPos74;                // +0x74

    // The entry's object as interface ifaceId; 0 when the key is missing or has no object.
    __forceinline void* GetGameData(const u32& key, u32 ifaceId)
    {
        RefMap::iterator it = mGameDataMap5c.find(key);
        if (it != mGameDataMap5c.end()) {
            if (IInterface* value = static_cast<IInterface*>(it->second))
                return value->AsInterface(ifaceId);
        }
        return 0;
    }

    cDramaEventInstanceData_s00d4_bc60* FUN_00d4ca70(u8 flags);      // 0x00d4ca70  destructor
    Vec3 GetNestPosition();                                // 0x00d4bbd0
    u8    FUN_00d4bd10();                                  // 0x00d4bd10
    void  FUN_00d4cf70();                                  // 0x00d4cf70
    __declspec(noinline) void* FUN_00d4cf10(u32 a, u32 b);      // 0x00d4cf10
    bool  GetGameDataIsUsable();                           // 0x00d4d030
    int   PlayIdleIfFlagged();                             // 0x00d4d220
    void  PostLoadEvent(void* arg);                        // 0x00d4d180
    void  ReleaseGameDataObject(int arg);                  // 0x00d4d2b0
    u8    AnyGameDataFlagged();                            // 0x00d4d340
};
}
namespace SP {
struct cRainStormEvent : cDramaEventInstanceData_s00d4_bc60 {
    void TriggerEvent();                                   // 0x00d4bc60
};
}
namespace SP {
struct cSeaMonsterEvent : cDramaEventInstanceData_s00d4_bc60 {
    bool ShouldActivate();                                 // 0x00d4c650
};
}
namespace SP {
struct cNightPredatorEvent : cDramaEventInstanceData_s00d4_bc60 {
    bool ShouldActivate();                                 // 0x00d4d0b0
};
}
namespace SP {
struct cGameDataInfo {
    u8     pad00[0x40];
    void** mpArray40;             // +0x40  begin of a noun array
    void** mpArray44;             // +0x44  end
    u8     pad48[0x2c];           // +0x48 .. +0x74
    u8     mFlag74;               // +0x74
    u8     pad75[0x1b];
    u8     mFlag190;              // +0x190
    u8     pad191[0x4b7];
    void*  mCreature6c8;          // +0x6c8
};
}
namespace SP {
struct MMRange { void* mFirst; void* mSecond; };
}
namespace SP {
struct RBTreeMM {
    u8 pad00[0x1c];
    void equal_range(MMRange* out, const u32* key);        // 0x00f21cd0
};
}
namespace SP {
struct cSPDramaManager_s00d4_bc60 {
    u8       pad00[0x50];
    RBTreeMM mDramaEvents;             // +0x50
    u32      mActiveDramaEventMask;    // +0x6c

    cDramaEventInstanceData_s00d4_bc60* GetActiveEvent(u32 type, bool onlyActive); // 0x00d4cad0
    bool  IsDramaEventActive(u32 type);                                // 0x00d4cb30
    void* GetActiveEventTuning(u32 type);                              // 0x00d4cb50
    void  HandleMeteorImpact(void* impact);                            // 0x00d4cb70
    void  TriggerEvent(cDramaEventInstanceData_s00d4_bc60* e, int a2);            // 0x00d4d530
};
}

extern "C" void  __cdecl ApplyFilterConstraints(void* a, char b) throw(...);      // 0x0102c7f0
void  __fastcall FUN_00fc6f00(void* self, cSPVector3 pos, float a);// 0x00fc6f00
void  __cdecl FUN_00aca360(void* self, void* o);            // 0x00aca360
struct RandomLCG {
};
RandomLCG gRand;                                  // 0x01601760
extern const float gVec0169e440_s00d4_bc60[3];               // 0x0169e440
extern u8     gVec147aed8;                        // 0x0147aed8
extern "C" u32 gDramaEventToBitArray[];            // 0x0147aef4
struct IStormAnchor {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    virtual void* GetStormTarget();                  // +0x14
};
struct cPlanetModel_s00d4_bc60 {
    u8     pad00[0x24];
    IStormAnchor* mpAnchor24;            // +0x24
    u8     pad28[0x3c];
    void*  mpVisited64;                  // +0x64
    u8     pad68[0x28];
    Vec3 FUN_00b81630(const Vec3& in);                                 // 0x00b81630 the point on the surface
    __forceinline i32 GetContinent(const Vec3* pos) { return (i32)((SP::cPlanetModel_s00b8_7dc0*)this)->GetCellValue((const Vector3f*)pos); }   // 0x00b88590
    bool RayCast(const Vec3* dir, float radius, Vec3* out, float a,
                 u32 b, u32 c);                                        // 0x00b88770
    i32  FUN_00b7ea00(i32 continent);                                  // 0x00b7ea00
};
struct cUFO {
    u8    pad00[0x6c8];
    void* mCreature6c8;                                          // +0x6c8
    void FUN_00c3aa40(Vec3* n, Vec3* m);                         // 0x00c3aa40
};
struct cGameNounManager_s00d4_bc60 {
};
struct cAvatarAnchor {                 // the sub-object embedded at avatar+0xc0
virtual void v00();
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
    virtual Vec3* GetPos();                                     // +0x2c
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
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
    virtual void vec();                                         // +0xec
};
struct cCreatureModeStrategy {
    static cCreatureModeStrategy* Instance();                   // 0x00d38840
};
struct cTimeOfDay {
    static cTimeOfDay* Instance();                              // 0x00bc30b0
    float GetSeconds(void *pos);                        // 0x00bc2b30
    i32   FUN_00bc24c0(float t);                                // 0x00bc24c0
};
struct cSPCreatureBase_s00d4_bc60 {              // sub-object embedded at creature+8
    u8   Play(u32 a, u32 b);                                    // 0x00bc96a0
    void ClearAll(u32 a, u32 b);                                // 0x00bc98f0
};
struct cCreatureCore {                // a creature / noun
    void* mpBehaviorsB4C;             // +0xb4c
    u8    FUN_00c0b770();                                       // 0x00c0b770
};
namespace SP { struct cNearNoun {
    void* GetPosition();                                        // 0x00c6acc0
}; } using ::SP::cNearNoun;
struct cNounContainer {
};
struct DElem { void* mpDrawable; void* mpRef; };
struct DElemVec {
    DElem* mpBegin;                       // +0x00
    DElem* mpEnd;                         // +0x04
    DElem* mpCap;                         // +0x08
    void insert(DElem* pos, const DElem* value);   // 0x00d4cda0
};
struct ISerializer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void* v18();                   // +0x18  stream
    virtual void  v1c();                   // +0x1c
    virtual ISerializer* v20();            // +0x20
virtual void v24();
    virtual bool v28(u32 typeId, void** ppObject, int flags);  // +0x28
    virtual void v2c(void* v);             // +0x2c
};
struct VecMapGD { PairUR* mpBegin; PairUR* mpEnd; PairUR* mpCap; };
struct StrategyCtx { void* mObject; u32 mField04; u32 mField08; u32 mPad0c; u32 mPad10; u32 mPad14; };
// ---- items of slice s00d4bc60 end

// ---- items of slice s00d4d5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00920090();                                          // 0x920090 property-event factory owner
extern char gVtbl_cSPDramaManager0[];  // 0x0147b5ec
extern char gVtbl_cSPDramaManager8[];  // 0x0147b5c8
extern char gVtbl_ContentValidationSummarizer0[]; // 0x013ec458
typedef signed int     i32_s00d4_d5c0;
extern "C" u32 gDramaEventToBitArray[];   // 0x0147aef4 (indexed by drama-event type)
u32 gspDramaManagerInstance = 0;   // 0x0169e43c
typedef void* (__thiscall *StreamGetFn)(void* self);
typedef bool  (__thiscall *StreamTickFn)(void* self);
typedef bool  (__thiscall *StreamGetDataFn)(void* self, u32 hash, void** out, int flags);
FORCEINLINE void** Vtbl(void* obj) { return *(void***)obj; }
FORCEINLINE void* StreamReader(void* stream) {
    return ((StreamGetFn)Vtbl(stream)[0x20 / 4])(stream);
}
FORCEINLINE EA::IO::IStream* StreamIStream(void* reader) {
    return ((EA::IO::IStream* (__thiscall *)(void*))Vtbl(reader)[0x18 / 4])(reader);
}
FORCEINLINE bool StreamTick(void* stream) {
    return ((StreamTickFn)Vtbl(stream)[0x1c / 4])(stream);
}
FORCEINLINE bool StreamGetData(void* stream, u32 hash, void** out, int flags) {
    return ((StreamGetDataFn)Vtbl(stream)[0x28 / 4])(stream, hash, out, flags);
}
struct OReader;
struct OStream {
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
    virtual OReader* v8();                 // vtbl[0x20] -> reader
};
struct OReader {
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
    virtual EA::IO::IStream* v6();         // vtbl[0x18] -> istream
};
struct RBNode_s00d4_d5c0 {
    RBNode_s00d4_d5c0* mpNodeLeft;    // +0x00
    RBNode_s00d4_d5c0* mpNodeRight;   // +0x04
    RBNode_s00d4_d5c0* mpNodeParent;  // +0x08
    u8      mColor;        // +0x0c
    u32     mKey;          // +0x10
    void*   mValue;        // +0x14
};
struct RBTree_s00d4_d5c0 {
    u32     m_gap0;        // +0x00
    RBNode_s00d4_d5c0  mAnchor;       // +0x04 (0x18 bytes; the tree is 0x1c total)

    void  insertUnique_00d4b4f0(RBNode_s00d4_d5c0** out, RBNode_s00d4_d5c0* hint, void* value, int isInsert); // 0x00d4b4f0
};
typedef void (__thiscall *RefFn)(void* self);
typedef void (__thiscall *SetFn)(void* self, int v);
struct AutoRefObj {
    virtual void _ref_add();      // +0x00
    virtual void _ref_release();  // +0x04
};
struct GameDataObj {              // game-data entry object (predicate at +0x2c)
    virtual void _g0();
    virtual void _g1();
virtual void _g2();
virtual void _g3();
virtual void _g4();
virtual void _g5();
virtual void _g6();
virtual void _g7();
virtual void _g8();
virtual void _g9();
virtual void _g10();
    virtual bool _gpred();        // +0x2c
};
FORCEINLINE void RefAddRef(void* obj) {
    ((AutoRefObj*)obj)->_ref_add();
}
FORCEINLINE void RefRelease(void* obj) {
    ((AutoRefObj*)obj)->_ref_release();
}
// AutoRefCount<T>::operator= for the members kept as plain pointers
FORCEINLINE void AssignRef(void*& ref, void* object) {
    if (ref != object) {
        void* const old = ref;
        if (object)
            RefAddRef(object);
        ref = object;
        if (old)
            RefRelease(old);
    }
}
struct RefPair { u32 key; void* obj; };   // 8-byte element of the game-data vector
struct RefVec {
    u8* mBegin;            // +0x00
    u8* mEnd;              // +0x04
    u8* mCap;              // +0x08
    void* insertAt_00d4cda0(void* pos, const void* value); // 0x00d4cda0
    void* insert_00d4d9b0(RefPair* pos, const RefPair* value); // 0x00d4d9b0
};
struct DramaEventSlots {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void InitFromTuning(int flag); virtual void s2c();
    virtual void s30();
    virtual void ShutdownEvent();                                     // +0x34
    virtual bool ShouldActivate();                                    // +0x38
    virtual bool ShouldDeactivate();                                  // +0x3c
    virtual void TickEvent(float dt);                                 // +0x40
    virtual void TickInactiveEvent(float dt);                         // +0x44
};
struct cDramaEventInstanceData_s00d4_d5c0 {
    void** m_vtbl;             // +0x00
    u32    m_pad04[2];         // +0x04
    u8     mbActive;           // +0x0c
    u8     m_pad0d[3];         // +0x0d
    u32    mEventMask;         // +0x10
    u32    mType;              // +0x14
    u32    mFrequency;         // +0x18
    u32    mActivationType;    // +0x1c  a DramaActivationType
    Vector2 mActivationThreshold; // +0x20
    float  mCheckTime;         // +0x28
    float  mDuration;          // +0x2c
    bool   mbRequiresAvatar;   // +0x30
    u8     m_pad31[3];         // +0x31
    EA::ResourceMan::Key mPropListKey;             // +0x34
    EA::AutoRefCount<SP::cPropertyList> mpPropList; // +0x40
    RefVec mData;              // +0x44
    u32    m_pad50[3];         // +0x50
    RefVec mGameDataMap;       // +0x5c

    bool Write(void* stream);                 // 0x00d4db50
    bool WriteData(void* stream);             // 0x00d4da10
    void ClearData();                         // 0x00d4dae0
};
struct cNightPredatorEvent_s00d4_d5c0   { bool Write(void* stream); };  // 0x00d4dbe0
struct cUFOAbductionEvent    { bool Write(void* stream); };  // 0x00d4dc70
struct cBabyGameEvent        { bool Write(void* stream); };  // 0x00d4dd00
struct cRainStormEvent_s00d4_d5c0       { bool Write(void* stream); };  // 0x00d4dd90
struct cSeaMonsterEvent_s00d4_d5c0      { bool Write(void* stream); };  // 0x00d4de20
struct cTribeFoodRaidEvent   { bool Write(void* stream); };  // 0x00d4deb0
struct cMeteorStrikeEvent    { bool Write(void* stream); };  // 0x00d4df40
struct cGonzagoTimer {
    u8 m_data[0x20];
    void dtor_00b638b0();     // 0xb638b0
};
struct DramaMgr {
    void** m_vtbl;                // +0x00
    u8     m_pad04[0x0c];         // +0x04
    bool   mbShouldHaveStalker;   // +0x10
    void*  mpBabyTeacher;         // +0x14 (AutoRefCount)
    cGonzagoTimer mGameTimer;     // +0x18
    void*  mpMate;                // +0x38 (AutoRefCount)
    float  mCheckForMateTimer;    // +0x3c
    u32    mCurrentMateCallIndex; // +0x40
    i32_s00d4_d5c0    mNestUpgradeLevel;     // +0x44
    float  mNestItemProgress;     // +0x48
    void*  mpStalkerNPC;          // +0x4c (AutoRefCount)
    RBTree_s00d4_d5c0 mDramaEvents;          // +0x50
    u32    mActiveDramaEventMask; // +0x6c

    __forceinline cDramaEventInstanceData_s00d4_d5c0* FindActiveAll(u32 nType)
    {
        RBNode_s00d4_d5c0* range[2];
        ((RBTree*)&mDramaEvents)->equal_range((RBNode**)range, &nType);
        RBNode_s00d4_d5c0* n = range[0];
        while (n != range[1]) {
            cDramaEventInstanceData_s00d4_d5c0* const pEvent = (cDramaEventInstanceData_s00d4_d5c0*)n->mValue;
            if (pEvent->mbActive)
                return pEvent;
            n = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)n);
        }
        return 0;
    }
    __forceinline void UpdateFlagAll(u32 nType)
    {
        const bool bActive = FindActiveAll(nType) != 0;
        const u32 nFlag = gDramaEventToBitArray[nType];
        if (bActive)
            mActiveDramaEventMask |= nFlag;
        else
            mActiveDramaEventMask &= ~nFlag;
    }
    __forceinline void ConsumeAll(cDramaEventInstanceData_s00d4_d5c0* pEvent)
    {
        if (pEvent->mbActive) {
            pEvent->mbActive = 0;
            ((DramaEventSlots*)pEvent)->ShutdownEvent();
            UpdateFlagAll(pEvent->mType);
        }
    }

    __forceinline cDramaEventInstanceData_s00d4_d5c0* FindActiveOne(u32 nType)
    {
        RBTree_s00d4_d5c0* tree = &mDramaEvents;
        RBNode_s00d4_d5c0* a = tree->mAnchor.mpNodeParent;
        RBNode_s00d4_d5c0* lo = &tree->mAnchor;
        while (a != 0) {
            if (nType < a->mKey) { lo = a; a = a->mpNodeRight; }
            else                a = a->mpNodeLeft;
        }
        RBNode_s00d4_d5c0* b = tree->mAnchor.mpNodeParent;
        RBNode_s00d4_d5c0* hi = &tree->mAnchor;
        while (b != 0) {
            if (!(b->mKey < nType)) { hi = b; b = b->mpNodeRight; }
            else                    b = b->mpNodeLeft;
        }
        for (RBNode_s00d4_d5c0* p = hi; p != lo; p = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)p)) {
            cDramaEventInstanceData_s00d4_d5c0* const v = (cDramaEventInstanceData_s00d4_d5c0*)p->mValue;
            if (v->mbActive)
                return v;
        }
        return 0;
    }
    __forceinline void UpdateFlagOne(u32 nType)
    {
        const bool bActive = FindActiveOne(nType) != 0;
        const u32 nFlag = gDramaEventToBitArray[nType];
        if (bActive)
            mActiveDramaEventMask |= nFlag;
        else
            mActiveDramaEventMask &= ~nFlag;
    }
    __forceinline void ConsumeOne(cDramaEventInstanceData_s00d4_d5c0* pEvent)
    {
        if (!pEvent->mbActive)
            return;
        pEvent->mbActive = 0;
        ((DramaEventSlots*)pEvent)->ShutdownEvent();
        const u32 nType = pEvent->mType;
        UpdateFlagOne(nType);
    }

    void ConsumeDramaEvents(u32 eventType);    // 0x00d4d5c0
    void ConsumeAllDramaEvents();              // 0x00d4d6c0
    void Trigger(u32 eventType, u32 unused); // 0x00d4d790
    ~DramaMgr();                        // 0x00d4dfd0 (destructor body)
    void Init();                               // 0x00d4e070
    void Shutdown();                           // 0x00d4e350
    void TickDramaEvents(float dt);            // 0x00d4e4a0
};
// ---- items of slice s00d4d5c0 end

// ---- items of slice s00d4e4a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class cDramaRefObj {
public:
    virtual void AddRef();                               // +0x00
    virtual void Release();                              // +0x04
};
}
namespace SP {
class cDramaSlotHolder : public eastl::vector_map<u32, cDramaRefObj*> {
public:
    cDramaRefObj** FUN_00d4eb30(cDramaRefObj*** ppOutSlot); // 0x00d4eb30
    int            Erase(const u32& key);                   // 0x00d4e8e0
};
}
namespace SP {
class cDramaEventHandle {
public:
    void Assign(cDramaRefObj** ppOut, cDramaRefObj* p);

    uint8_t           pad000[0x5c];                      // +0x000 .. +0x05b
    cDramaSlotHolder  mSlotHolder;                       // +0x05c
};
}
namespace SP {
class cMeteorStrikeEvent_s00d4_e4a0 {
public:
    u8    pad000[0x74];
    u8    m_b74;
    u8    m_pad75[3];
    i32   m_meteorCount[2][2];
    float m_f88[2];
    float m_f90[2];
    u32   m_u98[2];
    float m_rangeA0[2];
    u32   m_padA8[2];
    float m_timerB0[2];
    float m_fB8;
    float m_fBC;
    float m_fC0;
    float m_fC4;
    struct Meteors { void** mpBegin; void** mpEnd; void** mpCap; u8 pad[0x218 - 12]; } m_meteors[2];
    void Clear();  // 0x00d4e950 (SP::cMeteorStrikeEvent::Clear)
};
}
namespace SP {
class cTribeFoodRaidEvent_s00d4_e4a0 : public cDramaEventInstanceData_s00d4_bc60 {
public:
    void TriggerEvent();  // 0x00d4ee20 (SP::cTribeFoodRaidEvent::TriggerEvent)
    bool ShouldActivate();  // 0x00d4f0a0 (SP::cTribeFoodRaidEvent::ShouldActivate)
    void TickInactiveEvent(float dt);  // 0x00d4f260 (SP::cTribeFoodRaidEvent::TickInactiveEvent)
};
}
// ---- items of slice s00d4e4a0 end

// ---- items of slice s00d50380 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kEps;        // 0x013ec4b8 (1.0e-8)
extern const float kTiny;       // 0x0147af24 (1.5258789e-05 = 2^-16)
extern const float kSeventy;    // 0x01443c8c (70.0f)
extern const float kTen;        // 0x01473c70 (10.0f)
extern const float kSixty;  // 0x013ebc4c (default spawn-distance scalar)
extern float gDefaultFloatValue;  // 0x015d9c6c (default property scalar)
namespace SP { extern const float kFlThirty; }  // 0x014853bc (stimulus radius)
extern "C" void* __cdecl GetSystemAT();                 // 0x00a206f0
void* PosseSim_Instance();  // 0x00d539d0  cPosseSimulator::Instance
namespace SP { void* GetActivePlanet() throw(); }               // 0x01021260
extern const float kThree;  // 0x013eb95c
struct cPlanetModel_s00d5_0380 {
    void* MakeRandomWorldPosition(void* out, const void* center, float a, float b);  // 0x00b81780 (ret 0x10)
    void* SnapB(void* out, const void* in, u8 tag);                                  // 0x00b82970 (ret 0xc)
};
struct cPosseSimulator_s00d5_0380 {
    int AddPosseMember(void* creature);                                              // 0x00d54330 (ret 4)
};
extern "C" void  __fastcall FUN_00d502f0(void* self);                        // 0x00d502f0
      // SP::cSPVector2 (struct, 8 bytes)
struct VecMapU32_s00d5_0380 {
    u32* mpBegin;   // +0x00
    u32* mpEnd;     // +0x04
    u32* mpCap;     // +0x08
    __forceinline u32* Index(const u32& key) { return &(*(eastl::vector_map<u32,u32>*)this)[key]; }          // 0x00564a10
};
struct Property_s00d5_0380 {
    float* mpData;      // +0x00   the typed value
    u8     m_pad04[0xc];
    u8     m_flags10;   // +0x10
    u8     m_pad11;
    u16    m_type12;    // +0x12   EA property type tag
};
class cPropertyList_s00d5_0380 {
  public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool FindProperty(u32 id, Property_s00d5_0380** ppOut);      // +0x24
};
struct AudioSystem {
virtual void a00();
virtual void a04();
virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
virtual void a20();
virtual void a24();
virtual void a28();
virtual void a2c();
virtual void a30();
virtual void a34();
    virtual void v38(u32 id);                    // +0x38
    virtual void v3c(u32 id, float value);       // +0x3c
    virtual void v40(u32 id, u32 flags);         // +0x40
virtual void a44();
virtual void a48();
virtual void a4c();
virtual void a50();
    virtual void a54();
    virtual void v58();                          // +0x58
};
struct AnchorIface {
virtual void a00();
virtual void a04();
virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
virtual void a20();
virtual void a24();
virtual void a28();
    virtual float* GetPos();                     // +0x2c
};
struct SpawnedObj {
    u8     m_pad00[0x98];
    u8     m_v98[0xc];        // +0x98  (12-byte sub-object passed to FUN_01021260)
    void*  m_CreatureA4;      // +0xa4  (owner, ecx.add 0x504)
    u8     m_padA8[0x4c];     // +0xa8 .. +0xf4
    i32    mTargetHerdSize;   // +0xf4
    u8     m_padF8[0x2c];     // +0xf8 .. +0x124
    i32    m_i124;            // +0x124
    u8     m_b128;            // +0x128
    u8     m_pad129[0x69];    // +0x129 .. +0x192
    u8     m_b192;            // +0x192
    u8     m_pad193[0x1c];    // +0x193 .. +0x1af
    u32    m_dword1af_pad;    // padding to make m_nFields reach +0xf4 range below
};
struct RandomLCG_s00d5_0380 {
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
struct cGameNounManager_s00d5_0380 {
};
struct cViewer_s00d5_0380 {
};
struct MegaManager {              // result of FUN_00b3d480()
};
extern "C" bool GetPropertyAsUint32Array (cPropertyList_s00d5_0380* list, u32 id, int* pCount, u32**  ppOut);   // 0x006a0840

extern "C" void* __cdecl FUN_00c099e0(float* pos, void* a, u32 b, void* c, u32 d, u32 e); // 0x00c099e0
struct cStimulusContext;
int __cdecl QueryStimulus(cStimulusContext*, u32);  // 0x00d998d0
extern "C" void* __cdecl FUN_00bc97f0(u32 a, u32 b, float c, u32 d); // 0x00bc97f0
typedef void (__thiscall *VoidThunk)(void*);
typedef void* (__thiscall *PtrThunk1)(void*);
namespace SP {
struct Meteors {                        // sp_fixed_vector<AutoRefCount<cIVisualEffect>,128>
    void** mpBegin;                     // +0x00
    void** mpEnd;                       // +0x04
    void** mpCap;                       // +0x08
    u8     m_pad0c[0x20c];              // +0x0c .. +0x218
    void   GrowAndPush(void** end, void** valuePtr);   // 0x00a0a360 (ret 8)
};
}
namespace SP {
union F2U { float f[2]; u32 u[2]; };
}
namespace SP {
union R2U { Vector2 v[2]; u32 u[4]; };
}
namespace SP {
struct cMeteorStrikeEvent_s00d5_0380 {
    // ---- base cDramaEventInstanceData (retail offsets observed here) ----
    u8             m_pad00[0x20];
    Vector2     m_thresh20;          // +0x20
    float          m_f28;               // +0x28
    float          m_f2c;               // +0x2c
    u8             m_pad30[0x10];       // +0x30 .. +0x40
    cPropertyList_s00d5_0380* m_pPropList40;       // +0x40
    VecMapU32_s00d5_0380      m_data44;            // +0x44
    u8             m_pad50[0xc];        // +0x50 .. +0x5c
    RefMap         m_gd5c;              // +0x5c  mGameDataMap
    // ---- meteor fields ----
    u8             m_b74;               // +0x74
    u8             m_pad75[3];
    i32            m_meteorCount[2][2]; // +0x78  {current,target} per stream
    F2U            m_f88;               // +0x88  strike centre from avatar
    F2U            m_f90;               // +0x90  strike range
    u32            m_u98[2];            // +0x98  effect key
    R2U            m_rangeA0;           // +0xa0  spawn-delay range
    F2U            m_timerB0;           // +0xb0  current spawn delay
    float          m_fB8;               // +0xb8
    float          m_fBC;               // +0xbc
    float          m_fC0;               // +0xc0
    float          m_fC4;               // +0xc4
    Meteors        m_meteors[2];        // +0xc8, +0x2e0

    void InitFromTuning(int flag);                               // 0x00d4af80
    void LoadAndInitMeteorStrikeData(cPropertyList_s00d5_0380* pList);      // 0x00d50380
    void* FUN_00d50040(u32 effectKey, const cSPVector3& pos, float radius, float maxDist); // 0x00d50040
    u8   FUN_00d505a0(void* pAvatar, float dt);                  // 0x00d505a0
    void ShutdownEvent();                                        // 0x00d50960
    void TickEvent(float dt);                                    // 0x00d509c0
    void FUN_00d509f0(int flag);                                 // 0x00d509f0
    void FUN_00d50a40();                                         // 0x00d50a40
    u8   FUN_00d50b80();                                         // 0x00d50b80
    __forceinline u32& EventData(const u32 key) { return *m_data44.Index(key); }  // value stored under key
    bool IsEventFinished();                                      // 0x00d50c30
    void FUN_00d50e40(float dt);                                 // 0x00d50e40
    void FUN_00d50ef0();                                         // 0x00d50ef0
};
}
// ---- items of slice s00d50380 end

// ---- items of slice s00f21850 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct DramaEventMultiMap
{
    unsigned mGap0;       // +0x00
    RBNode   mAnchor;     // +0x04 (mpNodeParent = root)
    unsigned mCount;      // +0x18
    void equal_range(void** out, const unsigned int* key);
};
}
// ---- items of slice s00f21850 end

// ---- items of slice s01364b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool __cdecl WriteUint32Value(ISerializer* s, const uint32_t* v);  // 0x00572840
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
extern "C" void FUN_00ac88f0();
extern "C" void FUN_00ae3310_00ae3310();
extern "C" void ReadKey_00ae3430() throw(...);
extern "C" void FUN_00bca960();
extern "C" u8 FUN_00d4b390(void*, RefRange*);
namespace SP { class DramaEventTree; }
extern "C" void FUN_00d4d7f0(ISerializer*, SP::DramaEventTree*);
#pragma warning(disable: 4100)
namespace Simulator {
struct Attribute {
    const char* mpName;                                    // +0x00  attribute name
    uint32_t    mHash;                                     // +0x04  FNV hash of the name
    uint32_t    mLocation;                                 // +0x08  member offset, or a static address
    uint32_t    mUnused0c;                                 // +0x0c  never written
    uint32_t    mUnused10;                                 // +0x10  never written
    uint32_t    mUnused14;                                 // +0x14  never written
    uint32_t    mZero18;                                   // +0x18
    uint32_t    mZero1c;                                   // +0x1c
    void*       mpFn20;                                    // +0x20
    void*       mpFn24;                                    // +0x24
    void*       mpFn28;                                    // +0x28
    void*       mpFn2c;                                    // +0x2c
    void*       mpFn30;                                    // +0x30
    void*       mpFn34;                                    // +0x34
    void*       mpFn38;                                    // +0x38
};  // namespace Simulator
}
using Simulator::Attribute;
Attribute g_commandUIAttributes[8];                 // 0x015836c8
Attribute g_mateBehaviourAttributes[8];             // 0x01583b00
// ---- items of slice s01364b20 end

// ---- items of slice s00d4f2e0 begin (TODO(rewrite): local stubs, replace by canonical classes)

struct cBigList_s00d4_f2e0;

      // SP::cSPVector2 (struct, 8 bytes)
inline cSPVector3 operator*(const cSPVector3& v, float s)
{
    cSPVector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
struct VecMapU32_s00d4_f2e0 {
    u32* mpBegin;   // +0x00
    u32* mpEnd;     // +0x04
    u32* mpCap;     // +0x08
    __forceinline u32* Index(const u32& key) { return &(*(eastl::vector_map<u32,u32>*)this)[key]; }          // 0x00564a10
};
struct Property_s00d4_f2e0 {
    float* mpData;      // +0x00   the typed value
    u8     m_pad04[0xc];
    u8     m_flags10;   // +0x10
    u8     m_pad11;
    u16    m_type12;    // +0x12   EA property type tag (0xd == float, 0xa == uint)
    u32*   GetUInt() { return (u32*)((const EA::Variant*)this)->GetUint32(); }   // 0x0041ea00
};
class cPropertyList_s00d4_f2e0 {
  public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool FindProperty(u32 id, Property_s00d4_f2e0** ppOut);      // +0x24
};
struct AnchorPath {
virtual void b00();
virtual void b04();
virtual void b08();
virtual void b0c();
virtual void b10();
virtual void b14();
virtual void b18();
virtual void b1c();
virtual void b20();
virtual void b24();
virtual void b28();
    virtual void* v2c();   // +0x2c
};
struct cGameNounManager_s00d4_f2e0 {
    void* GetPlayerTribe();     // 0x00bfc5f0
    void  RemoveNoun(void* n);  // 0x00b225d0
};
struct cBigList_s00d4_f2e0 {
    void FUN_00b09340(void* pos, float f, u8** out, bool a, bool b);   // 0x00b09340 (ret 0x14)
};
struct Meteors_s00d4_f2e0 {
    void** mpBegin;                     // +0x00
    void** mpEnd;                       // +0x04
    void** mpCap;                       // +0x08
    u8     m_pad0c[0x20c];              // +0x0c .. +0x218
};
union F2U_s00d4_f2e0 { float f[2]; u32 u[2]; };
union R2U_s00d4_f2e0 { Vector2 v[2]; u32 u[4]; };
struct cDramaEventInstanceData_s00d4_f2e0 {
    u8             m_pad00[0x20];
    Vector2     m_thresh20;          // +0x20
    float          m_f28;               // +0x28
    float          m_f2c;               // +0x2c
    u8             m_pad30[4];          // +0x30 (bool flag + padding)
    float          m_f34;               // +0x34  (activation-threshold padding / arg to the property fetch)
    float          m_f38;               // +0x38  mCheckTime
    float          m_f3c;               // +0x3c  mDuration
    cPropertyList_s00d4_f2e0* m_pPropList40;       // +0x40
    VecMapU32_s00d4_f2e0      m_data44;            // +0x44
    u8             m_pad50[0xc];        // +0x50 .. +0x5c
    RefMap         m_gd5c;              // +0x5c  mGameDataMap
};
struct cUFOAbductionEvent_s00d4_f2e0 : cDramaEventInstanceData_s00d4_f2e0 {
    void TriggerEvent();                 // 0x00d4f8f0
    void ShutdownEvent();                // 0x00d4fb20
    void TickEvent(float dt);            // 0x00d4fbf0
};
namespace SP {
struct cMeteorStrikeEvent_s00d4_f2e0 : cDramaEventInstanceData_s00d4_f2e0 {
    u8             m_b74;               // +0x74
    u8             m_pad75[3];
    i32            m_meteorCount[2][2]; // +0x78  {current,target} per stream
    F2U_s00d4_f2e0            m_f88;               // +0x88  strike centre from avatar
    F2U_s00d4_f2e0            m_f90;               // +0x90  strike range
    u32            m_u98[2];            // +0x98  effect key
    R2U_s00d4_f2e0            m_rangeA0;           // +0xa0  spawn-delay range
    F2U_s00d4_f2e0            m_timerB0;           // +0xb0  current spawn delay
    float          m_fB8;               // +0xb8
    float          m_fBC;               // +0xbc
    float          m_fC0;               // +0xc0
    float          m_fC4;               // +0xc4
    Meteors_s00d4_f2e0        m_meteors[2];        // +0xc8, +0x2e0

    // constructor: 0x00d4fcf0, FUN_00d4fcf0 below
    int  ShouldDeactivate();             // 0x00d4fea0
    void PostLoad(u32 unused);           // 0x00d4fef0
    bool ShouldActivate();               // 0x00d4ff50
    bool Write(void* stream);            // 0x00d50260

};
}
struct PropertyManager_s00d4_f2e0 {
virtual void v00();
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
    virtual void v2c(u32 a, u32 b, cPropertyList_s00d4_f2e0** out);          // +0x2c
};
struct EventVtbl {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
    virtual void s28(u32 flag);                                   // +0x28
    virtual void s2c();
    virtual void s30();                                           // +0x30
};
struct Reader {
virtual void r00();
virtual void r04();
virtual void r08();
virtual void r0c();
virtual void r10();
virtual void r14();
    virtual EA::IO::IStream* v18();                               // +0x18
};
struct Stream {
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1c();
    virtual Reader* v20();                                        // +0x20
};
extern u32 kVtblContentVal0;    // 0x013ec458
extern u32 kVtblMeteor0;        // 0x0147b640
extern u32 kVtblMeteor4;        // 0x0147b62c
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& src);            // 0x0041cb40 copy ctor
};
struct EffectHolder;
extern const cSPVector3    gZeroVec;              // 0x0169e494 default translation
extern const Matrix3 gIdentityMat;          // 0x0169e4d4 default basis
struct Transform {
    u16     mFlags;      // +0x00
    u16     mRevision;   // +0x02
    cSPVector3    mPos;        // +0x04
    float   mW;          // +0x10
    Matrix3 mBasis;      // +0x14
    Transform()
        : mFlags(0), mRevision(0), mPos(gZeroVec), mW(1.0f),
          mBasis(gIdentityMat) {}
};
struct EffectHolder {
    virtual void AddRef();                                 // +0x00
    virtual void Release();                                // +0x04
    virtual void h08(u32 arg);                             // +0x08
    virtual void h0c();                                    // +0x0c
    virtual void h10();                                    // +0x10
    virtual void h14();                                    // +0x14
    virtual void SetTransform(Transform* t);               // +0x18
};
// EA::AutoRefCount::AsPPVoidParam as retail inlines it (release the held object, hand out the zeroed slot)
static inline void** AsPPVoidParam(AutoRefCount<EffectHolder>& ref)
{
    if (ref.mpObject) {
        EffectHolder* const pTemp = ref.mpObject;
        ref.mpObject = 0;
        pTemp->Release();
    }
    return (void**)&ref.mpObject;
}
struct EffectsManager {
virtual void v00();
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
    virtual bool CreateEffect(u32 key, u32 flags, void** out);   // +0x2c
};
namespace SP {
struct cPlanetModel_s00d4_f2e0 {
    cSPVector3       MakeRandomWorldPosition(const cSPVector3& pos, float minD, float maxD);  // 0x00b81780
    };
}
// ---- items of slice s00d4f2e0 end

// ---- items of slice s00d512f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace RT
{

    // Sub-object with a vtable: slot 3 = GetValue (+0xc), slot 11 = GetPosition (+0x2c).
    struct Holder
    {
virtual void s0();
virtual void s1();
virtual void s2();
        virtual unsigned GetValue();                        // +0xc
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
        virtual const cSPVector3* GetPosition();                  // +0x2c
    };

    struct PtrList { char** mpBegin; char** mpEnd; };

    struct Creature
    {
        char   pad[0xb4c];
        char*  mpSub;                                       // +0xb4c (its +8 sub-object takes Apply)
        char   pad2[0xe84 - 0xb50];
        void*  mpSpeciesRecord;                             // +0xe84

    };

    struct Sub8 { };      // 0x00bc97f0 (ret 0x10)
    struct CreatureHost                                                         // global at 0x00b3d480
    {
        char  pad[0x2c];
        float mScale;                                                           // +0x2c
        int  Place(const cSPVector3* p, float a, float b);                            // 0x00acc700 (ret 0xc)
    };
    struct PlanetModel
    {
        void MakeRandomWorldPosition(cSPVector3* out, const cSPVector3* center, float a, float b); // 0x00b81780 (ret 0x10)
        void SnapB(void* out, const void* in, void* tag);                       // 0x00b82970 (ret 0xc)
    };

    struct MessageU
    {
        union { unsigned id; unsigned short sub; };
        unsigned short pad4;
        unsigned short flags;
    };

    struct Router                                           // 0x00401010 returns the global router
    {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
        virtual void Send(void* target, MessageU* msg);     // +0x4c
    };

    // Species object (interface 0x4f396a66): vtable slots 43 (+0xac) and 47 (+0xbc), holder at +0x120.
    struct Vec3List;

    struct Species
    {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
        virtual Species* GetLinked();                       // +0xac
virtual void s44();
virtual void s45();
virtual void s46();
        virtual PtrList* GetList();                         // +0xbc

        Vec3List* GetPoints();                              // 0x00c97020
    };

    struct Vec3List { cSPVector3* mpBegin; cSPVector3* mpEnd; };

    inline Holder* HolderOf(Species* s) { return (Holder*)((char*)s + 0x120); }

    // Ref-counted game object: slot 0 AddRef, 1 Release, 3 Cast(interface id).
    struct Obj
    {
        virtual void AddRef();
        virtual void Release();
        virtual void s2();
        virtual Species* Cast(unsigned interfaceId);        // +0xc
    };

    struct Herd : Obj
    {
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
        virtual unsigned GetTypeId();                       // +0x20
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
        virtual int GetOwnerEmpire();                       // +0x4c

        char          pad04[0x40 - 4];
        Creature**    mpCreaturesBegin;                     // +0x40
        Creature**    mpCreaturesEnd;                       // +0x44
        char          pad48[0xa4 - 0x48];
        char*         mpInfo;                               // +0xa4
        char          padA8[0xf4 - 0xa8];
        unsigned      mGeneration;                          // +0xf4
        char          padF8[0x124 - 0xf8];
        int           mActivateBrainLevel;                  // +0x124

        char IsFlagged();                                   // 0x00c6a020
        const cSPVector3* GetPosition();                          // 0x00c6acc0
        int SetPosition(const cSPVector3* p);                    // 0x00c6ba20
    };

    // Scenario object (type 0x36be27e): vtable slot 11 (+0x2c) = bool; holder at +0x34.
    struct Scenario
    {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
        virtual void s10();
        virtual char IsFlagged();                           // +0x2c

        char     pad04[0x34 - 4];
        char     holder[4];                                 // +0x34 (sub-object with vtable)
        char     pad38[0x10c - 0x38];
        unsigned mTypeId;                                   // +0x10c
        unsigned mId;                                       // +0x110
        char     pad114[0x1a4 - 0x114];
        Herd*    mpHerd;                                    // +0x1a4
    };

    inline Holder* HolderOf(Scenario* s) { return (Holder*)((char*)s + 0x34); }

    struct GameDataVec { int pad0; char** mpBegin; char** mpEnd; };

    typedef void (*Fn)();

    struct NounManager
    {
        GameDataVec* GetGameDataVector(Fn a, Fn b, Fn c, Fn d, unsigned type);   // 0x00b21340 (ret 0x14)
        void*        GetAvatar();                           // 0x00b1fdb0
    };

    struct ValueMap { __forceinline unsigned& operator[](const unsigned& key) { return (*(eastl::vector_map<unsigned, unsigned>*)this)[key]; } };            // 0x00564a10 (ret 4)

    struct PairUR { unsigned key; Obj* value; };
    struct RefMap                                                              // vector_map<uint, ref-counted object>
    {
        PairUR* mpBegin;                                                       // +0x00
        PairUR* mpEnd;                                                         // +0x04
        char    pad[0x14 - 8];
        bool    mbFlag;                                                        // +0x14
        Obj*& operator[](const unsigned& key);                                 // 0x00d4eb30 (ret 4)
        inline PairUR* find(unsigned key);
    };

    // eastl::lower_bound over 8-byte pairs (0x00d01260).  The body is given here (noinline) so the
    // compiler knows the call writes no memory, as it did when it compiled the original.
    extern "C" __declspec(noinline) PairUR* __cdecl LowerBound(PairUR* first, PairUR* last, const unsigned* key, bool)
    {
        int n = (int)(last - first);
        while (n > 0)
        {
            int half = n >> 1;
            if (first[half].key < *key)
            {
                first += half + 1;
                n -= half + 1;
            }
            else
                n = half;
        }
        return first;
    }

    inline PairUR* RefMap::find(unsigned keyIn)
    {
        const unsigned key = keyIn;
        PairUR* const e = mpEnd;
        PairUR* it = LowerBound(mpBegin, e, &key, mbFlag);
        if (it == e || keyIn < it->key)
            it = e;
        else if (it == it + 1)
            it = e;
        return it;
    }

    struct Task
    {
        char     pad00[0x40];
        void*    mpOwner;                                   // +0x40
        ValueMap mCounters;                                 // +0x44 (vector_map<uint,uint>, 0x18 bytes)
        char     pad48[0x5c - 0x48];
        RefMap   mSlots;                                    // +0x5c

        void Activate();                                    // 0x00d51c30
        void Method1540();                                  // 0x00d51540
    };
}
namespace RT
{
    struct PosseSimulator;
}
class PosseSim { public: void RemovePosseMember(SP::cSPCreatureAnimal*, bool, bool); };  // 0x00d53490
static inline RT::PosseSimulator* GetPosseSimulator() { return (RT::PosseSimulator*)PosseSim_Instance(); } // 0x00d539d0 PosseSim_Instance
static inline RT::NounManager* GetNounManager() { return (RT::NounManager*)SP::NounManager(); }          // 0x00b3d300
static inline RT::CreatureHost* GetCreatureHost() { return (RT::CreatureHost*)SP::CastingManager(); }    // 0x00b3d480
static inline RT::PlanetModel* GetPlanetModel() { return (RT::PlanetModel*)SP::PlanetModel(); }         // 0x00b3d350
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();  // 0x00cd7d10
struct Owner; struct Src;
extern "C" void __cdecl FUN_00accbb0(Owner*, Src*);   // 0x00accbb0
void __cdecl FUN_00accc30(Owner*, Src*);   // 0x00accc30
extern "C"
{
    RT::Router* __cdecl GetRouter();                        // 0x00401010
    extern "C" int __cdecl FUN_00ac8fa0(void* owner, unsigned id, unsigned defaultValue) throw(...);     // 0x00ac8fa0
    extern "C" char __cdecl FUN_00b931c0(RT::Scenario* s, int a, int b) throw(...);                        // 0x00b931c0
    void __cdecl PlaceNewCreature(cSPVector3* pos, int infoId, int one, RT::Herd* h, int zero, int one2);  // 0x00c099e0
    extern "C" void Fn_00d3d420() throw(...); // 0x00d3d420
    extern "C" void FUN_00ace070() throw(...); // 0x00ace070
    extern "C" void FUN_00b1e500() throw(...); // 0x00b1e500
}
namespace SP { class cTribe; class cHerd; class cGameplayMarker; }
// The noun manager's filter on a noun's type. Every noun type has its own copy; the linker merged them (0x00b1e500).
template <class T> bool IsNounType(T* noun, int type)
{
    return (int)((RT::Herd*)noun)->GetTypeId() == type;
}
// ---- items of slice s00d512f0 end

// @ 0x00d4af60
const char* __stdcall FUN_00d4af60(int) { return "D"; }

// @ 0x00d4af70
void ModeSetter::SetValue(u32 v)
{
    if (v <= 3) {
        m_value44 = v;
    }
}

// ---- lifted source of 0x00d4b0f0 (byte-exact, machine-shaped by the lifter) ----
struct il2c_vc0_s00d4b0f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00d4b0f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc2_s00d4b0f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct il2c_vc3_s00d4b0f0 { virtual void s0(); virtual void s1(); };
extern "C" unsigned char g_01583b00_s00d4b0f0[];
struct C_00692f90_s00d4b0f0 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };

// @ 0x00d4b0f0
extern "C" void __fastcall FUN_00d4b0f0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int v_l2584;
    int t1014;
    int t1017;
    int t1021;
    int t1024;
    int t1027;
    int t1033;
    int t1034;
    int v_l2580[645];
    int t1038;
    t1006 = (int)((self));
    t1007 = (int)((a4));
    t1008 = (int)((il2c_vc0_s00d4b0f0*)(t1007))->s8();
    t1012 = (int)(t1008);
    il2c_vc1_s00d4b0f0* __restrict rq1 = (il2c_vc1_s00d4b0f0*)(t1008);
    v_l2584 = (int)((-1842948141));
    t1014 = (int)rq1->s6();
    t1017 = (int)(&v_l2584);
    EA::IO::WriteUint32((EA::IO::IStream*)(t1014), (const u32*)(t1017), 1, 0);
    t1021 = (int)(*(int*)((char*)(t1006) + 48));
    if (t1021 != (int)0) {
        t1024 = (int)((il2c_vc2_s00d4b0f0*)(t1021))->s11();
        if ((unsigned char)(t1024) != (unsigned char)0) {
            t1027 = (int)(*(int*)((char*)(t1006) + 48));
            if (t1027 != (int)0) {
                *(int*)((char*)(t1006) + 48) = (int)(0);
                ((il2c_vc3_s00d4b0f0*)(t1027))->s1();
            }
        }
    }
    t1033 = (int)(t1006 + (int)(-8));
    t1034 = (int)(&v_l2580);
    ((C_00692f90_s00d4b0f0*)(t1034))->FUN_00692f90((unsigned int)(t1033), (unsigned int)((int)g_01583b00_s00d4b0f0), (unsigned int)((int)27790630));
    t1038 = (int)(&v_l2580);
    ((SP::cVarListSerializer*)(t1038))->Serialize(*(SP::cIObjectDatabaseOStream*)(a4));
    return;
}
namespace SP { void * TribeRelationshipManager(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
struct ObjVec_s00ad_92d0 { void Destroy(); };

struct il2c_vc0_s00d4af80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s00d4af80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc2_s00d4af80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00d4af80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4_s00d4af80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc5_s00d4af80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
// @ 0x00d4af80
void cDramaEventInstanceData::InitFromTuning(int unused)
{
    int v_l4;
    int t1016;
    int t1017;
    int t1003 = *(int*)&m_propList40;
    if (t1003 != 0) {
        int il2c_f1 = 0;
        do {
            if ((unsigned char)((int)((il2c_vc0_s00d4af80*)t1003)->s9((int)((-983787333)), ((int)&v_l4))) != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 10) {
                    t1016 = *(int*)((int)((EA::Variant*)v_l4)->GetUint32());
                    if (t1016 != 0) {
                        break;
                    }
                }
            }
            t1017 = 0;
            il2c_f1 = 1;
            break;
        } while (0);
        if (il2c_f1 == 0) {
            t1017 = 1 << (unsigned char)t1016;
        }
        int t1019 = *(int*)&m_propList40;
        m_bits10 = t1017;
        if (t1019 != 0) {
            if ((unsigned char)((int)((il2c_vc1_s00d4af80*)t1019)->s9(113238765, ((int)&v_l4))) != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 10) {
                    m_field1c = *(int*)((int)((EA::Variant*)v_l4)->GetUint32());
                }
            }
        }
        GetPropertyAsVector2((void *)(*(int*)&m_propList40), (u32)(-756546322), (void *)((int)this + 32));
        int t1036 = *(int*)&m_propList40;
        if (t1036 != 0) {
            if ((unsigned char)((int)((il2c_vc2_s00d4af80*)t1036)->s9(879607318, ((int)&v_l4))) != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 1) {
                    m_flag30 = (unsigned char)(unsigned char)(*(unsigned char*)((int)((EA::Variant*)v_l4)->GetBool()));
                }
            }
        }
        if ((unsigned char)unused == (unsigned char)0) {
            int t1048 = *(int*)&m_propList40;
            if (t1048 != 0) {
                if ((unsigned char)((int)((il2c_vc3_s00d4af80*)t1048)->s9(858531997, ((int)&unused))) != (unsigned char)0) {
                    if (*(unsigned short*)((char*)unused + 18) == 10) {
                        m_field18 = *(int*)((int)((EA::Variant*)unused)->GetUint32());
                    }
                }
            }
            int t1060 = *(int*)&m_propList40;
            if (t1060 != 0) {
                if ((unsigned char)((int)((il2c_vc4_s00d4af80*)t1060)->s9((int)((-1844829416)), ((int)&unused))) != (unsigned char)0) {
                    if (*(unsigned short*)((char*)unused + 18) == 13) {
                        m_field28 = (float)(*(float*)((int)((EA::Variant*)unused)->GetFloat()));
                    }
                }
            }
            int t1072 = *(int*)&m_propList40;
            if (t1072 != 0) {
                if ((unsigned char)((int)((il2c_vc5_s00d4af80*)t1072)->s9((int)((-1309399751)), ((int)&unused))) != (unsigned char)0) {
                    if (*(unsigned short*)((char*)unused + 18) == 13) {
                        m_field2c = (float)(*(float*)((int)((EA::Variant*)unused)->GetFloat()));
                    }
                }
            }
        }
    }
}

// @ 0x00d4b180
void cSPDramaManager::MatedWith(cSPCreatureAnimal *mate)
{
    if (m_mate38 != 0) {
        ((cSPCreatureAnimal *)m_mate38)->m_flagsB58 &= ~0x10u;
        ((cSPSubObject *)((cSPCreatureAnimal *)m_mate38)->m_pB4C)->m_flags5fc &= ~0x4000u;
        AutoRefRelease(&m_mate38);
        m_checkMate3c = kCheckForMate;
    }
}

// @ 0x00d4b1d0
void cSPDramaManager::ClearMate(cSPCreatureAnimal *mate)
{
    mate->m_flagsB58 &= ~0x10u;
    ((cSPSubObject *)mate->m_pB4C)->m_flags5fc &= ~0x4000u;
    if (mate == (cSPCreatureAnimal *)m_mate38) {
        AutoRefRelease(&m_mate38);
        m_checkMate3c = kCheckForMate;
    }
}

// ---- lifted source of 0x00d4b220 (stand-ins suffixed; no class duplicates) ----
extern "C" void* BuildingTarget(void* o);             // 0x00d99500 creature cast
extern "C" void FUN_00b5f950_s00d4b220(void* pField, void* pValue); // 0x00b5f950
typedef void (__thiscall *ReleaseThunk_s00d4b220)(void *self);
static __forceinline void AutoRefRelease_s00d4b220(void **ppField)
{
    void *pOld = *ppField;
    if (pOld != 0) {
        *ppField = 0;
        ((ReleaseThunk_s00d4b220)((RefObj *)pOld)->m_vtbl[1])((RefObj *)pOld);
    }
}
struct cCreatureAnimal_s00d4b220 {
    void** m_vtbl;
    u8 m_pad004[0xb5a];
    u8 m_b5e;
};
struct AutoRefCount_s00d4b220 { void* m_ptr; void* Get() const { return m_ptr; } };
struct CreatureRange_s00d4b220 {
    AutoRefCount_s00d4b220* m_begin;
    AutoRefCount_s00d4b220* m_end;
    AutoRefCount_s00d4b220* m_capacity;
};
struct CreatureList_s00d4b220 {
    u8 m_pad00[0x40];
    CreatureRange_s00d4b220 m_creatures;
};
struct cSPDramaManager_s00d4b220 {
    void** m_vtbl;
    u8 m_pad04[0x10];
    AutoRefCount_s00d4b220 m_babyTeacher14;
    u8 m_pad18[0x20];
    AutoRefCount_s00d4b220 m_mate38;
    void CheckBabyTeacher();
};

// @ 0x00d4b220
void cSPDramaManager_s00d4b220::CheckBabyTeacher()
{
    if (BuildingTarget(m_babyTeacher14.Get()) != 0 && m_babyTeacher14.Get() != m_mate38.Get())
        return;

    AutoRefRelease_s00d4b220((void **)&m_babyTeacher14);

    void *nounMgr = SP::NounManager();
    void *avatar  = ((SP::cGameNounManager*)nounMgr)->GetAvatar();

    CreatureRange_s00d4b220 &creatures =
        ((CreatureList_s00d4b220 *)((COps_s00c0_4590*)avatar)->FUN_00c04590())->m_creatures;
    AutoRefCount_s00d4b220 *it = creatures.m_begin;

    CreatureRange_s00d4b220 &creatures2 =
        ((CreatureList_s00d4b220 *)((COps_s00c0_4590*)avatar)->FUN_00c04590())->m_creatures;
    AutoRefCount_s00d4b220 *end = creatures2.m_end;

    for (; it != end; ++it) {
        void *creature = BuildingTarget(it->Get());
        if (creature != 0
            && ((SP::cSPCreatureBase*)creature)->IsAdult()
            && !((u8 (__thiscall *)(void *))(*(void ***)((u8 *)creature + 0xc0))[0x58 / 4])((u8 *)creature + 0xc0)
            && ((cCreatureAnimal_s00d4b220 *)creature)->m_b5e == 0
            && creature != m_mate38.Get()) {
            ((void (__thiscall *)(void *, void *))FUN_00b5f950_s00d4b220)(&m_babyTeacher14, creature);
            return;
        }
    }
}

// @ 0x00d4b2f0
int cSPDramaManager::IsValidBabyTeacher(cSPCreatureAnimal *c)
{
    if (c != 0
        && !((u8 (__thiscall *)(void *))(*(void ***)c)[0x2c / 4])(c)
        && c->m_b135 != 0
        && c->m_b5e == 0
        && ((SP::cSPCreatureBase*)c)->IsAdult()
        && (void*)((SP::cSPCreatureBase*)c)->GetSpeciesProfile() == (void*)((SP::cSPCreatureBase*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar())->GetSpeciesProfile()
        && !((u8 (__thiscall *)(void *))(*(void ***)((u8 *)c + 0xc0))[0x58 / 4])((u8 *)c + 0xc0)
        && c != (cSPCreatureAnimal *)m_mateTeacher14
        && ((cAgentOrderManager*)(void*)c->m_idB48)->FindSlot(3, 1, 0, 0) == -1)
    {
        return 1;
    }
    return 0;
}

// @ 0x00d4b390
extern "C" u8 FUN_00d4b390(void *param, RefRange *range)
{
    RefEntry *end = range->m_end;
    for (RefEntry *it = range->m_begin; it != end; it++) {
        void *obj = it->m_obj;
        if (obj != 0) {
            void **vtbl = *(void ***)obj;
            ((NotifyFnP)vtbl[0x1c / 4])(obj, param);
        }
    }
    return 1;
}

// @ 0x00d4b3c0
void TuningOwner::ReloadTuning(int unused)
{
    void *pm = SP::PropertyManager();
    if (m_tuning40 != 0) {
        void *old = m_tuning40;
        m_tuning40 = 0;
        void **vtbl = *(void ***)old;
        ((void (__thiscall *)(void *))vtbl[4 / 4])(old);
    }
    void **pvtbl = *(void ***)pm;
    ((void (__thiscall *)(void *, void *, void *, void **))pvtbl[0x2c / 4])(pm, m_tuning34, m_tuning3c, &m_tuning40);
    void **vtbl = *(void ***)this;
    ((void (__thiscall *)(void *, int))vtbl[0x28 / 4])(this, 1);
}

// @ 0x00d4b410
void cSPDramaManager::PostLoad(void *p)
{
    RBTreeHead *tree = (RBTreeHead *)((u8 *)this + 0x54);
    RBNode *end = &tree->mAnchor;
    for (RBNode *n = tree->mAnchor.mpNodeRight; n != end; n = (RBNode *)RBTreeIncrement(n)) {
        TreeValue *v = (TreeValue *)n->mValue;
        ((VisitFn)v->m_vtbl[0x24 / 4])(v, p);
    }
}

// @ 0x00d4b450
void RBTree::equal_range(RBNode **out, u32 *key)
{    RBNode *n = mAnchor.mpNodeParent;
    RBNode *lo = &mAnchor;
    while (n != 0) {
        if (*key < n->mKey) {
            lo = n;
            n = n->mpNodeRight;
        } else {
            n = n->mpNodeLeft;
        }
    }
    RBNode *hi = &mAnchor;
    n = mAnchor.mpNodeParent;
    while (n != 0) {
        if (n->mKey >= *key) {
            hi = n;
            n = n->mpNodeRight;
        } else {
            n = n->mpNodeLeft;
        }
    }
    *out++ = hi;
    *out = lo;
}

// ---- from slice s00d4b4f0: eastl::map insert for the drama-event multimap ----
#include <new>
#include "EA/COM/IRefCount.h"
#include "eastl/map.h"

extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* node,
                              eastl::rbtree_node_base* parent,
                              eastl::rbtree_node_base* anchor, int side) throw(...);

namespace SP {
struct DramaEventRef {
  EA::COM::IRefCount* mpObject;

  DramaEventRef() : mpObject(0) {}
  explicit DramaEventRef(EA::COM::IRefCount* object) : mpObject(object) {
    if (mpObject)
      mpObject->AddRef();
  }
  DramaEventRef(const DramaEventRef& other) : mpObject(other.mpObject) {
    if (mpObject)
      mpObject->AddRef();
  }
  ~DramaEventRef() {
    if (mpObject)
      mpObject->Release();
  }
  // Releases the held object first, then hands out the cleared slot.
  void** AsPPVoidParam() {
    if (mpObject) {
      EA::COM::IRefCount* const old = mpObject;
      mpObject = 0;
      old->Release();
    }
    return reinterpret_cast<void**>(&mpObject);
  }
};
}  // namespace SP

namespace eastl {
template <>
struct pair<const unsigned, SP::DramaEventRef> {
  const unsigned first;
  SP::DramaEventRef second;
  pair(const unsigned& key, const SP::DramaEventRef& event) : first(key), second(event) {}
};
}  // namespace eastl

namespace SP {
class DramaEventTree : public eastl::map<unsigned, DramaEventRef> {
  node_type* DoCreateNode(const value_type& value);

 public:
  void clear() {
    reinterpret_cast<Tree00d0c930*>(this)->Erase(reinterpret_cast<Node00d0c930*>(mAnchor.mpNodeParent));
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  iterator insert(const value_type& value) {
    node_type* current = static_cast<node_type*>(mAnchor.mpNodeParent);
    eastl::rbtree_node_base* parent = &mAnchor;
    while (current) {
      parent = current;
      if (value.first < current->mValue.first)
        current = static_cast<node_type*>(current->mpNodeLeft);
      else
        current = static_cast<node_type*>(current->mpNodeRight);
    }
    return DoInsertValueImpl(parent, value, false);
  }
  iterator DoInsertValueImpl(eastl::rbtree_node_base* parent,
                             const value_type& value, bool forceLeft);
};

DramaEventTree::node_type* DramaEventTree::DoCreateNode(const value_type& value) {
  node_type* const node = static_cast<node_type*>(
      operator new[](sizeof(node_type), ((const char*)g_13f09b4), 0, 0, ((const char*)kEastlAllocFile), 0xd1));
  ::new (&node->mValue) value_type(value);
  return node;
}

// @ 0x00d4b4f0
DramaEventTree::iterator DramaEventTree::DoInsertValueImpl(
    eastl::rbtree_node_base* parent, const value_type& value, bool forceLeft) {
  int side;
  if (forceLeft || parent == &mAnchor ||
      value.first < static_cast<node_type*>(parent)->mValue.first)
    side = 0;
  else
    side = 1;
  node_type* const node = DoCreateNode(value);
  RBTreeInsert_009216a0(node, parent, &mAnchor, side);
  ++mnSize;
  return iterator(node);
}
}  // namespace SP

// @ 0x00d4b4b0
void cDramaEventInstanceData::DestroyMembers()
{
    RefEntry *end = m_pEnd;
    for (RefEntry *it = m_pBegin; it < end; it++) {
        void *obj = it->m_obj;
        if (obj != 0) {
            void **vtbl = *(void ***)obj;
            ((NotifyFn)vtbl[4 / 4])(obj);
        }
    }
    if (m_pBegin != 0) {
        operator delete[](m_pBegin);
    }
}

// ---- from slice s00d4b5a0: lazily built singletons ----
// IsReady()/Initialize() are declared only: they live outside this file, so the
// compiler cannot assume the this-pointer in ecx survives the IsReady() call and
// must reload it for Initialize().  The constructor and destructor are visible
// and non-throwing, which keeps the static-guard code free of an exception frame.
class cLazyBase_00d4b5a0 {
public:
    __declspec(noinline) cLazyBase_00d4b5a0(int flags);
    __declspec(noinline) virtual ~cLazyBase_00d4b5a0();

    bool IsReady() const;
    bool Initialize();

protected:
    int mFlags;
    bool mReady;
};

cLazyBase_00d4b5a0::cLazyBase_00d4b5a0(int flags)
    : mFlags(flags), mReady(false)
{
}

cLazyBase_00d4b5a0::~cLazyBase_00d4b5a0()
{
}

class cLazyThing1_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing1_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing2_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing2_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing3_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing3_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing4_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing4_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing5_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing5_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing6_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing6_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing7_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing7_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing8_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing8_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

class cLazyThing9_00d4b5a0 : public cLazyBase_00d4b5a0 {
public:
    cLazyThing9_00d4b5a0() : cLazyBase_00d4b5a0(0) {}
    virtual void Reset() {}
};

// @ 0x00d4b5a0
void RegisterDramaEventsFactories()
{
    static cLazyThing1_00d4b5a0 sThing1;
    if (!sThing1.IsReady())
        sThing1.Initialize();

    static cLazyThing2_00d4b5a0 sThing2;
    if (!sThing2.IsReady())
        sThing2.Initialize();

    static cLazyThing3_00d4b5a0 sThing3;
    if (!sThing3.IsReady())
        sThing3.Initialize();

    static cLazyThing4_00d4b5a0 sThing4;
    if (!sThing4.IsReady())
        sThing4.Initialize();

    static cLazyThing5_00d4b5a0 sThing5;
    if (!sThing5.IsReady())
        sThing5.Initialize();

    static cLazyThing6_00d4b5a0 sThing6;
    if (!sThing6.IsReady())
        sThing6.Initialize();

    static cLazyThing7_00d4b5a0 sThing7;
    if (!sThing7.IsReady())
        sThing7.Initialize();

    static cLazyThing8_00d4b5a0 sThing8;
    if (!sThing8.IsReady())
        sThing8.Initialize();

    static cLazyThing9_00d4b5a0 sThing9;
    if (!sThing9.IsReady())
        sThing9.Initialize();
}

// ---- cSPDramaManager::SetNestUpgradeLevel: the avatar's fight partner alerts the nearest nest mate
class cSpatialObject;
float ComputeBodyDistance(cSpatialObject* pA, cSpatialObject* pB, unsigned int nFlag);   // 0x00d99ac0
int __stdcall SP_IsValidNeighbourEntry(void* entry);                                     // 0x00c02600
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...);                       // 0x00b3d850
extern "C" const float g_f1486110;                   // 0x01486110 (5.0f)
extern "C" const float g_147af20;                    // 0x0147af20 (FLT_MAX)

namespace Simulator { class cCreatureBase { public: bool CheckTargetC(void* other); }; }   // 0x00c0b860

namespace NestFight {

struct SpatialPart {
    u32 mUnknown00;
};
struct CreatureHead {
    u8 mPad00[0xc0];
};
struct Behavior {
    u8      mPad00[8];
    Stimuli mStimuli;                                // +0x08
};
struct Creature : CreatureHead, SpatialPart {        // the spatial part is at +0xc0
    u8        mPadC4[0xb4c - 0xc4];
    Behavior* mpBehavior;                            // +0xb4c
};
struct NeighbourEntry {
    void* mpOwnerKey;                                // +0x00
    u32   mFlags04;                                  // +0x04
    void* mpCreature;                                // +0x08
};
struct NeighbourList {
    NeighbourEntry** mpBegin;
    NeighbourEntry** mpEnd;
};
struct Avatar : Creature {
    u8            mPadB50[0x1124 - 0xb50];
    NeighbourList mNeighbours;                       // +0x1124

    __forceinline NeighbourList& GetNeighbours() { return mNeighbours; }
};
struct NeighbourFilter {};
typedef char (__thiscall *ValidFn)(NeighbourFilter*, NeighbourEntry*);
struct NeighbourIterator {
    NeighbourEntry** mpCurrent;                      // +0x00
    NeighbourEntry** mpEnd;                          // +0x04
    NeighbourFilter  mFilter;                        // +0x08

    __forceinline NeighbourIterator(const NeighbourList& list) : mpCurrent(list.mpBegin), mpEnd(list.mpEnd)
    {
        if (mpCurrent != mpEnd && !((ValidFn)SP_IsValidNeighbourEntry)(&mFilter, *mpCurrent))
            Advance();
    }
    __forceinline void Advance() { FUN_00b3d850((void**)this); }
    __forceinline NeighbourIterator& operator++()
    {
        do {
            ++mpCurrent;
        } while (mpCurrent != mpEnd && !((ValidFn)SP_IsValidNeighbourEntry)(&mFilter, *mpCurrent));
        return *this;
    }
    __forceinline bool AtEnd() const { return mpCurrent == mpEnd; }
};
struct CreatureList {
    Creature** mpBegin;
    Creature** mpEnd;
};
struct NounManager {
    __forceinline CreatureList* GetItemID() { return (CreatureList*)((cGameNounManager_s00b1_f9c0*)this)->GetItemID(); }
};
__forceinline cSpatialObject* AsSpatial(Creature* pCreature) { return (cSpatialObject*)static_cast<SpatialPart*>(pCreature); }

}  // namespace NestFight

// @ 0x00d4b860
void cSPDramaManager::SetNestUpgradeLevel(float dt)
{
    m_nestFightTimer48 -= dt;
    if (m_nestFightTimer48 < 0.0f) {
        m_nestFightTimer48 = 1.0f;
        NestFight::Avatar* const pAvatarCreature = (NestFight::Avatar*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
        NestFight::NeighbourIterator it(pAvatarCreature->GetNeighbours());
        NestFight::Creature* const pAvatar = pAvatarCreature;
        for (; !it.AtEnd(); ++it) {
            NestFight::NeighbourEntry* const pEntry = *it.mpCurrent;
            NestFight::Creature* const pEnemy = (NestFight::Creature*)BuildingTarget(pEntry->mpCreature);
            if (pEnemy && ((Simulator::cCreatureBase*)pEnemy)->CheckTargetC(pAvatar)) {
                NestFight::Creature* pNearest = 0;
                float nearestDistance = g_147af20;
                NestFight::CreatureList& mates = *(NestFight::CreatureList*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
                for (NestFight::Creature **p = mates.mpBegin, **pEnd = mates.mpEnd; p != pEnd; ++p) {
                    NestFight::Creature* const pMate = *p;
                    if (ComputeBodyDistance(NestFight::AsSpatial(pMate), NestFight::AsSpatial(pAvatar), 1) < kTen) {
                        const float distance = ComputeBodyDistance(NestFight::AsSpatial(pMate), NestFight::AsSpatial(pEnemy), 1);
                        if (distance < nearestDistance) {
                            nearestDistance = distance;
                            pNearest = pMate;
                        }
                    }
                }
                if (pNearest) {
                    pNearest->mpBehavior->mStimuli.Add(0, 0x80, g_f1486110, (StimulusTarget*)pEnemy);
                    m_nestFightTimer48 = kTen;
                }
                return;
            }
        }
    }
}

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147b108[];
extern "C" unsigned char g_0147b278[];
extern "C" unsigned char g_0169e440[];
extern "C" unsigned char g_0169e444[];
extern "C" unsigned char g_0169e448[];
// @ 0x00d4ba40
cDramaEventInstanceData* cDramaEventInstanceData::Construct()
{
    int t1003 = (int)this;
    int* vp1 = (int*)((char*)t1003 + 4);
    *vp1 = (int)g_013ec458;
    int t1004 = 0;
    *(int*)((char*)t1003 + 8) = t1004;
    *(unsigned char*)((char*)t1003 + 12) = (unsigned char)((unsigned char)t1004);
    *(int*)((char*)t1003 + 20) = t1004;
    *(int*)((char*)t1003 + 24) = t1004;
    *(int*)((char*)t1003 + 28) = t1004;
    *(float*)((char*)t1003 + 40) = (float)(float)0;
    *(float*)((char*)t1003 + 44) = (float)(float)0;
    *(unsigned char*)((char*)t1003 + 48) = 1;
    *(int*)((char*)t1003 + 52) = t1004;
    *(int*)((char*)t1003 + 56) = t1004;
    *(int*)((char*)t1003 + 60) = t1004;
    *(int*)((char*)t1003 + 64) = t1004;
    *(int*)((char*)t1003 + 68) = t1004;
    *(int*)((char*)t1003 + 72) = t1004;
    *(int*)((char*)t1003 + 76) = t1004;
    *(int*)((char*)t1003 + 92) = t1004;
    *(int*)((char*)t1003 + 96) = t1004;
    *(int*)((char*)t1003 + 100) = t1004;
    *(int*)t1003 = (int)g_0147b108;
    int* vp2 = (int*)((char*)t1003 + 4);
    *vp2 = (int)g_0147b278;
    *(float*)((char*)t1003 + 116) = (float)(float)(*(float*)g_0169e440);
    *(float*)((char*)t1003 + 120) = (float)(float)(*(float*)g_0169e444);
    *(float*)((char*)t1003 + 124) = (float)(float)(*(float*)g_0169e448);
    return (cDramaEventInstanceData*)t1003;
}

// @ 0x00d4bbb0
bool Thresholded::IsBelowZero()
{
    return 0.0f > m_value2c;
}

// The spatial interface of the avatar (+0xc0) and of the player's tribe (+0x120): slot +0x2c returns the position.
struct Spatial_00d4bbd0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28();
    virtual Vec3* GetPosition();             // +0x2c
};

// @ 0x00d4bbd0
Vec3 SP::cDramaEventInstanceData_s00d4_bc60::GetNestPosition()
{
    Vec3 result;
    switch (SP::GetCurrentGameMode()) {
    case SP::kCreatureMode: {
        const Vec3 *v = ((Spatial_00d4bbd0*)((u8 *)((SP::cGameNounManager*)SP::NounManager())->GetAvatar() + 0xc0))->GetPosition();
        result.x = v->x;
        result.y = v->y;
        result.z = v->z;
        return result;
    }
    case SP::kTribeMode: {
        const Vec3 *v = ((Spatial_00d4bbd0*)((u8 *)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe() + 0x120))->GetPosition();
        result.x = v->x;
        result.y = v->y;
        result.z = v->z;
        return result;
    }
    default:
        result.x = gVec0169e440[0];
        result.y = gVec0169e440[1];
        result.z = gVec0169e440[2];
        return result;
    }
}

// @ 0x00d4bc60
void SP::cRainStormEvent::TriggerEvent()
{
    cPlanetModel_s00d4_bc60* pm = (cPlanetModel_s00d4_bc60*)SP::PlanetModel();
    void* target = pm->mpAnchor24->GetStormTarget();
    if (mpPropList40 != 0) {
        Property* p;
        mpPropList40->FindProperty(0x8de8a7c2, &p);
    }
    mPos74 = this->GetNestPosition();
    if (mPos74.x != gVec0169e440_s00d4_bc60[0] || mPos74.y != gVec0169e440_s00d4_bc60[1]
        || mPos74.z != gVec0169e440_s00d4_bc60[2]) {
        FUN_00fc6f00(target, *(cSPVector3*)&mPos74, mActivationType2c);
    }
}

// @ 0x00d4bd10
u8 SP::cDramaEventInstanceData_s00d4_bc60::FUN_00d4bd10()
{
    Vec3 nest = this->GetNestPosition();
    if (nest.x != gVec0169e440_s00d4_bc60[0] || nest.y != gVec0169e440_s00d4_bc60[1]
        || nest.z != gVec0169e440_s00d4_bc60[2]) {
        float t = ((cTimeOfDay*)FUN_00bc30b0())->GetSeconds(&nest);
        if (((cTimeOfDay*)FUN_00bc30b0())->FUN_00bc24c0(t) == 2) return 1;
    }
    return 0;
}

// A model resource key (instance, type, group) that starts out empty.
struct UFOModelKey { u32 instance, type, group; UFOModelKey() : instance(0), type(0), group(0) {} };
inline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline cSPVector3 ScaledVector(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline Vector3f ScaledBase(const Vector3f& v, float scale) { Vector3f r; r.x = v.x * scale; r.y = v.y * scale; r.z = v.z * scale; return r; }
inline void AssignVector(Vector3f& out, const Vector3f& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

// @ 0x00d4c1b0
void* __stdcall FUN_00d4c1b0(Vec3* pos, float scale, char flag)
{
    cUFO* ufo;
    if (flag) {
        Vec3* model = (Vec3*)((void* (__fastcall*)(void*))FUN_00c326b0)(((cStarManager_s00ba_8830*)SP::StarManager())->GetByFieldID());
        int empire = ((Obj_s0088_5c90*)SP::StarManager())->m_885c90();
        ufo = (cUFO*)SP_CreateUFO(7, &empire, model);
    } else {
        UFOModelKey model;
        ApplyFilterConstraints(&model, 0);
        ufo = (cUFO*)SP_CreateUFO(7, (int*)&gVec147aed8, (Vec3*)&model);
    }

    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
    ((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, pos);

    // `scale` above the given position, along its direction from the planet's centre
    const cSPVector3& ground = *(const cSPVector3*)pos;
    const float length = VectorLength(ground);
    cSPVector3 position = ScaledVector(ground, 1.0f / length);
    ((UFO*)ufo)->func3daa0(length + scale);
    AssignVector(position, ScaledBase(position, length + scale));
    ufo->FUN_00c3aa40((Vec3*)&position, (Vec3*)&orientation);

    if (SP::GetCurrentGameMode() == SP::kCreatureMode) {
        *(u32*)((u8*)ufo->mCreature6c8 + 0x5fc) |= 1u;
    }
    return ufo;
}

// @ 0x00d4c470
void FUN_00d4c470()
{
    cGameNounManager_s00d4_bc60* nm = (cGameNounManager_s00d4_bc60*)SP::NounManager();
    cCreatureCore* avatar = (cCreatureCore*)((SP::cGameNounManager*)nm)->GetAvatar();
    ((SP::cSPCreatureBase*)avatar)->IsAdult();
}

// @ 0x00d4c5e0
void FUN_00d4c5e0()
{
    cGameNounManager_s00d4_bc60* nm = (cGameNounManager_s00d4_bc60*)SP::NounManager();
    void* avatar = ((SP::cGameNounManager*)nm)->GetAvatar();
    ((cAvatarAnchor*)((u8*)avatar + 0xc0))->vec();
    StrategyCtx ctx;
    ctx.mObject = avatar;
    ctx.mField04 = 0;
    ctx.mField08 = 9;
    ((cCreatureModeStrategy_s00d3_9360*)CreatureModeStrategy())->OnCreatureEvent(0xd3353639, (cKillInfo*)&ctx);
    ((SP::cCreatureModeStrategy_s00d3_c970*)CreatureModeStrategy())->SignalCreatureEvent(0xd3353639);
}

// The value of a property, or the default when the list has none of that type.
static __forceinline u32 PropertyOr(cPropertyList_s00d4_bc60* properties, u32 id, u32 value)
{
    Property* property;
    if (properties && properties->FindProperty(id, &property) && property->m_type12 == 10)
        value = *((EA::Variant*)property)->GetUint32();
    return value;
}
// Leaves the value alone when the list has no float of that name.
static __forceinline void GetFloatProperty(cPropertyList_s00d4_bc60* properties, u32 id, float& value)
{
    Property* property;
    if (properties && properties->FindProperty(id, &property) && property->m_type12 == EA::Variant::kTypeFloat)
        value = *((EA::Variant*)property)->GetFloat();
}
static __forceinline float PropertyOr(cPropertyList_s00d4_bc60* properties, u32 id, float value)
{
    Property* property;
    if (properties && properties->FindProperty(id, &property) && property->m_type12 == 13)
        value = *((EA::Variant*)property)->GetFloat();
    return value;
}

// @ 0x00d4c650
// Never on the continent of the avatar's nest. On a marked continent its cell count decides, elsewhere the ray cast
// from the avatar's surface position.
bool SP::cSeaMonsterEvent::ShouldActivate()
{
    void* avatar = SP::NounManager()->GetAvatar();
    cPlanetModel_s00d4_bc60* planet = (cPlanetModel_s00d4_bc60*)SP::PlanetModel();

    Vec3 position;
    const Vec3* avatarPosition = ((cAvatarAnchor*)((u8*)avatar + 0xc0))->GetPos();
    position.x = avatarPosition->x;
    position.y = avatarPosition->y;
    position.z = avatarPosition->z;
    const Vec3* nestPosition = (const Vec3*)((cNearNoun*)((COps_s00c0_4590*)avatar)->FUN_00c04590())->GetPosition();

    bool activate = false;
    const i32 continent = planet->GetContinent(&position);
    const i32 nestContinent = planet->GetContinent(nestPosition);
    if (continent != nestContinent) {
        if (((const u8*)planet->mpVisited64)[continent]) {
            const u32 cells = (u32)planet->FUN_00b7ea00(continent);
            const u32 threshold = PropertyOr(mpPropList40, 0x58d4cf9a, 100u);
            activate = cells > threshold;
        } else {
            position = planet->FUN_00b81630(position);
            const float radius = PropertyOr(mpPropList40, 0x9388b444, g_13ec4d0);
            Vec3 hit;
            activate = !planet->RayCast(&position, radius, &hit, 1.0f, 0, 0);
        }
    }
    return activate;
}

// @ 0x00d4ca70
SP::cDramaEventInstanceData_s00d4_bc60* SP::cDramaEventInstanceData_s00d4_bc60::FUN_00d4ca70(u8 flags)
{
    m_vtbl00 = (void**)g_147b090;
    m_vtbl04 = (void**)g_147b278;
    mGameDataMap5c.DestroyMembers();
    if (mData44.mpBegin != 0) operator delete[](mData44.mpBegin);
    if (mpPropList40 != 0) {
        void* old = mpPropList40;
        ((IInterface*)old)->v04();
    }
    m_vtbl04 = (void**)g_13ec458;
    m_vtbl00 = (void**)vtbl_cEditorResource;
    if ((flags & 1) != 0) operator delete[](this);
    return this;
}

// @ 0x00d4cad0
SP::cDramaEventInstanceData_s00d4_bc60* SP::cSPDramaManager_s00d4_bc60::GetActiveEvent(u32 type, bool onlyActive)
{
    u32 key = type;
    MMRange out;
    ((eastl::DramaEventMultiMap*)&mDramaEvents)->equal_range((void**)&out, &key);
    void* it = out.mFirst;
    void* end = out.mSecond;
    _ReadWriteBarrier();
    while (it != end) {
        void* v = *(void**)((u8*)it + 0x14);
        if (!onlyActive || *(u8*)((u8*)v + 0xc) != 0) return (cDramaEventInstanceData_s00d4_bc60*)v;
        it = RBTreeIncrement((RBNode*)it);
    }
    return 0;
}

// @ 0x00d4cb30
bool SP::cSPDramaManager_s00d4_bc60::IsDramaEventActive(u32 type)
{
    return GetActiveEvent(type, true) != 0;
}

// @ 0x00d4cb50
void* SP::cSPDramaManager_s00d4_bc60::GetActiveEventTuning(u32 type)
{
    cDramaEventInstanceData_s00d4_bc60* e = GetActiveEvent(type, true);
    if (e != 0) return e->mpPropList40;
    return 0;
}

struct R_s00d4cb70 {
    static unsigned char g_0169e440[];
};
struct il2c_vc0_s00d4cb70 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00d4cb70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, float, int, int, int, int);
};
struct il2c_vc2_s00d4cb70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc3_s00d4cb70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(float, int, int, int, int);
};
struct il2c_vc4_s00d4cb70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(float);
};
extern "C" int __cdecl FUN_00b3d240(...);
// @ 0x00d4cb70
void SP::cSPDramaManager_s00d4_bc60::HandleMeteorImpact(void* impact)
{
    int v_l32[3];
    int v_l20[5];
    int& t1001_r = (int)(*(int*)&(*(float*)&impact));
    if (t1001_r != 0) {
        int t1003 = (int)((SP::cSPDramaManager_s00d4_bc60*)this)->GetActiveEvent(3, true);
        if (t1003 != 0) {
            int t1010 = (int)((il2c_vc0_s00d4cb70*)t1003)->s3(89759478);
            if (t1010 != 0) {
                if (*(unsigned char*)((char*)t1010 + 116) != 0) {
                    int t1017 = *(int*)((char*)(int)SP::TribeRelationshipManager() + 44);
                    if (t1017 != 1) {
                        if (t1017 != 2) {
                            int t1020 = *(int*)((char*)t1001_r + 40) + 4;
                            *(float*)&((*(float*)&impact)) = (float)(*(float*)((char*)t1010 + 188));
                            (*(float*)&v_l32[0]) = *(float*)t1020;
                            (*(float*)&v_l32[1]) = *(float*)((char*)t1020 + 4);
                            (*(float*)&v_l32[2]) = *(float*)((char*)t1020 + 8);
                            float v_l36 = *(float*)((char*)t1010 + 196);
                            float v_l40 = *(float*)((char*)t1010 + 192);
                            (v_l20[0]) = 0;
                            (v_l20[1]) = 0;
                            (v_l20[2]) = 0;
                            ((il2c_vc1_s00d4cb70*)FUN_00b3d240())->s18(((int)&v_l32), (float)((float)((*(float*)&impact))), ((int)&v_l20), 0, 0, 0);
                            int t1039 = 0;
                            int t1040 = ((v_l20[1]) - (v_l20[0])) >> 2;
                            if ((unsigned int)t1040 > 0) {
                                do {
                                    int t1042 = *(int*)((char*)(v_l20[0]) + t1039*4);
                                    if (t1042 != 0) {
                                        int t1045 = (int)((il2c_vc2_s00d4cb70*)t1042)->s46((int)((-805081592)));
                                        if (t1045 != 0) {
                                            ((il2c_vc3_s00d4cb70*)((t1045 + 1448)))->s6((float)v_l40, 0, 2, (int)((int)R_s00d4cb70::g_0169e440), 0);
                                            ((il2c_vc4_s00d4cb70*)t1045)->s37((float)v_l36);
                                        }
                                    }
                                    t1039 = t1039 + 1;
                                } while ((unsigned int)t1039 < t1040);
                            }
                            ((ObjVec_s00ad_92d0*)&v_l20)->Destroy();
                        }
                    }
                }
            }
        }
    }
}

struct il2c_vc0_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc7_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00d4cce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0179c807[];
// @ 0x00d4cce0
extern "C" void WriteSTLMapT_00d4cce0(ISerializer* pIO, VecMapGD* pMap) throw(...)
{
    int x8;
    int t1010 = (*(int*)((char*)pMap + 4) - *(int*)pMap) >> 3;
    int t1011 = (int)((il2c_vc0_s00d4cce0*)pIO)->s8();
    int t1015 = t1011;
    il2c_vc1_s00d4cce0* __restrict rq1 = (il2c_vc1_s00d4cce0*)t1011;
    *(int*)&(x8) = t1010;
    int t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1024 = *(int*)pMap;
    int t1025 = *(int*)((char*)pMap + 4);
    if (t1024 != t1025) {
        do {
            int t1029 = (int)((il2c_vc2_s00d4cce0*)pIO)->s8();
            il2c_vc3_s00d4cce0* __restrict rq2 = (il2c_vc3_s00d4cce0*)t1029;
            *(int*)&(x8) = *(int*)t1024;
            int t1034 = t1029;
            int t1036 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1036, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc4_s00d4cce0*)pIO)->s7();
            int t1049 = *(int*)((char*)t1024 + 4);
            int t1050 = 0;
            if (t1049 != 0) {
                t1050 = (int)((il2c_vc5_s00d4cce0*)t1049)->s3((int)g_0179c807);
            }
            ((il2c_vc6_s00d4cce0*)pIO)->s11(t1050);
            ((il2c_vc7_s00d4cce0*)pIO)->s7();
            t1024 = t1024 + 8;
        } while (t1024 != t1025);
    }
    ((il2c_vc8_s00d4cce0*)pIO)->s7();
}

// @ 0x00d4cda0
void DElemVec::insert(DElem* pos, const DElem* value)
{
    if (mpEnd == mpCap) {
        int n = (int)(mpEnd - mpBegin);
        int cap = (n > 0) ? n * 2 : 1;
        DElem* buf = (cap != 0)
            ? (DElem*)operator new[]((u32)(cap * 8), "Simulator", 0, 0, "eastl/allocator.h", 0xd1)
            : 0;
        int idx = (int)(pos - mpBegin);
        for (int i = 0; i < idx; ++i) buf[i] = mpBegin[i];
        buf[idx] = *value;
        for (int i = idx; i < n; ++i) buf[i + 1] = mpBegin[i];
        if (mpBegin != 0) operator delete[](mpBegin);
        mpBegin = buf;
        mpEnd = buf + n + 1;
        mpCap = buf + cap;
        return;
    }

    if (pos >= mpBegin && pos < mpEnd) ++pos;
    if (mpEnd != 0) {
        *mpEnd = *(mpEnd - 1);
        if (mpEnd->mpRef != 0) {
            void** vt = *(void***)mpEnd->mpRef;
            ((void (__thiscall*)(void*))vt[0])(mpEnd->mpRef);
        }
    }
    for (DElem* d = mpEnd - 1; d != pos; --d) *d = *(d - 1);
    {
        void* nref = value->mpRef;
        void* oref = pos->mpRef;
        pos->mpDrawable = value->mpDrawable;
        if (nref != oref) {
            if (nref != 0) {
                void** vt = *(void***)nref;
                ((void (__thiscall*)(void*))vt[0])(nref);
            }
            pos->mpRef = nref;
            if (oref != 0) {
                void** vt = *(void***)oref;
                ((void (__thiscall*)(void*))vt[1])(oref);
            }
        }
    }
    mpEnd = mpEnd + 1;
}

// @ 0x00d4cf10
void* SP::cDramaEventInstanceData_s00d4_bc60::FUN_00d4cf10(u32 a, u32 b)
{
    RefMap::iterator it = mGameDataMap5c.find(a);
    if (it != mGameDataMap5c.end()) {
        IInterface* value = (IInterface*)it->second;
        if (value != 0)
            return value->AsInterface(b);
    }
    return 0;
}

// @ 0x00d4cf70
void SP::cDramaEventInstanceData_s00d4_bc60::FUN_00d4cf70()
{
    void* gd = GetGameData(0, 0x52aa6117);
    if (gd != 0) {
        cNounContainer* mgr = (cNounContainer*)SP::CastingManager();
        void** it = *(void***)((u8*)gd + 0x40);
        void** end = *(void***)((u8*)gd + 0x44);
        for (; it != end; ++it) {
            void* creature = *it;
            void* bt = *(void**)((u8*)creature + 0xb4c);
            if (bt != 0) ((Stimuli*)((u8*)bt + 8))->ClearAll(0, 0x100);
            ((GameCreature*)mgr)->FUN_00aca360(creature);
        }
    }
    ((::SP::cSPUIEventLog*)SP::EventLog())->RemoveEvent(0xe2def8b4, 1);
}

// @ 0x00d4d030
bool SP::cDramaEventInstanceData_s00d4_bc60::GetGameDataIsUsable()
{
    void* gd = GetGameData(0, 0x52aa6117);
    return mActivationType2c < 0.0f || gd == 0 ||
           ((cGameDataInfo*)gd)->mpArray40 == ((cGameDataInfo*)gd)->mpArray44;
}

// @ 0x00d4d0b0
bool SP::cNightPredatorEvent::ShouldActivate()
{
    void* gd = GetGameData(0, 0x52aa6117);
    if (gd != 0 && *((u8*)gd + 0x190) != 0) return false;

    cPropertyList_s00d4_bc60* propList = mpPropList40;
    float chance = 0.0f;
    if (propList != 0) {
        Property* p;
        if (propList->FindProperty(0x360b94a0, &p) && p->m_type12 == 13)
            chance = *((EA::Variant*)p)->GetFloat();
    }
    return ((EA::Random::RandomLinearCongruential*)&gRand)->RandomDoubleUniform() < chance;
}

// @ 0x00d4d180
void SP::cDramaEventInstanceData_s00d4_bc60::PostLoadEvent(void* arg)
{
    void* pm = SP::PropertyManager();
    if (mpPropList40 != 0) {
        void* old = mpPropList40;
        mpPropList40 = 0;
        ((IInterface*)old)->v04();
    }
    ((void (__thiscall*)(void*, void*, void*, cPropertyList_s00d4_bc60**))
        (*(void***)pm)[0x2c / 4])(pm, mStream34, mTuning3c, &mpPropList40);
    ((IEventVtbl*)this)->v28(1);

    if (mFlag0c != 0) {
        void* gd = FUN_00d4cf10(0, 0xb033b403);
        if (gd != 0) {
            if (SP::GetCurrentGameMode() == SP::kCreatureMode) SetGlobalProperty(0xdca3b514, 1.0f);
            void* obj = *(void**)((u8*)gd + 0x6c8);
            ((Stimuli*)((u8*)obj + 8))->Add(2, 0, mActivationType2c, 0);
        }
    }
    (void)arg;
}

// @ 0x00d4d220
int SP::cDramaEventInstanceData_s00d4_bc60::PlayIdleIfFlagged()
{
    void* gd = GetGameData(0, 0xb033b403);
    if (gd != 0 && !(mActivationType2c < 0.0f)) {
        void* obj = *(void**)((u8*)gd + 0x6c8);
        if ((*(u8*)((u8*)obj + 0x5fc) & 2) == 0 || ((Stimuli*)((u8*)obj + 8))->Find(2, 0) != 0) return 0;
    }
    return 1;
}

// @ 0x00d4d2b0
void SP::cDramaEventInstanceData_s00d4_bc60::ReleaseGameDataObject(int arg)
{
    void* gd = GetGameData(0x5f115ab, 0x52aa6117);
    if (gd != 0) {
        ((VO_s00ac_c140*)SP::CastingManager())->FUN_00acc700(((cNearNoun*)gd)->GetPosition(), kDefaultFeedbackTimerLimit, kF_147b4bc);
    }
    (void)arg;
}

// @ 0x00d4d340
u8 SP::cDramaEventInstanceData_s00d4_bc60::AnyGameDataFlagged()
{
    cGameDataInfo* gd = (cGameDataInfo*)GetGameData(0x609f2f8, 0x52aa6117);
    if (gd != 0) {
        void** it = gd->mpArray40;
        if (it != gd->mpArray44) {
            _ReadWriteBarrier();  // retail reads the end of the array again for the loop
            void** end = gd->mpArray44;
            u8 r = 1;
            for (; it != end; ++it) {
                if (*(u8*)((u8*)(*it) + 0x135) != 0) { r = 0; break; }
            }
            return r;
        }
    }
    return 1;
}

// @ 0x00d4d530
void SP::cSPDramaManager_s00d4_bc60::TriggerEvent(cDramaEventInstanceData_s00d4_bc60* e, int a2)
{
    e->mFlag0c = 1;
    if (e->mCountdown18 != 0xffffffffu && e->mCountdown18 > 0)
        e->mCountdown18 = e->mCountdown18 - 1;

    if (e->mpPropList40 != 0) {
        Property* p;
        if (e->mpPropList40->FindProperty(0xb1f42539, &p) && p->m_type12 == 13)
            e->mActivationType2c = *((EA::Variant*)p)->GetFloat();
    }
    ((IEventVtbl*)e)->v30();

    i32 type = e->mEventType14;
    bool active = GetActiveEvent((u32)type, true) != 0;
    u32 bit = gDramaEventToBitArray[type];
    if (active)
        mActiveDramaEventMask |= bit;
    else
        mActiveDramaEventMask &= ~bit;
    (void)a2;
}

// @ 0x00d4d5c0
void DramaMgr::ConsumeDramaEvents(u32 eventType)
{
    RBNode_s00d4_d5c0* range[2];
    ((RBTree*)&mDramaEvents)->equal_range((RBNode**)range, &eventType);
    for (RBNode_s00d4_d5c0* n = range[0]; n != range[1]; n = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)n))
        ConsumeOne((cDramaEventInstanceData_s00d4_d5c0*)n->mValue);
}

// @ 0x00d4d6c0
void DramaMgr::ConsumeAllDramaEvents()
{
    RBNode_s00d4_d5c0* end = &mDramaEvents.mAnchor;
    for (RBNode_s00d4_d5c0* n = mDramaEvents.mAnchor.mpNodeRight; n != end; n = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)n))
        ConsumeAll((cDramaEventInstanceData_s00d4_d5c0*)n->mValue);
}

// @ 0x00d4d790
void DramaMgr::Trigger(u32 eventType, u32 unused)
{
    u32 key = eventType;
    RBNode_s00d4_d5c0* range[2];
    ((RBTree*)&mDramaEvents)->equal_range((RBNode**)range, &key);
    RBNode_s00d4_d5c0* n = range[0];
    RBNode_s00d4_d5c0* const hi = range[1];
    _ReadWriteBarrier();
    while (n != hi) {
        cDramaEventInstanceData_s00d4_d5c0* ev = (cDramaEventInstanceData_s00d4_d5c0*)n->mValue;
        if (!ev->mbActive) {
            ((SP::cSPDramaManager_s00d4_bc60*)this)->TriggerEvent((SP::cDramaEventInstanceData_s00d4_bc60*)ev, 0);
        }
        n = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)n);
    }
}

// @ 0x00d4d7f0
extern "C" void FUN_00d4d7f0(ISerializer* serializer, SP::DramaEventTree* events)
{
    events->clear();

    int32_t count = 0;
    EA::IO::IStream* const countStream = static_cast<EA::IO::IStream*>(serializer->v20()->v18());
    EA::IO::ReadInt32(countStream, &count, 1, 0);
    for (u32 i = 0; i < static_cast<u32>(count); i++) {
        SP::DramaEventRef event;
        int32_t eventType;
        EA::IO::IStream* const eventTypeStream = static_cast<EA::IO::IStream*>(serializer->v20()->v18());
        EA::IO::ReadInt32(eventTypeStream, &eventType, 1, 0);
        serializer->v1c();
        serializer->v28(0x558fe09, event.AsPPVoidParam(), 0);
        serializer->v1c();
        events->insert(SP::DramaEventTree::value_type(eventType, event));
    }
    serializer->v1c();
}

// @ 0x00d4d9b0
void* RefVec::insert_00d4d9b0(RefPair* pos, const RefPair* value)
{
    RefPair* end = (RefPair*)mEnd;
    u32 idx = (u32)(((u8*)pos - mBegin) >> 3);
    if (pos == end && (u8*)end != mCap) {
        mEnd = (u8*)(end + 1);
        if (end) {
            end->key = value->key;
            void* obj = value->obj;
            end->obj = obj;
            if (obj) RefAddRef(obj);
        }
    } else {
        insertAt_00d4cda0(pos, value);
    }
    return mBegin + idx * 8;
}

extern SP::cDataSerializerGeneric gDramaEventWriteDataSerializer; // 0x015836c8

// @ 0x00d4da10
bool cDramaEventInstanceData_s00d4_d5c0::WriteData(void* stream)
{
    u32 key;
    OReader* __restrict reader = ((OStream*)stream)->v8();
    key = 0x558fe09;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);

    u8* begin = mGameDataMap.mBegin;
    u8* end = mGameDataMap.mEnd;
    if (begin != end) {
        u8* next = begin + 8;
        do {
            void* obj = *(void**)(begin + 4);
            if (obj == 0 || ((GameDataObj*)obj)->_gpred()) {
                if (next < mGameDataMap.mEnd) {
                    CopyAmbRefPairs((AmbAutoRefPair*)next, (AmbAutoRefPair*)mGameDataMap.mEnd, (AmbAutoRefPair*)begin);
                }
                mGameDataMap.mEnd -= 8;
                void* tail = *(void**)(mGameDataMap.mEnd + 4);
                if (tail) RefRelease(tail);
            }
            begin += 8;
            next += 8;
        } while (begin != end);
    }

    SP::cVarListSerializer local(this, &gDramaEventWriteDataSerializer,
        SP::cVarListSerializer::kSignature);
    return local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
}

// ---- lifted source of 0x00d4dae0 (stand-ins suffixed; no class duplicates) ----
struct il2c_vc0_s00d4dae0 {
    virtual void s0();
    virtual void s1();
};
struct ScriptQueueVec { ParticleSelectEntry *erase(ParticleSelectEntry *, ParticleSelectEntry *); };

// @ 0x00d4dae0
extern "C" void __fastcall FUN_00d4dae0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1012;
    int t1013;
    int t1014;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    t1005 = (int)((self));
    t1006 = (int)(*(int*)((char*)(t1005) + 64));
    if (t1006 != (int)0) {
        *(int*)((char*)(t1005) + 64) = (int)(0);
        ((il2c_vc0_s00d4dae0*)(t1006))->s1();
    }
    t1012 = (int)(*(int*)((char*)(t1005) + 72));
    t1013 = (int)(*(int*)((char*)(t1005) + 68));
    t1014 = (int)(t1005 + (int)68);
    ((ScriptQueueVec*)(t1014))->erase((ParticleSelectEntry *)((unsigned int)(t1013)), (ParticleSelectEntry *)((unsigned int)(t1012)));
    t1020 = (int)SP::NounManager();
    t1021 = (int)(*(int*)((char*)(t1005) + 92));
    t1022 = (int)(t1005 + (int)92);
    t1023 = (int)(*(int*)((char*)(t1005) + 96));
    t1024 = (int)(t1020);
    if (t1021 != t1023) {
        do {
            t1025 = (int)(*(int*)((char*)(t1021) + 4));
            t1026 = (int)(t1024);
            ((SP::cGameNounManager*)(t1026))->RemoveNoun((SP::cGameData *)((unsigned int)(t1025)));
            t1021 = (int)(t1021 + (int)8);
        } while (t1021 != t1023);
    }
    t1030 = (int)(*(int*)((char*)(t1022) + 4));
    t1031 = (int)(*(int*)((char*)(t1022)));
    t1032 = (int)(t1022);
    ((eastl::FmEntryVec*)(t1032))->erase((ControlDrawable*)(t1031), (ControlDrawable*)(t1030));
    return;
}

extern SP::cDataSerializerGeneric gDramaEventInstanceDataSerializer; // 0x015838e4

// @ 0x00d4db50
bool cDramaEventInstanceData_s00d4_d5c0::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x558fe09;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = WriteData(stream);
    SP::cVarListSerializer local(this, &gDramaEventInstanceDataSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern SP::cDataSerializerGeneric gNightPredatorEventSerializer; // 0x01583920

// @ 0x00d4dbe0
bool cNightPredatorEvent_s00d4_d5c0::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x5599e34;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gNightPredatorEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern SP::cDataSerializerGeneric gUFOAbductionEventSerializer; // 0x0158395c

// @ 0x00d4dc70
bool cUFOAbductionEvent::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x5599eb8;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gUFOAbductionEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern SP::cDataSerializerGeneric gBabyGameEventSerializer; // 0x015839d4

// @ 0x00d4dd00
bool cBabyGameEvent::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x5599f2c;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((::cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gBabyGameEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern SP::cDataSerializerGeneric gRainStormEventSerializer; // 0x01583a10

// @ 0x00d4dd90
bool cRainStormEvent_s00d4_d5c0::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x5599f52;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((::cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gRainStormEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern SP::cDataSerializerGeneric gSeaMonsterEventSerializer; // 0x01583a4c

// @ 0x00d4de20
bool cSeaMonsterEvent_s00d4_d5c0::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x5599f7c;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gSeaMonsterEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern SP::cDataSerializerGeneric gTribeFoodRaidEventSerializer; // 0x01583a88

// @ 0x00d4deb0
bool cTribeFoodRaidEvent::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x5ed29d3;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gTribeFoodRaidEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

extern SP::cDataSerializerGeneric gMeteorStrikeEventSerializer; // 0x01583ac4

// @ 0x00d4df40
bool cMeteorStrikeEvent::Write(void* stream)
{
    OReader* __restrict reader = ((OStream*)stream)->v8();
    u32 key = 0x609eedc;
    EA::IO::IStream* istream = reader->v6();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gMeteorStrikeEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

// @ 0x00d4dfd0
DramaMgr::~DramaMgr() // modelled as the ctor-named destroying body
{
    *(void**)this = (void*)gVtbl_cSPDramaManager0;
    *(void**)((u8*)this + 8) = (void*)gVtbl_cSPDramaManager8;
    gspDramaManagerInstance = 0;
    RBTree_s00d4_d5c0* t = &mDramaEvents;
    ((Tree00d0c930*)t)->Erase((Node00d0c930*)t->mAnchor.mpNodeParent);
    if (mpStalkerNPC) RefRelease(mpStalkerNPC);
    if (mpMate) RefRelease(mpMate);
    ((SP::cGonzagoTimer*)&mGameTimer)->SP::cGonzagoTimer::~cGonzagoTimer();
    if (mpBabyTeacher) RefRelease(mpBabyTeacher);
    *(void**)((u8*)this + 8) = (void*)vtbl_cEditorResource;
    *(void**)this = (void*)gVtbl_ContentValidationSummarizer0;
}

struct PropertyIdVector : eastl::VectorBase<unsigned int, eastl::sp_vector_allocator> {
    PropertyIdVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PropertyIdVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
// The COM class manager (0x00920090).
struct ComClassManager {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual cDramaEventInstanceData_s00d4_d5c0* CreateInstance(u32 classId, u32 interfaceId, void* outer, void* context);  // +0x20
};
static inline const unsigned int* GetUint32Data(const EA::Variant& property)
{
    if (property.mTypeId == EA::Variant::kTypeUint32 || property.mTypeId == EA::Variant::kTypeVoid) {
        if (property.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
            return (const unsigned int*)property.mPointer.mpData;
        return property.mTypeId != 0 ? &property.mUint32 : 0;
    }
    return &kDefaultUInt32Value;
}

static __forceinline SP::DramaEventTree& EventTree(DramaMgr& manager) { return *(SP::DramaEventTree*)&manager.mDramaEvents; }

// @ 0x00d4e070
// Creates one event for each property list of the current game mode's group.
void DramaMgr::Init()
{
    u32 group;
    switch (SP::GetCurrentGameMode()) {
    case SP::kCreatureMode:
        group = 0xebcfbc7;
        break;
    case SP::kTribeMode:
        group = 0xe7ca1f54;
        break;
    default:
        return;
    }

    SP::cIPropertyManager* const propertyManager = SP::PropertyManager();
    PropertyIdVector ids;
    propertyManager->GetPropertyListIDs(group, (eastl::vector<unsigned int, eastl::sp_vector_allocator>*)&ids);

    EventTree(*this).clear();

    ComClassManager* const classManager = (ComClassManager*)FUN_00920090();
    EA::AutoRefCount<SP::cPropertyList> propList;
    for (unsigned int *it = ids.mpBegin, *end = ids.mpEnd; it != end; ++it) {
        const u32 id = *it;
        if (propertyManager->GetPropertyList(id, group, propList.AsPPTypeParam())) {
            const u32 type = *GetUint32Data(propList->GetProperty(0xb10f785d));
            cDramaEventInstanceData_s00d4_d5c0* event = 0;
            switch (type) {
            case 0: event = classManager->CreateInstance(0x5599d0c, 0x558fe09, 0, 0); break;
            case 1: event = classManager->CreateInstance(0x5599e3b, 0x5599e34, 0, 0); break;
            case 2: event = classManager->CreateInstance(0x5599ec7, 0x5599eb8, 0, 0); break;
            case 3: event = classManager->CreateInstance(0x5599f00, 0x5599ef6, 0, 0); break;
            case 4: event = classManager->CreateInstance(0x5599f34, 0x5599f2c, 0, 0); break;
            case 5: event = classManager->CreateInstance(0x5599f5a, 0x5599f52, 0, 0); break;
            case 6: event = classManager->CreateInstance(0x5599f83, 0x5599f7c, 0, 0); break;
            case 7: event = classManager->CreateInstance(0x5ed29d9, 0x5ed29d3, 0, 0); break;
            case 8: event = classManager->CreateInstance(0x609eedf, 0x609eedc, 0, 0); break;
            }
            if (event) {
                event->mType = type;
                event->mpPropList = propList;
                event->mPropListKey = propList->mKey;
                ((DramaEventSlots*)event)->InitFromTuning(0);
                EventTree(*this).insert(SP::DramaEventTree::value_type(type, SP::DramaEventRef((EA::COM::IRefCount*)event)));
            }
        }
    }
}

// @ 0x00d4e350
void DramaMgr::Shutdown()
{
    ConsumeAllDramaEvents();

    RBTree_s00d4_d5c0* const events = &mDramaEvents;
    for (RBNode_s00d4_d5c0* it = events->mAnchor.mpNodeRight; it != &mDramaEvents.mAnchor; it = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)it)) {
        cDramaEventInstanceData_s00d4_d5c0* pEvent = (cDramaEventInstanceData_s00d4_d5c0*)it->mValue;
        ConsumeOne(pEvent);
        ((DramaEventSlots*)pEvent)->s2c();
    }
    EventTree(*this).clear();

    AssignRef(mpMate, 0);
    mCheckForMateTimer = 0.0f;
    mCurrentMateCallIndex = 0;
    mNestUpgradeLevel = 0;
    mNestItemProgress = 0.0f;
    AssignRef(mpStalkerNPC, 0);
    AssignRef(mpBabyTeacher, 0);
}

// The slots of cTribe that the drama events call.
struct TribeCommunitySlots {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual float GetZoningRadius();                                  // +0x60
    virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual eastl::vector<EA::AutoRefCount<SP::cSPCreatureBase> >& GetCitizens();  // +0x90
    virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0();
    virtual int GetPopulation();                                      // +0xa4
    u8            pad004[0x120 - 4];
};
struct TribeSlots : public TribeCommunitySlots, public cAvatarAnchor {   // the spatial base is at +0x120
    eastl::vector<cSPVector3>& GetClosestForests();                   // 0x00c97020
};
// The avatar as the drama manager uses it.
struct AvatarSlots {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac();
    virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
    virtual void sc0(); virtual void sc4(); virtual void sc8(); virtual void scc();
    virtual void sd0(); virtual void sd4();
    virtual int GetBrainLevel();                                      // +0xd8
    u8            pad004[0xc0 - 4];
    cAvatarAnchor mSpatial;                                           // +0xc0
    u8            pad0c4[0xb5e - 0xc4];
    bool          mbDead;                                             // +0xb5e
    bool IsDead() const { return mbDead; }
};
// The slots of cDramaEventInstanceData that TickDramaEvents calls.
// What an event draws its activation threshold from.
enum DramaActivationType {
    kActivateOnBrainLevel      = 1,
    kActivateOnEvolutionPoints = 2,
    kActivateOnTimeOfDay       = 3,
    kActivateNever             = 4
};
struct TimeOfDay {
    u8    pad00[0x24];
    float mDayLength;                                                 // +0x24
};
struct TuningRange;
namespace SP { float RandomInRange(const TuningRange& range); }       // 0x004df2d0
double GetTotalEvolutionPoints();                                     // 0x00d2e360
namespace {
// Whether the time of day (in seconds) is in a range given in hours; a range that ends before it starts wraps past midnight.
// @ 0x00d4ac40
bool WithinTimeOfDayRange(float timeOfDay, float start, float end)
{
    start *= 3600.0f;
    end *= 3600.0f;
    if (start > end) {
        if (start > timeOfDay)
            timeOfDay += start;
        end += start;
    }
    return timeOfDay >= start && end >= timeOfDay;
}
}
// @ 0x00d4e4a0
void DramaMgr::TickDramaEvents(float dt)
{
    if (SP::GameTimeManager()->mCachedPauseState & 1)
        return;

    cSPVector3 position(*(const cSPVector3*)gVec0169e440);
    AvatarSlots* pAvatar = (AvatarSlots*)SP::NounManager()->GetAvatar();
    switch (SP::GetCurrentGameMode()) {
    case SP::kCreatureMode:
        position = *(const cSPVector3*)pAvatar->mSpatial.GetPos();
        break;
    case SP::kTribeMode:
        position = *(const cSPVector3*)((TribeSlots*)SP::NounManager()->GetPlayerTribe())->GetPos();
        break;
    }

    cTimeOfDay* pTimeOfDay = (cTimeOfDay*)FUN_00bc30b0();
    float timeOfDay = pTimeOfDay->GetSeconds((void *)((const Vec3*)&position));
    const float dayLength = ((TimeOfDay*)pTimeOfDay)->mDayLength;
    float hour = (dayLength > 0.0f ? timeOfDay / dayLength : timeOfDay * 1.1574074e-05f) * 86400.0f;

    u32 eventMask = 0;
    RBNode_s00d4_d5c0* const pEnd = &mDramaEvents.mAnchor;
    for (RBNode_s00d4_d5c0* it = mDramaEvents.mAnchor.mpNodeRight; it != pEnd; it = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)it)) {
        cDramaEventInstanceData_s00d4_d5c0* pEvent = (cDramaEventInstanceData_s00d4_d5c0*)it->mValue;
        if (pEvent->mbActive)
            eventMask |= pEvent->mEventMask;
    }

    for (RBNode_s00d4_d5c0* it = mDramaEvents.mAnchor.mpNodeRight; it != &mDramaEvents.mAnchor; it = (RBNode_s00d4_d5c0*)RBTreeIncrement((RBNode*)it)) {
        cDramaEventInstanceData_s00d4_d5c0* pEvent = (cDramaEventInstanceData_s00d4_d5c0*)it->mValue;
        if (pEvent->mbActive) {
            pEvent->mDuration -= dt;
            bool bDeactivate = false;
            bDeactivate |= pEvent->mbRequiresAvatar && (!pAvatar || pAvatar->IsDead());
            if (pEvent->mActivationType == kActivateOnTimeOfDay)
                bDeactivate |= !WithinTimeOfDayRange(hour, pEvent->mActivationThreshold.x, pEvent->mActivationThreshold.y);
            if (bDeactivate || ((DramaEventSlots*)pEvent)->ShouldDeactivate()) {
                pEvent->mbActive = false;
                ((DramaEventSlots*)pEvent)->ShutdownEvent();
                UpdateFlagOne(pEvent->mType);
                eventMask &= ~pEvent->mEventMask;
            } else {
                ((DramaEventSlots*)pEvent)->TickEvent(dt);
            }
        } else {
            const int cinematicState = *(int*)((u8*)SP::TribeRelationshipManager() + 0x2c);
            if (cinematicState == 1 || cinematicState == 2)
                continue;
            ((DramaEventSlots*)pEvent)->TickInactiveEvent(dt);
            if (pEvent->mFrequency == 0 || (pEvent->mEventMask & eventMask))
                continue;
            if (pEvent->mbRequiresAvatar && (!pAvatar || pAvatar->mbDead))
                continue;
            pEvent->mCheckTime -= dt;
            if (pEvent->mCheckTime > 0.0f)
                continue;

            cPropertyList_s00d4_bc60* pPropList = (cPropertyList_s00d4_bc60*)pEvent->mpPropList.get();
            Property* pProperty;
            if (pPropList && pPropList->FindProperty(0x920a2318, &pProperty) && pProperty->m_type12 == EA::Variant::kTypeFloat)
                pEvent->mCheckTime = *((EA::Variant*)pProperty)->GetFloat();

            switch (pEvent->mActivationType) {
            case kActivateOnBrainLevel:
                if (!pAvatar)
                    continue;
                if (SP::RandomInRange((const TuningRange&)pEvent->mActivationThreshold) > pAvatar->GetBrainLevel())
                    continue;
                break;
            case kActivateOnEvolutionPoints: {
                if (!pAvatar)
                    continue;
                const float threshold = SP::RandomInRange((const TuningRange&)pEvent->mActivationThreshold);
                if (threshold > (float)GetTotalEvolutionPoints())
                    continue;
                break;
            }
            case kActivateOnTimeOfDay:
                if (!WithinTimeOfDayRange(hour, pEvent->mActivationThreshold.x, pEvent->mActivationThreshold.y))
                    continue;
                break;
            case kActivateNever:
                continue;
            }
            if (((DramaEventSlots*)pEvent)->ShouldActivate()) {
                ((SP::cSPDramaManager_s00d4_bc60*)this)->TriggerEvent((SP::cDramaEventInstanceData_s00d4_bc60*)pEvent, 0);
                eventMask |= pEvent->mEventMask;
            }
        }
    }
}

// @ 0x00d4e8e0
int SP::cDramaSlotHolder::Erase(const u32& key)
{
    iterator it = find(key);
    if (it != end()) {
        if (it + 1 < mpEnd)
            CopyAmbRefPairs((AmbAutoRefPair*)(it + 1), (AmbAutoRefPair*)mpEnd, (AmbAutoRefPair*)it);
        --mpEnd;
        if (cDramaRefObj* p = mpEnd->second)
            p->Release();
        return 1;
    }
    return 0;
}

// @ 0x00d4e950
namespace SP {
typedef void (__thiscall *MeteorSlot0Fn)(void* self);
typedef bool (__thiscall *MeteorSlot4Fn)(void* self);
typedef void (__thiscall *MeteorSlot3Fn)(void* self, int arg);
typedef void (__thiscall *MeteorSlot1Fn)(void* self);
}
void __thiscall SP::cMeteorStrikeEvent_s00d4_e4a0::Clear()
{
    u32* z = (u32*)&m_meteorCount[0][0];
    for (int i = 0; i < 16; ++i) z[i] = 0;
    m_fB8 = 0.0f;
    m_fBC = 0.0f;
    m_fC0 = 0.0f;
    m_fC4 = 0.0f;
    m_b74 = 0;

    for (int n = 0; n < 2; ++n) {
        Meteors* v = &m_meteors[n];
        int count = (int)(v->mpEnd - v->mpBegin);
        for (int i = 0; i < count; ++i) {
            void* elem = v->mpBegin[i];
            if (elem != 0) {
                ((MeteorSlot0Fn)(*(void***)elem)[0])(elem);
            }
            if (((MeteorSlot4Fn)(*(void***)elem)[4])(elem)) {
                ((MeteorSlot3Fn)(*(void***)elem)[3])(elem, 0);
            }
            ((MeteorSlot1Fn)(*(void***)elem)[1])(elem);
        }
        void** first = v->mpBegin;
        void** last = v->mpEnd;
        void** newEnd = (void**)CopyPtrs_0042f530((IRefCounted**)((float*)last), (IRefCounted**)((float*)last), (IRefCounted**)((float*)first));
        void** oldEnd = v->mpEnd;
        for (void** it = newEnd; it < oldEnd; ++it) {
            void* elem = *it;
            if (elem != 0) {
                ((MeteorSlot1Fn)(*(void***)elem)[1])(elem);
            }
        }
        v->mpEnd -= (last - first);
    }
}
// what the constructor below builds: eastl::multimap's tree and the members around it
struct DramaTreeNode_s00d4_ea90 {
    void* mpNodeRight;            // +0x00
    void* mpNodeLeft;             // +0x04
    void* mpNodeParent;           // +0x08
    char  mColor;                 // +0x0c
};
struct DramaTree_s00d4_ea90 {
    int   mCompare;               // +0x00
    DramaTreeNode_s00d4_ea90 mAnchor;   // +0x04
    u32   mnSize;                 // +0x14
    int   mAllocator;             // +0x18
    void construct() { mAnchor = DramaTreeNode_s00d4_ea90(); mnSize = 0; reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

// @ 0x00d4ea90
void* __fastcall cDramaManagerCtor(void* this_, int unused)
{
    (void)unused;
    DramaMgr* self = (DramaMgr*)this_;
    ((SP::cGonzagoSimulator_s00b20000*)this_)->SP::cGonzagoSimulator_s00b20000::cGonzagoSimulator_s00b20000();
    self->m_vtbl = (void**)gVtbl_cSPDramaManager0;
    *(void**)&self->m_pad04[4] = (void*)gVtbl_cSPDramaManager8;
    self->mbShouldHaveStalker = false;
    void*& teacher = self->mpBabyTeacher;
    teacher = 0;
    ((SP::cGonzagoTimer*)&self->mGameTimer)->SP::cGonzagoTimer::cGonzagoTimer();
    self->mpMate = 0;
    self->mCheckForMateTimer = 0.0f;
    self->mCurrentMateCallIndex = 0;
    self->mNestUpgradeLevel = 0;
    self->mNestItemProgress = 0.0f;
    self->mpStalkerNPC = 0;
    ((DramaTree_s00d4_ea90*)&self->mDramaEvents)->construct();
    self->mActiveDramaEventMask = 0;
    gspDramaManagerInstance = (u32)this_;
    ((SP::cSPTimer*)&self->mGameTimer)->Start();
    return this_;
}

// @ 0x00d4eb30
__declspec(noinline) SP::cDramaRefObj** __thiscall SP::cDramaSlotHolder::FUN_00d4eb30(SP::cDramaRefObj*** ppOutSlot)
{
    return (SP::cDramaRefObj**)ppOutSlot;
}

// eastl::vector_map<unsigned int, EA::AutoRefCount<cGameData> >: the game data of an event, by key.
typedef EA::AutoRefCount<SP::cDramaRefObj> GameDataRef;
struct GameDataEntry {
    u32         first;
    GameDataRef second;
    GameDataEntry(const u32& key, const GameDataRef& value) : first(key), second(value) {}
    GameDataEntry(const GameDataEntry& x) : first(x.first), second(x.second) {}
};
struct GameDataKeyLess {
    bool operator()(const GameDataEntry& a, const GameDataEntry& b) const { return a.first < b.first; }
};
struct GameDataInsertResult {
    GameDataEntry* first;
    bool           second;
    GameDataInsertResult(GameDataEntry* const& f, const bool& s) : first(f), second(s) {}
};
struct GameDataMap {
    typedef GameDataEntry* iterator;
    GameDataEntry* mpBegin;
    GameDataEntry* mpEnd;
    GameDataEntry* mpCapacity;

    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    iterator erase(iterator first, iterator last)
    {
        return (iterator)((eastl::FmEntryVec*)this)->erase((ControlDrawable*)first, (ControlDrawable*)last);
    }
    iterator insert(iterator position, const GameDataEntry& value)
    {
        const int n = (int)(position - mpBegin);
        if (position != mpEnd || mpEnd == mpCapacity)
            ((DElemVec*)this)->insert((DElem*)position, (const DElem*)&value);
        else
            ::new (mpEnd++) GameDataEntry(value);
        return mpBegin + n;
    }
    GameDataInsertResult insert(const GameDataEntry& value)
    {
        const iterator itLower(eastl::lower_bound(begin(), end(), value, GameDataKeyLess()));
        if (itLower != end() && !(value.first < itLower->first))
            return GameDataInsertResult(itLower, false);
        return GameDataInsertResult(insert(itLower, value), true);
    }
};
// @ 0x00d4ebe0
void ReadSTLMapT(ISerializer* pIO, GameDataMap* pMap)
{
    pMap->erase(pMap->begin(), pMap->end());

    int count = 0;
    EA::IO::IStream* pStream = (EA::IO::IStream*)pIO->v20()->v18();
    EA::IO::ReadInt32(pStream, &count, 1, 0);
    for (u32 i = 0; i < (u32)count; ++i) {
        GameDataRef value;
        u32 key;
        pStream = (EA::IO::IStream*)pIO->v20()->v18();
        EA::IO::ReadInt32(pStream, (int*)&key, 1, 0);
        pIO->v1c();
        pIO->v28(0x17f243b, (void**)value.AsPPTypeParam(), 0);
        pIO->v1c();
        GameDataInsertResult result(pMap->insert(GameDataEntry(key, value)));
        if (!result.second)
            result.first->second = value;
    }
    pIO->v1c();
}

// @ 0x00d4edd0
__declspec(noinline) void __thiscall SP::cDramaEventHandle::Assign(SP::cDramaRefObj** ppOut, SP::cDramaRefObj* p)
{
    SP::cDramaSlotHolder& holder = mSlotHolder;
    if (p) {
        SP::cDramaRefObj** ppSlot = holder.FUN_00d4eb30(&ppOut);
        SP::cDramaRefObj* pOld = *ppSlot;
        if (p != pOld) {
            p->AddRef();
            *ppSlot = p;
            if (pOld)
                pOld->Release();
        }
    } else {
        holder.Erase((const u32&)ppOut);
    }
}

// A game object as CreateAndInitNoun returns it, and AsClass, which checks its class id.
struct NounSlots {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual u32 GetClassId();                                         // +0x20
};
static inline NounSlots* AsClass(NounSlots* pNoun, u32 classId)
{
    return pNoun->GetClassId() == classId ? pNoun : 0;
}
struct RaidHerd : public SpawnedObj {
    const cSPVector3& GetPosition();                                  // 0x00c6acc0
    void SetPosition(const cSPVector3& position);                     // 0x00c6ba20
};
// Same layout as SP::cBakeInfo, whose constructor has no retail body.
struct BakeRequest {
    u32 mTag;
    u16 mFlags;
    u16 mPriority;
    BakeRequest(u16 flags, u32 tag, u16 priority) : mTag(tag), mFlags(flags), mPriority(priority) {}
};
struct FoodRaidStimulus {
    u8    pad00[0xc];
    float mAmountToEat;                                               // +0x0c
    float mData10;                                                    // +0x10
};
// @ 0x00d4ee20
void SP::cTribeFoodRaidEvent_s00d4_e4a0::TriggerEvent()
{
    TribeSlots* pTribe = (TribeSlots*)SP::NounManager()->GetPlayerTribe();
    if (!pTribe)
        return;

    RaidHerd* pHerd = (RaidHerd*)FUN_00d4cf10(0, 0x52aa6117);
    if (!pHerd) {
        cPropertyList_s00d4_bc60* const pPropList = mpPropList40;
        u32 archetype = FUN_00ac8fa0(pPropList, 0x64aaf64e, 0xe8bae9f8);
        const Vec3* position = pTribe->GetPos();
        NounSlots* pNoun = (NounSlots*)((cGameNounManager_s00b2_30b0*)SP::NounManager())
            ->FUN_00b23650((void*)0x1be418e, (void*)archetype, 0, (void*)position, 0);
        if (!pNoun)
            return;
        pHerd = (RaidHerd*)AsClass(pNoun, 0x1be418e);
        pHerd->m_i124 = -1;
        ((SP::cIEditorBaker*)GetSetting1())->BakeModel(
            *(const EA::ResourceMan::Key*)((u8*)pHerd->m_CreatureA4 + 0x504),
            (const SP::cBakeInfo&)BakeRequest(0, 0x609b763, 4));
        ((SP::cDramaEventHandle*)this)->Assign(0, (SP::cDramaRefObj*)pHerd);
    }

    const SP::cPropertyList* pPropList = (const SP::cPropertyList*)mpPropList40;
    float amountToEat = SP::GetPropertyFloat(pPropList, 0x5a32dbc, g_13ec4d0);
    pPropList = (const SP::cPropertyList*)mpPropList40;
    float amount10 = SP::GetPropertyFloat(pPropList, 0xc976f72d, kSixty);

    cSPVector3 startPosition(pHerd->GetPosition());
    eastl::vector<cSPVector3>& forests = pTribe->GetClosestForests();
    if (!forests.empty())
        startPosition = forests[((EA::Random::RandomLinearCongruential*)((RandomLCG_s00d5_0380*)&SP::sMathRandom))
                                    ->RandomUint32Uniform(forests.size())];
    pHerd->SetPosition(startPosition);

    if (pHerd->mTargetHerdSize > 0) {
        void* pCastingManager = SP::CastingManager();
        void* pProfile = pHerd->m_CreatureA4;
        for (u32 i = 0; i < (u32)pHerd->mTargetHerdSize; ++i) {
            u8* pAnimal = (u8*)FUN_00c099e0(&startPosition.x, pProfile, 1, pHerd, 0, 1);
            u8* pBehavior = *(u8**)(pAnimal + 0xb4c);
            *(u32*)(pBehavior + 0x5fc) |= 0x100;
            ((VO*)pCastingManager)->FUN_00acd2d0(pAnimal);
            FoodRaidStimulus* pStimulus = (FoodRaidStimulus*)((Stimuli*)(*(u8**)(pAnimal + 0xb4c) + 8))
                ->Add(0, 0x100, mActivationType2c, (StimulusTarget*)pTribe);
            if (pStimulus) {
                pStimulus->mAmountToEat = amountToEat;
                pStimulus->mData10 = amount10;
            }
        }
    }
    SP::EventLog()->PostFeedbackEvent(0xe2def8b4, 0x182cd6ce, 0, 0, 1, 0);
}

static inline const float* GetFloatElements(const Property_s00d5_0380* p)
{
    if (p->m_type12 != 13 && p->m_type12 != 16)
        return &gDefaultFloatValue;
    if (p->m_flags10 & 0x30)
        return p->mpData;
    return p->m_type12 ? (const float*)p : 0;
}
static inline float GetFloatPropertyOrZero(cPropertyList_s00d4_bc60* list, u32 id)
{
    Property_s00d5_0380* p;
    if (list && list->FindProperty(id, (Property**)&p))
        return *GetFloatElements(p);
    return 0.0f;
}
static inline float GetFloatData(VecMapU32& data, u32 key)
{
    u32 bits = *data.Index(key);
    return *(float*)&bits;
}
static inline void SetFloatData(VecMapU32& data, u32 key, float value)
{
    *data.Index(key) = *(u32*)&value;
}
// @ 0x00d4f0a0
bool SP::cTribeFoodRaidEvent_s00d4_e4a0::ShouldActivate()
{
    TribeSlots* pTribe = (TribeSlots*)SP::NounManager()->GetPlayerTribe();
    if (!pTribe || pTribe->GetPopulation() <= 0)
        return false;

    const Vec3* tribePosition = pTribe->GetPos();
    float kZoningRadius2 = pTribe->GetZoningRadius();
    kZoningRadius2 *= kZoningRadius2;
    eastl::vector<EA::AutoRefCount<SP::cSPCreatureBase> >& citizens = pTribe->GetCitizens();
    EA::AutoRefCount<SP::cSPCreatureBase>* it = citizens.begin();
    EA::AutoRefCount<SP::cSPCreatureBase>* const itEnd = citizens.end();
    for (; it != itEnd; ++it) {
        SP::cSPCreatureBase* pCitizen = it->mpObject;
        if (pCitizen->IsAdult() && !pCitizen->mbDead) {
            const Vec3* position = ((cAvatarAnchor*)((u8*)pCitizen + 0xc0))->GetPos();
            float dx = position->x - tribePosition->x;
            float dy = position->y - tribePosition->y;
            float dz = position->z - tribePosition->z;
            if (dz * dz + dy * dy + dx * dx < kZoningRadius2) {
                SetFloatData(mData44, 0, 0.0f);
                return false;
            }
        }
    }

    const float timeAwayFromHome = GetFloatData(mData44, 0);
    return timeAwayFromHome > GetFloatPropertyOrZero(mpPropList40, 0xf95fa1d1);
}

// @ 0x00d4f260
typedef eastl::vector_map<u32, u32> RaidMap;   // 0x00564a10
typedef int (__thiscall *TribeSlotA4Fn)(void* self);
void __thiscall SP::cTribeFoodRaidEvent_s00d4_e4a0::TickInactiveEvent(float dt)
{
    RaidMap* map = (RaidMap*)((char*)this + 0x44);
    union { u32 u; float f; } value;
    value.u = 0;
    u32* slot = &(*map)[value.u];
    value.u = *slot;

    void* tribe = ((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
    if (tribe != 0 && ((TribeSlotA4Fn)(*(void***)tribe)[0xa4 / 4])(tribe) > 0)
        value.f = value.f + dt;
    else
        value.f = 0;

    *(u32*)&dt = 0;
    u32* out = &(*map)[*(u32*)&dt];
    *out = value.u;
}

// @ 0x00d4fb20
void cUFOAbductionEvent_s00d4_f2e0::ShutdownEvent()
{
    AudioSystem* sys = (AudioSystem*)GetSystemAT();
    if (sys != 0) {
        sys->v38(0x3cdd1a9);
        sys->v40(0x34753a7, 0xdca3b514);
        sys->v3c(0x34753aa, 0.0f);
        sys->v58();
    }

    void* creature = ((SP::cDramaEventInstanceData_s00d4_bc60*)this)->GetGameData(0, 0xb033b403);
    if (creature != 0) {
        DestroyCreature((cCreatureData*)creature, 0);
        ((SP::cDramaSlotHolder*)&m_gd5c)->Erase(0);
    }
}

// @ 0x00d4fbf0
void cUFOAbductionEvent_s00d4_f2e0::TickEvent(float dt)
{
    double seconds = SP::GameTimeManager()->GetTimeAtStartOfFrame() * 0.001f;
    SP::cSPGameDataUFO* ufo = (SP::cSPGameDataUFO*)((SP::cDramaEventInstanceData_s00d4_bc60*)this)->GetGameData(0, 0xb033b403);
    if (ufo != 0) {
        ufo->TickUFOBehaviorTree(dt, seconds);
        u8* base = *(u8**)((u8*)ufo + 0x6c8);
        if ((base[0x5fc] & 2) != 0 && ((Stimuli*)(base + 8))->Find(2, 0) == 0) {
            DestroyCreature((cCreatureData*)ufo, 0);
            ((SP::cDramaSlotHolder*)&m_gd5c)->Erase(0);
        }
    }
}

// @ 0x00d4fcf0
// The constructor of cMeteorStrikeEvent_s00d4_f2e0, written out: a constructor of the class also runs the members' own.
extern "C" int __fastcall FUN_00d4fcf0(char* self, int edx_unused)
{
    float t1001;
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    t1001 = (float)((float)0);
    t1002 = (int)((int)0);
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 8) = (int)(t1002);
    *(volatile int*)((char*)(t1005) + 4) = (int)((int)&kVtblContentVal0);
    *(unsigned char*)((char*)(t1005) + 12) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1005) + 20) = (int)(t1002);
    *(int*)((char*)(t1005) + 24) = (int)(t1002);
    *(int*)((char*)(t1005) + 28) = (int)(t1002);
    *(float*)((char*)(t1005) + 40) = (float)(t1001);
    *(float*)((char*)(t1005) + 44) = (float)(t1001);
    *(unsigned char*)((char*)(t1005) + 48) = (unsigned char)((int)1);
    *(int*)((char*)(t1005) + 52) = (int)(t1002);
    *(int*)((char*)(t1005) + 56) = (int)(t1002);
    *(int*)((char*)(t1005) + 60) = (int)(t1002);
    *(int*)((char*)(t1005) + 64) = (int)(t1002);
    *(int*)((char*)(t1005) + 68) = (int)(t1002);
    *(int*)((char*)(t1005) + 72) = (int)(t1002);
    *(int*)((char*)(t1005) + 76) = (int)(t1002);
    *(int*)((char*)(t1005) + 92) = (int)(t1002);
    *(int*)((char*)(t1005) + 96) = (int)(t1002);
    *(int*)((char*)(t1005) + 100) = (int)(t1002);
    *(int*)((char*)(t1005)) = (int)((int)&kVtblMeteor0);
    *(int*)((char*)(t1005) + 4) = (int)((int)&kVtblMeteor4);
    _ReadWriteBarrier();
    t1006 = (int)(t1005 + (int)224);
    *(int*)((char*)(t1005) + 220) = (int)(t1002);
    *(int*)((char*)(t1005) + 756) = (int)(t1002);
    *(int*)((char*)(t1005) + 200) = (int)(t1006);
    *(int*)((char*)(t1005) + 204) = (int)(t1006);
    _ReadWriteBarrier();
    t1007 = (int)(t1005 + (int)760);
    t1008 = (int)(t1006 + (int)512);
    *(int*)((char*)(t1005) + 736) = (int)(t1007);
    *(int*)((char*)(t1005) + 740) = (int)(t1007);
    *(int*)((char*)(t1005) + 208) = (int)(t1008);
    _ReadWriteBarrier();
    t1009 = (int)(t1007 + (int)512);
    t1010 = (int)(t1005);
    *(int*)((char*)(t1005) + 744) = (int)(t1009);
    ((SP::cMeteorStrikeEvent_s00d4_e4a0*)(t1010))->Clear();
    t1014 = (int)(t1005);
    return (int)(t1014);
}

// @ 0x00d4fea0
int SP::cMeteorStrikeEvent_s00d4_f2e0::ShouldDeactivate()
{
    if (0.0f > m_f2c) goto ret1;
    if (m_meteorCount[0][0] != m_meteorCount[0][1]) goto ret0;
    if (m_meteorCount[1][0] != m_meteorCount[1][1]) goto ret0;
    if (m_meteors[1].mpBegin != m_meteors[1].mpEnd) goto ret0;
    if (m_meteors[0].mpBegin != m_meteors[0].mpEnd) goto ret0;
ret1:
    return 1;
ret0:
    return 0;
}

// @ 0x00d4fef0
void SP::cMeteorStrikeEvent_s00d4_f2e0::PostLoad(u32 unused)
{
    (void)unused;
    void* mgr = SP::PropertyManager();
    void* old = m_pPropList40;
    if (old != 0) {
        m_pPropList40 = 0;
        ((VoidThunk)(*(void***)old)[1])(old);
    }
    ((PropertyManager_s00d4_f2e0*)mgr)->v2c(*(u32*)&m_f34, *(u32*)&m_f3c, &m_pPropList40);
    ((EventVtbl*)this)->s28(1);
    if (m_pad00[0xc] != 0) {
        ((EventVtbl*)this)->s30();
    }
}

// @ 0x00d4ff50
bool SP::cMeteorStrikeEvent_s00d4_f2e0::ShouldActivate()
{
    cGameNounManager_s00d4_f2e0* mgr = (cGameNounManager_s00d4_f2e0*)SP::NounManager();
    void* avatar = ((SP::cGameNounManager*)mgr)->GetAvatar();
    if (avatar != 0) {
        struct PathVec { u8* mpBegin; u8* mpEnd; u8* mpCapacity; u32 m0c; u32 m10; u32 m14; u8 mBuffer[0x80]; } path;
        path.m14 = 0;
        path.mpBegin = path.mBuffer;
        path.mpEnd = path.mBuffer;
        path.mpCapacity = path.mBuffer + 0x80;
        float fValue = 0.0f;
        if (cPropertyList_s00d4_f2e0* pl = m_pPropList40) {
            Property_s00d4_f2e0* p;
            if (pl->FindProperty(0xb753f503, &p) && p->m_type12 == 0xd) {
                fValue = *((EA::Variant*)p)->GetFloat();
            }
        }
        ((cBigList*)SP::FruitManager())->FUN_00b09340((rw::math::fpu::Vector3Template<float, 0>*)((AnchorPath*)((u8*)avatar + 0xc0))->v2c(), fValue, (SPVec*)&path, false, 0);
        bool bEmpty = (path.mpBegin == path.mpEnd);
        if (path.mpBegin != 0 && *(u32*)(path.mpBegin - 4) != 0) {
            operator delete[](path.mpBegin);
        }
        return bEmpty;
    }
    return 0;
}

inline float SumOfProducts(const cSPVector3& a, const cSPVector3& b) { float r = a.z * b.z; r += a.x * b.x; r += a.y * b.y; return r; }
inline void ScaleBy(cSPVector3& v, float scale) { v.x *= scale; v.y *= scale; v.z *= scale; }
inline void SetTranslation(Transform& t, const cSPVector3& position)
{
    t.mPos = position;
    t.mFlags |= 4;
    t.mRevision++;
}
inline void SetRotation(Transform& t, const Matrix3& rotation)
{
    (rw::math::fpu::Matrix33Template<float, 0>&)t.mBasis = (const rw::math::fpu::Matrix33Template<float, 0>&)rotation;
    t.mRevision++;
    t.mFlags |= 2;
}

// @ 0x00d50040
void* SP::cMeteorStrikeEvent_s00d5_0380::FUN_00d50040(u32 effectKey, const cSPVector3& pos, float radius, float maxDist)
{
    AutoRefCount<EffectHolder> holder;

    if (((::EffectsManager*)SP::EffectsManager())->CreateEffect(effectKey, 0, AsPPVoidParam(holder))) {
        cSPVector3 p = pos;
        p = ((SP::cPlanetModel_s00d4_f2e0*)SP::PlanetModel())->MakeRandomWorldPosition(p, 0.0f, maxDist);

        Matrix3 mat;
        {
            rw::math::fpu::QuaternionTemplate<float, 0> quat;
            SP::Matrix3FromQuaternion(&(rw::math::fpu::Matrix33Template<float, 0>&)mat, *((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&quat, (::Vec3 const*)&p));
        }

        // `radius` above the surface point
        float length = sqrtf(SumOfProducts(p, p));
        ScaleBy(p, 1.0f / length);
        length += radius;
        ScaleBy(p, length);

        Transform t;
        SetTranslation(t, p);
        SetRotation(t, mat);

        holder->SetTransform(&t);
        holder->h08(0);
    }
    return holder;
}

extern SP::cDataSerializerGeneric gMeteorStrikeEventSerializer; // 0x01583998

// @ 0x00d50260
bool SP::cMeteorStrikeEvent_s00d4_f2e0::Write(void* stream)
{
    Reader* __restrict reader = ((Stream*)stream)->v20();
    u32 key = 0x5599ef6;
    EA::IO::IStream* istream = reader->v18();
    EA::IO::WriteUint32(istream, &key, 1, 0);
    bool ok = ((::cDramaEventInstanceData_s00d4_d5c0*)this)->WriteData(stream);
    SP::cVarListSerializer local(this, &gMeteorStrikeEventSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && local.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

// ---- from slice s00d4f2e0: drop the finished meteors from both streams ----
struct EffectObj_s00d502f0 {
    virtual void AddRef();                                        // +0x00
    virtual void Release();                                       // +0x04
    virtual void e08();
    virtual void e0c();
    virtual bool IsFinished();                                    // +0x10
};

// ---- local shapes of 0x00d4f8f0 (nonmatching; reuses the file's types) ----
struct cUfoCreature_s00d4_f8f0 {
    u8 m_pad00[0x6c8];
    u8* mpBehavior;         // +0x6c8  its stimuli start at +0x08
};
struct cUFOAbductionEvent_s00d4_f8f0 {
    u8 m_pad00[0x20];
    float m_f20; float m_f24; float m_f28; float m_f2c;
    u8 m_pad30[0x10];
    cPropertyList_s00d4_f2e0* m_pPropList40;      // +0x40
    VecMapU32_s00d4_f2e0 m_data44;                // +0x44
    u8 m_pad50[0xc];
    RefMap m_gd5c;                               // +0x5c
    void TriggerEvent();                          // 0x00d4f8f0
};

// @ 0x00d4f8f0
void cUFOAbductionEvent_s00d4_f8f0::TriggerEvent()
{
    cSPVector3 position(*(const cSPVector3*)gVec0169e440);
    switch (SP::GetCurrentGameMode()) {
    case SP::kCreatureMode:
        position = *(const cSPVector3*)((AvatarSlots*)SP::NounManager()->GetAvatar())->mSpatial.GetPos();
        break;
    case SP::kTribeMode:
        position = *(const cSPVector3*)((TribeSlots*)SP::NounManager()->GetPlayerTribe())->GetPos();
        break;
    }
    if (position.x == gVec0169e440[0] && position.y == gVec0169e440[1] && position.z == gVec0169e440[2])
        return;

    float empireChance = 0.0f;
    float height = g_kTwenty;
    GetFloatProperty((cPropertyList_s00d4_bc60*)m_pPropList40, 0x51be5fae, empireChance);
    GetFloatProperty((cPropertyList_s00d4_bc60*)m_pPropList40, 0x9b0ef346, height);
    const float strength = m_f2c;
    const bool ownEmpire = SP::sMathRandom.RandomDoubleUniform() <= empireChance;
    cUfoCreature_s00d4_f8f0* ufo = (cUfoCreature_s00d4_f8f0*)((void* (__thiscall*)(void*, const cSPVector3*, float, bool))FUN_00d4c1b0)(this, &position, height, ownEmpire);
    ((Stimuli*)(ufo->mpBehavior + 8))->Add(2, 0, strength, 0);

    const u32 amount = PropertyOr((cPropertyList_s00d4_bc60*)m_pPropList40, 0x60be63b8, 0u);
    *m_data44.Index(0) = amount;
    ((SP::cDramaEventHandle*)this)->Assign(0, (SP::cDramaRefObj*)ufo);

    if (SP::GetCurrentGameMode() == SP::kCreatureMode)
        SetGlobalProperty(0xdca3b514, 1.0f);
}

// @ 0x00d502f0
void __fastcall FUN_00d502f0(void* self)
{
    u8* esi = (u8*)self + 0xcc;
    int n = 2;
    do {
        u8* edi = *(u8**)(esi - 4);
        u8* end = *(u8**)esi;
        if (edi != end) {
            u8* ebp = edi + 4;
            do {
                EffectObj_s00d502f0* obj = *(EffectObj_s00d502f0**)edi;
                if (obj != 0) {
                    obj->AddRef();
                }
                if (!obj->IsFinished()) {
                    if (ebp < *(u8**)esi) {
                        CopyPtrs_0042f530((IRefCounted**)ebp, (IRefCounted**)*(void**)esi, (IRefCounted**)edi);
                    }
                    *(u32*)esi -= 4;
                    EffectObj_s00d502f0* t = *(EffectObj_s00d502f0**)(*(u8**)esi);
                    if (t != 0) {
                        t->Release();
                    }
                } else {
                    edi += 4;
                    ebp += 4;
                }
                obj->Release();
            } while (edi != *(u8**)esi);
        }
        esi += 0x218;
    } while (--n != 0);
}

// 0x00d50380: not byte-exact; the byte-exact version is the lifted one in match/slices/s00d50380/s00d50380_lifted.cpp
void SP::cMeteorStrikeEvent_s00d5_0380::LoadAndInitMeteorStrikeData(cPropertyList_s00d5_0380* pList)
{
    ((SP::cMeteorStrikeEvent_s00d4_e4a0*)this)->Clear();
    m_b74 = 1;

    int     nCount = 0;
    float*  pFloat = 0;
    int*    pInt   = 0;
    void*   pVec2  = 0;
    u32*    pU32   = 0;

    if (SP::GetPropertyAsFloatArray((SP::cPropertyList const*)pList, 0x8a788159, (int*)&nCount, (float**)&pFloat)) {
        m_f88.u[0] = ((u32*)pFloat)[0];
        m_f88.u[1] = ((u32*)pFloat)[1];
    }
    if (SP::GetPropertyAsFloatArray((SP::cPropertyList const*)pList, 0x15585c0a, (int*)&nCount, (float**)&pFloat)) {
        m_f90.u[0] = ((u32*)pFloat)[0];
        m_f90.u[1] = ((u32*)pFloat)[1];
    }
    if (SP::GetPropertyAsInt32Array((SP::cPropertyList const*)pList, 0x5616c7e8, (int*)&nCount, (int**)&pInt)) {
        m_meteorCount[0][1] = pInt[0];
        m_meteorCount[1][1] = pInt[1];
    }
    if (SP::GetPropertyAsFloatArray((SP::cPropertyList const*)pList, 0x9dc91e04, (int*)&nCount, (float**)&pFloat)) {
        m_timerB0.u[0] = ((u32*)pFloat)[0];
        m_timerB0.u[1] = ((u32*)pFloat)[1];
    }
    if (SP::GetPropertyAsVector2Array_006a0920((SP::cPropertyList const*)pList, 0x9920c7ca, (int*)&nCount, (cSPVector2**)&pVec2)) {
        u32* src = (u32*)pVec2;
        m_rangeA0.u[0] = src[0];
        m_rangeA0.u[1] = src[1];
        m_rangeA0.u[2] = src[2];
        m_rangeA0.u[3] = src[3];
    }
    if (GetPropertyAsUint32Array(pList, 0xa45eb62d, &nCount, &pU32)) {
        m_u98[0] = pU32[0];
        m_u98[1] = pU32[1];
    }

    if (pList != 0) {
        Property_s00d5_0380* p = 0;
        if (pList->FindProperty(0x9ba81197, &p) && p->m_type12 == 13) {
            m_fB8 = *((EA::Variant*)p)->GetFloat();
        }
        if (pList->FindProperty(0x697c13ca, &p) && p->m_type12 == 13) {
            m_fBC = *((EA::Variant*)p)->GetFloat();
        }
        if (pList->FindProperty(0x4d4b5974, &p) && p->m_type12 == 13) {
            m_fC0 = *((EA::Variant*)p)->GetFloat();
        }
        if (pList->FindProperty(0x8a24d51c, &p) && p->m_type12 == 13) {
            m_fC4 = *((EA::Variant*)p)->GetFloat();
        }
    }
}

// ---- lifted source of 0x00d50380 (stand-ins suffixed; no class duplicates) ----
struct il2c_vc0_s00d50380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc1_s00d50380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc2_s00d50380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc3_s00d50380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
extern "C" int __cdecl FUN_006a0840_s00d50380(...);
extern "C" int __cdecl FUN_006a0920_s00d50380(...);

// @ 0x00d50380
extern "C" int __fastcall FUN_00d50380(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1008;
    int v_l16;
    int t1009;
    int v_l20;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int v_l12;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int v_l8;
    int t1041;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int v_l4;
    int t1051;
    int t1054;
    int t1055;
    int t1056;
    int t1060;
    int t1061;
    int t1064;
    int t1065;
    int t1066;
    int t1069;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1080;
    int t1083;
    int t1084;
    int t1087;
    int t1088;
    int t1091;
    int t1094;
    int t1095;
    int t1098;
    t1003 = (int)((self));
    ((SP::cMeteorStrikeEvent_s00d4_e4a0*)(self))->Clear();
    t1007 = (int)((a4));
    t1008 = (int)(&v_l16);
    t1009 = (int)(&v_l20);
    *(unsigned char*)((char*)(t1003) + 116) = (unsigned char)((int)1);
    v_l20 = (int)(0);
    t1012 = (int)SP::GetPropertyAsFloatArray((const SP::cPropertyList *)((unsigned int)(t1007)), (unsigned int)((int)(-1971814055)), (int *)((unsigned int)(t1009)), (float **)((unsigned int)(t1008)));
    if ((unsigned char)(t1012) != (unsigned char)0) {
        t1013 = (int)(v_l16);
        t1014 = (int)(*(int*)((char*)(t1013)));
        *(int*)((char*)(t1003) + 136) = (int)(t1014);
        t1015 = (int)(*(int*)((char*)(t1013) + 4));
        *(int*)((char*)(t1003) + 140) = (int)(t1015);
    }
    t1016 = (int)(&v_l16);
    t1017 = (int)(&v_l20);
    t1020 = (int)SP::GetPropertyAsFloatArray((const SP::cPropertyList *)((unsigned int)(t1007)), (unsigned int)((int)358112266), (int *)((unsigned int)(t1017)), (float **)((unsigned int)(t1016)));
    if ((unsigned char)(t1020) != (unsigned char)0) {
        t1021 = (int)(v_l16);
        t1022 = (int)(*(int*)((char*)(t1021)));
        *(int*)((char*)(t1003) + 144) = (int)(t1022);
        t1023 = (int)(*(int*)((char*)(t1021) + 4));
        *(int*)((char*)(t1003) + 148) = (int)(t1023);
    }
    t1024 = (int)(&v_l12);
    t1025 = (int)(&v_l20);
    t1028 = (int)SP::GetPropertyAsInt32Array((const SP::cPropertyList *)((unsigned int)(t1007)), (unsigned int)((int)1444333544), (int *)((unsigned int)(t1025)), (int **)((unsigned int)(t1024)));
    if ((unsigned char)(t1028) != (unsigned char)0) {
        t1029 = (int)(v_l12);
        t1030 = (int)(*(int*)((char*)(t1029)));
        *(int*)((char*)(t1003) + 124) = (int)(t1030);
        t1031 = (int)(*(int*)((char*)(t1029) + 4));
        *(int*)((char*)(t1003) + 132) = (int)(t1031);
    }
    t1032 = (int)(&v_l16);
    t1033 = (int)(&v_l20);
    t1036 = (int)SP::GetPropertyAsFloatArray((const SP::cPropertyList *)((unsigned int)(t1007)), (unsigned int)((int)(-1647763964)), (int *)((unsigned int)(t1033)), (float **)((unsigned int)(t1032)));
    if ((unsigned char)(t1036) != (unsigned char)0) {
        t1037 = (int)(v_l16);
        t1038 = (int)(*(int*)((char*)(t1037)));
        *(int*)((char*)(t1003) + 176) = (int)(t1038);
        t1039 = (int)(*(int*)((char*)(t1037) + 4));
        *(int*)((char*)(t1003) + 180) = (int)(t1039);
    }
    t1040 = (int)(&v_l8);
    t1041 = (int)(&v_l20);
    t1044 = (int)FUN_006a0920_s00d50380((unsigned int)(t1007), (unsigned int)((int)(-1725904950)), (unsigned int)(t1041), (unsigned int)(t1040));
    if ((unsigned char)(t1044) != (unsigned char)0) {
        t1045 = (int)(v_l8);
        t1046 = (int)(*(int*)((char*)(t1045)));
        *(int*)((char*)(t1003) + 160) = (int)(t1046);
        t1047 = (int)(*(int*)((char*)(t1045) + 4));
        *(int*)((char*)(t1003) + 164) = (int)(t1047);
        t1048 = (int)(*(int*)((char*)(t1045) + 8));
        *(int*)((char*)(t1003) + 168) = (int)(t1048);
        t1049 = (int)(*(int*)((char*)(t1045) + 12));
        *(int*)((char*)(t1003) + 172) = (int)(t1049);
    }
    t1050 = (int)(&v_l4);
    t1051 = (int)(&v_l20);
    t1054 = (int)FUN_006a0840_s00d50380((unsigned int)(t1007), (unsigned int)((int)(-1537296851)), (unsigned int)(t1051), (unsigned int)(t1050));
    if ((unsigned char)(t1054) != (unsigned char)0) {
        t1054 = (int)(v_l4);
        t1055 = (int)(*(int*)((char*)(t1054)));
        *(int*)((char*)(t1003) + 152) = (int)(t1055);
        t1056 = (int)(*(int*)((char*)(t1054) + 4));
        *(int*)((char*)(t1003) + 156) = (int)(t1056);
    }
    if (t1007 != (int)0) {
        t1060 = (int)(&a4);
        t1061 = (int)(t1007);
        t1064 = (int)((il2c_vc0_s00d50380*)(t1061))->s9((int)((-1683484265)), (int)(t1060));
        t1065 = (int)(13);
        if ((unsigned char)(t1064) != (unsigned char)0) {
            t1066 = (int)((a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1066) + 18) == (unsigned short)(t1065)) {
                t1069 = (int)((EA::Variant*)(t1066))->GetFloat();
                *(float*)((char*)(t1003) + 184) = (float)(*(float*)((char*)(t1069)));
            }
        }
        t1072 = (int)(&a4);
        t1073 = (int)(t1007);
        t1076 = (int)((il2c_vc1_s00d50380*)(t1073))->s9((int)(1769739210), (int)(t1072));
        if ((unsigned char)(t1076) != (unsigned char)0) {
            t1077 = (int)((a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1077) + 18) == (unsigned short)(t1065)) {
                t1080 = (int)((EA::Variant*)(t1077))->GetFloat();
                *(float*)((char*)(t1003) + 188) = (float)(*(float*)((char*)(t1080)));
            }
        }
        t1083 = (int)(&a4);
        t1084 = (int)(t1007);
        t1087 = (int)((il2c_vc2_s00d50380*)(t1084))->s9((int)(1296783732), (int)(t1083));
        if ((unsigned char)(t1087) != (unsigned char)0) {
            t1088 = (int)((a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1088) + 18) == (unsigned short)(t1065)) {
                t1091 = (int)((EA::Variant*)(t1088))->GetFloat();
                *(float*)((char*)(t1003) + 192) = (float)(*(float*)((char*)(t1091)));
            }
        }
        t1094 = (int)(&a4);
        t1095 = (int)(t1007);
        t1054 = (int)((il2c_vc3_s00d50380*)(t1095))->s9((int)((-1977297636)), (int)(t1094));
        if ((unsigned char)(t1054) != (unsigned char)0) {
            t1098 = (int)((a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1098) + 18) == (unsigned short)(t1065)) {
                t1054 = (int)((EA::Variant*)(t1098))->GetFloat();
                *(float*)((char*)(t1003) + 196) = (float)(*(float*)((char*)(t1054)));
            }
        }
    }
    return (int)(t1054);
}

typedef AutoRefCount<EffectHolder> EffectRef;
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj** last, RCObj** first, RCObj** d) throw(...);   // 0x00ac97a0 (copy backward)

// eastl::vector<AutoRefCount<cIVisualEffect>>::DoInsertValue (0x00a0a360). This copy is not verified against retail.
__declspec(noinline) void SP::Meteors::GrowAndPush(void** position, void** valuePtr)
{
    if (mpEnd != mpCap) {
        const EffectRef* value = (const EffectRef*)valuePtr;
        if ((void**)value >= position && (void**)value < mpEnd) ++value;
        new ((void*)mpEnd) EffectRef(*(EffectRef*)(mpEnd - 1));
        FUN_00ac97a0((RCObj**)position, (RCObj**)(mpEnd - 1), (RCObj**)mpEnd);
        *(EffectRef*)position = *value;
        ++mpEnd;
    } else {
        const u32 size = (u32)(mpEnd - mpBegin);
        const u32 capacity = size ? 2 * size : 1;
        void** const buffer = capacity ? (void**)operator new[](capacity * sizeof(void*), "Simulator", 0, 0, "eastl/allocator.h", 0xd1) : 0;
        void** const slot = (void**)memcpy(buffer, mpBegin, (u8*)position - (u8*)mpBegin) + (position - mpBegin);
        new ((void*)slot) EffectRef(*(const EffectRef*)valuePtr);
        void** const end = (void**)memcpy(slot + 1, position, (u8*)mpEnd - (u8*)position) + (mpEnd - position);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete[]((void*)mpBegin);
        mpBegin = buffer;
        mpEnd = end;
        mpCap = buffer + capacity;
    }
}
inline void PushBack(SP::Meteors& meteors, const EffectRef& value)
{
    if (meteors.mpEnd < meteors.mpCap)
        new ((void*)meteors.mpEnd++) EffectRef(value);
    else
        meteors.GrowAndPush(meteors.mpEnd, (void**)&value);
}

inline float DotProduct(const cSPVector3& a, const cSPVector3& b) { float r = a.y * b.y; r += a.z * b.z; r += a.x * b.x; return r; }
inline float LengthSquared(const cSPVector3& v) { float r = v.z * v.z; r += v.y * v.y; r += v.x * v.x; return r; }
// The two below compute the same; retail sums the squares as y, z, x in the first and as z, y, x in the second.
inline cSPVector3 Normalized(cSPVector3 v)
{
    const float inverse = 1.0f / sqrtf(DotProduct(v, v) + kEps);
    v.x *= inverse; v.y *= inverse; v.z *= inverse;
    return v;
}
inline cSPVector3 NormalizedDirection(cSPVector3 v)
{
    float lengthSquared = v.z * v.z;
    lengthSquared += v.y * v.y;
    lengthSquared += v.x * v.x;
    const float inverse = 1.0f / sqrtf(lengthSquared + kEps);
    v.x *= inverse; v.y *= inverse; v.z *= inverse;
    return v;
}
inline cSPVector3 ScaledByRef(const cSPVector3& v, const float& scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cSPVector3 Subtract(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3f AddBase(const Vector3f& a, const Vector3f& b) { Vector3f r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline double ClampedTo(double v, double lo, double hi) { return (v >= hi) ? hi : (v < lo) ? lo : v; }
inline float RandomBetween(double lo, double hi) { return (float)ClampedTo(SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo, lo, hi); }

// @ 0x00d505a0
u8 SP::cMeteorStrikeEvent_s00d5_0380::FUN_00d505a0(void* pAvatar, float dt)
{
    if (m_meteorCount[0][0] == m_meteorCount[0][1] &&
        m_meteorCount[1][0] == m_meteorCount[1][1] &&
        m_meteors[1].mpBegin == m_meteors[1].mpEnd &&
        m_meteors[0].mpBegin == m_meteors[0].mpEnd)
    {
        return 0;
    }

    const cSPVector3& centre = *(const cSPVector3*)((AnchorIface*)((u8*)pAvatar + 0xc0))->GetPos();

    void* app = SP::App();
    void* p50 = ((PtrThunk1)(*(void***)app)[0x50 / 4])(app);
    SP::cViewer* viewer = (SP::cViewer*)((PtrThunk1)(*(void***)p50)[0x1c / 4])(p50);

    cSPVector3 up = *(const cSPVector3*)gVec0169e440;
    cSPVector3 forward = *(const cSPVector3*)gVec0169e440;
    if (viewer != 0) {
        viewer->GetCameraLocationInfo(&up, &forward, 0, 0);
        up = Normalized(up);
    }
    const cSPVector3 side = Subtract(forward, ScaledVector(up, DotProduct(forward, up)));
    forward = NormalizedDirection(side);

    for (int i = 0; i < 2; ++i) {
        if (m_meteorCount[i][0] < m_meteorCount[i][1]) {
            m_timerB0.f[i] -= dt;
            if (m_timerB0.f[i] <= 0.0f) {
                m_timerB0.f[i] = RandomBetween(m_rangeA0.v[i].x, m_rangeA0.v[i].y);

                const cSPVector3 position = AddBase(centre, ScaledByRef(forward, m_f88.f[i]));
                EffectRef meteor((EffectHolder*)FUN_00d50040(m_u98[i], position, m_fB8, m_f90.f[i]));
                PushBack(m_meteors[i], meteor);
                ++m_meteorCount[i][0];
            }
        }
    }

    FUN_00d502f0(this);
    return 1;
}

// @ 0x00d50960
void SP::cMeteorStrikeEvent_s00d5_0380::ShutdownEvent()
{
    AudioSystem* sys = (AudioSystem*)GetSystemAT();
    if (sys != 0) {
        sys->v38(0x3cdd1a9);
        sys->v40(0x34753a7, 0x413df353);
        sys->v3c(0x34753aa, 0.0f);
        sys->v58();
    }
    ((SP::cMeteorStrikeEvent_s00d4_e4a0*)this)->Clear();
}

// @ 0x00d509c0
void SP::cMeteorStrikeEvent_s00d5_0380::TickEvent(float dt)
{
    cGameNounManager_s00d5_0380* mgr = (cGameNounManager_s00d5_0380*)SP::NounManager();
    void* avatar = ((SP::cGameNounManager*)mgr)->GetAvatar();
    FUN_00d505a0(avatar, dt);
}

extern "C" unsigned char g_01601760[];
// @ 0x00d509f0
void SP::cMeteorStrikeEvent_s00d5_0380::FUN_00d509f0(int flag)
{
    int hs_a4;
    int t1012;
    int t1005 = (int)(((cDramaEventInstanceData*)this)->*reinterpret_cast<int (cDramaEventInstanceData::*)(unsigned int)>(&cDramaEventInstanceData::InitFromTuning))(flag);
    if ((int)m_pPropList40 != 0) {
        if ((unsigned char)(int)flag == 0) {
            int t1009 = *(float*)((char*)this + 32);
            int t1010 = ((int)(*(float*)((char*)this + 32)));
            *(int*)&(hs_a4) = 99683553;
            int t1020 = ((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform((unsigned int)(((int)(t1010 - t1009))))) + t1009;
            t1005 = (int)&(*(eastl::vector_map<u32, u32>*)((int)this + 68))[*(const u32*)&hs_a4];
            *(int*)t1005 = t1020;
        }
    }
}

// @ 0x00d50a40
void SP::cMeteorStrikeEvent_s00d5_0380::FUN_00d50a40()
{
    void* r = ((SP::cDramaEventInstanceData_s00d4_bc60*)this)->GetGameData(0x5f115ab, 0x52aa6117);
    if (r == 0) return;

    MegaManager* mgr = (MegaManager*)SP::CastingManager();
    void** arr   = *(void***)((u8*)r + 0x40);
    void** arrEnd = *(void***)((u8*)r + 0x44);
    for (; arr != arrEnd; arr++) {
        void* creature = *arr;
        if (*(void**)((u8*)creature + 0xb4c) != 0) {
            ((Stimuli*)(*(u8**)((u8*)creature + 0xb4c) + 8))->ClearAll(0, 0x4000);
            void* stim = ((Stimuli*)(*(u8**)((u8*)creature + 0xb4c) + 8))->Add(0x20000, 0, SP::kFlThirty, 0);
            if (stim != 0) {
                *(u32*)((u8*)stim + 0xc) = 1;
            }
        }
        ((GameCreature*)mgr)->FUN_00aca360(creature);
    }

    if (*m_data44.Index(0x613614c) != 0) {
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)r);
    }
    ((SP::cDramaSlotHolder*)&m_gd5c)->Erase(0x5f115ab);
}

// @ 0x00d50b80
u8 SP::cMeteorStrikeEvent_s00d5_0380::FUN_00d50b80()
{
    union { float v; Property_s00d5_0380* p; } value;
    Property_s00d5_0380*& p = value.p;
    float& v = value.v;
    cPropertyList_s00d5_0380* list = m_pPropList40;
    if (!list || !list->FindProperty(0x81a3ccd6, &p)) {
        v = kSixty;
    } else {
        u16 t = p->m_type12;
        const float* data;
        if (t == 13 || t == 16)
            data = (p->m_flags10 & 0x30) ? p->mpData : (t ? (float*)p : 0);
        else
            data = &gDefaultFloatValue;
        v = *data;
    }

    u32 key = 0x5f11011;
    u32 raw = *m_data44.Index(key);
    float mapv = *(float*)&raw;
    return (u8)(mapv > v);
}

// @ 0x00d50c30
// True when the event is over: it is not active, its herd is missing or empty, a member has no 0x4000 stimulus any more, or enough different
// creatures have reached the herd. m_data44 holds the ids already counted and, under 0x5f0f28d, their number.
bool SP::cMeteorStrikeEvent_s00d5_0380::IsEventFinished()
{
    cDramaEventInstanceData_s00d4_bc60* const event = (cDramaEventInstanceData_s00d4_bc60*)this;
    cGameDataInfo* herd = (cGameDataInfo*)event->GetGameData(0x5f115ab, 0x52aa6117);
    if (m_f2c < 0.0f || herd == 0 || herd->mpArray40 == herd->mpArray44)
        return true;

    PropertyHolder* const list = (PropertyHolder*)m_pPropList40;
    const int required = GetTutorialToolPrice(list, 0xf51fc002, 3);
    int count = EventData(0x5f0f28d);
    const int size = herd->mpArray44 - herd->mpArray40;
    for (int i = 0; i < size; ++i) {
        SP::cSPCreatureBase* creature = (SP::cSPCreatureBase*)herd->mpArray40[i];
        if (((Stimuli*)&creature->mpBehaviorTreeData->mStimuli)->Find(0, 0x4000) == 0)
            return true;
        void* stimulus = ((Stimuli*)&creature->mpBehaviorTreeData->mStimuli)->Find(0x2000, 0);
        cGameData* source = stimulus ? (cGameData*)QueryStimulus((cStimulusContext*)stimulus, 0x17f243b) : 0;
        if (source != 0) {
            cGameData* tribe = (cGameData*)event->FUN_00d4cf10(0x5f11333, 0x4f396a66);
            if (tribe == 0 || tribe->GetPoliticalID() == source->GetPoliticalID()) {
                if (EventData(source->mID) == 0) {
                    ++count;
                    EventData(0x5f0f28d) = count;
                    EventData(source->mID) = 1;
                }
            }
        }
    }
    return (int)EventData(0x5f0f28d) >= required;
}

// @ 0x00d50e40
void SP::cMeteorStrikeEvent_s00d5_0380::FUN_00d50e40(float dt)
{
    if (((SP::cDramaEventInstanceData_s00d4_bc60*)this)->GetGameData(0x5f11333, 0x4f396a66) == 0) return;

    union { u32 bits; float seconds; } elapsed;
    elapsed.bits = *m_data44.Index(0x5f11011);
    elapsed.seconds += dt;
    *m_data44.Index(0x5f11011) = elapsed.bits;
}

// The message a creature template's sink gets: an id and two half words.
struct TemplateMessage { u32 id; u16 first, second; TemplateMessage(u32 i, u16 a, u16 b) : id(i), first(a), second(b) {} };
struct CreatureAnchor {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c(); virtual void a10(); virtual void a14(); virtual void a18();
    virtual void a1c(); virtual void a20(); virtual void a24(); virtual void a28();
    virtual const cSPVector3& GetPosition();                                        // +0x2c
    virtual const void* GetOrientation();                                           // +0x30
    virtual void a34(); virtual void a38(); virtual void a3c(); virtual void a40();
    virtual void SetPlacement(const cSPVector3& position, const void* orientation); // +0x44
};
struct TemplateSink {
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c(); virtual void t10(); virtual void t14(); virtual void t18(); virtual void t1c();
    virtual void t20(); virtual void t24(); virtual void t28(); virtual void t2c(); virtual void t30(); virtual void t34(); virtual void t38(); virtual void t3c();
    virtual void t40(); virtual void t44(); virtual void t48();
    virtual void Send(void* profile, const TemplateMessage& message);               // +0x4c
};
inline cSPVector3 UnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(LengthSquared(v) + kEps);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}

// @ 0x00d50ef0
void SP::cMeteorStrikeEvent_s00d5_0380::FUN_00d50ef0()
{
    cSPVector3 pos = *(const cSPVector3*)gVec0169e440;

    void* avatar = SP::NounManager()->GetAvatar();
    if (avatar != 0) {
        cSPVector3 from;
        cSPVector3 dir;
        if (FUN_00d9a360((ObstaclePoint*)&from, (ObstaclePoint*)&dir)) {
            const float length = VectorLength(dir);
            if (length > kTiny) ScaleBy(dir, 1.0f / length);
            const cSPVector3 offset = ScaledVector(dir, kSeventy);
            const cSPVector3 target = AddBase(((CreatureAnchor*)((u8*)avatar + 0xc0))->GetPosition(), offset);
            Vector3f surface;
            (Vector3f&)pos = *(const Vector3f*)((cPlanetModel_s00d5_0380*)SP::PlanetModel())->SnapB(&surface, &target, 0);
        }
    }

    if (pos.x == gVec0169e440[0] && pos.y == gVec0169e440[1] && pos.z == gVec0169e440[2])
        return;

    u32 keyInst = 0;
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)m_pPropList40, 0x1b806155, &keyInst);

    SpawnedObj* herd;
    {
        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
        ((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (::Vec3 const*)&pos);

        herd = (SpawnedObj*)((::cGameNounManager_s00b2_30b0*)SP::NounManager())->FUN_00b23650((void*)0x1be418e, (void*)keyInst, 0, &pos, &orientation);
    }
    if (herd == 0) return;
    if (((u32(__thiscall*)(void*))(*(u32**)herd)[0x20 / 4])(herd) != 0x1be418e) return;

    *m_data44.Index(0x614a7ea) = 0;
    ((SP::cDramaEventHandle*)this)->Assign((SP::cDramaRefObj**)0x609f2f8, (SP::cDramaRefObj*)herd);
    herd->m_i124 = -1;
    herd->m_b128 = 0;
    herd->m_b192 = 1;

    ((TemplateSink*)GetSetting1())->Send((u8*)herd->m_CreatureA4 + 0x504, TemplateMessage(0x0609b763, 0, 4));

    ((PlanetCls*)SP::GetActivePlanet())->FUN_00c74690(&herd->m_v98, 1, 0);
    VO* casting = (VO*)SP::CastingManager();
    cPosseSimulator_s00d5_0380* posse = (cPosseSimulator_s00d5_0380*)PosseSim_Instance();
    void* profile = herd->m_CreatureA4;

    for (u32 i = 0; i < (u32)herd->mTargetHerdSize; ++i) {
        cSPVector3 position;
        ((cPlanetModel_s00d5_0380*)SP::PlanetModel())->MakeRandomWorldPosition(&position, &pos, kThree, g_kTwenty);
        AssignVector(position, AddBase(ScaledBase(UnitVector(position), kTen), position));

        void* creature = FUN_00c099e0(&position.x, profile, 1, herd, 0, 1);
        casting->FUN_00acd2d0(creature);
        CreatureAnchor* anchor = (CreatureAnchor*)((u8*)creature + 0xc0);
        anchor->SetPlacement(position, anchor->GetOrientation());
        ((SP::cSPCreatureBase*)creature)->Hover(true);
        if (posse != 0) posse->AddPosseMember(creature);
    }
}

// @ 0x00d51540
void RT::Task::Method1540()
{
    Herd* h = (Herd*)((SP::cDramaEventInstanceData_s00d4_bc60*)this)->GetGameData(0x609f2f8, 0x52aa6117);
    if (h == 0)
        return;

    CreatureHost* host = GetCreatureHost();
    PosseSimulator* ps = GetPosseSimulator();
    Creature** end = h->mpCreaturesEnd;
    for (Creature** p = h->mpCreaturesBegin; p != end; ++p)
    {
        Creature* c = *p;
        ((GameCreature*)host)->FUN_00aca360(c);
        if (ps != 0)
            ((::PosseSim*)ps)->RemovePosseMember((SP::cSPCreatureAnimal*)c, false, false);
    }
    ((SP::cGameNounManager*)GetNounManager())->RemoveNoun((SP::cGameData*)((SP::cGameData*)h));
    ((SP::cDramaSlotHolder*)&mSlots)->Erase(0x609f2f8);
}

// ---- from slice s00d512f0: drama-manager value accessor ----
namespace G7 {
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

#define VTC(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))

#define G7_NEW(n) operator new[]((n), "Simulator/cDramaManager", 0, 0, (const char*)0, 0)
static inline bool BlockIsOurs(const void* p)
{
    return p != 0 && ((const u32*)p)[-1] != 0;
}
extern "C" void* GetSystemAT();                 // 0x00a206f0
extern "C" const float g_147af20;                    // 0x0147af20
struct G7Vec3 { float x, y, z; };

struct EventInstance {
    char          pad00[0x44];
    RT::ValueMap  mCounters;                        // +0x44
};

struct Range { void* first; void* second; };
struct MultiMap { void equal_range(Range* out, const u32* key); };  // 0x00f21cd0
struct AgentOrderManager {
    void Activate(int a, int b, void* c, float d, void* e, void* f); // 0x00bca810
};
struct Mate {
    char pad00[0xb48];
    AgentOrderManager* mpOrder;
    void Activate(float f) { mpOrder->Activate(3, 1, 0, f, 0, 0); }
};
struct AbductTarget;
struct EventObj {
    virtual void v0(); virtual void v1(); virtual void v2();
    AbductTarget* Cast(u32 interfaceId);            // +0x0c
};
struct AbductTarget {
    char pad00[0x44];
    RT::ValueMap mCounters;                         // +0x44
    void FUN_00d4edd0(u32 a, u32 b);                // 0x00d4edd0
};
struct MapNode { char pad00[0x14]; EventObj* value; };

struct DramaManager {
    char      pad00[0x14];
    void*     mp14;                                 // +0x14
    char      pad18[0x38 - 0x18];
    void*     mpMate;                               // +0x38
    char      pad3c[0x50 - 0x3c];
    MultiMap  mEvents;                              // +0x50

    DramaManager*  Ctor();                          // 0x00d4ea90
    EventInstance* GetActiveEvent(int a, char b);   // 0x00d4cad0
    void           ClearMate(void* mate);           // 0x00d4b1d0
    void           CheckBabyTeacher();              // 0x00d4b220
    u32            GetState();                        // 0x00d516a0
    void           SetVal(u32 v);                   // 0x00d516d0
    void           Attach(u32 arg);             // 0x00d51700
};

DramaManager* g_sDramaInstance;                     // 0x0169e43c
static inline DramaManager* GetDramaInstance()
{
    if (g_sDramaInstance == 0) {
        DramaManager* p = (DramaManager*)G7_NEW(0x70);
        g_sDramaInstance = p ? p->Ctor() : 0;
    }
    return g_sDramaInstance;
}

// @ 0x00d516a0
u32 DramaManager::GetState()
{
    EventInstance* e = (EventInstance*)((SP::cSPDramaManager_s00d4_bc60*)this)->GetActiveEvent(2, true);
    if (e != 0)
        return e->mCounters[0];
    return 0;
}

// @ 0x00d516d0
void DramaManager::SetVal(u32 v)
{
    EventInstance* e = (EventInstance*)((SP::cSPDramaManager_s00d4_bc60*)this)->GetActiveEvent(2, true);
    if (e != 0)
        e->mCounters[0] = v;
}

// @ 0x00d51700
void DramaManager::Attach(u32 arg)
{
    if (arg == 0)
        return;
    if (SP::GetCurrentGameMode() != 0x1654c02)
        return;

    Range range;
    u32 key = 7;
    ((eastl::DramaEventMultiMap*)&mEvents)->equal_range((void**)&range, &key);
    if (range.first == range.second)
        return;

    EventObj* e = ((MapNode*)range.first)->value;
    if (e == 0)
        return;
    AbductTarget* o = ((AbductTarget*(__thiscall*)(void*, u32))VTC(e, 0xc))(e, 0x5ed29d3);
    if (o == 0)
        return;

    key = 0x5f10cdd;
    u32 v = o->mCounters[key] + 1;
    key = 0x5f10cdd;
    o->mCounters[key] = v;
    key = 0x5f10ce1;
    if (v == o->mCounters[key])
        ((SP::cDramaEventHandle*)o)->Assign((SP::cDramaRefObj**)0x5f11333, (SP::cDramaRefObj*)*(volatile u32*)&arg);
}

struct Sub8 { void Apply(int a, int b, float f, void* d); };  // 0x00bc97f0
struct Chunk {
    void** mpBegin; void** mpEnd;
    char pad08[0x218 - 0x08];
};
struct Embed5c { void DestroyMembers(); };           // 0x00d4b4b0
struct MeteorStrikeEvent {
    void* mpVtbl; void* mpVtbl2;
    char pad08[0x40 - 0x08];
    void* mp40; void* mp44;
    char pad48[0x5c - 0x48];
    Embed5c mEmbed;
    char pad5d[0xc8 - 0x5d];
    Chunk mChunk0; Chunk mChunk1;
    void LoadAndInitMeteorStrikeData(u32 a);        // 0x00d50380
    void Dtor();                                    // 0x00d517d0
    void Method1890();                              // 0x00d51890
};
extern "C" char g_vtbl_147b640[];
extern "C" char g_vtbl_147b62c[];
extern "C" char g_vtbl_147b090[];
extern "C" char g_vtbl_147b278[];
extern "C" char g_vtbl_13ec458[];

// @ 0x00d517d0
void MeteorStrikeEvent::Dtor()
{
    mpVtbl  = (void*)g_vtbl_147b640;
    mpVtbl2 = (void*)g_vtbl_147b62c;
    ((SP::cMeteorStrikeEvent_s00d4_e4a0*)this)->Clear();

    Chunk* q = (Chunk*)((char*)this + 0x4f8);
    int i = 1;
    do {
        void** end = q[-1].mpEnd;
        void** p = q[-1].mpBegin;
        u32 qi = (u32)q - 0x218;
        q = (Chunk*)qi;
        for (; p < end; ++p) {
            void* o = *p;
            if (o != 0)
                ((void(__thiscall*)(void*))VTC(o, 4))(o);
        }
        if (BlockIsOurs(q->mpBegin))
            operator delete[](q->mpBegin);
    } while (--i >= 0);

    mpVtbl  = (void*)g_vtbl_147b090;
    mpVtbl2 = (void*)g_vtbl_147b278;
    mEmbed.DestroyMembers();
    if (mp44 != 0)
        operator delete[](mp44);
    if (mp40 != 0)
        ((void(__thiscall*)(void*))VTC(mp40, 4))(mp40);
    mpVtbl2 = (void*)g_vtbl_13ec458;
    mpVtbl  = (void*)vtbl_cEditorResource;
}

// @ 0x00d51890
void MeteorStrikeEvent::Method1890()
{
    void* audio = GetSystemAT();
    if (audio != 0) {
        ((void(__thiscall*)(void*, u32))VTC(audio, 0x38))(audio, 0x3cdd1a9);
        ((void(__thiscall*)(void*, u32, u32))VTC(audio, 0x40))(audio, 0x34753a7, 0x413df353);
        ((void(__thiscall*)(void*, u32, float))VTC(audio, 0x3c))(audio, 0x34753aa, 1.0f);
        ((void(__thiscall*)(void*))VTC(audio, 0x58))(audio);
    }
    LoadAndInitMeteorStrikeData(*(u32*)((char*)this + 0x40));

    DramaManager* dm = GetDramaInstance();
    if (dm == 0)
        return;
    if (dm->mpMate != 0)
        ((cSPDramaManager*)dm)->ClearMate((cSPCreatureAnimal*)dm->mpMate);
}

struct SeaObj {
    char pad00[0x135];
    u8 mb135;
    char pad136[0xb4c - 0x136];
    void* mpSub;
    char padB50[0xf90 - 0xb50];
    u8 mbF90;
    void* LookupTextStyle(u32 a);                   // 0x00c14e70
    void FUN_00c1d460(u32 a, u32 b);                // 0x00c1d460
    void FUN_00c17350(u32 a, u32 b);                // 0x00c17350
};
struct SeaEvent {
    char pad00[0x40];
    SeaObj** mpBegin; SeaObj** mpEnd;
};
struct SeaMonsterEvent {
    char pad00[0x2c];
    float mf2c;
    char pad30[0x44 - 0x30];
    RT::ValueMap mCounters;
    SeaEvent* FUN_00d4cf10(u32 a, u32 b);           // 0x00d4cf10
    void TriggerEvent(u32 arg);                     // 0x00d512f0
};

// @ 0x00d512f0
void SeaMonsterEvent::TriggerEvent(u32 arg)
{
    if (mCounters[0x614a7ea] == 0 && !(0.0f > mf2c)) {
        SeaEvent* e = (SeaEvent*)((SP::cDramaEventInstanceData_s00d4_bc60*)this)->FUN_00d4cf10(0x609f2f8, 0x52aa6117);
        if (e != 0) {
            SeaObj** p = e->mpBegin;
            SeaObj** pEnd = e->mpEnd;
            if (p != pEnd) {
                do {
                    SeaObj* o = *p;
                    if (o != 0) {
                        ((void(__thiscall*)(void*))VTC(o, 0))(o);
                        if (o->LookupTextStyle(0x6a17b05a) == 0)
                            o->FUN_00c1d460(0x6a17b05a, 0x6a17b05a);
                        ((void(__thiscall*)(void*))VTC(o, 4))(o);
                    }
                    ++p;
                } while (p != pEnd);
            }
        }
        return;
    }

    bool firstTime = (mCounters[0x614a7ea] == 0);
    void* avatar = ((SP::cGameNounManager*)GetNounManager())->GetAvatar();
    SeaEvent* e = (SeaEvent*)((SP::cDramaEventInstanceData_s00d4_bc60*)this)->FUN_00d4cf10(0x609f2f8, 0x52aa6117);
    if (e == 0 || avatar == 0)
        return;
    SeaObj** p = e->mpBegin;
    SeaObj** pEnd = e->mpEnd;
    if (p == pEnd)
        return;
    do {
        SeaObj* o = *p;
        if (o != 0)
            ((void(__thiscall*)(void*))VTC(o, 0))(o);
        ((Stimuli*)((char*)o->mpSub + 8))->Add(0, 4, g_147af20, (StimulusTarget*)avatar);
        if (firstTime) {
            mCounters[0x614a7ea] = 1;
            o->FUN_00c17350(0x6a17b05a, 0);
        } else {
            void* asub = (char*)avatar + 0xc0;
            void* osub = (char*)o + 0xc0;
            const G7Vec3* ap = ((const G7Vec3*(__thiscall*)(void*))VTC(asub, 0x2c))(asub);
            const G7Vec3* op = ((const G7Vec3*(__thiscall*)(void*))VTC(osub, 0x2c))(osub);
            float dx = op->x - ap->x;
            float dy = op->y - ap->y;
            float dz = op->z - ap->z;
            float dist = (dz * dz + dy * dy) + dx * dx;
            if (dist > 10000.0f ||
                (dist > 2500.0f && ((char(__thiscall*)(void*))VTC(osub, 0x48))(osub) == 0)) {
                if (o->mb135 != 0) {
                    o->mb135 = 0;
                    o->mbF90 = 0;
                    void* s = ((void*(__thiscall*)(void*))VTC(osub, 0xac))(osub);
                    if (s != 0) {
                        *(u32*)((char*)s + 4) &= ~1u;
                        _ReadWriteBarrier();
                        void* inner = *(void**)s;
                        ((void(__thiscall*)(void*, void*, int))VTC(inner, 0x16c))(inner, s, 0);
                    }
                }
            }
        }
        ((void(__thiscall*)(void*))VTC(o, 4))(o);
        ++p;
    } while (p != pEnd);
}

typedef rw::math::fpu::QuaternionTemplate<float, 0> PlanetOrientation;
// the spatial interface at +0xc0 of a creature
struct CreatureSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                                                              // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetPositionAndOrientation(const cSPVector3& position, const PlanetOrientation& rotation); // +0x44
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual cSPVector3 GetFacing();                                                                       // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual float GetRadius();                                                                            // +0x74
};
static __forceinline void SnapToSurface(cSPVector3& out, const cSPVector3& position)
{
    ((::cPlanetModel_s00b82470*)SP::PlanetModel())->SnapB((::Vec3_s00b82470*)&out, (const ::Vec3_s00b82470*)&position, 0);
}
static __forceinline void OrientOnSurface(PlanetOrientation& out, const cSPVector3& position, const cSPVector3& facing)
{
    ((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(&out, (const Vec3*)&position, (const Vec3*)&facing);
}
struct RefCountedNoun { virtual void AddRef(); virtual void Release(); };

static __forceinline CreatureSpatial* SpatialOf(void* creature) { return (CreatureSpatial*)((char*)creature + 0xc0); }

static __forceinline Vector3f Negated(const Vector3f& v)
{
    Vector3f negated;
    negated.x = -v.x;
    negated.y = -v.y;
    negated.z = -v.z;
    return negated;
}
static __forceinline Vector3f Sum(const Vector3f& a, const Vector3f& b)
{
    Vector3f sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
static __forceinline Vector3f Scaled(const Vector3f& v, float scale)
{
    Vector3f scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
static __forceinline void SetMate(void*& slot, void* mate)
{
    if (mate != slot) {
        RefCountedNoun* const old = (RefCountedNoun*)slot;
        if (mate)
            ((RefCountedNoun*)mate)->AddRef();
        slot = mate;
        if (old)
            old->Release();
    }
}

// @ 0x00d51950
// Starts the baby game: the avatar's mate, created when there is none, comes to stand before the avatar.
void Method1950()
{
    DramaManager* drama = GetDramaInstance();
    SP::cSPCreatureAnimal* avatar = SP::NounManager()->GetAvatar();
    *(u8*)((char*)avatar + 0x131) = 1;
    ((cSPDramaManager_s00d4b220*)drama)->CheckBabyTeacher();

    const cSPVector3 facing = SpatialOf(avatar)->GetFacing();
    if (drama->mp14 == 0) {
        // no mate yet: one of the avatar's species, from its herd
        COps_s00c0_4590* owner = (COps_s00c0_4590*)avatar;   // FUN_00c04590: the herd
        SetMate(drama->mp14, FUN_00c099e0((float*)((SP::cNearNoun*)owner->FUN_00c04590())->GetPosition(), avatar->mProfile, 1,
                                          owner->FUN_00c04590(), false, true));
    }

    // in front of the avatar, on the surface, turned towards it
    const float distance = SpatialOf(drama->mp14)->GetRadius() * 2.0f + 0.5f;
    cSPVector3 position;
    SnapToSurface(position, cSPVector3(Sum(SpatialOf(avatar)->GetPosition(), Scaled(facing, distance))));
    PlanetOrientation orientation;
    OrientOnSurface(orientation, position, cSPVector3(Negated(facing)));
    SpatialOf(drama->mp14)->SetPositionAndOrientation(position, orientation);
    ((Stimuli*)((char*)((SeaObj*)drama->mp14)->mpSub + 8))->Add(0, 0x4000000, g_147af20, 0);
}

// @ 0x00d51b60
void Method1b60()
{
    void* avatar = ((SP::cGameNounManager*)GetNounManager())->GetAvatar();
    if (avatar == 0)
        return;
    *(u8*)((char*)avatar + 0x131) = 0;

    DramaManager* dm = GetDramaInstance();
    if (dm->mp14 != 0) {
        float f = kCheckForMate * 2.0f;
        ((Mate*)dm->mp14)->Activate(f);
        dm = g_sDramaInstance;
    }

    if (dm == 0) {
        dm = (DramaManager*)G7_NEW(0x70);
        dm = dm ? dm->Ctor() : 0;
        g_sDramaInstance = dm;
    }
    void* p = dm->mp14;
    if (p != 0) {
        dm->mp14 = 0;
        ((void(__thiscall*)(void*))VTC(p, 4))(p);
    }
}
}  // namespace G7

// @ 0x00d51c30
void RT::Task::Activate()
{
    using namespace RT;
    struct NounVector { char** mpBegin; char** mpEnd; };
    struct CreatureVector { Creature** mpBegin; Creature** mpEnd; __forceinline bool empty() const { return mpBegin == mpEnd; } };
    struct NounData { int pad0; NounVector mNouns; };
    struct Event {
        static __forceinline unsigned& Counter(ValueMap& counters, const unsigned key) { return counters[key]; }
        static __forceinline Herd* AsHerd(Herd* noun) { return noun->GetTypeId() == 0x1be418e ? noun : 0; }
        static __forceinline Herd* CheckedHerd(Herd* noun)
        {
            if (noun && noun->GetTypeId() == 0x1be418e)
                return noun;
            return 0;
        }
        static __forceinline void SetGameData(RefMap& data, const unsigned key, Obj* object)
        {
            if (object) {
                Obj*& slot = data[key];
                Obj* const old = slot;
                if (object != old) {
                    object->AddRef();
                    slot = object;
                    if (old)
                        old->Release();
                }
            } else {
                ((SP::cDramaSlotHolder*)&data)->Erase(key);
            }
        }
    };

    Species* species = (Species*)((SP::cDramaEventInstanceData_s00d4_bc60*)this)->GetGameData(0x5f11333, 0x4f396a66);
    if (!species) {
        const int index = Event::Counter(mCounters, 0x5f10ce1);
        NounVector& nouns = ((NounData*)GetNounManager()->GetGameDataVector((Fn)&::SP::GameDataListOf< ::SP::cTribe>::Create, (Fn)&::SP::GameDataListOf< ::SP::cTribe>::Clear, (Fn)FUN_00accbb0, (Fn)&IsNounType< ::SP::cTribe>, 0x18c6d19))->mNouns;
        if ((int)(nouns.mpEnd - nouns.mpBegin) <= index)
            return;
        species = (Species*)nouns.mpBegin[index];
    }
    if (!species)
        return;

    void* const properties = mpOwner;
    const int archetype = FUN_00ac8fa0(properties, 0x64aaf64e, 0xd00f20e4);
    const cSPVector3* const position = (const cSPVector3*)((TribeSlots*)species)->GetPos();

    Herd* herd = 0;
    float nearest = 90000.0f;
    const int player = ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID();
    {
        NounVector& herds = ((NounData*)GetNounManager()->GetGameDataVector((Fn)&::SP::GameDataListOf< ::SP::cHerd>::Create, (Fn)&::SP::GameDataListOf< ::SP::cHerd>::Clear, (Fn)FUN_00accc30, (Fn)&IsNounType< ::SP::cHerd>, 0x1be418e))->mNouns;
        for (Herd **it = (Herd**)herds.mpBegin, **const end = (Herd**)herds.mpEnd; it != end; ++it) {
            Herd* const candidate = *it;
            if (candidate->IsFlagged() && !((CreatureVector&)candidate->mpCreaturesBegin).empty() && candidate->GetOwnerEmpire() != player) {
                char* const record = (char*)((SP::cSPCreatureBase*)*candidate->mpCreaturesBegin)->GetArchetype();
                if (record && *(int*)(record + 0x10) == archetype) {
                    const cSPVector3* const where = candidate->GetPosition();
                    const float dx = position->x - where->x;
                    const float dy = position->y - where->y;
                    const float dz = position->z - where->z;
                    const float distance = (dz * dz + dx * dx) + dy * dy;
                    if (distance <= nearest) {
                        herd = candidate;
                        nearest = distance;
                    }
                }
            }
        }
    }

    Scenario* nest = 0;
    if (!herd) {
        float nearest = 90000.0f;
        NounVector& nests = ((NounData*)GetNounManager()->GetGameDataVector((Fn)&::SP::GameDataListOf< ::SP::cGameplayMarker>::Create, (Fn)&::SP::GameDataListOf< ::SP::cGameplayMarker>::Clear, FUN_00ace070, (Fn)&IsNounType< ::SP::cGameplayMarker>, 0x36be27e))->mNouns;
        for (Scenario **it = (Scenario**)nests.mpBegin, **const end = (Scenario**)nests.mpEnd; it != end; ++it) {
            Scenario* const candidate = *it;
            if (!candidate->IsFlagged() && candidate->mTypeId == 0x1be418e && (int)candidate->mId == archetype) {
                const cSPVector3* const where = HolderOf(candidate)->GetPosition();
                const float dx = position->x - where->x;
                const float dy = position->y - where->y;
                const float dz = position->z - where->z;
                float distance = dx * dx;
                distance += dz * dz;
                distance += dy * dy;
                if (distance < nearest) {
                    nest = candidate;
                    nearest = distance;
                }
            }
        }

        if (nest) {
            if (!FUN_00b931c0(nest, -1, -1))
                return;
            herd = Event::CheckedHerd(nest->mpHerd);
        } else {
            Herd* const created = (Herd*)((::cGameNounManager_s00b2_30b0*)SP::NounManager())->FUN_00b23650((void*)0x1be418e, (void*)archetype, 0, (void*)position, 0);
            if (!created)
                return;
            herd = Event::AsHerd(created);
            {
                Event::Counter(mCounters, 0x613614c) = 1;

                cSPVector3 spot(*position);
                eastl::vector<cSPVector3>& forests = ((TribeSlots*)species)->GetClosestForests();
                if (!forests.empty())
                    spot = forests[0];
                for (int i = 0, count = (int)forests.size(); i < count; i++) {
                    const cSPVector3& point = forests[i];
                    const float dx = position->x - point.x;
                    const float dy = position->y - point.y;
                    const float dz = position->z - point.z;
                    if ((dz * dz + dy * dy) + dx * dx > 5625.0f) {
                        spot = forests[i];
                        break;
                    }
                }
                herd->SetPosition(&spot);
            }
        }
        if (!herd)
            return;
    }

    Event::SetGameData(mSlots, 0x5f115ab, herd);

    if (herd->mpCreaturesBegin == herd->mpCreaturesEnd) {
        SP::CastingManager();
        const int profile = (int)herd->mpInfo;
        for (unsigned i = 0; i < herd->mGeneration; i++) {
            cSPVector3 spawn;
            ((RT::PlanetModel*)SP::PlanetModel())->MakeRandomWorldPosition(&spawn, herd->GetPosition(), 3.0f, 6.0f);
            PlaceNewCreature(&spawn, profile, 1, herd, 0, 1);
        }
    }

    herd->mActivateBrainLevel = -1;
    ((TemplateSink*)GetRouter())->Send(herd->mpInfo + 0x504, TemplateMessage(0x609b763, 0, 4));

    Species* const linked = species->GetLinked();
    Species* second = 0;
    PtrList* const list = species->GetList();
    if ((unsigned)(list->mpEnd - list->mpBegin) > 1)
        second = ((Species**)species->GetList()->mpBegin)[1];
    void* const casting = SP::CastingManager();
    for (unsigned i = 0; i < (unsigned)(herd->mpCreaturesEnd - herd->mpCreaturesBegin); i++) {
        Creature* const creature = herd->mpCreaturesBegin[i];
        ((VO*)casting)->FUN_00acd2d0(creature);
        Holder* const target = second ? HolderOf(second) : HolderOf(linked);
        ((Stimuli*)(creature->mpSub + 8))->Add(0, 0x4000, ((SP::cDramaEventInstanceData_s00d4_bc60*)this)->mActivationType2c, (StimulusTarget*)target->GetValue());
    }

    const float elapsed = 0.0f;
    // __restrict: the store is not ordered against the next key
    unsigned* __restrict const seconds = &mCounters[0x5f11011];
    *seconds = *(const unsigned*)&elapsed;
    mCounters[0x5f0f28d] = 0;
    ((CreatureHost*)SP::CastingManager())->Place(herd->GetPosition(), 25.0f, 37.5f);
}

// @ 0x00f21cd0
void eastl::DramaEventMultiMap::equal_range(void** out, const unsigned int* key)
{
    RBNode* n = mAnchor.mpNodeParent;
    RBNode* upper = &mAnchor;
    while (n != 0) {
        if (*key < n->mKey) {
            upper = n;
            n = n->mpNodeRight;
        } else {
            n = n->mpNodeLeft;
        }
    }
    RBNode* lower = &mAnchor;
    n = mAnchor.mpNodeParent;
    while (n != 0) {
        if (n->mKey >= *key) {
            lower = n;
            n = n->mpNodeRight;
        } else {
            n = n->mpNodeLeft;
        }
    }
    out[1] = upper;
    out[0] = lower;
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
namespace Simulator { bool Read_00b20510(ISerializerReadStream*, void*); }
bool WriteUint32Value(ISerializer* s, const unsigned int* v);
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
bool WriteUint32Value(ISerializer* s, const unsigned int* v);  // 0x00572840
struct IRefLite;
namespace Simulator { bool Valid_00b6f550(unsigned int, IRefLite**); }  // 0x00b6f550
char FUN_00ba7450(int, char*);  // 0x00ba7450
namespace ContainerWriter {
struct Writer; struct Tree;
template <int N> struct Record; template <class T> struct Object; template <class T> struct ValueType; template <class T> struct TypedValue;
template <class K, class V> struct Pair; template <class T> struct Range; template <class K, class V> struct Map;
template <> struct Map<unsigned, Object<Record<4> > > { typedef Range<const Pair<unsigned, Record<4> > > Vector; };
template <> struct Map<unsigned, TypedValue<ValueType<unsigned> > > { typedef Range<const Pair<unsigned, unsigned> > Vector; };
template <class T> bool WriteTree(Writer*, const char*, const Tree*);
template <class T> bool WriteVector(Writer*, const char*, const typename T::Vector*);
typedef bool (*ObjectTreeWriter)(Writer*, const char*, const Tree*);
typedef bool (*ObjectVectorWriter)(Writer*, const char*, const Map<unsigned, Object<Record<4> > >::Vector*);
typedef bool (*ValueVectorWriter)(Writer*, const char*, const Map<unsigned, TypedValue<ValueType<unsigned> > >::Vector*);
}
void Shared0_00b1fbf0();
void Row3_00572810();
void Row2_00572840();
void Row1_00693090();
void Row0_00b1fbf0();
void Shared2_00b1fbf0();
void Row4_00572810();
void Row6_00b1fbf0();
void Row3_00ac88f0();

// @ 0x01364f50
void init_15836c8()
{
    Attribute a;

    a.mpName   = "mbActive";
    a.mHash    = 0x0559039b;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&FUN_00ac8750;
    a.mpFn28   = (void*)&FUN_00ac8780;
    a.mpFn2c   = (void*)&Row1_00693090;
    a.mpFn30   = (void*)&FormatBool8;
    a.mpFn34   = (void*)&Row0_00b1fbf0;
    a.mpFn38   = (void*)&Simulator::ToXmlBool;
    a.mLocation = 0xc;
    g_commandUIAttributes[0] = a;

    a.mpName   = "mType";
    a.mHash    = 0x055903a0;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)WriteUint32Value;
    a.mpFn2c   = (void*)&ParseULong;
    a.mpFn30   = (void*)&FormatInt32;
    a.mpFn34   = (void*)&Shared0_00b1fbf0;
    a.mpFn38   = (void*)&Simulator::ToXmlUint32;
    a.mLocation = 0x14;
    g_commandUIAttributes[1] = a;

    a.mpName   = "mFrequency";
    a.mHash    = 0x0695c2d7;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&Row2_00572840;
    a.mpFn2c   = (void*)&ParseULong;
    a.mpFn30   = (void*)&FormatInt32;
    a.mpFn34   = (void*)&Shared0_00b1fbf0;
    a.mpFn38   = (void*)&Simulator::ToXmlUint32;
    a.mLocation = 0x18;
    g_commandUIAttributes[2] = a;

    a.mpName   = "mCheckTime";
    a.mHash    = 0x069d8c20;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Row3_00572810;
    a.mpFn28   = (void*)&FUN_00ac88f0;
    a.mpFn2c   = (void*)&ParseFloat;
    a.mpFn30   = (void*)&FormatFloat;
    a.mpFn34   = (void*)&Shared2_00b1fbf0;
    a.mpFn38   = (void*)&Simulator::ToXmlFloat;
    a.mLocation = 0x28;
    g_commandUIAttributes[3] = a;

    a.mpName   = "mDuration";
    a.mHash    = 0x055946f7;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Row4_00572810;
    a.mpFn28   = (void*)&FUN_00ac88f0;
    a.mpFn2c   = (void*)&ParseFloat;
    a.mpFn30   = (void*)&FormatFloat;
    a.mpFn34   = (void*)&Shared2_00b1fbf0;
    a.mpFn38   = (void*)&Simulator::ToXmlFloat;
    a.mLocation = 0x2c;
    g_commandUIAttributes[4] = a;

    a.mpName   = "mPropListKey";
    a.mHash    = 0x055903a4;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&ReadKey_00ae3430;
    a.mpFn28   = (void*)&Simulator::WriteKey;
    a.mpFn2c   = (void*)&ParseColorRGB;
    a.mpFn30   = (void*)&FormatColorRGB;
    a.mpFn34   = (void*)&SP::AlwaysTrue;
    a.mpFn38   = (void*)&Simulator::ToXmlResourceKey;
    a.mLocation = 0x34;
    g_commandUIAttributes[5] = a;

    a.mpName   = "mData";
    a.mHash    = 0x055903a7;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&ReadIdMap;
    a.mpFn28   = (void*)&WritePairsT;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&Row6_00b1fbf0;
    a.mpFn38   = (void*)(ContainerWriter::ValueVectorWriter)&ContainerWriter::WriteVector<ContainerWriter::Map<unsigned, ContainerWriter::TypedValue<ContainerWriter::ValueType<unsigned> > > >;
    a.mLocation = 0x44;
    g_commandUIAttributes[6] = a;

    a.mpName   = "mGameDataMap";
    a.mHash    = 0x055903ab;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&ReadSTLMapT;
    a.mpFn28   = (void*)&WriteSTLMapT_00d4cce0;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)(void(*)())FUN_00d4b390;
    a.mpFn38   = (void*)(ContainerWriter::ObjectVectorWriter)&ContainerWriter::WriteVector<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > > >;
    a.mLocation = 0x5c;
    g_commandUIAttributes[7] = a;
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Row2_00b6f550();
void Row4_00572810();
void Row4_00b1fbf0();
void Row7_00572840();
void Row7_00b1fbf0();
void Row3_00ac88f0();
void Row6_00ba94e0();

// @ 0x01365320
void init_1583b00()
{
    Attribute a;

    a.mpName   = "mGameTimer";
    a.mHash    = 0x057a5299;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadTimer;
    a.mpFn28   = (void*)&Simulator::WriteTimer;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00ae3310_00ae3310;
    a.mpFn38   = (void*)&Simulator::ToXmlObjectPtr;
    a.mLocation = 0x18;
    g_mateBehaviourAttributes[0] = a;

    a.mpName   = "mpMate";
    a.mHash    = 0x32709745;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadObjectPtr_d0036e08;
    a.mpFn28   = (void*)&FUN_00bca960;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&Simulator::Valid_00b6f550;
    a.mpFn38   = (void*)&Simulator::ToXmlObjectPtr;
    a.mLocation = 0x38;
    g_mateBehaviourAttributes[1] = a;

    a.mpName   = "mpBabyTeacher";
    a.mHash    = 0x94d9ce6c;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::Read_00b20510;
    a.mpFn28   = (void*)&FUN_00bca960;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&Row2_00b6f550;
    a.mpFn38   = (void*)&Simulator::ToXmlObjectPtr;
    a.mLocation = 0x14;
    g_mateBehaviourAttributes[2] = a;

    a.mpName   = "mCheckForMateTimer";
    a.mHash    = 0x04a0ad62;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&FUN_00ac88f0;
    a.mpFn2c   = (void*)&ParseFloat;
    a.mpFn30   = (void*)&FormatFloat;
    a.mpFn34   = (void*)&SP::AlwaysTrue;
    a.mpFn38   = (void*)&Simulator::ToXmlFloat;
    a.mLocation = 0x3c;
    g_mateBehaviourAttributes[3] = a;

    a.mpName   = "mCurrentMateCallIndex";
    a.mHash    = 0x04a0ad63;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Row4_00572810;
    a.mpFn28   = (void*)WriteUint32Value;
    a.mpFn2c   = (void*)&ParseULong;
    a.mpFn30   = (void*)&FormatInt32;
    a.mpFn34   = (void*)&Row4_00b1fbf0;
    a.mpFn38   = (void*)&Simulator::ToXmlUint32;
    a.mLocation = 0x40;
    g_mateBehaviourAttributes[4] = a;

    a.mpName   = "mNestUpgradeLevel";
    a.mHash    = 0x93f4227d;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&WriteUint32Value;
    a.mpFn2c   = (void*)&ParseLong;
    a.mpFn30   = (void*)&FormatUInt32;
    a.mpFn34   = (void*)&SP::AlwaysTrue;
    a.mpFn38   = (void*)&Simulator::ToXmlInt32;
    a.mLocation = 0x44;
    g_mateBehaviourAttributes[5] = a;

    a.mpName   = "mDramaEvents";
    a.mHash    = 0x055912ad;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)(void(*)())FUN_00d4d7f0;
    a.mpFn28   = (void*)&Row6_00ba94e0;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00ba7450;
    a.mpFn38   = (void*)(ContainerWriter::ObjectTreeWriter)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > > >;
    a.mLocation = 0x50;
    g_mateBehaviourAttributes[6] = a;

    a.mpName   = "mActiveDramaEventMask";
    a.mHash    = 0x746556ec;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&Row7_00572840;
    a.mpFn2c   = (void*)&ParseULong;
    a.mpFn30   = (void*)&FormatInt32;
    a.mpFn34   = (void*)&Row7_00b1fbf0;
    a.mpFn38   = (void*)&Simulator::ToXmlUint32;
    a.mLocation = 0x6c;
    g_mateBehaviourAttributes[7] = a;
}

// Drama-event COM factory introspection. The returned names identify each event;
// the factory and method names follow the recovered BasicFactory/IFactory interface.
namespace SP {
class BasicFactory_cTribeFoodRaidEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ad10
unsigned int BasicFactory_cTribeFoodRaidEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5599d0c;
    return 1;
}

// @ 0x00d4ad30
const char* BasicFactory_cTribeFoodRaidEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cTribeFoodRaidEvent";
}

class BasicFactory_cNightPredatorEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ad40
unsigned int BasicFactory_cNightPredatorEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5599e3b;
    return 1;
}

// @ 0x00d4ad60
const char* BasicFactory_cNightPredatorEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cNightPredatorEvent";
}

class BasicFactory_cUFOAbductionEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ad70
unsigned int BasicFactory_cUFOAbductionEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5599ec7;
    return 1;
}

// @ 0x00d4ad90
const char* BasicFactory_cUFOAbductionEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cUFOAbductionEvent";
}

class BasicFactory_cMeteorStrikeEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ada0
unsigned int BasicFactory_cMeteorStrikeEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5599f00;
    return 1;
}

// @ 0x00d4adc0
const char* BasicFactory_cMeteorStrikeEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cMeteorStrikeEvent";
}

class BasicFactory_cBabyGameEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4add0
unsigned int BasicFactory_cBabyGameEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5599f34;
    return 1;
}

// @ 0x00d4adf0
const char* BasicFactory_cBabyGameEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cBabyGameEvent";
}

class BasicFactory_cRainStormEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ae00
unsigned int BasicFactory_cRainStormEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5599f5a;
    return 1;
}

// @ 0x00d4ae20
const char* BasicFactory_cRainStormEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cRainStormEvent";
}

class BasicFactory_cSeaMonsterEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ae30
unsigned int BasicFactory_cSeaMonsterEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5599f83;
    return 1;
}

// @ 0x00d4ae50
const char* BasicFactory_cSeaMonsterEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cSeaMonsterEvent";
}

class BasicFactory_cCreatureAttackEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ae60
unsigned int BasicFactory_cCreatureAttackEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x5ed29d9;
    return 1;
}

// @ 0x00d4ae80
const char* BasicFactory_cCreatureAttackEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cCreatureAttackEvent";
}

class BasicFactory_cSummonCreatureEvent : public EA::COM::IFactory {
public:
    virtual unsigned int GetClassIds(EA::COM::ClassId* ids, unsigned int capacity);
    virtual const char* GetClassNameById(EA::COM::ClassId id);
};

// @ 0x00d4ae90
unsigned int BasicFactory_cSummonCreatureEvent::GetClassIds(EA::COM::ClassId* ids, unsigned int capacity)
{
    if (ids != 0 && capacity != 0)
        ids[0] = (EA::COM::ClassId)0x609eedf;
    return 1;
}

// @ 0x00d4aeb0
const char* BasicFactory_cSummonCreatureEvent::GetClassNameById(EA::COM::ClassId)
{
    return "cSummonCreatureEvent";
}


} // namespace SP

#include "SP/cHerd.h"
namespace EA { namespace UTFWinControls { class IWinText; } }
int __fastcall GetNumPosseMembers(void* self);                             // 0x00d52df0
struct Goal { int Resolve(void const*, void*, void*); };                    // 0x00ba3f90, defined in SPGonzago/_at_00ba0000.cpp
struct CameraController_s00d522c0;
extern "C" const cSPVector3* __fastcall FUN_00d20600(void* controller) throw(...);   // 0x00d20600
extern "C" const rw::math::fpu::Vector3Template<float, 0>* __fastcall FUN_0108db30(void* controller) throw(...);   // 0x0108db30: the camera's view vector at +0x70
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);   // 0x00b5f950
extern "C" const float g_147b6f0;                                           // 0x0147b6f0 (625.0f)
extern float gMateSearchRadius;                                             // 0x01582f8c (15.0f)
extern "C" cSPVector3 g_167ea30;                                            // 0x0167ea30: the point the planet view looks at

extern "C" void* __cdecl FUN_00ac8960(void* noun) throw(...);                // 0x00ac8960

namespace DramaTick {
typedef SP::cSPCreatureAnimal Animal;

struct BehaviorData {
    u8      mPad00[8];
    Stimuli mStimuli;                                // +0x08
    u8      mPad09[0x5fc - 9];
    u32     mFlags;                                  // +0x5fc
};
struct NearbyFilter { NearbyFilter() {} };
struct NearbyEntry {
    void* mpOwnerKey;                                // +0x00
    u32   mFlags04;                                  // +0x04
    void* mpCreature;                                // +0x08
};
struct NearbyList {
    NearbyEntry** mpBegin;
    NearbyEntry** mpEnd;
};
struct NearbyIterator {                              // the valid entries of a creature's list of neighbours
    NearbyEntry** mpCurrent;                         // +0x00
    NearbyEntry** mpEnd;                             // +0x04
    NearbyFilter  mFilter;                           // +0x08
    // 0x00b41a40; the body is visible here because the filter's stack slot depends on it
    __declspec(noinline) NearbyIterator(const NearbyList& list, const NearbyFilter&)
    {
        mpCurrent = list.mpBegin;
        mpEnd = list.mpEnd;
        if (mpCurrent != mpEnd && !((bool (__thiscall*)(void*, void*))::SP_IsValidNeighbourEntry)(&mFilter, *mpCurrent))
            FUN_00b3d850((void**)this);
    }
    __forceinline bool AtEnd() const { return mpCurrent == mpEnd; }
    __forceinline void* operator*() const { return (*mpCurrent)->mpCreature; }
    __forceinline void operator++() { FUN_00b3d850((void**)this); }
};
struct AnimalParts {
    u8 mPad00[0xc0];
    G7::CreatureSpatial mSpatial;                    // +0xc0
};
__forceinline const NearbyList& Neighbours(Animal* creature) { return *(const NearbyList*)((char*)creature + 0x1124); }
__forceinline BehaviorData* Behavior(Animal* creature) { return (BehaviorData*)creature->mpBehaviorTreeData; }
__forceinline const cSPVector3& PositionOf(Animal* creature) { return ((AnimalParts*)creature)->mSpatial.GetPosition(); }
__forceinline const cSPVector3& PositionOf(SP::cHerd* herd) { return *(const cSPVector3*)((SP::cNearNoun*)herd)->GetPosition(); }
__forceinline SP::cHerd* HerdOf(Animal* creature) { return (SP::cHerd*)((COps_s00c0_4590*)creature)->FUN_00c04590(); }
__forceinline Animal* AsAnimal(void* noun) { return (Animal*)BuildingTarget(noun); }

__forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
__forceinline cSPVector3 Multiply(const cSPVector3& v, float scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
__forceinline float DistanceSquared(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    float sum = x * x;
    sum += z * z;
    sum += y * y;
    return sum;
}

// A counted reference to an animal, over a member kept as a plain pointer.
struct AnimalRef {
    Animal* mpObject;
    __forceinline Animal* get() const { return mpObject; }
    __forceinline void Reset()
    {
        if (mpObject) {
            Animal* const old = mpObject;
            mpObject = 0;
            ((G7::RefCountedNoun*)old)->Release();
        }
    }
    __forceinline void Assign(Animal* animal)        // 0x00b5f950
    {
        *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)animal;
    }
    __forceinline void AssignInline(Animal* animal)
    {
        if (animal != mpObject) {
            Animal* const old = mpObject;
            if (animal)
                ((G7::RefCountedNoun*)animal)->AddRef();
            mpObject = animal;
            if (old)
                ((G7::RefCountedNoun*)old)->Release();
        }
    }
};
struct HerdVector { SP::cHerd** mpBegin; SP::cHerd** mpEnd; };
struct HerdData { u32 mUnknown00; HerdVector mHerds; };
struct CameraManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual VObj* ActiveController();                // +0x38
};
struct App {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual CameraManager* GetCameraManager();       // +0x50
};
__forceinline void* CreatureCamera() { return GetCameraController(((App*)SP::App())->GetCameraManager()->ActiveController()); }
__forceinline const cSPVector3& CameraPosition(void* camera) { return *FUN_00d20600(camera); }
__forceinline bool SameKey(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
__forceinline bool HasBit(u32 flags, int bit) { return (flags >> bit) & 1; }
__forceinline bool IsTeacher(cSPDramaManager* manager, Animal* animal)
{
    typedef bool (cSPDramaManager::*Predicate)(cSPCreatureAnimal*);
    return (manager->*(Predicate)&cSPDramaManager::IsValidBabyTeacher)((cSPCreatureAnimal*)animal);
}
__forceinline EA::AutoRefCount<Animal>& Last(SP::cHerd* herd) { return *(herd->mHerd.mpEnd - 1); }
enum MateState { kLeaveMate = 0, kFindMate = 1, kWaitForMate = 2 };
// Looks for a mate among the avatar's herd, or has one walk in from behind the camera, while the player is at the nest.
__forceinline void CallMate(cSPDramaManager* const self, Animal* avatar)
{
    AnimalRef& mate = (AnimalRef&)self->m_mate38;
    SP::cHerd* const herd = (SP::cHerd*)GetDesiredAvatarHerd(1);
    bool needsMate = mate.get() == 0;
    const cSPVector3& herdPosition = PositionOf(herd);
    if (mate.get() && HerdOf(mate.get()) != herd) {
        self->ClearMate((cSPCreatureAnimal*)mate.get());
        needsMate = true;
    }
    if (needsMate && DistanceSquared(herdPosition, g_167ea30) < 10000.0f) {
        for (EA::AutoRefCount<Animal> *p = herd->mHerd.mpBegin, *end = herd->mHerd.mpEnd; p != end; ++p) {
            Animal* const animal = p->mpObject;
            if (IsTeacher(self, animal) &&
                DistanceSquared(PositionOf(animal), PositionOf(herd)) < gMateSearchRadius * gMateSearchRadius) {
                mate.Assign(animal);
                break;
            }
        }
        if (mate.get() == 0) {
            cSPVector3 position(herdPosition.x, herdPosition.y, herdPosition.z);
            void* const camera = CreatureCamera();
            if (camera) {
                cSPVector3 surface;
                ((cPlanetModel_s00b82470*)SP::PlanetModel())->SnapB((Vec3_s00b82470*)&surface, (const Vec3_s00b82470*)FUN_00d20600(camera), 0);
                if (DistanceSquared(surface, herdPosition) < g_147b6f0) {
                    cSPVector3 normal;
                    const cSPVector3 back = Multiply(*(const cSPVector3*)SP::normalized_safe(&normal, FUN_0108db30(camera)), 2.0f);
                    cSPVector3 moved;
                    moved.x = surface.x - back.x;
                    moved.y = surface.y - back.y;
                    // The same store on both arms is deliberate: cl merges them after register allocation (no code), but the extra
                    // block decides that `herd` goes to ebx and `avatar` stays on the stack.
                    if (mate.get())
                        moved.z = surface.z - back.z;
                    else
                        moved.z = surface.z - back.z;
                    position.x = moved.x;
                    position.y = moved.y;
                    position.z = moved.z;
                }
            }
            mate.Assign((Animal*)FUN_00c099e0((float*)&position, avatar->mProfile, 1, herd, 0, 1));
        }
        Behavior(mate.get())->mFlags |= 0x4000;
        mate.get()->mGeneralFlags |= 0x10;
    }
}
// Lets go of a mate that is no longer fit, and finds another when it is time.
__forceinline void KeepMate(cSPDramaManager* const self, Animal* avatar, float dt)
{
    GetTotalEvolutionPoints();
    int state = kWaitForMate;
    if (((cCreature_s00c0_2c70*)avatar)->GetValue2c70() > 0)
        state = kLeaveMate;

    AnimalRef& mate = (AnimalRef&)self->m_mate38;
    if (mate.get() && (!IsTeacher(self, mate.get()) || !HasBit(mate.get()->mGeneralFlags, 4)))
        self->ClearMate((cSPCreatureAnimal*)mate.get());

    switch (state) {
    case kFindMate:
        if (mate.get() == 0) {
            for (NearbyIterator it(Neighbours(avatar), NearbyFilter()); !it.AtEnd(); ++it) {
                Animal* const animal = (Animal*)FUN_00ac8960(*it);
                if (IsTeacher(self, animal)) {
                    mate.Assign(animal);
                    mate.get()->mGeneralFlags |= 0x10;
                    break;
                }
            }
            if (mate.get() == 0) {
                void* const camera = CreatureCamera();
                if (camera) {
                    // out of sight, behind the camera
                    const cSPVector3 point = Multiply(*(const cSPVector3*)SP::normalized_safe(&cSPVector3(), FUN_0108db30(camera)), 2.0f);
                    const cSPVector3 eye = *FUN_00d20600(camera);
                    mate.Assign((Animal*)FUN_00c099e0((float*)&cSPVector3(eye.x - point.x, eye.y - point.y, eye.z - point.z), avatar->mProfile, 1, ((COps_s00c0_4590*)avatar)->FUN_00c04590(), 0, 1));
                    mate.get()->mGeneralFlags |= 0x10;
                }
            }
        } else {
            mate.get()->mGeneralFlags |= 0x10;
        }
        break;
    case kWaitForMate:
        if (self->m_checkMate3c > 0.0f) {
            self->m_checkMate3c -= dt;
        } else {
            self->m_checkMate3c = kCheckForMate;
            CallMate(self, avatar);
        }
        if (mate.get()) {
            Behavior(mate.get())->mFlags |= 0x4000;
            mate.get()->mGeneralFlags |= 0x10;
        }
        break;
    }
}
}

// @ 0x00d522c0
// Once a frame in the creature game: runs the drama events, picks the animal that stalks the avatar, and keeps a mate
// for the avatar near its nest.
void cSPDramaManager::OnTick(uint64_t milliseconds)
{
    using namespace DramaTick;
    const float dt = milliseconds * 0.001f;

    switch (SP::GetCurrentGameMode()) {
    case 0x1654c02:
        ((DramaMgr*)this)->TickDramaEvents(dt);
        break;
    case 0x1654c01: {
        Animal* const avatar = SP::NounManager()->GetAvatar();
        if (avatar == 0)
            return;
        if (GetNumPosseMembers(PosseSim_Instance()) > 0)
            SetNestUpgradeLevel(dt);

        AnimalRef& stalker = (AnimalRef&)m_stalkerNPC4c;
        if (m_stalking10 && AsAnimal(stalker.get()) == 0) {
            stalker.Reset();
            for (NearbyIterator it(Neighbours(avatar), NearbyFilter()); !it.AtEnd(); ++it) {
                Animal* const animal = AsAnimal(*it);
                if (animal && animal->mProfile != avatar->mProfile && animal->IsAdult() &&
                    ((Goal*)SP::SpeciesRelationshipManager())->Resolve(&animal->mSpeciesKey, avatar, animal) == 3) {
                    stalker.Assign(animal);
                    Behavior(stalker.get())->mStimuli.Add(0, 0x80000000, g_147af20, 0);
                    break;
                }
            }
            if (stalker.get() == 0) {
                // none near the avatar: take one from the nearest hostile herd
                SP::cHerd* nearestHerd = 0;
                float nearestDistance = g_147af20;
                HerdVector& herds = ((HerdData*)GetNounManager()->GetGameDataVector((RT::Fn)CreateGameDataVector, Fn_00d3d420, (RT::Fn)FUN_00accc30, FUN_00b1e500, 0x1be418e))->mHerds;
                for (SP::cHerd **p = herds.mpBegin, **end = herds.mpEnd; p != end; ++p) {
                    SP::cHerd* const herd = *p;
                    if (((NounObj3_s00c6_a020*)herd)->Func_c6a020() && herd->mHerd.mpBegin != herd->mHerd.mpEnd &&
                        !SameKey(herd->mOwnerSpeciesKey, avatar->mSpeciesKey) &&
                        ((Goal*)SP::SpeciesRelationshipManager())->Resolve(&herd->mOwnerSpeciesKey, avatar, Last(herd)) == 3) {
                        const float distance = DistanceSquared(PositionOf(avatar), PositionOf(herd));
                        if (nearestHerd == 0 || distance < nearestDistance) {
                            nearestHerd = herd;
                            nearestDistance = distance;
                        }
                    }
                }
                if (nearestHerd) {
                    Animal* nearest = 0;
                    float nearestAnimalDistance = g_147af20;
                    for (EA::AutoRefCount<Animal> *p = nearestHerd->mHerd.mpBegin, *end = nearestHerd->mHerd.mpEnd; p != end; ++p) {
                        Animal* const animal = AsAnimal(p->mpObject);
                        if (animal && animal->IsAdult()) {
                            const float distance = DistanceSquared(PositionOf(avatar), PositionOf(animal));
                            if (nearest == 0 || distance < nearestAnimalDistance) {
                                nearest = animal;
                                nearestAnimalDistance = distance;
                            }
                        }
                    }
                    if (nearest) {
                        stalker.AssignInline(nearest);
                        Behavior(stalker.get())->mStimuli.Add(0, 0x80000000, g_147af20, 0);
                    }
                }
            }
        }

        ((DramaMgr*)this)->TickDramaEvents(dt);

        SP::cHerd* const avatarHerd = HerdOf(avatar);
        if (avatar->IsAdult() && !avatar->mbDead && avatarHerd->mpNest) {
            const int cinematic = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
            if (cinematic != 1 && cinematic != 2 && ((SP::cSPDramaManager_s00d4_bc60*)this)->GetActiveEvent(3, true) == 0) {
                DramaTick::KeepMate(this, avatar, milliseconds * 0.001f);
                return;
            }
        }
        if (m_mate38)
            ClearMate((cSPCreatureAnimal*)m_mate38);
        break;
    }
    }
}


// Globals this file owns
SP::cDataSerializerGeneric gDramaEventWriteDataSerializer;   // 0x015836c8
float gVec0169e440[3];   // 0x0169e440
extern "C" unsigned char g_01583b00_s00d4b0f0[60] = {0};   // 0x01583b00
