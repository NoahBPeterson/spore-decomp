// src/game/SPGonzago/_at_00c60000.cpp -- migrated from slice(s) s00c697a0, s00c64bf0, s00c6f6e0, s00c6e710, s00c69300, s00c68280, s00c67560, s00c66760, s00c65940, s00c649b0, s00c63a60, s00c62880, s00c61390, s00c602b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" wchar_t g_13f01bc[];
extern "C" char g_146dfb4[];
extern "C" char g_1470320[];
extern "C" char g_1470330[];
extern "C" char g_1470530[];
extern "C" char g_1470540[];
extern "C" char g_1470748[];
extern "C" char g_1470758[];
extern "C" char g_1470b74[];
extern "C" char g_1470b88[];
extern "C" char g_1470df0[];
extern "C" char g_1470eb8[];
extern "C" char g_1470f20[];
extern "C" char g_1470fe4[];
extern "C" char g_1470ff8[];
extern "C" char g_147112c[];
extern "C" char g_14716b0[];
extern "C" char g_1471718[];
extern "C" char g_1471728[];
extern "C" char g_1471780[];
extern "C" char g_1471fdc[];
extern "C" char g_1472000[];
extern "C" char g_1472008[];
extern "C" char g_13ec458[];
extern "C" char g_146a34c[];
extern "C" char g_1475114[];
extern "C" char g_1578618[];

#include "game/types.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPMission.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cITerrainSphere.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphere.h"
#include <math.h>
#include "SP/cSPMissionBase.h"
#include <intrin.h>
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cMovableDestructibleOrnament.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cSpatialObject.h"
#include <stdlib.h>
#include "SP/cHerd.h"
#include "SP/cEgg.h"
#include "SP/cNest.h"
#include "SP/cCityData.h"
#include "SP/cCivData.h"
#include <string.h>
using SP::cPropertyList;
#include "rw/math/vpu/Vector4.h"
#include "SP/cVarListSerializer.h"
#include "eastl/string.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cGameTimeManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPlayerViews.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/cSpatialObject.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/cSpatialObjectView.h"
#include "SP/cSPUIEventLog.h"
#include "EA/Allocator/GlobalOperators.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "cSPTransform.h"
#include "SP/cViewer.h"
#include "SP/cInteractionAgent.h"
#include "EA/Stopwatch.h"
#include "EA/LimitStopwatch.h"
#include "eastl/vector.h"
#include <new>
#include "eastl/fixed_vector.h"
#include "EA/AutoRefCount.h"
#include "EA/Trace/LogReporterVector.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { class cGameBehaviorManager; class cGameNounManager; class cIModelManager; class cSPUIEventLog; }
namespace SP {
cIModelManager* ModelManager();  // 0x0067dd80
EA::Swarm::cIEffectsManager* EffectsManager();  // 0x0067ddd0
cGameBehaviorManager* BehaviorManager();  // 0x00b3d260
cGameNounManager* NounManager();  // 0x00b3d300
class cIApp;
cIApp* App();  // 0x0067dd10
class cIModelWorld;
cIModelWorld* GonzagoModelWorld();  // 0x00b3d520
cSPUIEventLog* EventLog();  // 0x00b3d3e0
}
using rw::math::vpu::Vector4;
using SP::cGameData;

// ---- items of slice s00c602b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16
class cSPMission;
class cSPMissionTerraform;
struct cEmpire;
struct cPlanet;
struct cGameNoun;
struct cProperty;
struct cPropertyList;
struct wstring {
    wchar_t* mpBegin;               // +0x00
    wchar_t* mpEnd;                 // +0x04
    bool IsEmpty() const { return mpBegin == mpEnd; }
    wstring& operator=(const wstring& rhs);     // 0x0057cb60
};
struct ResourceKey {
    uint32_t mGroup;                // +0x00
    uint32_t mType;                 // +0x04
    uint32_t mInstance;             // +0x08
};
inline bool operator!=(const ResourceKey& a, const ResourceKey& b)
{
    return a.mGroup != b.mGroup || a.mType != b.mType || a.mInstance != b.mInstance;
}
struct cProperty {
    uint16_t pad00[9];              // +0x00
    uint16_t mwType;                // +0x12 (property type tag; 9 == int)
    int* GetInt();                  // 0x0041e990
};
struct cMissionVtbl {
    PV32 PV8 PV                                             // +0x000 .. +0x0a0
    virtual void* FindMissionRecord(uint32_t id, void* pMission, int flags);   // +0x0a4
    PV32                                                    // +0x0a8 .. +0x124
    virtual char IsReady();                                 // +0x128
    PV8                                                     // +0x12c .. +0x148
    virtual void AddMessageHandler(uint32_t id);            // +0x14c
    virtual void RemoveMessageHandler(uint32_t id);         // +0x150
    PV4 PV2 PV                                              // +0x154 .. +0x16c
    virtual void RefreshProgress();                         // +0x170
};
struct cPlanetType {
    uint32_t pad00[2];
    uint32_t mHash;                 // +0x08
};
struct cPlanet {
    void* mpVftable;                // +0x00
    uint32_t mFlags;                // +0x04
    uint32_t pad08[2];              // +0x08
    uint32_t mKey[3];               // +0x0c (EA::ResourceMan::Key)
    float mBounds[3];               // +0x1c
    uint8_t pad28[0x90 - 0x28];
    cPlanetType* mpType;            // +0x90
    uint8_t pad94[0x13c - 0x94];
    void* mpStarRecord;             // +0x13c
};
struct cNounPropertyList {
    PV8 PV4 PV2                                             // +0x000 .. +0x034
    virtual void SetKey(const void* pKey);                  // +0x38
    virtual void SetValue(const float* pValue);             // +0x3c
};
struct cNounFlagBlock {
    uint8_t pad00[0x80];
    uint8_t mb80;                   // +0x80
    void Set(bool value);           // 0x00bfc470
};
struct cGameNoun {
    uint8_t pad00[0x70];
    cNounPropertyList mPropList;    // +0x70
    uint8_t padA4[0x148 - 0xa4];
    cNounFlagBlock mFlagBlock;      // +0x148
    void FUN_00c6f770(uint32_t type, int32_t arg2, int32_t arg3);  // 0x00c6f770
};
struct cTerrainSphere {
    bool FUN_00c772c0(uint32_t id);     // 0x00c772c0
};
struct cGameNounManager {
    cGameNoun* CreateNoun(uint32_t type);   // 0x00b20c60
    cTerrainSphere* GetCurrentTerrainSphere();   // 0x00f67d90
};
struct cSPUISpace_s0106_a0a0 { void FUN_0106ab20(int id); };              // SPGonzago/SPUISpace.cpp
struct cSPUISpace_s0106_da70 { void PushToolWindowId(unsigned int id); }; // SPGonzago/SPUISpace.cpp
struct cSimulatorSubsystem {
};
struct cToolID {
    uint32_t mGroup;                // +0x00
    uint32_t mType;                 // +0x04
    uint32_t mInstance;             // +0x08
};
struct cPlanetPickParams {
    uint32_t mPlanetType;           // +0x00
    uint32_t mPickMode;             // +0x04
    uint32_t mPad08;                // +0x08
    uint32_t mPad0C;                // +0x0c
    uint32_t mPad10;                // +0x10
    uint32_t mPad14;                // +0x14
    uint32_t mPad18;                // +0x18
    uint32_t mPad1C;                // +0x1c
    uint32_t mPad20;                // +0x20
    uint32_t mPad24;                // +0x24
    uint32_t mPad28;                // +0x28
    uint32_t mPad2C;                // +0x2c
    uint32_t mPad30;                // +0x30
    uint32_t mPad34;                // +0x34
    uint32_t mPad38;                // +0x38
    uint32_t mPad3C;                // +0x3c
    uint32_t mPad40;                // +0x40
    uint32_t mPad44;                // +0x44
    cPlanetPickParams();            // 0x00ba7bd0
    ~cPlanetPickParams();           // 0x00ba8220
};
namespace Ns00ae8390 { struct Host { int FUN_00ae9390(); }; }               // SPGonzago/_at_00ae0000.cpp
struct BannerList { int FUN_00ba6dc0(unsigned int id); };                   // SPGonzago/_at_00ba6750_b.cpp
class cSPMission {
public:
    // The message handler subobject sits 0x34 bytes into a mission object.
    static const uint32_t kHandlerOffset = 0x34;

    uint8_t pad000[0x78];
    uint32_t mMissionTypeKey;       // +0x78 (0xd85005e9 for the terraform missions)
    uint8_t pad07c[0x14c - 0x7c];
    wstring mUITitle;               // +0x14c
    uint8_t pad154[0x180 - 0x154];  // +0x154 .. +0x180 (the base ends where the subclasses' members begin)

    bool Init();                                        // 0x00c4ad50
    bool IsActive() { return ((SP::cSPMission*)this)->SP::cSPMission::IsActive(); } // 0xc44c80
    uint32_t ReadTargetPlanetType();                    // 0x00c45b40
    void* GetPlanetRecordFromTargetType(uint32_t type); // 0x00c474b0
    void FUN_00c47180(void* pRecord);                   // 0x00c47180
    cPlanet* GetTargetPlanet() { return (cPlanet*)((SP::cSPMission*)this)->SP::cSPMission::GetTargetPlanet(); } // 0x970b30
    cPlanet* PickPlanet(const cPlanetPickParams* pParams);   // 0x00c47e20
    void FUN_00c4a0c0();                                // 0x00c4a0c0
    void TriggerUIUpdate();                             // 0x00c47d80
    void GetText(uint32_t id, wstring* pOut);           // 0x00c487d0
    void GetUITitle(wstring* pOut);                     // 0x00c48d40
    bool GetTagString(uint32_t tag, wstring* pOut);     // 0x00c491c0
    float FUN_00c44d00(cPlanet* pPlanet, void* arg);    // 0x00c44d00
    void FUN_00c44b80();                                // 0x00c44b80
    void FUN_00c44bd0();                                // 0x00c44bd0
    ::cEmpire* GetEmpire();                             // 0x00c452a0
    cMissionVtbl* Vtbl() { return (cMissionVtbl*)this; }
};
class cSPMissionTerraform : public cSPMission {
public:
    cPropertyList* mpPropertyList;  // +0x180
    uint8_t pad184[0x194 - 0x184];
    cToolID* mpToolIDsBegin;        // +0x194
    cToolID* mpToolIDsEnd;          // +0x198
    uint8_t pad19c[0x1e8 - 0x19c];
    cPlanet* mpTargetPlanet;        // +0x1e8
    uint8_t pad1ec[0x1f0 - 0x1ec];
    uint32_t mTerraformState;       // +0x1f0
    bool mFlag1F4;                  // +0x1f4
    bool mFlag1F5;                  // +0x1f5

    void OnTerraformSphereChange(int param);            // 0x00c60850
    void RegisterMessages();                            // 0x00c608d0
    void UnregisterMessages();                          // 0x00c60930
    bool HasAnyRequiredTool();                          // 0x00c609d0
    int GetTargetPlanetScore();                         // 0x00c60a70
    int GetTargetTerraformScore();                      // 0x00c60ab0
    bool IsStageOneComplete();                          // 0x00c60af0
    bool IsStageTwoComplete();                          // 0x00c60cc0
    bool Init();                                        // 0x00c60e90
    float ScoreTerraformStep(cPlanet* pPlanet, void* arg);  // 0x00c60fa0
    void GetUITitle(wstring* pOut);                     // 0x00c61070
    bool GetTagString(uint32_t tag, wstring* pOut);     // 0x00c61300
};
namespace SP { struct cSPBadgeManager { bool FUN_00fe4180(unsigned int id) const; }; } // SPGonzago/SPBadgeManager.cpp
struct cSPBadgeManager_s00fe_5a20 { int FeedbackScoreForMode2(unsigned int id); };     // SPGonzago/SPBadgeManager.cpp
int  __cdecl GetUniverseContext();                      // 0x01021080
void* __cdecl GetActivePlanetRecord();                  // 0x010212a0
int  __cdecl IsArchivedMission();                       // 0x01021240
namespace SP { void* GetActivePlanet(); }                 // 0x01021260
void* __cdecl FUN_010666a0();                           // 0x010666a0
void* __cdecl FUN_00b8de30(void* pRecord);              // 0x00b8de30
enum {
    kMsgTerraformStep        = 0x248975f,
    kMsgTerraformSubStepA    = 0x2489766,
    kMsgTerraformSubStepB    = 0x248976a,
    kMsgStoryRuinScanned     = 0x44f1189,
    kMsgTerraformArtifact    = 0xf46093da,
    kMsgTerraformAction      = 0x6441936,
};
// ---- items of slice s00c602b0 end

// ---- items of slice s00c61390 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
struct Mission {
    // Functions defined by this slice.
    void  FUN_00c61390(int arg);
    void  FUN_00c61450(int msg, int arg);
    void  FUN_00c61550();
    void  FUN_00c61570();
    int   FUN_00c615c0(int param);
    void* FUN_00c61bb0();
    char  FUN_00c61d70();
    int   FUN_00c61dd0(int param);
    void  FUN_00c61e20(int msg, int arg);
    char  FUN_00c61e80(int msg, int out);
    void* FUN_00c61f20();
    bool  FUN_00c620c0(int tag);
    void  FUN_00c62100();
    void  FUN_00c62180(int* a, int* b);
    char  FUN_00c62200();
    void  FUN_00c62250(int msg, int arg);
    void* FUN_00c62370();
    char  FUN_00c624c0();
    int   FUN_00c62540(int param);
    void  FUN_00c62590(int msg, int arg);
    int   FUN_00c62710();
    void  FUN_00c62750(int msg, int arg);

    // __thiscall helpers from the rest of the game.
    void* FUN_0970b30() { return ((SP::cSPMission*)this)->SP::cSPMission::GetTargetPlanet(); } // 0x970b30
    void* FUN_00b21340(int a, int b, int c, int d, int e);
    void  FUN_00ba95a0(void* src);
    void  FUN_00bdc4a0(int arg);
    void* FUN_00bbc870(void* out, int score, int id, int zero);
    void* FUN_00bbc950(void* out, int score, int id, int zero);
    void* FUN_00bbca30(void* out, int score, int id);
    int   FUN_00c478b0(int arg);
    void  FUN_00c4a6b0(int msg, int arg);
    void  FUN_00c47d80();
    void  FUN_00c46160();
    void  FUN_00c461d0();
    void  FUN_00c46250();
    void  FUN_00c471c0();
    void  FUN_00c472e0();
    void  FUN_00c46590();
    char  FUN_00c4ad50();
    void  FUN_00c4a0c0();
    void  FUN_00c4b760();
    char  FUN_00c491c0(int msg, int out);
    int   FUN_00fe66f0(int id);
    void* FUN_00c451e0();
    int   FUN_00ff0420();
    int   FUN_00ff0870();
    void  FUN_00ff0760();
    char  FUN_00c308e0(int arg);
    void  FUN_00c48e90();
    int   FUN_00c70fb0();
    int   FUN_00c60ab0();
    char  FUN_00c60af0();
    char  FUN_00c60cc0();
    char  FUN_00c609d0();
    void* FUN_005c65e0();
    __forceinline char FUN_00ae9390() { return (char)((Ns00ae8390::Host*)this)->FUN_00ae9390(); }
    void* FUN_008414c0();
    __forceinline void* FUN_00ba6dc0(int arg) { return (void*)((BannerList*)this)->FUN_00ba6dc0((unsigned)arg); }
    void* FUN_00b8de30();
};
void* FUN_01021260();
void* FUN_01021080();
namespace SP { void* GetCommManager(); }
void* FUN_01002bd0();
namespace EA { namespace ResourceMan { struct Key; } }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(const cPropertyList* list, unsigned int key, EA::ResourceMan::Key* out); }
namespace SP { class cPropertyList; bool __cdecl GetPropertyAsKeyInstance(const cPropertyList*, unsigned int, unsigned int*); } // 0x6a12a0
unsigned int FUN_01041c50(int name, void* id, int b);
typedef char (__thiscall* VTCFn)(void*);
typedef void (__thiscall* VTVFn)(void*);
#define VTC(o,off) (((VTCFn)(*(void***)(o))[(off)/4])((void*)(o)))
#define VTV(o,off) (((VTVFn)(*(void***)(o))[(off)/4])((void*)(o)))
// ---- items of slice s00c61390 end

// ---- items of slice s00c62880 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  __cdecl FUN_00ebb720(int*, int);                          // 0xebb720
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int type) const; };  // 0xb18460
struct C_00bfc380 { void* F(unsigned int t); };                  // 0xbfc380
struct NounIdHelper { __forceinline void* Dispatch(void* id) { return ((cGameData_s00b1_8460*)this)->AsInterface((unsigned int)id); } };
static inline void** Vt(void* p){ return *(void***)p; }
struct MissionBase {
  void BaseCtor();       // 0xc48e90 cGenericPressureEvent ctor
  void BaseDtor();       // 0xc47680 cSPMission dtor
  bool Init();           // 0xc4ad50
  bool IsActive();       // 0xc44c80
  void GetText(int key, void* out);   // 0xc487d0
  void TriggerUIUpdate();             // 0xc47d80
  void FUN_00c472e0();               // 0xc472e0
  void FUN_00c471c0();               // 0xc471c0
  void SetSerializer();              // 0xc2e4e0
};
struct Adj {
  void* Adjust2(void* id);
};
// Retail interface-query view: cMorphHandle's constructor puts the spatial
// base after the 0x34-byte game-data base. Only its vptr prefix is needed here.
// Numeric interface IDs retain all 32 bits without a generated-enum cast.
namespace RetailMorphHandle {
class cGameData {
    uint32_t mStorage[0x34 / 4];
public:
    __forceinline void* AsInterface(uint32_t type) { return ((cGameData_s00b1_8460*)this)->AsInterface(type); }
};
class cSpatialObject {
    const void* mVTable;
};
class cMorphHandle : public cGameData, public cSpatialObject {
public:
    void* AsInterface(uint32_t type);
};
}
struct WString12 { void* mBegin; void* mEnd; void* mCap; };
struct CString16 { uint8_t mData[0x10]; };
struct MissionWar {
  uint8_t pad00[0x78];
  uint32_t mKey78;                 // +0x78
  uint8_t pad7c[0x14];
  void* mEmpire90;                 // +0x90
  uint8_t pad94[0xb8];
  WString12 mCachedText;           // +0x14c
  uint8_t pad158[0x98];
  int mState;                      // +0x1f0
  int mProgress;                   // +0x1f4
  int mProgressMax;                // +0x1f8
  uint8_t mFlag;                   // +0x1fc
  uint8_t pad1fd[0x13];
};
struct MsgData {
  uint8_t pad00[8];
  void* mPtr08;                    // +0x08
  uint8_t pad0c[4];
  void* mPtr10;                    // +0x10
};
// ---- items of slice s00c62880 end

