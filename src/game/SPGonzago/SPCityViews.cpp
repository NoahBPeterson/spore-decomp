// src/game/SPGonzago/SPCityViews.cpp -- migrated from slice(s) s00e8b7a0, s00e897a0, s00e893a0, s00e87cf0, s00e8a510, s00e899b0, s00e88c30, s00e86d40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityViews.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14862c4[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cGonzagoTimer.h"
#include <intrin.h>

namespace SP { class cSpatialObjectView; }

// unnamed retail callees and globals (address in the comment)
extern const float kOne;           // 0x01485720 (1.0f)
extern const float kOneAndAHalf;   // 0x01485548 (1.5f)
#include <math.h>
#include <string.h>
#include "SP/cBuildingData.h"
#include "sse_helpers.h"
#include "SP/cCity.h"
#include "SP/cCityTerritory.h"
#include "Simulator/cSpatialObjectView.h"
#include "SP/cCombatant.h"
#include "SP/cSPTimer.h"
#include "SP/cSpatialObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cVehicle.h"
#include "SP/cBuilding.h"
#include "SP/cGameNounManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/AutoRefCount.h"
#include "SP/cCivilization.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "cSPUILayeredObject.h"
#include "Simulator/cSpatialObject.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/DirtyState.h"
#include "cSPQuaternion.h"
#define STANDIN_HAS_CNOUN_00C3F540
#include "SPGonzago/StandInCallees.h"
using SP::cSpatialObject;
using Simulator::cSpatialObjectView;
#include "SP/cGameTimeManager.h"
#include "SPEditors/EditorHelpers.h"
#include "EA/Variant.h"
#include "SP/cSPSimulatorSpaceGame.h"
using SP::cSPSimulatorSpaceGame;
struct DirtyStateKey;
namespace SP {
struct cSPUIFeedListItem {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetWebpageID() const;  // 0x00cf74f0
}; }
struct cSPSpaceColonyTuning_s0102_9870 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    int GetRingSamplePointCount();  // 0x01029870
};
struct cCastingManager {  // defined in SPGonzago/SPCityVisualizer.cpp
    bool FUN_00ac8d60(int);  // 0x00ac8d60
};
void* FUN_01029790();  // 0x01029790
struct Owner;
struct Src;
extern "C" void FUN_00ae72d0(Owner*, Src*);  // 0x00ae72d0
struct AutoRefCount {  // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};
struct cTerritoryObject_s00be_bb20 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsCombatant();  // 0x00bebb20
};
struct cNoun_s00c3_f540 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsSpecial();  // 0x00c3f540
};
struct CommunityEditor_s00d0_9660 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsActive();  // 0x00d09660
};
struct cUFOSimulator_s00ff_c320 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetPlayerShip();  // 0x00ffc320
};
struct cSPPlayerInventory;
namespace SP { void* CastingManager(); }  // 0x00b3d480
struct ILink;
namespace SP { class cSPEditorPhysicsWorld; }
namespace Simulator { struct SpatialEffect; }
namespace SP {
struct cAppModeEditorBase {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPEditorPhysicsWorld* GetPhysicsWorld();  // 0x00ff3f00
}; }
namespace SP {
namespace Pollen {
struct AssetIdSetFreeTable {  // defined in SPBake/SPPollinatorAssetDirectory.cpp
    void DoFreeNodes(eastl::hash_node<unsigned __int64>**, unsigned int);  // 0x005687d0
}; } }
struct Effects {  // defined in SPGonzago/_at_00c80000.cpp
    void F30(int, int*);  // 0x00c88a30
};
namespace Simulator {
struct cVehicle_s00ca_75e0 {  // defined in SPGonzago/SPVehicle.cpp
    void ContinueAngryCrowdAttack(bool);  // 0x00ca8120
}; }
struct cCommunityEditor_s00d0_91c0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    int GetActivePaletteCategoryIndex();  // 0x00d09670
    bool FUN_00d096e0(void*);  // 0x00d096e0
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
void PostSoundMessage(unsigned int, unsigned int);  // 0x00572020
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
using SP::cSPTimer;
using SP::cCombatant;

// ---- items of slice s00e86d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef unsigned int       u32;
#define VS(o, off)              (*(void**)(*(char**)(o) + (off)))
#define VC0(R, o, off)          ((R (__thiscall*)(void*))VS(o, off))((void*)(o))
#define VC1(R, o, off, T1, a1)  ((R (__thiscall*)(void*, T1))VS(o, off))((void*)(o), (a1))
#define VC2(R, o, off, T1, a1, T2, a2) \
    ((R (__thiscall*)(void*, T1, T2))VS(o, off))((void*)(o), (a1), (a2))
#define VC3(R, o, off, T1, a1, T2, a2, T3, a3) \
    ((R (__thiscall*)(void*, T1, T2, T3))VS(o, off))((void*)(o), (a1), (a2), (a3))
extern const float kOne;           // 0x01485720 (1.0f)
extern const float kOneAndAHalf;   // 0x01485548 (1.5f)
struct cGonzagoTimer {
    __forceinline void Construct() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }   // 0x00b63890
    __forceinline void Destruct() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }   // 0x00b638b0
    u32 mData[8];                                    // +0x00 .. +0x1f
};
class cBuildingView : public cSpatialObjectView {
public:
    void*   mpEffect_34;                                 // +0x34  refcounted effect
    union {
        int     mState_38;                               // +0x38  visibility/state word
        u8      mbVisible_38;                            // +0x38  low byte (SetVisible)
    };
    float   mScale_3c;                                   // +0x3c
    float   mScale_40;                                   // +0x40
    float   mScale_44;                                   // +0x44
    int     mXformIndices[4];                            // +0x48  sentinel -1 each
    u8      mbFlag_58;                                   // +0x58
    char    pad_59[7];
    cGonzagoTimer mTimer;                                // +0x60  cGonzagoTimer (0x20)
    void*   mpEffect_80;                                 // +0x80  refcounted effect
    void*   mpEffect_84;                                 // +0x84  refcounted effect

    void SetVisible(u8 b);                               // 0x00e875b0
    void ViewInit1(void* gameData);                      // 0x00e87560
    void ViewInit4(void* a, void* b, void* c, void* d);  // 0x00e87580
    cBuildingView();                                     // 0x00e87b70
    ~cBuildingView();                                    // 0x00e87be0
};
void __fastcall cSpatialObjectView_DestroyAllEffects(void* obj, void* edx, int flag);   // 0x00c8b0a0
void* __fastcall FUN_00bd99e0(void* v, void* edx);                 // 0x00bd99e0
struct cCity;
int __fastcall FUN_00bd8240(cCity* self, void* edx);                              // 0x00bd8240
char __fastcall FUN_00bd8f30(cCity* self, void* edx);                             // 0x00bd8f30
struct cCommunity_s00fe_2ec0; struct cCreatureLike_s00bc_e5c0 { cCommunity_s00fe_2ec0* GetCommunity(); };  // 0x00bce5c0
void* FUN_010666a0();                                             // 0x010666a0 (cdecl, no args)
struct MinimapHost { void* GetPanel(); };                         // 0x01067e60 (this=host, +0x31c)
struct cMinimapWin { void RemoveIcon(void* view, int a, int b); };// 0x00e0f9c0 (thiscall on the window)
// ---- items of slice s00e86d40 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const float DAT_01471064;          // 0x01471064 (0.5f)
extern const float kForty = 40.0f;         // 0x013f08c0 (40.0f)
extern const float kTiny;          // 0x013ec4b8 (1e-08f)
extern const float kTenth = 0.1f;         // 0x01488874 (0.1f)

// ---- items of slice s00e88c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtbl_cCityTerritory;       // 0x01486208
extern void* vtbl_cCitySoundLoopView;   // 0x0148625c
extern "C" const char kAllocNameUI[];               // 0x013f6b3c (allocation tag)

extern char  g_gameModeCity_1654c10;                      // 0x01654c10
typedef unsigned short u16;
struct cSpatialObjectView_s00e8_8c30 {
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
    virtual void v28(void*);
    virtual void* v2c();
    virtual void* v30();

    void Dtor();                        // 0x00e92660  ??1cSpatialObjectView@@QAE@XZ

    u32   mField04;                     // +0x04
    u32   mField08;                     // +0x08
    void* mpObject;                     // +0x0c
    void* mpObjectCombatant;            // +0x10
    u8    mField14;                     // +0x14
    char  pad_15[3];
    Vector3  mColor;                       // +0x18
    u32   mField24;                     // +0x24
    u32   mField28;                     // +0x28
    u32   mField2c;                     // +0x2c
    u8    mbField30;                    // +0x30
    u8    mbDamageState;                // +0x31
    u8    mbField32;                    // +0x32
    char  pad_33[1];
};
struct cCityTerritory : Simulator::cSpatialObjectView {
    void* deleting_dtor(char flag);
};
struct cCitySoundLoopView : Simulator::cSpatialObjectView {
    void* mpEffect_34;                  // +0x34
    void* deleting_dtor(char flag);
};
class cSPUILoyaltyMeter {
public:
    cSPUILoyaltyMeter(u32 nDelay, int nRootID, u32 nFlags, const wchar_t* pName, u32 nLayoutFlags);  // 0x00e06a10
};
struct cSPUIMeter {
    virtual void AddRef();                    // +0x00
    virtual void Release();                   // +0x04
    virtual void v08();                       // +0x08
    virtual void v0c();                       // +0x0c



    void Func_e06c50(void* obj);              // 0x00e06c50
    void Func_e06cf0(u32 v);                  // 0x00e06cf0
    void Shutdown(unsigned int);                  // 0x00e06940
    void SetLink(ILink*);              // 0x00e06c50
    void SetSource(ILink*);                  // 0x00e06cf0
};
template <class T>
struct AutoRef {
    T* mpObj;
    T* operator=(T* p) {
        T* old = mpObj;
        if (p != old) {
            if (p)   p->AddRef();
            mpObj = p;
            if (old) old->Release();
        }
        return p;
    }
};
struct cCitySub {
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
    virtual bool Func58();                    // +0x58
};
struct cCityHall {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual u32  Func0c(u32 arg);             // +0x0c
};
struct cCity {
    u8       mPre_120[0x120];
    cCitySub mSub;                            // +0x120
    u8       mPad_124[0x748 - 0x124];
    float    mField748;                       // +0x748  progress 0..100
    int      mField74c;                       // +0x74c  state id
    int      mField750;                       // +0x750
    int      mField754;                       // +0x754  state id
    int      mField758;                       // +0x758
    int      mField75c;                       // +0x75c  state id

    cCityHall* GetCityHall();                 // 0x00bd9b40
    SP::cCity::tCultureTargetInfo* GetCultureTarget(int);  // 0x00bd9e80
    void GetAmount(float* out, int* n);             // 0x00bd85c0
};
struct cCityFeedbackView {
    void*    mField00;
    void*    mField04;
    void*    mField08;
    cCity*   mpObject;                        // +0x0c
    AutoRef<cSPUIMeter> mMeter1;              // +0x10
    AutoRef<cSPUIMeter> mMeter2;              // +0x14
    AutoRef<cSPUIMeter> mMeter3;              // +0x18

    cSPUIMeter* UpdateLoyaltyBar(cSPUIMeter* p, char bShow, u32 hdr);
    void        HandleSimulationUpdate(int, int);
};
#define VC4(R, o, off, T1, a1, T2, a2, T3, a3, T4, a4) \
    ((R (__thiscall*)(void*, T1, T2, T3, T4))VS(o, off))((void*)(o), (a1), (a2), (a3), (a4))
struct cBuildingSub {                    // embedded sub-object at cBuildingData +0x34
    virtual void s00();
};
struct cBuildingData {                   // argument of ConfigureBuildingView
    u8          mPad_34[0x34];
    cBuildingSub mSub;                   // +0x34
};
struct cXform {                          // object returned by cBuildingView vtable[0x2c]
    u8    mPad_4c[0x4c];
    float mField4c;                      // +0x4c
    float mField50;                      // +0x50
    float mField54;                      // +0x54
};
struct PropRef {                         // 0x0041ea70 GetFloat
    u8    mPad_12[0x12];
    u16   mKind;                         // +0x12
    float* GetFloat();                   // 0x0041ea70
};
class cBuildingView_s00e8_8c30 : public cSpatialObjectView_s00e8_8c30 {
public:
    void*    mpEffect_34;                // +0x34
    int      mState_38;                  // +0x38
    float    mScale_3c;                  // +0x3c
    float    mScale_40;                  // +0x40
    float    mScale_44;                  // +0x44
    int      mXformIndices[4];           // +0x48
    u8       mbFlag_58;                  // +0x58
    u8       mPad_59[7];
    cSPTimer mTimer;                     // +0x60
    void*    mpEffect_80;                // +0x80
    void*    mpEffect_84;                // +0x84

    void ConfigureBuildingView(cBuildingData* p2);        // 0x00e88e10
    void UpdateSpaceCaptureEffects();                     // 0x00e89060
    void SpawnAndPlaceDamageEffects();                    // 0x00e89530
};
struct ResKey;
void SetKeyKind(ResKey* v, unsigned char kind, unsigned char flag);  // 0x0068c6d0
namespace SP { class cPropertyList; bool GetFloatProperty(cPropertyList const*, unsigned int, float&); }  // 0x0040cf10
extern "C" Vector3  g_cityColor_15a87b4;                         // 0x015a87b4 (RGB vec)
// ---- items of slice s00e88c30 end

// ---- items of slice s00e899b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float   DAT_01485720;        // 0x01485720  1.0f
extern float   g_1470f1c;        // 0x01470f1c  0.4f
extern float kTargetAxisEpsilon = 1.5258789e-05f;   // 0x014861d0 (axis epsilon)
float g_f_16c4bbc = 0.0f;      // 0x016c4bbc  unit vector x
float g_f_16c4bc0 = 0.0f;      // 0x016c4bc0  unit vector y
float g_f_16c4bc4 = 0.0f;      // 0x016c4bc4  unit vector z
extern void* vtbl_citywalls[];   // 0x01486290
extern void* vtbl_turret[];      // 0x014608ec
extern void* vtbl_cultural[];    // 0x01486310
extern "C" void*         GetSystemAT() throw(...);           // 0x00a206f0
extern "C" double fabs(double);
#pragma warning(disable : 4100)
#pragma warning(disable : 4244)
struct Float3 {
    float x, y, z;
    Float3() {}
    Float3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& o);
};
namespace eastl { extern void* gpEmptyBucketArray[]; } // 0x0154df28  static empty bucket array
Matrix3 g_mtx_16c4b98;    // 0x016c4b98  default orientation
void* operator new(unsigned int, const char*, int, int, int, int);
void  operator delete(void*);
void  operator delete[](void*);
extern "C" void          Start3dSoundByName_00571f80(u32, u32, float, float, float) throw(...);  // 0x00571f80
struct IObj {
    virtual void   v00();
    virtual void   v04();
    virtual void   v08(u32);
    virtual void   v0C();
    virtual void   v10(u32);
    virtual void   v14();
    virtual void   v18(void*);
    virtual void   v1C();
    virtual u32    v20();
    virtual void   v24(u32);
    virtual void   v28();
    virtual void   v2C(u32, u32, void*);
    virtual void   v30();
    virtual void   v34();
    virtual void   v38();
    virtual void   v3C();
    virtual void   v40();
    virtual void   v44();
    virtual void   v48();
    virtual void   v4C();
    virtual void   v50();
    virtual void   v54();
    virtual float* v58();
    virtual int    v5C();
    virtual void   v60();
    virtual void   v64();
    virtual void   v68();
    virtual void   v6C();
    virtual void   v70();
    virtual void   v74();
    virtual void   v78();
    virtual void   v7C();
    virtual void   v80();
    virtual void   v84();
    virtual void   v88();
    virtual void   v8C();
    virtual void   v90();
    virtual void   v94();
    virtual void   v98();
    virtual void   v9C();
    virtual void   vA0();
    virtual void   vA4();
    virtual void   vA8();
    virtual void   vAC();
    virtual void   vB0();
    virtual void   vB4();
    virtual void*  vB8(u32);
};
struct ITarget {                    // the object stored in cSpatialObjectView::mpObject
virtual void   a00();
virtual void a04();
virtual void a08();
virtual void a0C();
virtual void   a10();
virtual void a14();
virtual void a18();
virtual void a1C();
virtual void   a20();
virtual void a24();
virtual void a28();
virtual void a2C();
virtual void*  a30();
virtual void a34();
virtual void a38();
virtual void a3C();
virtual void   a40();
virtual void a44();
virtual void a48();
virtual void a4C();
virtual void   a50();
virtual void a54();
virtual void a58();
virtual void a5C();
virtual void   a60();
virtual void a64();
virtual void a68();
virtual void a6C();
virtual void   a70();
virtual void a74();
virtual void a78();
virtual void a7C();
virtual void   a80();
virtual void a84();
virtual void a88();
virtual void a8C();
virtual void   a90();
virtual void a94();
virtual void a98();
virtual void a9C();
virtual void   aA0();
virtual void aA4();
virtual void aA8();
virtual void aAC();
virtual void   aB0();
virtual void aB4();
virtual void* aB8(u32);
};
struct IEmb {                       // embedded object at ITarget + 0x100
virtual void   e00();
virtual void e04();
virtual void e08();
virtual void e0C();
virtual void   e10();
virtual void e14();
virtual void e18();
virtual void e1C();
virtual void   e20();
virtual void e24();
virtual void e28();
virtual Float3* e2C();
virtual void   e30();
virtual void e34();
virtual void e38();
virtual void e3C();
virtual void   e40();
virtual void e44();
virtual void e48();
virtual void e4C();
virtual void   e50();
virtual void e54();
virtual void e58();
virtual cSPVector3 e5C();
};
struct IObj0C {                     // object with a v0C(u32) accessor
virtual void  x00();
virtual void x04();
virtual void x08();
virtual void* x0C(u32);
};
struct IEffect {                    // reference-counted visual effect handle
virtual void b00();
virtual void b04();
virtual void b08();
virtual void b0C();
virtual void b10();
virtual void b14();
virtual void b18(void* msg);
virtual void b1C();
virtual void b20();
virtual void b24();
virtual void b28();
virtual void b2C(u32);
virtual void b30(u32);
};
struct IP70 {                       // vehicle-ish object reached through cCrowdObj::mp70
virtual void   p00();
virtual void p04();
virtual void p08();
virtual void p0C();
virtual void   p10();
virtual void p14();
virtual void p18();
virtual void p1C();
virtual void   p20();
virtual void p24();
virtual void p28();
virtual Float3* p2C();
virtual void   p30();
virtual void p34();
virtual void p38();
virtual void p3C();
virtual void   p40();
virtual void p44();
virtual void p48();
virtual void p4C();
virtual void   p50();
virtual void p54();
virtual void p58();
virtual void p5C();
virtual void   p60();
virtual void p64();
virtual void p68();
virtual void p6C();
virtual void   p70();
virtual void p74();
virtual void p78();
virtual void p7C();
virtual void   p80();
virtual void p84();
virtual void p88();
virtual void p8C();
virtual void   p90();
virtual void p94();
virtual void p98();
virtual void p9C();
virtual void   pA0();
virtual void pA4();
virtual void pA8();
virtual void pAC();
virtual void   pB0();
virtual void pB4();
virtual void* pB8(u32);
};
struct VehicleLike {
    u8  pad00[0xb1c];
    int m1c;                                        // +0xb1c
};
class CCrowdMaker {
public:
    u8    pad00[0x192];
    bool  m192;                                     // +0x192
};
class cCrowdObj {
public:
    u8     pad00[0x70];
    IP70*  m70;                                     // +0x70
    bool   m74;                                     // +0x74
};
class cVehicle_s00e8_99b0 {
public:
    void ContinueAngryCrowdAttack(u32 v);           // 0x00ca8120
};
struct Vec3;
class cPlanetModel_s00b7_ea80 { public: rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*, Vec3 const*); };  // 0x00b7f250
class cPlanetModel_s00e8_99b0 {
public:

};
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&); }  // 0x0059c190
void __cdecl RecordEvent4(u32 a, u32 b, float c, u32 d);            // 0x00435f40
struct MapIter_00e89eb0 {
    void* mpNode;
    void* mpBucket;
    MapIter_00e89eb0() {}
    MapIter_00e89eb0(void* n, void* b) : mpNode(n), mpBucket(b) {}
    MapIter_00e89eb0(const MapIter_00e89eb0& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};
// eastl::prime_rehash_policy
struct SoundMapRehashPolicy {
    float mfMaxLoadFactor;    // +0x00
    float mfGrowthFactor;     // +0x04
    u32   mnNextResize;       // +0x08
    SoundMapRehashPolicy() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct SoundMap {
    u32     m00;              // +0x00
    void**  mpBucketArray;    // +0x04
    u32     mnBucketCount;    // +0x08
    u32     mnElementCount;   // +0x0c
    SoundMapRehashPolicy mRehashPolicy;   // +0x10

    SoundMap() { Reset(); }
    void Reset() { mnBucketCount = 1; mpBucketArray = eastl::gpEmptyBucketArray; mnElementCount = 0; mRehashPolicy.mnNextResize = 0; }
    __declspec(noalias) MapIter_00e89eb0 find(const u32& key);          // 0x00645ed0, does not keep the returned iterator storage
    // As in FUN_00b43710, find and erase do not retain the returned iterator storage.
    __declspec(noalias) MapIter_00e89eb0 find_00e89eb0(const u32& key); // 0x00645ed0
    u32*    lookup(const u32& key);     // 0x00ad3da0
    MapIter erase(MapIter it);          // 0x01068380
    __declspec(noalias) MapIter_00e89eb0* erase_00e89eb0(MapIter_00e89eb0* out, MapIter_00e89eb0 it); // 0x01068380
    void    DoFreeNodes(void* p, u32 n);
};
struct XformMsg {
    u16    mFlags;      // +0x00
    u16    mRefs;       // +0x02
    Float3 mPos;        // +0x04
    float  mScale;      // +0x10
    Matrix3 mRot;       // +0x14

