// src/game/SPGonzago/_at_00c30000.cpp -- migrated from slice(s) s00c3ee20, s00c3daa0, s00c368c0, s00c35810 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c30000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_013c3880();
extern "C" char g_1466c14[];
extern "C" char g_146c56c[];
extern "C" char g_146c578[];
extern "C" char g_146c598[];
extern "C" char g_146c600[];
extern "C" char g_146c628[];
extern "C" char g_146c700[];
extern "C" char g_146c6ec[];
extern "C" char g_146c774[];
extern "C" char g_146c790[];
extern "C" char g_146c7f8[];
extern "C" char g_146c820[];
extern "C" char g_146c8e4[];
extern "C" char g_146c8f0[];

#include "EA/IO/StreamAdapter.h"
#include <string.h>
#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cEmpire.h"
#include "SP/cGameBundle.h"
#include "SP/EditorAccessors.h"
#include "SP/GonzagoSystems.h"
#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>

// unnamed retail callees and globals (address in the comment)
extern float g_Zero15812d0;      // 0x015812d0
extern float g_Zero15812d4;      // 0x015812d4
extern float g_Zero15812d8;      // 0x015812d8
extern float g_Zero15812dc;      // 0x015812dc
extern float g_Zero15812e0;      // 0x015812e0
extern float g_kThreeTenths;     // 0x013eb8c8   0.3
extern float g_kTwoHundredths;   // 0x013ef580   0.02
extern float g_kSixTenths;       // 0x013ec4b0   0.6
extern "C" float g_f1486110;            // 0x01486110   5.0
extern float g_kTen;             // 0x01473c70   10.0
extern float g_kTwentyFive;      // 0x013ebc5c   25.0
extern float g_kFifty;           // 0x013f1cac   50.0
static const float g_kOne = 1.0f;             // 0x01485720   1.0
extern float g_f168df38;         // 0x0168df38
extern float g_f168df3c;         // 0x0168df3c
extern float g_f168df40;         // 0x0168df40
extern float g_f1581338;         // 0x01581338
extern float g_f15812f4;         // 0x015812f4
extern float g_f15812f8;         // 0x015812f8
extern float const g_13ec4b8;    // 0x013ec4b8  (epsilon)
extern float g_f13ec5b4;         // 0x013ec5b4
extern "C" void* gInteractableSpatialSerializerList;         // 0x0157a1f8
extern "C" void* g_p1573038;         // 0x01573038
extern uint8_t g_p146b998[];     // 0x0146b998  vtbl cGameBundle
extern uint8_t g_p146b984[];     // 0x0146b984
extern uint8_t g_p146b8c0[];     // 0x0146b8c0
extern uint8_t g_p146b8a0[];     // 0x0146b8a0
extern uint8_t g_p146ba68[];     // 0x0146ba68
extern uint8_t g_p146ba58[];     // 0x0146ba58
extern uint8_t g_p146bac0[];     // 0x0146bac0
extern "C" void* g_p15816b8;         // 0x015816b8
extern const wchar_t g_wcGameBundleContainer[];  // 0x0146b874
extern "C" void* DAT_016dda8c;         // 0x016dda8c  background-sim manager global
extern float g_f168df28;         // 0x0168df28
extern float g_f168df2c;         // 0x0168df2c
extern float g_f168df30;         // 0x0168df30
#include <math.h>
#include "SP/cBehaviorTreeData.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPGameDataUFO.h"
#include "nSPBehaviorTree/Stimuli.h"
#include <stdlib.h>
#include "SP/EditorBaseHelpers.h"
#include "SP/cGameNounManager.h"
#include "Simulator/cSpatialObject.h"
#include "SP/cInteractionTarget.h"
#include "SP/SpeciesManagerTypes.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/string.h"
#include "SP/cInteractionAgent.h"
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }  // 0x0059c190
namespace ba5650 { struct cEmpire; void* FUN_00ba5bc0(cEmpire* empire, int n); }  // 0x00ba5bc0
struct cCombatant { ~cCombatant(); };                             // 0x00bfcd00
struct BgSimMgr { void RemovePlayerColony(void* record); };       // 0x01021ab0
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };        // 0x00c89630
struct PlantVirtual { virtual void Slot00(); };
struct PlantVirtual4 { virtual void Slot00(); };
extern wchar_t gEmptyString16[];
extern "C" void* gPropertyManager;
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
struct IStreamB;
class cGameData_s00b2_5c30;
struct FieldVec;
struct Strm;
namespace SP { class cTribe; }
struct Obj_s0088_5c90 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int m_885c90();  // 0x00885c90
};
struct C_00ac0320 {  // defined in SPGonzago/_at_00ac0000.cpp
    void* F(unsigned int);  // 0x00ac0320
};
struct cGroundEditorRes_00ac79d0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void* getContainer();  // 0x00ac79d0
};
struct cGameData_s00b1_8600 {  // defined in SPGonzago/SmallFunctions.cpp
    void Read(Strm*);  // 0x00b18600
};
struct SpatialObjPart {  // defined in SPGonzago/SmallFunctions.cpp
    void Read(Strm*);  // 0x00c88b00
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct VarListSerializer {  // defined in SPEngine/SPLoadSaveHelp.cpp
    int GetFields(FieldVec&);  // 0x00695960
};
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
struct Owner;
struct Src;
struct cRewardTierOwner;
void FUN_00ace0f0(Owner*, Src*);  // 0x00ace0f0
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cSpatialObject_s00c8_84f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Cast_00c884f0(unsigned int) const;  // 0x00c884f0
};
struct PropHost_s00c4_1d00 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Get34b(unsigned int) const;  // 0x00c41d00
};
struct cFoodMatState_s00c9_0460 {  // defined in SPGonzago/SmallFunctions.cpp
    int IsEmpty();  // 0x00c90460
};
namespace SP {
struct cGameData_s00b1_81d0 : PlantVirtual, PlantVirtual4 {  // defined in SPGonzago/SPGameData.cpp
    uint8_t mPad08[0x2c];
    cGameData_s00b1_81d0();  // 0x00b18660
    void DtorBody();  // 0x00b184c0
    bool Write(IStreamB*);  // 0x00b18590
}; }
void operator delete[](void*);  // 0x00f47380
struct Big2;
struct cInteractionTarget {  // defined in SPGonzago/InteractionTarget.cpp
    void FUN_00ac0520();  // 0x00ac0520
    void FUN_00ac0450();  // 0x00ac0450
};
struct FeedbackMgr {  // defined in SPGonzago/SPGameNounManager.cpp
    void* GetFeedback(unsigned int);  // 0x00b20750
    int ClassifyById(unsigned int);  // 0x00b20790
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cEmpire_s00c3_49e0 {  // defined in SPGonzago/SPEmpire.cpp
    void PickRandomPersonality();  // 0x00c35320
};
struct cCommunity {  // defined in SPGonzago/_at_00c80000.cpp
    void func5Ch(float);  // 0x00c884a0
};
struct SpatialPos {  // defined in SPGonzago/_at_00c80000.cpp
    void Fn();  // 0x00c88870
};
extern "C" int FUN_00ac8fa0(int*, int, int) throw(...);  // 0x00ac8fa0
namespace SP { class cGameViewManager; }
namespace SP { ::SP::cGameViewManager* GameViewManager(); }  // 0x00b3d240
namespace SP { class cBundleManager; }
namespace SP { ::SP::cBundleManager* BundleManager(); }  // 0x00b3d2b0
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager* EffectsManager(); }  // 0x0067ddd0
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
using SP::cVarListSerializer;

// ---- items of slice s00c35810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" uint32_t __cdecl FUN_00ac8730(void* p) throw(...);              // 0x00ac8730
struct C_00baf630 { void FUN_00baf630(int, void*); };           // 0x00baf630
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);  // 0x00bba790
// eastl::vector as the empire and star records hold it
template <class T> struct RecordVector_s00c35810 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) const { return mpBegin[i]; }
};

namespace SP { bool __cdecl HasColony(void* obj, void* emp, uint32_t c); } // 0x00c70150
class cEmpire {
public:
    uint8_t  pad00[0x70];
    RecordVector_s00c35810<cEmpire*> mAllies;   // +0x70
    uint8_t  pad7c[0x84 - 0x7c];
    uint32_t mEmpireId;       // +0x84
    RecordVector_s00c35810<void*> mStars;    // +0x88
    uint8_t  pad94[0xb0 - 0x94];
    uint32_t mHomeStar;       // +0xb0
    uint32_t mHomePlanet;     // +0xb4

    bool Remove(void* planet);       // 0x00c35810
    void SetHomePlanet(cRewardTierOwner* planet);        // 0x00c316c0
    bool RemoveStar(void* star, bool b);     // 0x00c34ee0
};
class cGameBundle {
public:
    void*    mpVtbl;       // +0x00
    void*    mpVtbl2;      // +0x04
    uint8_t  pad08[0x2c - 0x08];
    void*    mpOwner;      // +0x2c  (owned object with vtbl[1] dtor)
    uint8_t  pad30[0x34 - 0x30];
    uint8_t  mSpatial[0x108 - 0x34];   // cSpatialObject at +0x34
    uint8_t  mInteract[0x120 - 0x108]; // cInteractionTarget at +0x108
    void*    mpField120;   // +0x120
    uint8_t  mField124;    // +0x124
    uint8_t  pad125[3];
    void*    mpField128;   // +0x128
    uint32_t mField12c;    // +0x12c
    uint32_t mField130;    // +0x130
    float    mField134;    // +0x134
    uint8_t  mField138;    // +0x138

    cGameBundle* Ctor();                                   // 0xc35dc0
    void  Dtor();                                          // 0xc35f70
    void  Write(uint32_t s);                               // 0xc35c60
    void  Read(uint32_t s);                                // 0xc35cb0
    uint32_t GetFieldValues(uint32_t s);                   // 0xc35e70
    void  Reset128And2c();                                 // 0xc35fe0
    void  Set12c134(uint32_t a, float f);                  // 0xc35b20
    uint32_t ComputeState();                               // 0xc35b60
    bool  IsState0Or4();                                   // 0xc35d20
    bool  IsState234();                                    // 0xc35d40
    void* CastTo(uint32_t key);                            // 0xc35ad0
};
class cGameBundleGroundContainer {
public:
    void*    mpVtbl;       // +0x00
    void*    mpVtbl2;      // +0x04
    uint8_t  pad08[0x2c - 0x08];
    void*    mpOwner2c;    // +0x2c  (owned object with vtbl[1] dtor)
    uint8_t  pad30[0x34 - 0x30];
    uint8_t  mSpatial[0x58 - 0x34]; // embedded object at +0x34
    float    mField58;     // +0x58
    void*    mpField5c;    // +0x5c