// ---- items of slice s00c63a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier(void);
extern "C" int gMorphData18;   // 0x1693d74
extern "C" int gMorphData1c = 0;   // 0x1693d78
extern "C" int gMorphData20;   // 0x1693d7c
extern uint8_t gTgtMorphKeyData; // 0x15777e4
namespace SP { float DistanceToLine(const RwVector3& point, const RwVector3& a, const RwVector3& b); }  // 0x00698b30
typedef float (__cdecl* PointLineFn)(void*, void*, void*);
extern "C" double sqrt(double);
extern "C" void* __cdecl memset(void* dst, int val, unsigned n);
#pragma intrinsic(_ReadWriteBarrier)
struct VObj {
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
virtual void* v2c();
virtual void v30();
virtual void v34();
    virtual void v38(void* out);
    virtual void v3c(void* q);
    virtual void v40(float f);
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual void* v60(void* out);
};
struct Ref {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
    virtual bool v4();
};
struct GameDataBase { void ctorGameData(); };
struct SpatialBase  { void ctorSpatialObject(); };
struct SpatialObj   { void SetModelKey(void* key); };
#define kVtblMorph0 ((int)g_1470eb8)   // cMorphHandle primary vftable
#define kVtblMorph1 ((int)g_147112c)   // cMorphHandle second base vftable
#define kVtblMorphSp ((int)g_1470df0)   // cMorphHandle spatial sub-object vftable
#define kVtblTgt0 ((int)g_1470ff8)   // cTargetMorphHandle primary vftable
#define kVtblTgt1 ((int)g_1470fe4)   // cTargetMorphHandle second base vftable
#define kVtblTgtSp ((int)g_1470f20)   // cTargetMorphHandle spatial sub-object vftable
struct MorphInit {
    uint8_t mFlag;   // +0x00
    char    pad01[0x17];
    int     mA;      // +0x18
    int     mB;      // +0x1c
    int     mC;      // +0x20
    void Init();
};
struct FlagHolder {
    char pad00[0xd0];
    int* mp;         // +0xd0
    void SetFlag(int v);
};
struct SpatialModel { void SetModelKey3(unsigned int* key); }; // SPGonzago/_at_00c80000.cpp
struct GameData { void RemoveOwner(bool owner); };      // SPGonzago/_at_00c80000.cpp
int* FUN_00eedba0(void* out, void* in);   // 0x00eedba0
struct cGameDataThing {
    char pad00[0x9c];
    int* mpObj;   // 0x9c
    void RemoveOwnerFn(bool owner);
};
struct HandleThing {
    char    pad00[0x34];
    char    mSub[0x1a8 - 0x34];
    float   mA;    // 0x1a8
    float   mB;    // 0x1ac
    float   mC;    // 0x1b0
    uint8_t mEn;   // 0x1b4
    void Fn();
    void SetEnabled(bool v);
};
struct MorphCastHelper {
    __forceinline void* FUN_00b18460(unsigned id) { return ((cGameData_s00b1_8460*)this)->AsInterface(id); }
};
struct MorphA {
    void* QueryInterface(unsigned id);
};
struct cMorphHandle {
    void*   mpVtbl;          // +0x000  primary vftable
    void*   mpVtbl04;        // +0x004  second base vftable
    char    pad08[0x2c];     // +0x008
    void*   mpVtblSpatial;   // +0x034  spatial sub-object vftable
    char    pad38[0xa2];     // +0x038 ... +0x0d9
    uint8_t mVis;            // +0x0da
    char    padDb[0x2d];     // +0x0db ... +0x107
    float   mF108;           // +0x108
    float   mF10c;           // +0x10c
    float   mF110;           // +0x110
    uint8_t mB114;           // +0x114
    uint8_t mB115;           // +0x115
    char    pad116[2];       // +0x116 ... +0x117
    cMorphHandle();
    void Offset(float* p, int a);
};
struct TargetMorphHandleVtables : cMorphHandle {
    TargetMorphHandleVtables();
};
struct TargetMorphHandleVector {
    float x, y, z;
    TargetMorphHandleVector() : x(0.0f), y(0.0f), z(0.0f) {}
};
struct TargetMorphHandleRef {
    Ref* mpObject;
    TargetMorphHandleRef() : mpObject(0) {}
};
struct cTargetMorphHandle : TargetMorphHandleVtables {
    TargetMorphHandleVector mV118;  // +0x118
    bool    mB124;              // +0x124
    int     mI128;              // +0x128
    float   mF12c;              // +0x12c
    int     mI130;              // +0x130
    TargetMorphHandleRef mRef;  // +0x134
    char    pad138[0x200 - 0x138];
    cTargetMorphHandle();
    void Dtor();
    void Release();
};
struct AppObj {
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
    virtual void* v58(void* a, int b);
};
struct Ctx { bool Check(); };    // 0x007c4900
struct KObj {
virtual void k00();
virtual void k04();
virtual void k08();
virtual void k0c();
virtual void k10();
virtual void k14();
virtual void k18();
virtual void k1c();
virtual void k20();
virtual void k24();
virtual void k28();
virtual void k2c();
virtual void k30();
virtual void k34();
virtual void k38();
virtual void k3c();
virtual void k40();
virtual void k44();
virtual void k48();
virtual void k4c();
virtual void k50();
virtual void k54();
virtual void k58();
virtual void k5c();
virtual void k60();
virtual void k64();
virtual void k68();
};
struct VObjDir {
virtual void d00();
virtual void d04();
virtual void d08();
virtual void d0c();
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
virtual void d28();
    virtual void* v2c(float* dir);
virtual void d30();
virtual void d34();
    virtual void d38(void* out);
    virtual void d3c(void* q);
    virtual void d40(float f);
virtual void d44();
virtual void d48();
virtual void d4c();
virtual void d50();
virtual void d54();
virtual void d58();
virtual void d5c();
    virtual void* d60(void* out);
};
struct AppObj2 {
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
virtual void a38();
virtual void a3c();
virtual void a40();
virtual void a44();
virtual void a48();
virtual void a4c();
virtual void a50();
virtual void a54();
    virtual struct ViewCtx* GetViewer();   // +0x58
};
struct ViewCtx {
    void Update();
};
struct PlanetModelObj {
    void* BuildSurfaceOrientation(void* dst, void* src);            // 0x00b7f190
    void* BuildSurfaceOrientation_2(void* dst, void* a, void* b);   // 0x00b7f1f0
    void* BuildSurfaceOrientation2(void* dst, void* src);           // 0x00b7f250
};
__forceinline PlanetModelObj* PlanetModel() { return (PlanetModelObj*)SP::PlanetModel(); }
struct CtxD4 {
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
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
    virtual void s40();
    virtual bool s44(void* a, void* b, void* t, void* f, void* out);
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
virtual void s58();
virtual void s5c();
virtual void s60();
virtual void s64();
virtual void s68();
virtual void s6c();
virtual void s70();
    virtual void s74(void* a, int b, float c, void* d);
virtual void s78();
virtual void s7c();
    virtual void s80(void* a, int b, void* c, void* d, void* e);
virtual void s84();
virtual void s88();
virtual void s8c();
virtual void s90();
virtual void s94();
virtual void s98();
virtual void s9c();
virtual void sA0();
virtual void sA4();
virtual void sA8();
virtual void sAc();
virtual void sB0();
virtual void sB4();
virtual void sB8();
virtual void sBc();
virtual void sC0();
virtual void sC4();
virtual void sC8();
virtual void sCc();
virtual void sD0();
virtual void sD4();
virtual void sD8();
virtual void sDc();
virtual void sE0();
virtual void sE4();
virtual void sE8();
virtual void sEc();
virtual void sF0();
virtual void sF4();
virtual void sF8();
virtual void sFc();
virtual void s100();
virtual void s104();
virtual void s108();
    virtual void s10c(void* a, void* b);
};
struct V3c63 {
    float x, y, z;
    V3c63() {}
    V3c63(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3c63(const V3c63& o) : x(o.x), y(o.y), z(o.z) {}
    V3c63& operator=(const V3c63& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3c63& operator+=(const V3c63& o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3c63& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
static inline V3c63 operator-(const V3c63& a, const V3c63& b) { return V3c63(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Out63cb0 {
    V3c63     pos;
    uint32_t  d;
    uint32_t  e;
    bool      b0;
    bool      b1;
    Out63cb0() {}
};
struct Kin {
    char data[0x200];
    void Fn63cb0();
    void Fn63f90();
    void Fn64170();
    void Fn642e0();
};
struct CtxOut {
    float     a;    // +0x00
    float     b;    // +0x04
    float     c;    // +0x08
    float     d;    // +0x0c
    float     e;    // +0x10
    uint8_t   f0;   // +0x14
    uint8_t   f1;   // +0x15
};
struct TVec { float x, y, z; };
struct TVec4 { float x, y, z, w; };
struct Vec3f { float x, y, z; };
struct PathPos {
    float x, y, z;
    PathPos(const PathPos& o) : x(o.x), y(o.y), z(o.z) {}
};
struct CmpObj64 { void Fn(); };
struct Point_s00c64460 {
    float x, y, z;
    Point_s00c64460(const Point_s00c64460& p) : x(p.x), y(p.y), z(p.z) {}
};
struct cPathNode_s00c64460 : KObj {
    char pad04[0x30];
    VObj mSpatial;                   // +0x34
    char pad38[0xe0];
    Point_s00c64460 mPrevPosition;   // +0x118
    VObj* Spatial() { return &mSpatial; }
};
struct cPathNodes_s00c64460 {
    cPathNode_s00c64460** mpBegin;
    cPathNode_s00c64460** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cPathNode_s00c64460*& operator[](int i) { return mpBegin[i]; }
    cPathNode_s00c64460*& back() { return mpBegin[mpEnd - mpBegin - 1]; }
};
struct PathObj {
    uint8_t   mFlag;    // +0x00
    char      pad01[3];
    cPathNodes_s00c64460 mNodes;   // +0x04
    char      pad0c[0x0c];
    float     f18;      // +0x18
    float     f1c;      // +0x1c
    float     f20;      // +0x20
    void Fn64460(void* h);
    void Fn64940(void* h);
};
float CopyPair(void* a, void* b);  // 0x00c63b90
// ---- items of slice s00c63a60 end

// ---- items of slice s00c649b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  __fastcall FUN_00b184c0(void* self);              // 0xb184c0 (thiscall)
struct Vec3 { float x, y, z; };
struct APos { char _pad[0x150]; Vec3 pos; };
struct A {
  bool __thiscall Contains(int key);
  void __thiscall EnableFlag(char b);
  void __thiscall SetA(float v);
  void __thiscall SetB(float v);
  void __thiscall SetC(float v);
  void __thiscall SetPos(float* p);
  void FUN_00c64db0();
};
// ---- items of slice s00c649b0 end

// ---- items of slice s00c65940 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kVectorEpsilon;
extern void* vtbl_cMorphHandleSub[];   // 0x14711a4
extern void* vtbl_ringPrimary[];       // 0x1471288
extern void* vtbl_ring004[];           // 0x1471274
extern void* vtbl_ring118[];           // 0x14711a8
extern void* vtbl_ring034[];           // 0x14711b0
extern void* vtbl_ballPrimary[];       // 0x14713c8
extern void* vtbl_ball004[];           // 0x14713b4
extern void* vtbl_ball118[];           // 0x14712ec
extern void* vtbl_ball034[];           // 0x14712f0
struct cSPVector3_s00c6_5940 {
    float x, y, z;
    void Set(const float* v) { x = v[0]; y = v[1]; z = v[2]; }
};
struct cSPQuaternion_s00c6_5940 {
    float x, y, z, w;
    bool operator!=(const cSPQuaternion_s00c6_5940& q) const { return x != q.x || y != q.y || z != q.z || w != q.w; }
    void Set(const float* q) { x = q[0]; y = q[1]; z = q[2]; w = q[3]; }
};
extern const float g_1693D74[3];
struct cSimpleRotationRing;
struct cSimpleRotationBall;
struct cViewRef {
    char pad0[4];
    int  mFlags;                     // +0x04
};
struct cEventRef {
    char          pad0[4];
    unsigned int  mFlags;            // +0x04
    char          pad8[0x5d - 0x08];
    unsigned char mKind;             // +0x5d
};
struct cSpatialHead {
    void** vftable;                  // +0x00
};
struct cSub128 {
    float mScale;                            // +0x000
    float mMat00, mMat01, mMat02;            // +0x004,+0x008,+0x00c
    float mMat10, mMat11, mMat12;            // +0x010,+0x014,+0x018
    float mMat20;                            // +0x01c
    union { float mMat21; int mMat21i; };    // +0x020
    union { float mMat22; int mMat22i; };    // +0x024
    __forceinline void Ctor(int a, int b) { ((EA::Stopwatch*)this)->EA::Stopwatch::Stopwatch(a, b != 0); }
    void Init(int a, int b);                 // 0x93a480
};
struct cMorphHandle_s00c6_5940 {
    void**  vftable;                 // +0x000
    void**  vftable004;              // +0x004
    char    pad008[0x034 - 0x008];   // +0x008 .. +0x034
    cSpatialHead mSpatial;           // +0x034
    char    pad038[0x050 - 0x038];   // +0x038 .. +0x050
    unsigned int mEventFlags;        // +0x050
    char    pad054[0x09c - 0x054];   // +0x054 .. +0x09c
    cEventRef* mPtr9c;               // +0x09c
    void*   mPtrA0;                  // +0x0a0
    char    pad0a4[0x0d0 - 0x0a4];   // +0x0a4 .. +0x0d0
    cViewRef* mViewRef;              // +0x0d0
    char    pad0d4[0x118 - 0x0d4];   // +0x0d4 .. +0x118

    // The constructor also stores the sub-object vtable here (see ctors).
    union {
        void**        vftable118;    // +0x118
        unsigned char mFlags118;     // +0x118
    };
    float   mBaseX;                  // +0x11c
    union {
        float         mBaseY;        // +0x120
        unsigned char mByte120;      // +0x120
    };
    union {
        float   mBaseZ;              // +0x124
        int     mBaseZInt;           // +0x124
    };
    cSub128 mSub128;                 // +0x128 (scale + matrix)
    union { float mOffX; int mOffXi; };  // +0x150
    float   mOffY, mOffZ;            // +0x154,+0x158
    union {
        struct { float mAxisX, mAxisY, mAxisZ, mVec1X; };  // +0x15c,+0x160,+0x164,+0x168
        cSPQuaternion_s00c6_5940 mQuat15c;
    };
    float   mVec1Y;                  // +0x16c
    union {
        struct { float mVec1Z, mLo, mHi; };  // +0x170,+0x174,+0x178
        cSPVector3_s00c6_5940 mVec170;
    };
    // The ball and the ring lay the next 0x38 bytes out differently.
    union {
        struct {  // ball
            union {
                struct { float mT, mU, mV, mF188; };  // +0x17c,+0x180,+0x184,+0x188
                cSPQuaternion_s00c6_5940 mQuat17c;
            };
            union {
                struct { float mViewX, mViewY, mViewZ; };  // +0x18c,+0x190,+0x194
                cSPVector3_s00c6_5940 mView;
            };
            cSPQuaternion_s00c6_5940 mQuat198;  // +0x198
            float mSpeed;                       // +0x1a8
            float mPhase;                       // +0x1ac
            float mAmplitude;                   // +0x1b0
        };
        struct {  // ring
            cSPVector3_s00c6_5940    mRingVec17c;   // +0x17c
            cSPQuaternion_s00c6_5940 mRingQuat188;  // +0x188
            cSPVector3_s00c6_5940    mRingVec198;   // +0x198
            cSPQuaternion_s00c6_5940 mRingQuat1a4;  // +0x1a4
        };
    };
    union {
        char  mActive;               // +0x1b4 (ball)
        float mRing1b4;              // +0x1b4 (ring)
    };

    __forceinline cMorphHandle_s00c6_5940() { ((cMorphHandle*)this)->cMorphHandle::cMorphHandle(); }

    // Embedded cSpatialObject (at +0x34) vtable accessors.
    void**  SpatialVt() { return mSpatial.vftable; }
    void SetPosition(cSPVector3_s00c6_5940* p) {
        ((void(__thiscall*)(void*, cSPVector3_s00c6_5940*))SpatialVt()[0x38 / 4])(&mSpatial, p);
    }
    void SetOrientation(cSPQuaternion_s00c6_5940* q) {
        ((void(__thiscall*)(void*, cSPQuaternion_s00c6_5940*))SpatialVt()[0x3c / 4])(&mSpatial, q);
    }
    void SetScale(float s) {
        ((void(__thiscall*)(void*, float))SpatialVt()[0x40 / 4])(&mSpatial, s);
    }

    void SetFacing(const cSPVector3_s00c6_5940& dir);   // 0xc65940
    void SetT(float t);                      // 0xc65af0
    void SetTLerp(float t);                  // 0xc65b50
    bool OnEvent(void* p);                   // 0xc65e80
    void OnView(void* view);                 // 0xc660f0
    void SetPhase(float v);                  // 0xc662b0
    void SetAmplitude(float v);              // 0xc66310
    void UpdateMatrix();                     // 0xc66370
    void SetRange(float lo, float hi);       // 0xc666f0

    // Declared-only helpers defined elsewhere in the module (addresses in comments).
    void UpdatePos();                        // 0xc64db0
    void UpdateQuat();                       // 0xc64f00
    void UpdateBallPos();                    // 0xc65610
    void RefreshScale();                     // 0xc63ae0
    bool OnEventCheck(void* p);              // 0xc656c0
    void SetRingReset();                     // 0xc64170
};
struct cSimpleRotationRing : cMorphHandle_s00c6_5940 {
    int   mRing1b8;                  // +0x1b8
    float mRing1bc;                  // +0x1bc
    float mRing1c0;                  // +0x1c0
    float mRing1c4;                  // +0x1c4
    float mRing1c8;                  // +0x1c8
    float mRing1cc;                  // +0x1cc
    int   mRing1d0;                  // +0x1d0
    cSimpleRotationRing();                   // 0xc65c00
    void* ScalarDtor(unsigned char flags);   // 0xc65bc0
};
struct cSimpleRotationBall : cMorphHandle_s00c6_5940 {
    cSimpleRotationBall();                   // 0xc65f00
};
// ---- items of slice s00c65940 end

// ---- items of slice s00c66760 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
float gF_1471064 = 0.5f;      // 0x1471064  half (0.5f)
float gF_15777a8 = 3.1415927f;      // 0x15777a8  sin/cos table build angle
#pragma intrinsic(sqrt, sin, cos)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline Vector3 operator*(float s, const Vector3& a) { return Vector3(s * a.x, s * a.y, s * a.z); }

Vector3 gReferenceUp;
Vector3 gFallbackUp;
Vector3 gSideAxis;             // 0x1693de0
extern float gIdentityQuat[4];
extern float gHalfPi;
float gUnitX[3] = { 1.0f, 0.0f, 0.0f };
float gUnitY[3] = { 0.0f, 1.0f, 0.0f };
unsigned int kSimpleRotationRingSpatialKey[3] = { 0x236f0405u, 0x2f4e681bu, 0x079a8ee7u };
unsigned int kSimpleRotationBallSpatialKey[3] = { 0x51b342d8u, 0x2f4e681bu, 0x079a8ee7u };
int gSimOrnamentVarList;
inline float Dot(const Vector3& a, const Vector3& b) { return (a.x * b.x + a.y * b.y) + a.z * b.z; }
struct Quaternion {
    float x, y, z, w;
    Quaternion() {}
    Quaternion(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
static const float kEpsilon = 1e-8f;
inline float InvSqrtEps(float sq) { return 1.0f / (float)sqrt((double)sq + (double)kEpsilon); }
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }  // 0x0059aed0
typedef Quaternion* (__cdecl* RotateOutFn)(void*, const void*, const void*);
namespace SP { float AngleBetweenNormalizedVectors(const RwVector3& a, const RwVector3& b, const RwVector3& planeNormal); }  // 0x006994a0
bool IntersectRaySphere(const Vector3* org, const Vector3* dir, const Vector3* center,
                        float radius, float* outT);                                      // 0x005a9c40
__forceinline bool GetCameraRay(void* viewer, Vector3* origin, Vector3* dir)
{ return ((const SP::cViewer*)viewer)->GetWorldRayFromCursor((cSPVector3*)origin, (cSPVector3*)dir); }
void BuildSurfaceOrientation_2(Vector3* out, const Vector3* a, const Vector3* b);        // 0x00b7f1f0
struct cSPQuaternion;
namespace SP { cSPQuaternion QuaternionFromDirections(const RwVector3& from, const RwVector3& to); }  // 0x00698180
struct Vec4f;
extern "C" Vec4f* FUN_00b115c0(Vec4f* f, Vec4f* to, Vec4f* d);                           // 0x00b115c0
__forceinline void* CopyRange(const void* first, const void* last, void* dest)
{ return FUN_00b115c0((Vec4f*)first, (Vec4f*)last, (Vec4f*)dest); }
void* AllocVectorBytes(int size);                                                        // 0x00f473a0
struct TargetSub {
    PV8 PV2 PV
    virtual const Vector3* GetPosition();             // +0x2c
    PV2 PV
    virtual void SetOrientation(const Quaternion& q); // +0x3c
    PV4 PV2 PV
    virtual const Vector3* GetDirection(Vector3* out); // +0x5c
    virtual const Vector3* GetNormal(Vector3* out);   // +0x60
};
struct Ctrl {
    PV8 PV8 PV8
    virtual void GetRay(Vector3* origin, Vector3* dir);   // +0x60
    uint32_t pad04[0xc];
    TargetSub mTarget;              // +0x34  embedded target/event sub-object
    uint32_t pad38[0x34];           // 0x38..0x108
    Vector3 mFocus;                 // +0x108  tracked focus point
    uint32_t pad114;
    void* mConstrain;               // +0x118  constraint object (ConstrainToPlane)
    uint32_t pad11c;
    uint8_t mb120;                  // +0x120  accumulator-valid flag
    uint32_t pad124;
    Quaternion mZeroQuat;           // +0x128  accumulator zeroed by the frame update
    uint32_t pad138[0x9];           // 0x138..0x15c
    Quaternion mApproach;           // +0x15c  derived approach orientation
    uint32_t pad16c;
    Vector3 mAxis;                  // +0x170  orbit axis / plane normal
    Vector3 mDirRef;                // +0x17c  reference direction
    Quaternion mBase;               // +0x188  base orientation
    Vector3 mCached;                // +0x198  the rotation ball keeps a quaternion here, which reaches into mOut
    Quaternion mOut;                // +0x1a4  current output orientation
    float mScaleA;                  // +0x1b4
    int32_t mState;                 // +0x1b8  orientation source state (0/1/2)
    uint32_t pad1bc;
    float mScaleB;                  // +0x1c0

    void FrameUpdate();             // 0x00c66760
    void FlushOrientation();        // 0x00c66c10
    void Approach();                // 0x00c66e60
};
struct Vector4Array {
    Vector4* mpBegin;
    Vector4* mpEnd;
    Vector4* mpCapacity;
    void insert(Vector4* dest, const Vector4* value);
};
void* CopyBackward(const void* first, const void* last, void* resultEnd);
// ---- items of slice s00c66760 end

// ---- items of slice s00c67560 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, sin, cos, fabs)
#define P4(n) virtual void p##n##a(); virtual void p##n##b(); virtual void p##n##c(); virtual void p##n##d();
struct V3 { float x, y, z; };
struct Quat { float x, y, z, w; };
// A by-value copy of a V3: Ctrl_s00c6_7560__g7::Attach (0x00c67730) reads its target's position through one.
struct V3c {
    float x, y, z;
    V3c(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
static inline float fabsf_(float v) { return (float)fabs((double)v); }
struct AppObj_s00c6_7560 {
    P4(0) P4(1) P4(2) P4(3) P4(4)
virtual void p5a();
virtual void p5b();
    virtual const SP::cViewer* GetViewer();               // +0x58
};
struct TargetObj {
P4(0) P4(1) virtual void p2a();
virtual void p2b();
virtual void p2c();
    virtual const cSPVector3* GetPosition();              // +0x2c
};
struct ConstrainObj {
    V3* Apply(V3* out, const V3* in);                     // 0x00c650d0 (ret 8)
};
struct Ctrl_s00c6_7560 {
    uint8_t pad00[0x34];
    TargetObj mTarget;               // +0x34
    uint8_t pad38[0x108 - 0x38];
    cSPVector3 mFocus;               // +0x108
    uint8_t pad114[0x118 - 0x114];
    ConstrainObj mConstrain;         // +0x118
    uint8_t pad11c[0x170 - 0x11c];
    cSPVector3 mAxis;                // +0x170
    cSPVector3 mDirRef;              // +0x17c
    Quat mBase;                      // +0x188
    uint8_t pad198[0x1a4 - 0x198];
    Quat mOut;                       // +0x1a4
    float mScaleA;                   // +0x1b4
    uint8_t pad1b8[0x1c0 - 0x1b8];
    float mScaleB;                   // +0x1c0

    void MarkChanged();              // 0x00c66c10

    void Update();
};
// ---- items of slice s00c67560 end

// ---- items of slice s00c67560_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* result);                  // 0x007ec550 SPGonzago/SPGonzagoDebug.cpp
struct CopyImpl {                                                           // UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* result);
};
extern "C" void  __cdecl F6a4100(void* dst, unsigned n, const void* src);  // 0x006a4100 CopyVec12
extern "C" void  __cdecl Fabced0(void* first, void* last, void* result);   // 0x00abced0 copy_backward
extern "C" void  __cdecl Fa177f0(void* first, void* last, const void* v);  // 0x00a177f0 fill
struct InsertIterV3 { void* mpCurrent; InsertIterV3() : mpCurrent(0) {} };
struct InsertTagV3 {};
extern "C" InsertIterV3 __cdecl F4797a0(const void* first, const void* last, void* dest, InsertTagV3);  // 0x004797a0
extern "C" void* __cdecl Ff473a0(int size, const char* name, int flags, int align,
                                 const char* file, int line);              // 0x00f473a0 operator new
extern "C" char g_13ebb38[];                                               // 0x013ebb38 EASTL allocator name tag
char FUN_c64400(void* a, void* b);                                          // 0x00c64400 ComparePairDist
#pragma intrinsic(sqrt)
struct cGameNounManager_s00c6_7560__g7 {
    __forceinline void RemoveNoun(void* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); }
};
#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct Vec3f_s00c6 { float x, y, z; Vec3f_s00c6() {} Vec3f_s00c6(const Vec3f_s00c6& o) : x(o.x), y(o.y), z(o.z) {} };
struct Vec12Vector {
    Vec3f_s00c6*   mpBegin;        // +0x00
    Vec3f_s00c6*   mpEnd;          // +0x04
    Vec3f_s00c6*   mpCapacity;     // +0x08
    uint32_t mPad0c;         // +0x0c
    Vec3f_s00c6*   mpInlineBuf;    // +0x10 (inline storage; never freed)

    void Insert(Vec3f_s00c6* pos, unsigned n, const Vec3f_s00c6& value);
};
struct CtrlTarget {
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
virtual void v0a();
    virtual const V3* GetPosition();                                   // +0x2c
    virtual const Quat* GetOrientation();                              // +0x30
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
    virtual float GetSpan();                                           // +0x70
    virtual float GetSpan2();                                          // +0x74
};
struct TrackedRef {
    void*    mVtbl;          // +0x00
    uint32_t mFlags;         // +0x04
};
struct Ctrl_s00c6_7560__g7 {
    uint8_t pad00[0xd0];
    TrackedRef* mpTargetRef;         // +0xd0
    uint8_t padD4[0x198 - 0xd4];
    V3   mPos;                       // +0x198
    Quat mOut;                       // +0x1a4
    float mScale;                    // +0x1b4
    int   mState;                    // +0x1b8

    __forceinline void MarkChanged() { ((CmpObj64*)this)->Fn(); }
    __forceinline void Recompute() { ((Kin*)this)->Fn64170(); }
    __forceinline void FlushOrientation() { ((Ctrl*)this)->FlushOrientation(); }

    void Attach(CtrlTarget* target);
    void SetState(int state);
};
struct PtrVec {
    void** mpBegin;      // +0x00
    void** mpEnd;        // +0x04
    void** mpCapacity;   // +0x08
    int size() const { return (int)(mpEnd - mpBegin); }
    void*& operator[](int i) { return mpBegin[i]; }
    bool IndexOf(void* item, int& index)
    {
        for (int i = 0; i < size(); ++i) {
            if (mpBegin[i] == item) {
                index = i;
                return true;
            }
        }
        index = 0;
        return false;
    }
};
struct Noun {
    virtual void v00();          // +0x00
    virtual void Release();      // +0x04
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual void Detach(int arg);    // +0x54
};
void RemoveFromVec(PtrVec* vec, void* noun);
struct PathObj_s00c6_7560__g7 {
    uint8_t mFlag;           // +0x00
    char    pad01[3];
    PtrVec  mNouns;          // +0x04
    char    pad10[8];
    V3      mV;              // +0x18 (anchor triple)

    __forceinline void Fn64460(void* h) { ((PathObj*)this)->Fn64460(h); }
    void Fn68190(void* h);
    bool Fn68250(void* h);
};
extern "C" V3 g1693d74;      // 0x01693d74: anchor position
// ---- items of slice s00c67560_g7 end

// ---- items of slice s00c68280 begin (TODO(rewrite): local stubs, replace by canonical classes)
char g_byte1693d70 = 0;       // 0x1693d70
#define VTSLOT(o, off) (*(void**)((char*)(*(void**)o) + (off)))
typedef void   (__thiscall *TFv_v)(void*);
typedef void   (__thiscall *TFv_i)(void*, int);
typedef void   (__thiscall *TFv_p)(void*, void*);
typedef char   (__thiscall *TFc_v)(void*);
typedef int    (__thiscall *TFi_v)(void*);
typedef void*  (__thiscall *TFp_i)(void*, int);
typedef int    (__thiscall *TFi_ip)(void*, int, void*);
typedef char   (__thiscall *TFc_iii)(void*, int, int, void*);
typedef void   (__thiscall *TFv_ipii)(void*, int, void*, int);
struct RefVec { __declspec(noalias) void** FUN_00b05b40(void** pos, void** val); };         // SPGonzago/_at_00b05980_b.cpp
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char* self, int edx_unused, int a4, int a8);  // SPGonzago/_at_00ae0000.cpp
struct Vec {
    int** begin;
    int** end;
    int** cap;
    void erase(int** a, int** b);                 // 0x00e25bd0
    __forceinline void F_00b05b40(int** pos, int** val) { ((RefVec*)this)->FUN_00b05b40((void**)pos, (void**)val); }
    __forceinline void DoInsertPtr(int** pos, int** val) { ((void (__thiscall*)(void*, int**, int**))FUN_00aea5d0)(this, pos, val); }
};
namespace s004b5690 { namespace eastl {                          // SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 { void DoInsertValue(T* pos, const T& val); };
} }
struct Vector3Vec {
    RwVector3* mpBegin;
    RwVector3* mpEnd;
    RwVector3* mpCapacity;
    void erase(RwVector3* a, RwVector3* b);           // 0x0050f740
    __forceinline void DoInsertValue(RwVector3* pos, RwVector3* val)
    { ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue((cSPVector3*)pos, *(cSPVector3*)val); }
    void push_back(RwVector3* v) {
        RwVector3* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e != 0) { e->x = v->x; e->y = v->y; e->z = v->z; }
        } else {
            DoInsertValue(e, v);
        }
    }
};
struct Quad16;
extern "C" Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* result);  // 0x00705250
struct RefObj3;
struct LocoPart_s00c4_21b0 { void SetLocomotion(RefObj3* q); };      // SPGonzago/SmallFunctions.cpp
namespace SP {
struct cLocomotiveObject_s00c4_32e0 { void Shutdown(); };          // SPGonzago/SPLocomotiveObject.cpp
}
struct cSpatial {
    void** vt;
    float* GetPosition() {
        typedef float* (__thiscall* Fn)(cSpatial*);
        return ((Fn)vt[0x2c / 4])(this);
    }
    float* GetPositionI(int i) {
        typedef float* (__thiscall* Fn)(cSpatial*, int);
        return ((Fn)vt[0x2c / 4])(this, i);
    }
    void SetPosition(void* p) {
        ((void(__thiscall*)(void*, void*))(*(void***)this)[0x38 / 4])(this, p);
    }
    __forceinline void F_00c421b0(void* p) { ((LocoPart_s00c4_21b0*)this)->SetLocomotion((RefObj3*)p); }
    __forceinline void Shutdown() { ((SP::cLocomotiveObject_s00c4_32e0*)this)->Shutdown(); }
};
struct CObject {
    char     pad0[0x34];
    cSpatial mSpatial;
};
struct COrnList {
    char  mFlag0;
    char  pad001[3];
    Vec   mVec;                               // +0x04
    void Collect(Vector3Vec* dst, char* out);     // 0x00c688a0
};
struct CModelHead { char pad[4]; unsigned mFlags; };
namespace SP {
struct cGameData_s00b1_81d0 { cGameData_s00b1_81d0(); void DtorBody(); };  // SPGonzago/SPGameData.cpp
}
struct cGameData_s00c6_8280 {
    void* mVt0;                                   // +0x00
    void* mVt4;                                   // +0x04
    char  pad08[0x34 - 0x08];
    __forceinline cGameData_s00c6_8280() { ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0(); }
    __forceinline ~cGameData_s00c6_8280() { ((SP::cGameData_s00b1_81d0*)this)->DtorBody(); }
};
struct cCombatant {
    void* mVt;
    char  pad04[0xc8 - 0x04];
    cCombatant();                                 // 0x00bfd4e0
    ~cCombatant();                                // 0x00bfcd00
};
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };  // SPGonzago/SPSpatialObject.cpp
extern "C" void __fastcall FUN_00c8a420(void* self);         // SPGonzago/SPSpatialObject.cpp
struct cSpatialObjectBase {
    void* mVt;                                    // +0x00 (= obj +0x34)
    char  pad04[0xd4 - 0x04];
    __forceinline cSpatialObjectBase() { ((SpatialObjS_s00b308f0*)this)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0(); }
    __forceinline ~cSpatialObjectBase() { FUN_00c8a420(this); }
};
struct cNanoDrone : cGameData_s00c6_8280 {
    cSpatialObjectBase mSpatial;                  // +0x34
    cCombatant         mCombatant;                // +0x108
    void* mp1d0;                                  // +0x1d0
    int   m1d4;                                   // +0x1d4
    cNanoDrone();                                 // 0x00c69150
    ~cNanoDrone();                                // 0x00c69290
};
struct cAgentOrderManager { void F_00bcae90(); }; // 0x00bcae90
struct COrnCombatantSlot { void* mVt; __forceinline void F_00bfc720() { ((SP::cCombatant*)this)->ReleaseSlots(); } };
struct COrnTailSlot      { void* mVt; __forceinline void F_00abf710() { ((SP::cInteractionAgent*)this)->SP::cInteractionAgent::Shutdown(); } };
struct COrn {
    char   mByte0;                     // +0x00
    char   pad001[3];
    Vec    mVec4;                  // +0x04  noun-ref vector
    char   pad010[0x2c - 0x10];
    int*   mp2c;                       // +0x2c (interface, released in Shutdown)
    char   pad030[0x34 - 0x30];
    cSpatial mSpatial;                 // +0x34
    char   pad038[0xd0 - 0x38];
    int*   mpModel;                    // +0xd0
    char   pad0d4[0x118 - 0xd4];
    float  mPosX, mPosY, mPosZ;        // +0x118,+0x11c,+0x120
    char   mFlag124;                   // +0x124
    char   pad125[3];
    int    mKey128;                    // +0x128
    float  mF12c;                      // +0x12c
    unsigned mCount130;                 // +0x130 (segment count)
    int*   mVec134;                    // +0x134 (view / effect object)
    char   pad138[0x508 - 0x138];
    COrnCombatantSlot mCombatant;      // +0x508
    char   pad50c[0x5d0 - 0x50c];
    COrnTailSlot mTail;                // +0x5d0

    __declspec(noinline) void Update();  // 0xc68280
    __forceinline void H3f90() { ((Kin*)this)->Fn63f90(); }
    __forceinline void H4460(int x) { ((PathObj*)this)->Fn64460((void*)x); }
    void E850(int* noun);              // 0xc68850
    void E930();                       // 0xc68930
    void E980(void* view);             // 0xc68980
    void Eaa0();                       // 0xc68aa0
    void Eae0(float* p);               // 0xc68ae0
    void Eb40(int key);                // 0xc68b40
    void Ebd0(float v);                // 0xc68bd0
    char Ed20(int* noun);              // 0xc68d20
    void Ed70(RwVector3* pos, Vector3Vec* v); // 0xc68d70
    void F030();                       // 0xc69030
    void F090();                       // 0xc69090
    int  Ef30(int id);                 // 0xc68f30
    int  F1e0(int id);                 // 0xc691e0
    cSpatial* Spatial() { return &mSpatial; }
};
struct FixedVec3 : eastl::fixed_vector<RwVector3, 128> {
    FixedVec3() { mpPoolBegin = mBuffer; mpEnd = mBuffer; mpBegin = mBuffer; mpCapacity = mBuffer + 128; }
    ~FixedVec3() { if (mpBegin != 0 && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    __declspec(noalias) void DoAssignValues(RwVector3* pos, RwVector3* val);     // 0x00ac4720
    void push_back(const cSPVector3& v) {
        if (mpEnd < mpCapacity)
            new (mpEnd++) cSPVector3(v);
        else
            DoAssignValues(mpEnd, (RwVector3*)&v);
    }
};
void __cdecl ClearVector(Vec* v);              // 0xc687e0
char __cdecl FUN_00c649b0(Vec* dst, Vector3Vec* v); // 0xc649b0
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int type) const; }; // SPGonzago/SmallFunctions.cpp
struct IQuery {
    __forceinline int QI(int id) { return (int)((cGameData_s00b1_8460*)this)->AsInterface(id); }
    int QK(int id);   // 0xc41d00
    __forceinline int QL(int id) { return (int)((C_00bfc380*)this)->F(id); }
    int QM(int id);   // 0xabf740
};
struct cGameNounManager_s00c6_8280 {
    int* CreateNoun(int tag);                     // 0x00b20c60
    __forceinline void RemoveNoun(int* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); }
};
struct TexDirection {
    float x, y, z;
    TexDirection() {}
    TexDirection(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};

struct Elem16 {
    TexDirection mDirection;
    float mCosine;  // +0x0c
    Elem16() {}
};

struct Vec16 {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
    void Resize(unsigned count);  // 0x00c00e90

    Elem16* erase(Elem16* first, Elem16* last)
    {
        copy_705250((const Quad16*)last, (const Quad16*)mpEnd, (Quad16*)first);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ++mpEnd;
        else {
            Elem16 value;
            ((Vector4Array*)this)->insert((Vector4*)mpEnd, (Vector4*)&value);
        }
    }
    Elem16& back() { return *(mpEnd - 1); }
};

static inline TexDirection NormalizeDirection(const TexDirection& v)
{
    const float inverse = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    // Round each component to float before copying the direction.
    float scaled[3];
    scaled[0] = (float)(v.x * inverse);
    scaled[1] = (float)(v.y * inverse);
    scaled[2] = (float)(v.z * inverse);
    return TexDirection(scaled[0], scaled[1], scaled[2]);
}

struct CTexRun {
    char pad00[0x30];
    Vec16 mVec;  // +0x30
    void Build(unsigned count, const TexDirection* points, const float* angles);  // 0x00c686d0
};
struct cGroundLoco { void* mVt0; void* mVt4; void* mVt8; void* mVtC; };
// ---- items of slice s00c68280 end

// ---- items of slice s00c69300 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cGameData_s00c6_9300 {
    char Slot40(int param);       // 0x00b183f0

    char Activate(int param);     // 0x00c697e0
};
// ---- items of slice s00c69300 end

// ---- items of slice s00c6e710 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_floatEpsilon;   // 0.5f
float DAT_01486374 = 0.8f;   // 0.8f
float DAT_01693eac = 0.0f;   // 2*pi / segment
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
float __cdecl FUN_00b7f250(void* self, void* out, void* dir, void* up); // 0x00b7f250 BuildSurfaceOrientation2
float __cdecl FUN_00b7f190(void* self, void* out, void* pos); // 0x00b7f190 BuildSurfaceOrientation
void* __cdecl FUN_00b81780(void* self, void* out, void* pos, void* , void* ); // 0x00b81780 MakeRandomWorldPosition
float __cdecl FUN_00b82970(void* self, void* pos);  // 0x00b82970 cPlanetModel::SnapB
void* PosseSim_Instance();  // 0x00d539d0 SP::cPosseSimulator::Instance
int __fastcall GetNumPosseMembers(void* self);               // 0x00d52df0 posse max-eggs
typedef float (__cdecl* RotateFloatFn)(void*, void*, void*);
class cSpaceInventoryItem {  // SPGonzago/SPSpaceInventory.cpp
public:
    cSpaceInventoryItem();
    virtual ~cSpaceInventoryItem();
    virtual bool Write(void* pStream);
    virtual bool Read(void* pStream);
};
bool  __cdecl FUN_00e3aa70(void* stream, const u32* value, int count, int); // 0x00e3aa70 IO::WriteUint32
extern u32   DAT_01693ea0;    // up-vector seed
// ---- items of slice s00c6e710 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// ---- items of slice s00c6f6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* gpGlobalUI;                            // 0x016c7aa4  globals
extern void*  PTR_FUN_0146c56c;
extern void*  PTR_FUN_01466c14;
extern void*  vtbl_Simulator_cOrnament;
extern void*  PTR_AddRef_01472180;
extern void*  PTR_FUN_0147216c;
extern void*  PTR_FUN_01472160;
extern void*  PTR_FUN_0147213c;
extern void*  PTR_FUN_01472120;
extern void*  PTR_FUN_014720b8;
extern void*  PTR_AddRef_014722d8;
extern void*  PTR_FUN_014722c4;
extern void*  vtbl_cPlaceholderColonyEditorCursorAttachment;
struct VObj;
extern "C" bool FUN_00b1e500(VObj* o, int id);
struct Owner; struct Src;
void FUN_00acdff0(Owner* o, Src* s);
extern "C" void Fn_00d3d420();                               // SPGonzago/SPCreatureModeStrategy.cpp
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();        // 0x00cd7d10
extern void*  DAT_018c43e8;
typedef unsigned char  uchar;
struct WorldObject;
void* __cdecl FUN_00bfc380(void* id);                 // 0xbfc380
void* __cdecl FUN_00b18460(void* id);                 // 0xb18460  (class-id dispatch)
void* __cdecl FUN_00c751c0(void* id);                 // 0xc751c0
void  __cdecl FUN_00b83c40(void* model, float a, int b, int c); // 0xb83c40  SP::cPlanetModel::FUN_00b83c40
void* __cdecl FUN_00b21340(void* mgr, void* a, void* b, void* c, void* d, void* e); // 0xb21340 GetGameDataVector
extern "C" void* __cdecl FUN_00ac9310(void* a, void* b, void* c); // 0xac9310
void* __cdecl FUN_00bd9710(void* a);                  // 0xbd9710
void* __cdecl FUN_00b18530(void* pSelf);              // 0xb18530  SP::cGameData
void* __cdecl FUN_00b18590(void* a, void* b);         // 0xb18590  SP::cGameData::Write
void* __cdecl FUN_00ac0450(void* self);               // 0xac0450
void* __cdecl FUN_00c8a550(void* a, void* b);         // 0xc8a550  Simulator::cSpatialObject::LoadModel
void* __cdecl FUN_00bfc380(void* self, unsigned type); // 0xbfc380  cCombatant::Cast
void* __cdecl FUN_00b18460(void* self, unsigned type); // 0xb18460  cGameData::Cast
void* __cdecl FUN_00c751c0(void* self, unsigned type); // 0xc751c0  cast at +0x144
int GetPlayerEmpireOrMinus1();  // 0xb1f9d0  GetPlayerEmpireOrMinus1 (this=mgr)
WorldObject* __cdecl FUN_00b8de30_s00c6_f6e0(void* a);           // 0xb8de30 (free form used by Func6fe50)
void* __cdecl FUN_00ba9370(void* a);                  // 0xba9370  cStarManager::GetEmpireByID
struct cEmpire;
struct cRewardTierOwner;
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(cEmpire* self);  // 0xc31730
static void* vc(void* obj, int off) { return ((void**)*(void**)obj)[off / 4]; }
struct SimOrnament {
    uchar pad_000[0x2c];
    void* mpRefCount_2c;       // 0x2c  refcounted object released in Destroy
    uchar pad_030[0x4];
    void* mpVftbl_34;          // 0x34
    int   mPowerupType_38;     // 0x38
    int   mInstanceID_3c;      // 0x3c
    int   mTypeID_40;          // 0x40
    int   mGroupID_44;         // 0x44
    bool  mbField_48;          // 0x48
    void* mpPropList_4c;       // 0x4c
    void* mpField20_50;        // 0x50
    void* mpField1c_54;        // 0x54
    uchar pad_058[0x0c];
    bool  mbHasBeenThrown_64;  // 0x64
    float mTimeInFlight_68;    // 0x68
    void* mpThrowObjective_6c; // 0x6c
    uchar mSpatial_70[0xa6];   // 0x70..0x116  cSpatialObject sub-object (part)
    bool  mbField_116;         // 0x116
    uchar mSpatial_b_117[0x2d];// 0x117..0x144 cSpatialObject sub-object (rest)
    void* mpVftbl_144;         // 0x144
    uchar mCombatant_148[0xc8];// 0x148..0x210  cCombatant sub-object
    uchar mIntTarget_210[0x18];// 0x210..0x228  cInteractionTarget sub-object
    int   mStyle_228;          // 0x228
    int   mModelID_22c;        // 0x22c
    bool  mbVisible_230;       // 0x230

    void* Cast(unsigned type);                       // 0x00c6f6e0
    void  SetStyleModel(int style, void* a, int model); // 0x00c6f770
    bool  IsPlayerOwned();                           // 0x00c6f7b0
    SimOrnament();                                   // 0x00c6f7f0
    bool  Write(SP::cIObjectDatabaseOStream* pArchive);   // 0x00c6f990
    void  Destroy();                                 // 0x00c6fac0
};
struct SimCursorAttachment {
    uchar mGameData_000[0x2c]; // 0x00..0x2c cGameData
    void* mpRefCount_2c;       // 0x2c  AutoRefCount target
    uchar pad_030[0x4];
    uchar mSpatial_34[0x2c];   // 0x34..0x60 cSpatialObject

    SimCursorAttachment();                           // 0x00c6fcd0
    void* Cast(unsigned type);                       // 0x00c6fd20
    void  Destroy();                                 // 0x00c6fdc0
};
struct SimSpatial {
    uchar      pad_000[0x1b8];
    int        mStyle_1b8;          // 0x1b8  (== ornament +0x228)
    uchar      pad_1bc[0x3c];

    bool IsPlayerOwnedOrnament();                    // 0x00c6f7b0
    bool LoadModelOrnament(void* pModel);            // 0x00c6fb80
};
struct WorldObject {                    // the `b8de30`/`b8dab0`/`b8dad0` result
    uchar      pad_000[0x3c];
    void**     mpVec3c_3c;              // 0x3c  vector<X*>::begin
    void**     mpVec3c_40;              // 0x40  vector<X*>::end
    uchar      pad_044[0x40];
    int        mPlayerID_84;            // 0x84
    void  Func70860();                  // 0xb8de30 -> later vtable call
    int   GetType();                    // 0xbb9ae0
    void  SetSomething(void* a);        // 0xbb9b90
};
struct GameDataPart_c6f990 { bool Write(void* pArchive); };      // 0xb18590
struct GameDataBase_s00c6_f6e0 { __forceinline void ctor() { ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0(); } };
struct SpatialBase_s00c6_f6e0  { __forceinline void ctor() { ((SpatialObjS_s00b308f0*)this)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0(); } };             // 0xc89630
struct CombatantBase{ void ctor(); };              // 0xbfd4e0
struct IntTargetBase{ void ctor(); };              // 0xac03d0
// ---- items of slice s00c6f6e0 end

// ---- items of slice s00c64bf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char g_TypeName_s00c6_4bf0[];                    // 0x015777f0
struct ColorRGB_s00c6_4bf0 {
    float r, g, b;

    ColorRGB_s00c6_4bf0(const ColorRGB_s00c6_4bf0& o) : r(o.r), g(o.g), b(o.b) {}
};
struct Flags_s00c6_4bf0 {
    unsigned short mFlags;  // +0x0
    unsigned short mState;  // +0x2

    Flags_s00c6_4bf0()
    {
        mFlags = 0;
        mState = 0;
    }
};
struct Name_s00c6_4bf0 {
    char pad00[0x24];

    __forceinline Name_s00c6_4bf0(const Name_s00c6_4bf0& o)
    { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&o); }
};
extern const ColorRGB_s00c6_4bf0 g_DefaultTint_s00c6_4bf0;    // 0x01693d74
extern const Name_s00c6_4bf0 g_DefaultName_s00c6_4bf0;        // 0x01693da4
extern const ColorRGB_s00c6_4bf0 g_DefaultColorA_s00c6_4bf0;  // 0x01693dc8
extern const ColorRGB_s00c6_4bf0 g_DefaultColorB_s00c6_4bf0;  // 0x01693dd4
struct Base0_s00c6_4bf0 { virtual void v00(); };
struct Base4_s00c6_4bf0 { virtual void v00(); char pad04[0x34 - 8]; };
struct Base34_s00c6_4bf0 {
    virtual void v00();
    char pad04[0x118 - 0x38];

};
struct Base_s00c6_4bf0 : Base0_s00c6_4bf0, Base4_s00c6_4bf0, Base34_s00c6_4bf0 {
    Base_s00c6_4bf0();  // 0x00c63be0
};
struct Object_s00c6_4bf0 : Base_s00c6_4bf0 {
    Flags_s00c6_4bf0 mFlags;              // +0x118
    ColorRGB_s00c6_4bf0 mTint;            // +0x11c
    float mScale;                         // +0x128
    Name_s00c6_4bf0 mName;                // +0x12c
    cSPVector3 mOffset;           // +0x150
    ColorRGB_s00c6_4bf0 mColorA;          // +0x15c
    ColorRGB_s00c6_4bf0 mColorB;          // +0x168
    cSPVector3 mUp;               // +0x174