    XformMsg();                                     // 0x00434040
    __forceinline XformMsg(const Matrix3& rot)
        : mFlags(0), mRefs(0), mPos(g_f_16c4bbc, g_f_16c4bc0, g_f_16c4bc4), mScale(1.0f), mRot(rot) {
    }                                               // inlined rotation flavour
};
namespace SP {
struct EAutoRef {
    void* mp;                       // +0x00
};
}
namespace SP {
class cCitySoundLoopView_s00e8_99b0 {
public:
    void**   mpVtbl;                // +0x00
    u8       pad04[0x0c - 0x04];
    void*    mpObject;              // +0x0c
    u8       pad10[0x34 - 0x10];
    EAutoRef mEffectRef;            // +0x34
    u8       pad38[0x44 - 0x38];

    void HandleSimulationUpdate(u32 a, u32 b);   // 0x00e899b0
};
}
namespace SP {
class cCityWallsView {
public:
    void** mpVtbl;                  // +0x00
    u8     pad04[0x34 - 0x04];
    void*  mEffect;                 // +0x34

    cCityWallsView* scalar_deleting_destructor(u8 f);   // 0x00e89c20
    __forceinline void BaseDtor() { ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::~cSpatialObjectView(); }   // 0x00e92660
};
}
namespace SP {
class cTurretView {
public:
    void** mpVtbl;                  // +0x00
    u8     pad04[0x34 - 0x04];
    float  m34;                     // +0x34
    float  m38;                     // +0x38
    float  m3c;                     // +0x3c
    float  m40;                     // +0x40
    u32    m44;                     // +0x44
    void*  m48;                     // +0x48
    void*  m4c;                     // +0x4c

    cTurretView();                  // inlined at the allocation site
    __forceinline void BaseCtor() { ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::cSpatialObjectView(); }   // 0x00e92af0
};
}
namespace SP {
class CSpatialObject {
public:
    void DestroyAllEffects(u32 flag);
};
}
namespace SP {
class cBuildingView_s00e8_99b0 {
public:
    void** mpVtbl;                  // +0x00
    u8     pad04[0x88 - 0x04];

    cBuildingView_s00e8_99b0();                // 0x00e87b70
    void init(u32 param);           // 0x00e88e10
};
}
namespace SP {
struct cSimTargetData {
    u8     pad000[0x100];
    IEmb   mEmb;                                    // +0x100
    u8     pad104[0x1d4 - 0x104];
    u8     m1d4;                                    // +0x1d4
    u8     pad1d5[0x1d8 - 0x1d5];
    int    m1d8;                                    // +0x1d8
    u8     pad1dc[0x20c - 0x1dc];
    float  m20c;                                    // +0x20c
    float  m210;                                    // +0x210
    int    m214;                                    // +0x214
};
}
SP::cTurretView::cTurretView() {
    BaseCtor();
    mpVtbl = vtbl_turret;
    m48 = 0;
    m4c = 0;
}
// ---- items of slice s00e899b0 end

// ---- items of slice s00e8a510 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned long long u64;
#define FU8(p, off)   (*(u8*)((char*)(p) + (off)))
#define FI32(p, off)  (*(int*)((char*)(p) + (off)))
#define FU32(p, off)  (*(u32*)((char*)(p) + (off)))
#define FF32(p, off)  (*(float*)((char*)(p) + (off)))
struct cSPTimer_s00e8_a510 {
    u64  GetElapsedTime();                // 0x00bc3190
    void Restart();                       // 0x00bc3130
};
class Spatial { public: void SetEffectScale(int, float); };   // 0x00c8a020
struct cSpatialObject_s00e8_a510 {

    void* FindEffect(int id);                         // 0x00c888e0
    void  SetEffectParam(int id, float f);            // 0x00c88a00
    void  SetEffectPos(int id, void* p);              // 0x00c88a30
    void  KillEffect(int id, int flag);               // 0x00c8ad30
    void  CreateEffect(int effId, int p3, int id);    // 0x00c8b130
    bool  sub_b220(int id1, int id2, int arg, int z); // 0x00c8b220
    __forceinline void sub_a020(int id, float f) { ((Spatial*)this)->SetEffectScale(id, f); }   // 0x00c8a020
};
struct cTribeHolderObj {
    char  pad[0x80];
    struct cOwnerLink* mpLink;                        // +0x80
};
struct cOwnerLink {
    char  pad[0x40];
    void* mpOwner;                                    // +0x40
    int   Check9670();                                // 0x00d09670
};
struct cSpaceGame { char pad[0x20]; cOwnerLink* mpLink; };
struct cGameNounManager_s00e8_a510;
extern "C" void* __fastcall FUN_00b21340(void* self, void* edx, void* a, void* b, void* c, void* d, void* e);  // 0x00b21340
struct cGameDataVec { int pad0; void** mpBegin; void** mpEnd; };
struct cGameNounManager_s00e8_a510 {
    __forceinline cGameDataVec* GetGameDataVector(void* a, void* b, void* c, void* d, int e) { return ((cGameDataVec* (__thiscall*)(void*, void*, void*, void*, void*, int))&FUN_00b21340)(this, a, b, c, d, e); }  // 0x00b21340
    void*         sub_b25f40b(void* id);
};
struct cNounInfo { void* mpOwner; int pad[3]; int mKind; };           // [0], [0x10]
struct cCity_s00e8_a510 {
    __forceinline bool sub_bd8f30() { return ((bool (__fastcall*)(::cCity*))&FUN_00bd8f30)((::cCity*)this); }  // 0x00bd8f30
    bool  sub_bd7df0();                               // 0x00bd7df0
    bool  sub_bd7d60();                               // 0x00bd7d60
};
struct cBuilding_s00e8_a510 {                                    // the QI(0x0E9CB8BA) object
    int   sub_bd1080();                               // 0x00bd1080
};
struct cCamera { void GetRight(Vector3* out); };
struct Object71d0; extern "C" void* __fastcall FUN_00ca71d0(Object71d0* self) throw(...);   // 0x00ca71d0
struct cEntityPtr { __forceinline cNounInfo* GetInfo() { return (cNounInfo*)FUN_00ca71d0((Object71d0*)this); } };          // 0x00ca71d0
extern "C" void* CivModeStrategy() throw(...);   // 0x00cf74c0
extern "C" cSpaceGame*    SpaceGameGet() throw(...);                        // 0x01002bd0
namespace SP { class cGameCameraController; cGameCameraController* ActiveGameCamera(); }   // 0x00b3d280
__forceinline cCamera* GetCamera() { return (cCamera*)SP::ActiveGameCamera(); }
extern "C" Vector3*          Normalize3(Vector3* out, const Vector3* in) throw(...);   // 0x006e6df0

namespace SP {

}
namespace SP {
class cSpatialObjectViewBase {
public:
    void HandleSimulationUpdate(int a, int b);        // 0x00e92ca0
    char pad0[0xc];                                   // vtable, ...
    cSpatialObject_s00e8_a510* mpObject;                         // +0x0c
    char pad1[0x34 - 0x10];
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffect;  // +0x34
    char pad2[0x40 - 0x38];
};
}
namespace SP {
class cBuildingView_s00e8_a510 : public cSpatialObjectViewBase {
public:
    char  pad3[0x48 - 0x40];
    float mDesiredScale;                              // +0x48
    float mCurrentScale;                              // +0x4c
    float mZoomOutScale;                              // +0x50
    int   mDamageEffectXformIndex0;                   // +0x54
    u8    mDamageFlagsSet;                            // +0x58
    char  pad4[0x60 - 0x59];
    cSPTimer_s00e8_a510 mTimer;                                  // +0x60
    char  pad5[0x80 - 0x61];
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpCaptureEffect; // +0x80

    void HandleSimulationUpdate(int a, int b);  // 0x00e8a510 (SP::cBuildingView::HandleSimulationUpdate)
    void UpdateSpaceCaptureEffects();                 // 0x00e89060
    void sub_e893a0();                                // 0x00e893a0
    void sub_e87cf0(int id);                          // 0x00e87cf0
    void SpawnAndPlaceDamageEffects(void* c, int a, int b);  // 0x00e89530
};
}
// ---- items of slice s00e8a510 end

// ---- items of slice s00e87cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl sqrt(double);
float g_ringAngleRange = 0.0f;                                                 // 0x016c4bc8 (2 pi)
extern const float kZero;                                                      // 0x01485378
float g_cityEffectScale = 1024.0f;                                              // 0x013ef574
extern void* cCityFeedbackView_vtbl[];                  // 0x014862c4
extern void* cGameDataView_vtbl[];                      // 0x01455648
extern void* cCityTerritoryView_vtbl[];                 // 0x01486208
#pragma intrinsic(cos, sin, sqrt)
#define PAD_VIRT(n) virtual void _v##n()
struct IEffect_s00e8_7cf0 {
    virtual void AddRef();                                      // +0x00
    virtual void Release();                                     // +0x04
    virtual void Start(int flags);                              // +0x08
PAD_VIRT(3);
PAD_VIRT(4);
PAD_VIRT(5);
PAD_VIRT(6);
PAD_VIRT(7);
PAD_VIRT(8);
PAD_VIRT(9);
PAD_VIRT(10);
PAD_VIRT(11);
PAD_VIRT(12);
PAD_VIRT(13);
PAD_VIRT(14);
PAD_VIRT(15);
PAD_VIRT(16);
    virtual void SetPoints(int kind, const float* data, int count);   // +0x44
};
struct EffectRef {
    IEffect_s00e8_7cf0* mp;
    EffectRef& operator=(IEffect_s00e8_7cf0* p);                           // 0x00b5f950
};
struct IObjectBounds {
PAD_VIRT(0);
PAD_VIRT(1);
PAD_VIRT(2);
PAD_VIRT(3);
PAD_VIRT(4);
PAD_VIRT(5);
PAD_VIRT(6);
PAD_VIRT(7);
PAD_VIRT(8);
PAD_VIRT(9);
PAD_VIRT(10);
    virtual const Vector3* GetPosition();                       // +0x2c
PAD_VIRT(12);
PAD_VIRT(13);
PAD_VIRT(14);
PAD_VIRT(15);
PAD_VIRT(16);
PAD_VIRT(17);
PAD_VIRT(18);
PAD_VIRT(19);
PAD_VIRT(20);
PAD_VIRT(21);
PAD_VIRT(22);
PAD_VIRT(23);
PAD_VIRT(24);
PAD_VIRT(25);
PAD_VIRT(26);
PAD_VIRT(27);
    virtual float GetRadius();                                  // +0x70
};
struct cTerritoryObject {
PAD_VIRT(0);
PAD_VIRT(1);
PAD_VIRT(2);
PAD_VIRT(3);
PAD_VIRT(4);
PAD_VIRT(5);
PAD_VIRT(6);
PAD_VIRT(7);
PAD_VIRT(8);
PAD_VIRT(9);
PAD_VIRT(10);
PAD_VIRT(11);
PAD_VIRT(12);
PAD_VIRT(13);
PAD_VIRT(14);
PAD_VIRT(15);
PAD_VIRT(16);
PAD_VIRT(17);
PAD_VIRT(18);
PAD_VIRT(19);
PAD_VIRT(20);
    PAD_VIRT(21);
    virtual bool IsAlternate();                                 // +0x58
    u32 pad04[(0x34 - 4) / 4];
    IObjectBounds mBounds;                                      // +0x34
    u32 pad38[(0xa6 - 0x38) / 4];
    char pad_a4[2];
    bool mbHasAlternate;                                        // +0xa6
    char pad_a7[(0x110 - 0xa7)];
    bool mbHasInventoryEffect;                                  // +0x110
};
struct __declspec(novtable) cSpatialObjectView_s00e8_7cf0 {
    // vtable slot 46 (+0xb8)
PAD_VIRT(0);
PAD_VIRT(1);
PAD_VIRT(2);
PAD_VIRT(3);
PAD_VIRT(4);
PAD_VIRT(5);
PAD_VIRT(6);
PAD_VIRT(7);
PAD_VIRT(8);
PAD_VIRT(9);
PAD_VIRT(10);
    virtual void* GetVisible();                                 // +0x2c
PAD_VIRT(12);
PAD_VIRT(13);
PAD_VIRT(14);
PAD_VIRT(15);
PAD_VIRT(16);
PAD_VIRT(17);
PAD_VIRT(18);
PAD_VIRT(19);
PAD_VIRT(20);
PAD_VIRT(21);
PAD_VIRT(22);
PAD_VIRT(23);
PAD_VIRT(24);
PAD_VIRT(25);
PAD_VIRT(26);
PAD_VIRT(27);
PAD_VIRT(28);
PAD_VIRT(29);
PAD_VIRT(30);
PAD_VIRT(31);
PAD_VIRT(32);
PAD_VIRT(33);
PAD_VIRT(34);
PAD_VIRT(35);
PAD_VIRT(36);
PAD_VIRT(37);
PAD_VIRT(38);
PAD_VIRT(39);
PAD_VIRT(40);
PAD_VIRT(41);
PAD_VIRT(42);
PAD_VIRT(43);
PAD_VIRT(44);
PAD_VIRT(45);
    virtual cTerritoryObject* Cast(u32 typeId);                 // +0xb8
    __forceinline cSpatialObjectView_s00e8_7cf0() { ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::cSpatialObjectView(); }   // 0x00e92af0
    __forceinline void Construct() { ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::cSpatialObjectView(); }   // 0x00e92af0
    __forceinline ~cSpatialObjectView_s00e8_7cf0() { ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::~cSpatialObjectView(); }   // 0x00e92660
    void Init(void* owner);                                     // 0x00e92910
    void HandleSimulationUpdate(void* a, void* b);              // 0x00e92ca0
    void StopEffect(u32 id, bool bImmediate);                   // 0x00c8ad30
    bool HasEffect(u32 id);                                     // 0x00c88910 (PDB: GetEffect)
    IEffect_s00e8_7cf0* CreateEffect(u32 key, int flags, u32 id);          // 0x00c8b060
    bool CheckEffectMode(u32 a, u32 b, int c, int d);           // 0x00c8b220
    void SetEffectFloat(u32 id, float v);                       // 0x00c88a00
    __forceinline void SetEffectFloat2(u32 id, float v) { ((Spatial*)this)->SetEffectScale(id, v); }   // 0x00c8a020
    void SetIsVisible(bool b);                                  // 0x00e889f0
    bool IsVisible();                                           // 0x00e88a10
};
struct cPlanetModel {
    void ProjectToSurface(Vector3* dst, const Vector3* src);    // 0x00b81630
};
struct cSPSpaceColonyTuning {
    float GetRingHeightOffset();                                // 0x010298b0
};
struct cPlayerInventory {
    void Refresh();                                             // 0x00ff3f00 (result unused)
};

namespace SP { cSPQuaternion QuaternionFromDirections(rw::math::fpu::Vector3Template<float, 0> const&, rw::math::fpu::Vector3Template<float, 0> const&); }   // 0x00698180
class cCityTerritoryView {
public:
    u32 pad00[3];
    cSpatialObjectView_s00e8_7cf0* mpObject;       // +0x0c
    u32 pad10[(0x34 - 0x10) / 4];
    int mPlacementState;                // +0x34
    Vector3 mCenter;                    // +0x38
    float mRadius;                      // +0x44
    u32 pad48[3];

    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void vslot7();
    virtual void vslot8();
    virtual void vslot9();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void vslot20();
    virtual void vslot21();
    virtual void vslot22();
    virtual void vslot23();
    virtual void vslot24();
    virtual void vslot25();
    virtual void vslot26();
    virtual void vslot27();
    virtual void vslot28();
    virtual void vslot29();
    virtual void UpdateSelection();     // +0x74
};
inline void* operator new(unsigned int, void* p) { return p; }
void PostSoundMessage(unsigned int, unsigned int);   // 0x00572020
struct IObjectCast {
PAD_VIRT(0);
PAD_VIRT(1);
PAD_VIRT(2);
    virtual void* Cast(u32 typeId);                     // +0x0c
};
struct IRefCounted {
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    PAD_VIRT(2);
    virtual void Detach(int force);                     // +0x0c
};
struct IViewVtbl {
PAD_VIRT(0);
PAD_VIRT(1);
PAD_VIRT(2);
PAD_VIRT(3);
    virtual void SetExpanded(bool b);                   // +0x10
PAD_VIRT(5);
PAD_VIRT(6);
PAD_VIRT(7);
PAD_VIRT(8);
    virtual void Init(void* owner);                     // +0x24
    PAD_VIRT(10);
    virtual void* GetVisible();                         // +0x2c
};
struct IRenderable {
    PAD_VIRT(0);
    u32 mFlags;                                         // +0x04
    u32 pad08[0x11];                                    // +0x08
    Vector3 mPosition;                                  // +0x4c
};
struct IRenderableBits {
    PAD_VIRT(0);
    u8 mVisible : 1;                                    // +0x04 bit 0
    u8 mRest : 7;
};
struct IGonzagoWorld {
PAD_VIRT(0);
PAD_VIRT(1);
PAD_VIRT(2);
PAD_VIRT(3);
PAD_VIRT(4);
PAD_VIRT(5);
PAD_VIRT(6);
PAD_VIRT(7);
PAD_VIRT(8);
PAD_VIRT(9);
PAD_VIRT(10);
PAD_VIRT(11);
PAD_VIRT(12);
PAD_VIRT(13);
PAD_VIRT(14);
PAD_VIRT(15);
PAD_VIRT(16);
PAD_VIRT(17);
PAD_VIRT(18);
PAD_VIRT(19);
PAD_VIRT(20);
PAD_VIRT(21);
PAD_VIRT(22);
PAD_VIRT(23);
PAD_VIRT(24);
PAD_VIRT(25);
PAD_VIRT(26);
PAD_VIRT(27);
    virtual void SpawnEffect(void* obj, u32 effectId, int a, float b, int c);   // +0x70
};
struct cCivilization {
    u32 pad00[0xc4 / 4];                                // +0x000
    Vector3 mPos;                                       // +0x0c4
};
struct cCityVisual {
PAD_VIRT(0);
PAD_VIRT(1);
PAD_VIRT(2);
PAD_VIRT(3);
PAD_VIRT(4);
PAD_VIRT(5);
PAD_VIRT(6);
PAD_VIRT(7);
PAD_VIRT(8);
PAD_VIRT(9);
PAD_VIRT(10);
PAD_VIRT(11);
PAD_VIRT(12);
PAD_VIRT(13);
PAD_VIRT(14);
PAD_VIRT(15);
PAD_VIRT(16);
PAD_VIRT(17);
PAD_VIRT(18);
PAD_VIRT(19);
PAD_VIRT(20);
    PAD_VIRT(21);
    virtual bool IsFlagged();                           // +0x58
    u32 pad04[(0x50 - 4) / 4];                          // +0x04
    u32 mFlags;                                         // +0x50
};
struct cCityInfo {
    u32 pad00[0x120 / 4];                               // +0x000
    cCityVisual mVisual;                                // +0x120
};
struct cCity_s00e8_7cf0 : IRefCounted {
    u32 pad04;                                          // +0x004
    u8 pad08[0x108 - 0x08];                             // +0x008
    u8 mbFlag108;                                       // +0x108
    u8 pad109[0x25c - 0x109];                           // +0x109
    float mField25c;                                    // +0x25c
    u32 pad260;                                         // +0x260
    cCityInfo* mpInfo;                                  // +0x264
    Vector3* GetPosition(Vector3* out);                 // 0x00bec830
};
struct cSPUIMeter_s00e8_7cf0 {
    void Shutdown(int force);                           // 0x00e06940
};
class cCityFeedbackView_s00e8_7cf0 {
public:
    void** mpVtbl;                                      // +0x00
    u32 m04;                                            // +0x04
    u32 m08;                                            // +0x08
    IRefCounted* mp0c;                                  // +0x0c
    cSPUIMeter_s00e8_7cf0* mp10;                                   // +0x10
    cSPUIMeter_s00e8_7cf0* mp14;                                   // +0x14
    cSPUIMeter_s00e8_7cf0* mp18;                                   // +0x18