    cGameBundleGroundContainer* Ctor();                    // 0xc36510
    void*  CastTo(uint32_t key);                           // 0xc36560
    void   Init(uint32_t obj);                             // 0xc365a0
    void   Dtor2c();                                       // 0xc36690
    bool   Write(void* stream);                            // 0xc366c0
    bool   Read(void* stream);                             // 0xc36740
    bool   AddToProfile(struct ProfileParent* parent);     // 0xc368c0
};
class cGameObj64 {
public:
    uint8_t pad00[0x64];
    void*   mpField64;     // +0x64
};
bool     __cdecl FUN_00c36870(cGameObj64* self, void* b);   // 0xc36870
extern "C" bool     __cdecl FUN_00c364e0(void* a, void* b) throw(...);          // 0xc364e0
void*    __stdcall FUN_00c365e0(void* param1, void* param2); // 0xc365e0
struct BaseGameData {                                   // SP::cGameData at +0
    void  Read(uint32_t s);                             // 0xb18600
    uint32_t WriteAsText(uint32_t s);                   // 0xb18420
    void  GetFieldValues(uint32_t s);                   // 0xb18550
};
struct BaseSpatial {                                    // SP::cSpatialObject at +0x34
    void  Dtor();                                       // 0xc8a420
    void  Read(uint32_t s);                             // 0xc88b00
};
struct GroundBase {                                     // embedded at ground +0x34
    void  Ctor();                                       // 0xcee630
    void  Dtor();                                       // 0xcee7e0
    bool  WriteObj(uint32_t stream);                    // 0xcee3d0
    bool  ReadObj(uint32_t stream);                     // 0xcee440
    uint32_t SetObj(uint32_t obj);                      // 0xcee250
    uint32_t InitObj(uint32_t obj, uint32_t a, float b, float c, int d); // 0xcee2c0
    float* GetDir();                                    // slot 11 (+0x2c)
    float* GetPos();                                    // slot 12 (+0x30)
    void   SetDir(const float* v);                      // slot 14 (+0x38)
    float  GetScalar();                                 // slot 13 (+0x34)
};
struct StreamWrite {                                    // vtable slot 6 (0x18)
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual EA::IO::IStream* Slot18();
};
struct CastTarget {                                     // vtable slot 8 (0x20)
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual StreamWrite* GetStream();
};
struct CallTarget0320 { };  // 0x00ac0320
struct CallTargetB18460 { }; // 0x00b18460
struct CallTargetC884f0 { }; // 0x00c884f0
struct VObj {
    virtual void v0();
    virtual void v1();   // slot 1 (+0x04)
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();   // slot 7 (+0x1c)
};
struct PlanetModelT { void DirToSurface(); };
struct C0B7C0;                               // creature checked by cCreatureBase::CheckTargetA
struct C0AC79D0 { };         // 0x00ac79d0 thiscall on FUN_00b3d2b0()
struct C0B25C30 { };         // 0x00b25c30 thiscall on NounManager()
struct C0BFC5F0 { };         // 0x00bfc5f0 thiscall on NounManager()
struct C0C88870 { };            // 0x00c88870 thiscall base func
struct C0C90460 { };        // 0x00c90460 thiscall test
struct Obj274 { uint8_t pad[0x274]; void* p274; };  // object exposing +0x274
struct C0EB0EA0 { void* Ctor(); };           // 0x00eb0ea0 cPlayerCityMusic ctor
struct C0EAB410 { void* Ctor(uint32_t kind); }; // 0x00eab410 ctor
struct C0C35320 { }; // 0x00c35320
struct C0B7F1F0 { void* Build(); };          // 0x00b7f1f0 BuildSurfaceOrientation
struct FF367E0 {
    void Apply(void* obj);
};
struct FF36030 {
    bool Test();   // 0x00c36030
};
struct FF360F0 {
    void Push();   // 0x00c360f0
};
struct FF359A0 {
    void Setup(void* star, uint8_t flag);   // 0x00c359a0
};
struct GDVec;
struct NounMgr {
    GDVec*   GetGameDataVector(void* a, void* b, void* c, void* d, void* e);
};
struct StarMgr {
    void* GetPlayerStar();                // 0x00885c90
};
struct C0B8DE30v { };        // 0x00b8de30 thiscall on planet
struct C0CE6950v { };    // 0x00ce6950 thiscall GetCommContext
struct MsgSrv {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void Emit4(uint32_t a, uint32_t b, uint32_t c, uint32_t d);  // slot 6 (+0x18)
};
struct EffMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    uint8_t Acquire(uint32_t key, void** out, uint32_t c);  // slot 11 (+0x2c)
};
struct Spatial34 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    float* GetPos();     // slot 11 (+0x2c)
    float* GetDir();     // slot 12 (+0x30)  -- direction quat
    float  GetScalar();  // slot 13 (+0x34)
    void   SetVal(const void*);  // slot 14 (+0x38)
};
struct Acquired {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    void Push(const void* v);   // slot 6 (+0x18)
};
// ---- items of slice s00c35810 end

// ---- items of slice s00c368c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
extern u32*        g_pBucketArr;   // 0x0152d6a0
u32 g_nBuckets = 1;     // 0x0152d6a4
struct WStr {
  u32* mBegin;   // +0x00
  u32* mEnd;     // +0x04
  u32* mCap;     // +0x08
};
WStr* __cdecl PathPick(WStr* out, WStr* prefix, WStr* suffix);   // 0x00688f00
void  __cdecl WStrFormat(WStr* out, const wchar_t* fmt, void* arg); // 0x0041e050
struct PtrVec {
  u32* mBegin;   // +0x00
  u32* mEnd;     // +0x04
  u32* mCap;     // +0x08
};
struct Loco {
  void* vtbl;              // +0x00  (ufo+0x34)
  void* Find(u32 key);                       // 0x00c41d00
  void  Set(void* p);                        // 0x00c421b0
  u8    Write(void* stream);                 // 0x00c448a0
};
struct Combat {
  void* vtbl;              // +0x00  (ufo+0x508)
  void* Find2(u32 key);                      // 0x00bfc380
  u8    Write(void* stream);                 // 0x00bfc4a0
};
struct Timer {
  u8 data[0x3c];                             // 0x00c37b8 sized subobject
  void Restart();                            // 0x00bc3130
};
struct Ufo {
  void*  vtbl;                 // +0x000
  u8     pad004[0x30];         // +0x004
  Loco   loco;                 // +0x034
  u32*   p38;                  // +0x038
  u8     pad03c[0x1c];         // +0x03c
  float  f58;                  // +0x058
  u32    idx5c;                // +0x05c
  u8     pad060[0x1a8];        // +0x060
  void*  p208;                 // +0x208
  u8     pad20c[0x2fc];        // +0x20c
  Combat combat;               // +0x508
  u8     pad50c[0x34];         // +0x50c
  float  f540;                 // +0x540
  u8     pad544[0x184];        // +0x544
  void*  p6c8;                 // +0x6c8
  u8     pad6cc[0x14];         // +0x6cc
  u32    u6e0;                 // +0x6e0
  u8     pad6e4[0x30];         // +0x6e4
  u32    state714;             // +0x714
  u8     pad718[0x4c];         // +0x718
  void*  p764;                 // +0x764
  u8     pad768[0x14];         // +0x768
  u8     b77c;                 // +0x77c
  u8     b77d;                 // +0x77d
  u8     b77e;                 // +0x77e
  u32    k780;                 // +0x780
  u32    k784;                 // +0x784
  u32    k788;                 // +0x788
  u8     b78c;                 // +0x78c
  u8     b78d;                 // +0x78d
  u8     pad78e[0x0a];         // +0x78e
  void*  p798;                 // +0x798
  void*  p79c;                 // +0x79c
  void*  p7a0;                 // +0x7a0
  void*  p7a4;                 // +0x7a4
  u8     pad7a8[0x08];         // +0x7a8
  void*  p7b0;                 // +0x7b0
  u8     pad7b4[0x04];         // +0x7b4
  Timer  timer;                // +0x7b8
  float  f7f4;                 // +0x7f4
  float  f7f8;                 // +0x7f8
};
struct ParamObj {
  void*  vtbl;                 // +0x000  (vtable of the source object)
  PtrVec vec;                  // +0x004
};
struct Big2 {
  Big2* init(void*);                // 0x00694e60
};
struct GroundContainer {
  u8     pad00[0x18];
  PtrVec list;                 // +0x018
  u8     pad24[0x08];          // +0x024
  WStr   name;                 // +0x02c
};
struct EAIter {
  u32 p0;                      // +0x00
  u32 p1;                      // +0x04
  u32 p2;                      // +0x08
  u32 p3;                      // +0x0c
};
struct EAHash {
  EAIter find(const u32& key);            // 0x00645ed0
};
extern "C" void __stdcall WaitingList1_Insert(void* pos, void* value) throw(...);   // 0x00690b80
void __stdcall FUN_00695b40(void* a, void* b, const wchar_t* c); // 0x00695b40
// ---- declarations for 0x00c36ae0 (attractor scan) ----
typedef float* (__thiscall *TFfp0)(void*);
typedef void   (__thiscall *TFv0)(void*);
typedef void   (__thiscall *TFv1)(void*, u32);
typedef void*  (__thiscall *TFmix)(void*, float, void*, void*, void*, void*);
extern u8          g_b168df34;     // 0x0168df34
float  __cdecl GetPropFloat(void* src, u32 key, float def);
u32    __cdecl FUN_00cee370();                 // 0x00cee370
struct C_s00c0_bd70 { bool Flag388(); };       // 0x00c0c0e0
namespace Simulator { class cCreatureBase { public: bool CheckTargetA(void* target); }; }  // 0x00c0b7c0
extern "C" void   __cdecl Fn_00d3d420() throw(...);
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);
struct GDVec {
  u32  pad00;
  u32* mBegin;                 // +0x004
  u32* mEnd;                   // +0x008
};
struct Cand {
  u8    pad000[0xc0];          // +0x000
  void* vtbl;                  // +0x0c0
  u8    pad0c4[0x135 - 0xc4];  // +0x0c4
  u8    b135;                  // +0x135
  u8    pad136[0xb1c - 0x136]; // +0x136
  s32   b1c;                   // +0xb1c
  u8    padB20[0xb5e - 0xb20]; // +0xb20
  u8    b5e;                   // +0xb5e
};
// ---- items of slice s00c368c0 end