    Object_s00c6_4bf0();
    virtual void v00();
};
// ---- items of slice s00c64bf0 end

// ---- items of slice s00c697a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObj_s00c6_97a0 {
    virtual int AddRef();
    virtual int Release();
};
struct Member34_s00c6_97a0 {
    __forceinline void Shutdown() { ((Simulator::cSpatialObject*)this)->sub_b2e0(); }
};
struct Member108_s00c6_97a0 {
    __forceinline void Shutdown() { ((SP::cCombatant*)this)->ReleaseSlots(); }
};
struct Owner_s00c6_97a0 {
    char pad00[0x2c];
    IRefObj_s00c6_97a0* mpRef;  // +0x2c
    char pad30[4];
    Member34_s00c6_97a0 m34;    // +0x34
    char pad35[0x108 - 0x35];
    Member108_s00c6_97a0 m108;  // +0x108

    void Teardown();
};
// ---- items of slice s00c697a0 end

// @ 0x00c60850
void cSPMissionTerraform::OnTerraformSphereChange(int param)
{
    switch (param) {
    case 1: {
        if (!IsActive())
            return;
        if (GetTargetPlanet() != SP::GetActivePlanet())
            return;
        SP::cTerrainEditor* pEditor = (SP::cTerrainEditor*)SP::NounManager();
        cTerrainSphere* pSphere = (cTerrainSphere*)pEditor->GetCurrentTerrainSphere();
        if (pSphere == 0)
            return;
        cHashTableD* pTable = (cHashTableD*)pSphere;
        if (pTable->Contains(0x6626789))
            return;
        ((cSPUISpace_s0106_a0a0*)FUN_010666a0())->FUN_0106ab20(3);
        ((SP::cPlayer_s00c7_7380*)pSphere)->HasFlagOrInsert(0x6626789);
        ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(0x3a90f931);
        break;
    }
    }
}

// @ 0x00c608d0
void cSPMissionTerraform::RegisterMessages()
{
    FUN_00c44b80();
    Vtbl()->AddMessageHandler(kMsgTerraformStep);
    Vtbl()->AddMessageHandler(kMsgTerraformSubStepA);
    Vtbl()->AddMessageHandler(kMsgTerraformSubStepB);
    Vtbl()->AddMessageHandler(0x43f2583);
    Vtbl()->AddMessageHandler(0x490d429);
}

// @ 0x00c60930
void cSPMissionTerraform::UnregisterMessages()
{
    FUN_00c44bd0();
    Vtbl()->RemoveMessageHandler(kMsgTerraformStep);
    Vtbl()->RemoveMessageHandler(kMsgTerraformSubStepA);
    Vtbl()->RemoveMessageHandler(kMsgTerraformSubStepB);
    Vtbl()->RemoveMessageHandler(0x43f2583);
    Vtbl()->RemoveMessageHandler(0x490d429);
}

// @ 0x00c61bb0
void* Mission::FUN_00c61bb0()
{
    this->FUN_00c48e90();
    *(int*)((char*)this + 0x1f0) = 0;
    *(int*)((char*)this + 0x1f4) = 0;
    *(int*)((char*)this + 0x1f8) = 0;
    *(void**)((char*)this + 0) = (void*)g_1470330;
    *(void**)((char*)this + 4) = (void*)g_146dfb4;
    *(void**)((char*)this + 0x34) = (void*)g_1470320;
    return this;
}

// @ 0x00c61d70
char Mission::FUN_00c61d70()
{
    if (!this->FUN_00c4ad50())
        return 0;
    SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)*(void**)((char*)this + 0x180),
                                 0x6d03cf73, (unsigned int*)((char*)this + 0x1f4));
    SP::cGameNounManager* pNm = (SP::cGameNounManager*)FUN_01002bd0();
    void* gd = pNm->GetPlayerTribe();
    *(int*)((char*)this + 0x1f8) =
        ((cSPBadgeManager_s00fe_5a20*)gd)->FeedbackScoreForMode2(*(int*)((char*)this + 0x1f4));
    this->FUN_00c4a0c0();
    return 1;
}

// @ 0x00c61dd0
int Mission::FUN_00c61dd0(int param)
{
    int rc = this->FUN_00c478b0(param);
    if (VTC(this, 0xf8) == 0) {
        if (((SP::cSPBadgeManager*)((SP::cGameNounManager*)FUN_01002bd0())->GetPlayerTribe())->
                FUN_00fe4180(*(int*)((char*)this + 0x1f4)))
            this->FUN_00c4b760();
    }
    return rc;
}

// @ 0x00c61e20
void Mission::FUN_00c61e20(int msg, int arg)
{
    switch (msg) {
    case 0x038cf2fb:
        ((Mission*)((char*)this - 0x34))->FUN_00c47d80();
        break;
    case 0x038cf2fc:
        if (((int*)arg)[2] == *(int*)((char*)this + 0x1c0))
            ((Mission*)((char*)this - 0x34))->FUN_00c4b760();
        break;
    }
    this->FUN_00c4a6b0(msg, arg);
}

// @ 0x00c61e80
char Mission::FUN_00c61e80(int msg, int out)
{    SP::cGameNounManager* pNm = (SP::cGameNounManager*)FUN_01002bd0();
    void* gd = pNm->GetPlayerTribe();
    if (msg == (int)0xe58ee16c) {
        ((eastl::string16*)out)->sprintf(g_13f01bc,
                     *(int*)((char*)this + 0x1f8));
        return 1;
    } else if (msg == (int)0xd4814edd) {
        ((eastl::string16*)out)->sprintf(g_13f01bc,
                     ((cSPBadgeManager_s00fe_5a20*)gd)->FeedbackScoreForMode2(*(int*)((char*)this + 0x1f4)) -
                     ((Mission*)gd)->FUN_00fe66f0(*(int*)((char*)this + 0x1f4)));
        return 1;
    } else {
        return this->FUN_00c491c0(msg, out);
    }}

// @ 0x00c61f20
void* Mission::FUN_00c61f20()
{
    this->FUN_00c48e90();
    *(int*)((char*)this + 0x1f0) = 0;
    *(int*)((char*)this + 0x1f4) = 0;
    *(int*)((char*)this + 0x1f8) = 0;
    *(uint8*)((char*)this + 0x1fc) = 0;
    *(uint8*)((char*)this + 0x1fd) = 0;
    *(void**)((char*)this + 0) = (void*)g_1470540;
    *(void**)((char*)this + 4) = (void*)g_146dfb4;
    *(void**)((char*)this + 0x34) = (void*)g_1470530;
    return this;
}

// @ 0x00c620c0
bool Mission::FUN_00c620c0(int tag)
{
    int id = *(int*)((char*)this + 0x1f4);
    switch (id) {
    case 0x082af541:
        return tag == 0x082af541;
    case 0x7ecbe6f5:
        return tag == 0x7ecbe6f5;
    }
    return false;
}

// @ 0x00c62100
void Mission::FUN_00c62100()
{
    if (*(int*)((char*)this + 0x1f0) != 0)
        return;
    VTV(this, 0x6c);
    if (*(int*)((char*)this + 0x1f0) != 1) {
        *(int*)((char*)this + 0x1f0) = 1;
        this->FUN_00c47d80();
    }
    this->FUN_00c472e0();
    this->FUN_00c471c0();
    if (*(int*)((char*)this + 0x78) == (int)0xdec64aa7) {
        ((SP::cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(
            0xe737105a, 0x131a9f54, 0, false, 1, 0);
    }
}

// @ 0x00c62180
void Mission::FUN_00c62180(int* a, int* b)
{
    void* obj = *(void**)((char*)this + 0x180);
    int k1[3] = {0, 0, 0};
    if (SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)obj, 0x6d03cf71, (EA::ResourceMan::Key*)k1))
        *a = k1[0];
    void* obj2 = *(void**)((char*)this + 0x180);
    int k2[3] = {0, 0, 0};
    if (SP::GetPropertyAsKey_006a1250((const SP::cPropertyList*)obj2, 0x6d03cf72, (EA::ResourceMan::Key*)k2))
        *b = k2[0];
}

// @ 0x00c62200
char Mission::FUN_00c62200()
{
    if (!this->FUN_00c4ad50())
        return 0;
    VTV(this, 0x16c);
    this->FUN_00c62180((int*)((char*)this + 0x1f4),
                       (int*)((char*)this + 0x1f8));
    this->FUN_00c4a0c0();
    VTV(this, 0x170);
    return 1;
}

// @ 0x00c62250
void Mission::FUN_00c62250(int msg, int arg)
{
    if (msg == (int)0xf46092c1 && *(int*)((char*)this + 0x1bc) == 0) {
        bool succeeded = *(int*)(arg + 8) != 0;
        int planetID = *(int*)(arg + 0x28);
        int targetType = *(int*)(arg + 0x10);
        bool targetIsForeign = true;
        if (*(int*)((char*)this + 0x44) == (int)0xdec64aa7) {
            void* planet = (void*)((BannerList*)SP::StarManager())->FUN_00ba6dc0(planetID);
            if (planet != 0) {
                targetIsForeign = ((SP::cGameNounManager*)((Mission*)planet)->FUN_00b8de30())->GetAvatar() != (void*)SP::GetPlayerEmpireID();
            }
        }
        if (((Mission*)((char*)this - 0x34))->FUN_00c620c0(targetType) && targetIsForeign) {
            if (succeeded)
                *(bool*)((char*)this + 0x1c8) = true;
            else
                *(bool*)((char*)this + 0x1c9) = true;
        }
        bool doUpdate = false;
        switch (*(int*)((char*)this + 0x1c4)) {
        case 0x2a99c94f:
            doUpdate = *(bool*)((char*)this + 0x1c8);
            break;
        case 0x31e0a061:
            doUpdate = *(bool*)((char*)this + 0x1c9);
            break;
        case 0x8f063c70:
            doUpdate = *(bool*)((char*)this + 0x1c8) || *(bool*)((char*)this + 0x1c9);
            break;
        case 0x52f6f862:
            doUpdate = *(bool*)((char*)this + 0x1c8) && *(bool*)((char*)this + 0x1c9);
            break;
        }
        if (doUpdate)
            ((Mission*)((char*)this - 0x34))->FUN_00c62100();
    }
    FUN_00c4a6b0(msg, arg);
}

// @ 0x00c62370
void* Mission::FUN_00c62370()
{
    this->FUN_00c48e90();
    *(int*)((char*)this + 0x1f0) = 0;
    *(uint8*)((char*)this + 0x1f4) = 0;
    *(void**)((char*)this + 0) = (void*)g_1470758;
    *(void**)((char*)this + 4) = (void*)g_146dfb4;
    *(void**)((char*)this + 0x34) = (void*)g_1470748;
    return this;
}

// @ 0x00c624c0
char Mission::FUN_00c624c0()
{
    if (!this->FUN_00c4ad50())
        return 0;
    if (!VTC(this, 0x128))
        return 0;
    this->FUN_00c4a0c0();
    VTV(this, 0x170);
    return 1;
}

// @ 0x00c62540
int Mission::FUN_00c62540(int param)
{
    if (*(uint8*)((char*)this + 0x1f4) != 0) {
        void* cm = SP::GetCommManager();
        if (!((Mission*)cm)->FUN_00ae9390()) {
            *(uint8*)((char*)this + 0x1f4) = 0;
            FUN_01041c50((int)"SPG_TutorialTradeRoute", (void*)0xf6691319, 1);
        }
    }
    return this->FUN_00c478b0(param);
}

// @ 0x00c62590
void Mission::FUN_00c62590(int msg, int arg)
{
    if (msg == (int)0xf46092d1 && *(int*)((char*)this + 0x1bc) == 0) {
        int a = *(int*)(arg + 0x20);
        int b = *(int*)(arg + 0x18);
        int pid = (int)SP::GetPlayerEmpireID();
        if (b == pid || a == pid) {
            ((Mission*)((char*)this - 0x34))->FUN_00c4b760();
            unsigned u = *(unsigned*)((char*)this + 0xfc);
            bool on = ((u >> 3) & 1) != 0;
            if (on)
                *(uint8*)((char*)this + 0x1c0) = 1;
        }
    }
    this->FUN_00c4a6b0(msg, arg);
}

// @ 0x00c62710
int Mission::FUN_00c62710()
{
    int n = *(int*)((char*)this + 0x20c) - *(int*)((char*)this + 0x208);
    _ReadWriteBarrier();
    int result = 0;
    int i = 0;
    if (n > 0) {
        const char* flags = (const char*)*(int*)((char*)this + 0x208);
        for (; i < n; i++) {
            if (flags[i] == 0) {
                result = *(int*)(*(int*)((char*)this + 0x1f4) + i * 12);
                break;
            }
        }
    }
    return result;
}

struct CollectKey_s00c62750 {
    int mInstance, mType, mGroup;
    __forceinline bool operator==(const CollectKey_s00c62750& k) const { return mInstance == k.mInstance && mType == k.mType && mGroup == k.mGroup; }
};
struct KeyVector_s00c62750 {
    CollectKey_s00c62750* mpBegin; CollectKey_s00c62750* mpEnd; CollectKey_s00c62750* mpCapacity; int mAllocator[2];
    __forceinline int size() const { return mpEnd - mpBegin; }
    __forceinline CollectKey_s00c62750& operator[](int i) { return mpBegin[i]; }
};
struct FlagVector_s00c62750 {
    bool* mpBegin; bool* mpEnd;
    __forceinline bool& operator[](int i) { return mpBegin[i]; }
};
struct KeyMessage_s00c62750 { int mUnknown0, mUnknown4; const CollectKey_s00c62750* mpKey; };
struct CollectMission_s00c62750 {                     // the mission, from its base at +0
    char mUnknown0[0x1f0];
    int mState;                                       // +0x1f0
};
struct CollectHandler_s00c62750 {                     // the mission from its message handler base (+0x34) on
    char mUnknown0[0x1bc];
    int mState;                                       // mission +0x1f0
    KeyVector_s00c62750 mKeys;                        // mission +0x1f4
    FlagVector_s00c62750 mbCollected;                 // mission +0x208
    __forceinline bool AllCollected() {
        for (int i = 0, count = mKeys.size(); i < count; ++i)
            if (!mbCollected[i])
                return false;
        return true;
    }
};

// Something was collected: ticks it off, and ends the mission once nothing is missing.
// @ 0x00c62750
void Mission::FUN_00c62750(int msg, int arg)
{
    CollectHandler_s00c62750* const handler = (CollectHandler_s00c62750*)this;
    if (msg == 0x056690bb && handler->mState == 0) {
        const CollectKey_s00c62750* const key = ((KeyMessage_s00c62750*)arg)->mpKey;
        bool found = false;
        for (int i = 0, count = handler->mKeys.size(); i < count; ++i) {
            if (handler->mKeys[i] == *key) {
                handler->mbCollected[i] = true;
                found = true;
            }
        }
        if (found) {
            Mission* const mission = (Mission*)((char*)this - 0x34);
            mission->FUN_00c47d80();
            if (handler->AllCollected() && ((CollectMission_s00c62750*)mission)->mState == 0) {
                VTV(mission, 0x6c);
                if (((CollectMission_s00c62750*)mission)->mState != 1) {
                    ((CollectMission_s00c62750*)mission)->mState = 1;
                    mission->FUN_00c47d80();
                }
                mission->FUN_00c472e0();
                mission->FUN_00c471c0();
            }
        }
    }
    this->FUN_00c4a6b0(msg, arg);
}
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
struct GO_00bc9a80 { void Serialize_00bc9a80(void *); };