    cCityFeedbackView_s00e8_7cf0();                                // 0x00e88ac0
    ~cCityFeedbackView_s00e8_7cf0();                               // 0x00e88ae0
};
class cCityEffectView : public cSpatialObjectView_s00e8_7cf0 {
public:
    u32 pad04[16];                                      // +0x04
    u32 mp44;                                           // +0x44
    IRefCounted* mp48;                                  // +0x48
    IRefCounted* mp4c;                                  // +0x4c

    ~cCityEffectView();                                 // 0x00e88a30
};
class cCitySoundLoopView_s00e8_7cf0 : public cSpatialObjectView_s00e8_7cf0 {
public:
    u32 pad04[12];                                      // +0x04
    u32 mSoundHandle;                                   // +0x34
    u32 pad38;                                          // +0x38

    cCitySoundLoopView_s00e8_7cf0();                               // factory-inlined (no standalone symbol)
};
namespace SP {
class cCulturalTargetView : public cSpatialObjectView_s00e8_7cf0 {
public:
    u8       pad04[0x0c - 0x04];
    void*    mpObject;              // +0x0c
    u8       pad10[0x34 - 0x10];
    SoundMap mSoundMap;             // +0x34
    u8       pad50[0x54 - 0x50];

    cCulturalTargetView();                          // 0x00e89d60
    ~cCulturalTargetView();                         // 0x00e89f20
    u32  FUN_00e89e50(u32 id, u32 key, Float3* p);  // 0x00e89e50
    void FUN_00e89eb0(u32 key, u8 val);             // 0x00e89eb0
    void HandleSimulationUpdate(u32 a, u32 b);      // 0x00e89f80
    void BaseUpdate(u32 a, u32 b);                  // 0x00e92ca0
};
}
class cCityWallsView_s00e8_7cf0 : public cSpatialObjectView_s00e8_7cf0 {
public:
    u32 pad04[2];                                       // +0x04
    cSpatialObjectView_s00e8_7cf0* mpObject;                       // +0x0c
    u32 pad10[2];                                       // +0x10
    Vector3 mLastPos;                                   // +0x18
    u32 pad24[4];                                       // +0x24
    cCity_s00e8_7cf0* mpCity;                                      // +0x34
    bool mbFlag38;                                      // +0x38
    bool mbFlag39;                                      // +0x39
    bool mbFlag3a;                                      // +0x3a
    u8 pad3b;                                           // +0x3b

    cCityWallsView_s00e8_7cf0();                                   // 0x00e88680
    void Init(void* owner);                             // 0x00e88720
    void HandleSimulationUpdate(void* a, void* b);      // 0x00e88820
};
class cCityTerritoryViewRetail {
public:
    void** mpVtbl;                                      // +0x00
    u32 pad04[2];                                       // +0x04
    cSpatialObjectView_s00e8_7cf0* mpObject;                       // +0x0c
    u32 pad10[(0x34 - 0x10) / 4];                       // +0x10
    int mPlacementState;                                // +0x34
    Vector3 mCenter;                                    // +0x38
    float mRadius;                                      // +0x44
    u32 pad48[3];                                       // +0x48

    cCityTerritoryViewRetail();                         // 0x00e87d30
    void StopEffects4(u32 id);                          // 0x00e87cf0
};
cCitySoundLoopView_s00e8_7cf0::cCitySoundLoopView_s00e8_7cf0()
{
    mSoundHandle = 0;
}
// ---- items of slice s00e87cf0 end

// ---- items of slice s00e893a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cEffectPlacement_00e893a0 {
    u16 mFlags;                        // +0x00
    u16 mRevision;                     // +0x02
    Vector3 mPosition;           // +0x04
    float mScale;                      // +0x10
    Matrix33 mOrientation;       // +0x14

    __forceinline cEffectPlacement_00e893a0() { ((XformMsg*)this)->XformMsg::XformMsg(); }   // 0x00434040
};
struct cUFOSimulator_00e893a0 {
};
void* GetUFOSimulator();                                        // 0x00ffbe50

struct cEffectView_00e893a0 {
    char  pad00[0x0c];
    void* mpObject;                    // +0x0c
    char  pad10[0x74];
    void* mpEffect;                    // +0x84  refcounted effect
    void Update();
};
// ---- items of slice s00e893a0 end

// ---- items of slice s00e897a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
Vector3 gZeroPosition;              // 0x016c45d8
namespace rw { namespace math { namespace fpu {
unsigned char operator==(Vector3Template<float, 0> const&, Vector3Template<float, 0> const&);   // 0x004232c0
bool operator!=(Vector3Template<float, 0> const&, Vector3Template<float, 0> const&);            // 0x0041dd30
}}}

int  __cdecl GetUniverseContext();                                // 0x01021080
#define PAD_VIRT_s00e8_97a0(n) virtual void pad##n()
struct IObjectBounds_s00e8_97a0 {
PAD_VIRT_s00e8_97a0(0);
PAD_VIRT_s00e8_97a0(1);
PAD_VIRT_s00e8_97a0(2);
PAD_VIRT_s00e8_97a0(3);
PAD_VIRT_s00e8_97a0(4);
PAD_VIRT_s00e8_97a0(5);
PAD_VIRT_s00e8_97a0(6);
PAD_VIRT_s00e8_97a0(7);
PAD_VIRT_s00e8_97a0(8);
PAD_VIRT_s00e8_97a0(9);
PAD_VIRT_s00e8_97a0(10);
    virtual const Vector3* GetPosition();          // +0x2c
PAD_VIRT_s00e8_97a0(12);
PAD_VIRT_s00e8_97a0(13);
PAD_VIRT_s00e8_97a0(14);
PAD_VIRT_s00e8_97a0(15);
PAD_VIRT_s00e8_97a0(16);
PAD_VIRT_s00e8_97a0(17);
PAD_VIRT_s00e8_97a0(18);
PAD_VIRT_s00e8_97a0(19);
PAD_VIRT_s00e8_97a0(20);
PAD_VIRT_s00e8_97a0(21);
PAD_VIRT_s00e8_97a0(22);
PAD_VIRT_s00e8_97a0(23);
PAD_VIRT_s00e8_97a0(24);
PAD_VIRT_s00e8_97a0(25);
PAD_VIRT_s00e8_97a0(26);
PAD_VIRT_s00e8_97a0(27);
    virtual float GetRadius();                    // +0x70
};
struct cTerritoryObject_s00e8_97a0 {
PAD_VIRT_s00e8_97a0(0);
PAD_VIRT_s00e8_97a0(1);
PAD_VIRT_s00e8_97a0(2);
PAD_VIRT_s00e8_97a0(3);
PAD_VIRT_s00e8_97a0(4);
PAD_VIRT_s00e8_97a0(5);
PAD_VIRT_s00e8_97a0(6);
PAD_VIRT_s00e8_97a0(7);
PAD_VIRT_s00e8_97a0(8);
PAD_VIRT_s00e8_97a0(9);
PAD_VIRT_s00e8_97a0(10);
PAD_VIRT_s00e8_97a0(11);
PAD_VIRT_s00e8_97a0(12);
PAD_VIRT_s00e8_97a0(13);
PAD_VIRT_s00e8_97a0(14);
PAD_VIRT_s00e8_97a0(15);
PAD_VIRT_s00e8_97a0(16);
PAD_VIRT_s00e8_97a0(17);
PAD_VIRT_s00e8_97a0(18);
PAD_VIRT_s00e8_97a0(19);
PAD_VIRT_s00e8_97a0(20);
PAD_VIRT_s00e8_97a0(21);
    virtual bool IsAlternate();                   // +0x58
    virtual void SetSelected(bool b);             // +0x5c
    u8 pad04[0x34 - 4];
    IObjectBounds_s00e8_97a0 mBounds;                        // +0x34

};
struct cCityObject {
PAD_VIRT_s00e8_97a0(0);
PAD_VIRT_s00e8_97a0(1);
PAD_VIRT_s00e8_97a0(2);
PAD_VIRT_s00e8_97a0(3);
PAD_VIRT_s00e8_97a0(4);
PAD_VIRT_s00e8_97a0(5);
PAD_VIRT_s00e8_97a0(6);
PAD_VIRT_s00e8_97a0(7);
PAD_VIRT_s00e8_97a0(8);
PAD_VIRT_s00e8_97a0(9);
PAD_VIRT_s00e8_97a0(10);
    virtual const Vector3* GetPosition();          // +0x2c
PAD_VIRT_s00e8_97a0(12);
PAD_VIRT_s00e8_97a0(13);
PAD_VIRT_s00e8_97a0(14);
PAD_VIRT_s00e8_97a0(15);
PAD_VIRT_s00e8_97a0(16);
PAD_VIRT_s00e8_97a0(17);
PAD_VIRT_s00e8_97a0(18);
PAD_VIRT_s00e8_97a0(19);
    virtual bool IsActive();                      // +0x50
PAD_VIRT_s00e8_97a0(21);
PAD_VIRT_s00e8_97a0(22);
    virtual void SetSelected(bool b);             // +0x5c
    u8 pad04[0x72 - 4];
    bool mbFlag72;                                // +0x72
};
struct cSpatialObjectView_s00e8_97a0 {
PAD_VIRT_s00e8_97a0(0);
PAD_VIRT_s00e8_97a0(1);
PAD_VIRT_s00e8_97a0(2);
PAD_VIRT_s00e8_97a0(3);
PAD_VIRT_s00e8_97a0(4);
PAD_VIRT_s00e8_97a0(5);
PAD_VIRT_s00e8_97a0(6);
PAD_VIRT_s00e8_97a0(7);
PAD_VIRT_s00e8_97a0(8);
PAD_VIRT_s00e8_97a0(9);
PAD_VIRT_s00e8_97a0(10);
PAD_VIRT_s00e8_97a0(11);
PAD_VIRT_s00e8_97a0(12);
PAD_VIRT_s00e8_97a0(13);
PAD_VIRT_s00e8_97a0(14);
PAD_VIRT_s00e8_97a0(15);
PAD_VIRT_s00e8_97a0(16);
PAD_VIRT_s00e8_97a0(17);
PAD_VIRT_s00e8_97a0(18);
PAD_VIRT_s00e8_97a0(19);
PAD_VIRT_s00e8_97a0(20);
PAD_VIRT_s00e8_97a0(21);
PAD_VIRT_s00e8_97a0(22);
PAD_VIRT_s00e8_97a0(23);
PAD_VIRT_s00e8_97a0(24);
PAD_VIRT_s00e8_97a0(25);
PAD_VIRT_s00e8_97a0(26);
PAD_VIRT_s00e8_97a0(27);
PAD_VIRT_s00e8_97a0(28);
PAD_VIRT_s00e8_97a0(29);
PAD_VIRT_s00e8_97a0(30);
PAD_VIRT_s00e8_97a0(31);
PAD_VIRT_s00e8_97a0(32);
PAD_VIRT_s00e8_97a0(33);
PAD_VIRT_s00e8_97a0(34);
PAD_VIRT_s00e8_97a0(35);
PAD_VIRT_s00e8_97a0(36);
PAD_VIRT_s00e8_97a0(37);
PAD_VIRT_s00e8_97a0(38);
PAD_VIRT_s00e8_97a0(39);
PAD_VIRT_s00e8_97a0(40);
PAD_VIRT_s00e8_97a0(41);
PAD_VIRT_s00e8_97a0(42);
PAD_VIRT_s00e8_97a0(43);
PAD_VIRT_s00e8_97a0(44);
PAD_VIRT_s00e8_97a0(45);
    virtual cTerritoryObject_s00e8_97a0* Cast(u32 typeId);   // +0xb8

    void HandleSimulationUpdate(int a, int b);    // 0x00e92ca0
    void StopEffect(u32 id, bool immediate);      // 0x00c8ad30
    bool HasEffect(u32 id);                       // 0x00c88910
    bool CheckEffectMode(u32 a, u32 b, bool c, int d); // 0x00c8b220
};
struct cCityTerritoryView_s00e8_97a0 {
    void** mpVtbl;                                // +0x00
    u32 pad04[2];
    cSpatialObjectView_s00e8_97a0* mpObject;                 // +0x0c
    u32 pad10[(0x34 - 0x10) / 4];
    int mPlacementState;                          // +0x34
    Vector3 mCenter;                               // +0x38
    float mRadius;                                // +0x44