// ---- items of slice s00c3daa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float gF_1485720 = 1.0f;   // 0x01485720  1.0f
extern float gF_13eb1bc;   // 0x013eb1bc  -1.0f
void* g_168e568 = 0;    // 0x0168e568
int g_168e56c = 0;    // 0x0168e56c
int g_168e570 = 0;    // 0x0168e570
int g_168e57c = 0;    // 0x0168e57c  (dword guard, tested as byte)
struct FnB184c0 { };                      // 0x00b184c0 cGameData::~cGameData
struct FnB18420 { int __thiscall f(void* pData); };            // 0x00b18420 cGameData::WriteAsText
struct FnA05270 { void __thiscall f(); };                      // 0x00a05270 cAnimatingCreature::Release
struct FnAbfec0 { void __thiscall f(); };                      // 0x00abfec0
struct FnAc0520 { };                      // 0x00ac0520
struct FnC432e0 { void __thiscall f(); };                      // 0x00c432e0
struct FnA02c30 { void __thiscall f(); };                      // 0x00a02c30 cAnimatingCreature::AddRef
void* __cdecl FUN_00b18660(void*);                             // 0x00b18660 cGameData::cGameData
void  __cdecl FUN_00c43860(void*);                             // 0x00c43860
void  __cdecl FUN_00ac03d0(void*);                             // 0x00ac03d0 cInteractionTarget::cInteractionTarget
extern "C" void  __cdecl Combatant_ctor(void*) throw(...);                             // 0x00bfd4e0 cCombatant::cCombatant
void  __cdecl FUN_00abfe50(void*);                             // 0x00abfe50
void* __cdecl FUN_004df440(void*);                             // 0x004df440 GetPlantProfile
struct C3eac0 { void* f(void* other); };                       // 0x00c3eac0
struct CQueryCast {                                            // cGamePlant base query interface
};
struct CNotifyOwner {                                          // spatial notify
};
struct CCastOwner {                                            // cGamePlant::Cast
    void* Cast(int type);
};
struct C3e700 { void f(); };                                   // 0x00c3e700
struct C3e800 { void f(void* p); };                            // 0x00c3e800
struct C3e8e0 { void f(int* p); };                             // 0x00c3e8e0
// ---- items of slice s00c3daa0 end

// ---- items of slice s00c3ee20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
struct ModelKey {
    uint32_t typeID;                // 0x00
    uint32_t instanceID;            // 0x04
    uint32_t groupID;               // 0x08
};
class cSpatialObject : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual Vec3* GetPosition();          // 0x2c
    virtual Vec3* GetDirection();         // 0x30
    virtual void v34();
    virtual void SetPosition(const cSPVector3& position); // retail slot 0x38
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
    virtual void va8(int nState, int bA, int bB);   // 0xac
    virtual void* GetModel();                        // 0xb0
    virtual void vb4();
    virtual void vb8();
    virtual void vbc(int a);
    virtual void vc0();
    virtual bool vc4();

    Vec3 mPosition;                 // 0x04
    uint8_t mPad10[0x24];           // 0x10
    Vec3 mLocalExtentsMin;          // 0x34
    Vec3 mLocalExtentsMax;          // 0x40
    Vec3 mOriginalExtentsLower;     // 0x4c
    Vec3 mOriginalExtentsUpper;     // 0x58
    float mFootprintRadius;         // 0x64
    uint8_t mPad68[0x20];           // 0x68
    uint32_t mFlags;                // 0x88
    uint8_t mPad8c[0x18];           // 0x8c
    uint8_t mVisible;               // 0xa4
    uint8_t mHidden;                // 0xa5
    uint8_t mPadA6[0x5a];           // 0xa6
    ModelKey mModelKey;             // 0x100
    uint8_t mPad10c[0x0a];          // 0x10c
    uint8_t mbKeepPinnedToPlanet;   // 0x116
    uint8_t mPad117[0x16];          // 0x117
    uint8_t mModelStateIndex;       // 0x12d
    uint8_t mPad12e[0x02];          // 0x12e
    uint8_t mModelReady;            // 0x130

    bool LoadModel(void* pModel);
    bool Write(void* pData);
};
class cGameData : public cSpatialObject {
public:
    bool Read(void* pData);
    bool Write(void* pData);
    bool Init(void* pData, int a, int b);
    int GetFieldValues(int nFlags);
    int WriteAsText(void* pData);
};
class cOrnament : public cGameData {
public:
    uint8_t mPad134[0x104];         // 0x134
    cOrnament();                              // 0x00c6f7f0
    void Shutdown();                          // 0x00c6fac0, no-argument thiscall
};
class cHitSphere : public cOrnament {
public:
    float mRadius;                  // 0x238
    float mMinScreenSize;           // 0x23c
    float mMaxScreenSize;           // 0x240
    float mMinDistance;             // 0x244
    float mMaxDistance;             // 0x248
    cGameData* mpDelegate;          // 0x24c

    cHitSphere();
    void SetSphere(const cSPVector3& position, float radius); // 0x00c3f160
    void Shutdown();                                        // 0x00c3f310
    bool Write(void* pData);
    void* Cast(void* pType);
    int GetDelegateLowerBound();
    void RemoveOwner();
};
class cSolarHitSphere : public cHitSphere {
public:
    cSolarHitSphere();
    void* Cast(int nType);
};
// the simulator-side ornament object the hit spheres belong to (its own query interface cast)
class SimOrnamentCast {
public:
    void* Cast(int nType);          // 0x00c6f6e0
    void Destroy();                 // 0x00c6fac0
    void Construct();               // 0x00c6f7f0
};
// the sub-object vtables a hit sphere installs while it is constructed
struct CHitSphereVtbls {
    void* mpVtbl00;                 // 0x00
    void* mpVtbl04;                 // 0x04
    uint8_t mPad08[0x2c];           // 0x08
    void* mpVtbl34;                 // 0x34
    uint8_t mPad38[0x38];           // 0x38
    void* mpVtbl70;                 // 0x70
    uint8_t mPad74[0xd0];           // 0x74
    void* mpVtbl144;                // 0x144
    void* mpVtbl148;                // 0x148
    uint8_t mPad14c[0xc4];          // 0x14c
    void* mpVtbl210;                // 0x210
};
class cGameplayMarker : public cGameData {
public:
    uint8_t mType;                  // 0x134
    uint8_t mPad135[0x03];          // 0x135
    uint32_t mId;                   // 0x138
    uint32_t mDefinitionId;         // 0x13c
    uint8_t mPad140[0x08];          // 0x140
    uint8_t mNounData[0xa00];       // 0x148
    uint8_t mPadB48[0x20];          // 0xb48
    IRefCounted* mpTriggerA;        // 0xb68
    IRefCounted* mpTriggerB;        // 0xb6c
    IRefCounted* mpUseNounTriggers; // 0xb70
    IRefCounted* mpNextMarker;      // 0xb74

    cGameplayMarker();
    void* Destroy(int bDelete);
    void Shutdown();
    bool Read(void* pData);
    bool InitFromDefinition(void* pData, int a, int b);
};
// Retail interface-query views: these three owners share their primary base.
struct SimOrnament { void* Cast(unsigned int type); void Destroy(); };  // cOrnament, 0x00c6f6e0, 0x00c6fac0
// IDs are full-width values; the generated InterfaceId enum has a narrower range.
namespace RetailSolarHitSphere {
class cOrnament {
public:
    void* AsInterface(uint32_t type); // 0x00c6f6e0, thiscall, ret 4
};
class cHitSphere : public cOrnament {};
class cSolarHitSphere : public cHitSphere {
public:
    void* AsInterface(uint32_t type);
};
}
// the base sub-object a marker destructor runs over: its own vtable (0x146c56c) and four references
struct CMarkerBase {
    void* mpVtbl00;                 // 0x00
    uint8_t mPad04[0x14];           // 0x04
    IRefCounted* mpRef18;           // 0x18
    IRefCounted* mpRef1c;           // 0x1c
    IRefCounted* mpRef20;           // 0x20
    uint8_t mPad24[0x14];           // 0x24
    IRefCounted* mpRef38;           // 0x38
};
// ---- items of slice s00c3ee20 end

// @ 0x00c35810
bool cEmpire::Remove(void* planet)
{
    if (planet == 0)
        return false;
    if (mEmpireId == SP::GetPlayerEmpireID())
        ((BgSimMgr*)DAT_016dda8c)->RemovePlayerColony(planet);

    void* const star = (void*)((cBioElemSort*)planet)->SortBanners();
    void* otherPlanet = 0;
    const RecordVector_s00c35810<void*>& planets = *((RecordVector_s00c35810<void*>* (__thiscall*)(void*))FUN_00bba790)(star);
    const int planetCount = planets.size();
    for (int i = 0; i < planetCount; ++i)
    {
        void* const candidate = planets[i];
        if (candidate != planet && candidate != 0 && SP::HasColony(candidate, this, 0))
        {
            otherPlanet = candidate;
            break;
        }
    }

    if ((uint32_t)((::cStarRecordRef_s00ce_6950*)planet)->GetCommContext() == mHomePlanet)
    {
        if (otherPlanet == 0 && mStars.size() == 1)
            ba5650::FUN_00ba5bc0((ba5650::cEmpire*)this, 6);
        mHomePlanet = (uint32_t)-1;
        mHomeStar = (uint32_t)-1;
        ((C_00baf630*)SP::StarManager())->FUN_00baf630(mEmpireId, 0);
        ((MsgSrv*)SP::MessageServer())->Emit4(0x43f2586, 0, 0, 0);
    }

    const uint32_t playerId = SP::GetPlayerEmpireID();
    const int allyCount = mAllies.size();
    for (int k = 0; k < allyCount; ++k)
    {
        if (mAllies[k]->mEmpireId == playerId)
        {
            ((MsgSrv*)SP::MessageServer())->Emit4(0x43f2585, 0, 0, 0);
            break;
        }
    }

    if (otherPlanet != 0)
    {
        if (mHomePlanet == (uint32_t)-1)
            SetHomePlanet((cRewardTierOwner*)otherPlanet);
        return true;
    }
    return RemoveStar(star, true);
}

void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct IEmpireObject_s00c3_59a0
{
    virtual void AddRef();
    virtual void Release();
    virtual void v2();
    virtual void* Cast(unsigned int typeID);
};
struct EmpireFeedback_s00c3_59a0 { char mPad000[0x274]; IEmpireObject_s00c3_59a0* mpPersonality; };
struct cPlayerPersonality_s00c3_59a0 : IEmpireObject_s00c3_59a0 { char mPad[0x21c]; cPlayerPersonality_s00c3_59a0(); };   // 0x00eb0ea0
struct cCityPersonality_s00c3_59a0 : IEmpireObject_s00c3_59a0 { char mPad[0x24]; cCityPersonality_s00c3_59a0(unsigned int kind); };   // 0x00eab410
struct EmpireFlags_s00c3_59a0 { unsigned int mValue; void Set(unsigned int mask) { mValue |= mask; } };
struct cEmpireView_s00c3_59a0
{
    char mPad000[0x50];
    EmpireFlags_s00c3_59a0 mFlags;
    char mPad054[4];
    int mState;                                                 // +0x58
    char mPad05c[0x84 - 0x5c];
    void* mpStar;                                               // +0x84
    char mPad088[0x104 - 0x88];
    EA::AutoRefCount<IEmpireObject_s00c3_59a0> mpPersonality;   // +0x104
};