extern "C" unsigned char g_01470950[];
extern "C" unsigned char g_01470960[];
extern "C" unsigned char g_01470970[];
struct C_00c48e90_s00c62880 { void FUN_00c48e90(); };
#pragma pack(push, 1)
struct il2c_bc0_s00c62880 { virtual void f();  __forceinline il2c_bc0_s00c62880() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00c62880 { virtual void f();  __forceinline il2c_bc1_s00c62880() {  } };
#pragma pack(pop)
// @ 0x00c62880
void* __fastcall cMissionUseTool_ctor(void* self, int _e)
{
    int t1002 = (int)self;
    ((C_00c48e90_s00c62880*)self)->FUN_00c48e90();
    *(int*)((char*)t1002 + 496) = 0;
    *(int*)t1002 = (int)g_01470970;
    ((il2c_bc0_s00c62880*)((char*)t1002 + 4))->il2c_bc0_s00c62880::il2c_bc0_s00c62880();
    ((il2c_bc1_s00c62880*)((char*)t1002 + 52))->il2c_bc1_s00c62880::il2c_bc1_s00c62880();
    *(int*)((char*)t1002 + 500) = 0;
    *(int*)((char*)t1002 + 504) = 0;
    *(int*)((char*)t1002 + 508) = 0;
    *(int*)((char*)t1002 + 520) = 0;
    *(int*)((char*)t1002 + 524) = 0;
    *(int*)((char*)t1002 + 528) = 0;
    return (void*)t1002;
}

// @ 0x00c62930
void* __fastcall cMissionUseTool_dtor(void* self, int _e, uint8_t del)
{
  void* p = *(void**)((char*)self + 0x208);
  if (p && *(int*)((char*)p - 4) != 0) operator delete[](p);
  p = *(void**)((char*)self + 0x1f4);
  if (p && *(int*)((char*)p - 4) != 0) operator delete[](p);
  ((MissionBase*)self)->BaseDtor();
  if (del & 1) operator delete[](self);
  return self;
}

// @ 0x00c62cc0
void* __fastcall cMissionWar_ctor(void* self, int _e)
{
  ((MissionBase*)self)->BaseCtor();
  *(int*)((char*)self + 0x1f0) = 0;
  *(int*)((char*)self + 0x1f4) = 0;
  *(uint8_t*)((char*)self + 0x1fc) = 0;
  *(void**)self = (void*)g_1470b88;
  *(void**)((char*)self + 4) = (void*)g_146dfb4;
  *(void**)((char*)self + 0x34) = (void*)g_1470b74;
  *(int*)((char*)self + 0x1f8) = -1;
  return self;
}

// What cSPMissionWar asks of the mission base, the empire's cities and the space game.
struct cString8_s00c637b0 { char* mpBegin; char* mpEnd; char* mpCapacity; };
namespace eastl {
class allocator_s0057_bfb0;
template <class C, class A> class basic_string_s0057_bfb0 { public: void RangeInitialize(const C* pText); };   // 0x0057cc10
}
// The string constructor: a template instantiation, so every file that builds a string from a literal sees its body and
// knows that it leaves the allocator alone.
struct cUnkEd80 {                                                         // 0x0057ed80, SPEditors/SPAppModeEditorBase.cpp
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    __declspec(noinline) void* Init(void* pText, void* /*pAllocator*/)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((eastl::basic_string_s0057_bfb0<char, eastl::allocator_s0057_bfb0>*)this)->RangeInitialize((const char*)pText);
        return this;
    }
};
struct StringAllocator_s00c637b0 { StringAllocator_s00c637b0() {} };
struct Str3 : cString8_s00c637b0 {
    void* mpAllocator;                                                    // +0x0c
    __forceinline Str3(const char* pText)
    {
        StringAllocator_s00c637b0 allocator;
        ((cUnkEd80*)this)->Init((void*)pText, (void*)&allocator);
    }
};
struct CSporeSim { bool AddMission(Str3 name, int nEvent, int bForce); };   // 0x0100a7c0, SPGonzago/SPSimulatorSpaceGame.cpp
extern "C" int FUN_00ace2c0() throw(...);                                 // 0x00ace2c0, the cities of the loaded planet
void __fastcall M_FailureCityDestroyed(void* self, int _e);               // 0x00c63130, SPGonzago/SPMissionWar.cpp
namespace WarMission { struct Mission { int GetNumCities(); void ReturnForRewards(); }; }   // 0x00c635c0, 0x00c631b0
struct CityList_s00c637b0 { SP::cGameData** mpBegin; SP::cGameData** mpEnd; };
struct WarMessage_s00c637b0 {
    int            mUnknown[2];
    SP::cGameData* mpObject;                                              // +0x08
    int            mUnknown0c;
    void*          mpPlanet;                                              // +0x10
};
// The war mission on the canonical base: HandleMessage sits in the handler vtable of the second base, so it is entered
// with `this` 0x34 bytes into the mission.
class cSPMissionWar_s00c637b0 : public SP::cSPMission {
public:
    int  mWarMissionState;                                                // +0x1f0
    int  mNumCitiesDestroyed;                                             // +0x1f4
    int  mInitialNumCities;                                               // +0x1f8
    bool mbTurretsOnly;                                                   // +0x1fc

    __forceinline SP::cEmpire* GetEmpire() { return (SP::cEmpire*)((::cSPMission*)this)->GetEmpire(); }
    __forceinline bool IsTargetPlanet(void* planet) { return planet == (void*)GetTargetPlanet(); }
    __forceinline void UpdateUI() { ((::cSPMission*)(SP::cSPMission*)this)->TriggerUIUpdate(); }
    __forceinline int  CountCities() { return ((WarMission::Mission*)this)->GetNumCities(); }
    __forceinline void Win() { ((WarMission::Mission*)this)->ReturnForRewards(); }
    __forceinline void Lose() { ((void(__thiscall*)(void*))M_FailureCityDestroyed)(this); }
    virtual bool HandleMessage(unsigned int msg, void* arg);
};
static __forceinline bool IsPoliticalID_s00c637b0(unsigned int id, SP::cGameData* city) { return city->GetPoliticalID() == id; }
static __forceinline CityList_s00c637b0* GetCities_s00c637b0(SP::cGameNounManager* pNouns)
{
    return ((CityList_s00c637b0*(__thiscall*)(void*))FUN_00ace2c0)(pNouns);
}

// @ 0x00c637b0
bool cSPMissionWar_s00c637b0::HandleMessage(unsigned int msg, void* arg)
{
    WarMessage_s00c637b0* data = (WarMessage_s00c637b0*)arg;
    switch (msg) {
    case 0x2489760: {
        if (IsTargetPlanet(data->mpObject))
            ValidateProgressEvent();
        UpdateUI();
        break;
    }
    case 0x248975f: {
        if (IsTargetPlanet(data->mpPlanet)) {
            if (mInitialNumCities == -1)
                mInitialNumCities = CountCities();
            if (!mbTurretsOnly)
                ((CSporeSim*)FUN_01002bd0())->AddMission("SPG_WarEnteredPlanet", 0x5fa70d2, 1);
        }
        UpdateUI();
        break;
    }
    case 0x2489766:
        UpdateUI();
        break;
    case 0x3337cbb:
        if (mWarMissionState == 0 && SP::GetActivePlanet() == (void*)GetTargetPlanet()) {
            SP::cGameData* object = data->mpObject;
            SP::cGameData* city = object ? (SP::cGameData*)object->AsInterface((EA::COM::InterfaceId)0xee9b2232) : 0;
            if (city) {
                if (mbTurretsOnly) {
                    Lose();
                } else {
                    SP::cEmpire* empire = GetEmpire();
                    if (IsPoliticalID_s00c637b0(empire->mPoliticalID, city)) {
                        ++mNumCitiesDestroyed;
                        CityList_s00c637b0* cities = GetCities_s00c637b0(SP::NounManager());
                        bool cityLeft = false;
                        for (SP::cGameData **it = cities->mpBegin, **end = cities->mpEnd; it != end; ++it) {
                            if (*it != city && IsPoliticalID_s00c637b0(empire->mPoliticalID, *it)) {
                                cityLeft = true;
                                break;
                            }
                        }
                        if (!cityLeft)
                            Win();
                        UpdateUI();
                    }
                }
            }
        }
        break;
    }
    return SP::cSPMission::HandleMessage(msg, arg);
}

// @ 0x00c639a0
void* RetailMorphHandle::cMorphHandle::AsInterface(uint32_t type)
{
    if (type != 0x01186577u)
        return type != 0x07a309fbu ? cGameData::AsInterface(type) : this;
    return static_cast<cSpatialObject*>(this);
}

// Retail query view: native cTargetMorphHandle construction retains the
// cMorphHandle game-data prefix and spatial base at +0x34. Only that spatial
// vptr prefix is represented; no view is constructed or used for field access.
namespace RetailTargetMorphQuery {
class cGameData {
    uint32_t mStorage[0x34 / 4];
public:
    __forceinline void* AsInterface(uint32_t type) { return ((cGameData_s00b1_8460*)this)->AsInterface(type); }
};
class cSpatialObject {
    const void* mVTable;
};
class cMorphHandle : public cGameData, public cSpatialObject {};
class cTargetMorphHandle : public cMorphHandle {
public:
    void* AsInterface(uint32_t type);
};
}

// @ 0x00c639d0
void* RetailTargetMorphQuery::cTargetMorphHandle::AsInterface(uint32_t type)
{
    if (type != 0x076c67dfu) {
        if (type != 0x01186577u)
            return type != 0x07a309fbu ? cGameData::AsInterface(type) : this;
        return static_cast<cSpatialObject*>(this);
    }
    return this;
}

// @ 0x00c63a10
void FUN_00c63a10()
{ FUN_00ebb720(0, 0); }

// @ 0x00c63a20
void* Adj::Adjust2(void* id)
{
  if (id != (void*)0x771ad6a) {
    if (id != (void*)0x1186577) {
      if (id != (void*)0x7a309fb) return ((NounIdHelper*)this)->Dispatch(id);
    } else {
      return this ? (char*)this + 0x34 : 0;
    }
  }
  return this;
}

// @ 0x00c63a60
void* MorphA::QueryInterface(unsigned id)
{
    if (id != 0x7a81824) {
        if (id != 0x1186577) {
            if (id != 0x7a309fb) return ((MorphCastHelper*)this)->FUN_00b18460(id);
        } else {
            return this ? (char*)this + 0x34 : 0;
        }
    }
    return this;
}

// @ 0x00c63ae0
__declspec(noinline) void HandleThing::Fn()
{
    VObj* p = (VObj*)((char*)this + 0x34);
    if (mEn)
        p->v40(mC * mA + mB);
    else
        p->v40(1.0f);
}

// @ 0x00c63b20
void MorphInit::Init()
{
    mA = gMorphData18;
    mB = gMorphData1c;
    mC = gMorphData20;
    mFlag = 0;
}

// @ 0x00c63b40
char ComparePair(void* a, void* b, void* c)
{
    float r = ((PointLineFn)SP::DistanceToLine)(((VObj*)((char*)c + 0x34))->v2c(), b,
                              ((VObj*)((char*)a + 0x34))->v2c());
    if (r > 2.0f)
        return 0;
    return 1;
}

// @ 0x00c63b90
float CopyPair(void* a, void* b)
{
    return ((PointLineFn)SP::DistanceToLine)(((VObj*)((char*)a + 0x34))->v2c(),
                        (char*)b + 0x118,
                        ((VObj*)((char*)b + 0x34))->v2c());
}

// @ 0x00c63be0
extern "C" char g_vt_1470eb8;   // 0x01470eb8 cMorphHandle primary vftable
extern "C" char g_vt_147112c;   // 0x0147112c cMorphHandle second base vftable
extern "C" char g_vt_1470df0;   // 0x01470df0 cMorphHandle spatial sub-object vftable
cMorphHandle::cMorphHandle()
{
    ((GameDataBase*)this)->ctorGameData();
    ((SpatialBase*)&mpVtblSpatial)->ctorSpatialObject();
    mpVtbl = &g_vt_1470eb8;
    mpVtbl04 = &g_vt_147112c;
    mpVtblSpatial = &g_vt_1470df0;
    mF108 = 0.0f;
    mF10c = 0.0f;
    mF110 = 0.0f;
    _ReadWriteBarrier();
    mB114 = 1;
    mB115 = 1;
    mVis = 0;
}

// @ 0x00c63c40
void cGameDataThing::RemoveOwnerFn(bool owner)
{
    ((GameData*)this)->RemoveOwner(owner);
    int* p = mpObj;
    if (p) {
        int tmp[3];
        int* r = FUN_00eedba0(tmp, (char*)this - 0x34);
        *(int*)((char*)p + 0x4c) = r[0];
        *(int*)((char*)p + 0x50) = r[1];
        *(int*)((char*)p + 0x54) = r[2];
    }
}

// @ 0x00c63c90
void FlagHolder::SetFlag(int v)
{
    int* p = mp;
    if (p) {
        if (v)
            p[1] |= 1;
        else
            p[1] &= ~1;
    }
}

// @ 0x00c63cb0
void Kin::Fn63cb0()
{
    char* self = (char*)this;
    struct { V3c63 end; V3c63 start; } line;   // end below start in the frame
    ((const SP::cViewer*)((AppObj2*)SP::App())->GetViewer())->GetWorldLineFromCursor((cSPVector3*)&line.start, (cSPVector3*)&line.end);
    Out63cb0 out;
    memset(&out, 0, 20); out.b0 = false; out.b1 = false;
    float f;
    int t = *(int*)(self + 0xd0);
    if (((CtxD4*)*(void**)(self + 0xd4))->s44(&line.start, &line.end, (void*)t, &f, &out)) {
        out.pos = line.end - line.start;
        out.pos *= f;
        out.pos += line.start;
        *(V3c63*)(self + 0x108) = *(V3c63*)((VObj*)(self + 0x34))->v2c() - out.pos;
    }
}

struct il2c_vc0_s00c63dd0 {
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
    virtual int s22();
};
struct C_007c4900_s00c63dd0 { int FUN_007c4900(unsigned int, unsigned int); };
// @ 0x00c63dd0
void cMorphHandle::Offset(float* p, int a)
{
    int t1004;
    int t1015;
    int t1016;
    float t1019;
    float t1020;
    float t1021;
    float t1024;
    if ((unsigned char)(int)((C_007c4900_s00c63dd0*)(int)((il2c_vc0_s00c63dd0*)(int)SP::App())->s22())->FUN_007c4900((unsigned int)p, (unsigned int)a) != 0) {
        float t1022 = *(float*)((char*)this + 268) + *(float*)((char*)p + 4);
        float t1023 = *(float*)((char*)this + 272) + *(float*)((char*)p + 8);
        *(float*)(char*)p = *(float*)((char*)this + 264) + *(float*)(char*)p;
        *(float*)((char*)p + 4) = t1022;
        *(float*)((char*)p + 8) = t1023;
    }
}

// The compiler writes these three when the constructor of the base class returns.
inline TargetMorphHandleVtables::TargetMorphHandleVtables()
{
    mpVtbl = (void*)kVtblTgt0;
    mpVtbl04 = (void*)kVtblTgt1;
    mpVtblSpatial = (void*)kVtblTgtSp;
}

// @ 0x00c63e30
cTargetMorphHandle::cTargetMorphHandle()
    : mB124(false), mI128(0), mF12c(0.0f), mI130(3)
{
    ((SpatialObj*)&mpVtblSpatial)->SetModelKey(&gTgtMorphKeyData);
}

// @ 0x00c63ef0
void cTargetMorphHandle::Dtor()
{
    mpVtbl = (void*)kVtblTgt0;
    mpVtbl04 = (void*)kVtblTgt1;
    mpVtblSpatial = (void*)kVtblTgtSp;
    _ReadWriteBarrier();
    if (mRef.mpObject)
        mRef.mpObject->v1();
    mpVtbl = (void*)kVtblMorph0;
    mpVtbl04 = (void*)kVtblMorph1;
    mpVtblSpatial = (void*)kVtblMorphSp;
    ((SpatialBase*)&mpVtblSpatial)->ctorSpatialObject();
    ((GameDataBase*)this)->ctorGameData();
}

// @ 0x00c63f40
void cTargetMorphHandle::Release()
{
    if (mRef.mpObject) {
        if (mRef.mpObject->v4())
            mRef.mpObject->v3(0);
    }
    Ref* p = mRef.mpObject;
    if (p) {
        mRef.mpObject = 0;
        p->v1();
    }
}

// @ 0x00c63f90
void Kin::Fn63f90()
{
    char* self = (char*)this;
    float* p = (float*)((VObj*)(self + 0x34))->v2c();
    float* r;
    if (*(float*)(self + 0x118) == p[0] && *(float*)(self + 0x11c) == p[1]
        && *(float*)(self + 0x120) == p[2]) {
        float dst[4];
        r = (float*)PlanetModel()->BuildSurfaceOrientation(
                dst, ((VObj*)(self + 0x34))->v2c());
    } else {
        float* q = (float*)((VObj*)(self + 0x34))->v2c();
        float dx = *(float*)(self + 0x118) - q[0];
        float dy = *(float*)(self + 0x11c) - q[1];
        float dz = *(float*)(self + 0x120) - q[2];
        float k = 1.0f / (float)sqrt((double)((dx * dx + dy * dy) + dz * dz + 1e-8f));
        float dir[3];
        dir[0] = k * dx;
        dir[1] = k * dy;
        dir[2] = k * dz;
        float dst2[4];
        r = (float*)PlanetModel()->BuildSurfaceOrientation2(
                dst2, ((VObjDir*)(self + 0x34))->v2c(dir));
    }
    float quat[4];
    quat[0] = r[0];
    quat[1] = r[1];
    quat[2] = r[2];
    quat[3] = r[3];
    ((VObj*)(self + 0x34))->v3c(quat);
}

// @ 0x00c640e0
__declspec(noinline) void CmpObj64::Fn()
{    char* self = (char*)this;
    float tmp[3];
    Vec3f* v = (Vec3f*)((VObj*)(self + 0x34))->v60(tmp);
    float s = *(float*)(self + 0x1bc);
    Vec3f sc;
    sc.x = v->x * s;
    sc.y = v->y * s;
    sc.z = v->z * s;
    sc.x += *(float*)(self + 0x198);
    sc.y += *(float*)(self + 0x19c);
    sc.z += *(float*)(self + 0x1a0);
    Vec3f out;
    out.x = sc.x;
    out.y = sc.y;
    out.z = sc.z;
    ((VObj*)(self + 0x34))->v38(&out);
}

// @ 0x00c64170
void Kin::Fn64170()
{
    char* self = data;
    if (*(void**)(self + 0xd0) == 0)
        return;
    float target = *(float*)(self + 0x1b4) + *(float*)(self + 0x1c0);
    float speed = *(float*)(self + 0x1c4);
    float upper = *(float*)(self + 0x1c8) * speed;
    float lower = *(float*)(self + 0x1cc) * speed;
    if (upper > target) {
        speed = target * (speed / upper);
        target = upper;
    } else if (target > lower) {
        speed = target * (speed / lower);
        target = lower;
    }
    ((VObj*)(self + 0x34))->v40(speed);
    float ratio = lower != upper ? (target - upper) / (lower - upper) : 1.0f;
    float first = 0.0f;
    float second = 0.0f;
    (*(CtxD4**)(self + 0xd4))->s80(*(void**)(self + 0xd0), *(int*)(self + 0x1d0), &first, &second, 0);
    (*(CtxD4**)(self + 0xd4))->s74(*(void**)(self + 0xd0), *(int*)(self + 0x1d0), (second - first) * ratio + first, 0);
    (*(CtxD4**)(self + 0xd4))->s10c(*(void**)(self + 0xd0), 0);
}


// @ 0x00c642e0
void Kin::Fn642e0()
{
    char* self = (char*)this;
    Fn63cb0();
    *(TVec4*)(self + 0x17c) = *(TVec4*)(self + 0x198);
    *(TVec*)(self + 0x170) = *(TVec*)(self + 0x18c);
    TVec4 local;
    PlanetModel()->BuildSurfaceOrientation_2(&local, self + 0x18c, self + 0x198);
    memset(self + 0x128, 0, 16);
    *(TVec4*)(self + 0x15c) = local;
    *(uint8_t*)(self + 0x120) = 0;
}

// @ 0x00c643a0
void HandleThing::SetEnabled(bool v)
{
    if (mEn == v)
        return;
    mEn = v;
    if (v)
        ((VObj*)((char*)this + 0x34))->v40(mC * mA + mB);
    else
        ((VObj*)((char*)this + 0x34))->v40(1.0f);
}

// @ 0x00c64400
__declspec(noinline) char FUN_c64400(void* a, void* b)
{
    float* p1 = (float*)((VObj*)((char*)b + 0x34))->v2c();
    float* p2 = (float*)((VObj*)((char*)a + 0x34))->v2c();
    float dx = p2[0] - p1[0];
    float dy = p2[1] - p1[1];
    float dz = p2[2] - p1[2];
    float len = (float)sqrt((double)((dx * dx + dz * dz) + dy * dy));
    if (2.0f < len)
        return 0;
    return 1;
}

// @ 0x00c64460
__declspec(noinline) void PathObj::Fn64460(void* h)
{
    if ((unsigned)mNodes.size() > 1 && mNodes[mNodes.size() - 1] == h) {
        cPathNode_s00c64460* first = mNodes[0];
        VObj* spatial = ((cPathNode_s00c64460*)h)->Spatial();
        Point_s00c64460* p = (Point_s00c64460*)spatial->v2c();
        float dx = p->x - first->mPrevPosition.x;
        float dy = p->y - first->mPrevPosition.y;
        float dz = p->z - first->mPrevPosition.z;
        if ((float)sqrt((double)(dz * dz + dy * dy + dx * dx)) < 2.5f) {
            spatial->v38(&mNodes[0]->mPrevPosition);
            mFlag = 1;
        } else {
            mFlag = 0;
        }
    } else {
        mFlag = 0;
    }
    Point_s00c64460 position(mNodes[0]->mPrevPosition);
    for (int i = 0; i < mNodes.size(); ++i) {
        cPathNode_s00c64460* node = mNodes[i];
        node->mPrevPosition = position;
        position = *(Point_s00c64460*)node->mSpatial.v2c();
        node->k68();
    }
}

// @ 0x00c64590
float FUN_c64590(void** vec, int idx, void* a, void* b)
{
    void** begin = (void**)vec[0];
    void** end = (void**)vec[1];
    int count = (int)(((char*)end - (char*)begin) >> 2);
    if (idx + 2 == count) {
        float* p1 = (float*)((VObj*)((char*)b + 0x34))->v2c();
        float* p2 = (float*)((VObj*)((char*)a + 0x34))->v2c();
        float dx = p2[0] - p1[0];
        float dy = p2[1] - p1[1];
        float dz = p2[2] - p1[2];
        return (float)sqrt((double)(dz * dz + (dy * dy + dx * dx))) - 0.05f;
    }
    return ((PointLineFn)SP::DistanceToLine)(((VObj*)((char*)a + 0x34))->v2c(),
                           ((VObj*)((char*)b + 0x34))->v2c(),
                           ((VObj*)((char*)begin[idx + 2] + 0x34))->v2c());
}

static inline cSPVector3 PathOffset(const cSPVector3& to, const cSPVector3& from)
{
    return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z);
}
static inline float PathLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// Index of `object` in the path, or 0 when it is not on it.
static inline int FindPathIndex(void** objects, int count, void* object)
{
    for (int i = 0; i < count; ++i)
        if (objects[i] == object)
            return i;
    return 0;
}

// @ 0x00c64630
// Picks the path neighbour of `h` it should be linked to: the next object, the
// previous one, or 0. A zero `pos` stands for the object's own position.
int FUN_c64630(void** vec, void* h, PathPos pos)
{
    if (pos.x * pos.x + pos.z * pos.z + pos.y * pos.y < 1.5258789e-05f)
        pos = *(PathPos*)((VObj*)((char*)h + 0x34))->v2c();

    void** begin = (void**)vec[0];
    const int count = (void**)vec[1] - begin;
    int i = FindPathIndex((void**)vec[0], count, h);
    if (count == 1)
        return 0;

    if (i == 0) {
        void* next = begin[1];
        if (!ComparePair(h, &pos.x, next))
            return 0;
        float distance = ((PointLineFn)SP::DistanceToLine)(((VObj*)((char*)h + 0x34))->v2c(), (char*)h + 0x118, ((VObj*)((char*)next + 0x34))->v2c());
        return (distance > FUN_c64590(vec, 0, h, next)) ? (int)next : 0;
    } else if (i == count - 1) {
        void* prev = begin[i - 1];
        if (!ComparePair(h, &pos.x, prev))
            return 0;
        const cSPVector3 offset(PathOffset(*(cSPVector3*)((VObj*)((char*)h + 0x34))->v2c(), *(cSPVector3*)((VObj*)((char*)prev + 0x34))->v2c()));
        return (CopyPair(h, prev) + 0.5f < PathLength(offset) - 0.05f) ? (int)prev : 0;
    } else {
        void* next = begin[i + 1];
        void* prev = begin[i - 1];
        float distance = ((PointLineFn)SP::DistanceToLine)(((VObj*)((char*)h + 0x34))->v2c(), (char*)h + 0x118, ((VObj*)((char*)next + 0x34))->v2c());
        float nextDistance = FUN_c64590(vec, i, h, next);
        float prevDistance = CopyPair(h, prev);
        if (ComparePair(h, &pos.x, next) && distance > nextDistance && prevDistance > nextDistance)
            return (int)next;
        if (!ComparePair(h, &pos.x, prev))
            return 0;
        return (distance > prevDistance) ? (int)prev : 0;
    }
}

namespace port_00c64880 {
struct Item {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
template <typename T>
struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct ItemVector {
    intrusive_ptr<Item>* mpBegin;
    intrusive_ptr<Item>* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    intrusive_ptr<Item>& operator[](int n) { return mpBegin[n]; }
};
static inline int IndexOf(ItemVector& items, Item* p)
{
    for (int i = 0; i < items.size(); ++i) {
        if (items[i].mpObject == p)
            return i;
    }
    return 0;
}
}  // namespace port_00c64880

// @ 0x00c64880
void FUN_c64880(void** vec, void* a, void* b)
{
    port_00c64880::ItemVector& items = *(port_00c64880::ItemVector*)vec;
    const int nFirst = port_00c64880::IndexOf(items, (port_00c64880::Item*)a);
    const int nSecond = port_00c64880::IndexOf(items, (port_00c64880::Item*)b);
    items[nFirst] = (port_00c64880::Item*)b;
    items[nSecond] = (port_00c64880::Item*)a;
}

// @ 0x00c64940
void PathObj::Fn64940(void* h)
{
    int r = FUN_c64630((void**)((char*)this + 4), h, *(PathPos*)&f18);
    if (r)
        FUN_c64880((void**)((char*)this + 4), h, (void*)r);
    Fn64460(h);
    int* p = (int*)((VObj*)((char*)h + 0x34))->v2c();
    *(int*)((char*)this + 0x18) = p[0];
    *(int*)((char*)this + 0x1c) = p[1];
    *(int*)((char*)this + 0x20) = p[2];
}

// ---- items of slice s00c64db0 (position/orientation refresh) begin
struct Vec3_ { float x, y, z; };
struct Quat_ { float x, y, z, w; };
struct Mat3_ { float m[9]; };
namespace SP { extern "C" rw::math::fpu::QuaternionTemplate<float, 0>* QuaternionFromFacingAndUp_0069b600(rw::math::fpu::QuaternionTemplate<float, 0>* out, const RwVector3& facing, const RwVector3& up); }
namespace SP { rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& mat, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }  // 0x004a9b40
extern "C" bool __cdecl NotEqual(const void* a, const void* b);                               // 0x0041dd90
struct cTargetObject {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual const cSPVector3* GetPosition();                           // +0x2c
    virtual const rw::math::fpu::QuaternionTemplate<float, 0>* GetOrientation(); // +0x30
};
struct cOutSub {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void SetPosition(const Vec3_* p);                          // +0x38
    virtual void SetOrientation(const Quat_* q);                       // +0x3c
};
struct cFlagsBlock { char pad[4]; unsigned mFlags; };                  // +0x04
struct cArrowMorphHandle {
    char pad0[0x34];
    cOutSub* mpOutVtbl;                                                // placeholder (the sub-object lives at +0x34)
    char pad38[0xd0 - 0x38];
    cFlagsBlock* mpFlagsBlock;                                         // +0xd0
    char padD4[0x118 - 0xd4];
    cSPTransform mTransform;                                           // +0x118
    void UpdatePosition();                                             // 0x00c64db0
    void UpdateOrientation();                                          // 0x00c64f00
    void Refresh(cTargetObject* target);                               // 0x00c65780
};
#define MF(T, off) (*(T*)((char*)this + (off)))
#define SUB() ((cOutSub*)((char*)this + 0x34))
static inline void Rotate(const Mat3_* m, Vec3_& v)
{
    float x = v.x, y = v.y, z = v.z;
    v.x = z * m->m[6] + y * m->m[3] + x * m->m[0];
    v.y = z * m->m[7] + y * m->m[4] + x * m->m[1];
    v.z = z * m->m[8] + y * m->m[5] + x * m->m[2];
}
struct cPosSub2 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual const Vec3_* GetPosition();                                // +0x2c
};
struct cPosObject2 { char pad[0x34]; cPosSub2 mSub; };
struct cObjectList2 { cPosObject2** mpBegin; cPosObject2** mpEnd; };
struct cPosList2 { Vec3_* mpBegin; Vec3_* mpEnd; };
// ---- items of slice s00c64db0 end

// @ 0x00c649b0 ?PositionsChanged@@YA_NAAUcObjectList2@@AAUcPosList2@@@Z
bool __cdecl PositionsChanged(cObjectList2& objs, cPosList2& saved)
{
    int n = (int)(saved.mpEnd - saved.mpBegin);
    if (n != (int)(objs.mpEnd - objs.mpBegin))
        return true;
    int i = 0;
    if (n > 0) {
        do {
            const Vec3_& s = saved.mpBegin[i];
            const Vec3_* p = objs.mpBegin[i]->mSub.GetPosition();
            if (s.x != p->x || s.y != p->y || s.z != p->z)
                return true;
        } while (++i < (int)(saved.mpEnd - saved.mpBegin));
    }
    return false;
}

// @ 0x00c64a70
bool __thiscall A::Contains(int key)
{
  int** v = (int**)((char*)this + 4);   // v[0] = begin, v[1] = end
  int i = 0;
  if (i < (int)(v[1] - v[0])) {
    _ReadWriteBarrier();
    int* p = v[0];
    do {
      if (key == *p) return true;
      _ReadWriteBarrier();
      ++i;
      ++p;
    } while (i < (int)(v[1] - v[0]));
  }
  return false;
}