    void HandleSimulationUpdate(int a, int b);    // 0x00e897a0

};
// ---- items of slice s00e897a0 end

// ---- items of slice s00e8b7a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_1486370 = 512.0f;           // 0x01486370
typedef int            i32;
extern "C" void* GetSystemAT() throw(...);                                                  // 0x00a206f0 GetSystemAT
extern "C" void FUN_01043860(void* p, void* pRef, bool b) throw(...);                        // 0x01043860
extern "C" void FUN_01043a50(void* p, void* pRef, bool b) throw(...);                        // 0x01043a50

extern "C" void* CivModeStrategy() throw(...);                                                  // 0x00cf74c0 cCivModeStrategy::Get
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();                                  // 0x00cd7d10
extern "C" void Fn_00d3d420() throw(...);                                                   // 0x00d3d420
extern "C" void FUN_00b1e500() throw(...);                                                   // 0x00b1e500
__forceinline void* vcall0(void* p, u32 off)
{ return ((void*(__thiscall*)(void*))(*(void***)p)[off >> 2])(p); }
__forceinline void* vcall1(void* p, u32 off, void* a)
{ return ((void*(__thiscall*)(void*, void*))(*(void***)p)[off >> 2])(p, a); }
__forceinline u8 vbool0(void* p, u32 off)
{ return ((u8(__thiscall*)(void*))(*(void***)p)[off >> 2])(p); }
__forceinline u32 vint0(void* p, u32 off)
{ return ((u32(__thiscall*)(void*))(*(void***)p)[off >> 2])(p); }
__forceinline float vfloat0(void* p, u32 off)
{ return ((float(__thiscall*)(void*))(*(void***)p)[off >> 2])(p); }
class tViewInfo {
public:
    char pad00[0x04];
    u32  mFlags04;              // +0x04  status bits (8 = "engaging")
    char pad08[0x5c - 0x08];
    u8   mState5c;              // +0x5c  0/1/2 engagement state
};
class cCreature {
public:
    void** mpVtbl;              // +0x00
    char pad04[0x34 - 0x04];
    void** mpVtbl34;            // +0x34  polymorphic sub-object (slot 0x74 = a float)
    char pad38[0x6e - 0x38];
    u8   m6e;                   // +0x6e
    char pad6f[0x84 - 0x6f];
    u32  m84;                   // +0x84
    char pad88[0xc0 - 0x88];
    void** mpVtblC0;            // +0xc0  animation sub-object (slot 0x8c)
    char padC4[0x330 - 0xc4];
    u32  m330;                  // +0x330
    char pad334[0x588 - 0x334];
    SP::cCombatant mCombat;     // +0x588
    char pad650[0x684 - 0x650];
    i32  m684;                  // +0x684
    char pad688[0xb58 - 0x688];
    u32  mFlagsB58;             // +0xb58
    char padB5c[0xb5e - 0xb5c];
    u8   mB5e;                  // +0xb5e
    char padB5f[0xb61 - 0xb5f];
    u8   mB61;                  // +0xb61
    u8   mB62;                  // +0xb62
    char padB63[0xf90 - 0xb63];
    u8   mF90;                  // +0xf90

    // direct (non-virtual) members -------------------------------------------
    __forceinline void FUN_00c8a020(u32 a, float f) { ((Spatial*)this)->SetEffectScale(a, f); }   // 0x00c8a020
    void* FUN_00c14e70(u32 id);                      // 0x00c14e70
    void FUN_00c17350(u32 id, u32 b);                // 0x00c17350
    void FUN_00c1d400(u32 a, u32 b);                 // 0x00c1d400
    void FUN_00c1d460(u32 a, u32 b);                 // 0x00c1d460
    bool FUN_00c0b780();                             // 0x00c0b780
    bool FUN_00c0b7a0();                             // 0x00c0b7a0
    bool FUN_00c0c0e0();                             // 0x00c0c0e0
    void FUN_00c201a0(bool v, u32 a, u32 b);         // 0x00c201a0
};
class cCivState {
public:
    char pad00[0x80];
    void* mp80;                 // +0x80
};
class cCivSub {
public:
    void* mpVtbl;
    bool FUN_00d096e0(void* p); // 0x00d096e0
};
class cCivStrategy {
public:
    void* mpVtbl;
};
class cNounMgr {
public:
    __forceinline void* FUN_00b21340(void* a, void* b, void* c, void* d, void* e) { return ((void* (__thiscall*)(void*, void*, void*, void*, void*, void*))&::FUN_00b21340)(this, a, b, c, d, e); }  // 0x00b21340
};
struct cPtrVec {                // returned by cNounMgr::FUN_00b21340
    char   pad00[4];
    void** mpBegin;             // +0x04
    void** mpEnd;               // +0x08
};
struct cItemInfo {              // returned by FUN_00ca71d0
    void* m00;                  // +0x00
    char  pad04[0x10 - 0x04];
    i32   m10;                  // +0x10
};

class cSpatialObjectView_s00e8_b7a0 {
public:
    void** mpVtbl;              // +0x00
    u32  m04;                   // +0x04
    u32  m08;                   // +0x08
    cCreature* mpObject;        // +0x0c
    char pad10[0x34 - 0x10];
    void HandleSimulationUpdate(int a, int b);   // 0x00e92ca0
};
namespace SP {
class cTurretView_s00e8_b7a0 : public cSpatialObjectView_s00e8_b7a0 {
public:
    float m34;                  // +0x34  cached orientation
    float m38;                  // +0x38
    float m3c;                  // +0x3c
    float m40;                  // +0x40
    u32   m44;                  // +0x44  sound handle
    void* m48;                  // +0x48
    void* m4c;                  // +0x4c

    void HandleSimulationUpdate(int param_2, int param_3);   // 0x00e8b7a0
};
}
// ---- items of slice s00e8b7a0 end

// @ 0x00e87560
void cBuildingView::ViewInit1(void* gameData)
{
    Init(gameData);
    mbFlag_58 = 0;
}

// @ 0x00e87580
void cBuildingView::ViewInit4(void* a, void* b, void* c, void* d)
{
    MakeView_740(a, b, c, d);
    mbFlag_58 = 0;
}

// @ 0x00e875b0
void cBuildingView::SetVisible(u8 b)
{
    mbVisible_38 = b;
    void* o = GetModel();
    if (b) {
        if (o) {
            void* p = *(void**)o;
            VC2(void, p, 0x16c, void*, o, int, 1);
        }
    } else {
        if (o) {
            void* p = *(void**)o;
            VC2(void, p, 0x16c, void*, o, int, 0);
        }
    }
}

__forceinline cSPVector3& cSPVector3::operator=(const Vector3& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
static __forceinline cSPVector3 Scaled(const Vector3& v, float factor)
{
    return cSPVector3(v.x * factor, v.y * factor, v.z * factor);
}
static __forceinline Vector3 Sum(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vector3 CenterOf(const cSPBoundingBox& box)
{
    const Vector3& sum = Sum(box.mMin, box.mMax);
    Vector3 r;
    r.x = sum.x * 0.5f;
    r.y = sum.y * 0.5f;
    r.z = sum.z * 0.5f;
    return r;
}
static __forceinline float InverseLength(const Vector3 v)
{
    float lengthSq = v.z * v.z;
    lengthSq += v.x * v.x;
    lengthSq += v.y * v.y;
    return 1.0f / sqrtf(lengthSq + kTiny);
}
static __forceinline cSPVector3 Direction(const Vector3& v)
{
    Vector3 r;
    r.x = v.x * InverseLength(v);
    r.y = v.y * InverseLength(v);
    r.z = v.z * InverseLength(v);
    return r;
}
// The same operations through a named result, as the points of the tendril use them.
static __forceinline cSPVector3 PathOffset(const Vector3& step, float index)
{
    cSPVector3 r;
    r.x = step.x * index;
    r.y = step.y * index;
    r.z = step.z * index;
    return r;
}
static __forceinline cSPVector3 PathPoint(const Vector3& offset, const Vector3& start)
{
    cSPVector3 r;
    r.x = offset.x + start.x;
    r.y = offset.y + start.y;
    r.z = offset.z + start.z;
    return r;
}
static __forceinline void SetPoint(cSPVector3& point, const Vector3& value)
{
    point.x = value.x;
    point.y = value.y;
    point.z = value.z;
}

// @ 0x00e87600
// Shows the cloud tendril of a stunned creature or vehicle: a path of ten points from above its city to the object.
namespace SP {
void UpdateCloudTendril(cSpatialObjectView * view)
{
    typedef EA::Swarm::cIVisualEffect Effect;
    typedef bool (__thiscall* CityTest)(void*);

    cSpatialObject* object = (cSpatialObject*)((cSPUILayeredObject*)view)->GetWindow();
    if (object) {
        void* city;
        u8 isStunned;
        char* noun = (char*)VC1(void*, object, 0xb8, u32, 0xe9cb8ba);
        if (noun) {
            if (!VC1(void*, noun, 0xc, u32, 0x1a55e4d))
                return;
            isStunned = ((cCombatant*)(noun + 0x120))->IsStunned();
            city = VC0(void*, noun, 0x84);
        } else {
            noun = (char*)VC1(void*, object, 0xb8, u32, 0x436f315);
            if (!noun)
                return;
            isStunned = ((cCombatant*)(noun + 0x588))->IsStunned();
            city = ((cCreatureLike_s00bc_e5c0*)noun)->GetCommunity();
        }
        const bool isActive = ((CityTest)&FUN_00bd8240)(city);
        Effect* effect = 0;
        const bool show = isStunned && isActive;
        ((Simulator::cSpatialObject*)((cSpatialObjectView_s00e8_b7a0*)view)->mpObject)->sub_b220(0x487eb45b, 0x5de3055, show, (void**)&effect);
        if (!effect)
            return;

        cSPVector3 base;
        ((cCity_s00bd_91e0*)city)->GetWallsCenter(&base);
        const cSPVector3 ground(base);
        base = Sum(Scaled(Direction(ground), 40.0f), ground);

        const cSPVector3 center(CenterOf(object->GetWorldExtents()));
        cSPVector3 points[10];
        points[0] = base;
        points[9] = center;
        const Vector3 step = Scaled(Difference(center, base), kTenth);
        for (int i = 1; i < 9; ++i)
            SetPoint(points[i], PathPoint(PathOffset(step, (float)i), base));

        Effect* const tendril = effect;
        tendril->SetFloatParams(Effect::kParamPath, (const float*)points, 30);
    }
}
}  // namespace SP

// @ 0x00e87b70
cBuildingView::cBuildingView()
{    float one = 1.0f;
    mpEffect_34 = 0;
    mScale_3c = one;
    mScale_40 = one;
    float half = kOneAndAHalf;
    mState_38 = 0;
    mScale_44 = half;
    mbFlag_58 = 0;
    mTimer.Construct();
    mpEffect_80 = 0;
    mpEffect_84 = 0;
    for (int i = 0; i < 4; ++i)
        mXformIndices[i] = -1;
}

// @ 0x00e87be0
cBuildingView::~cBuildingView()
{
    if (mpEffect_34 != 0) {
        if (mpObject == 0 || VC1(void*, mpObject, 0xb8, u32, 0x70704db) == 0)
            VC1(void, mpEffect_34, 0xc, int, 0);
        void* effect = mpEffect_34;
        if (effect != 0) {
            mpEffect_34 = 0;
            VC0(void, effect, 4);
        }
    }

    if (mpEffect_80 != 0) {
        VC1(void, mpEffect_80, 0xc, int, 1);
        void* effect = mpEffect_80;
        if (effect != 0) {
            mpEffect_80 = 0;
            VC0(void, effect, 4);
        }
        ((cMinimapWin*)((MinimapHost*)FUN_010666a0())->GetPanel())->RemoveIcon(this, 1, 0);
    }

    if (mpEffect_84 != 0) {
        VC1(void, mpEffect_84, 0xc, int, 0);
        void* effect = mpEffect_84;
        if (effect != 0) {
            mpEffect_84 = 0;
            VC0(void, effect, 4);
        }
    }

    ((Simulator::cSpatialObject*)mpObject)->DestroyAllEffects(1);
    if (mpEffect_84 != 0)
        VC0(void, mpEffect_84, 4);
    if (mpEffect_80 != 0)
        VC0(void, mpEffect_80, 4);
    mTimer.Destruct();
    if (mpEffect_34 != 0)
        VC0(void, mpEffect_34, 4);
}

// @ 0x00e87cf0
void cCityTerritoryViewRetail::StopEffects4(u32 id)
{
    for (int i = 0; i < 4; ++i, ++id) {
        if (((Simulator::cSpatialObject*)mpObject)->HasEffect(id))
            ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(id, false);
    }
}

// @ 0x00e87d30
cCityTerritoryViewRetail::cCityTerritoryViewRetail()
{
    ((cSpatialObjectView_s00e8_7cf0*)this)->Construct();
    mpVtbl = cCityTerritoryView_vtbl;
    mRadius = 0.0f;
}

// @ 0x00e87d50
cCityTerritoryViewRetail* __stdcall MakeCityTerritoryView(void* owner)
{
    void* mem = operator new[](0x48, "Simulator/cCityTerritoryView", 0, 0, 0, 0);
    cCityTerritoryViewRetail* p = mem ? new (mem) cCityTerritoryViewRetail() : 0;
    ((IViewVtbl*)p)->Init(owner);
    return p;
}

// @ 0x00e87db0
void cCityTerritoryView::UpdateSelection()
{
    cTerritoryObject* obj = mpObject ? mpObject->Cast(0x2450023) : 0;

    mCenter = *obj->mBounds.GetPosition();

    int state = 1;
    if (obj->mbHasAlternate)
        state = obj->IsAlternate() ? 2 : 3;

    if (state != mPlacementState || obj->mBounds.GetRadius() != mRadius) {
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x243a1dc, true);
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x243a1dd, true);
        const float oldRadius = mRadius;
        mPlacementState = state;
        mRadius = (obj->mBounds.GetRadius() - oldRadius) * kTenth + oldRadius;
    }

    IEffect_s00e8_7cf0* ring = ((IEffect_s00e8_7cf0*)((Simulator::cSpatialObject*)mpObject)->FindEntry(0x243a1dc));
    if (ring)
        ring->AddRef();
    EffectRef second;
    second.mp = ((IEffect_s00e8_7cf0*)((Simulator::cSpatialObject*)mpObject)->FindEntry(0x243a1dd));
    if (second.mp)
        second.mp->AddRef();

    if (ring == 0) {
        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            u32 effectKey;
            if (mPlacementState == 2) {
                effectKey = 0x849a5ac3;
            } else {
                effectKey = 0x43fa3907;
                if (mPlacementState == 1)
                    effectKey = 0x849a5ac3;
            }
            IEffect_s00e8_7cf0* created = mpObject->CreateEffect(effectKey, 0, 0x243a1dc);
            if (created) {
                created->AddRef();
                ring = created;
            }
            ((SP::cAppModeEditorBase*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->GetPhysicsWorld();
            if (obj->mbHasInventoryEffect) {
                second = mpObject->CreateEffect(effectKey, 0, 0x243a1dd);
                second.mp->Start(0);
            }
        } else {
            IEffect_s00e8_7cf0* created = mpObject->CreateEffect(0x5f688fa9, 0, 0x243a1dc);
            if (created) {
                created->AddRef();
                ring = created;
            }
        }
        ring->Start(0);
    }

    const float heightOffset = ((cSPSpaceColonyTuning*)FUN_01029790())->GetRingHeightOffset();
    int count = ((::cSPSpaceColonyTuning_s0102_9870*)FUN_01029790())->GetRingSamplePointCount();
    if (count < 3 || count > 500)
        count = 500;

    const float radius = mRadius;
    Vector3 dir;
    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = 1.0f;
    const int numFloats = count * 3 + 3;
    cSPQuaternion q = SP::QuaternionFromDirections(dir, mCenter);
    cPlanetModel* planet = (cPlanetModel*)SP::PlanetModel();
    const float step = g_ringAngleRange / (float)count;

    float innerRing[1503];
    float outerRing[1503];
    Vector3 inner, outer;

    if (count > 0) {
        const float scale = 100.0f / radius;
        const float zeroScaled = scale * kZero;
        for (int i = 0; i < count; i++) {
            const float xx = q.x * q.x;
            const float yx = q.y * q.x;
            const float zz = q.z * q.z;
            const float zx = q.z * q.x;
            const float zy = q.z * q.y;
            const float yy = q.y * q.y;
            const float wx = q.w * q.x;
            const float wz = q.w * q.z;
            const float wy = q.w * q.y;
            const double angle = (double)i * (double)step;
            const double cd = cos(angle) * (double)radius;
            const float c = (float)cd;
            const double sd = -sin(angle) * (double)radius;
            const float s = (float)sd;
            const float cs = (float)(cd * (double)scale);
            const float ss = (float)((double)scale * sd);

            Vector3 a;
            a.y = mCenter.y + (((1.0f - (zz + xx) * 2.0f) * s + ((wz + yx) * c) * 2.0f) + (zy - wx) * 0.0f);
            a.x = mCenter.x + (((1.0f - (zz + yy) * 2.0f) * c + ((yx - wz) * s) * 2.0f) + (wy + zx) * 0.0f);
            a.z = mCenter.z + ((((wx + zy) * s + (zx - wy) * c) * 2.0f) + (1.0f - (yy + xx) * 2.0f) * 0.0f);

            const float by = (((wz + yx) * cs + (zy - wx) * zeroScaled) * 2.0f + (1.0f - (zz + xx) * 2.0f) * ss);
            Vector3 b;
            b.x = mCenter.x + (((yx - wz) * ss + (wy + zx) * zeroScaled) * 2.0f + (1.0f - (zz + yy) * 2.0f) * cs);
            b.y = mCenter.y + by;
            b.z = mCenter.z + ((((zx - wy) * cs + (wx + zy) * ss) * 2.0f) + (1.0f - (yy + xx) * 2.0f) * zeroScaled);

            planet->ProjectToSurface(&inner, &a);
            planet->ProjectToSurface(&outer, &b);

            const float inv = (float)(1.0 / sqrt((double)inner.x * inner.x + ((double)inner.y * inner.y + (double)inner.z * inner.z)));
            const float ox = (inner.x * inv) * heightOffset;
            const float oy = (inner.y * inv) * heightOffset;
            const float oz = (inner.z * inv) * heightOffset;
            outer.x = ox + outer.x;
            inner.x = ox + inner.x;
            inner.y = oy + inner.y;
            inner.z = oz + inner.z;
            outer.y = outer.y + oy;
            outer.z = outer.z + oz;

            innerRing[i * 3] = inner.x;
            innerRing[i * 3 + 1] = inner.y;
            innerRing[i * 3 + 2] = inner.z;
            outerRing[i * 3] = outer.x;
            outerRing[i * 3 + 1] = outer.y;
            outerRing[i * 3 + 2] = outer.z;
        }
    }

    innerRing[count * 3] = innerRing[0];
    innerRing[count * 3 + 1] = innerRing[1];
    innerRing[count * 3 + 2] = innerRing[2];
    outerRing[count * 3] = outerRing[0];
    outerRing[count * 3 + 1] = outerRing[1];
    outerRing[count * 3 + 2] = outerRing[2];

    ring->SetPoints(0xd, innerRing, numFloats);
    if (second.mp) {
        second.mp->SetPoints(0xd, outerRing, numFloats);
        second.mp->Release();
    }
    ring->Release();
}

// @ 0x00e88620
cCitySoundLoopView_s00e8_7cf0* __stdcall MakeCitySoundLoopView(void* owner)
{
    void* mem = operator new[](0x38, "Simulator/cCitySoundLoopView", 0, 0, 0, 0);
    cCitySoundLoopView_s00e8_7cf0* p = mem ? new (mem) cCitySoundLoopView_s00e8_7cf0() : 0;
    ((IViewVtbl*)p)->Init(owner);
    return p;
}

// C++ constructor inlined by the factories below; the standalone retail function at this
// address is the __fastcall FUN_00e88680 (moved from match/slices/s00e88680/s00e88680.cpp).
cCityWallsView_s00e8_7cf0::cCityWallsView_s00e8_7cf0()
{
    mpCity = 0;
    mbFlag38 = false;
    mbFlag39 = false;
    mbFlag3a = false;
}

// forces its argument into a stack slot, as the retail function does
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }

// @ 0x00e88680
extern "C" int __fastcall FUN_00e88680(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    t1002 = (int)((int)(self));
    ((cSpatialObjectView_s00e8_7cf0*)((int)(self)))->Construct();
    t1006 = (int)((int)0);
    *(int*)((char*)(hs_bind(t1002))) = (int)((int)vtbl_citywalls);
    *(int*)((char*)(t1002) + 52) = (int)(t1006);
    *(unsigned char*)((char*)(t1002) + 56) = (unsigned char)((unsigned char)(t1006));
    *(unsigned char*)((char*)(t1002) + 57) = (unsigned char)((unsigned char)(t1006));
    *(unsigned char*)((char*)(t1002) + 58) = (unsigned char)((unsigned char)(t1006));
    t1007 = (int)(t1002);
    return (int)(t1007);
}

// ---- items of slice s00e886a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObject_s00e8_86a0 {
  virtual void AddRef();
  virtual void Release();
  virtual void Slot2();
  virtual void* AsInterface(uint32_t id);
};
struct TerritoryObject_s00e8_86a0 : IRefObject_s00e8_86a0 {
  char pad[0x108 - 4];
  char mOwned;  // +0x108
};
struct TerritoryView_s00e8_86a0 {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void SetShown(bool v);  // +0x10
  char pad[0x34 - 4];
  TerritoryObject_s00e8_86a0* mpObject;  // +0x34
  void MakeView_740(void* a, void* b, void* c, void* d);  // 0x00e92740
  void MakeView(void* a, void* b, void* c, void* d);
};
// ---- items of slice s00e886a0 end