// @ 0x00c359a0
void FF359A0::Setup(void* star, uint8_t flag)
{
    ((cEmpireView_s00c3_59a0*)this)->mpStar = star;
    FeedbackMgr* nm = (FeedbackMgr*)SP::NounManager();
        if (flag)
    {
        if (nm->ClassifyById((uint32_t)star) == 4)
        {
            IEmpireObject_s00c3_59a0* fb = (IEmpireObject_s00c3_59a0*)nm->GetFeedback((uint32_t)star);
            EmpireFeedback_s00c3_59a0* o = fb ? (EmpireFeedback_s00c3_59a0*)fb->Cast(0x901f1362) : 0;
            ((cEmpireView_s00c3_59a0*)this)->mpPersonality = o->mpPersonality;
        }
        else
            ((cEmpireView_s00c3_59a0*)this)->mpPersonality = new ("Simulator", 0, 0, 0, 0) cPlayerPersonality_s00c3_59a0;
    }
    else
    {
        void* player = (void*)((::Obj_s0088_5c90*)SP::StarManager())->m_885c90();
        if (player == ((cEmpireView_s00c3_59a0*)this)->mpStar)
            ((cEmpireView_s00c3_59a0*)this)->mpPersonality = new ("Simulator", 0, 0, 0, 0) cCityPersonality_s00c3_59a0(4);
        else
            ((cEmpireView_s00c3_59a0*)this)->mpPersonality = new ("Simulator", 0, 0, 0, 0) cCityPersonality_s00c3_59a0(3);
    }
        ((cEmpireView_s00c3_59a0*)this)->mFlags.Set(0x10);
    if (flag)
    {
        ((cEmpireView_s00c3_59a0*)this)->mFlags.Set(0x44);
        ((cEmpireView_s00c3_59a0*)this)->mState = 0x11;
        return;
    }
    ((cEmpire_s00c3_49e0*)this)->PickRandomPersonality();
}

// @ 0x00c35ad0
void* cGameBundle::CastTo(uint32_t key)
{
    if (key == 0x4ffcdeda)
        return this;
    void* r = ((::C_00ac0320*)mInteract)->F(key);
    if (r)
        return r;
    r = ((cGameData_s00b1_8460*)this)->AsInterface(key);
    if (r)
        return r;
    return ((cSpatialObject_s00c8_84f0*)mSpatial)->Cast_00c884f0(key);
}

// @ 0x00c35b20
void cGameBundle::Set12c134(uint32_t a, float f)
{
    mField12c = a;
    mField134 = f;
}

extern "C" unsigned char g_015812d0[];
extern "C" unsigned char g_015812d4[];
extern "C" unsigned char g_015812d8[];
extern "C" unsigned char g_015812dc[];
extern "C" unsigned char g_015812e0[];
// @ 0x00c35b60
uint32_t cGameBundle::ComputeState()
{
    float t1006, t1007;
    int t1009;
    float t1010;
    int t1011, t1012;
    if ((int)mField130 == 0) {
        float t1002 = (float)(*(float*)g_015812d0);
        switch ((unsigned int)(((int)mField12c - 1))) {
          case 0:
            t1002 = (float)(*(float*)g_015812d4);
            break;
          case 1:
            t1002 = (float)(*(float*)g_015812d8);
            break;
          case 2:
            t1002 = (float)(*(float*)g_015812dc);
            break;
          case 3:
            t1002 = (float)(*(float*)g_015812e0);
            break;
        }
        if (((float)(t1002 * (float)(0.3f))) > mField134) {
            if (((float)(t1002 * (float)(0.02f))) > mField134) {
                return (uint32_t)(0);
            }
            t1009 = 1;
            return (uint32_t)(t1009);
        }
        if (((float)(t1002 * (float)(0.6f))) > mField134) {
            t1011 = 2;
            return (uint32_t)(t1011);
        }
        t1012 = 3;
        return (uint32_t)(t1012);
    } else {
        if (mField124 != 0) {
            return (uint32_t)(6);
        }
        if ((float)(5.0f) > mField134) {
            t1009 = 1;
            return (uint32_t)(t1009);
        }
        if ((float)(10.0f) > mField134) {
            t1011 = 2;
            return (uint32_t)(t1011);
        }
        if ((float)(25.0f) > mField134) {
            t1012 = 3;
            return (uint32_t)(t1012);
        }
        int t1019 = 4;
        if (!((float)(50.0f) > mField134)) {
            t1019 = 5;
        }
        return (uint32_t)(t1019);
    }
}

// @ 0x00c35c60
void cGameBundle::Write(uint32_t s)
{
    char buf[0xa14];
    ((SP::cSpatialObject*)mSpatial)->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)s);
    ((SP::cGameData_s00b1_81d0*)this)->Write((IStreamB*)s);
    ((SP::cVarListSerializer*)buf)->SP::cVarListSerializer::cVarListSerializer(this, (SP::cDataSerializerGeneric*)&g_p1573038, 0x1a80d26);
    ((SP::cVarListSerializer*)buf)->Serialize(*(SP::cIObjectDatabaseOStream*)s);
}

// @ 0x00c35cb0
void cGameBundle::Read(uint32_t s)
{
    char buf[0xa14];
    ((::SpatialObjPart*)mSpatial)->Read((Strm*)s);
    ((::cGameData_s00b1_8600*)this)->Read((Strm*)s);
    ((SP::cVarListSerializer*)buf)->SP::cVarListSerializer::cVarListSerializer(this, (SP::cDataSerializerGeneric*)&g_p1573038, 0x1a80d26);
    ((SP::cVarListSerializer*)buf)->Serialize(*(SP::cIObjectDatabaseIStream*)s);
}

// @ 0x00c35d20
bool cGameBundle::IsState0Or4()
{
    int32_t s = (int32_t)mField12c;
    return (s >= 0 && (s <= 1 || s == 4)) ? true : false;
}

// @ 0x00c35d40
bool cGameBundle::IsState234()
{
    switch (mField12c) {
    case 2:
    case 3:
    case 4:
        return true;
    default:
        return false;
    }
}

// @ 0x00c35d90
extern "C" bool FUN_00c35d90(void* self, void** obj) throw(...)
{
    if (*obj)
        ((ProfileParent*)self)->AddChild((unsigned int)*obj, &g_p15816b8, g_wcGameBundleContainer);
    return true;
}

// @ 0x00c35dc0
cGameBundle* cGameBundle::Ctor()
{
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    ((SpatialObjS_s00b308f0*)mSpatial)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    ((SP::cInteractionTarget*)mInteract)->SP::cInteractionTarget::cInteractionTarget();
    mpVtbl   = g_p146b998;
    mpVtbl2  = g_p146b984;
    *(void**)mSpatial  = g_p146b8c0;
    *(void**)mInteract = g_p146b8a0;
    mpField120 = 0;
    mField124  = 0;
    mpField128 = 0;
    mField130  = 0;
    mField138  = 0;
    *(uint8_t*)((char*)this + 0xa4) = 0;
    ((cCommunity*)mSpatial)->func5Ch(g_f1581338);
    return this;
}

// @ 0x00c35e70
uint32_t cGameBundle::GetFieldValues(uint32_t s)
{
    struct Ser { uint8_t b[0xa14]; };

    uint32_t a = ((BaseGameData*)this)->WriteAsText(s);
    Ser serHi;
    Ser serLo;
    ((SP::cVarListSerializer*)&serHi)->SP::cVarListSerializer::cVarListSerializer(mSpatial, (SP::cDataSerializerGeneric*)&gInteractableSpatialSerializerList, 0x1a80d26);
    a += ((::VarListSerializer*)&serHi)->GetFields(*(FieldVec*)s);
    ((SP::cVarListSerializer*)&serLo)->SP::cVarListSerializer::cVarListSerializer(this, (SP::cDataSerializerGeneric*)&g_p1573038, 0x1a80d26);
    uint32_t c = ((::VarListSerializer*)&serLo)->GetFields(*(FieldVec*)s);
    return c + a;
}

// @ 0x00c35f70
void cGameBundle::Dtor()
{
    mpVtbl  = g_p146b998;
    mpVtbl2 = g_p146b984;
    *(void**)mSpatial  = g_p146b8c0;
    *(void**)mInteract = g_p146b8a0;
    _ReadWriteBarrier();
    void* p128 = mpField128;
    if (p128)
        ((VObj*)p128)->v7();
    if (mpField120)
        ((VObj*)mpField120)->v1();
    ((cInteractionTarget*)mInteract)->FUN_00ac0520();
    ((BaseSpatial*)mSpatial)->Dtor();
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();
}

// @ 0x00c35fe0
void cGameBundle::Reset128And2c()
{
    if (mpField128)
    {
        void* p = mpField128;
        mpField128 = 0;
        ((VObj*)p)->v7();
    }
    ((cInteractionTarget*)mInteract)->FUN_00ac0450();
    if (mpOwner)
    {
        void* p = mpOwner;
        mpOwner = 0;
        ((VObj*)p)->v1();
    }
    ((Simulator::cSpatialObject*)mSpatial)->sub_b2e0();
}

// @ 0x00c36030
bool FF36030::Test()
{
    void* p = *(void**)((char*)this + 0xf4);
    if (p == 0)
        return false;
    void* q = *(void**)((char*)p + 0x18);
    if (q == 0)
        return false;
    typedef uint8_t (__thiscall* FnA)(void*);
    if (((FnA)(*(void***)q)[11])(q) != 0)
        return false;

    void* p2 = *(void**)((char*)this + 0xf4);
    if (p2 == ((::cGroundEditorRes_00ac79d0*)(void*)(uint32_t)((C0AC79D0*)SP::BundleManager()))->getContainer())
        return true;

    void* owned = *(void**)((char*)p + 0x18);
    typedef void* (__thiscall* FnC)(void*, uint32_t);
    void* t = owned ? ((FnC)(*(void***)owned)[3])(owned, 0xee9b2232) : 0;
    void* u = ((::cGameNounManager_s00b2_5c30*)(void*)(uint32_t)((C0B25C30*)SP::NounManager()))->FUN_00b25c30();
    if (t != 0 && u != 0)
        return t == u;

    void* owned2 = *(void**)((char*)p + 0x18);
    void* g = (void*)(uint32_t)FUN_00ac8730(owned2);
    void* h = ((SP::cGameNounManager*)(void*)(uint32_t)((C0BFC5F0*)SP::NounManager()))->GetPlayerTribe();
    if (g != 0 && h != 0)
        return g == h;
    return false;
}