// @ 0x00c64ad0
float* __cdecl FUN_00c64ad0(float* out, float* in)
{
  float inv = 1.0f / sqrtf(in[0] * in[0] + in[1] * in[1] + in[2] * in[2] + in[3] * in[3] + 1e-08f);
  float r[4];
  r[0] = in[0] * inv;
  r[1] = in[1] * inv;
  r[2] = in[2] * inv;
  r[3] = in[3] * inv;
  out[0] = r[0];
  out[1] = r[1];
  out[2] = r[2];
  out[3] = r[3];
  return out;
}

// @ 0x00c64b50
void __thiscall A::EnableFlag(char b)
{
  *(char*)((char*)this + 0x115) = b;
  if (*(int*)((char*)this + 0xd0) != 0) {
    void* mm = SP::ModelManager();
    int base = *(int*)((char*)this + 0xd0);
    char c = *(char*)((char*)this + 0x115);
    unsigned idx = (*(unsigned(__thiscall*)(void*, int, int))((*(void***)mm)[0x28 / 4]))(mm, 0x7aa969b, 0);
    if (idx < 0x40) {
      if (c != 0) ((unsigned*)(base + 0x44))[idx >> 5] |= 1u << (idx & 0x1f);
      else        ((unsigned*)(base + 0x44))[idx >> 5] &= ~(1u << (idx & 0x1f));
    }
  }
}

// @ 0x00c64bf0
Object_s00c6_4bf0::Object_s00c6_4bf0()
: mTint(g_DefaultTint_s00c6_4bf0), mScale(1.0f), mName(g_DefaultName_s00c6_4bf0),
      mOffset(0.0f, 0.0f, 0.0f), mColorA(g_DefaultColorA_s00c6_4bf0), mColorB(g_DefaultColorB_s00c6_4bf0),
      mUp(0.0f, 1.0f, 0.0f)
{
    ((SpatialModel*)static_cast<Base34_s00c6_4bf0*>(this))->SetModelKey3((unsigned int*)g_TypeName_s00c6_4bf0);
}

// @ 0x00c64db0 ?UpdatePosition@cArrowMorphHandle@@QAEXXZ
void cArrowMorphHandle::UpdatePosition()
{
    float s = MF(float, 0x17c);
    Vec3_ p;
    p.x = MF(float, 0x150) + MF(float, 0x15c) * s;
    p.y = MF(float, 0x154) + MF(float, 0x160) * s;
    p.z = MF(float, 0x158) + MF(float, 0x164) * s;
    if (MF(char, 0x118) & 2)
        Rotate((const Mat3_*)((char*)this + 0x12c), p);
    float k = MF(float, 0x128);
    Vec3_ out;
    out.x = MF(float, 0x11c) + k * p.x;
    out.y = MF(float, 0x120) + k * p.y;
    out.z = MF(float, 0x124) + k * p.z;
    SUB()->SetPosition(&out);
}