// @ 0x00e886a0
void TerritoryView_s00e8_86a0::MakeView(void* a, void* b, void* c, void* d) {
  MakeView_740(a, b, c, d);
  TerritoryObject_s00e8_86a0* obj = a ? (TerritoryObject_s00e8_86a0*)((IRefObject_s00e8_86a0*)a)->AsInterface(0xed7fc07) : 0;
  TerritoryObject_s00e8_86a0* old = mpObject;
  if (obj != old) {
    if (obj)
      obj->AddRef();
    mpObject = obj;
    if (old)
      old->Release();
  }
  SetShown(mpObject->mOwned == 0);
}

// @ 0x00e88720
void cCityWallsView_s00e8_7cf0::Init(void* owner)
{
    cSpatialObjectView_s00e8_7cf0::Init(owner);
    cCity_s00e8_7cf0* p = owner ? (cCity_s00e8_7cf0*)((IObjectCast*)owner)->Cast(0xed7fc07) : 0;
    cCity_s00e8_7cf0* old = mpCity;
    if (p != old) {
        if (p)
            p->AddRef();
        mpCity = p;
        if (old)
            old->Release();
    }
    ((IViewVtbl*)this)->SetExpanded(mpCity->mbFlag108 == 0);
}

// @ 0x00e88790
cCityWallsView_s00e8_7cf0* __stdcall MakeCityWallsView(void* owner)
{
    void* mem = operator new[](0x3c, "Simulator/cCityWallsView", 0, 0, 0, 0);
    cCityWallsView_s00e8_7cf0* p = mem ? new (mem) cCityWallsView_s00e8_7cf0() : 0;
    ((IViewVtbl*)p)->Init(owner);
    Vector3 pos;
    p->mLastPos = *p->mpCity->GetPosition(&pos);
    void* r = ((IViewVtbl*)p)->GetVisible();
    if (SP::GetCurrentGameMode() != 0x1654c10)
        ((IRenderable*)r)->mFlags |= 0x20;
    return p;
}

// @ 0x00e88820
void cCityWallsView_s00e8_7cf0::HandleSimulationUpdate(void* a, void* b)
{
    cSpatialObjectView_s00e8_7cf0::HandleSimulationUpdate(a, b);
    IRenderable* r = (IRenderable*)((IViewVtbl*)this)->GetVisible();
    if (r) {
        Vector3 v;
        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            SP::cCity* home = (SP::cCity*)mpCity->mpInfo;
            cCivilization* civ = (cCivilization*)home->GetCivilization();
            v = civ->mPos;
        } else {
            cCity_s00e8_7cf0* city = mpCity;
            Vector3 pos;
            Vector3* q = city->GetPosition(&pos);
            v = *q;
        }
        if (v.x != mLastPos.x || v.y != mLastPos.y || v.z != mLastPos.z) {
            mLastPos = v;
            IRenderable* r2 = (IRenderable*)((IViewVtbl*)this)->GetVisible();
            if (r2) {
                r2->mPosition = v;
                cCityInfo* info = mpCity->mpInfo;
                if (info->mVisual.IsFlagged())
                    r2->mFlags &= ~0x800u;
                else
                    r2->mFlags |= 0x800;
            }
        }
        bool bit = (r->mFlags >> 0xe) & 1;
        if (bit && !mbFlag3a)
            ((IGonzagoWorld*)SP::GonzagoModelWorld())->SpawnEffect(r, 0x40969046, 0, 0.0f, 0);
        mbFlag3a = bit;
    }

    bool flagged = (mpCity->mpInfo->mVisual.mFlags & 0x800) == 0x800;
    if (((Simulator::cSpatialObject*)mpObject)->sub_b220(0x7d2bf7a3, 0x30e8811, flagged, 0)) {
        ((Simulator::cSpatialObject*)mpObject)->F00(0x30e8811, g_cityEffectScale);
        mpObject->SetEffectFloat2(0x30e8811, mpCity->mField25c);
    }
    cCityVisual* vis = &mpCity->mpInfo->mVisual;
    vis->mFlags &= ~0x800u;
}

// @ 0x00e889f0
void cSpatialObjectView_s00e8_7cf0::SetIsVisible(bool b)
{
    IRenderable* p = (IRenderable*)GetVisible();
    if (!p)
        return;
    if (b) {
        p->mFlags |= 1;
        return;
    }
    p->mFlags &= ~1u;
}

// @ 0x00e88a10
bool cSpatialObjectView_s00e8_7cf0::IsVisible()
{
    IRenderableBits* p = (IRenderableBits*)GetVisible();
    if (p)
        return p->mVisible;
    return false;
}

// @ 0x00e88a30
cCityEffectView::~cCityEffectView()
{
    if (mp44)
        PostSoundMessage(mp44, 0);
    if (mp48) {
        mp48->Detach(0);
        IRefCounted* p = mp48;
        if (p) {
            mp48 = 0;
            p->Release();
        }
    }
    if (mp4c) {
        mp4c->Detach(0);
        IRefCounted* p = mp4c;
        if (p) {
            mp4c = 0;
            p->Release();
        }
    }
    if (mp4c)
        mp4c->Release();
    if (mp48)
        mp48->Release();
}

// @ 0x00e88ac0
cCityFeedbackView_s00e8_7cf0::cCityFeedbackView_s00e8_7cf0()
{
    m08 = 0;
    m04 = 0;
    mpVtbl = cCityFeedbackView_vtbl;
    mp0c = 0;
    mp10 = 0;
    mp14 = 0;
    mp18 = 0;
}

// @ 0x00e88ae0
cCityFeedbackView_s00e8_7cf0::~cCityFeedbackView_s00e8_7cf0()
{
    *(void* volatile*)&mpVtbl = (void*)g_14862c4;
    _ReadWriteBarrier();
    if (mp0c) {
        IRefCounted* p = mp0c;
        mp0c = 0;
        p->Release();
    }
    if (mp10) {
        ((cSPUIMeter*)mp10)->Shutdown(1);
        cSPUIMeter_s00e8_7cf0* p = mp10;
        if (p) {
            mp10 = 0;
            ((IRefCounted*)p)->Release();
        }
    }
    if (mp14) {
        ((cSPUIMeter*)mp14)->Shutdown(1);
        cSPUIMeter_s00e8_7cf0* p = mp14;
        if (p) {
            mp14 = 0;
            ((IRefCounted*)p)->Release();
        }
    }
    if (mp18) {
        ((cSPUIMeter*)mp18)->Shutdown(1);
        cSPUIMeter_s00e8_7cf0* p = mp18;
        if (p) {
            mp18 = 0;
            ((IRefCounted*)p)->Release();
        }
    }
    if (mp18)
        ((IRefCounted*)mp18)->Release();
    if (mp14)
        ((IRefCounted*)mp14)->Release();
    if (mp10)
        ((IRefCounted*)mp10)->Release();
    if (mp0c)
        mp0c->Release();
    mpVtbl = cGameDataView_vtbl;
}

// @ 0x00e88ba0
cCityFeedbackView_s00e8_7cf0* __stdcall MakeCityFeedbackView(void* owner)
{
    IRefCounted* src;
    if (owner == 0 || (src = (IRefCounted*)((IObjectCast*)owner)->Cast(0xee9b2232)) == 0)
        return 0;
    void* mem = operator new[](0x1c, "Simulator/cCityFeedbackView", 0, 0, 0, 0);
    cCityFeedbackView_s00e8_7cf0* p = mem ? new (mem) cCityFeedbackView_s00e8_7cf0() : 0;
    IRefCounted* old = p->mp0c;
    if (src != old) {
        src->AddRef();
        p->mp0c = src;
        if (old)
            old->Release();
    }
    return p;
}

// @ 0x00e88c30
cSPUIMeter* cCityFeedbackView::UpdateLoyaltyBar(cSPUIMeter* p, char bShow, u32 hdr)
{
    if (bShow != 0) {
        if (p != 0)
            return p;

        void* mem = operator new[](0x50, kAllocNameUI, 0, 0, 0, 0);
        cSPUIMeter* np;
        if (mem != 0)
            np = (cSPUIMeter*)new (mem) cSPUILoyaltyMeter(hdr, 0x3ffb28c, 0x4d428c1, L"CivConversionBar", 0xe9f70df9);
        else
            np = 0;

        np->SetLink((ILink*)mpObject);
        cCityHall* hall = mpObject->GetCityHall();
        np->SetSource((ILink*)(hall != 0 ? hall->Func0c(0x1186577) : 0));
        return np;
    }

    if (p != 0) {
        p->Shutdown(1);
        p = 0;
    }
    return p;
}

// @ 0x00e88ce0
void cCityFeedbackView::HandleSimulationUpdate(int, int)
{
    if (mpObject == 0)
        return;

    int state1 = mpObject->mField754;
    cSPUIMeter* m1 = mMeter1.mpObj;
    mMeter1 = UpdateLoyaltyBar(m1, (state1 != -1), 1);
    cSPUIMeter* m2;
    mMeter2 = UpdateLoyaltyBar(m2 = mMeter2.mpObj,
                               (mpObject->mField74c != -1) && (100.0f > mpObject->mField748), 0);
    cSPUIMeter* m3;
    cCitySub* sub;
    mMeter3 = UpdateLoyaltyBar(m3 = mMeter3.mpObj,
                               (mpObject->mField75c != -1) && !(sub = &mpObject->mSub)->Func58(), 2);
}


// ---- the capture effect of a colony's city hall
struct cColonyCaptureState {                 // the part of the city that tracks its capture
    char     pad_000[0x748];
    float    mCapturePercent;                // +0x748
    int      mCaptureID;                     // +0x74c  political id of the capturing empire
    bool IsCaptured();                       // 0x00bd83a0
};
struct cColonyHall {                         // interface 0x1007ae63 of a building
#define HALL_SLOTS(n) virtual void h##n##0(); virtual void h##n##1(); virtual void h##n##2(); virtual void h##n##3(); virtual void h##n##4(); virtual void h##n##5(); virtual void h##n##6(); virtual void h##n##7(); virtual void h##n##8(); virtual void h##n##9();
    HALL_SLOTS(0) HALL_SLOTS(1) HALL_SLOTS(2)
#undef HALL_SLOTS
    virtual void h30();
    virtual void h31();
    virtual void h32();
    virtual cColonyCaptureState* GetCity();  // slot 33 (+0x84)
};
namespace EA {
namespace UTFWinControls { class IWinText; }
template <> AutoRefCount<UTFWinControls::IWinText>& AutoRefCount<UTFWinControls::IWinText>::operator=(UTFWinControls::IWinText*);  // 0x00b5f950, shared by every AutoRefCount
}
struct cIconTargetRef {                      // reference to the object an icon stands for
    IRefCounted* mpObject;
    cIconTargetRef() : mpObject(0) {}
    ~cIconTargetRef() { if (mpObject) mpObject->Release(); }
    __forceinline void operator=(void* pObject) { *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)pObject; }
};
struct cIconInfo {                           // size 0x24
    u32    mColor;                           // +0x00
    Float3 mPosition;                        // +0x04
    u32    mFlags;                           // +0x10
    cIconTargetRef mpObject;                 // +0x14
    float  mTimeout;                         // +0x18
    u32    mAnimState;                       // +0x1c
    u32    m20;                              // +0x20
    cIconInfo() : mTimeout(0.0f), mAnimState(0), m20(0) {}
};
struct cSPUIMinimapWin_s00e1_00e0 { bool AddIcon(unsigned int id, const cIconInfo* info, int parentID, bool flag); };  // 0x00e10580
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveIcon(unsigned int id, int first, int parentID); };                     // 0x00e0f9c0
static __forceinline void* GetMinimap() { return ((MinimapHost*)FUN_010666a0())->GetPanel(); }

// @ 0x00e89060
void SP::cBuildingView_s00e8_a510::UpdateSpaceCaptureEffects()
{
    SP::cSpatialObject* object = (SP::cSpatialObject*)mpObject;
    IObj0C* building = object ? (IObj0C*)object->AsInterface((EA::COM::InterfaceId)0xe9cb8ba) : 0;

    XformMsg transform(g_mtx_16c4b98);
    transform.mPos = (const Float3&)((SP::cSpatialObject*)mpObject)->GetPosition();
    transform.mFlags |= 4;
    transform.mRefs++;
    {
        Matrix33 rotation;
        transform.mRot = (const Matrix3&)*SP::Matrix3FromQuaternion(&rotation, (const Quaternion&)((SP::cSpatialObject*)mpObject)->GetOrientation());
    }
    transform.mFlags |= 2;
    transform.mRefs++;
    transform.mScale = ((SP::cSpatialObject*)mpObject)->GetScale();
    transform.mRefs++;

    if (building) {
        cColonyHall* hall = (cColonyHall*)building->x0C(0x1007ae63);
        if (hall && (hall->GetCity()->mCapturePercent >= 100.0f || hall->GetCity()->IsCaptured())) {
            EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect = mpCaptureEffect;
            if (!mpCaptureEffect.mpObject && SP::EffectsManager()->CreateVisualEffect(0x7dbe7f0, 0, effect.AsPPTypeParam())) {
                effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                const cSPVector3& hallPosition = ((SP::cSpatialObject*)((char*)hall + 0x34))->GetPosition();
                Float3 position(hallPosition.x, hallPosition.y, hallPosition.z);
                IObj* audio = (IObj*)GetSystemAT();
                Start3dSoundByName_00571f80(0xf7e5f6e3, audio ? audio->v20() : 0, position.x, position.y, position.z);
                int captureID = hall->GetCity()->mCaptureID;
                if (captureID == SP::NounManager()->GetPlayerPoliticalID()) {
                    cIconInfo info;
                    info.mFlags = 0x20000;
                    info.mPosition.x = transform.mPos.x;
                    info.mPosition.y = transform.mPos.y;
                    info.mPosition.z = transform.mPos.z;
                    info.mColor = 0xff000000;
                    info.mpObject = hall->GetCity();
                    ((cSPUIMinimapWin_s00e0_f050*)GetMinimap())->RemoveIcon((unsigned int)this, 1, 0);
                    ((cSPUIMinimapWin_s00e1_00e0*)GetMinimap())->AddIcon((unsigned int)this, &info, 0, false);
                }
            }
            if (effect.mpObject)
                effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
            return;
        }
    }
    if (mpCaptureEffect.mpObject) {
        mpCaptureEffect->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
        mpCaptureEffect.Reset();
        ((cSPUIMinimapWin_s00e0_f050*)GetMinimap())->RemoveIcon((unsigned int)this, 1, 0);
    }
}