// @ 0x00c360f0
void FF360F0::Push()
{
    typedef float* (__thiscall* FnDir)(void*);
    typedef void  (__thiscall* FnSet)(void*, const float*);

    ((SpatialPos*)this)->Fn();   // 0x00c88870

    void* owned = *(void**)((char*)this + 0xf4);
    if (owned == 0)
        return;
    typedef void* (__thiscall* FnCast)(void*, uint32_t);
    void* obj = ((FnCast)(*(void***)owned)[5])(owned, 0x4f396a66);
    if (obj == 0)
        return;

    float scale = g_f15812f4;
    if (((cFoodMatState_s00c9_0460*)obj)->IsEmpty() != 0)
        scale = g_f15812f8;
    else
    {
        typedef uint32_t (__thiscall* FnId)(void*);
        uint32_t e = ((FnId)(*(void***)obj)[19])(obj);
        if (e == SP::GetPlayerEmpireID())
            scale = g_f15812f8;
    }

    float* d = ((FnDir)(*(void***)this)[11])(this);
    float inv = (float)(1.0 / sqrt((double)(d[0] * d[0] + d[1] * d[1] + d[2] * d[2] + g_13ec4b8)));
    float sx = d[0] * inv * scale;
    float sy = d[1] * inv * scale;
    float sz = d[2] * inv * scale;
    float* pos = ((FnDir)(*(void***)this)[11])(this);
    float out[3];
    out[0] = pos[0] + sx;
    out[1] = pos[1] + sy;
    out[2] = pos[2] + sz;
    ((FnSet)(*(void***)this)[14])(this, out);
}

namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
struct FxQuat_00c36300 {
    float x, y, z, w;
    FxQuat_00c36300() {}
    FxQuat_00c36300(const FxQuat_00c36300& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct FxVec3_00c36300 {
    float x, y, z;
    FxVec3_00c36300() {}
    FxVec3_00c36300(float a, float b, float c) : x(a), y(b), z(c) {}
    FxVec3_00c36300(const FxVec3_00c36300& o) : x(o.x), y(o.y), z(o.z) {}
};
struct FxMat3_00c36300 {
    float m[9];
    FxMat3_00c36300() {}
    __forceinline FxMat3_00c36300(const FxMat3_00c36300& o)
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&o);
    }
};
extern "C" char g_168df04[];                    // 0x0168df04  identity matrix
struct Vec3;
class cPlanetModel_s00b7_ea80 {
public:
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation_2(rw::math::fpu::QuaternionTemplate<float, 0>* out,
        const Vec3* pos, const Vec3* dir);  // 0x00b7f1f0
};
struct FxParams_00c36300 {
    uint16_t mFlags;            // +0x00
    uint16_t mCount;            // +0x02
    FxVec3_00c36300 mPos;       // +0x04
    float mScale;               // +0x10
    FxMat3_00c36300 mRot;       // +0x14
    FxParams_00c36300()
        : mFlags(0), mCount(0), mPos(g_f168df28, g_f168df2c, g_f168df30), mScale(g_kOne),
          mRot(*(const FxMat3_00c36300*)g_168df04)
    {
    }
    void SetRotation(const FxMat3_00c36300& m) { mRot = m; mFlags |= 2; mCount++; }
    void SetPosition(const FxVec3_00c36300& p) { mPos = p; mFlags |= 4; mCount++; }
    void SetScale(float f) { mScale = f; mCount++; }
};
struct FxSpatial_00c36300 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual FxVec3_00c36300* GetPosition();     // +0x2c
    virtual FxQuat_00c36300* GetOrientation();  // +0x30
    virtual float GetScale();                   // +0x34
};
struct FxEffect_00c36300 {
    virtual void v0();
    virtual void Release();                     // +0x04
    virtual void Start(int a);                  // +0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void SetParams(const FxParams_00c36300* p);  // +0x18
};
struct FxManager_00c36300 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool CreateEffect(uint32_t id, uint32_t flags, FxEffect_00c36300** out);  // +0x2c
};
struct FxOwner_00c36300 {
    char mPad00[0x34];
    FxSpatial_00c36300 mSpatial;                // +0x34
    void FUN_00c36300();
};
// @ 0x00c36300
void FxOwner_00c36300::FUN_00c36300()
{
    FxEffect_00c36300* held = 0;
    FxManager_00c36300* em = (FxManager_00c36300*)SP::EffectsManager();
    if (held)
    {
        FxEffect_00c36300* p = held;
        held = 0;
        p->Release();
    }
    if (em->CreateEffect(0xd6276f0c, 0, &held))
    {
        FxQuat_00c36300 dir = *mSpatial.GetOrientation();
        FxVec3_00c36300 pos = *mSpatial.GetPosition();
        FxQuat_00c36300 surface;
        dir = *(FxQuat_00c36300*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation_2(
            (rw::math::fpu::QuaternionTemplate<float, 0>*)&surface, (const Vec3*)&pos,
            (const Vec3*)&dir);
        FxParams_00c36300 params;
        FxMat3_00c36300 rot;
        params.SetRotation(*(const FxMat3_00c36300*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rot,
            *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&dir));
        params.SetPosition(pos);
        params.SetScale(mSpatial.GetScale());
        held->SetParams(&params);
        held->Start(0);
    }
    if (held)
        held->Release();
}

// @ 0x00c364e0
extern "C" bool FUN_00c364e0(void* a, void* b) throw(...)
{
    uint32_t v = 0;
    void* p = *(void**)b;
    if (p != 0)
    {
        typedef uint32_t (__thiscall* Fn)(void*, uint32_t);
        v = ((Fn)(*(void***)p)[5])(p, 0x179c807);
    }
    typedef void (__thiscall* Fn2)(void*, uint32_t);
    ((Fn2)(*(void***)a)[11])(a, v);
    return true;
}

// @ 0x00c365e0
void* __stdcall FUN_00c365e0(void* param1, void* param2)
{
    typedef float* (__thiscall* FnDir)(void*);
    void* base = (char*)param2 + 0x34;
    float* p = ((FnDir)(*(void***)base)[11])(base);
    typedef uint32_t (__stdcall *FnPM)(uint32_t, uint32_t);
    void* pm = (void*)((FnPM)SP::PlanetModel)((uint32_t)param1, (uint32_t)p);
    ((PlanetModelT*)pm)->DirToSurface();
    return param1;
}

// @ 0x00c36690
void cGameBundleGroundContainer::Dtor2c()
{
    ((GroundBase*)mSpatial)->Dtor();
    if (mpOwner2c)
    {
        void* p = mpOwner2c;
        mpOwner2c = 0;
        ((VObj*)p)->v1();
    }
}

// @ 0x00c366c0
bool cGameBundleGroundContainer::Write(void* stream)
{    StreamWrite* __restrict w = ((CastTarget*)stream)->GetStream();
    uint32_t key = 0xeef202b7;
    EA::IO::IStream* sink = w->Slot18();
    EA::IO::WriteUint32(sink, &key, 1, 0);
    bool r = ((GroundBase*)mSpatial)->WriteObj((uint32_t)stream);
    StreamWrite* __restrict w2 = ((CastTarget*)stream)->GetStream();
    key = 0;
    EA::IO::IStream* sink2 = w2->Slot18();
    EA::IO::WriteUint32(sink2, &key, 1, 0);
    return r;
}

// @ 0x00c36740
bool cGameBundleGroundContainer::Read(void* stream)
{
    int32_t key;
    StreamWrite* w = ((CastTarget*)stream)->GetStream();
    EA::IO::IStream* sink = w->Slot18();
    EA::IO::ReadInt32(sink, &key, 1, 0);
    bool r = ((GroundBase*)mSpatial)->ReadObj((uint32_t)stream);
    StreamWrite* w2 = ((CastTarget*)stream)->GetStream();
    EA::IO::IStream* sink2 = w2->Slot18();
    int32_t end;
    EA::IO::ReadInt32(sink2, &end, 1, 0);
    return r;
}

struct FFDirObj_c367e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual float* GetDirection();  // slot 11 (+0x2c)
    virtual void v12(); virtual void v13();
    virtual void SetDirection(const float* v);  // slot 14 (+0x38)
};
struct FFApply_c367e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Dispatch(void* obj);  // slot 12 (+0x30)
};

// @ 0x00c367e0
void FF367E0::Apply(void* obj)
{
    FFDirObj_c367e0* base = (FFDirObj_c367e0*)((char*)obj + 0x34);
    float* f = base->GetDirection();
    if (f[0] == g_f168df38 && f[1] == g_f168df3c && f[2] == g_f168df40)
    {
        float v[3];
        v[0] = g_kOne;
        v[1] = 0.0f;
        v[2] = 0.0f;
        base->SetDirection(v);
    }
    ((FFApply_c367e0*)this)->Dispatch(obj);
}