// @ 0x00c64f00 ?UpdateOrientation@cArrowMorphHandle@@QAEXXZ
void cArrowMorphHandle::UpdateOrientation()
{
    Vec3_ facing = { MF(float, 0x15c), MF(float, 0x160), MF(float, 0x164) };
    Vec3_ up = { MF(float, 0x168), MF(float, 0x16c), MF(float, 0x170) };
    if (MF(char, 0x118) & 2) {
        Rotate((const Mat3_*)((char*)this + 0x12c), facing);
        Rotate((const Mat3_*)((char*)this + 0x12c), up);
    }
    Quat_ q;
    SP::QuaternionFromFacingAndUp_0069b600((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, *(const RwVector3*)&facing, *(const RwVector3*)&up);
    SUB()->SetOrientation(&q);
}

// @ 0x00c65780 ?Refresh@cArrowMorphHandle@@QAEXPAUcTargetObject@@@Z
void cArrowMorphHandle::Refresh(cTargetObject* target)
{
    cFlagsBlock* flags = mpFlagsBlock;
    if (flags) {
        if (target)
            flags->mFlags |= 1;
        else {
            flags->mFlags &= ~1u;
            return;
        }
    }
    if (!target)
        return;
    cSPVector3 position = *target->GetPosition();
    bool moved = !(mTransform.mTranslation.x == position.x && mTransform.mTranslation.y == position.y &&
                   mTransform.mTranslation.z == position.z);
    mTransform.SetTranslation(position);
    rw::math::fpu::Matrix33Template<float, 0> result;
    const cSPMatrix3& orientation = (const cSPMatrix3&)SP::QuaternionToMatrix(result, *target->GetOrientation());
    cSPMatrix3 compared(orientation);
    bool rotated = NotEqual(&mTransform.mRotation, &compared);
    bool changed = moved || rotated;
    mTransform.SetRotation(orientation);
    if (changed)
        UpdatePosition();
    if (rotated)
        UpdateOrientation();
}

// ---- items of slice s00c650d0 (quaternion-rotated plane test) begin
struct Plane_s00c650d0 { cSPVector3 mNormal; float mDistance; };
struct Quat_s00c650d0 { float x, y, z, w; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* out);
static __forceinline cSPVector3 Rotate_s00c650d0(const cSPVector3& v, const Quat_s00c650d0& q)
{
    cSPVector3 r;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    float xy = q.x * q.y;
    float zx = q.z * q.x;
    float yz = q.y * q.z;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    r.x = (v.z * (wy + zx) + v.y * (xy - wz)) * 2.0f + v.x * (1.0f - (yy + zz) * 2.0f);
    r.y = (v.x * (wz + xy) + v.z * (yz - wx)) * 2.0f + v.y * (1.0f - (zz + xx) * 2.0f);
    r.z = (v.x * (zx - wy) + v.y * (wx + yz)) * 2.0f + v.z * (1.0f - (yy + xx) * 2.0f);
    return r;
}
static __forceinline float Dot_s00c650d0(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Watch_s00c650d0 : EA::LimitStopwatch {
    bool Running() const { return mnStartTime != 0; }
    bool TimeUp() const
    {
        long long now;
        QueryPerformanceCounter(&now);
        return (long long)(mnEndTime - now) < 0;
    }
    void Clear() { mnStartTime = 0; mnTotalElapsedTime = 0; }
};
struct Tester_s00c650d0 {
    char pad0[8];
    bool mHit;                                 // +0x08
    unsigned mTimeLimit;                       // +0x0c
    Watch_s00c650d0 mStopwatch;                // +0x10
    eastl::vector<Plane_s00c650d0> mPlanes;    // +0x30
    Quat_s00c650d0 mRotation;                  // +0x44

    cSPVector3 Test(const cSPVector3& in);
};
// @ 0x00c650d0
cSPVector3 Tester_s00c650d0::Test(const cSPVector3& in)
{
    cSPVector3 out(in);
    do {
        if (mStopwatch.Running() && mStopwatch.TimeUp())
            break;
        bool found = false;
        int n = (int)mPlanes.size();
        for (int i = 0; i < n; i++) {
            const Plane_s00c650d0& plane = mPlanes[i];
            cSPVector3 r = Rotate_s00c650d0(plane.mNormal, mRotation);
            found = Dot_s00c650d0(r, in) > plane.mDistance;
            if (found) {
                if (mHit)
                    out = r;
                break;
            }
        }
        mHit |= !found;
        if (out.x == in.x && out.y == in.y && out.z == in.z)
            mStopwatch.Clear();
        else if (!mStopwatch.Running() && mTimeLimit)
            mStopwatch.SetTimeLimit(mTimeLimit, true);
    } while (0);
    return out;
}
// Test as its callers see it: with an explicit out pointer.
typedef cSPVector3* (Tester_s00c650d0::*TestOutFn_s00c650d0)(cSPVector3* out, const cSPVector3* in);
// ---- items of slice s00c650d0 end

struct R_s00c653e0 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01470df0[];
extern "C" unsigned char g_01470eb8[];
extern "C" unsigned char g_0147112c[];
extern "C" unsigned char g_014711a4[];
extern "C" unsigned char g_014711a8[];
extern "C" unsigned char g_014711b0[];
extern "C" unsigned char g_01471274[];
extern "C" unsigned char g_01471288[];
// @ 0x00c653e0
void __fastcall FUN_00c653e0(void* self)
{
    int t1002 = (int)self;
    *(int*)t1002 = (int)g_01471288;
    *(int*)((char*)t1002 + 4) = (int)g_01471274;
    *(int*)((char*)(((int)(t1002 + 52)))) = (int)g_014711b0;
    *(volatile int*)((char*)t1002 + 280) = (int)g_014711a8;
    *(int*)((char*)t1002 + 280) = (int)g_014711a4;
    _ReadWriteBarrier();
    int t1005 = *(int*)((char*)t1002 + 328);
    if (t1005 != 0) {
        if (*(int*)((char*)t1005 - 4) != 0) {
            operator delete[]((void *)t1005);
        }
    }
    *(int*)t1002 = (int)g_01470eb8;
    *(int*)((char*)t1002 + 4) = (int)g_0147112c;
    *(int*)((char*)(((int)(t1002 + 52)))) = (int)g_01470df0;
    FUN_00c8a420((void*)(((int)(t1002 + 52))));
    ((SP::cGameData_s00b1_81d0*)t1002)->DtorBody();
}

// @ 0x00c654b0
void __thiscall A::SetA(float v)
{
  if (*(float*)((char*)this + 0x1bc) != v) {
    *(float*)((char*)this + 0x1bc) = v;
    ((CmpObj64*)this)->Fn();
  }
}

// @ 0x00c654e0
void __thiscall A::SetB(float v)
{
  if (*(float*)((char*)this + 0x1c0) != v) {
    *(float*)((char*)this + 0x1c0) = v;
    ((Kin*)this)->Fn64170();
  }
}

// @ 0x00c65510
void __thiscall A::SetC(float v)
{
  if (*(float*)((char*)this + 0x1c4) != v) {
    *(float*)((char*)this + 0x1c4) = v;
    ((Kin*)this)->Fn64170();
  }
}

struct R_s00c65540 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01470df0[];
extern "C" unsigned char g_01470eb8[];
extern "C" unsigned char g_0147112c[];
extern "C" unsigned char g_014711a4[];
extern "C" unsigned char g_014712ec[];
extern "C" unsigned char g_014712f0[];
extern "C" unsigned char g_014713b4[];
extern "C" unsigned char g_014713c8[];
struct C_00b184c0_s00c65540 { void FUN_00b184c0(); };
struct C_00c8a420_s00c65540 { void FUN_00c8a420(); };
// @ 0x00c65540
void __fastcall FUN_00c65540(void* self)
{
    int t1002 = (int)self;
    *(int*)t1002 = (int)g_014713c8;
    *(int*)((char*)t1002 + 4) = (int)g_014713b4;
    *(int*)((char*)(((int)(t1002 + 52)))) = (int)g_014712f0;
    *(volatile int*)((char*)t1002 + 280) = (int)g_014712ec;
    *(int*)((char*)t1002 + 280) = (int)g_014711a4;
    _ReadWriteBarrier();
    int t1005 = *(int*)((char*)t1002 + 328);
    if (t1005 != 0) {
        if (*(int*)((char*)t1005 - 4) != 0) {
            operator delete[]((void *)t1005);
        }
    }
    *(int*)t1002 = (int)g_01470eb8;
    *(int*)((char*)t1002 + 4) = (int)g_0147112c;
    *(int*)((char*)(((int)(t1002 + 52)))) = (int)g_01470df0;
    FUN_00c8a420((void*)(((C_00c8a420_s00c65540*)((int)(t1002 + 52)))));
    ((SP::cGameData_s00b1_81d0*)((C_00b184c0_s00c65540*)t1002))->DtorBody();
}

// ---- items of slice s00c65610 (rotated-axis position offset) begin
struct cSub_s00c65610 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetPosition(const Vector3& p);
};
struct cMover2_s00c65610 {
    void Apply();
};
__forceinline V3* ConstrainObj::Apply(V3* out, const V3* in)
{ return (V3*)(((Tester_s00c650d0*)this)->*(TestOutFn_s00c650d0)&Tester_s00c650d0::Test)((cSPVector3*)out, (const cSPVector3*)in); }

// The moved offset: a vector class whose copies go component by component.
struct MoverOffset : Vector3 {
    MoverOffset() {}
    MoverOffset(float px, float py, float pz) { x = px; y = py; z = pz; }
    MoverOffset(const MoverOffset& o) { x = o.x; y = o.y; z = o.z; }
};
static __forceinline MoverOffset ScaledOffset(const Vector3& v, float s) { return MoverOffset(v.x * s, v.y * s, v.z * s); }
static __forceinline MoverOffset AddOffset(const Vector3& a, const Vector3& b) { return MoverOffset(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00c65610
void cMover2_s00c65610::Apply()
{
    const float distance = MF(float, 0x1b0) * MF(float, 0x1a8) + MF(float, 0x1ac);
    MoverOffset offset;
    Vector3 position;
    offset = ScaledOffset(*(Vector3*)((RotateOutFn)mig59acb0::port59aed0::Rotate)(&position, &gReferenceUp, &MF(Quaternion, 0x198)), distance);
    const MoverOffset moved = AddOffset(MF(Vector3, 0x18c), offset);
    position.x = moved.x;
    position.y = moved.y;
    position.z = moved.z;
    ((cSub_s00c65610*)((char*)this + 0x34))->SetPosition(position);
}
// ---- items of slice s00c65610 end

// ---- items of slice s00c656c0 (model load) begin
typedef unsigned int u32_s00c656c0;
struct cModelData_s00c656c0 {
    char pad[4];
    u32_s00c656c0 mFlags;                                                // +0x04
    char pad8[0x44 - 8];
    u32_s00c656c0 mBits[2];                                              // +0x44
    Vec3_ mPos;                                                          // +0x4c
};
struct cModelBase_s00c656c0 { void __thiscall EnableFlag(char f); };      // 0x00c64b50 ret 4
struct cModelHolder {
    char pad[0x9c];
    cModelData_s00c656c0* mpData;                                        // +0x9c
    char pad_a0[0xe0 - 0xa0];
    char mClearBit0;                                                     // +0xe0
    char mFlag;                                                          // +0xe1
    char __thiscall LoadModel(void* arg);                                // 0x00c8a550 ret 4
    char Load(void* arg);                                                // 0x00c656c0
};
// @ 0x00c656c0 ?Load@cModelHolder@@QAEDPAX@Z
char cModelHolder::Load(void* arg)
{
    char ok = LoadModel(arg);
    cModelData_s00c656c0* d = mpData;
    if (d) {
        if (mClearBit0)
            d->mFlags &= ~1u;
        void* mm = SP::ModelManager();
        d = mpData;
        u32_s00c656c0 idx = (*(u32_s00c656c0(__thiscall*)(void*, int, int))((*(void***)mm)[0x28 / 4]))(mm, 0x6669387, 0);
        if (idx < 0x40)
            d->mBits[idx >> 5] |= 1u << (idx & 0x1f);
        mpData->mFlags |= 2;
        cModelData_s00c656c0* d2 = mpData;
        void* base = (char*)this - 0x34;
        Vec3_ tmp;
        d2->mPos = *(Vec3_*)FUN_00eedba0(&tmp, base);
        ((A*)base)->EnableFlag(mFlag);
    }
    return ok;
}
// ---- items of slice s00c656c0 end

__forceinline void A::FUN_00c64db0() { ((cArrowMorphHandle*)this)->UpdatePosition(); }

// @ 0x00c658e0
void __thiscall A::SetPos(float* p)
{
  APos* s = (APos*)this;
  if (s->pos.x != p[0] || s->pos.y != p[1] || s->pos.z != p[2]) {
    s->pos = *(Vec3*)p;
    FUN_00c64db0();
  }
}

__forceinline void cMorphHandle_s00c6_5940::UpdatePos() { ((cArrowMorphHandle*)this)->UpdatePosition(); }
__forceinline void cMorphHandle_s00c6_5940::UpdateQuat() { ((cArrowMorphHandle*)this)->UpdateOrientation(); }
__forceinline void cMorphHandle_s00c6_5940::UpdateBallPos() { ((cMover2_s00c65610*)this)->Apply(); }
__forceinline void cMorphHandle_s00c6_5940::RefreshScale() { ((HandleThing*)this)->Fn(); }
__forceinline void cMorphHandle_s00c6_5940::SetRingReset() { ((Kin*)this)->Fn64170(); }

// @ 0x00c65940
void cMorphHandle_s00c6_5940::SetFacing(const cSPVector3_s00c6_5940& dir)
{
    double dx = dir.x, dy = dir.y, dz = dir.z;
    double lenSq = dx * dx + dy * dy + dz * dz + (double)kVectorEpsilon;
    float v = (float)(1.0 / sqrt(lenSq));
    cSPVector3_s00c6_5940 n;
    n.x = dir.x * v;
    n.y = dir.y * v;
    n.z = dir.z * v;
    if (mAxisX == n.x && mAxisY == n.y && mAxisZ == n.z)
        return;
    mAxisX = n.x; mAxisY = n.y; mAxisZ = n.z;
    cSPVector3_s00c6_5940 m;
    if ((mAxisX == gReferenceUp.x && mAxisY == gReferenceUp.y && mAxisZ == gReferenceUp.z) ||
        (mAxisX == -gReferenceUp.x && mAxisY == -gReferenceUp.y && mAxisZ == -gReferenceUp.z)) {
        m.x = gFallbackUp.x; m.y = gFallbackUp.y; m.z = gFallbackUp.z;
    } else {
        m.x = gReferenceUp.x; m.y = gReferenceUp.y; m.z = gReferenceUp.z;
    }
    mVec1X = m.x; mVec1Y = m.y; mVec1Z = m.z;
    UpdatePos();
    UpdateQuat();
}

// @ 0x00c65af0
void cMorphHandle_s00c6_5940::SetT(float t)
{
    int t1002 = (mHi > (float)t) ? (int)((int)&t) : (int)((int)this + 376);
    float t1005 = *(float*)((*(float*)t1002 > (float)mLo) ? t1002 : (int)((int)this + 372));
    if (!(mT == t1005)) {
        mT = (float)t1005;
        ((cArrowMorphHandle*)this)->UpdatePosition();
    }
}

// @ 0x00c65b50
void cMorphHandle_s00c6_5940::SetTLerp(float t)
{    float* pf = &mHi;
    float* pg = &mLo;
    t = (mHi - mLo) * t + mLo;
    if (*pf > t)
        pf = &t;
    float* res;
    if (*pf > *pg)
        res = pf;
    else
        res = pg;
    if (mT != *res) {
        mT = *res;
        UpdatePos();
    }
}

// @ 0x00c65bc0
void* cSimpleRotationRing::ScalarDtor(unsigned char flags)
{
    vftable = vtbl_cMorphHandleSub;
    _ReadWriteBarrier();
    int* p = *(int**)((char*)this + 0x30);
    if (p != 0 && *(p - 1) != 0)
        ::operator delete(p);
    if (flags & 1)
        ::operator delete(this);
    return this;
}

// @ 0x00c65c00
cSimpleRotationRing::cSimpleRotationRing()
{
    vftable118 = vtbl_cMorphHandleSub;      // 0x14711a4
    mByte120 = 0;
    mBaseZInt = 0;
    mSub128.Ctor(4, 0);
    mSub128.Init(0, 0);
    mSub128.mMat21i = 0;
    mSub128.mMat22i = 0;
    mOffXi = 0;
    mQuat15c.Set(gIdentityQuat);
    vftable = vtbl_ringPrimary;
    vftable004 = vtbl_ring004;
    mSpatial.vftable = vtbl_ring034;
    vftable118 = vtbl_ring118;
    mVec170.Set(&gReferenceUp.x);
    mRingVec17c.Set(&gFallbackUp.x);
    mRingQuat188.Set(gIdentityQuat);
    mRingVec198.Set(g_1693D74);
    mRingQuat1a4.Set(gIdentityQuat);
    mRing1b4 = 0.0f;
    mRing1b8 = 2;
    mRing1bc = 0.0f;
    mRing1c0 = 0.0f;
    mRing1c4 = 1.0f;
    mRing1c8 = 0.0f;
    mRing1cc = 1.0f;
    mRing1d0 = 0;
    ((SpatialModel*)&mSpatial)->SetModelKey3((unsigned int*)kSimpleRotationRingSpatialKey);
    if (mRing1c8 != 0.0f || mRing1cc != 7.0f) {
        mRing1c8 = 0.0f;
        mRing1cc = 7.0f;
        SetRingReset();
    }
}

// The object at +0xa0 as this function calls it (vtable slots 0x68 and 0x6c).
struct cMorphEventSink_s00c65e80 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual int Begin(cEventRef* ref, int arg);                  // +0x68
    virtual void Apply(cEventRef* ref, float* value, int arg);   // +0x6c
};

__forceinline bool cMorphHandle_s00c6_5940::OnEventCheck(void* p) { char r = ((cModelHolder*)this)->Load(p); return reinterpret_cast<bool&>(r); }

// @ 0x00c65e80
bool cMorphHandle_s00c6_5940::OnEvent(void* p)
{
    mEventFlags |= 8;
    bool b = OnEventCheck(p);
    if (b) {
        mPtr9c->mFlags |= 0x100;
        mPtr9c->mKind = 4;
        cMorphEventSink_s00c65e80* sink = (cMorphEventSink_s00c65e80*)mPtrA0;
        cEventRef* ref = mPtr9c;
        b = sink->Begin(ref, 0) == 1;
        if (b) {
            ((cMorphEventSink_s00c65e80*)mPtrA0)->Apply(mPtr9c, &mQuat198.y, 0);
            ((cMorphHandle_s00c6_5940*)((char*)this - 0x34))->SetRingReset();
        }
    }
    return b;
}

// @ 0x00c65f00
cSimpleRotationBall::cSimpleRotationBall()
{
    vftable118 = vtbl_cMorphHandleSub;      // 0x14711a4
    mByte120 = 0;
    mBaseZInt = 0;
    mSub128.Ctor(4, 0);
    mSub128.Init(0, 0);
    mSub128.mMat21i = 0;
    mSub128.mMat22i = 0;
    mOffXi = 0;
    mQuat15c.Set(gIdentityQuat);
    vftable = vtbl_ballPrimary;
    vftable004 = vtbl_ball004;
    mSpatial.vftable = vtbl_ball034;
    vftable118 = vtbl_ball118;
    mVec170.Set(g_1693D74);
    mQuat17c.Set(gIdentityQuat);
    mView.Set(g_1693D74);
    mQuat198.Set(gIdentityQuat);
    mSpeed = 0.0f;
    mPhase = 0.0f;
    mAmplitude = 1.0f;
    mActive = 0;
    ((SpatialModel*)&mSpatial)->SetModelKey3((unsigned int*)kSimpleRotationBallSpatialKey);
}

// @ 0x00c660f0
void cMorphHandle_s00c6_5940::OnView(void* view)
{
    if (mViewRef != 0) {
        if (view != 0)
            mViewRef->mFlags |= 1;
        else
            mViewRef->mFlags &= ~1;
    }
    if (view == 0)
        return;

    bool changed = false;

    const cSPVector3_s00c6_5940* viewPosition = ((cSPVector3_s00c6_5940*(__thiscall*)(void*))(*(void***)view)[0x2c / 4])(view);
    cSPVector3_s00c6_5940 position;
    position.x = viewPosition->x;
    position.y = viewPosition->y;
    position.z = viewPosition->z;
    if (mView.x != position.x || mView.y != position.y || mView.z != position.z) {
        mView = position;
        changed = true;
    }

    const cSPQuaternion_s00c6_5940* viewOrientation = ((cSPQuaternion_s00c6_5940*(__thiscall*)(void*))(*(void***)view)[0x30 / 4])(view);
    cSPQuaternion_s00c6_5940 orientation;
    orientation.x = viewOrientation->x;
    orientation.y = viewOrientation->y;
    orientation.z = viewOrientation->z;
    orientation.w = viewOrientation->w;
    if (mQuat198 != orientation) {
        mQuat198 = orientation;
        changed = true;
        SetOrientation(&mQuat198);
    }

    float scale = ((float(__thiscall*)(void*))(*(void***)view)[0x70 / 4])(view);
    if (mSpeed != scale) {
        mSpeed = scale;
        if (mActive != 0)
            RefreshScale();
        UpdateBallPos();
    } else if (changed) {
        UpdateBallPos();
    }
}

// @ 0x00c662b0
void cMorphHandle_s00c6_5940::SetPhase(float v)
{
    if (mPhase != v) {
        mPhase = v;
        UpdateBallPos();
        if (mActive != 0)
            SetScale(mAmplitude * mSpeed + mPhase);
    }
}

// @ 0x00c66310
void cMorphHandle_s00c6_5940::SetAmplitude(float v)
{
    if (mAmplitude != v) {
        mAmplitude = v;
        UpdateBallPos();
        if (mActive != 0)
            SetScale(mSpeed * mAmplitude + mPhase);
    }
}

// Vector helpers of the two mouse-ray functions below. cl orders the additions by how an operand arrives, so some take copies.
static __forceinline float RayDot(const RwVector3& a, const RwVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
static __forceinline float RayDotYXZ(const cSPVector3& a, const cSPVector3& b)
{
    float sum = a.y * b.y;
    sum += a.x * b.x;
    sum += a.z * b.z;
    return sum;
}
static __forceinline float RayLengthSquared(const cSPVector3 v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
static __forceinline cSPVector3 RayCross(const RwVector3& a, const RwVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline RwVector3 RaySubtract(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline cSPVector3 RayScale(const RwVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 RayStep(const cSPVector3 dir, float t) { return cSPVector3(dir.x * t, dir.y * t, dir.z * t); }
static __forceinline cSPVector3 RayNormalize(const RwVector3& v) { return RayScale(v, 1.0f / sqrtf(RayLengthSquared(v) + 1e-8f)); }
static __forceinline void CopyVector(cSPVector3& dst, const RwVector3& src) { dst.x = src.x; dst.y = src.y; dst.z = src.z; }
static __forceinline cSPVector3 Rotated(const cSPVector3& v, const cSPMatrix3& m)
{
    cSPVector3 r;
    r.x = v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x;
    r.y = v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y;
    r.z = v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z;
    return r;
}
// cSPTransform::TransformPoint (0x0044d4f0), inlined.
static __forceinline void TransformPoint(const cSPTransform& transform, cSPVector3& p)
{
    if (transform.mFlags & cSPTransform::kHasRotation)
        CopyVector(p, Rotated(p, transform.mRotation));
    p.x *= transform.mScale;
    p.y *= transform.mScale;
    p.z *= transform.mScale;
    p.x += transform.mTranslation.x;
    p.y += transform.mTranslation.y;
    p.z += transform.mTranslation.z;
}
// A plane as PlaneFromPointNormal (0x0044e510) builds it, and IntersectRayPlane (0x0044e640), inlined.
struct HandlePlane {
    RwVector3 mNormal;
    float mDistance;
    HandlePlane(const cSPVector3& normal, const cSPVector3& point) : mNormal(normal), mDistance(-RayDot(point, normal)) {}
};
static __forceinline bool RayHitsPlane(const cSPVector3* origin, const cSPVector3* dir, const HandlePlane* plane, float* outT)
{
    const float denom = RayDot(plane->mNormal, *dir);
    if (denom == 0.0f)
        return false;
    const float t = -(RayDot(plane->mNormal, *origin) + plane->mDistance) / denom;
    *outT = t;
    return t >= 0.0f;
}
static __forceinline const float& Lesser(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline const float& Greater(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x00c66370
void cMorphHandle_s00c6_5940::UpdateMatrix()
{
    cSPVector3 origin, dir, axis;
    ((void(__thiscall*)(void*, cSPVector3*, cSPVector3*))vftable[0x60 / 4])(this, &origin, &dir);
    ((void(__thiscall*)(void*, cSPVector3*))SpatialVt()[0x5c / 4])(&mSpatial, &axis);

    // The plane through the handle that holds its axis and faces the ray.
    cSPVector3 side;
    side = RayCross(dir, axis);
    cSPVector3 normal = RayNormalize(RayCross(axis, side));
    cSPVector3 point(mOffX, mOffY, mOffZ);
    TransformPoint(*(const cSPTransform*)&mFlags118, point);

    HandlePlane plane(normal, point);
    float t;
    if (!RayHitsPlane(&origin, &dir, &plane, &t))
        return;

    const cSPVector3 step = RayStep(dir, t);
    cSPVector3 hit(origin);
    hit.x += step.x;
    hit.y += step.y;
    hit.z += step.z;
    float value = RayDotYXZ(RaySubtract(hit, point), axis);
    value = Greater(Lesser(mHi, value), mLo);
    if (mT != value) {
        mT = value;
        UpdatePos();
    }
}

// @ 0x00c666f0
void cMorphHandle_s00c6_5940::SetRange(float lo, float hi)
{
    *(volatile float*)&mLo = lo;
    *(volatile float*)&mHi = hi;
    float t = mT;
    float* pf = &mHi;
    if (mHi > t)
        pf = &t;
    float* pg;
    if (*pf > mLo)
        pg = pf;
    else
        pg = &mLo;
    if (mT != *pg) {
        mT = *pg;
        UpdatePos();
    }
}

// The orbit ring's drag maths: vectors that go component by component, planes, rays and turns.
static __forceinline cSPVector3 RingCross(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
static __forceinline cSPVector3 RingScale(const cSPVector3& v, float s) { cSPVector3 r(v); r.x *= s; r.y *= s; r.z *= s; return r; }
static __forceinline cSPVector3 RingMove(const RwVector3& a, cSPVector3 b) { b.x += a[0]; b.y += a.y; b.z += a.z; return b; }
static __forceinline cSPVector3 RingSum(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 RingOffset(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float OrbitPlaneDistance(const RwVector3& p, const RwVector3& n) { float d = p.z * n.z; d += p.y * n.y; d += p[0] * n.x; return -d; }
static __forceinline float RingDistance(const RwVector3& p, const RwVector3& n) { float d = p.y * n.y; d += p[0] * n.x; d += p.z * n.z; return d; }
static __forceinline cSPVector3 RingUnit(cSPVector3 v)
{
    float square = v.x * v.x;
    square += v.z * v.z;
    square += v.y * v.y;
    const float s = 1.0f / sqrtf(square + 1e-8f);
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}
struct OrbitPlane {
    cSPVector3 mNormal;
    float mDistance;
    __forceinline OrbitPlane(const RwVector3& normal, const RwVector3& point)
    {
        mNormal.x = normal.x;
        mNormal.y = normal.y;
        mNormal.z = normal.z;
        mDistance = OrbitPlaneDistance(point, normal);
    }
};
static __forceinline bool RingHitPlane(const RwVector3& origin, const RwVector3& dir, const OrbitPlane& plane, float& t)
{
    const float denom = RingDistance(dir, plane.mNormal);
    if (denom != 0.0f) {
        const float along = -((RingDistance(origin, plane.mNormal) + plane.mDistance) / denom);
        if (along >= 0.0f) {
            t = along;
            return true;
        }
    }
    return false;
}
static __forceinline Quaternion RingTurn(const RwVector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const float s = sinf(half);
    return Quaternion(axis.x * s, axis.y * s, axis.z * s, cosf(half));
}
static __forceinline Quaternion RingProduct(const Quaternion& a, const Quaternion& b)
{
    const cSPVector3& av = *(const cSPVector3*)&a;
    const cSPVector3& bv = *(const cSPVector3*)&b;
    const cSPVector3 v = RingSum(RingSum(RingScale(bv, a.w), RingScale(av, b.w)), RingCross(av, bv));
    return Quaternion(v.x, v.y, v.z, a.w * b.w - (a.x * b.x + a.z * b.z + a.y * b.y));
}
static __forceinline Quaternion RingUnitTurn(const Quaternion& q)
{
    float square = q.x * q.x;
    square += q.y * q.y;
    square += q.z * q.z;
    square += q.w * q.w;
    const float s = 1.0f / sqrtf(square + 1e-8f);
    return Quaternion(q.x * s, q.y * s, q.z * s, q.w * s);
}
// A turn that is copied component by component.
struct RingFrame : Quaternion {
    RingFrame(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    RingFrame(const RingFrame& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
// A new frame for the constraint restarts its timer.
static __forceinline void SetConstraintFrame(Tester_s00c650d0& constraint, RingFrame frame)
{
    constraint.mStopwatch.Clear();
    (Quaternion&)constraint.mRotation = frame;
    constraint.mHit = false;
}
static __forceinline float RingAngle(TargetSub& target, const Vector3& reference, const Vector3& axis)
{
    Vector3 direction;
    return SP::AngleBetweenNormalizedVectors(*(const RwVector3*)target.GetDirection(&direction), *(const RwVector3*)&reference, *(const RwVector3*)&axis);
}

// @ 0x00c66760
void Ctrl::FrameUpdate()
{
    ((Kin*)this)->Fn63cb0();

    cSPVector3 origin, dir;
    ((const SP::cViewer*)((AppObj_s00c6_7560*)SP::App())->GetViewer())->GetWorldRayFromCursor(&origin, &dir);
    {
        Vector3 normal;
        mAxis = *mTarget.GetNormal(&normal);
    }
    mBase = mOut;

    const OrbitPlane plane(*(const RwVector3*)&mAxis, *(const RwVector3*)mTarget.GetPosition());
    float t;
    if (!RingHitPlane(origin, dir, plane, t))
        return;
    const cSPVector3 hit = RingMove(origin, RingScale(dir, t));
    const cSPVector3 away = RingOffset(hit, *(const RwVector3*)mTarget.GetPosition());
    mDirRef = (const Vector3&)RingUnit(away);

    Quaternion surface;
    ((PlanetModelObj*)SP::PlanetModel())->BuildSurfaceOrientation_2(&surface, (void*)mTarget.GetPosition(), &mOut);
    const Quaternion turn = RingTurn(*(const RwVector3*)&mAxis, RingAngle(mTarget, mDirRef, mAxis));
    const Quaternion turned = RingProduct(turn, surface);
    SetConstraintFrame((Tester_s00c650d0&)mConstrain, RingUnitTurn(turned));
}

// Quaternion copied component by component; the published one is copied as a block.
struct TurnQuaternion : Quaternion {
    TurnQuaternion() {}
    TurnQuaternion(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    TurnQuaternion(float qx, float qy, float qz, float qw) { x = qx; y = qy; z = qz; w = qw; }
    TurnQuaternion& operator=(const TurnQuaternion& q)
    {
        x = q.x;
        y = q.y;
        z = q.z;
        w = q.w;
        return *this;
    }
};
static inline TurnQuaternion QuaternionFromAxisAngle(const Vector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const float s = (float)sin((double)half);
    const float c = (float)cos((double)half);
    TurnQuaternion q(axis.x, axis.y, axis.z, c);
    q.x *= s;
    q.y *= s;
    q.z *= s;
    return q;
}
static inline Quat Normalized(const Quaternion& q)
{
    const float inverse = 1.0f / (float)sqrt((double)(q.x * q.x + (q.y * q.y + (q.z * q.z + q.w * q.w))));
    Quat r;
    r.x = inverse * q.x;
    r.y = q.y * inverse;
    r.z = q.z * inverse;
    r.w = q.w * inverse;
    return r;
}
extern "C" Quaternion* FUN_007dcb00(Quaternion* out, const Quaternion* a, const Quaternion* b) throw(...);  // 0x007dcb00

// @ 0x00c66c10
// Publishes mOut to the target: turned about a fixed axis in states 0 and 1,
// as it is in state 2. Retail passes `orientation` unset for any other state.
void Ctrl::FlushOrientation()
{
    static const TurnQuaternion kSideTurn(QuaternionFromAxisAngle(gSideAxis, gF_15777a8 * 0.5f));
    static const TurnQuaternion kUpTurn(QuaternionFromAxisAngle(gFallbackUp, gF_15777a8 * 0.5f));

    TurnQuaternion orientation;
    {
        // The products stay in a block that ends before SetOrientation; `turned`
        // is the copy in state 0 and the out parameter in state 1.
        TurnQuaternion product, turned;
        switch (mState) {
        case 0:
            turned = *(TurnQuaternion*)FUN_007dcb00(&product, &mOut, &kUpTurn);
            (Quaternion&)orientation = TurnQuaternion((const Quaternion&)Normalized(turned));
            break;
        case 1:
            orientation = *(TurnQuaternion*)FUN_007dcb00(&turned, &mOut, &kSideTurn);
            (Quaternion&)orientation = TurnQuaternion((const Quaternion&)Normalized(orientation));
            break;
        case 2:
            (Quaternion&)orientation = mOut;
            break;
        }
    }
    mTarget.SetOrientation(orientation);
}

struct cVec3 : Vector3 {
    cVec3() {}
};
static __forceinline Vector3 CrossProduct(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - b.z * a.x, b.y * a.x - a.y * b.x);
}
static __forceinline float LengthOf(const Vector3& v) { return (float)sqrt((double)(v.z * v.z + v.y * v.y + v.x * v.x)); }
static __forceinline Quaternion QuaternionProduct(const Quaternion& a, const Quaternion& b)
{
    const Vector3 cross(a.y * b.z - a.z * b.y, a.z * b.x - b.z * a.x, b.y * a.x - a.y * b.x);
    return Quaternion(a.w * b.x + b.w * a.x + cross.x,
                      a.w * b.y + b.w * a.y + cross.y,
                      a.w * b.z + b.w * a.z + cross.z,
                      a.w * b.w - (b.x * a.x + b.z * a.z + b.y * a.y));
}

static __forceinline cSPVector3 RingScaledTo(cSPVector3 v, float square)
{
    const float s = 1.0f / sqrtf(square + 1e-8f);
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}
// The turn about the side axis that brings the direction to the centre onto the silhouette.
static __forceinline Quaternion SilhouetteTurn(const cSPVector3& toCentre, const cSPVector3& dir, float radius)
{
    // The axis is worked out in the quaternion's own vector part.
    Quaternion turn;
    cSPVector3& side = (cSPVector3&)turn;
    side.x = toCentre.y * dir.z - toCentre.z * dir.y;
    side.y = toCentre.z * dir.x - toCentre.x * dir.z;
    side.z = toCentre.x * dir.y - toCentre.y * dir.x;
    const float distance = sqrtf(toCentre.z * toCentre.z + toCentre.y * toCentre.y + toCentre.x * toCentre.x);
    const cSPVector3 axis = RingScaledTo(side, side.y * side.y + side.x * side.x + side.z * side.z);
    const float half = (float)atan2((double)radius, sqrt((double)(distance * distance - radius * radius))) * 0.5f;
    const float s = sinf(half);
    turn.x = axis.x * s;
    turn.y = axis.y * s;
    turn.z = axis.z * s;
    turn.w = cosf(half);
    return turn;
}
static __forceinline cSPVector3 RotatedUnit(const cSPVector3& v, const Quaternion& turn)
{
    const cSPVector3 turned = (const cSPVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)v, (const cQuat&)turn);
    return RingScaledTo(turned, turned.x * turned.x + turned.z * turned.z + turned.y * turned.y);
}
// The turn that brings the turned reference axis onto a direction.
static __forceinline cSPQuaternion TurnFromReference(const cSPVector3& direction, const Quaternion& ball)
{
    const cSPVector3 reference = (const cSPVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)gReferenceUp, (const cQuat&)ball);
    return SP::QuaternionFromDirections((const RwVector3&)reference, (const RwVector3&)direction);
}
// The unit direction from the centre to where the ray meets the sphere, or its silhouette when it misses.
static __forceinline cSPVector3 AimDirection(const cSPVector3& origin, const cSPVector3& dir, const cSPVector3& centre, float radius)
{
    float t;
    cSPVector3 delta;
    if (IntersectRaySphere((const Vector3*)&origin, (const Vector3*)&dir, (const Vector3*)&centre, radius, &t)) {
        const cSPVector3 hit = RingOffset(RingSum(origin, RingScale(dir, t)), centre);
        delta.x = hit.x;
        delta.y = hit.y;
        delta.z = hit.z;
    } else {
        cSPVector3 normal;
        {
            const cSPVector3 toCentre = RingOffset(centre, origin);
            const Quaternion turn = SilhouetteTurn(toCentre, dir, radius);
            normal = RotatedUnit(toCentre, turn);
        }
        const OrbitPlane plane(normal, centre);
        _ReadWriteBarrier();
        const float facing = RingDistance(dir, plane.mNormal);
        float along;
        if (facing != 0.0f)
            along = -((origin.x * plane.mNormal.x + origin.z * plane.mNormal.z + origin.y * plane.mNormal.y + plane.mDistance) / facing);
        else
            along = t;
        delta.x = dir.x * along + origin.x - centre.x;
        delta.y = dir.y * along + origin.y - centre.y;
        delta.z = dir.z * along + origin.z - centre.z;
    }
    return RingScaledTo(delta, delta.z * delta.z + delta.y * delta.y + delta.x * delta.x);
}

// @ 0x00c66e60
void Ctrl::Approach()
{
    struct Aim {
        static __forceinline Quaternion TurnAbout(const RwVector3& axis, float angle)
        {
            const float half = angle * 0.5f;
            const cSPVector3 v = RayScale(axis, sinf(half));
            return Quaternion(v.x, v.y, v.z, cosf(half));
        }
        static __forceinline cSPVector3 Cross2(const RwVector3& a, const RwVector3& b, const RwVector3& c) { return cSPVector3(a.y * b.z - a.z * c.y, a.z * b.x - a.x * b.z, a.x * c.y - a.y * b.x); }
        static __forceinline float LengthYXZ(const cSPVector3 v)
        {
            float sum = v.y * v.y;
            sum += v.x * v.x;
            sum += v.z * v.z;
            return sum;
        }
        static __forceinline float LengthXZY(const cSPVector3 v)
        {
            float sum = v.x * v.x;
            sum += v.z * v.z;
            sum += v.y * v.y;
            return sum;
        }
        static __forceinline cSPVector3 ScaleParts(const RwVector3& x, const RwVector3& yz, float s) { return cSPVector3(x.x * s, yz.y * s, yz.z * s); }
        static __forceinline cSPVector3 NormalizeYXZ(const RwVector3& v) { return RayScale(v, 1.0f / sqrtf(LengthYXZ(v) + 1e-8f)); }
        static __forceinline cSPVector3 NormalizeXZY(const RwVector3& v) { return RayScale(v, 1.0f / sqrtf(LengthXZY(v) + 1e-8f)); }
        static __forceinline cSPVector3 NormalizeCopy(cSPVector3 v)
        {
            float sum = v.z * v.z;
            sum += v.y * v.y;
            sum += v.x * v.x;
            sum = 1.0f / sqrtf(sum + 1e-8f);
            v.x *= sum;
            v.y *= sum;
            v.z *= sum;
            return v;
        }
        static __forceinline cSPVector3 PointAlong(const RwVector3& origin, const RwVector3& dir, float t)
        {
            return cSPVector3(dir.x * t + origin.x, dir.y * t + origin.y, dir.z * t + origin.z);
        }
        static __forceinline cSPVector3 LevelAlong(const RwVector3& origin, const RwVector3& dir, float t, const RwVector3& c) { return cSPVector3(dir.x * t + origin.x, dir.y * t + origin.y, dir.z * t + origin.z - c.z); }
        static __forceinline cSPVector3 Level(const RwVector3& p, const RwVector3& c) { return cSPVector3(p.x - c.x, p.y - c.y, p.z); }
        static __forceinline cSPVector3 ScaleAxis(const RwVector3& axis, const float& s) { return cSPVector3(axis.x * s, axis.y * s, axis.z * s); }
        static __forceinline float DotXZY(const RwVector3& a, const RwVector3& b)
        {
            float sum = a.x * b.x;
            sum += a.z * b.z;
            sum += a.y * b.y;
            return sum;
        }
        static __forceinline Quaternion Product(const Quaternion& a, const Quaternion& b)
        {
            const cSPVector3 va(a.x, a.y, a.z);
            const cSPVector3 vb(b.x, b.y, b.z);
            const cSPVector3 v = RingSum(RingSum(ScaleAxis(vb, a.w), ScaleAxis(va, b.w)), RayCross(va, vb));
            return Quaternion(v.x, v.y, v.z, a.w * b.w - DotXZY(va, vb));
        }
        static __forceinline cSPVector3 Copy(const RwVector3& v) { const double wide = v.y; return cSPVector3(v.x, (float)wide, v.z); }
        // The direction to the centre, turned onto the silhouette.
        static __forceinline const cSPVector3& Turned(cSPVector3& out, const cSPVector3& toCentre, const cSPVector3& dir, const cSPVector3& ray, float radius)
        {
            const float square = RayLengthSquared(toCentre);
            const float distance = sqrtf(square);
            const cSPVector3 v(toCentre);
            const cSPVector3 axis = Aim::NormalizeYXZ(Aim::Cross2(toCentre, dir, ray));
            const float side = radius * radius;
            const float rest = distance * distance - side;
            const double chord = sqrt((double)rest);
            const float angle = (float)atan2((double)radius, chord);
            const Quaternion turn = Aim::TurnAbout(axis, angle);
            return *(const cSPVector3*)((RotateOutFn)mig59acb0::port59aed0::Rotate)(&out, &v, &turn);
        }
    };

    cSPVector3 origin, dir;
    GetRay((Vector3*)&origin, (Vector3*)&dir);

    const float radius = mOut.w * mOut.y + mOut.z;
    const cSPVector3& centre = (const cSPVector3&)mAxis;
    float t;
    cSPVector3 delta;
    {
        cSPVector3 out;
        if (IntersectRaySphere((const Vector3*)&origin, (const Vector3*)&dir, (const Vector3*)&centre, radius, &t)) {
            const cSPVector3 step = Aim::ScaleAxis(dir, t);
            cSPVector3 hit(origin);
            hit.x += step.x;
            hit.y += step.y;
            hit.z += step.z;
            CopyVector(delta, RaySubtract(hit, centre));
        } else {
            const cSPVector3 ray = Aim::Copy(dir);
            const cSPVector3 toCentre = RaySubtract(centre, origin);
            const cSPVector3& rotated = Aim::Turned(out, toCentre, dir, ray, radius);
            const float* __restrict r = &rotated.x;
            const cSPVector3 turned(r[0], r[1], r[2]);
            const cSPVector3 whole(r[0], r[1], r[2]);
            const cSPVector3 normal = Aim::ScaleParts(whole, turned, 1.0f / sqrtf(Aim::LengthXZY(whole) + 1e-8f));
            int a0 = 0, a1 = 0, a2 = 0;
            const OrbitPlane plane(normal, (const cSPVector3&)mAxis);
            const float facing = RayDotYXZ(dir, plane.mNormal);
            float along;
            if (facing != 0.0f)
                along = -((origin.x * plane.mNormal.x + origin.y * plane.mNormal.y + origin.z * plane.mNormal.z + plane.mDistance) / facing);
            else
                along = t;
            CopyVector(delta, Aim::Level(Aim::LevelAlong(origin, dir, along, centre), centre));
        }
    }
    delta = ((Tester_s00c650d0*)&mConstrain)->Test(Aim::NormalizeCopy(delta));

    const cSPQuaternion target = TurnFromReference(delta, (const Quaternion&)mDirRef);

    // The ball keeps its quaternion at +0x17c.
    const RingFrame turnedBall = RingUnitTurn(Aim::Product((const Quaternion&)target, (const Quaternion&)mDirRef));

    Quaternion& cached = (Quaternion&)mCached;      // last published orientation
    if (cached.x != turnedBall.x || cached.y != turnedBall.y || cached.z != turnedBall.z || cached.w != turnedBall.w) {
        Quaternion* __restrict published = &cached;
        *published = turnedBall;
        mTarget.SetOrientation(cached);
        ((cMover2_s00c65610*)this)->Apply();
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl do_copy_00edba80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00c67440 {
    __forceinline void f_s00c67440() {
        int t1042;
        t1042 = (int)(*(int*)((char*)this));
        if (t1042 != (int)0) {
            if ((int)*(int*)((char*)(t1042) - 4) != (int)0) {
                operator delete[]((void *)t1042);
            }
        }
    }
};
// @ 0x00c67440
void Vector4Array::insert(Vector4* dest, const Vector4* value)
{
    int t1022, t1028;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)dest) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 16);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 16;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1004 + 12) = (float)(*(float*)(il2c_s1 + 12));
        }
        int t1008 = *(int*)((char*)t1003 + 4);
        do_copy_00edba80(dest, (unsigned int)(t1008 + (-16)), t1008);
        *(int*)(char*)dest = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)dest + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)dest + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)dest + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)t1003 + 4) += 16;
        return;
    }
    int t1021 = (t1004 - *(int*)t1003) >> 4;
    if ((unsigned int)t1021 > 0) {
        t1022 = t1021 + t1021;
    } else {
        t1022 = 1;
    }
    if (t1022 != 0) {
        int t1023 = t1022;
        int t1025 = (int)FUN_00f473a0((unsigned int)((t1023 * 16)), g_013f09b4, 0, 0, g_013ebb38, 209);
        t1028 = t1025;
    } else {
        t1028 = 0;
    }
    int t1029 = *(int*)t1003;
    int t1032 = (int)((int(__cdecl*)(...))&FUN_00b115c0)(t1029, dest, t1028);
    if (t1032 != 0) {
        *(float*)t1032 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1032 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1032 + 8) = (float)(*(float*)((char*)value + 8));
        *(float*)((char*)t1032 + 12) = (float)(*(float*)((char*)value + 12));
    }
    int t1036 = *(int*)((char*)t1003 + 4);
    int t1041 = (int)((int(__cdecl*)(...))&FUN_00b115c0)(dest, t1036, (unsigned int)(t1032 + 16));
    ((il2c_m1_00c67440*)t1003)->f_s00c67440();
    *(int*)((char*)t1003 + 4) = t1041;
    *(int*)((char*)t1003 + 8) = ((t1022 * 16) + t1028);
    *(int*)t1003 = t1028;
}

// @ 0x00c67560
void Vec12Vector::Insert(Vec3f_s00c6* pos, unsigned n, const Vec3f_s00c6& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            Vec3f_s00c6 saved = value;
            unsigned elems = (unsigned)(mpEnd - pos);
            Vec3f_s00c6* oldEnd = mpEnd;
            if (n < elems) {
                Vec3f_s00c6* p = oldEnd - n;
                InsertTagV3 tag;
                InsertIterV3 it(F4797a0(p, oldEnd, oldEnd, tag));
                mpEnd += n;
                Fabced0(pos, p, oldEnd);
                Fa177f0(pos, pos + n, &saved);
            } else {
                unsigned extra = n - elems;
                F6a4100(oldEnd, extra, &saved);
                mpEnd += extra;
                InsertTagV3 tag;
                InsertIterV3 it(F4797a0(pos, oldEnd, mpEnd, tag));
                mpEnd += elems;
                Fa177f0(pos, oldEnd, &saved);
            }
        }
    } else {
        unsigned size = (unsigned)(mpEnd - mpBegin);
        unsigned newCap = size > 0 ? size * 2 : 1;
        unsigned need = newCap > size + n ? newCap : size + n;
        Vec3f_s00c6* pNew = need != 0 ? (Vec3f_s00c6*)Ff473a0((int)(need * 0xc), "Simulator", 0, 0, g_13ebb38, 0xd1) : 0;

        Vec3f_s00c6* newPos = (Vec3f_s00c6*)CopyVec3Range((Vec3*)mpBegin, (Vec3*)pos, (Vec3*)pNew);
        F6a4100(newPos, n, &value);
        Vec3f_s00c6* newEnd = (Vec3f_s00c6*)CopyVec3Range((Vec3*)pos, (Vec3*)mpEnd, (Vec3*)(newPos + n));

        if (mpBegin != 0 && mpBegin != mpInlineBuf)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = newEnd;
        mpCapacity = pNew + need;
    }
}

// @ 0x00c67730
void Ctrl_s00c6_7560__g7::Attach(CtrlTarget* target)
{
    if (mpTargetRef != 0) {
        if (target != 0) {
            mpTargetRef->mFlags |= 1u;
        } else {
            mpTargetRef->mFlags &= ~1u;
            return;
        }
    }
    if (target == 0)
        return;

    bool changed = false;

    V3c pos(*target->GetPosition());
    if (mPos.x != pos.x || mPos.y != pos.y || mPos.z != pos.z) {
        mPos = (const V3&)pos;
        changed = true;
    }

    const Quat* orientation = target->GetOrientation();
    float qx = orientation->x;
    float qy = orientation->y;
    float qz = orientation->z;
    float qw = orientation->w;
    Quat q;
    q.x = qx;
    q.y = qy;
    q.z = qz;
    q.w = qw;
    if (mOut.x != q.x || mOut.y != q.y || mOut.z != q.z || mOut.w != q.w) {
        mOut = q;
        changed = true;
        FlushOrientation();
    }

    float f = (mState == 2) ? target->GetSpan2() : target->GetSpan();
    if (mScale != f) {
        mScale = f;
        Recompute();
    }

    if (changed)
        MarkChanged();
}

// More vector helpers in the manner of the Ray... ones above, for the rotation ring.
static __forceinline float RayDotZYX(const cSPVector3 a, const cSPVector3 b)
{
    float sum = a.z * b.z;
    sum += a.y * b.y;
    sum += a.x * b.x;
    return sum;
}
static __forceinline float RayLengthSquaredXZY(const cSPVector3 v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
static __forceinline cSPVector3 RayNormalizeXZY(const RwVector3& v) { return RayScale(v, 1.0f / sqrtf(RayLengthSquaredXZY(v))); }
static __forceinline cSPVector3 RayNormalizeCopy(cSPVector3 v)
{
    const float s = 1.0f / sqrtf(RayDot(v, v) + 1e-8f);
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}
static __forceinline cSPVector3 RayAdd(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 RayDifference(const RwVector3& a, const RwVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline void MoveVector(cSPVector3& v, const RwVector3& offset) { v.x += offset.x; v.y += offset.y; v.z += offset.z; }
struct RingPlane {
    cSPVector3 mNormal;
    float mDistance;
    RingPlane(const cSPVector3& normal, const cSPVector3& point)
    {
        const float distance = RayDot(point, normal);
        mNormal.x = normal.x;
        mNormal.y = normal.y;
        mNormal.z = normal.z;
        mDistance = -distance;
    }
};
static __forceinline bool RayHitsRingPlane(const cSPVector3* origin, const cSPVector3* dir, const RingPlane* plane, float* outT)
{
    const float denom = RayDot(plane->mNormal, *dir);
    if (denom == 0.0f)
        return false;
    *outT = -(RayDot(plane->mNormal, *origin) + plane->mDistance) / denom;
    return *outT >= 0.0f;
}
static __forceinline cSPVector3 ScaleAxis(const RwVector3& axis, const float& s) { return cSPVector3(axis.x * s, axis.y * s, axis.z * s); }
static __forceinline RwVector3 ScaleRotationAxis(const RwVector3& axis, const float& s)
{
    RwVector3 r;
    r.x = axis.x * s;
    r.y = axis.y * s;
    r.z = axis.z * s;
    return r;
}
// A quaternion with its own copy constructor. With the shared cSPQuaternion, whose members sit in a base class, cl picks other registers.
struct RingQuaternion {
    float x, y, z, w;
    RingQuaternion(const RingQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    RingQuaternion(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
    RingQuaternion(const cSPVector3& axis, float angle)
    {
        const float half = angle * 0.5f;
        const float s = (float)sin((double)half);
        const float c = (float)cos((double)half);
        const RwVector3 v = ScaleRotationAxis(axis, s);
        x = v.x;
        y = v.y;
        z = v.z;
        w = c;
    }
};
static __forceinline RingQuaternion QuaternionProduct(const RingQuaternion& a, const RingQuaternion& b)
{
    const cSPVector3 va(a.x, a.y, a.z);
    const cSPVector3 vb(b.x, b.y, b.z);
    const cSPVector3 v = RayAdd(RayAdd(ScaleAxis(vb, a.w), ScaleAxis(va, b.w)), RayCross(va, vb));
    return RingQuaternion(v.x, v.y, v.z, a.w * b.w - RayDot(va, vb));
}
static __forceinline RingQuaternion NormalizeQuaternion(RingQuaternion q)
{
    const float s = 1.0f / sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w + 1e-8f);
    q.x *= s;
    q.y *= s;
    q.z *= s;
    q.w *= s;
    return q;
}

// @ 0x00c678f0
void Ctrl_s00c6_7560::Update()
{
    cSPVector3 origin, dir;
    ((AppObj_s00c6_7560*)SP::App())->GetViewer()->GetWorldRayFromCursor(&origin, &dir);

    const cSPVector3 view = RayNormalizeXZY(RayDifference(*mTarget.GetPosition(), origin));
    const float dot = RayDot(mAxis, view);

    static float cosLimit = (float)cos(1.2566370517015457);

    cSPVector3 res;
    if (fabsf_(dot) < cosLimit) {
        // The ring is seen from its side: the distance along the screen turns it.
        const cSPVector3 side = RayNormalizeXZY(RayCross(view, mAxis));
        const cSPVector3 offset = RaySubtract(*mTarget.GetPosition(), mFocus);
        float t;
        const RingPlane plane(view, offset);
        RayHitsRingPlane(&origin, &dir, &plane, &t);
        cSPVector3 hit(origin);
        MoveVector(hit, RayStep(dir, t));
        CopyVector(res, RaySubtract(hit, offset));
        const float angle = RayDotZYX(res, side) * 1.5707964f / (mScaleA + mScaleB);
        const RingQuaternion rotation(mAxis, angle);
        cSPVector3 out;
        const cSPVector3* rotated = (const cSPVector3*)((RotateOutFn)mig59acb0::port59aed0::Rotate)(&out, &mDirRef, &rotation);
        res.x = rotated->x;
        res.y = rotated->y;
        res.z = rotated->z;
    } else {
        // The ring faces the camera: the handle follows the mouse on the ring's plane.
        float t;
        const RingPlane plane(mAxis, *mTarget.GetPosition());
        RayHitsRingPlane(&origin, &dir, &plane, &t);
        const cSPVector3 hit(cSPVector3(RayAdd(origin, RayStep(dir, t))));
        const cSPVector3 delta = RayDifference(hit, *mTarget.GetPosition());
        res = RayNormalizeCopy(delta);
    }

    {
        cSPVector3 constrained;
        res = *(const cSPVector3*)mConstrain.Apply((V3*)&constrained, (const V3*)&res);
    }

    const float angle = SP::AngleBetweenNormalizedVectors(mDirRef, res, mAxis);
    const RingQuaternion out = NormalizeQuaternion(QuaternionProduct(RingQuaternion(mAxis, angle), *(const RingQuaternion*)&mBase));
    if (mOut.x != out.x || mOut.y != out.y || mOut.z != out.z || mOut.w != out.w) {
        *(RingQuaternion*)&mOut = out;
        MarkChanged();
    }
}

// @ 0x00c680d0
void Ctrl_s00c6_7560__g7::SetState(int state)
{
    if (mState != state) {
        mState = state;
        MarkChanged();
        FlushOrientation();
    }
}

// @ 0x00c68100
void RemoveFromVec(PtrVec* vec, void* noun)
{
    ((Noun*)noun)->Detach(0);
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)noun);

    int i = 0;
    bool found = false;
    while (i < (int)((char*)vec->mpEnd - (char*)vec->mpBegin) >> 2) {
        if (vec->mpBegin[i] == noun) {
            found = true;
            break;
        }
        ++i;
    }
    if (!found)
        i = 0;

    void** begin = vec->mpBegin;
    void** end = vec->mpEnd;
    void** p = begin + i;
    if (p + 1 < end)
        CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)(p + 1), (const EA::AutoRefCount<EA::COM::IUnknown32>*)end, (EA::AutoRefCount<EA::COM::IUnknown32>*)p);

    vec->mpEnd -= 1;
    Noun* last = (Noun*)*vec->mpEnd;
    if (last != 0)
        last->Release();
}

// @ 0x00c68190
void PathObj_s00c6_7560__g7::Fn68190(void* h)
{
    mV = g1693d74;
    for (;;) {
        int index;
        if (mNouns.IndexOf(h, index) && index > 0) {
            void* previous = mNouns[index - 1];
            if (FUN_c64400(previous, h)) {
                RemoveFromVec(&mNouns, previous);
                continue;
            }
        }
        if (!(index < mNouns.size() - 1))
            break;
        void* next = mNouns[index + 1];
        if (!FUN_c64400(next, h))
            break;
        RemoveFromVec(&mNouns, next);
    }
    Fn64460(0);
}

// @ 0x00c68250
bool PathObj_s00c6_7560__g7::Fn68250(void* h)
{
    PtrVec* vec = &mNouns;
    if (vec->mpEnd - vec->mpBegin == 1)
        return false;
    RemoveFromVec(vec, h);
    return true;
}

static __forceinline const unsigned& AtMost(const unsigned& a, const unsigned& b) { return a < b ? a : b; }
static __forceinline const unsigned& AtLeast(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
static __forceinline cSPVector3 PathOffset(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 PathScale(const RwVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 PathDirection(const RwVector3& v) { float square = v.x * v.x; square += v.z * v.z; square += v.y * v.y; return PathScale(v, 1.0f / sqrtf(square + 1e-8f)); }
static __forceinline cSPVector3 StepAlong(const cSPVector3& v, float s) { cSPVector3 r(v); r.x *= s; r.y *= s; r.z *= s; return r; }
static __forceinline cSPVector3 StepFrom(const RwVector3& a, cSPVector3 b) { b.x += a.x; b.y += a.y; b.z += a.z; return b; }

// @ 0x00c68280
void COrn::Update()
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect = (EA::AutoRefCount<EA::Swarm::cIVisualEffect>&)mVec134;
    if (effect.mpObject == 0)
        return;
    const RwVector3& start = *(const RwVector3*)&mPosX;
    const unsigned least = 3;
    const unsigned most = 0x80;
    unsigned count = AtLeast(least, AtMost(mCount130, most));
    float spacing = mF12c;
    const cSPVector3 gone = PathOffset(*(const RwVector3*)Spatial()->GetPosition(), start);
    float square = gone.y * gone.y;
    square += gone.z * gone.z;
    square += gone.x * gone.x;
    const float distance = sqrtf(square);
    if (spacing <= 0.0f) {
        spacing = distance / (float)count;
    } else if (distance < spacing * 3.0f) {
        count = 3;
        spacing = distance / 3.0f;
    } else if (distance > spacing * 128.0f) {
        count = 0x80;
        spacing = distance / 128.0f;
    } else {
        count = (unsigned)(distance / spacing) + 1;
    }
    const cSPVector3 offset = PathOffset(*(const RwVector3*)Spatial()->GetPosition(), start);
    const cSPVector3 step = PathScale(PathDirection(offset), spacing);

    FixedVec3 path;
    for (unsigned i = 0; i < count; ++i) {
        const cSPVector3 along = StepAlong(step, (float)i);
        path.push_back(StepFrom(start, along));
    }
    const RwVector3& last = path.mpEnd[-1];
    const RwVector3& end = *(const RwVector3*)Spatial()->GetPosition();
    if (last.x != end.x || last.y != end.y || last.z != end.z)
        path.push_back(*(const cSPVector3*)Spatial()->GetPosition());

    if (g_byte1693d70 != 0) {
        ((Vec12Vector*)&path)->Insert((Vec3f_s00c6*)path.mpEnd, 0x80 - path.size(), *(const Vec3f_s00c6*)(path.mpEnd - 1));
    } else {
        int points;
        if (effect->GetVectorParams(EA::Swarm::cIVisualEffect::kParamPositions, &points) != 0 && points != path.size()) {
            const bool running = effect->IsRunning();
            if (running)
                effect->Stop((EA::Swarm::cIVisualEffect::tTransitionType)1);
            SP::EffectsManager()->CreateVisualEffect(mKey128, 0, effect.AsPPTypeParam());
            if (running)
                effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)1);
        }
    }
    effect->SetVectorParams(EA::Swarm::cIVisualEffect::kParamPositions, path.mpBegin, path.size());
}

// @ 0x00c686d0
void CTexRun::Build(unsigned count, const TexDirection* points, const float* angles)
{
    mVec.clear();
    mVec.Resize(count);
    for (unsigned i = 0; i < count; ++i) {
        mVec.push_back();
        const TexDirection direction = NormalizeDirection(points[i]);
        Elem16& run = mVec.back();
        run.mDirection = direction;
        run.mCosine = (float)cos(angles[i] * 0.017453292f);
    }
}

struct il2c_vc0_s00c687e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
// @ 0x00c687e0
void __cdecl ClearVector(Vec* v)
{
    int t1003 = *(int*)(char*)v;
    int t1006 = 0;
    if (((*(int*)((char*)v + 4) - t1003) & (-4)) > 0) {
        do {
            ((il2c_vc0_s00c687e0*)*(int*)((char*)t1003 + t1006*4))->s21(0);
            int t1015 = *(int*)((char*)*(int*)(char*)v + t1006*4);
            ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)t1015);
            t1003 = *(int*)(char*)v;
            t1006 = t1006 + 1;
        } while (t1006 < ((*(int*)((char*)v + 4) - t1003) >> 2));
    }
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)v)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)*(volatile int*)(char*)v, (EA::AutoRefCount<EA::Trace::ILogReporter>*)*(volatile int*)((char*)v + 4));
}