// @ 0x00e893a0
void cEffectView_00e893a0::Update()
{
    void* obj = 0;
    if (this->mpObject != 0)
        obj = VC1(void*, this->mpObject, 0xb8, u32, 0x1007ae63u);

    if (obj != 0) {
        void* ship = ((cUFOSimulator_s00ff_c320*)GetUFOSimulator())->GetPlayerShip();
        void* owner = VC0(void*, obj, 0x84);
        if (ship == owner) {
        if (this->mpEffect == 0) {
            void* mgr = SP::EffectsManager();
            if (this->mpEffect != 0) {
                void* old = this->mpEffect;
                this->mpEffect = 0;
                VC0(void, old, 4);
            }
            if (VC3(char, mgr, 0x2c, u32, 0x7d2bf7a3u, int, 0, void**, &this->mpEffect) != 0)
                VC1(void, this->mpEffect, 8, int, 0);
        }

        if (this->mpEffect != 0) {
            void* effectOwner = VC0(void*, obj, 0x84);
            cEffectPlacement_00e893a0 placement;
            void* spatial = (char*)effectOwner + 0x120;

            const Vector3* pos = VC0(const Vector3*, spatial, 0x2c);
            placement.mPosition = *pos;
            placement.mFlags |= 4;
            placement.mRevision = (u16)(placement.mRevision + 1);

            const Quaternion* quat = VC0(const Quaternion*, spatial, 0x30);
            Matrix33 basis;
            placement.mOrientation = *SP::Matrix3FromQuaternion(&basis, *quat);

            placement.mRevision = (u16)(placement.mRevision + 1);
            placement.mFlags |= 2;
            placement.mScale = *(float*)(*(char**)((char*)effectOwner + 0x324) + 0x25c);
            placement.mRevision = (u16)(placement.mRevision + 1);

            VC1(void, this->mpEffect, 0x18, void*, &placement);
        }
        return;
        }
    }

    if (this->mpEffect != 0) {
        VC1(void, this->mpEffect, 0xc, int, 0);
        if (this->mpEffect != 0) {
            void* old = this->mpEffect;
            this->mpEffect = 0;
            VC0(void, old, 4);
        }
    }
}

// ---- items of slice s00e89530 begin (local stand-ins, named _s00e89530)
typedef unsigned char      u8_s00e89530;
typedef unsigned short     u16_s00e89530;
typedef unsigned int       u32_s00e89530;

// Non-POD vector: the by-value assignment (and the copy constructor it needs)
// keeps retail's per-row copies of the identity basis going through one 12-byte
// stack temporary.
struct Vec3_s00e89530 {
    float x, y, z;
    Vec3_s00e89530() {}
    Vec3_s00e89530(const Vec3_s00e89530& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00e89530& operator=(const Vec3_s00e89530& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Matrix3_s00e89530 {
    Vec3_s00e89530 mRow[3];

    void SetRow(int i, Vec3_s00e89530 v) { memcpy(&mRow[i], &v, sizeof(Vec3_s00e89530)); }
};

extern "C" { Matrix3_s00e89530 g_016c4b98; }    // 0x016c4b98  unit basis (3x3)

// the 0x38-byte transform message
struct cXformMsg_s00e89530 {
    u16_s00e89530 mFlags;                // +0x00  |2 = matrix set, |4 = position set
    u16_s00e89530 mCount;                // +0x02  number of components set
    float   mPos[3];                     // +0x04
    float   mScale;                      // +0x10
    Matrix3_s00e89530 mMatrix;           // +0x14

    void SetMatrix(const Matrix3_s00e89530& m)
    {
        memcpy(&mMatrix, &m, sizeof(mMatrix));
        mFlags |= 2;
        mCount += 1;
    }

    void SetPosition(const Vec3_s00e89530& p)
    {
        memcpy(mPos, &p, sizeof(mPos));
        mFlags |= 4;
        mCount += 1;
    }
};

// one 0x38-byte transform-table record
struct cDamageXform_s00e89530 {
    u32_s00e89530 mFlags;                // +0x00
    Vec3_s00e89530 mPos;                 // +0x04
    float   mScale;                      // +0x10
    Matrix3_s00e89530 mMatrix;           // +0x14
};

struct cTransformTable_s00e89530 {
    u8_s00e89530 mPad_308[0x308];
    cDamageXform_s00e89530*  mpBegin;    // +0x308
    cDamageXform_s00e89530*  mpEnd;      // +0x30c
};

struct cEffect_s00e89530 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void SetTransform(cXformMsg_s00e89530* msg);   // +0x18
};

struct cSpatialObjectView_s00e89530 {

    cEffect_s00e89530* CreateEffect(int desc, int hard, int id); // 0x00c8b060
};

class cBuildingView_s00e89530 {
public:
    u8_s00e89530 mPad_00c[0x0c];
    cSpatialObjectView_s00e89530* mpView;  // +0x0c
    u8_s00e89530 mPad_010[0x48 - 0x10];
    int mXformIndices[4];                  // +0x48, +0x4c, +0x50, +0x54

    void SpawnAndPlaceDamageEffects(cTransformTable_s00e89530* table, int effectId, int effectDesc);
};
// ---- items of slice s00e89530 end

// @ 0x00e89530
void cBuildingView_s00e89530::SpawnAndPlaceDamageEffects(cTransformTable_s00e89530* table, int effectId,
                                                         int effectDesc)
{
    u32_s00e89530 count = (u32_s00e89530)(table->mpEnd - table->mpBegin);

    if (count != 0) mXformIndices[0] = 0;
    if (count > 1)  mXformIndices[1] = 1;
    if (count > 2)  mXformIndices[2] = 2;
    if (count > 3)  mXformIndices[3] = 3;

    cXformMsg_s00e89530 msg;
    msg.mFlags = 0;
    msg.mCount = 0;
    msg.mPos[0] = g_f_16c4bbc;
    msg.mPos[1] = g_f_16c4bc0;
    msg.mPos[2] = g_f_16c4bc4;
    msg.mScale  = DAT_01485720;

    msg.mMatrix.SetRow(0, g_016c4b98.mRow[0]);
    msg.mMatrix.SetRow(1, g_016c4b98.mRow[1]);
    msg.mMatrix.SetRow(2, g_016c4b98.mRow[2]);

    for (int i = 0; i < 4; ++i) {
        if (mXformIndices[i] == -1)
            continue;
        if (((Simulator::cSpatialObject*)mpView)->HasEffect(effectId + i))
            continue;

        cEffect_s00e89530* fx = mpView->CreateEffect(effectDesc, 0, effectId + i);
        if (fx == 0)
            continue;

        const cDamageXform_s00e89530* rec = &table->mpBegin[mXformIndices[i]];
        msg.SetMatrix(rec->mMatrix);
        msg.SetPosition(rec->mPos);

        fx->SetTransform(&msg);
        ((Simulator::cSpatialObject*)mpView)->StartEffect(effectId + i, 1);
    }
}

// @ 0x00e89770
void* cCityTerritory::deleting_dtor(char flag)
{
    *(void**)this = &vtbl_cCityTerritory;
    ((Simulator::cSpatialObject*)mpObject)->DestroyAllEffects(1);
    Simulator::cSpatialObjectView::~cSpatialObjectView();
    if (flag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e897a0
void cCityTerritoryView_s00e8_97a0::HandleSimulationUpdate(int a, int b)
{
    ((cSpatialObjectView_s00e8_97a0*)this)->HandleSimulationUpdate(a, b);

    cSpatialObjectView_s00e8_97a0* view = mpObject;
    cTerritoryObject_s00e8_97a0* territory = view ? view->Cast(0x2450023) : 0;

    const u32 mode = GetUniverseContext();          // 0x00e92ca0 fan-out: space vs. planet view
    bool inSimulation = mode == 0;
    bool activeCombatant = inSimulation && territory != 0 && ((cTerritoryObject_s00be_bb20*)territory)->IsCombatant();
    ((Simulator::cSpatialObject*)mpObject)->sub_b220(0xb1e858ed, 0x6577c69, activeCombatant, 0);

    if (!inSimulation) {
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x243a1dc, true);
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x243a1dd, true);
        return;
    }

    cSpatialObjectView_s00e8_97a0* obj = mpObject;
    if (obj == 0)
        return;

    cCityObject* city = (cCityObject*)obj->Cast(0x1186577);
    if (city == 0)
        return;

    const Vector3* cityPos = city->GetPosition();
    Vector3 pos;
    pos.x = cityPos->x;
    pos.y = cityPos->y;
    pos.z = cityPos->z;

    if (territory == 0)
        return;

    if (!city->mbFlag72)
        territory->SetSelected(true);

    if (!city->IsActive() || rw::math::fpu::operator==(pos, gZeroPosition)) {
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x243a1dc, true);
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x243a1dd, true);
        return;
    }

    if (!city->IsActive())
        return;

    if (!((Simulator::cSpatialObject*)mpObject)->HasEffect(0x243a1dc)) {
        ((cCityTerritoryView*)this)->cCityTerritoryView::UpdateSelection();
        return;
    }

    if (rw::math::fpu::operator!=(pos, mCenter)) {
        ((cCityTerritoryView*)this)->cCityTerritoryView::UpdateSelection();
        return;
    }

    if (territory->mBounds.GetRadius() != mRadius)
        ((cCityTerritoryView*)this)->cCityTerritoryView::UpdateSelection();
}