struct il2c_vc0_s00c36870 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
// @ 0x00c36870
bool FUN_00c36870(cGameObj64* a, void* b)
{
    if (*(int*)((char*)a + 100) != 0) {
        int t1001 = *(volatile int*)((char*)a + 100);
        if (t1001 != 0) {
            int t1004 = (int)((il2c_vc0_s00c36870*)t1001)->s3((int)((-805081592)));
            if (t1004 != 0) {
                if (*(unsigned char*)((char*)t1004 + 2910) == 0) {
                    if (*(unsigned char*)((char*)t1004 + 309) != 0) {
                        if ((int)b != 0) {
                            if ((unsigned char)((int)((Simulator::cCreatureBase*)t1004)->CheckTargetA(b)) != (unsigned char)0) {
                                return true;
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}

void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
// ---- serializer profile tree: the hash_map<uint32_t, ProfileNode*> of every serialized object at 0x0152d69c
struct ProfileString {                                    // eastl::wstring
    wchar_t* mpBegin;                                     // +0x00
    wchar_t* mpEnd;                                       // +0x04
    wchar_t* mpCapacity;                                  // +0x08
    eastl::allocator mAllocator;                          // +0x0c
    ProfileString() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = gEmptyString16 + 1; }
    ProfileString(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(text); }
    ~ProfileString()
    {
        if ((int)(((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    ProfileString& operator=(const ProfileString& x)
    {
        if (&x != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
ProfileString operator+(const ProfileString& a, const ProfileString& b);    // 0x00688f00
struct ProfileParentVec {
    ProfileParent** mpBegin;
    ProfileParent** mpEnd;
    ProfileParent** mpCapacity;
    // noalias: the call changes no local but the element it is given, so cl keeps the node in a register (codegen.md 20.6)
    __declspec(noalias) void DoInsertValue(ProfileParent** position, ProfileParent* const& value);   // 0x00690b80
    void push_back(ProfileParent* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) ProfileParent*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ProfileNode : ProfileParent {
    uint32_t         mReserved10[2];                      // +0x10
    ProfileParentVec mParents;                            // +0x18
    uint32_t         mReserved24[2];                      // +0x24
    ProfileString    mName;                               // +0x2c
    uint32_t         mReserved3c[14];                     // +0x3c
    ProfileNode(const void* object);                      // 0x00694e60
};
struct ProfileMapPair {
    uint32_t first;
    ProfileNode* second;
};
struct ProfileMapIterator {
    ProfileMapPair*  mpNode;
    ProfileMapPair** mpBucket;
    ProfileMapIterator() {}
    ProfileMapIterator(ProfileMapPair* node, ProfileMapPair** bucket) : mpNode(node), mpBucket(bucket) {}
    bool operator==(const ProfileMapIterator& x) const { return mpNode == x.mpNode; }
};
struct ProfileMap {
    uint32_t         mReserved00;
    ProfileMapPair** mpBucketArray;                       // +0x04
    uint32_t         mnBucketCount;                       // +0x08
    ProfileMapIterator end() { return ProfileMapIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    __declspec(noalias) ProfileMapIterator find(const uint32_t& key);   // 0x00645ed0
};
ProfileMap gProfileNodes;                                 // 0x0152d69c
extern "C" uint32_t g_smDataSerializerList_cGameData[];             // 0x01567e48

struct ProfileTreeNode : ProfileParent {
    void PushChild(ProfileNode* const& node)
    {
        ((ProfileParentVec&)mChildren).push_back(reinterpret_cast<ProfileParent* const&>(node));
    }
    // The node of an object as a child of this one, created and named on first use.
    __forceinline void AddNode(const void* object, const wchar_t* typeName)
    {
        ProfileMapIterator it = gProfileNodes.find((uint32_t)object);
        if (it == gProfileNodes.end()) {
            ProfileNode* node = new ("Simulator", 0, 0, 0, 0) ProfileNode(object);
            ProfileString suffix;
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&suffix)->sprintf(L" @ 0x%08x", object);
            node->mName = ProfileString(typeName) + suffix;
            node->mParents.push_back(this);
            PushChild(node);
        } else {
            PushChild(it.mpNode->second);
            it.mpNode->second->mParents.push_back(this);
        }
    }
};

// @ 0x00c368c0
bool cGameBundleGroundContainer::AddToProfile(ProfileParent* parent)
{
    ((ProfileTreeNode*)parent)->AddNode(this, L"cGameBundleGroundContainer");
    parent->AddChild((uint32_t)this, g_smDataSerializerList_cGameData, L"cGameData");
    parent->AddChild((uint32_t)mSpatial, (unsigned int*)&g_p15816b8, L"cGameBundleContainer");
    return true;
}

struct Vec3_00c36ae0 { float x, y, z; };
struct FoundObject_00c36ae0 {                                             // a spatial object, by the slots used here
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual const Vec3_00c36ae0* GetPosition();                           // +0x2c
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c(); virtual void Slot60(); virtual void Slot64(); virtual void Slot68(); virtual void Slot6c(); virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7c(); virtual void Slot80(); virtual void Slot84(); virtual void Slot88(); virtual void Slot8c(); virtual void Slot90(); virtual void Slot94(); virtual void Slot98(); virtual void Slot9c(); virtual void Slota0(); virtual void Slota4(); virtual void Slota8(); virtual void Slotac(); virtual void Slotb0(); virtual void Slotb4(); virtual void Slotb8(); virtual void Slotbc();
    virtual void Release();                                               // +0xc0
};
struct cAlarmedCreature_00c36ae0 {                                        // the creature whose neighbours are told
    char mPad000[0x34];
    FoundObject_00c36ae0 mSpatial;                                     // +0x034
};
struct cCreatureBrain_00c36ae0 { char mPad00[8]; Stimuli mStimuli; };
struct cCreaturePrimary_00c36ae0 { virtual void Slot00(); char mPad004[0xc0 - 4]; };
struct cNeighbour_00c36ae0 : cCreaturePrimary_00c36ae0, FoundObject_00c36ae0 {   // Simulator::cCreatureBase; spatial object at +0x0c0
    char mPad0c4[0x135 - 0xc4];
    bool mb135;                                                           // +0x135
    char mPad136[0xb4c - 0x136];
    cCreatureBrain_00c36ae0* mpBrain;                                     // +0xb4c
    char mPadb50[0xb5e - 0xb50];
    bool mbb5e;                                                           // +0xb5e
};
// eastl::fixed_vector<AutoRefCount<cSpatialObject>, 16>
struct FoundObjects_00c36ae0 {
    FoundObject_00c36ae0** mpBegin;                                    // +0x00
    FoundObject_00c36ae0** mpEnd;                                      // +0x04
    FoundObject_00c36ae0** mpCapacity;                                 // +0x08
    u32 mAllocator[2];                                                    // +0x0c
    u32 mBufferSize;                                                      // +0x14, zero in front of the inline buffer: not from the heap
    FoundObject_00c36ae0* mBuffer[16];                                 // +0x18
    FoundObjects_00c36ae0()
    {
        mBufferSize = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
    }
    ~FoundObjects_00c36ae0()
    {
        FoundObject_00c36ae0** const last = mpEnd;
        for (FoundObject_00c36ae0** it = mpBegin; it < last; ++it) {
            if (*it)
                (*it)->Release();
        }
        if (mpBegin && ((u32*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct ObjectSearch_00c36ae0 {                                            // the game view manager, by the slot used here
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44();
    virtual void FindObjects(const Vec3_00c36ae0* centre, float radius, FoundObjects_00c36ae0* objects, int flags,
                             bool (__cdecl* filter)(cGameObj64*, void*), void* argument);   // +0x48
};
struct NeighbourList_00c36ae0 { cNeighbour_00c36ae0** mpBegin; cNeighbour_00c36ae0** mpEnd; };
struct StimulusValues_00c36ae0 { int mPad00[3]; float mDuration; float mRange; };                // +0x0c, +0x10
struct S_00cee370 { int Count() const; };                                 // 0x00cee370
template <class T> static inline const T& Min_00c36ae0(const T& a, const T& b) { return b < a ? b : a; }
static const u32 kMaxNeighbours_00c36ae0 = 16;

static __forceinline void Alarm_00c36ae0(cNeighbour_00c36ae0* neighbour, cAlarmedCreature_00c36ae0* creature)
{
    StimulusValues_00c36ae0* const stimulus = (StimulusValues_00c36ae0*)neighbour->mpBrain->mStimuli.Add(0, 0x100, 3.402823466e+38f, (StimulusTarget*)creature);
    if (stimulus) {
        stimulus->mDuration = 10.0f;
        stimulus->mRange = 60.0f;
    }
}

// Every so often, tells the creatures around the next few members of the group about them.
// @ 0x00c36ae0
void __fastcall FUN_00c36ae0(Ufo* __restrict self, void*, float dt)
{
    self->f58 -= dt;
    if (!(0.0f >= self->f58))
        return;
    self->f58 = GetPropFloat(gPropertyManager, 0x5aac320e, 1.0f);
    const u32 count = ((S_00cee370*)&self->loco)->Count();
    if (count == 0)
        return;

    const u32 perStep = FUN_00ac8fa0((int*)gPropertyManager, 0xfccc22ae, 5);
    const float radius = GetPropFloat(gPropertyManager, 0x1d3a528, 50.0f);
    u32 limit = FUN_00ac8fa0((int*)gPropertyManager, 0xfd23371d, 5);
    limit = Min_00c36ae0(limit, kMaxNeighbours_00c36ae0);
    if (self->idx5c >= count)
        self->idx5c = 0;

    const u32 steps = Min_00c36ae0(count, perStep);
    for (u32 step = 0; step < steps; ++step) {
        cAlarmedCreature_00c36ae0* const creature = ((cAlarmedCreature_00c36ae0**)self->p38)[self->idx5c];
        self->idx5c = (self->idx5c + 1) % count;
        if (g_b168df34) {
            FoundObjects_00c36ae0 objects;
            ((ObjectSearch_00c36ae0*)SP::GameViewManager())->FindObjects(creature->mSpatial.GetPosition(), radius, &objects, 0, &FUN_00c36870, creature);
            u32 found = 0;
            for (FoundObject_00c36ae0 **it = objects.mpBegin, **end = objects.mpEnd; it != end; ++it, ++found) {
                if (found >= limit)
                    break;
                Alarm_00c36ae0(static_cast<cNeighbour_00c36ae0*>(*it), creature);
            }
        } else {
            const float radiusSquared = radius * radius;
            u32 found = 0;
            NounMgr* const nouns = (NounMgr*)SP::NounManager();
            NeighbourList_00c36ae0& creatures = (NeighbourList_00c36ae0&)nouns->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                                               (void*)&FUN_00ace0f0, (void*)&IsGameDataType, (void*)0x18eb45e)->mBegin;
            for (cNeighbour_00c36ae0** it = creatures.mpBegin; it != creatures.mpEnd; ++it) {
                if (found >= limit)
                    break;
                cNeighbour_00c36ae0* const neighbour = *it;
                if (neighbour->mb135 && !neighbour->mbb5e && !((C_s00c0_bd70*)neighbour)->Flag388() &&
                    ((Simulator::cCreatureBase*)neighbour)->CheckTargetA(creature)) {
                    const Vec3_00c36ae0* const from = creature->mSpatial.GetPosition();
                    const Vec3_00c36ae0* const to = neighbour->GetPosition();
                    const float x = to->x - from->x, y = to->y - from->y, z = to->z - from->z;
                    if (x * x + y * y + z * z < radiusSquared) {
                        Alarm_00c36ae0(neighbour, creature);
                        ++found;
                    }
                }
            }
        }
    }
}

extern "C" unsigned char g_013f94d4[];
// @ 0x00c3e2c0
void* CCastOwner::Cast(int type)
{
    int t1011;
    int il2c_f1 = 0;
    do {
        int il2c_f2 = 0;
        int il2c_f3 = 0;
        if ((int)type <= 18615203) {
            if ((int)type != 18615203) {
                if ((int)type == (-1363986764) || (int)type == (-297840274)) {
                    return (void*)this;
                }
            } else {
                if ((int)this == 0) {
                    break;
                }
                return (void*)((int)this + 1512);
            }
        } else {
            if ((int)type == (int)g_013f94d4) {
                il2c_f3 = 1;
            }
            if (il2c_f3 == 0) {
                if ((int)type == 271189018) {
                    il2c_f2 = 1;
                }
            }
        }
        if (il2c_f3 == 0) {
            if (il2c_f2 == 0) {
                t1011 = (int)((cGameData_s00b1_8460*)this)->AsInterface((unsigned int)type);
                if (t1011 != 0) {
                    il2c_f1 = 1;
                    break;
                }
                return (void*)((int)((PropHost_s00c4_1d00*)((int)this + 52))->Get34b((unsigned int)type));
            }
            if ((int)this == 0) {
                break;
            }
            return (void*)((int)this + 1284);
        }
        if ((int)this != 0) {
            return (void*)((int)this + 1312);
        }
    } while (0);
    if (il2c_f1 == 0) {
        t1011 = 0;
    }
    return (void*)t1011;
}

// @ 0x00c3e350
void __fastcall FUN_00c3e350(char* self)
{
    typedef void(__fastcall* Vf)(void*);
    ((Vf)(*(void**)(*(char**)(self + 0x34) + 0x2c)))(self + 0x34);
}

// Stream views used by the game-plant and hit-sphere serializers.
class PlantStreamHolder {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual EA::IO::IStream* GetStream(); // +0x18
};
class PlantArchive {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual PlantStreamHolder* GetStreamHolder(); // +0x20
};
class cGamePlant {
public:
    bool Write(SP::cIObjectDatabaseOStream& stream) const; // 0x00c3e3b0
    bool Read(SP::cIObjectDatabaseIStream& stream);        // 0x00c3e9d0
};
extern "C" SP::cDataSerializerGeneric gGamePlantFields[]; // 0x01573a60
extern "C" SP::cDataSerializerGeneric gHitSphereFields[]; // 0x01573d38

// @ 0x00c3e3b0
bool cGamePlant::Write(SP::cIObjectDatabaseOStream& stream) const
{
    PlantStreamHolder* __restrict holder = reinterpret_cast<PlantArchive*>(&stream)->GetStreamHolder();
    uint32_t version = 0xaeb336b4;
    EA::IO::IStream* output = holder->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    bool ok = reinterpret_cast<const SP::cGameData*>(this)->SP::cGameData::Write(stream) &&
        reinterpret_cast<const SP::cSpatialObject*>((const char*)this + 0x34)->SP::cSpatialObject::Write(stream);
    SP::cVarListSerializer serializer(this, gGamePlantFields, SP::cVarListSerializer::kSignature);
    if (ok && serializer.Serialize(stream))
        return true;
    return false;
}

// @ 0x00c3e460
float __fastcall FUN_00c3e460(char* self)
{
    float v = *(float*)(self + 0x640);
    if (v >= 0.0f) return v;
    return *(float*)(self + 0x5c);
}

// @ 0x00c3e490
int cGameData::WriteAsText(void* pData)
{
    uint8_t serA[0xa14];
    uint8_t serB[0xa14];
    int n = ((FnB18420*)this)->f(pData);
    ((SP::cVarListSerializer*)serA)->SP::cVarListSerializer::cVarListSerializer((char*)this + 0x34, (SP::cDataSerializerGeneric*)&gInteractableSpatialSerializerList, 0x1a80d26);
    n += ((::VarListSerializer*)serA)->GetFields((*(FieldVec*)(pData)));
    ((SP::cVarListSerializer*)serB)->SP::cVarListSerializer::cVarListSerializer(this, gGamePlantFields, 0x1a80d26);
    n += ((::VarListSerializer*)serB)->GetFields((*(FieldVec*)(pData)));
    return n;
}

// Simulator::cGamePlant: the bases as far as the constructor sees them.
struct PlantVirtual108 { virtual void Slot00(); };
struct PlantSpatial {
    virtual void Slot00();
    uint8_t mPad04[0x50];
    int     mMaterialType;                                // +0x54
    uint8_t mPad58[0x17];
    bool    mbFlag6f;                                     // +0x6f
    uint8_t mPad70;
    bool    mbFlag71;                                     // +0x71
    uint8_t mPad72[0x62];
};
struct PlantLocomotive : PlantSpatial, PlantVirtual108 {  // SP::cLocomotiveObject
    uint8_t mPadd8[0x3f8];
    PlantLocomotive();                                    // 0x00c43860
};
struct PlantInteractionTarget {                           // SP::cInteractionTarget
    virtual void Slot00();
    uint8_t mPad04[0x18];
    PlantInteractionTarget();                             // 0x00ac03d0
};
struct PlantCombatant {                                   // SP::cCombatant
    virtual void Slot00();
    uint8_t mPad04[0xc4];
    PlantCombatant();                                     // 0x00bfd4e0
};
struct PlantInteractions {
    virtual void Slot00();
    uint8_t mPad04[0x64];
    PlantInteractions();                                  // 0x00abfe50
};
struct PlantColor { float r, g, b; };
extern PlantColor g_168e5b0;                              // 0x0168e5b0
struct PlantLinks { int mField00, mField04, mField08; PlantLinks() : mField00(0), mField04(0), mField08(0) {} };
struct PlantCreatureRef { void* mpObject; PlantCreatureRef() : mpObject(0) {} };
struct GamePlantObject : SP::cGameData_s00b1_81d0, PlantLocomotive, PlantInteractionTarget, PlantCombatant, PlantInteractions {
    PlantLinks mLinks;
    PlantColor mColor;               // +0x65c
    int        mField668;
    float      mField66c;
    PlantCreatureRef mpAnimatedCreature;   // +0x670
    float      mField674;
    float      mField678;
    GamePlantObject();
    virtual void Slot00() = 0;
};

// @ 0x00c3e510
GamePlantObject::GamePlantObject()
    : mColor(g_168e5b0), mField668(0), mField66c(1.0f)
{
    mbFlag6f = false;
    mField674 = -1.0f;
    mField678 = 1.0f;
    mMaterialType = 2;
    mbFlag71 = true;
}

extern "C" unsigned char g_0146c100[];
extern "C" unsigned char g_0146c168[];
extern "C" unsigned char g_0146c1d0[];
extern "C" unsigned char g_0146c1ec[];
extern "C" unsigned char g_0146c1f8[];
extern "C" unsigned char g_0146c2f4[];
extern "C" unsigned char g_0146c308[];
struct C_00a05270_s00c3e700 { void FUN_00a05270(); };
// @ 0x00c3e700
void C3e700::f()
{
    int t1004 = (int)this;
    *(int*)t1004 = (int)g_0146c308;
    *(int*)((char*)t1004 + 4) = (int)g_0146c2f4;
    *(int*)((char*)(((int)(t1004 + 52)))) = (int)g_0146c1f8;
    *(int*)((char*)t1004 + 264) = (int)g_0146c1ec;
    *(int*)((char*)(((int)(t1004 + 1284)))) = (int)g_0146c1d0;
    *(int*)((char*)(((int)(t1004 + 1312)))) = (int)g_0146c168;
    *(int*)((char*)t1004 + 1512) = (int)g_0146c100;
    int* lq1 = (int*)((char*)t1004 + 1648);
    int t1009 = *lq1;
    if (t1009 != 0) {
        ((C_00a05270_s00c3e700*)t1009)->FUN_00a05270();
    }
    ((SP::cInteractionAgent*)(((int)(t1004 + 1512))))->SP::cInteractionAgent::~cInteractionAgent();
    ((cCombatant*)((int)(t1004 + 1312)))->cCombatant::~cCombatant();
    ((cInteractionTarget*)((int)(t1004 + 1284)))->FUN_00ac0520();
    ((SP::cLocomotiveObject*)((int)(t1004 + 52)))->SP::cLocomotiveObject::~cLocomotiveObject();
    ((SP::cGameData_s00b1_81d0*)t1004)->DtorBody();
}

struct PlantVec3_s00c3_e8e0
{
    float x, y, z;
    PlantVec3_s00c3_e8e0() {}
    PlantVec3_s00c3_e8e0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    PlantVec3_s00c3_e8e0(const PlantVec3_s00c3_e8e0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct PlantBounds_s00c3_e8e0
{
    PlantVec3_s00c3_e8e0 mMin;
    PlantVec3_s00c3_e8e0 mMax;
    PlantBounds_s00c3_e8e0() {}
    PlantBounds_s00c3_e8e0(const PlantVec3_s00c3_e8e0& a, const PlantVec3_s00c3_e8e0& b) : mMin(a), mMax(b) {}
};
struct PlantModel_s00c3_e8e0   // the sub-object at cGamePlant+0x34
{
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();  virtual void v4();
    virtual void v5();  virtual void v6();  virtual void v7();  virtual void v8();  virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual float GetScale(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void SetBounds(const PlantBounds_s00c3_e8e0& bounds, float scale);       // +0x64
};

struct PlantCreatureStaticData { char mPad000[0x364]; PlantVec3_s00c3_e8e0 mBoundsSize; };  // creature_static_data
struct PlantCreatureInstance { PlantCreatureStaticData* mpStaticData; };                     // creature_instance_data
struct PlantAnimatingCreature {                                                              // cAnimatingCreature
    char                   mPad000[0x3c];
    float                  mScale;       // +0x03c
    char                   mPad040[0x17c - 0x40];
    PlantCreatureInstance* mpInstance;   // +0x17c
};
struct PlantWithCreature {                                                                   // cGamePlant
    char                    mPad000[0x34];
    PlantModel_s00c3_e8e0   mModel;      // +0x034, spatial object
    char                    mPad038[0x670 - 0x38];
    PlantAnimatingCreature* mpCreature;  // +0x670
};

static inline PlantVec3_s00c3_e8e0 operator*(const PlantVec3_s00c3_e8e0& v, float scale)
{
    return PlantVec3_s00c3_e8e0(v.x * scale, v.y * scale, v.z * scale);
}

// @ 0x00c3e800
// cGamePlant::SetAnimatingCreature: hold the creature that draws this plant and take its bounds, centred in x and y.
void C3e800::f(void* pCreature)
{
    PlantWithCreature* plant = (PlantWithCreature*)this;
    PlantAnimatingCreature* creature = (PlantAnimatingCreature*)pCreature;
    PlantAnimatingCreature* old = plant->mpCreature;
    if (creature != old) {
        if (creature != 0) ((FnA02c30*)creature)->f();
        plant->mpCreature = creature;
        if (old != 0) ((FnA05270*)old)->f();
    }
    if (creature != 0) {
        const PlantVec3_s00c3_e8e0 size = creature->mpInstance->mpStaticData->mBoundsSize * creature->mScale;
        const float minX = size.x * -0.5f;
        const float minY = size.y * -0.5f;
        plant->mModel.SetBounds(PlantBounds_s00c3_e8e0(PlantVec3_s00c3_e8e0(minX, minY, 0.0f),
                                                       PlantVec3_s00c3_e8e0(-minX, -minY, size.z)),
                                plant->mModel.GetScale());
    }
}

struct PlantKey_s00c3_e8e0 { unsigned int mInstance, mType, mGroup; };
struct PlantProfile_s00c3_e8e0 { char mPad000[0x554]; PlantVec3_s00c3_e8e0 mDimensions; };

__forceinline void ScaleXY_s00c3(PlantVec3_s00c3_e8e0& v, const float& f) { v.x *= f; v.y *= f; }

// @ 0x00c3e8e0
void C3e8e0::f(int* p)
{
    char* self = (char*)this;
    const PlantKey_s00c3_e8e0& key = *(const PlantKey_s00c3_e8e0*)p;
    if (key.mInstance != 0) {
        PlantProfile_s00c3_e8e0* profile = (PlantProfile_s00c3_e8e0*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetPlantProfile(*(const EA::ResourceMan::Key*)&key);
        *(PlantProfile_s00c3_e8e0**)(self + 0x668) = profile;
        if (profile != 0) {
            const PlantVec3_s00c3_e8e0& d = profile->mDimensions;
            PlantVec3_s00c3_e8e0 mn(d.x * -0.5f, d.y * -0.5f, 0.0f);
            ScaleXY_s00c3(mn, *(float*)(self + 0x66c));
            const PlantVec3_s00c3_e8e0 mx(-mn.x, -mn.y, d.z * *(float*)(self + 0x66c));
            PlantBounds_s00c3_e8e0 bounds(mn, mx);

            PlantModel_s00c3_e8e0* model = (PlantModel_s00c3_e8e0*)(self + 0x34);
            model->SetBounds(bounds, 1.0f);
        }
    }
    *(PlantKey_s00c3_e8e0*)(self + 0x650) = key;
}

// @ 0x00c3e9d0
bool cGamePlant::Read(SP::cIObjectDatabaseIStream& stream)
{
    PlantStreamHolder* holder = reinterpret_cast<PlantArchive*>(&stream)->GetStreamHolder();
    int32_t version;
    EA::IO::IStream* input = holder->GetStream();
    EA::IO::ReadInt32(input, &version, 1, 0);
    bool ok = reinterpret_cast<SP::cGameData*>(this)->SP::cGameData::Read(stream) &&
        reinterpret_cast<SP::cSpatialObject*>((char*)this + 0x34)->SP::cSpatialObject::Read(stream);
    SP::cVarListSerializer serializer(this, gGamePlantFields, SP::cVarListSerializer::kSignature);
    bool result = ok && serializer.Serialize(stream);
    reinterpret_cast<C3e8e0*>(this)->f((int*)((char*)this + 0x650));
    return result;
}

// @ 0x00c3ea80
void* __cdecl FUN_00c3ea80()
{
    int one = 1;
    if (((char)g_168e57c & one) == 0) {
        g_168e57c |= one;
        g_168e568 = 0;
        g_168e56c = 0;
        g_168e570 = 0;
        atexit((void(__cdecl*)(void))FUN_013c3880);
    }
    return &g_168e568;
}

struct il2c_vc0_s00c3eac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00c3eac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc2_s00c3eac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc3_s00c3eac0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
// @ 0x00c3eac0
void* C3eac0::f(void* other_)
{
    *(int*)((char*)this + 264) = (int)(((int)(*(int*)((char*)other_ + 264))));
    *(int*)((char*)this + 268) = (int)(((int)(*(int*)((char*)other_ + 268))));
    *(int*)((char*)this + 272) = (int)(((int)(*(int*)((char*)other_ + 272))));
    memcpy((void*)(((int)((int)this + 276))), (const void*)(((int)((int)other_ + 276))), 136);
    ((il2c_vc1_s00c3eac0*)(((int)(((int)((int)this + 52))))))->s14((int)(((int)((il2c_vc0_s00c3eac0*)(((int)(((int)((int)other_ + 52))))))->s11())));
    ((il2c_vc3_s00c3eac0*)(((int)(((int)((int)this + 52))))))->s15((int)(((int)((il2c_vc2_s00c3eac0*)(((int)(((int)((int)other_ + 52))))))->s12())));
    return (void*)this;
}

// @ 0x00c3f160
void cHitSphere::SetSphere(const cSPVector3& position, float radius)
{
    ((cSpatialObject*)((uint8_t*)this + 0x70))->SetPosition(position);
    *(float*)((uint8_t*)this + 0x238) = radius;
}

// @ 0x00c3f1d0
void* RetailSolarHitSphere::cSolarHitSphere::AsInterface(uint32_t type)
{
    if (type == 0x032f9777u)
        return this;
    return type == 0x02e71a5au ? this : ((SimOrnament*)this)->Cast(type);
}

// @ 0x00c3f1f0
void* cGameplayMarker::Destroy(int bDelete)
{
    CMarkerBase* pBase = (CMarkerBase*)this;
    pBase->mpVtbl00 = g_146c56c;
    _ReadWriteBarrier();
    if (pBase->mpRef38 != nullptr)
        pBase->mpRef38->Release();
    if (pBase->mpRef20 != nullptr)
        pBase->mpRef20->Release();
    if (pBase->mpRef1c != nullptr)
        pBase->mpRef1c->Release();
    if (pBase->mpRef18 != nullptr)
        pBase->mpRef18->Release();
    if ((bDelete & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00c3f310
void cHitSphere::Shutdown()
{
    IRefCounted* pDelegate = *(IRefCounted**)((uint8_t*)this + 0x24c);
    if (pDelegate != nullptr) {
        *(IRefCounted**)((uint8_t*)this + 0x24c) = nullptr;
        pDelegate->Release();
    }
    ((SimOrnament*)this)->Destroy();
}

// @ 0x00c3f340
bool cHitSphere::Write(void* pData)
{
    PlantStreamHolder* __restrict holder = reinterpret_cast<PlantArchive*>(pData)->GetStreamHolder();
    uint32_t nType = 0x2e71a5a;
    EA::IO::IStream* stream = holder->GetStream();
    EA::IO::WriteUint32(stream, &nType, 1, 0);
    SP::cIObjectDatabaseOStream& archive = *reinterpret_cast<SP::cIObjectDatabaseOStream*>(pData);
    bool ok = reinterpret_cast<const SP::cGameData*>(this)->SP::cGameData::Write(archive) &&
        reinterpret_cast<const SP::cSpatialObject*>((const char*)this + 0x70)->SP::cSpatialObject::Write(archive);
    cGameData* delegate = mpDelegate;
    if (delegate && ((bool (__thiscall*)(cGameData*))(*(void***)delegate)[0x2c / 4])(delegate)) {
        delegate = mpDelegate;
        if (delegate) {
            mpDelegate = 0;
            delegate->Release();
        }
    }
    SP::cVarListSerializer serializer(this, gHitSphereFields, SP::cVarListSerializer::kSignature);
    if (ok && serializer.Serialize(archive))
        return true;
    return false;
}

// @ 0x00c3f4a0
__declspec(noinline) cHitSphere::cHitSphere()
{
    CHitSphereVtbls* pVtbls = (CHitSphereVtbls*)this;
    pVtbls->mpVtbl00 = g_146c700;
    pVtbls->mpVtbl04 = g_146c6ec;
    pVtbls->mpVtbl34 = g_146c8e4;
    pVtbls->mpVtbl70 = g_146c628;
    pVtbls->mpVtbl144 = g_146c600;
    pVtbls->mpVtbl148 = g_146c598;
    pVtbls->mpVtbl210 = g_146c578;
    mRadius = 1.0f;
    mMinScreenSize = 0.0f;
    mMaxScreenSize = 1.0f;
    mMinDistance = 0.0f;
    mMaxDistance = 3.4028234e+38f;
    *(cGameData* volatile*)&mpDelegate = nullptr;
    mbKeepPinnedToPlanet = false;
}

// @ 0x00c3f560
int cHitSphere::GetDelegateLowerBound()
{
    int nBase = (int)(uintptr_t)this - 0x34;
    if (nBase != 0)
        return (int)(uintptr_t)this + 0x3c;
    return 0;
}

// @ 0x00c3f6f0
cSolarHitSphere::cSolarHitSphere()
{    CHitSphereVtbls* pVtbls = (CHitSphereVtbls*)this;
    pVtbls->mpVtbl00 = g_146c8f0;
    pVtbls->mpVtbl04 = g_146c6ec;
    pVtbls->mpVtbl34 = g_146c8e4;
    pVtbls->mpVtbl70 = g_146c820;
    pVtbls->mpVtbl144 = g_146c7f8;
    pVtbls->mpVtbl148 = g_146c790;
    pVtbls->mpVtbl210 = g_146c774;
    *(EA::ResourceMan::Key*)&mModelKey = EA::ResourceMan::Key();}

// globals this file uses, with the values the game starts with
float gF_13eb1bc = -1.0f;  // 0x013eb1bc
float g_kThreeTenths = 0.3f;  // 0x013eb8c8
float g_kTwentyFive = 25.0f;  // 0x013ebc5c
float g_kSixTenths = 0.6f;  // 0x013ec4b0
float g_kTwoHundredths = 0.02f;  // 0x013ef580
float g_kFifty = 50.0f;  // 0x013f1cac
float g_kTen = 10.0f;  // 0x01473c70
float g_Zero15812d0 = 0.0f;  // 0x015812d0
float g_f168df38 = 0.0f;  // 0x0168df38
float g_f168df3c = 0.0f;  // 0x0168df3c
float g_f168df40 = 0.0f;  // 0x0168df40
extern "C" void* gInteractableSpatialSerializerList = 0;  // 0x0157a1f8
extern "C" void* g_p15816b8 = 0;  // 0x015816b8
extern "C" void* g_p1573038 = 0;  // 0x01573038

// Globals this file owns
float g_f168df28;   // 0x0168df28
float g_f168df2c;   // 0x0168df2c
float g_f168df30;   // 0x0168df30
PlantColor g_168e5b0;   // 0x0168e5b0
extern "C" char g_168df04[4] = {0};   // 0x0168df04
float g_Zero15812d4 = 0.0f;  // 0x015812d4
float g_Zero15812d8 = 0.0f;  // 0x015812d8
float g_Zero15812dc = 0.0f;  // 0x015812dc
float g_Zero15812e0 = 0.0f;  // 0x015812e0
float g_f1581338 = 0.0f;  // 0x01581338
float g_f15812f4 = 0.0f;  // 0x015812f4
float g_f15812f8 = 0.0f;  // 0x015812f8
unsigned char g_b168df34 = 0;  // 0x0168df34