// @ 0x00c68840
void __fastcall F68840(COrn* o)
{
    ClearVector((Vec*)((char*)o + 4));
}

// @ 0x00c68850
void COrn::E850(int* noun)
{
    if (noun == 0) {
        ClearVector((Vec*)((char*)this + 4));
        return;
    }
    int* first = mVec4.begin[0];
    float* p = ((cSpatial*)noun)->GetPosition();
    int* dst = (int*)((char*)first + 0x118);
    dst[0] = ((int*)p)[0];
    dst[1] = ((int*)p)[1];
    dst[2] = ((int*)p)[2];
    H4460(0);
}

struct il2c_vc0_s00c688a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct T12; struct Vec12 { T12* erase(T12* first, T12* last); };   // 0x0050f740
// @ 0x00c688a0
void COrnList::Collect(Vector3Vec* dst, char* out)
{
    char* il2c_v0;
    int t1012;
    ((Vec12*)dst)->erase((T12*)*(int*)(char*)dst, (T12*)*(int*)((char*)dst + 4));
    il2c_v0 = (char*)this + 4;
    int t1014 = 0;
    if (((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) & (-4)) > 0) {
        do {
            int t1020 = (int)((il2c_vc0_s00c688a0*)((*(int*)((char*)*(int*)((char*)this + 4) + t1014*4) + 52)))->s11();
            int t1023 = *(int*)((char*)dst + 4);
            if ((unsigned int)t1023 < (unsigned int)*(int*)((char*)dst + 8)) {
                *(int*)((char*)dst + 4) = (t1023 + 12);
                if (t1023 != 0) {
                    *(float*)t1023 = (float)(*(float*)t1020);
                    *(float*)((char*)t1023 + 4) = (float)(*(float*)((char*)t1020 + 4));
                    *(float*)((char*)t1023 + 8) = (float)(*(float*)((char*)t1020 + 8));
                }
            } else {
                ((Vector3Vec*)dst)->DoInsertValue((RwVector3*)t1023, (RwVector3*)t1020);
            }
            t1014 = t1014 + 1;
        } while (t1014 < ((*(int*)((char*)this + 8) - *(int*)((char*)this + 4)) >> 2));
        *(unsigned char*)(char*)out = (unsigned char)(unsigned char)mFlag0;
        return;
    }
    *(unsigned char*)(char*)out = (unsigned char)(unsigned char)mFlag0;
}

// @ 0x00c68930
void COrn::E930()
{
    H3f90();
    Update();
    if (mVec134 != 0) {
        int* v = mVec134;
        if (((TFc_v)VTSLOT(v, 0x10))(v) == 0)
            ((TFv_i)VTSLOT(mVec134, 8))(mVec134, 0);
    }
    if (mpModel != 0) {
        int* m = mpModel;
        ((CModelHead*)m)->mFlags |= 1;
    }
}

struct il2c_fs3_s00c68980 { float f0; float f1; float f2; };
struct il2c_vc0_s00c68980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00c68980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s00c68980 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc3_s00c68980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc4_s00c68980 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
// @ 0x00c68980
void COrn::E980(void* view)
{
    il2c_fs3_s00c68980 v_g12;
    float t1015, t1017;
    int t1003 = *(int*)&mpModel;
    int il2c_f1 = 0;
    do {
        if (t1003 != 0) {
            if ((int)view == 0) {
                break;
            }
            *(int*)((char*)t1003 + 4) |= 1;
        }
        if ((int)view == 0) {
            il2c_f1 = 1;
            break;
        }
        int t1007 = (int)((il2c_vc0_s00c68980*)view)->s11();
        float t1010 = *(float*)t1007;
        float t1011 = *(float*)((char*)t1007 + 4);
        float t1012 = *(float*)((char*)t1007 + 8);
        v_g12.f0 = (float)t1010;
        v_g12.f1 = (float)t1011;
        v_g12.f2 = (float)t1012;
        if (mPosX != t1010 || (t1015 = (float)mPosY, !(!(t1015 != t1011) && (t1017 = (float)mPosZ, t1017 == t1012)))) {
            *(il2c_fs3_s00c68980*)&mPosX = v_g12;
            ((Kin*)this)->Fn63f90();
            ((COrn*)this)->Update();
        }
        int t1030 = *(int*)&mVec134;
        if (t1030 == 0) {
            return;
        }
        if ((unsigned char)((int)((il2c_vc1_s00c68980*)t1030)->s4()) != (unsigned char)0) {
            return;
        }
        ((il2c_vc2_s00c68980*)(*(int*)&mVec134))->s2(0);
        return;
    } while (0);
    if (il2c_f1 == 0) {
        *(int*)((char*)t1003 + 4) &= (-2);
    }
    int t1040 = *(int*)&mVec134;
    if (t1040 != 0) {
        if ((unsigned char)((int)((il2c_vc3_s00c68980*)t1040)->s4()) != (unsigned char)0) {
            ((il2c_vc4_s00c68980*)(*(int*)&mVec134))->s3(0);
            return;
        }
    }
}

// @ 0x00c68aa0
void COrn::Eaa0()
{
    cSpatial* sp = Spatial();
    if (mFlag124 != 0)
        FUN_00ebb720((int*)sp, 0x1707);
    else
        FUN_00ebb720((int*)sp, 0x705);
    H3f90();
    Update();
}

// @ 0x00c68ae0
void COrn::Eae0(float* p)
{
    float* cur = Spatial()->GetPosition();
    if (cur[0] != p[0] || cur[1] != p[1] || cur[2] != p[2]) {
        Spatial()->SetPosition(p);
        H3f90();
        Update();
    }
}

// @ 0x00c68b40
void COrn::Eb40(int key)
{
    if (mKey128 == key)
        return;
    if (mVec134 != 0) {
        ((TFv_i)VTSLOT(mVec134, 0x0c))(mVec134, 0);
        int* p = mVec134;
        if (p != 0) {
            mVec134 = 0;
            ((TFv_v)VTSLOT(p, 4))(p);
        }
    }
    mKey128 = key;
    void* eff = SP::EffectsManager();
    int* old = mVec134;
    if (old != 0) {
        mVec134 = 0;
        ((TFv_v)VTSLOT(old, 4))(old);
    }
    if (((TFc_iii)VTSLOT(eff, 0x2c))(eff, mKey128, 0, &mVec134) != 0)
        Update();
}

// @ 0x00c68bd0
void COrn::Ebd0(float v)
{
    if (mF12c != v) {
        mF12c = v;
        Update();
    }
}

// @ 0x00c68c00
COrn* __cdecl FUN_00c68c00(Vec* refVec, RwVector3* pos, int index)
{
    struct NounRef {
        COrn* mpNoun;
        NounRef(COrn* p) : mpNoun(p) { ((TFi_v)VTSLOT(p, 0))(p); }
        ~NounRef() { if (mpNoun != 0) ((TFv_v)VTSLOT(mpNoun, 4))(mpNoun); }
    };
    SP::cGameNounManager* mgr = SP::NounManager();
    EA::COM::ClassId cls = (EA::COM::ClassId)0x76f6e64;
    COrn* noun = (COrn*)mgr->CreateNoun(cls);
    if (noun != 0)
        noun = (COrn*)((TFp_i)VTSLOT(noun, 0x0c))(noun, 0x76c67df);
    else
        noun = 0;
    noun->Eb40(0x7553f996);
    if (noun->mF12c != 2.0f) {
        noun->mF12c = 2.0f;
        noun->Update();
    }
    noun->mSpatial.SetPosition(pos);
    noun->mFlag124 = 1;
    if (index != -1 && index != (int)(refVec->end - refVec->begin)) {
        NounRef ref(noun);
        refVec->F_00b05b40(refVec->begin + index, (int**)&ref.mpNoun);
    } else {
        NounRef ref(noun);
        int** e = refVec->end;
        if (e < refVec->cap) {
            refVec->end = e + 1;
            if (e != 0) {
                *e = (int*)ref.mpNoun;
                ((TFi_v)VTSLOT(ref.mpNoun, 0))(ref.mpNoun);
            }
        } else {
            refVec->DoInsertPtr(e, (int**)&ref.mpNoun);
        }
    }
    return noun;
}

// @ 0x00c68d20
char COrn::Ed20(int* noun)
{
    struct LocalFind {
        static inline int Find(int** p, int n, int* noun) {
            for (int i = 0; i < n; ++i, ++p) {
                if (*p == noun)
                    return i;
            }
            return 0;
        }
    };
    int** p = *(int** volatile*)&mVec4.begin;
    int n = (int)(mVec4.end - p);
    int idx = LocalFind::Find(p, n, noun);
    FUN_00c68c00(&mVec4, (RwVector3*)((cSpatial*)((char*)noun + 0x34))->GetPosition(), idx);
    return 1;
}

// @ 0x00c68d70
void COrn::Ed70(RwVector3* pos, Vector3Vec* v)
{
    if (FUN_00c649b0(&mVec4, v) != 0) {
        ClearVector(&mVec4);
        int i = 0;
        if ((int)(v->mpEnd - v->mpBegin) > 0) {
            do {
                FUN_00c68c00(&mVec4, &v->mpBegin[i], -1);
                ++i;
            } while (i < (int)(v->mpEnd - v->mpBegin));
        }
        int* first = mVec4.begin[0];
        int* dst = (int*)((char*)first + 0x118);
        dst[0] = ((int*)pos)[0];
        dst[1] = ((int*)pos)[1];
        dst[2] = ((int*)pos)[2];
        H4460(0);
    }
}

// @ 0x00c69030
void COrn::F030()
{
    mCombatant.F_00bfc720();
    mSpatial.Shutdown();
    mTail.F_00abf710();
    int* p = mp2c;
    if (p != 0) {
        mp2c = 0;
        ((TFv_v)VTSLOT(p, 4))(p);
    }
}

// @ 0x00c69090
void COrn::F090()
{    cGroundLoco* mem = (cGroundLoco*)operator new[](0x10, "Simulator/cGroundLocomotion", 0, 0, 0, 0);
    cGroundLoco* o;
    if (mem != 0) {
        *(void* volatile*)&mem->mVt8 = (void*)g_13ec458;
        mem->mVtC = 0;
        mem->mVt0 = (void*)g_146a34c;
        mem->mVt8 = (void*)g_1475114;
        o = mem;
    } else {
        o = 0;
    }
    mSpatial.F_00c421b0(o);
    if (SP::BehaviorManager() != 0) {
        struct BehaviorMgr {
            void Add(void* p) {
                ((TFv_p)VTSLOT(this, 0x38))(this, p);
            }
        };
        ((BehaviorMgr*)SP::BehaviorManager())->Add(this ? (void*)&mTail.mVt : 0);
    }}

// @ 0x00c69150
cNanoDrone::cNanoDrone()
{
    mSpatial.mVt = (void*)g_1471780;
    mVt0 = (void*)g_1471728;
    mVt4 = (void*)g_1471718;
    mp1d0 = 0;
    m1d4 = -1;
    mCombatant.mVt = (void*)g_14716b0;
}

// @ 0x00c691e0
int COrn::F1e0(int id)
{
    int r;
    if (id != 0x6ef0ec9) {
        r = ((IQuery*)this)->QI(id);
        if (r == 0) {
            r = (int)((cSpatialObject_s00c8_84f0*)&mSpatial)->Cast_00c884f0(id);
            if (r == 0)
                return ((IQuery*)((char*)this + 0x108))->QL(id);
        }
    } else {
        r = (int)this;
    }
    return r;
}

// @ 0x00c69290
cNanoDrone::~cNanoDrone()
{
    void* p = mp1d0;
    mVt0 = (void*)g_1471728;
    mVt4 = (void*)g_1471718;
    mSpatial.mVt = (void*)g_1471780;
    mCombatant.mVt = (void*)g_14716b0;
    if (p != 0) {
        ((cAgentOrderManager*)p)->F_00bcae90();
        operator delete[](p);
        mp1d0 = 0;
    }
}

// ---- items of slice s00c69420 (behaviour-tree Read/Write) begin
#define VF(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
extern "C" char g_1577820[];    // 0x01577820 serializer table
bool __cdecl EA_IO_WriteUint32(void* io, const void* p, u32 count, int flags);   // 0x0093aa70
static __forceinline bool StreamWrite(void* io, const void* p, int n) { return EA::IO::StreamWrite((EA::IO::IStream*)io, p, n); }
struct cGameData_s00c69300 {
    char __thiscall Write(void* s);                                              // 0x00b18590
};
struct cSpatialObject_s00c69300 {
    char __thiscall Write(void* s);                                              // 0x00c88a90
};
struct cCombatantW_s00c69300 {
    char __thiscall Write(void* s);                                              // 0x00bfc4a0
};
struct cVarListSerializer_s00c69300 {
    u32 mData[0xa14 / 4];
    __forceinline void Construct(void* obj, void* data, int id)
    { ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(obj, (SP::cDataSerializerGeneric*)data, id); }
    __forceinline char Serialize(void* s) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseOStream*)s); }
    char __thiscall Deserialize(void* s);                                        // 0x00693e10
};
struct cVarListEditorW_s00c69300 {
    void __thiscall Write(void* s);                                              // 0x00bc9a80
};
struct cSimObject2_s00c69300 {
    char pad0[0x1d0];
    cVarListEditorW_s00c69300* mpTree;                                           // +0x1d0
    char WriteWithTree(void* s);                                                 // 0x00c69300
};
// Lifted shape of the ReadWithTree body; the vtable-query helpers carry no addresses.
struct il2c_vc0_s00c69420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c69420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc2_s00c69420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c69420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct C_00692f90_s00c69420 { __forceinline void FUN_00692f90(unsigned int a, unsigned int b, unsigned int c)
{ ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer((const void*)a, (SP::cDataSerializerGeneric*)b, c); } };
struct C_00693e10_s00c69420 { void FUN_00693e10(unsigned int); };
struct C_00b18600_s00c69420 { int FUN_00b18600(unsigned int); };
struct C_00bc9ac0_s00c69420 { void FUN_00bc9ac0(unsigned int); };
struct C_00bcae90_s00c69420 { void FUN_00bcae90(); };
struct C_00bcb2a0_s00c69420 { int FUN_00bcb2a0(); };
struct C_00bfc540_s00c69420 { __forceinline int FUN_00bfc540(unsigned int s) { return ((SP::cCombatant*)this)->Read(*(SP::cIObjectDatabaseIStream*)s); } };
struct C_00c88b00_s00c69420 { int FUN_00c88b00(unsigned int); };

struct il2c_vc0_s00c69300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c69300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c69300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c69300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c69300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00c69300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_01577820[];
struct C_00b18590_s00c69300 { int FUN_00b18590(unsigned int); };
// @ 0x00c69300
char cSimObject2_s00c69300::WriteWithTree(void* s)
{
    int t1009, t1013;
    int v_l2584;
    int t1015;
    unsigned char t1034;
    int v_l2580[645];
    bool t1043;
    int t1053;
    char v_l2585;
    int t1074;
    t1009 = (int)((il2c_vc0_s00c69300*)s)->s8();
    t1013 = t1009;
    il2c_vc1_s00c69300* __restrict rq1 = (il2c_vc1_s00c69300*)t1009;
    v_l2584 = 116330185;
    t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    do {
        if ((unsigned char)((int)((C_00b18590_s00c69300*)(int)this)->FUN_00b18590((unsigned int)s)) != (unsigned char)0) {
            if ((unsigned char)((int)((SP::cSpatialObject*)((int)this + 52))->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
                if ((unsigned char)((int)((SP::cCombatant*)((int)this + 264))->SP::cCombatant::Write(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
                    t1034 = 1;
                    break;
                }
            }
        }
        t1034 = 0;
    } while (0);
    ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)this, (SP::cDataSerializerGeneric *)g_01577820, 27790630);
    do {
        if (t1034 != 0) {
            if ((unsigned char)((int)((SP::cVarListSerializer*)((int)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
                t1043 = true;
                break;
            }
        }
        t1043 = false;
    } while (0);
    if ((int)mpTree != 0) {
        t1053 = (int)((il2c_vc3_s00c69300*)((int)((il2c_vc2_s00c69300*)s)->s8()))->s6();
        *(unsigned char*)&(v_l2585) = 1;
        EA::IO::StreamWrite((EA::IO::IStream *)t1053, (void const *)((unsigned int)&v_l2585), 1);
        ((GO_00bc9a80*)(*(int*)&mpTree))->Serialize_00bc9a80((void *)s);
        return t1043;
    }
    t1074 = (int)((il2c_vc5_s00c69300*)((int)((il2c_vc4_s00c69300*)s)->s8()))->s6();
    *(unsigned char*)&(v_l2585) = 0;
    EA::IO::StreamWrite((EA::IO::IStream *)t1074, (void const *)((unsigned int)&v_l2585), 1);
    return t1043;
}

// @ 0x00c69420
extern "C" bool __fastcall FUN_00c69420(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    int v_l2584;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    unsigned char t1034;
    int t1035;
    int v_l2580[645];
    int t1039;
    int t1045;
    unsigned char v_l2585;
    int t1046;
    int t1050;
    int t1051;
    int t1059;
    int t1060;
    int t1067;
    int t1070;
    int t1071;
    int t1074;
    bool t1080;
    t1007 = ((int)(self));
    t1008 = ((int)(a4));
    t1009 = (int)((il2c_vc0_s00c69420*)(t1008))->s8();
    t1013 = (int)(t1009);
    t1015 = (int)((il2c_vc1_s00c69420*)(t1013))->s6();
    t1018 = ((int)&v_l2584);
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int))EA::IO::ReadInt32)((unsigned int)(t1015), (unsigned int)(t1018), 1, 0);
    t1022 = (int)(t1007);
    t1023 = (int)((C_00b18600_s00c69420*)(t1022))->FUN_00b18600((unsigned int)(a4));
    do {
        if ((unsigned char)t1023 != 0) {
            t1026 = (int)(t1007 + (int)52);
            t1027 = (int)((C_00c88b00_s00c69420*)(t1026))->FUN_00c88b00((unsigned int)(a4));
            if ((unsigned char)t1027 != 0) {
                t1030 = (int)(t1007 + (int)264);
                t1031 = (int)((C_00bfc540_s00c69420*)(t1030))->FUN_00bfc540((unsigned int)(a4));
                if ((unsigned char)t1031 != 0) {
                    t1034 = 1;
                    break;
                }
            }
        }
        t1034 = 0;
    } while (0);
    t1035 = ((int)&v_l2580);
    ((C_00692f90_s00c69420*)(t1035))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_1577820), 27790630);
    if (t1034 != 0) {
        t1039 = ((int)&v_l2580);
        ((C_00693e10_s00c69420*)(t1039))->FUN_00693e10((unsigned int)(a4));
    }
    t1045 = ((int)(a4));
    v_l2585 = 0;
    t1046 = (int)((il2c_vc2_s00c69420*)(t1045))->s8();
    t1050 = ((int)&v_l2585);
    t1051 = (int)(t1046);
    ((void (__cdecl*)(unsigned int, unsigned int))EA::IO::ReadBool8)((unsigned int)((int)((il2c_vc3_s00c69420*)(t1051))->s6()), (unsigned int)(t1050));
    if (v_l2585 != 0) {
        t1059 = (int)(*(int*)((char*)(t1007) + 464));
        if (t1059 != (int)0) {
            t1060 = (int)(t1059);
            ((C_00bcae90_s00c69420*)(t1060))->FUN_00bcae90();
            operator delete[]((void*)(t1059));
        }
        t1067 = (int)operator new[](1648, "Simulator/cBehaviorTreeData", 0, 0, 0, 0);
        if (t1067 != (int)0) {
            t1070 = (int)(t1067);
            t1071 = (int)((C_00bcb2a0_s00c69420*)(t1070))->FUN_00bcb2a0();
        } else {
            t1071 = (int)0;
        }
        t1074 = (int)(t1071);
        *(int*)((char*)(t1007) + 464) = (int)(t1071);
        ((C_00bc9ac0_s00c69420*)(t1074))->FUN_00bc9ac0((unsigned int)(a4));
    }
    t1080 = true;
    return (bool)(t1080);
}
// ---- items of slice s00c69420 (behaviour-tree Read/Write) end

// ---- items of slice s00c69420 (behaviour-tree refresh/reset) begin
typedef unsigned int u32_s00c69420;
extern "C" { char g_1693e34[1]; }    // 0x01693e34 one-time init flag
extern "C" char g_1593930[];    // 0x01593930
extern "C" float g_13f9428;     // 0x013f9428 float
extern "C" bool __cdecl Grid_HasValidIndex(void* q);                          // 0x00bc8fa0
extern "C" void __cdecl Grid_ResetEntry(double t, char* a, char* b, char* c, u32_s00c69420 d, u32_s00c69420 e); // 0x00bc86e0
void* __cdecl EAAllocate(u32_s00c69420 size, const char* tag, int a, int b, int c, int d); // 0x00f473a0
struct VarSource;
struct cVarListEditor { void Reset(); void SetListObject(VarSource* item); };  // SPGonzago/_at_00bc0000.cpp
struct cVarListEditor_s00c69420 {
    cVarListEditor_s00c69420* __thiscall Construct();                         // 0x00bcb2a0
    __forceinline void SetListObject(void* v) { ((cVarListEditor*)this)->SetListObject((VarSource*)v); }
    __forceinline void Reset() { ((cVarListEditor*)this)->Reset(); }
    void __thiscall ReadFrom(void* s);                                         // 0x00bc9ac0 ret 4
    void* mpRoot;                                                              // +0x000
    char pad4[0x5e8 - 4];
    u32_s00c69420 m5e8;                                                        // +0x5e8
    char pad5ec[0x5fc - 0x5ec];
    u32_s00c69420 m5fc;                                                        // +0x5fc
    char pad600[0x670 - 0x600];
};
struct cSimObject_s00c69420 {
    char pad0[0x1d0];
    cVarListEditor_s00c69420* mpTree;                                          // +0x1d0
    int mTreeMode;                                                             // +0x1d4