// @ 0x00e89950
void* cCitySoundLoopView::deleting_dtor(char flag)
{
    void* p = mpEffect_34;
    *(void**)this = &vtbl_cCitySoundLoopView;
    if (p != 0) {
        VC1(void, p, 0xc, int, 1);
        p = mpEffect_34;
        if (p != 0) {
            mpEffect_34 = 0;
            VC0(void, p, 4);
        }
    }
    if (mpEffect_34 != 0)
        VC0(void, mpEffect_34, 4);
    Simulator::cSpatialObjectView::~cSpatialObjectView();
    if (flag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e899b0
void SP::cCitySoundLoopView_s00e8_99b0::HandleSimulationUpdate(u32, u32)
{
    void* obj = mpObject;
    if (obj == 0)
        return;

    IObj* fx = (IObj*)((IObj*)obj)->vB8(0x903c3ea3);
    if (fx == 0)
        return;

    fx->v00();

    EAutoRef* ref = &mEffectRef;
    if (ref->mp == 0) {
        switch (fx->v5C()) {
        case 1:
            ((IObj*)SP::EffectsManager())->v2C(0xf78fa47a, 0, ((AutoRefCount*)ref)->AsPPTypeParam());
            break;
        case 2:
            ((IObj*)SP::EffectsManager())->v2C(0xced4a9a6, 0, ((AutoRefCount*)ref)->AsPPTypeParam());
            break;
        case 3:
            ((IObj*)SP::EffectsManager())->v2C(0xf1910322, 0, ((AutoRefCount*)ref)->AsPPTypeParam());
            break;
        case 4:
            ((IObj*)SP::EffectsManager())->v2C(0xbd61f72b, 0, ((AutoRefCount*)ref)->AsPPTypeParam());
            break;
        case 6:
            ((IObj*)SP::EffectsManager())->v2C(0xef2700b6, 0, ((AutoRefCount*)ref)->AsPPTypeParam());
            break;
        case 7:
            ((IObj*)SP::EffectsManager())->v2C(0x62019f3a, 0, ((AutoRefCount*)ref)->AsPPTypeParam());
            break;
        case 5:
            ((IObj*)SP::EffectsManager())->v2C(0x60d7cad6, 0, ((AutoRefCount*)ref)->AsPPTypeParam());
            break;
        }

        if (ref->mp != 0) {
            XformMsg msg;
            msg.mPos = *(Float3*)fx->v58();
            msg.mFlags |= 4;
            msg.mRefs++;
            ((IObj*)ref->mp)->v18(&msg);
            ((IObj*)ref->mp)->v08(0);
        }
    } else {
        XformMsg msg(g_mtx_16c4b98);
        msg.mPos = *(Float3*)fx->v58();
        msg.mFlags |= 4;
        msg.mRefs++;
        ((IObj*)ref->mp)->v18(&msg);
    }

    fx->v04();
}

// @ 0x00e89c20
SP::cCityWallsView* SP::cCityWallsView::scalar_deleting_destructor(u8 f)
{
    *(void* volatile*)&mpVtbl = (void*)vtbl_citywalls;
    void* eff = *(void* volatile*)&mEffect;
    if (eff != 0)
        ((IObj*)eff)->v04();
    BaseDtor();
    if (f & 1)
        operator delete(this);
    return this;
}

// @ 0x00e89c60
SP::cTurretView* __stdcall FUN_00e89c60(u32 param)
{
    SP::cTurretView* v = new ("Simulator/cTurretView", 0, 0, 0, 0) SP::cTurretView();
    ((IObj*)v)->v24(param);
    v->m44 = 0;
    v->m34 = 0.0f;
    v->m38 = 0.0f;
    v->m3c = 0.0f;
    *(volatile float*)&v->m40 = DAT_01485720;
    void* o48 = *(void* volatile*)&v->m48;
    if (o48 != 0) {
        v->m48 = 0;
        ((IObj*)o48)->v04();
    }
    if (v->m4c != 0) {
        void* o = v->m4c;
        v->m4c = 0;
        ((IObj*)o)->v04();
    }
    return v;
}

// @ 0x00e89d10
SP::cBuildingView_s00e8_99b0* __stdcall FUN_00e89d10(u32 param)
{
    SP::cBuildingView_s00e8_99b0* v = new ("Simulator/cBuildingView", 0, 0, 0, 0) SP::cBuildingView_s00e8_99b0();
    ((cBuildingView_s00e8_8c30*)v)->ConfigureBuildingView((cBuildingData*)param);
    return v;
}

// @ 0x00e89d60
SP::cCulturalTargetView::cCulturalTargetView()
{
}

// @ 0x00e89db0
SP::cCulturalTargetView* __stdcall FUN_00e89db0(u32 param)
{
    SP::cCulturalTargetView* v = new ("Simulator/cCulturalTargetView", 0, 0, 0, 0) SP::cCulturalTargetView();
    ((IObj*)v)->v24(param);
    return v;
}

// @ 0x00e89e50
u32 SP::cCulturalTargetView::FUN_00e89e50(u32 id, u32 key, Float3* p)
{
    IObj* sys = (IObj*)GetSystemAT();
    u32 snd;
    if (sys != 0)
        snd = sys->v20();
    else
        snd = 0;
    *mSoundMap.lookup(key) = snd;
    Start3dSoundByName_00571f80(id, snd, p->x, p->y, p->z);
    return snd;
}

// @ 0x00e89eb0
void SP::cCulturalTargetView::FUN_00e89eb0(u32 key, u8 val)
{
    SoundMap* map = &mSoundMap;
    MapIter_00e89eb0 it = map->find_00e89eb0(key);
    void* endNode = map->mpBucketArray[map->mnBucketCount];
    void* node = it.mpNode;
    if (node != endNode) {
        u32* slot = map->lookup(key);
        PostSoundMessage(*slot, (u32)val);
        map->erase_00e89eb0(&it, MapIter_00e89eb0(node, it.mpBucket));
    }
}

// @ 0x00e89f20
SP::cCulturalTargetView::~cCulturalTargetView()
{
    ((Simulator::cSpatialObject*)mpObject)->DestroyAllEffects(1);
    FUN_00e89eb0(0x3f69195, 1);
    SoundMap* map = &mSoundMap;
    ((SP::Pollen::AssetIdSetFreeTable*)map)->DoFreeNodes((eastl::hash_node<unsigned __int64>**)map->mpBucketArray, map->mnBucketCount);
    map->mnElementCount = 0;
    if (map->mnBucketCount > 1)
        operator delete[](map->mpBucketArray);
}

// Crowd effects of a cultural target: true when the target's sound map holds the key.
static __forceinline bool HasSound(SoundMap& sounds, u32 key)
{
    const MapIter_00e89eb0 last(sounds.mpBucketArray[sounds.mnBucketCount], sounds.mpBucketArray + sounds.mnBucketCount);
    return sounds.find(key).mpNode != last.mpNode;
}

static __forceinline CCrowdMaker* CityOf(ITarget* target)
{
    IObj0C* const owner = (IObj0C*)target->a30();
    return owner ? (CCrowdMaker*)owner->x0C(0xee9b2232) : 0;
}

static __forceinline u8 GateIndexOf(ITarget* target)
{
    return ((SP::cSimTargetData*)target)->m1d4;
}

static __forceinline void SetPosition(XformMsg& transform, const cSPVector3& position)
{
    transform.mPos = (const Float3&)position;
    transform.mFlags |= 4;
    ++transform.mRefs;
}

static __forceinline void SetRotation(XformMsg& transform, const Matrix3& rotation)
{
    transform.mRot = rotation;
    transform.mFlags |= 2;
    ++transform.mRefs;
}

// @ 0x00e89f80
void SP::cCulturalTargetView::HandleSimulationUpdate(u32 a, u32 b)
{
    typedef Simulator::cSpatialObject Object;
    typedef Quaternion (cPlanetModel_s00b7_ea80::*BuildOrientation)(const Vector3&, const Vector3&);
    typedef Matrix3 (__cdecl* ToMatrix)(const Quaternion&);

    IObj* const object = (IObj*)mpObject;
    ITarget* const target = object ? (ITarget*)object->vB8(0x3d5c477) : 0;
    cSimTargetData* const data = (cSimTargetData*)target;

    BaseUpdate(a, b);
    ((Object*)mpObject)->FindEntry(0x3df43f4);
    ((Object*)mpObject)->FindEntry(0x3df43f5);

    if (data->m1d8 == 2) {
        int crowd = 2;
        if (fabsf(data->m20c) < kTargetAxisEpsilon) {
            if (fabsf(data->m210) < kTargetAxisEpsilon)
                crowd = 0;
            else
                crowd = 1;
            target->a4C();
        }
        if (!HasSound(mSoundMap, 0x3f69195))
            FUN_00e89e50(0x2873c7ee, 0x3f69195, data->mEmb.e2C());
        if (HasSound(mSoundMap, 0x3f69195)) {
            float power = 0.0f;
            int count = 0;
            ((::cCity*)target)->GetAmount(&power, &count);
            const float tempo = SseClamp(count > 0 ? (float)ceil(power * 3.0f / count) : 1.0f, 1.0f, 3.0f);
            const float pitch = crowd == 2 ? 1.0f : g_1470f1c;
            RecordEvent4(*mSoundMap.lookup(0x3f69195), 0x187ffedd, tempo, 0);
            RecordEvent4(*mSoundMap.lookup(0x3f69195), 0xffb10599, pitch, 0);
        }
    } else {
        FUN_00e89eb0(0x3f69195, 0);
    }

    cCrowdObj* const info = (cCrowdObj*)((::cCity*)CityOf(target))->GetCultureTarget(GateIndexOf(target));
    IP70* const attacker = info->m70;
    VehicleLike* const vehicle = attacker ? (VehicleLike*)attacker->pB8(0x137e8e0) : 0;
    bool changed = info->m74;
    const bool active = data->m214 > 0 && attacker != 0;

    // One pass; retail aligns the start of this block as the head of a loop.
    bool pending = true;
    while (pending) {
        pending = false;
        IEffect* effect = (IEffect*)((Object*)mpObject)->FindEntry(0x4af5ae2);
        if (active) {
            if (!effect) {
                u32 id = 0x251bc7a8;
                switch (vehicle->m1c) {
                case 1: id = 0xa1185324; break;
                case 2: id = 0xa8eb404d; break;
                }
                ((Object*)mpObject)->CreateAndStartEffect((void*)id, 0, (void*)0x4af5ae2);
                Object* const owner = (Object*)mpObject;
                effect = (IEffect*)owner->FindEntry(0x4af5ae2);
                changed = true;
            }
            if (!effect)
                return;
            if (CityOf(target)->m192) {
                effect->b2C(1);
                effect->b30(1);
            } else {
                effect->b2C(0);
                effect->b30(0);
            }
            if (changed) {
                ((Simulator::cVehicle_s00ca_75e0*)vehicle)->ContinueAngryCrowdAttack(true);
                const Vector3& goal = *(const Vector3*)attacker->p2C();
                IEmb* const spatial = &data->mEmb;
                const Vector3& raised = Sum(*(const Vector3*)spatial->e2C(), Scaled(spatial->e5C(), -12.0f));
                const cSPVector3 position(raised);

                XformMsg transform(g_mtx_16c4b98);
                SetPosition(transform, position);
                {
                    const cSPVector3 heading(Difference(goal, raised));
                    SetRotation(transform, ((ToMatrix)&SP::Matrix3FromQuaternion)((((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(BuildOrientation)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(position, heading)));
                }
                effect->b18(&transform);
            }
        } else if (effect) {
            ((Object*)mpObject)->DestroyEffect(0x4af5ae2, 1);
        }
    }
}

struct ModelKey { u32 mInstance, mType, mGroup; };
struct IViewedObject {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual bool IsVisible();                                    // 0x24
    virtual void v28();
    virtual const DirtyStateKey& GetPosition();                  // 0x2c
    virtual const Quaternion& GetOrientation();                  // 0x30
    virtual float GetScale();                                    // 0x34
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void SetModelKey(const ModelKey& key);               // 0x94
    virtual const ModelKey& GetModelKey();                       // 0x98
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void* Cast(u32 type);                                // 0xb8
};
struct ISpatial {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual const Vector3& GetPosition();                        // 0x2c
    virtual Quaternion& GetOrientation();                        // 0x30
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual bool IsVisible();                                    // 0x58
    virtual cSPVector3 GetFacing();                              // 0x5c
    virtual void v60();
    virtual void v64();
    virtual const cSPBoundingBox& GetBounds();                   // 0x68
    virtual cSPBoundingBox GetWorldBounds();                     // 0x6c
    virtual void v70();
    virtual float GetScale();                                    // 0x74
};
struct IBuildingNoun {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int IsType(u32 type);                                // 0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual int GetNounID();                                     // 0x20
    virtual void v24();
    virtual void v28();
    virtual bool IsDestroyed();                                  // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual u32 GetPoliticalID();                                // 0x4c
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void* GetCity();                                     // 0x84
};
struct ITimedState {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual bool IsRunning();                                    // 0x10
};
struct IBuildingView {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual bool IsActive();                                     // 0x1c
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual char* GetModel();                                    // 0x2c
};
struct IModelWorld {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual int GetEffectCount(void* model);                     // 0x64
    virtual void v68();
    virtual void v6C();
    virtual void SetEffectParam(void* model, u32 id, int a, float value, int index); // 0x70
};
struct IViewManager {
    virtual void w00();
    virtual void w04();
    virtual void w08();
    virtual void w0C();
    virtual void w10();
    virtual void w14();
    virtual void w18();
    virtual void w1C();
    virtual void w20();
    virtual void w24();
    virtual void w28();
    virtual void w2C();
    virtual void w30();
    virtual void w34();
    virtual void w38();
    virtual void w3C();
    virtual void w40();
    virtual void w44();
    virtual void w48();
    virtual void w4C();
    virtual void w50();
    virtual void w54();
    virtual void w58();
    virtual void w5C();
    virtual void SpawnEffect(int effect, const Vector3& position, const Vector3& facing);   // 0x60
};
struct VehicleList {
    void** mpBegin;
    void** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    void* operator[](int i) const { return mpBegin[i]; }
};
static __forceinline cSPVector3 Times(const Vector3& v, float factor) { return cSPVector3(v.x * factor, v.y * factor, v.z * factor); }
static __forceinline cSPVector3 Plus(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Minus(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline const Vector3& Direction3(const Vector3& v, Vector3& out) { return *Normalize3(&out, &v); }
static __forceinline cSPVector3 CenterOfBox(const cSPBoundingBox& b) {
    const Vector3& high = b.mMax;
    const Vector3& low = b.mMin;
    return Times(Plus(high, low), 0.5f);
}
static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.y * b.y + a.z * b.z + a.x * b.x; }
static __forceinline int FI32Value(char* p, int off) { return FI32(p, off); }
static __forceinline const int& Least(const int& a, const int& b) { return a > b ? b : a; }
static __forceinline void SetScale(XformMsg& transform, float scale) {
    transform.mScale = scale;
    ++transform.mRefs;
}
static __forceinline void SetOrientation(XformMsg& transform, const Quaternion& orientation) {
    Matrix33 rotation;
    SetRotation(transform, *(const Matrix3*)SP::Matrix3FromQuaternion(&rotation, orientation));
}
static __forceinline void SetRotationOf(XformMsg& transform, Quaternion& orientation) {
    Matrix33 rotation;
    SetRotation(transform, *(const Matrix3*)&SP::QuaternionToMatrix(rotation, orientation));
}
static __forceinline IBuildingNoun* NounOf(char* building) { return (IBuildingNoun*)building; }
static __forceinline bool IsStage(char* building, int id) {
    IBuildingNoun* const noun = NounOf(building);
    return noun->IsType(id) != 0;
}
static __forceinline Simulator::cSpatialObject* SpatialObject(void* object) { return (Simulator::cSpatialObject*)object; }
static __forceinline bool ToggleEffect(void* object, int effect, int id, bool create, int out) {
    Simulator::cSpatialObject* const spatial = SpatialObject(object);
    return spatial->sub_b220(effect, id, create, (void**)out);
}
static __forceinline bool HasFlag(u32 flags, int bit) { return (u8)(flags >> bit) & 1; }
static __forceinline char* NounPart(char* noun, int offset) { return noun + offset; }
static __forceinline SP::cCombatant* CombatantOf(char* building) { return (SP::cCombatant*)NounPart(building, 0x120); }
static __forceinline bool IsStunned(char* building) { typedef bool (SP::cCombatant::*Test)(); return (((SP::cCombatant*)(building + 0x120))->*(Test)&SP::cCombatant::IsStunned)(); }
static __forceinline cTribeHolderObj* EditedCommunity() {
    SP::cSPUIFeedListItem* const strategy = (SP::cSPUIFeedListItem*)CivModeStrategy();
    return (cTribeHolderObj*)strategy->GetWebpageID();
}
struct cOwnerLinkRef {
    cOwnerLink* mp;
    cOwnerLink* get() const { return mp; }
};
static __forceinline const cOwnerLinkRef& SpaceEditor() { return *(const cOwnerLinkRef*)&SpaceGameGet()->mpLink; }
static __forceinline bool IsEditing(cOwnerLink* link) { return ((CommunityEditor_s00d0_9660*)link)->IsActive(); }
static __forceinline int EditedPalette(cOwnerLink* link) { return ((cCommunityEditor_s00d0_91c0*)link)->GetActivePaletteCategoryIndex(); }

static __forceinline bool IsHappy(char* building) { return FU8(building, 0x289) != 0; }
static __forceinline bool IsIntact(char* building) {
    SP::cCombatant* const combatant = CombatantOf(building);
    return combatant->GetDamageState() != 2;
}
static __forceinline bool IsConcealed(char* building) { return FU8(building, 0xa6) != 0; }
static __forceinline bool IsSpaceMode() { return SP::GetCurrentGameMode() == SP::kSpaceMode; }
static __forceinline void StopViewEffects(void* view, int id) {
    cCityTerritoryViewRetail* const territory = (cCityTerritoryViewRetail*)view;
    territory->StopEffects4(id);
}
static __forceinline ISpatial* SpatialOf(char* noun) { return (ISpatial*)(noun + 0x34); }
static __forceinline IViewedObject* Viewed(void* object) { return (IViewedObject*)object; }
static __forceinline IBuildingNoun* BuildingNoun(char* building) { return (IBuildingNoun*)building; }
static __forceinline void DestroyObjectEffect(void* object, int id, int flag) {
    Simulator::cSpatialObject* const spatial = SpatialObject(object);
    spatial->DestroyEffect(id, flag);
}
static __forceinline bool HasObjectEffect(void* object, int id) {
    Simulator::cSpatialObject* const spatial = SpatialObject(object);
    return spatial->HasEffect(id);
}
static __forceinline u32& ModelFlags(char* model) { return FU32(model, 4); }
static __forceinline void SetObjectDistance(void* object, int id, float distance) {
    Simulator::cSpatialObject* const spatial = SpatialObject(object);
    spatial->F00(id, distance);
}
static __forceinline EA::Swarm::cIVisualEffect* FindEffect(void* object, int id) {
    Simulator::cSpatialObject* const spatial = SpatialObject(object);
    return (EA::Swarm::cIVisualEffect*)spatial->FindEntry(id);
}
static __forceinline cOwnerLink* SpaceLink() { return SpaceEditor().get(); }
static __forceinline bool HasSpaceEditor() { return SpaceGameGet() && SpaceEditor().mp; }
static __forceinline bool HasCivEditor() { return CivModeStrategy() && EditedCommunity(); }
static __forceinline EA::Swarm::cTransform& Swarm(XformMsg& transform) { return *(EA::Swarm::cTransform*)&transform; }
static __forceinline cBuilding_s00e8_a510* BuildingOf(char* building) { return (cBuilding_s00e8_a510*)building; }
static __forceinline cCity_s00e8_a510* CityOf(char* city) { return (cCity_s00e8_a510*)city; }
static __forceinline void ResetDamageTransforms(void* view) {
    FI32(view, 0x48) = -1;
    FI32(view, 0x4c) = -1;
    FI32(view, 0x50) = -1;
    FI32(view, 0x54) = -1;
}
static __forceinline void SetModelTint(char* model, float level) {
    FF32(model, 0x4c) = level;
    FF32(model, 0x50) = level;
    FF32(model, 0x54) = level;
}
// @ 0x00e8a510
void SP::cBuildingView_s00e8_a510::HandleSimulationUpdate(int a, int b)
{
    cSpatialObjectViewBase::HandleSimulationUpdate(a, b);
    char* const model = ((IBuildingView*)this)->GetModel();
    if (!model) return;

    if (!mDamageFlagsSet && HasFlag(ModelFlags(model), 0xe) && !HasFlag(ModelFlags(model), 0x12)) {
        IModelWorld* const world = *(IModelWorld**)model;
        const int n = world->GetEffectCount(model);
        for (int i = 0; i < n; ++i)
            world->SetEffectParam(model, 0xa502dc0b, 0, 0.0f, i);
        mDamageFlagsSet = 1;
    }

    char* const building = mpObject ? (char*)Viewed(mpObject)->Cast(0xe9cb8ba) : 0;

    if (IsSpaceMode()) {
        UpdateSpaceCaptureEffects();
        ((cEffectView_00e893a0*)this)->Update();
    }

    bool ruined = false;
    if (mpObject) {
        SP::cCombatant* const combatant = (SP::cCombatant*)Viewed(mpObject)->Cast(0x13f94d4);
        if (combatant) {
            const int damage = combatant->GetDamageState();
            switch (damage) {
            case 0:
                if (mEffect.mpObject) {
                    mEffect.mpObject->Stop((EA::Swarm::cIVisualEffect::tTransitionType)0);
                    EA::Swarm::cIVisualEffect* const old = mEffect.mpObject;
                    mEffect.mpObject = 0;
                    if (old) old->Release();
                }
                break;
            case 2: {
                ruined = true;
                ModelKey key = Viewed(mpObject)->GetModelKey();
                SetModelTint(model, 0.4f);
                if (!((cNoun_s00c3_f540*)building)->IsSpecial() && !mEffect.mpObject && key.mInstance != 0 && (key.mGroup & 0xff00) != 0x7e00) {
                    ((EA::Swarm::cIEffectsManager*)SP::EffectsManager())->CreateVisualEffect(0xee9148d8, 0, (EA::Swarm::cIVisualEffect**)((AutoRefCount*)&mEffect)->AsPPTypeParam());
                    if (mEffect.mpObject) {
                        int params[2] = { key.mInstance, key.mGroup };
                        mEffect.mpObject->SetIntParams((EA::Swarm::cIVisualEffect::tIntParamType)6, params, 2);
                        XformMsg transform;
                        ((::DirtyState*)&transform)->SetKey(Viewed(mpObject)->GetPosition());
                        SetScale(transform, Viewed(mpObject)->GetScale());
                        SetOrientation(transform, Viewed(mpObject)->GetOrientation());
                        mEffect.mpObject->SetSourceTransform(Swarm(transform));
                        mEffect.mpObject->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                    }
                    SetKeyKind((ResKey*)&key, 0x7e, 0);
                    Viewed(mpObject)->SetModelKey(key);
                }
                break;
            }
            }
        }
    }

    if (!((IBuildingView*)this)->IsActive()) return;

    const bool isSpace = IsSpaceMode();
    const bool isEditing = HasCivEditor() && EditedCommunity()->mpLink && IsEditing(EditedCommunity()->mpLink);

    if (SP::GetCurrentGameMode() != 0x1654c10) {
        if (FU8(mpObject, 0x6e)) {
            ModelFlags(model) |= 8;
            FU8(model, 0x5c) = 1;
        } else if (Viewed(mpObject)->IsVisible()
                   && (!isSpace || SpatialOf(building)->IsVisible())
                   && (!isEditing || ((ITimedState*)(building + 0x1e8))->IsRunning())) {
            ModelFlags(model) |= 8;
            FU8(model, 0x5c) = 2;
        } else {
            ModelFlags(model) &= ~8u;
        }
    }

    const float health = CombatantOf(building)->GetHealthPointPercent();
    bool startSmoke = false, startFire = false, stopSmoke = false, stopFire = false;
    if (ruined || health >= 0.8f) {
        stopSmoke = true;
        stopFire = true;
    } else if (health >= 0.5f) {
        startSmoke = true;
        stopFire = true;
    } else if (health >= 0.0f) {
        stopSmoke = true;
        startFire = true;
    }

    if ((FI32(building, 0x30c) - FI32(building, 0x308)) / 0x38 == 0) {
        if (stopSmoke) {
            DestroyObjectEffect(mpObject, 0x49b925c, 0);
            StopViewEffects(this, 0x4cad362);
        }
        if (stopFire) {
            DestroyObjectEffect(mpObject, 0x49b925d, 0);
            StopViewEffects(this, 0x4cad3a8);
        }
        if (startSmoke && !HasObjectEffect(mpObject, 0x49b925c))
            mpObject->CreateEffect(0x65c15577, 0, 0x49b925c);
        if (startFire && !HasObjectEffect(mpObject, 0x49b925d))
            mpObject->CreateEffect(0x97c0b9bf, 0, 0x49b925d);
    } else {
        if (FU8(building, 0x2f0)) {
            stopFire = true;
            stopSmoke = true;
            FU8(building, 0x2f0) = 0;
        }
        if (stopSmoke) StopViewEffects(this, 0x4cad362);
        if (stopFire) StopViewEffects(this, 0x4cad3a8);
        if (stopSmoke && stopFire) {
            ResetDamageTransforms(this);
        }
        if (startSmoke) ((cBuildingView_s00e89530*)this)->SpawnAndPlaceDamageEffects((cTransformTable_s00e89530*)building, 0x4cad362, 0x4cb1631);
        if (startFire) ((cBuildingView_s00e89530*)this)->SpawnAndPlaceDamageEffects((cTransformTable_s00e89530*)building, 0x4cad3a8, 0x4cb1632);
    }

    char* const city = (char*)BuildingNoun(building)->GetCity();
    bool isSelected = false, isEdited = false;
    if (SP::GetCurrentGameMode() != 0x1654c10) {
        isSelected = (HasCivEditor() && EditedCommunity()->mpLink && IsEditing(EditedCommunity()->mpLink)
                && !EditedPalette(EditedCommunity()->mpLink) && EditedCommunity()->mpLink->mpOwner == city)
            || (IsSpaceMode() && HasSpaceEditor() && IsEditing(SpaceLink())
                && !EditedPalette(SpaceLink()) && SpaceLink()->mpOwner == city);
        isEdited = (HasCivEditor() && EditedCommunity()->mpLink && IsEditing(EditedCommunity()->mpLink)
                && EditedCommunity()->mpLink->mpOwner == city)
            || (IsSpaceMode() && HasSpaceEditor() && IsEditing(SpaceLink())
                && SpaceLink()->mpOwner == city);
    }

    if (IsStage(building, 0x1007ae63)) {
        const int change = FI32(building, 0x298) - FI32(building, 0x29c);
        if (change > 0)
            ToggleEffect(mpObject, 0x20186eab, 0xf40652ad, isSelected, 0);
        else if (change < 0)
            ToggleEffect(mpObject, 0x6794fedd, 0xf40652ae, isSelected, 0);
    } else {
        ToggleEffect(mpObject, 0x20186eab, 0xf40652ad, isSelected && IsHappy(building) && IsStage(building, 0x1a55e4d), 0);
        ToggleEffect(mpObject, 0x6794fedd, 0xf40652ae, isSelected && IsHappy(building) && IsStage(building, 0xecade42), 0);
    }

    if (IsStage(building, 0x1a55e4d)) {
        ToggleEffect(mpObject, 0x70f577f7, 0x13b59ba2, isSelected && !IsHappy(building) && IsIntact(building) && !IsConcealed(building), 0);
        if (ToggleEffect(mpObject, 0xd84031d7, 0x13bdd20b, !isEdited && !IsHappy(building) && IsIntact(building), 0))
            SetObjectDistance(mpObject, 0x13bdd20b, 512.0f);
    } else if (IsStage(building, 0xecade42)) {
        ToggleEffect(mpObject, 0xa65b1464, 0x13b59ba2, isSelected && !IsHappy(building) && IsIntact(building) && !IsConcealed(building), 0);
        if (ToggleEffect(mpObject, 0x706665c4, 0x13bdd20b, !isEdited && !IsHappy(building) && IsIntact(building), 0))
            SetObjectDistance(mpObject, 0x13bdd20b, 512.0f);
    } else if (IsStage(building, 0xff10521)) {
        ToggleEffect(mpObject, 0xa8b22b41, 0x13b59ba2, isSelected && !IsHappy(building) && IsIntact(building) && !IsConcealed(building), 0);
        if (ToggleEffect(mpObject, 0xec727821, 0x13bdd20b, !isEdited && !IsHappy(building) && IsIntact(building), 0))
            SetObjectDistance(mpObject, 0x13bdd20b, 512.0f);
    }

    if (IsStage(building, 0x1a55e4d)) {
        const bool showBeam = !ruined && !BuildingNoun(building)->IsDestroyed() && IsHappy(building) && !((IBuildingNoun*)city)->IsDestroyed()
            && CityOf(city)->sub_bd8f30();
        EA::Swarm::cIVisualEffect* beam = FindEffect(mpObject, 0x4acb33b);
        if (showBeam) {
            if (!beam) {
                char* const civilization = (char*)((SP::cCity*)city)->GetCivilization();
                if (civilization) {
                    const cSPVector3 color(*(const cSPVector3*)(civilization + 0xc4));
                    mpObject->CreateEffect(0xf020ce6, 0, 0x4acb33b);
                    beam = FindEffect(mpObject, 0x4acb33b);
                    if (beam) beam->SetFloatParams((EA::Swarm::cIVisualEffect::tFloatParamType)5, &color.x, 3);
                }
            }
            if (beam && (!(FU32(building, 0x84) & 0x10) || (FU32(building, 0x84) & 0x20))) {
                XformMsg transform;
                SetPosition(transform, CenterOfBox(SpatialOf(building)->GetWorldBounds()));
                SetRotationOf(transform, SpatialOf(building)->GetOrientation());
                beam->SetSourceTransform(Swarm(transform));
            }
        } else if (beam) {
            DestroyObjectEffect(mpObject, 0x4acb33b, 1);
        }
    }

    if (ToggleEffect(mpObject, 0x39ff8e9e, 0x4acb33c, (FI32(building, 0x290) > 0 || IsStunned(building)) ? 1 : 0, 0)) {
        VehicleList& vehicles = *(VehicleList*)&((cGameNounManager_s00e8_a510*)SP::NounManager())->GetGameDataVector(
            (void*)CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00ae72d0, (void*)&FUN_00b1e500, 0x18c6de8)->mpBegin;
        const int count = vehicles.size();
        for (int i = 0; i < count; ++i) {
            void* const vehicle = vehicles[i];
            const cNounInfo* const target = ((cEntityPtr*)vehicle)->GetInfo();
            if (target->mKind == 1 && target->mpOwner == building) {
                char* const civilization = (char*)SP::NounManager()->GetCivilizationById(((IBuildingNoun*)vehicle)->GetPoliticalID());
                if (civilization) {
                    ((Effects*)mpObject)->F30(0x4acb33c, (int*)(civilization + 0xc4));
                    break;
                }
            }
        }
    }

    SP::UpdateCloudTendril((SP::cSpatialObjectView*)this);

    if (!isSpace) {
        int busy = BuildingOf(building)->sub_bd1080();
        while (busy) busy = BuildingOf(building)->sub_bd1080();
        if (BuildingNoun(building)->GetNounID() == 0x18ea1eb && SP::GetCurrentGameMode() != 0x1654c10) {
            bool isHidden = false;
            if (GetCamera()) {
                Vector3 direction;
                GetCamera()->GetRight(&direction);
                cSPVector3 up;
                isHidden = Dot(*(const Vector3*)SP::normalized_safe(&up, &(const cSPVector3&)SpatialOf(building)->GetPosition()), direction) > 0.0f;
            }
            ToggleEffect(mpObject, 0x3e28b6b5, 0x2ca2a9a, CityOf(city)->sub_bd7df0() && !isHidden, 0);
            ToggleEffect(mpObject, 0xa6e7c82f, 0x2ca38bb, CityOf(city)->sub_bd7d60() && !isHidden, 0);
        }
    }

    if (ToggleEffect(mpObject, 0x56192017, 0x30e8811, (FU32(building, 0x84) & 0x800) == 0x800, 0)) {
        SetObjectDistance(mpObject, 0x30e8811, 512.0f);
        mpObject->sub_a020(0x30e8811, SpatialOf(building)->GetScale());
    }
    FU32(building, 0x84) &= ~0x800u;

    ISpatial* const spatial = (ISpatial*)(building + 0x34);
    if (isSpace && IsStage(building, 0x1007ae63)) {
        if (FU8(city, 0x2fc)) {
            if (!HasObjectEffect(mpObject, 0x47601624)) {
                SpatialObject(mpObject)->sub_b1a0((void*)0x47601624);
                SetObjectDistance(mpObject, 0x47601624, 1000.0f);
                EA::Swarm::cIVisualEffect* const effect = FindEffect(mpObject, 0x47601624);
                if (effect) {
                    XformMsg transform;
                    const Vector3& from = spatial->GetPosition();
                    ISpatial* const citySpatial = (ISpatial*)(city + 0x120);
                    const Vector3 offset = Minus(citySpatial->GetPosition(), from);
                    const float radius = FF32(city, 0x300);
                    SetPosition(transform, Plus(Times(Direction3(citySpatial->GetPosition(), (Vector3&)cSPVector3()), radius), offset));
                    effect->SetRigidTransform(Swarm(transform));
                }
            }
        } else {
            if (HasObjectEffect(mpObject, 0x47601624)) {
                DestroyObjectEffect(mpObject, 0x47601624, 1);
                SpatialObject(mpObject)->sub_b210((void*)0x3f056974);
                SetObjectDistance(mpObject, 0x3f056974, 1000.0f);
                EA::Swarm::cIVisualEffect* const effect = FindEffect(mpObject, 0x3f056974);
                if (effect) {
                    XformMsg transform;
                    const Vector3& from = spatial->GetPosition();
                    const Vector3 offset = Minus(((ISpatial*)(city + 0x120))->GetPosition(), from);
                    const float radius = FF32(city, 0x300);
                    SetPosition(transform, Plus(Times(Direction3(spatial->GetPosition(), (Vector3&)cSPVector3()), radius), offset));
                    effect->SetRigidTransform(Swarm(transform));
                }
            }
        }
    }

    const unsigned int stunned = EA::Hash::FNV1_String8("SG_ufo_static_cling_stunned_building", 0x811c9dc5, 1);
    ToggleEffect(mpObject, stunned, 0x5f8d750, IsStunned(building), 0);

    if (BuildingNoun(building)->GetNounID() == 0x18ea2cc) {
        if (((::cCastingManager*)SP::CastingManager())->FUN_00ac8d60((int)BuildingNoun(building)->GetCity())) {
            const int& level = Least(FI32Value(building, 0x294), 1200);
            const long long interval = (1201 - level) * 4000 / 1200 + 2000;
            if (((SP::cSPTimer*)&mTimer)->GetElapsedTime() > (u64)interval) {
                cSPVector3 position(spatial->GetPosition());
                const cSPBoundingBox& bounds = spatial->GetBounds();
                const Vector3 size = Minus(bounds.mMax, bounds.mMin);
                cSPVector3 up;
                position = (const Vector3&)Plus(position, Times(*(const Vector3*)SP::normalized_safe(&up, &position), size.z));
                void* const views = SP::GameViewManager();
                char* const table = *(char**)views;
                ((void (__thiscall*)(void*, int, const Vector3&, const Vector3&))*(void**)(table + 0x60))(views, 0x6257fd5 + (isSpace ? 1 : 0), position, spatial->GetFacing());
                ((SP::cSPTimer*)&mTimer)->Restart();
            }
        }
    }
}

// The city turret and the audio system through the virtual functions this update calls.
struct Position_s00e8b7a0 {
    float x, y, z;
    Position_s00e8b7a0() {}
    Position_s00e8b7a0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Position_s00e8b7a0(const Position_s00e8b7a0& p) : x(p.x), y(p.y), z(p.z) {}
};
struct Rotation_s00e8b7a0 { float x, y, z, w; };
struct TurretObject_s00e8b7a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20();
    virtual bool IsVisible();                                   // +0x24
    virtual void s28();
    virtual const Position_s00e8b7a0& GetPosition();            // +0x2c
    virtual const Rotation_s00e8b7a0& GetOrientation();         // +0x30
    virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48();
    virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
    virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78();
    virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90();
    virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4(); virtual void sa8();
    virtual void sac(); virtual void sb0(); virtual void sb4();
    virtual cCreature* Cast(u32 typeID);                        // +0xb8
};
struct TurretOwner_s00e8b7a0 {          // the base of the turret at +0x34
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54();
    virtual bool IsRevealed();                                  // +0x58
    virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual float GetEffectScale();                             // +0x74
};
struct AudioSystem_s00e8b7a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual const Position_s00e8b7a0& GetListenerPosition(int listener);// +0x10
    virtual void s14(); virtual void s18(); virtual void s1c();
    virtual u32 GetNewSoundHandle();                            // +0x20
};
struct TurretView_s00e8b7a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual tViewInfo* GetViewInfo();                           // +0x2c
};
struct PtrVector_s00e8b7a0 {
    void** mpBegin;
    void** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    void* operator[](int i) const { return mpBegin[i]; }
};
static __forceinline float Distance_s00e8b7a0(const Position_s00e8b7a0& a, const Position_s00e8b7a0& b)
{
    const Position_s00e8b7a0 d(b.x - a.x, b.y - a.y, b.z - a.z);
    float sum = d.x * d.x;
    sum += d.y * d.y;
    sum += d.z * d.z;
    return (float)sqrt(sum);
}
static __forceinline cCivState* CivState_s00e8b7a0() { return (cCivState*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID(); }
static __forceinline bool IsStunned_s00e8b7a0(SP::cCombatant* combatant) { return (u8)combatant->IsStunned() != 0; }
static __forceinline int IsDisabled_s00e8b7a0(cCreature* turret, SP::cCombatant* combatant)
{
    if (turret->m684 > 0 || IsStunned_s00e8b7a0(combatant))
        return 1;
    return 0;
}

static __forceinline cCreature* CastTurret_s00e8b7a0(cCreature* const& p) { return p ? ((TurretObject_s00e8b7a0*)p)->Cast(0x436f315) : 0; }
static __forceinline bool IsUsedTurret_s00e8b7a0(cCommunityEditor_s00d0_91c0* editor, cCreature* turret) { return editor->FUN_00d096e0(turret); }
static __forceinline float ListenerDistance_s00e8b7a0(const Position_s00e8b7a0& position)
{
    if (GetSystemAT() != 0) {
        AudioSystem_s00e8b7a0* const audio = (AudioSystem_s00e8b7a0*)GetSystemAT();
        const Position_s00e8b7a0 from = position;
        return Distance_s00e8b7a0(from, audio->GetListenerPosition(1));
    }
    return 3.402823466e+38f;
}

// @ 0x00e8b7a0
void SP::cTurretView_s00e8_b7a0::HandleSimulationUpdate(int param_2, int param_3)
{
    cSpatialObjectView_s00e8_b7a0::HandleSimulationUpdate(param_2, param_3);

    const bool isCivMode = SP::GetCurrentGameMode() == 0x1654c05;
    tViewInfo* pInfo = ((TurretView_s00e8b7a0*)this)->GetViewInfo();
    if (mpObject != 0) {
        cCreature* pCtx = CastTurret_s00e8b7a0(mpObject);

        if (pInfo != 0) {
            if (mpObject->m6e != 0) {
                pInfo->mFlags04 |= 8u;
                pInfo->mState5c = 1;
            } else if (((TurretObject_s00e8b7a0*)mpObject)->IsVisible() &&
                       (!isCivMode || (pCtx != 0 && ((TurretOwner_s00e8b7a0*)&pCtx->mpVtbl34)->IsRevealed()))) {
                pInfo->mFlags04 |= 8u;
                pInfo->mState5c = 2;
            } else if (CivModeStrategy() != 0 && CivState_s00e8b7a0() != 0 && CivState_s00e8b7a0()->mp80 != 0 &&
                       ((CommunityEditor_s00d0_9660*)CivState_s00e8b7a0()->mp80)->IsActive() &&
                       !IsUsedTurret_s00e8b7a0((cCommunityEditor_s00d0_91c0*)CivState_s00e8b7a0()->mp80, pCtx)) {
                pInfo->mFlags04 |= 8u;
                pInfo->mState5c = 2;
            } else {
                pInfo->mFlags04 &= ~8u;
            }
        }

        if (isCivMode) {
            FUN_01043860(mpObject, &m48, false);
            FUN_01043a50(mpObject, &m4c, false);
        }

        // The turret's motor is heard while it turns near the listener.
        const Position_s00e8b7a0& position = ((TurretObject_s00e8b7a0*)mpObject)->GetPosition();
        const bool bNear = ListenerDistance_s00e8b7a0(position) < 200.0f;
        const Rotation_s00e8b7a0& orientation = ((TurretObject_s00e8b7a0*)mpObject)->GetOrientation();
        if ((m34 != orientation.x || m38 != orientation.y || m3c != orientation.z || m40 != orientation.w) && bNear) {
            (Rotation_s00e8b7a0&)m34 = ((TurretObject_s00e8b7a0*)mpObject)->GetOrientation();
            if (m44 == 0) {
                AudioSystem_s00e8b7a0* audio = (AudioSystem_s00e8b7a0*)GetSystemAT();
                m44 = audio ? audio->GetNewSoundHandle() : 0;
                Start3dSoundByName_00571f80(0x556b8c45, m44, position.x, position.y, position.z);
            }
        } else if (m44 != 0) {
            PostSoundMessage(m44, (u8)0);
            m44 = 0;
        }

        if (pCtx != 0) {
            SP::cCombatant* pCombat = &pCtx->mCombat;
            const bool bDamaged = pCombat->GetDamageState() == 2;
            ((Simulator::cSpatialObject*)mpObject)->sub_b220(0x23e2af64, 0x4c9bd57, bDamaged, 0);
            if (((Simulator::cSpatialObject*)mpObject)->sub_b220(0x39ff8e9e, 0x4acb33c, IsDisabled_s00e8b7a0(pCtx, pCombat), 0)) {
                cPtrVec* pVec = (cPtrVec*)((cNounMgr*)SP::NounManager())->FUN_00b21340(
                    (void*)CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00ae72d0,
                    (void*)&FUN_00b1e500, (void*)0x018c6de8u);
                PtrVector_s00e8b7a0& vehicles = *(PtrVector_s00e8b7a0*)&pVec->mpBegin;
                const int n = vehicles.size();
                for (int i = 0; i < n; ++i) {
                    void* pItem = vehicles[i];
                    cItemInfo* pItemInfo = (cItemInfo*)FUN_00ca71d0((Object71d0*)pItem);
                    if (pItemInfo->m10 == 1 && pItemInfo->m00 == (void*)pCtx) {
                        SP::cCivilization* pNoun = SP::NounManager()->GetCivilizationById(vint0(pItem, 0x4c));
                        if (pNoun != 0)
                            ((Effects*)mpObject)->F30(0x4acb33c, (int*)((char*)pNoun + 0xc4));
                    }
                }
            }
            SP::UpdateCloudTendril((SP::cSpatialObjectView*)this);

            const bool bHasEffect = (pCtx->m84 & 0x800) == 0x800;
            if (((Simulator::cSpatialObject*)mpObject)->sub_b220(0x56192017, 0x30e8811, bHasEffect, 0)) {
                ((Simulator::cSpatialObject*)mpObject)->F00(0x30e8811, 512.0f);
                mpObject->FUN_00c8a020(0x30e8811, ((TurretOwner_s00e8b7a0*)&pCtx->mpVtbl34)->GetEffectScale());
            }
            pCtx->m84 &= ~0x800u;

            const u32 stunnedEffect = EA::Hash::FNV1_String8("SG_ufo_static_cling_stunned_vehicle", 0x811c9dc5, 1);
            const u8 bStunned = (u8)pCtx->mCombat.IsStunned();
            ((Simulator::cSpatialObject*)mpObject)->sub_b220(stunnedEffect, 0x5f8d750, bStunned, 0);
            if (((Simulator::cSpatialObject*)mpObject)->sub_b220(0x6dcfc3d2, 0x13bdd20b, IsDisabled_s00e8b7a0(pCtx, &pCtx->mCombat), 0))
                ((Simulator::cSpatialObject*)mpObject)->F00(0x13bdd20b, 512.0f);
        }
    }
}