    __declspec(noinline) void RefreshTree();                                   // 0x00c69600
    __declspec(noinline) void ResetTree();                                     // 0x00c69540
};
// @ 0x00c69540 ?ResetTree@cSimObject@@QAEXXZ
void cSimObject_s00c69420::ResetTree()
{
    cVarListEditor_s00c69420* t = mpTree;
    if (!t || !t->mpRoot)
        return;
    if (!SP::GonzagoSystem())
        return;
    if (!SP::GameTimeManager())
        return;
    unsigned __int64 now = (unsigned __int64)SP::GameTimeManager()->GetTimeAtStartOfFrame();
    double d = (double)now;
    t = mpTree;
    Grid_ResetEntry(d * g_13f9428, (char*)t->mpRoot, (char*)this, (char*)t + 0x1d0, t->m5e8, t->m5fc);
    mpTree->Reset();
}

// @ 0x00c69600 ?RefreshTree@cSimObject@@QAEXXZ
void cSimObject_s00c69420::RefreshTree()
{
    if (!g_1693e34[0]) {
        g_1693e34[0] = 1;
        Grid_HasValidIndex(g_1593930);
    }
    ResetTree();
    if (!mpTree) {
        void* mem = EAAllocate(0x670, "Simulator/cBehaviorTreeData", 0, 0, 0, 0);
        mpTree = mem ? ((cVarListEditor_s00c69420*)mem)->Construct() : 0;
    }
    mpTree->SetListObject(g_1593930);
    switch (mTreeMode) {
    case 0:
        mpTree->m5fc |= 1;
        break;
    case 1:
        mpTree->m5fc |= 2;
        break;
    }
}
// ---- items of slice s00c69420 end

// ---- items of slice s00c69760 (owner assignment) begin
extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00c69760 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct C_00b18550 { int FUN_00b18550(unsigned int); };
// @ 0x00c69760
extern "C" void __fastcall FUN_00c69760(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    t1004 = ((int)(self));
    if ((int)(a4) != (int)0) {
        t1007 = ((int)(a4));
        t1008 = (int)((il2c_vc0_s00c69760*)(t1007))->s3(((int)&FUN_01186577));
        _ReadWriteBarrier();
        if (t1008 != (int)0) {
            t1012 = (int)(t1004);
            *(int*)((char*)(t1004) + 468) = ((int)(a8));
            ((cSimObject_s00c69420*)(t1012))->RefreshTree();
            t1016 = (int)(t1004);
            t1008 = (int)((C_00b18550*)(t1016))->FUN_00b18550((unsigned int)(a4));
        }
    }
    return;
}
// ---- items of slice s00c69760 end

// @ 0x00c697a0
void Owner_s00c6_97a0::Teardown()
{
    if (IRefObj_s00c6_97a0* p = mpRef) {
        mpRef = 0;
        p->Release();
    }
    m34.Shutdown();
    m108.Shutdown();
    ((cSimObject_s00c69420*)this)->ResetTree();
}

// @ 0x00c697e0
char cGameData_s00c6_9300::Activate(int param)
{
    char ok = Slot40(param);
    if (ok)
        ((cSimObject_s00c69420*)this)->RefreshTree();
    return ok;
}

// ---- items of slice s00c69420 (nano drone view factory) begin
extern "C" char g_1471868[];     // 0x01471868 vtbl_Simulator::cNanoDrone
struct cDroneModel_s00c69880 {
    char pad[0x40];
    int  mRefs;                                                        // +0x40
    char pad44[0x90 - 0x44];
    char* mpData;                                                      // +0x90
};
struct cDroneView_s00c69880 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void SetOwner(void* owner);                                // +0x24
    virtual void Init(void* owner, void* world, void* data, void* extra); // +0x28
};
struct cDroneFactory_s00c69880 {
    char pad[0x18];
    char mExtra[4];                                                    // +0x18
    cDroneView_s00c69880* Create(void* owner);                         // 0x00c69880
};

// @ 0x00c69880
cDroneView_s00c69880* cDroneFactory_s00c69880::Create(void* owner)
{
    void* mem = EAAllocate(0x34, "Simulator/cNanoDroneView", 0, 0, 0, 0);
    cDroneView_s00c69880* v;
    if (mem) {
        ((Simulator::cSpatialObjectView*)mem)->Simulator::cSpatialObjectView::cSpatialObjectView();
        *(void**)mem = g_1471868;
        v = (cDroneView_s00c69880*)mem;
    } else {
        v = 0;
    }
    v->SetOwner(owner);
    if (owner) {
        void* o = ((void*(__thiscall*)(void*, int))VF(owner, 3))(owner, 0x6ef0ec9);
        if (o) {
            char* sub = (char*)o + 0x34;
            if (!((int(__thiscall*)(void*))VF(sub, 0xac / 4))(sub)) {
                void* world = SP::GonzagoModelWorld();
                cDroneModel_s00c69880* r = (cDroneModel_s00c69880*)((void*(__thiscall*)(void*, int, int, int))VF(world, 3))(world, (int)0x83a34042, 0, 0);
                if (r)
                    r->mRefs++;
                ((void(__thiscall*)(void*, void*, void*))VF(sub, 0xa8 / 4))(sub, r, world);
                v->Init(owner, world, r->mpData + 8, mExtra);
                if (r->mRefs > 1) {
                    r->mRefs--;
                } else {
                    void* ro = *(void**)r;
                    ((void(__thiscall*)(void*, void*, unsigned char))VF(ro, 0x170 / 4))(ro, r, (unsigned char)((*(u32*)((char*)r + 4) >> 31) & 1));
                }
            } else {
                v->SetOwner(owner);
            }
        }
    }
    return v;
}
// ---- items of slice s00c69420 (nano drone view factory) end

#define STANDIN_ONLY
#define STANDIN_PLANET_SNAP
#include "SPGonzago/StandInCallees.h"
// Vectors and turns of the nest's egg layout, component by component.
static __forceinline cSPVector3 SnapToSurface(const cSPVector3& position)
{
    cSPVector3 snapped;
    ((cPlanetModel_s00b82470*)SP::PlanetModel())->SnapB((Vec3_s00b82470*)&snapped, (const Vec3_s00b82470*)&position, 0);
    return snapped;
}
static __forceinline float LengthXYZ(const RwVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline void ScaleToUnit(RwVector3& v)
{
    const float s = 1.0f / LengthXYZ(v);
    v.x *= s;
    v.y *= s;
    v.z *= s;
}
static __forceinline cSPVector3 UnitCopy(cSPVector3 v)
{
    ScaleToUnit(v);
    return v;
}
static __forceinline cSPVector3 RotatedBy(const cSPVector3& v, const void* rotation)
{
    cSPVector3 out;
    return *(const cSPVector3*)((RotateOutFn)mig59acb0::port59aed0::Rotate)(&out, &v, rotation);
}
// `v` turned a quarter about the x axis and then about the y axis.
static __forceinline cSPVector3 TurnedForward(const cSPVector3& v)
{
    Quaternion product;
    cSPVector3 out;
    const RingQuaternion x(*(const cSPVector3*)gUnitX, gHalfPi);
    const RingQuaternion y(*(const cSPVector3*)gUnitY, gHalfPi);
    return *(const cSPVector3*)((RotateOutFn)mig59acb0::port59aed0::Rotate)(&out, &v, FUN_007dcb00(&product, (const Quaternion*)&x, (const Quaternion*)&y));
}
// SP::cEgg's header is laid out from the dev build; these are retail's offsets.
static __forceinline SP::cSpatialObject* EggSpatial(SP::cEgg* egg) { return (SP::cSpatialObject*)((char*)egg + 0x34); }
static __forceinline int& EggState(SP::cEgg* egg) { return *(int*)((char*)egg + 0x1e8); }
static __forceinline bool& EggEffectShouldUpdate(SP::cEgg* egg) { return *((bool*)egg + 0x1ec); }

// @ 0x00c6ee40
// Shows or hides the herd's eggs. The avatar's nest gets one egg for each posse member, in rings of 6, 12, 18.. around
// the first one, each turned a random way.
void __fastcall FUN_00c6ee40(void* self, void* /*edx*/, u8 visible, float* pos)
{
    SP::cHerd* const herd = (SP::cHerd*)self;
    if (visible != (u8&)herd->mbEggsInNest) {
        SP::NounManager();
        (u8&)herd->mbEggsInNest = visible;
        herd->mbEggStatusChanged = true;
        if (herd->mOwnedByAvatar) {
            if (visible) {
                const cSPVector3& center = *(const cSPVector3*)pos;
                const int count = GetNumPosseMembers(PosseSim_Instance()) + 1;
                herd->SetupEggs(count);
                const cSPVector3 forward = TurnedForward(center);
                SP::cPlanetModel* const model = SP::PlanetModel();
                const cSPQuaternion orientation = model->BuildSurfaceOrientation(center, forward);
                cSPVector3 side;
                {
                    cSPVector3 out;
                    const cSPVector3* __restrict turned = (const cSPVector3*)((RotateOutFn)mig59acb0::port59aed0::Rotate)(&out, &DAT_01693ea0, &orientation);
                    CopyVector(side, *turned);
                }
                side = UnitCopy(side);
                const cSPVector3 up = RayScale(center, 1.0f / LengthXYZ(center));
                int ring = 1;
                int slot = 0;
                for (int i = 0; i < count; i++) {
                    cSPVector3 spot(center);
                    if (i > 0) {
                        int inRing = ring * 6;
                        if (slot >= inRing) {
                            ring++;
                            inRing += 6;
                            slot = 0;
                        }
                        const float radius = (float)ring * DAT_01486374;
                        const float angle = (float)slot * DAT_01693eac / (float)inRing;
                        const cSPVector3 offset = RotatedBy(side, &RingQuaternion(up, angle));
                        spot.x += offset.x * radius;
                        spot.y += offset.y * radius;
                        spot.z += offset.z * radius;
                        slot++;
                    }
                    SP::cPlanetModel* const planet = SP::PlanetModel();
                    const cSPVector3 direction = RaySubtract(planet->MakeRandomWorldPosition(spot, 2.0f, 5.0f), spot);
                    const cSPQuaternion facing = planet->BuildSurfaceOrientation(spot, direction);
                    SP::cEgg* const egg = herd->mEggs.mpBegin[i].mpObject;
                    EggState(egg) = 0;
                    EggEffectShouldUpdate(egg) = true;
                    const cSPVector3 snapped = SnapToSurface(spot);
                    EggSpatial(egg)->SetPosition(snapped);
                    EggSpatial(egg)->SetOrientation(facing);
                }
            } else {
                herd->SetupEggs(0);
            }
        } else if (visible) {
            herd->SetupEggs(1);
            SP::cEgg* const egg = herd->mEggs.mpBegin[0].mpObject;
            EggState(egg) = 0;
            EggEffectShouldUpdate(egg) = true;
            ((SP::cSpatialObject*)((char*)egg + 0x34))->SetPosition(*(const cSPVector3*)pos);
            SP::cNest* const nest = herd->mpNest.mpObject;
            if (nest) {
                EggSpatial(egg)->SetOrientation(((SP::cSpatialObject*)nest)->GetOrientation());
            } else {
                EggSpatial(egg)->SetOrientation(SP::PlanetModel()->BuildSurfaceOrientation(*(const cSPVector3*)pos));
            }
        } else {
            herd->SetupEggs(0);
        }
    }
}

// @ 0x00c6f3d0
void* __fastcall FUN_00c6f3d0(void* self, void* /*edx*/)
{
  char* p = (char*)self;
  ((cSpaceInventoryItem*)self)->cSpaceInventoryItem::cSpaceInventoryItem();   // base ctor
  *(u32*)(p + 0x00) = (int)g_1472008;     // vtbl cObjectInstanceInventoryItem
  *(u32*)(p + 0x08) = (int)g_1472000;
  *(u32*)(p + 0x0c) = (int)g_1471fdc;
  *(u32*)(p + 0x7c) = 0;              // mObject
  *(u8*)(p + 0x1c) = 1;              // mbIsUnique
  *(u32*)(p + 0x14) = 8;             // mItemType = ObjectInstance
  return self;
}

inline void WriteUint32_c6f4(EA::IO::IStream* stream, u32 value)
{
  EA::IO::WriteUint32(stream, &value, 1, 0);
}

// @ 0x00c6f470
u8 __fastcall FUN_00c6f470(void* self, void* /*edx*/, SP::cIObjectDatabaseOStream* stream)
{
  char* p = (char*)self;
  WriteUint32_c6f4(stream->GetRecord()->GetStream(), 0x073905ae);
  u8 ok = ((cSpaceInventoryItem*)self)->cSpaceInventoryItem::Write(stream);
  SP::cVarListSerializer ser(p - 0xc, (SP::cDataSerializerGeneric*)g_1578618, 0x1a80d26);
  u8 ok2 = ser.Serialize(*stream);
  return (ok2 != 0 && ok != 0);
}

// @ 0x00c6f500
u8 __fastcall FUN_00c6f500(void* self, void* /*edx*/, SP::cIObjectDatabaseIStream* stream)
{
  char* p = (char*)self;
  EA::ResourceMan::Record* a = stream->GetRecord();
  EA::IO::IStream* s = a->GetStream();
  int32_t tag;
  EA::IO::ReadInt32(s, &tag, 1, 0);
  u8 ok = ((cSpaceInventoryItem*)self)->cSpaceInventoryItem::Read(stream);
  SP::cVarListSerializer ser(p - 0xc, (SP::cDataSerializerGeneric*)g_1578618, 0x1a80d26);
  u8 ok2 = ser.Serialize(*stream);
  return (ok2 != 0 && ok != 0);
}

// @ 0x00c6f590
void* __fastcall FUN_00c6f590(void* self, void* /*edx*/, u32 flags)
{
  char* p = (char*)self;
  *(void**)(p + 0x00) = g_1472008;
  *(void**)(p + 0x08) = g_1472000;
  *(void**)(p + 0x0c) = g_1471fdc;
  _ReadWriteBarrier();
  void* obj = *(void**)(p + 0x7c);
  if (obj != 0) {
    ((void(__thiscall*)(void*))(*(void***)obj)[4 / 4])(obj);
  }
  ((cSpaceInventoryItem*)self)->cSpaceInventoryItem::~cSpaceInventoryItem();
  if (flags & 1) {
    operator delete[](self);
  }
  return self;
}

struct il2c_gm0_s00c6f5e0 { int m(); };
typedef int (il2c_gm0_s00c6f5e0::*il2c_gp0_s00c6f5e0)();
struct il2c_vc1_s00c6f5e0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_gm2_s00c6f5e0 { int m(unsigned int); };
typedef int (il2c_gm2_s00c6f5e0::*il2c_gp2_s00c6f5e0)(unsigned int);
struct il2c_vc3_s00c6f5e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc4_s00c6f5e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual int s91(int, int);
};
// @ 0x00c6f5e0
void __fastcall FUN_00c6f5e0(void* self, void* /*edx*/, void* obj)
{
    int t1010;
    int t1006 = *(int*)((char*)self + 124);
    if ((int)obj != t1006) {
        if ((int)obj != 0) {
            t1010 = (int)(((il2c_gm0_s00c6f5e0*)obj)->*(*(il2c_gp0_s00c6f5e0*)&(*(int*)((char*)(((int)(*(int*)(char*)obj)))))))();
        }
        *(int*)((char*)self + 124) = (int)obj;
        if (t1006 != 0) {
            t1010 = (int)((il2c_vc1_s00c6f5e0*)t1006)->s1();
        }
    }
    if ((int)obj != 0) {
        t1010 = (int)(((il2c_gm2_s00c6f5e0*)obj)->*(*(il2c_gp2_s00c6f5e0*)&(*(int*)((char*)(((int)(*(int*)(char*)obj))) + 12))))((unsigned int)&FUN_01186577);
        if (t1010 != 0) {
            *(unsigned char*)((char*)t1010 + 117) = 0;
            t1010 = (int)((il2c_vc3_s00c6f5e0*)t1010)->s43();
            if (t1010 != 0) {
                int* hs_p1 = (int*)((char*)t1010 + 4);
                *hs_p1 &= (-2);
                t1010 = (int)((il2c_vc4_s00c6f5e0*)(((int)(*(int*)t1010))))->s91(t1010, 0);
            }
        }
    }
    *(int*)((char*)self + 16) = 1;
}

struct cRefObj_s00c6f660 {
  virtual int AddRef();
  virtual int Release();
};
struct cRefPtr_s00c6f660 {
  cRefObj_s00c6f660* mpObject;
  cRefPtr_s00c6f660& operator=(cRefObj_s00c6f660* pObject) {
    cRefObj_s00c6f660* const pTemp = mpObject;
    if (pObject) pObject->AddRef();
    mpObject = pObject;
    if (pTemp) pTemp->Release();
    return *this;
  }
  void Reset() {
    cRefObj_s00c6f660* const pTemp = mpObject;
    mpObject = 0;
    if (pTemp) pTemp->Release();
  }
};
// @ 0x00c6f660
void* __fastcall FUN_00c6f660(void* self, void* /*edx*/)
{
  char* p = (char*)self;
  void* result = 0;
  if (*(void**)(p + 0x7c) != 0) {
    _ReadWriteBarrier();
    if (*(void**)(p + 0x7c) != 0) {
      void* obj = *(void**)(p + 0x7c);
      char* gd = (char*)((void*(__thiscall*)(void*, u32))(*(void***)obj)[0xc / 4])(
          obj, 0x01186577);
      if (gd != 0) {
        *(u8*)(gd + 0x75) = 1;
        u32* q = (u32*)((void*(__thiscall*)(void*))(*(void***)gd)[0xac / 4])(gd);
        if (q != 0) {
          q[1] |= 1u;
          _ReadWriteBarrier();
          void* owner = *(void**)q;
          ((void(__thiscall*)(void*, u32*, int))(*(void***)owner)[0x16c / 4])(owner, q, 1);
        }
      }
    }
    result = (*(cRefPtr_s00c6f660*)(p + 0x7c)).mpObject;
    (*(cRefPtr_s00c6f660*)(p + 0x7c)).Reset();
    *(u32*)(p + 0x10) = 0;
  }
  return result;
}

// @ 0x00c6f6e0
void* SimOrnament::Cast(unsigned type)
{
    if (type == 0x175cdc9) return this;
    if (type == 0x102a041a) return this ? (uchar*)this + 0x210 : 0;
    if (type == 0x8367427)  return this ? (uchar*)this + 0x34 : 0;
    void* r = ((cSpatialObject_s00c8_84f0*)mSpatial_70)->Cast_00c884f0(type);
    if (r) return r;
    r = ((C_00bfc380*)mCombatant_148)->F(type);
    if (r) return r;
    r = ((cGameData_s00b1_8460*)this)->AsInterface(type);
    if (r) return r;
    return ((void* (__thiscall*)(void*, unsigned))FUN_00c751c0)(&mpVftbl_144, type);
}

struct ISetModel_c6f770 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual void SetModel(void* a);   // +0x48
};

// @ 0x00c6f770
void SimOrnament::SetStyleModel(int style, void* a, int model)
{
    mStyle_228   = style;
    mModelID_22c = model;
    ((ISetModel_c6f770*)this)->SetModel(a);
    if (mStyle_228 == 0x65658d2) mbField_116 = false;
}

// @ 0x00c6f7b0
bool SimSpatial::IsPlayerOwnedOrnament()
{
    SimOrnament* p = (SimOrnament*)((uchar*)this - 0x70);
    void* pMgr = SP::NounManager();
    int id = ((int (__thiscall*)(void*))GetPlayerEmpireOrMinus1)(pMgr);
    int mine = ((int (__thiscall*)(SimOrnament*))((void**)*(void**)p)[0x4c / 4])(p);
    return mine == id;
}

// @ 0x00c6f7f0
SimOrnament::SimOrnament()
{
    ((GameDataBase_s00c6_f6e0*)this)->ctor();
    mpVftbl_34 = &PTR_FUN_0146c56c;
    mPowerupType_38 = 0;
    mInstanceID_3c  = 0;
    mTypeID_40      = 0;
    mGroupID_44     = 0;
    mbField_48      = false;
    mpPropList_4c   = 0;
    mpField20_50    = 0;
    mpField1c_54    = 0;
    SpatialBase_s00c6_f6e0* const spatial = (SpatialBase_s00c6_f6e0*)mSpatial_70;
    mbHasBeenThrown_64 = false;
    mTimeInFlight_68   = 0.0f;
    _ReadWriteBarrier();
    mpThrowObjective_6c = 0;
    spatial->ctor();
    mpVftbl_144 = &PTR_FUN_01466c14;
    ((CombatantBase*)mCombatant_148)->ctor();
    ((IntTargetBase*)mIntTarget_210)->ctor();
    *(void**)spatial = &vtbl_Simulator_cOrnament;
    mStyle_228   = 0;
    mModelID_22c = 0;
    *(void**)this   = &PTR_AddRef_01472180;
    *(void**)((uchar*)this + 4)       = &PTR_FUN_0147216c;
    mpVftbl_34      = &PTR_FUN_01472160;
    mpVftbl_144     = &PTR_FUN_0147213c;
    *(void**)mIntTarget_210 = &PTR_FUN_01472120;
    mbVisible_230   = true;
    *(void**)mCombatant_148 = &PTR_FUN_014720b8;
}

static __forceinline void WriteClassId_c6f990(EA::IO::IStream* handle, uint32_t id)
{
    EA::IO::WriteUint32(handle, &id, 1, 0);
}

// @ 0x00c6f990
bool SimOrnament::Write(SP::cIObjectDatabaseOStream* pArchive)
{
    WriteClassId_c6f990(pArchive->GetRecord()->GetStream(), 0x175cdc9);
    bool b = ((GameDataPart_c6f990*)this)->Write(pArchive) &&
             ((SP::cSpatialObject*)mSpatial_70)->SP::cSpatialObject::Write(*pArchive);
    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)&gSimOrnamentVarList, 0x1a80d26);
    if (b && ser.Serialize(*pArchive)) return true;
    return false;
}

// @ 0x00c6fac0
void SimOrnament::Destroy()
{
    void* p = mpRefCount_2c;
    if (p) {
        mpRefCount_2c = 0;
        ((void (__thiscall*)(void*))vc(p, 4))(p);
    }
    ((void (__thiscall*)(void*))FUN_00ac0450)(mIntTarget_210);
    ((Simulator::cSpatialObject*)mSpatial_70)->sub_b2e0();
}

// @ 0x00c6fb80
bool SimSpatial::LoadModelOrnament(void* pModel)
{
    struct FlagTag { bool value; };
    struct SpatialView {
        virtual void v00() = 0;
        virtual void v01() = 0;
        virtual void v02() = 0;
        virtual void v03() = 0;
        virtual void v04() = 0;
        virtual void v05() = 0;
        virtual void v06() = 0;
        virtual void v07() = 0;
        virtual void v08() = 0;
        virtual void v09() = 0;
        virtual void v0a() = 0;
        virtual void* GetPosition() = 0;                     // +0x2c
        virtual void v0c() = 0;
        virtual void v0d() = 0;
        virtual void v0e() = 0;
        virtual void v0f() = 0;
        virtual void v10() = 0;
        virtual void v11() = 0;
        virtual void v12() = 0;
        virtual void v13() = 0;
        virtual void v14() = 0;
        virtual void v15() = 0;
        virtual void v16() = 0;
        virtual void v17() = 0;
        virtual void v18() = 0;
        virtual void v19() = 0;
        virtual float* GetBounds() = 0;                      // +0x68
        virtual void v1b() = 0;
        virtual void v1c() = 0;
        virtual void v1d() = 0;
        virtual void v1e() = 0;
        virtual void v1f() = 0;
        virtual void v20() = 0;
        virtual void v21() = 0;
        virtual void v22() = 0;
        virtual void v23() = 0;
        virtual void v24() = 0;
        virtual void v25() = 0;
        virtual void v26() = 0;
        virtual void v27() = 0;
        virtual void v28() = 0;
        virtual void v29() = 0;
        virtual void v2a() = 0;
        virtual int GetModel() = 0;                          // +0xac
    };
    SpatialView* view = (SpatialView*)this;
    bool ok = ((bool (__thiscall*)(void*, void*))FUN_00c8a550)(this, pModel);
    if (ok) {
        if (mStyle_1b8 == 0x65658d2) {
            float a = fabsf_(view->GetBounds()[4]);
            float b = fabsf_(view->GetBounds()[1]);
            const float& radius = a > b ? a : b;
            ((void (__thiscall*)(void*, void*, float, int, int))FUN_00b83c40)(
                SP::PlanetModel(), view->GetPosition(), radius, 0x10000000, 0);
            SP::cGameNounManager* nouns = SP::NounManager();
            void* cities = ((void* (__thiscall*)(void*, void*, void*, void*, void*, void*))FUN_00b21340)(
                nouns, (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00acdff0,
                (void*)FUN_00b1e500, (void*)0x018c43e8);
            void* position = view->GetPosition();
            FlagTag tag = { false };
            void* city = ((void* (__cdecl*)(void*, void*, FlagTag))FUN_00ac9310)((uchar*)cities + 4, position, tag);
            if (city != 0)
                ((void (__thiscall*)(void*))FUN_00bd9710)(city);
        } else if (mStyle_1b8 == 1) {
            int tg = *(int*)((uchar*)this - 0x38);
            if (tg == 0xb || (tg == 0xe && *(int*)((uchar*)gpGlobalUI + 0xcc) == 1)) {
                void* pGd = ((void* (__thiscall*)(void*))FUN_00b18530)((uchar*)this - 0x70);
                int r = view->GetModel();
                if (r != 0 && (pGd == 0 || *(int*)((uchar*)pGd + 0x24) != 2)) {
                    *(unsigned*)((uchar*)r + 4) |= 0x100;
                    *(uchar*)((uchar*)r + 0x5d) = 1;
                }
            }
        }
    }
    return ok;
}

// @ 0x00c6fcd0
SimCursorAttachment::SimCursorAttachment()
{
    ((GameDataBase_s00c6_f6e0*)this)->ctor();
    ((SpatialBase_s00c6_f6e0*)mSpatial_34)->ctor();
    *(void**)mSpatial_34 = &vtbl_cPlaceholderColonyEditorCursorAttachment;
    *(void**)this       = &PTR_AddRef_014722d8;
    *(void**)((uchar*)this + 4) = &PTR_FUN_014722c4;
}

// @ 0x00c6fd20
void* SimCursorAttachment::Cast(unsigned type)
{
    if (type == 0x2c5c935) return this;
    void* r = ((cGameData_s00b1_8460*)this)->AsInterface(type);
    if (!r) r = ((cSpatialObject_s00c8_84f0*)mSpatial_34)->Cast_00c884f0(type);
    return r;
}

// @ 0x00c6fdc0
void SimCursorAttachment::Destroy()
{
    void* p = mpRefCount_2c;
    if (p) {
        mpRefCount_2c = 0;
        ((void (__thiscall*)(void*))vc(p, 4))(p);
    }
    ((Simulator::cSpatialObject*)mSpatial_34)->sub_b2e0();
}

// @ 0x00c6fe00
int Func6fe00(int type)
{
    switch (type) {
    case 4: case 10: case 11: return 1;
    case 5: case 7: case 8: case 9: return 2;
    case 6: case 12: return 0;
    default: return 0;
    }
}

// @ 0x00c6fe50
bool Func6fe50(WorldObject* pObj)
{
    WorldObject* pType = (WorldObject*)((void* (__thiscall*)(void*))FUN_00b8de30_s00c6_f6e0)(pObj);
    SP::cSPEditorVerbIcon* pIcon = (SP::cSPEditorVerbIcon*)pType;
    if (pIcon->GetState() == 5) {
        SP::cGameNounManager* pNounMgr = (SP::cGameNounManager*)pType;
        void* pAvatar = pNounMgr->GetAvatar();
        void* pMgr = ((void* (__stdcall*)(void*))SP::StarManager)(pAvatar);
        void* pEmpire = ((void* (__thiscall*)(void*))FUN_00ba9370)(pMgr);
        return (void*)cEmpireGetHomePlanet((cEmpire*)pEmpire) == pObj;
    }
    return false;
}
