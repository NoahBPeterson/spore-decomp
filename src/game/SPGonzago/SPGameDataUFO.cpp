// src/game/SPGonzago/SPGameDataUFO.cpp -- migrated from slice(s) s0105c8d0, s0105b960, s00c3ae70, s00c3a180, s00c3daa0, s00c3cd60, s00c3bfe0, s00c38d00, s00c389f0, s00c368c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameDataUFO.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_146be89[];
extern "C" char g_146be9c[];
extern "C" char g_1570858[];

#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cCombatant.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cGameData.h"
#include "SP/cEmpire.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cVarListSerializer.h"

// unnamed retail callees and globals (address in the comment)
extern const float g_zero;   // 0x01485378
extern float       g_kEpsilon;     // 0x0146bb74
#include <math.h>
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cSPGameDataUFO.h"
#include <string.h>
#include <intrin.h>
#include "cSPVector3.h"
#include "SPGonzago/HitSphereCalls.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cStarManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSpatialObject.h"
#include <stdlib.h>
#include "SP/cCameraManager.h"
#include "SP/cInteractionTarget.h"
#include "SP/cViewer.h"
#include "SP/cGameTimeManager.h"
#include "SP/MathUtilities.h"
#include "Simulator/Serialization.h"
#include <new>
#include "SP/cGameNounManager.h"
#define STANDIN_CINTERACTIONTARGET
#define STANDIN_CCOMBATANT
#define STANDIN_LOCOMOTIVE_SHUTDOWN
#define STANDIN_CGAMEDATA_00B184C0
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPTimer.h"
using SP::cVarListSerializer;
#include "EA/Messaging/IHandler.h"
using EA::Messaging::IHandler;
#include "rw/math/vpu/Quaternion.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/list.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/MissionMgr.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPlayerViews.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cCivData.h"
#include "SPGonzago/SPToolManager.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/PropertyHelpers.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cRelationshipManager.h"
#include "SP/MathHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
struct RefObj3;
namespace SP { class cSPEditorPhysicsWorld; }
namespace SP { class cTerrainSphere; }
struct hkCylinderShape_s00a0_ab60 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    float getCylinderRadius();  // 0x00a0ab60
};
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cNibbleHolder {  // defined in SPGonzago/_at_00b181d0.cpp
    bool HasBits();  // 0x00b18e40
};
struct C_00bfc380 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void* F(unsigned int);  // 0x00bfc380
};
struct cSpaceShip_s00c3_7120 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetReach();  // 0x00c37120
};
struct cSteerConfig_s00c3_7480 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetDamping();  // 0x00c37480
};
struct PropHost_s00c4_1d00 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Get34b(unsigned int) const;  // 0x00c41d00
};
struct LocoPart_s00c4_21b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLocomotion(RefObj3*);  // 0x00c421b0
};
namespace SP {
struct cAppModeEditorBase {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPEditorPhysicsWorld* GetPhysicsWorld();  // 0x00ff3f00
}; }
struct UFOObj_s00ff_c020 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00ffc020();  // 0x00ffc020
};
struct cUFOSimulator_s00ff_c090 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsPlayerDying();  // 0x00ffc090
};
struct cHud_s00a9_8020 {  // defined in Swarm/SmallFunctions.cpp
    bool IsActive();  // 0x00a98020
};
struct tHost_s00ff_c2d0 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00ffc2d0();  // 0x00ffc2d0
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
void* FUN_010666a0();  // 0x010666a0
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Random {
class RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    public:
    double RandomDoubleUniform();  // 0x009360d0
}; } }
struct cEmpire_s00c3_49e0 {  // defined in SPGonzago/SPEmpire.cpp
    void SetUFOKey(int*);  // 0x00c35740
};
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
};
struct SimGame {  // defined in SPGonzago/SPSimulatorSpaceGame.cpp
    char f4c30();  // 0x01004c30
};
struct cSPSpaceCombatTuning_s0102_97e0 {  // defined in SPGonzago/SPSpaceCombatUtilities.cpp
    float GetLootUFOMoneyChance(int);  // 0x0102a1d0
    int GetWeaponLevel(float, float, float);  // 0x0102a360
    int GetWeaponLevel(cSPVector3);  // 0x0102a360
    float GetUFOHealth(int, int);  // 0x0102a630
};
struct cSPUISpace_s0106_da70 {  // defined in SPGonzago/SPUISpace.cpp
    void PushToolWindowId(unsigned int);  // 0x0106dcd0
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
struct cCreatureData;
void DestroyCreature(cCreatureData*, unsigned int);  // 0x0102c340
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
extern "C" bool FUN_0102af80(void*, void*) throw(...);  // 0x0102af80
double RandomRange(float);  // 0x0059da80
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
int GetRecorderState();  // 0x00435e90
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
using eastl::ListNodeBase;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using rw::math::vpu::Quaternion;

// ---- items of slice s00c368c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
typedef void*  (__thiscall *TFp0)(void*);
typedef void*  (__thiscall *TFpk)(void*, u32);
typedef float* (__thiscall *TFfp0)(void*);
typedef float  (__thiscall *TFf0)(void*);
typedef void   (__thiscall *TFv0)(void*);
struct IMessageServerVtbl {
  void*  pad000[0x18 / 4];               // +0x00
  void   (__thiscall *Post)(void*, u32, void*, void*, void*);   // +0x18
};
typedef void   (__thiscall *TFv4)(void*, u32, void*, void*, void*);
extern const float g_zero;   // 0x01485378
extern float       g_kEpsilon;     // 0x0146bb74
u32                g_168df70;      // 0x0168df70
u32                g_168df6c;      // 0x0168df6c
struct SpaceGameC;
extern "C" unsigned char __fastcall FUN_0104fff0(void* t) throw(...);   // 0x0104fff0
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream*, unsigned int const*, unsigned int, int); } }  // 0x0093aa70
__forceinline bool WriteUint32(void* stream, const u32* v, u32 n, s32 f)
{ return ::EA::IO::WriteUint32((::EA::IO::IStream*)stream, (const unsigned int*)v, n, f); }
struct PlanetModelC {
  float GetRadiusAt(float* pos);   // 0x00b7ef70
  float GetWaterHeight();          // 0x00b7e390
};
struct NounMgr;
struct PtrVec {
  u32* mBegin;   // +0x00
  u32* mEnd;     // +0x04
  u32* mCap;     // +0x08
};
struct Loco {
  void* vtbl;              // +0x00  (ufo+0x34)
  u8    Write(void* stream);                 // 0x00c448a0
};
struct Combat {
  void* vtbl;              // +0x00  (ufo+0x508)
  u8    Write(void* stream);                 // 0x00bfc4a0
};
struct CCombatant0 {
  void NotifyAttack(void* p);                // 0x010829f0
};
struct Timer {
  u8 data[0x3c];                             // 0x00c37b8 sized subobject
  void Restart();                            // 0x00bc3130
};
struct Sub70 {
  u8  pad00[0x70];
  u32 f70;                                   // +0x070
};
struct BehTree {
  void Write(void* stream);                  // 0x00bc9a80
};
struct F18Obj {
  u8    pad00[0x18];
  float f18;                                 // +0x018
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
struct LocoF {
  u8    pad000[0x144];
  float f144;                  // +0x144
  float f148;                  // +0x148
  float f14c;                  // +0x14c
  float f150;                  // +0x150
  float FUN_00c37550(s32 which);
  float FUN_00c37570(s32 which);
};
struct ParamObj {
  void*  vtbl;                 // +0x000  (vtable of the source object)
  PtrVec vec;                  // +0x004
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
struct GDVec {
  u32  pad00;
  u32* mBegin;                 // +0x004
  u32* mEnd;                   // +0x008
};
struct NounMgr {
  GDVec* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);
  __forceinline void* GetPlayerEmpireOrMinus1() { return (void*)((::SP::cGameNounManager*)this)->GetPlayerPoliticalID(); }   // 0x00b1f9d0
};
struct Empire {
};
struct Inventory {
  u8  pad00[0x76c];
  s32 f76c;                               // +0x76c
};
struct UFOsim {
};
UFOsim* __cdecl GetUFOSimulator();        // 0x00ffbe50
struct SpaceGameC {
};
struct CGameData {
  u8 Write(void* stream);                 // 0x00b18590
  void GetCastID();                       // 0x00bfcac0
};
struct CCommunity {
};
struct CInteractable {
  void SetEffectId(s32 id, float v);      // 0x00c3f160
};
struct Big28 {
  void* Init();                           // 0x0105d180
};
// ---- items of slice s00c368c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern u32         g_168df70;      // 0x0168df70
extern u32         g_168df6c;      // 0x0168df6c

// ---- items of slice s00c389f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct RefObj {                            // looked-up object: vtable + counters
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool vf2c();                   // +0x2c (slot 11, vptr at +0)
    uint8_t  pad04[0x224 - 0x04];          // +0x04 .. +0x223
    uint32_t m224;                         // +0x224
    uint32_t m228;                         // +0x228
    uint8_t  pad22c[0x638 - 0x22c];        // +0x22c .. +0x637
    uint32_t m638;                         // +0x638
    uint32_t m63c;                         // +0x63c
};
struct LookupObj {                         // smart pointer at UFOThing+0x7a8/0x7ac
    PV(0)
    virtual void    Release();             // +0x04 (slot 1)
    virtual void    d2();                  // +0x08 (slot 2)
    virtual RefObj* vf0c(uint32_t hash);   // +0x0c (slot 3)
};
struct UFOThing {
    void*      vft;                        // +0x000
    uint8_t    pad04[0x710];               // +0x004 .. +0x713
    uint32_t   m714;                       // +0x714
    uint8_t    pad718[0x90];               // +0x718 .. +0x7a7
    LookupObj* mp7a8;                      // +0x7a8
    LookupObj* mp7ac;                      // +0x7ac
    uint8_t    pad7b0[0x44];               // +0x7b0 .. +0x7f3
    float      m7f4;                       // +0x7f4
    float      m7f8;                       // +0x7f8

    float FUN_00c389f0(float d);           // 0x00c389f0
    void  FUN_00c38b10();                  // 0x00c38b10
    void  FUN_00c38b90();                  // 0x00c38b90
};
struct UFOObj     { };                 // 0x00ffc020
struct TerrainSphere {
};
struct MsgObj     { };                 // 0x0106dcd0
UFOObj*         GetUFOSimulator_s00c3_89f0();          // 0x00ffbe50
struct MsgHandler5 { uint32_t a, b, c, d, e; };
namespace Skinner {
struct PaintSystem {                       // base, vtbl 0x13eb394
    virtual ~PaintSystem() {}              // trivial: contributes only a vptr
};
}
struct PaintSystemExt : Skinner::PaintSystem {   // own vtbl 0x146bb78
    LookupObj* mp04;                       // +0x004
    uint8_t    pad08[0x18];                // +0x008 .. +0x01f
    float      m20;                        // +0x020
    uint8_t    pad24[0x184];               // +0x024 .. +0x1a7
    MsgHandler5 msg;                       // +0x1a8 .. +0x1bb

    PaintSystemExt();                      // 0x00c38c50
    virtual ~PaintSystemExt();             // 0x00c38c90
};
struct OffsetHolder {
    Vector3 GetPos();                         // 0x00c38c20 (returned through the hidden result pointer)
};
// ---- items of slice s00c389f0 end

// ---- items of slice s00c38d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cUFOKinestheticsTuning : public IHandler {
 public:
  EA::AutoRefCount<SP::cPropertyList> mPropList;  // +0x04

  float mHitTerrainDamage;                  // +0x08
  float mMinAltitude;                       // +0x0C
  float mMaxAltitude;                       // +0x10
  float mDamageToDestScale;                 // +0x14
  float mDamageToVelocityScale;             // +0x18
  float mHitSphereRadius;                   // +0x1C
  float mHitSphereActiveDistance;           // +0x20
  float mMinExtent;                         // +0x24
  float mBomberScale;                       // +0x28
  float mFighterScale;                      // +0x2C
  float mUberTurretScale;                   // +0x30
  float mAllyScale;                         // +0x34
  float mPlumpDistance;                     // +0x38
  float mPlumpScale;                        // +0x3C
  float mPlumpTransitionScale;              // +0x40
  float mNPCPlumpScale;                     // +0x44
  float mBasePlanetScale;                   // +0x48
  float mVelocityFactor;                    // +0x4C
  float mVelocityFactorNPC;                 // +0x50
  float mFighterVelocityFactor;             // +0x54
  float mUberTurretVelocityFactor;          // +0x58
  float mAllyVelocityFactor;                // +0x5C
  float mKeyboardMovementSpeedZoomedOut;    // +0x60
  float mKeyboardMovementSpeedZoomedIn;     // +0x64
  float mKeyboardAccelerationZoomedOut;     // +0x68
  float mKeyboardAccelerationZoomedIn;      // +0x6C
  float mBomberVelocityFactor;              // +0x70
  float mVelocityFactorZoomedOut;           // +0x74
  float mMouseMovementSpeedZoomedOut;       // +0x78
  float mMouseMovementSpeedZoomedIn;        // +0x7C
  float mMouseRotationSpeedZoomedOut;       // +0x80
  float mMouseRotationSpeedZoomedIn;        // +0x84
  float mLeavePlanetTimePad;                // +0x88
  float mMaxRotation;                       // +0x8C
  float mTargetFallOffRadius;               // +0x90
  float mBrakeFactor;                       // +0x94
  float mBrakeOvershootFactor;              // +0x98
  float mAccelerationFactor;                // +0x9C
  float mAccelerationFactorNPC;             // +0xA0
  float mVerticalAcclerationDown;           // +0xA4
  float mVerticalAcclerationUp;             // +0xA8
  float mCollisionElasticity;               // +0xAC
  float mCollisionRestitution;              // +0xB0
  float mRotationPercentageRate;            // +0xB4
  float mNoseTiltFactor;                    // +0xB8
  float mNoseTiltRate;                      // +0xBC
  float mMaxNoseTilt;                       // +0xC0
  float mVerticalTiltFactor;                // +0xC4
  float mMaxVerticalTilt;                   // +0xC8
  float mBankTiltFactor;                    // +0xCC
  float mBankTiltRate;                      // +0xD0
  float mMaxBankTilt;                       // +0xD4
  float mEscapeSequenceSpinRate;            // +0xD8
  float mEscapeSequenceVelocity;            // +0xDC
  float mTrailEffectAlwaysOn;               // +0xE0
  float mEffectMaxSpeedPlanet;              // +0xE4
  float mEffectMaxSpeedSolar;               // +0xE8
  float mEffectMaxSpeedGalaxy;              // +0xEC
  float mTrailEffectMinSize;                // +0xF0
  float mMaxAltitudeDestinationDelta;       // +0xF4
  float mSolarSpeed;                        // +0xF8
  bool mSolarAcceleration;                  // +0xFC
  char pad_fd[3];
  float mGalaxySpeed;                       // +0x100
  float mGalaxyAcceleration;                // +0x104
  float mSolarMinPlump;                     // +0x108
  float mSolarMaxPlump;                     // +0x10C
  float mGalaxyMinPlump;                    // +0x110
  float mGalaxyMaxPlump;                    // +0x114
  float mGalaxyMinPlumpDistance;            // +0x118
  float mGalaxyMaxPlumpDistance;            // +0x11C
  float mBaseUFODamagePush;                 // +0x120
  float mMaxUFODamagePush;                  // +0x124
  float mUFODamageVelocityDecayRate;        // +0x128
  float mAltMaxAltitude;                    // +0x12C
  float mAltPlumpDistance;                  // +0x130
  float mAltVelocityFactorZoomedOut;        // +0x134
  float mExtra138;                          // +0x138
  float mExtra13c;                          // +0x13C
  float mExtra140;                          // +0x140
  float mExtra144;                          // +0x144
  float mExtra148;                          // +0x148
  float mExtra14c;                          // +0x14C
  float mExtra150;                          // +0x150
  float m2HitTerrainDamage;                 // +0x154
  float m2MinAltitude;                      // +0x158
  float m2MaxAltitude;                      // +0x15C
  float m2DamageToDestScale;                // +0x160
  float m2DamageToVelocityScale;            // +0x164
  float m2HitSphereRadius;                  // +0x168
  float m2HitSphereActiveDistance;          // +0x16C
  float m2MinExtent;                        // +0x170
  float m2BomberScale;                      // +0x174
  float m2FighterScale;                     // +0x178
  float m2UberTurretScale;                  // +0x17C
  float m2AllyScale;                        // +0x180
  bool m2PlumpDistance;                     // +0x184
  char pad_185[3];
  float m2PlumpScale;                       // +0x188
  float m2PlumpTransitionScale;             // +0x18C
  float m2NPCPlumpScale;                    // +0x190
  float m2BasePlanetScale;                  // +0x194
  float m2VelocityFactor;                   // +0x198
  float m2VelocityFactorNPC;                // +0x19C
  float m2FighterVelocityFactor;            // +0x1A0
  float m2UberTurretVelocityFactor;         // +0x1A4

  void ReadProps();
};
cUFOKinestheticsTuning* gUFOKinestheticsTuning;  // 0x0168df68
inline void GetFloatProp(SP::cPropertyList* list, uint32_t id, float& out) {
  const EA::Variant* p;
  if (list && list->GetProperty(id, &p) && p->mTypeId == EA::Variant::kTypeFloat) out = *p->GetFloat();
}
inline void GetBoolProp(SP::cPropertyList* list, uint32_t id, bool& out) {
  const EA::Variant* p;
  if (list && list->GetProperty(id, &p) && p->mTypeId == EA::Variant::kTypeBool) out = *p->GetBool();
}
// ---- items of slice s00c38d00 end

// ---- items of slice s00c3bfe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char    kAllocTagSimulator[];    // 0x13f09b4  "Simulator"
extern "C" const char kEastlAllocFile[];      // 0x13ebb38  EASTL allocator file
extern const wchar_t g_wsz_UninitUfoName[] = L"UNINITIALIZED UFO NAME";   // 0x146be08  L"UNINITIALIZED UFO NAME"
extern const float kTwo;
extern const float kRealOne;
extern const float kPointNine;
extern float gF_146bb6c;   // FLT_MAX
extern float gF_15731bc;
extern float gF_15731c0;
extern float gF_15731c4;
extern float gF_15731c8;
extern float gF_15731cc;
extern float gF_15731d0;
extern float gF_15731d4;
extern const float g_c1000;
extern "C" char g_146bb88[];        // 0x0146bb88
extern "C" char g_146bd28[];        // 0x0146bd28
extern "C" char g_146bd14[];        // 0x0146bd14
extern "C" char g_146bc18[];        // 0x0146bc18
extern "C" char g_146bc10[];        // 0x0146bc10
extern "C" char g_146bba8[];        // 0x0146bba8
extern "C" char g_146bb80[];        // 0x0146bb80
extern wchar_t gEmptyString16[];   // 0x01667bac
typedef unsigned int   U32;
typedef unsigned char  U8;
typedef unsigned short U16;
struct CollisionInfo {
    int      mNounID;       // +0
    Vector3  mPosition;     // +4
};
struct CollisionNode : public ListNodeBase {
    CollisionInfo mValue;   // +8
};
struct IRefObject {
virtual void q00();
virtual void q01();
virtual void q02();
virtual void q03();
virtual void q04();
virtual void q05();
virtual void q06();
virtual void q07();
virtual void q08();
virtual void q09();
virtual void q10();
virtual void q11();
virtual void q12();
virtual void q13();
virtual void q14();
virtual void q15();
virtual void q16();
virtual void q17();
virtual void q18();
virtual void q19();
virtual void q20();
virtual void q21();
virtual void q22();
virtual void q23();
virtual void q24();
virtual void q25();
virtual void q26();
virtual void q27();
virtual void q28();
virtual void q29();
virtual void q30();
virtual void q31();
virtual void q32();
virtual void q33();
virtual void q34();
virtual void q35();
virtual void q36();
virtual void q37();
virtual void q38();
virtual void q39();
virtual void q40();
virtual void q41();
virtual void q42();
virtual void q43();
virtual void q44();
virtual void q45();
virtual void q46();
    virtual int AddRef();    // +0xbc
    virtual int Release();   // +0xc0
};
struct RefHolder {
    IRefObject* mpObject;                                       // +0
    RefHolder() : mpObject(0) {}
    ~RefHolder() { if (mpObject) mpObject->Release(); }
    __forceinline void Reset() { if (mpObject) { IRefObject* const pOld = mpObject; mpObject = 0; pOld->Release(); } }
    __forceinline RefHolder& operator=(const RefHolder& o)
    {
        return *this = o.mpObject;
    }
    __forceinline RefHolder& operator=(IRefObject* p)
    {
        if (p != mpObject) {
            IRefObject* const pOld = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
Vector3* __cdecl GetCities();           // 0x005c65e0 cCivData::GetCities
struct FnB18660  { void  __thiscall f(); };                  // 0x00b18660 cGameData::cGameData
struct FnC43860  { void  __thiscall f(); };                  // 0x00c43860
struct FnBFD4E0  { void  __thiscall f(); };                  // 0x00bfd4e0 cCombatant::cCombatant
struct Fn423650  { void  __thiscall f(void*, void*); };      // 0x00423650 eastl wstring assign(first,last)
struct FnC421B0  { void  __thiscall f(void*); };             // 0x00c421b0
struct cPlanet;   // opaque

// declarations used by cSPGameDataUFO::PopToDestination (moved from _at_00c37a90_b.cpp)
struct Vector3_at_00c37e60 {
    Vector3_at_00c37e60() {}
    Vector3_at_00c37e60(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    explicit Vector3_at_00c37e60(const float* p) : x(p[0]), y(p[1]), z(p[2]) {}
    Vector3_at_00c37e60 operator+(const Vector3_at_00c37e60& o) const { return Vector3_at_00c37e60(x + o.x, y + o.y, z + o.z); }
    Vector3_at_00c37e60 Add_00c37e60(const Vector3_at_00c37e60& o, const void* tag) const {
        float rx = x + o.x;
        float ry = y + o.y;
        float rz = z + o.z;
        Vector3_at_00c37e60 r;
        if (((U32)tag) & 0x100) {
            r.x = rx; r.y = ry; r.z = rz;
        } else if (((U32)tag) & 0x200) {
            r.x = rx; r.y = ry; r.z = rz;
        } else {
            r.x = rx; r.y = ry; r.z = rz;
        }
        return r;
    }
    Vector3_at_00c37e60 operator-(const Vector3_at_00c37e60& o) const { return Vector3_at_00c37e60(x - o.x, y - o.y, z - o.z); }
    Vector3_at_00c37e60 operator*(float s) const { return Vector3_at_00c37e60(x * s, y * s, z * s); }
    float x, y, z;
};
struct Quaternion_at_00c37e60 {
    float x, y, z, w;
    Quaternion_at_00c37e60(const float* p) : x(p[0]), y(p[1]), z(p[2]), w(p[3]) {}
};
struct cKey;
struct ILocomotive {
    virtual void l00(); virtual void l01(); virtual void l02(); virtual void l03();
    virtual void l04(); virtual void l05(); virtual void l06(); virtual void l07();
    virtual void l08(); virtual void l09(); virtual void l10(); virtual void l11();
    virtual void l12(); virtual void l13();
    virtual void SetPosition(const Vector3_at_00c37e60&);        // slot 14, +0x38
    virtual void SetOrientation(const Quaternion_at_00c37e60&);  // slot 15, +0x3c
    virtual void l16(); virtual void l17(); virtual void l18(); virtual void l19();
    virtual void l20(); virtual void l21(); virtual void l22(); virtual void l23();
    virtual void l24(); virtual void l25(); virtual void l26(); virtual void l27();
    virtual void l28(); virtual void l29(); virtual void l30(); virtual void l31();
    virtual void l32(); virtual void l33(); virtual void l34(); virtual void l35();
    virtual void l36();
    virtual void SetModelKey(const cKey&);        // slot 37, +0x94
};
Vector3_at_00c37e60 g_vZero;              // 0x0168df74, zero vector
static __forceinline double _LenSqD(float x, float y, float z)
{
    double dz = z;
    double dy = y;
    double dx = x;
    return dz * dz + dy * dy + dx * dx;
}

// The part the base classes make up, constructed before the members of cSPGameDataUFO.
struct cSPGameDataUFOBases {
    __forceinline cSPGameDataUFOBases()
    {
        ((FnB18660*)this)->f();                   // cGameData::cGameData
        void* p34 = (char*)this + 0x34;
        ((FnC43860*)p34)->f();
        void* p508 = (char*)this + 0x508;
        ((FnBFD4E0*)p508)->f();                   // cCombatant::cCombatant
        void* p5d0 = (char*)this + 0x5d0;
        ((SP::cInteractionTarget*)p5d0)->SP::cInteractionTarget::cInteractionTarget();
        ((Skinner::PaintSystem*)&mpVftbl5e8)->Skinner::PaintSystem::PaintSystem();
        *(void**)p5d0 = g_146bb88;
        mpVftbl00 = g_146bd28;
        mpVftbl04 = g_146bd14;
        *(void**)p34 = g_146bc18;
        mpVftbl108 = g_146bc10;
        *(void**)p508 = g_146bba8;
        mpVftbl5e8 = g_146bb80;
    }

    void* mpVftbl00;            // +0x000
    void* mpVftbl04;            // +0x004
    U32   md008[0x2c / 4];      // +0x008
    void* mpVftbl34;            // +0x034  cLocomotiveObject vftable
    Vector3 mv038;              // +0x038
    U32   md044[0xc4 / 4];      // +0x044
    void* mpVftbl108;           // +0x108
    U32   md10c[0x118 / 4];     // +0x10c
    int   mInt224;              // +0x224
    U32   md228[0x2e0 / 4];     // +0x228
    U32   mCombatant[0xc8 / 4]; // +0x508
    U32   mInteraction[0x18 / 4];// +0x5d0
    void* mpVftbl5e8;           // +0x5e8
};
struct cUFOPoint : Vector3 {
    cUFOPoint(const float* p) { x = p[0]; y = p[1]; z = p[2]; }
    using Vector3::operator=;
};
struct cUFOCollisions : ListNodeBase {
    cUFOCollisions() { mpNext = this; mpPrev = this; }
};
struct cUFOPart6b0 {
    int   mInt0;
    float mf4, mf8;
    cUFOPart6b0()
    {
        const float one = kRealOne;
        mf4 = one;
        mf8 = one;
        mInt0 = -1;
    }
};
struct cUFOPart75c {
    RefHolder mRef75C;          // +0x75c
    RefHolder mRef760;          // +0x760
    int   mInt764;              // +0x764
    float mf768;                // +0x768
    int   md76c;                // +0x76c
    cUFOPart75c() : mInt764(0), mf768(1000.0f), md76c(0) {}
};
struct cUFOKey {
    int mInstance, mType, mGroup;
    cUFOKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct cUFOName {                                // an empty eastl wstring
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    cUFOName() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
};
struct cSPGameDataUFO : cSPGameDataUFOBases {
    void SetDestination(const Vector3* pDest);
    void SetDestination(cPlanet* pPlanet);
    void SetDestinationFromCities(int param);
    int  GetNextCollision(Vector3* pOut);
    void StartPlayerDeathSequence();
    cSPGameDataUFO();
    void PopToDestination();                       // 0x00c37e60
    bool HasPendingCollisions();                   // 0x00c38260

    float mf5ec;                // +0x5ec
    float mf5f0;                // +0x5f0
    Vector3_at_00c37e60 mv5f4;   // +0x5f4
    float mf600;                // +0x600
    float mf604;                // +0x604
    U8    mb608;                // +0x608
    U8    md609[3];             // +0x609 (pad)
    Vector3_at_00c37e60 mv60c;   // +0x60c
    Vector3_at_00c37e60 mv618;   // +0x618
    U8    mb624;                // +0x624
    U8    md625[3];             // +0x625 (pad)
    SP::cGonzagoTimer mTimer628;  // +0x628
    SP::cGonzagoTimer mTimer648;  // +0x648
    SP::cGonzagoTimer mTimer668;  // +0x668
    U8    mb688;                // +0x688
    U8    mb689;                // +0x689
    U16   mw68a;                // +0x68a (pad)
    U32   md68c;                // +0x68c
    U8    mb690;                // +0x690
    U8    mb691;                // +0x691
    U16   mw692;                // +0x692 (pad)
    float mf694;                // +0x694
    float mf698;                // +0x698
    float mf69c;                // +0x69c
    float mf6a0;                // +0x6a0
    float mf6a4;                // +0x6a4
    float mf6a8;                // +0x6a8
    float mf6ac;                // +0x6ac
    cUFOPart6b0 mPart6b0;       // +0x6b0
    Vector3_at_00c37e60 mv6bc;   // +0x6bc
    RefHolder mRef6c8;          // +0x6c8
    U32   md6cc;                // +0x6cc (pad)
    SP::cGonzagoTimer mTimer6d0;  // +0x6d0
    SP::cGonzagoTimer mTimer6f0;  // +0x6f0
    int   md710;                // +0x710
    int   mUFOType;             // +0x714
    Vector3_at_00c37e60 mNextPosition;        // +0x718
    Vector3_at_00c37e60 mNextVelocity;        // +0x724
    Quaternion_at_00c37e60 mNextOrientation;  // +0x730
    Vector3_at_00c37e60 mOffsetFromPosition;  // +0x740
    U8    mbWarping;            // +0x74c
    U8    md74d[3];             // +0x74d (pad)
    cUFOPoint mDestination;     // +0x750
    cUFOPart75c mPart75c;       // +0x75c
    cUFOCollisions mCollisions; // +0x770
    U32   md778;                // +0x778 (pad)
    U8    mb77c;                // +0x77c
    U8    mb77d;                // +0x77d
    U8    mb77e;                // +0x77e
    U8    mb77f;                // +0x77f (pad)
    cUFOKey mKey780;            // +0x780
    U8    mb78c;                // +0x78c
    U8    mb78d;                // +0x78d
    U16   mw78e;                // +0x78e (pad)
    RefHolder mRef790;          // +0x790
    RefHolder mRef794;          // +0x794
    RefHolder mRef798;          // +0x798
    RefHolder mRef79c;          // +0x79c
    RefHolder mRef7a0;          // +0x7a0
    RefHolder mRef7a4;          // +0x7a4
    RefHolder mRef7a8;          // +0x7a8
    RefHolder mRef7ac;          // +0x7ac
    void* mp7b0;                // +0x7b0
    U32   md7b4;                // +0x7b4 (pad)
    SP::cGonzagoTimer mTimer7b8;  // +0x7b8
    RefHolder mRef7d8;          // +0x7d8
    void* mp7dc;                // +0x7dc
    cUFOName mName;             // +0x7e0
    U32   md7ec;                // +0x7ec (pad)
    RefHolder mRef7f0;          // +0x7f0
    float mf7f4;                // +0x7f4
    float mf7f8;                // +0x7f8
    int   mInt7fc;              // +0x7fc
    RefHolder mRef800;          // +0x800
    void* mp804;                // +0x804
    void* mp808;                // +0x808
    void* mp80c;                // +0x80c
    RefHolder mRef810;          // +0x810
    RefHolder mRef814;          // +0x814
};
struct DestParam {
    void* mpArray;      // +0x00
    U32   d004;         // +0x04
    U32   d008;         // +0x08
    U32   d00c;         // +0x0c  (uninitialised in the original)
    U32   d010;         // +0x10  (uninitialised in the original)
    float x;            // +0x14
    float y;            // +0x18
    float z;            // +0x1c
    float f020;         // +0x20
    U32   d024;         // +0x24
    U32   d028[9];      // +0x28  (uninitialised in the original)
    U8    b04c;         // +0x4c
    float d050;         // +0x50
    float d054;         // +0x54
    float d058;         // +0x58
    U32   d05c;         // +0x5c
    float f060;         // +0x60
    float f064;         // +0x64
    float f068;         // +0x68
    float f06c;         // +0x6c
    U32   d070;         // +0x70
};
struct Locomotive_00c3bfe0 {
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
    virtual void RequestMove(DestParam* request);   // slot 55 (+0xdc)
};
__forceinline void EmitDestParam(cSPGameDataUFO* self)
{
    DestParam dp;
    dp.mpArray = 0;
    dp.d004 = 0;
    dp.d008 = 0;
    dp.x = self->mDestination.x;
    dp.y = self->mDestination.y;
    dp.z = self->mDestination.z;
    dp.f020 = 1.0f;
    dp.d024 = 0;
    dp.b04c = 0;
    dp.d050 = 0;
    dp.d054 = 0;
    dp.d058 = 0;
    dp.d05c = 1;
    dp.f060 = 2.0f;
    dp.f064 = 0.9f;
    dp.f068 = gF_146bb6c;
    dp.f06c = 0.0f;
    dp.d070 = 0;
    ((Locomotive_00c3bfe0*)((char*)self + 0x34))->RequestMove(&dp);
    if (dp.mpArray != 0 && ((int*)dp.mpArray)[-1] != 0)
        operator delete[](dp.mpArray);
}
// ---- items of slice s00c3bfe0 end

// ---- items of slice s00c3cd60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s00c3_cd60 : cSPVector3 {
    Vector3_s00c3_cd60() {}
    Vector3_s00c3_cd60(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vector3_s00c3_cd60(const Vector3_s00c3_cd60& o) { x = o.x; y = o.y; z = o.z; }
};
struct Matrix3 { float m[9]; };
// SP::QuaternionToMatrix (0x004a9b40) as retail calls it here: the matrix is returned by value.
typedef Matrix3 (__cdecl *QuaternionToMatrixFn)(const Quaternion&);
typedef ::rw::math::fpu::Matrix33Template<float, 0>& (__cdecl *QuaternionToMatrixOutFn)(::rw::math::fpu::Matrix33Template<float, 0>&, const ::rw::math::fpu::QuaternionTemplate<float, 0>&);
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct XformMsg {
    int16_t mnFlags;            // +0x00
    int16_t mnTransformCount;   // +0x02
    Vector3_s00c3_cd60 mOffset;            // +0x04
    float   mfScale;            // +0x10
    Matrix3 mRotation;          // +0x14
    XformMsg();                                 // 0x434040
    void SetOffset(const Vector3_s00c3_cd60& v);           // 0x571d40
    void SetScale(float v) { mfScale = v; mnTransformCount++; }
    __forceinline void SetRotation(const Quaternion& q)
    {
        mRotation = ((QuaternionToMatrixFn)(QuaternionToMatrixOutFn)::SP::QuaternionToMatrix)(q);
        mnFlags |= 2;
        mnTransformCount++;
    }
};
namespace EA {
namespace Swarm {
class cIVisualEffect_s00c3_cd60 { public:
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
    virtual void Start(int hardStart) = 0;                                  // 0x08
    virtual int  Stop(int) = 0;
    virtual int  IsRunning() = 0;
    virtual void SetRigidTransform(const XformMsg& t) = 0;
    virtual void SetSourceTransform(const XformMsg& t) = 0;                // 0x18
    virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
    virtual void v2c() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
    virtual void v3c() = 0; virtual bool v40() = 0;
    virtual bool SetFloatParams(int param, const float* data, int count) = 0;   // 0x44
    virtual bool SetIntParams(int param, const int* data, int count) = 0;       // 0x48
};
}
}
// 0xa16f40 is AutoRefCount::AsPPTypeParam (SPAudioMixMode.cpp): the smart pointer hands out its object slot.
struct AutoRefCount {
    EA::Swarm::cIVisualEffect_s00c3_cd60* mp;
    AutoRefCount() : mp(0) {}
    ~AutoRefCount() { if (mp) mp->Release(); }
    AutoRefCount* AsPPTypeParam();                 // 0xa16f40
    EA::Swarm::cIVisualEffect_s00c3_cd60* operator->() const { return mp; }
    operator bool() const { return mp != 0; }
};
namespace EA {
namespace Swarm {
struct IEffectsManager {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
    virtual bool CreateVisualEffect(uint32_t instanceID, uint32_t groupID, ::AutoRefCount* dst) = 0;   // 0x2c
};
}
}
namespace EA {
template <class T> class AutoRefCount_s00c3_cd60 { public:
    T* mpObject;
    AutoRefCount_s00c3_cd60() : mpObject(0) {}
    // 0x61df40 (tool instance). Out of line in retail, but the caller knows the body: it keeps the object in a register.
    __declspec(noinline) explicit AutoRefCount_s00c3_cd60(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCount_s00c3_cd60() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam();                // 0xa16f40
    T* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }
};
}
namespace EA {
namespace Random {
class RandomLinearCongruential_s00c3_cd60 { };   // 0x9360d0
}
}
namespace SP {
class cEmpire_s00c3_cd60 { public:
    uint32_t pad00[0x58 / 4];
    int      mArchetype;        // +0x58
};
}
namespace SP {
class cGameData_s00c3_cd60 { public:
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
    virtual bool IsDestroyed();                     // 0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual int  GetPoliticalID();                  // 0x4c
    uint32_t pad04[(0x34 - 4) / 4];
};
}
namespace SP {
class cLocomotiveObject_s00c3_cd60 { public:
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
    virtual const Vector3_s00c3_cd60&    GetPosition();        // 0x2c
    virtual const Quaternion& GetOrientation();     // 0x30
    virtual float             GetBoundingRadius();  // 0x34
    uint32_t pad04[(0x4d4 - 4) / 4];
};
}
namespace SP {
struct cSpaceToolData {
    virtual void v00();
    virtual int  AddRef();
    virtual int  Release();
    uint32_t pad04[(0x13c - 4) / 4];
    bool     mbInUse;           // +0x13c
};
}
namespace SP {
class cCombatant_s00c3_cd60 { public:
    virtual ~cCombatant_s00c3_cd60();
    virtual bool v04();
    virtual void v08();
    virtual cGameData_s00c3_cd60* ToGameData();                // 0x0c
    virtual int  v10();
    virtual void v14();
    virtual void TakeHit(float damage, int attackerPoliticalID, int damageType,
                         const Vector3_s00c3_cd60& direction, cCombatant_s00c3_cd60* pAttacker);   // 0x18
    virtual void AddHostileUnit(cCombatant_s00c3_cd60* pAttacker);                      // 0x1c

    bool IsInvulnerable();          // 0xbfc480

    uint32_t pad04[(0x2c - 4) / 4];
    float    mMaxHealthPoints;      // +0x2c
    uint32_t pad30;
    int      mDeathState;           // +0x34
    float    mHealthPoints;         // +0x38
    uint32_t pad3c[(0xc8 - 0x3c) / 4];
};
}
namespace SP {
class cGonzagoTimer_s00c3_cd60 { };   // 0xbc3110
}
namespace SP {
struct cMission { uint8_t pad[0x21c]; bool mbIgnoreAwareness; };   // +0x21c
}
namespace SP {
class cSPGameDataUFO_s00c3_cd60 : public cGameData_s00c3_cd60, public cLocomotiveObject_s00c3_cd60, public cCombatant_s00c3_cd60 {
public:
    void TakeHit(float damage, int attackerPoliticalID, int damageType,
                 const Vector3_s00c3_cd60& direction, cCombatant_s00c3_cd60* pAttacker);
    __forceinline void StartPlayerDeathSequence();    // 0xc3c520

    uint32_t      pad5d0[(0x60c - 0x5d0) / 4];
    Vector3_s00c3_cd60       mOffsetDueToDamage;   // +0x60c
    Vector3_s00c3_cd60       mDamageVelocity;      // +0x618
    bool          mbRotateTowardsDestination;   // +0x624
    uint32_t      pad628[(0x648 - 0x628) / 4];
    cGonzagoTimer_s00c3_cd60 mHoverTimer;          // +0x648
    uint32_t      pad64c[(0x714 - 0x64c) / 4];
    int           mUFOType;             // +0x714
    Vector3_s00c3_cd60       mNextPosition;        // +0x718
    uint32_t      pad724[(0x74c - 0x724) / 4];
    bool          mbAtDestination;      // +0x74c
    Vector3_s00c3_cd60       mDestination;         // +0x750
    uint32_t      pad75c[(0x76c - 0x75c) / 4];
    int           mCombatState;         // +0x76c
    uint32_t      pad770[(0x780 - 0x770) / 4];
    int           mModelKeyInstance;    // +0x780 (mDesiredModelKey)
    int           mModelKeyType;        // +0x784
    int           mModelKeyGroup;       // +0x788
    uint32_t      pad78c[(0x800 - 0x78c) / 4];
    int           mOwnerMission;        // +0x800
};
}
namespace SP {
struct cUFOSimulator {
    int  ffc320();
    void ffd710(cSpaceToolData* tool, cCombatant_s00c3_cd60* attacker);
    void RemovePoliticalID(int politicalID, int);           // 0x1001700
};
}
namespace SP {
struct cPlayerInventory { };          // 0xff3f00
}
namespace SP {
struct cSpaceCombatTuning {
    float GetDamageMultiplier();                            // 0x102a5e0
};
}
namespace SP {
class cStarManager_s00c3_cd60 { public: cEmpire_s00c3_cd60* GetEmpireByID(int id); };    // 0xba9370
}
namespace SP {
class cSPUIEventLog { public:
    uint32_t PostFeedbackEvent(uint32_t a, uint32_t b, const float* c, bool d, int e, void* f);   // 0xdd8640
};
}
namespace SP {
}
enum eAwarenessAdjustment;
struct SimUniverse { void AdjustAwareness(unsigned int, eAwarenessAdjustment); };   // defined in SPGonzago/SPSimulatorUniverse.cpp, 0x01014a80
namespace SP {
class cSimulatorUniverse { public:
    __forceinline void AdjustAwareness(int politicalID, int amount) { ((::SimUniverse*)this)->AdjustAwareness(politicalID, (::eAwarenessAdjustment)amount); }      // 0x1014a80
    void OnPlayerDeath(int attackerPoliticalID);            // 0x100e6e0
    static cSimulatorUniverse* sInstance;                   // 0x16dc798
};
}
namespace SP {
struct cAchievementsController {
    void SetFlags(uint32_t id, unsigned int bits, char on);                // 0x676ed0
    void AutoTest(uint32_t id, int a);                      // 0x676e90
};
}
namespace SP {
class cPlanet_s00c3_cd60 { public:
};
}
namespace SP {
class cTerrainEditor_s00c3_cd60 { };   // 0xf67d90
}
namespace SP {
struct cMissionManager { };               // 0xfeba90
}
namespace SP {
struct cTutorial { };            // 0x106dcd0
}
namespace SP {
class cSpaceTokenTranslator { public: uint32_t pad[0x30 / 4]; cGameData_s00c3_cd60* mpDestroyedUFO; };   // +0x30
}
namespace SP {
struct cMessageData {
    cMessageData(cLocomotiveObject_s00c3_cd60* obj, int);              // 0xad7a30
    ~cMessageData();                                        // 0xad7ad0
    uint32_t mData[12];                                     // 48 bytes: the constructor links the owner at +0x2c
};
}
namespace SP {
struct cMessageRouter { void Post(uint32_t id, const cMessageData& data); };   // 0xae09b0
}
namespace SP {
}
int GetUniverseContext();   // 0x01021080, defined in SPGonzago/SPViewObjectUFO.cpp
namespace SP {
bool  IsGamePaused();                                       // 0x1041d10
}
namespace SP {
__forceinline int GetUniverseContext() { return ::GetUniverseContext(); }   // 0x1021080
}
namespace SP {
}
namespace SP {
}
namespace SP {
cUFOSimulator* GetUFOSimulator_s00c3_cd60();                           // 0xffbe50
}
namespace SP {
extern "C" cSPGameDataUFO_s00c3_cd60* FUN_00ae3370(cCombatant_s00c3_cd60* c) throw(...);              // 0xae3370
}
namespace SP {
extern "C" void* FUN_00bcd430(cCombatant_s00c3_cd60* c) throw(...);                   // 0xbcd430
}
namespace SP {
extern "C" cSpaceCombatTuning* GetSpaceCombatTuning() throw(...);   // 0x01029940
}
namespace SP {
}
namespace SP {
cSPUIEventLog* EventLog();                                  // 0xb3d3e0
}
namespace SP {
}
namespace SP {
cMessageRouter* MessageRouter();                            // 0xb3d4d0
}
namespace SP {
extern "C" cSPSimulatorSpaceGame* SpaceGameGet() throw(...);                      // 0x1002bd0
}
namespace SP {
extern "C" cAchievementsController* GetController_00675250() throw(...);         // 0x675250
}
namespace SP {
extern "C" void* GetHud();                                  // 0x01015df0, defined in SPGonzago/SPClassGetters.cpp
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" cMission* FUN_00b67700(int id) throw(...);                           // 0xb67700
__forceinline cMission* AsRaidMission(int mission) { return FUN_00b67700(mission); }
}
namespace SP {
}
namespace SP {
extern "C" void  FUN_0102ba30(Vector3_s00c3_cd60 position, cSPGameDataUFO_s00c3_cd60* ufo) throw(...);      // 0x102ba30
}
namespace SP {
}
namespace SP {
void  PostUFOEvent(uint32_t id, cEmpire_s00c3_cd60* empire, const ResourceKey& ufoKey, ResourceKey* a,
                   int b, int c, ResourceKey* d, ResourceKey* e);   // 0xe39ab0
}
namespace SP {
void  TriggerTutorialEvent(const char* name, uint32_t id, int);    // 0x1041c50
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern char gGameModeSpace;                                 // 0x1654c10
}
namespace SP {
extern char gGameModeSpaceAlt;                              // 0x1654c05
}
namespace SP {
extern cSpaceTokenTranslator* gpSpaceTokenTranslator;       // 0x16e0d08
}
namespace SP {
struct cUFOTuning { uint32_t pad[5]; float mImpulseScale; float mImpulseScale2;
                           uint32_t pad1c[(0x178 - 0x1c) / 4]; float mImpulseBase; };
}
namespace SP {
extern cUFOTuning* gpUFOTuning;   // 0x168df68
}
namespace SP {
extern EA::Random::RandomLinearCongruential sMathRandom;   // 0x1601760
}
namespace SP {
static __forceinline void PlayEmpireHitSound(cEmpire_s00c3_cd60* empire)
{
    uint32_t id = 0;
    switch (empire->mArchetype) {
    case 0: id = 0x681fca05; break;
    case 1: id = 0xbd17d8bc; break;
    case 2: id = 0x69f8ac9d; break;
    case 3: id = 0x2db4202e; break;
    case 4: id = 0x7e0f4c24; break;
    case 5: id = 0x4669212d; break;
    case 6: id = 0x79d83254; break;
    case 7: id = 0xfef69e24; break;
    case 8: id = 0x9df6192d; break;
    default:
        if (empire == (cEmpire_s00c3_cd60*)SP::GetPlayerEmpire())
            id = 0xdc553e7f;
        break;
    }
    RecordEvent2(id, GetRecorderState());
}
}
namespace SP {
static __forceinline void PlayEmpireDestroyedSound(cEmpire_s00c3_cd60* empire)
{
    uint32_t id = 0;
    switch (empire->mArchetype) {
    case 0: id = 0x50d22af7; break;
    case 1: id = 0xe1ab9994; break;
    case 2: id = 0x62c31dff; break;
    case 3: id = 0x9b657912; break;
    case 4: id = 0x85c96a4c; break;
    case 5: id = 0xaf8f406f; break;
    case 6: id = 0xe2f6ca9c; break;
    case 7: id = 0xcadac04c; break;
    case 8: id = 0x2434a86f; break;
    default:
        if (empire == (cEmpire_s00c3_cd60*)SP::GetPlayerEmpire())
            id = 0x1fe441d5;
        break;
    }
    RecordEvent2(id, GetRecorderState());
}
}
// ---- items of slice s00c3cd60 end

// ---- items of slice s00c3daa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// GetUniverseContext: declared above
void  __stdcall FUN_00c3c810(ListNodeBase*, const CollisionInfo*);  // 0x00c3c810
extern "C" void* __fastcall FUN_00c326b0(void* self, void* dummy) throw(...);   // 0x00c326b0
extern "C" int   __cdecl FUN_01021240() throw(...);                                  // 0x01021240 cSPMission::IsArchived
float* __cdecl FUN_005c65e0(void*);                            // 0x005c65e0 cCivData::GetCities
extern "C" int __fastcall cEmpireGetWeaponryLevel(void* self) throw(...);   // 0x00c317a0
void** __fastcall ReleaseRefMember(void** self);               // 0x00c463d0
struct BasicString { BasicString* append(const char*, const char*); };  // defined in SPGonzago/InteractionAgent.cpp
struct Fn455d60 { __forceinline void __thiscall append(const char* a, const char* b) { ((BasicString*)this)->append(a, b); } };  // 0x00455d60 eastl string::append
namespace eastl { template<typename T> class basic_string_s005f_8fe0 { public:
    basic_string_s005f_8fe0<T>* append_sprintf(const char* fmt, ...);
    char pad[16];
}; }
#define FUN_005f9450(q, ...) ((eastl::basic_string_s005f_8fe0<char>*)q)->append_sprintf(__VA_ARGS__)
extern "C" void  __cdecl FUN_00563de0(void*, void*) throw(...);                      // 0x00563de0
void* __cdecl FUN_00ffbe50();                                  // 0x00ffbe50 GetUFOSimulator
struct FnFFd8e0 { float __thiscall f(); };                     // 0x00ffd8e0 CalculateMaxHealth
struct FnFFda80 { float __thiscall f(); };                     // 0x00ffda80 CalculateMaxEnergy
struct FnC326b0 { void* __thiscall f(int); };                 // 0x00c326b0 cEmpire::GetUFOKey
struct FnC37180 { void* __thiscall f(void*); };                // 0x00c37180 SetDesiredModel
struct FnC43fe0 { void* __thiscall f(void*); };                // 0x00c43fe0
struct Fn3be70 { __forceinline void f(void*); };                  // 0x00c3be70
struct Fn37e60 { __forceinline void f() { ((cSPGameDataUFO*)this)->PopToDestination(); } };                       // 0x00c37e60 PopToDestination
struct Fn3bfe0 { __forceinline void f(void* p) { ((cSPGameDataUFO*)this)->SetDestination((const Vector3*)p); } };                  // 0x00c3bfe0 SetDestination
struct UFO {
    char  pad0[0x34];
    void* mpSpatial;          // +0x34   cSpatialObject
    char  pad1[0x4f8 - 0x38];
    char  padMove[0x20];      // +0x4f8  mMovementTimer
    char  padHover[0x20];     // +0x518  mHoverTimer
    char  padColl[0x20];      // +0x538  mCollisionTimer
    char  pad2[0x68c - 0x558];
    uint8_t mFlag690;         // +0x690
    char  pad3[0x714 - 0x691];
    int   mType714;           // +0x714
    char  pad4[0x750 - 0x718];
    float pos750;             // +0x750
    char  pad5[0x768 - 0x754];
    float field768;           // +0x768
    char  pad6[0x7d8 - 0x76c];
    void* mpNoun7d8;          // +0x7d8  noun object
    char  pad7[0x7e0 - 0x7dc];
    char  str7e0[0x8];        // +0x7e0  eastl string

    void func3daa0(float val);     // 0x00c3daa0
    void func3dac0(void* p);       // 0x00c3dac0
    void func3dae0(float* p);      // 0x00c3dae0
    void func3db50(void* a, void* b); // 0x00c3db50
    void func3dba0(int a, float b);   // 0x00c3dba0
    void func3e0b0(float a, void* b); // 0x00c3e0b0
    void func3e010(void* s);       // 0x00c3e010
};
struct Str { };
float gF_13f7670 = 35.0f;   // 0x013f7670, used by SPTribeBehaviorTrees.cpp
// ---- items of slice s00c3daa0 end

// ---- items of slice s00c3a180 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObject_s00c3_a180 {
    virtual void q00();                    // +0x00
    virtual int  AddRef();                 // +0x04
    virtual int  Release();                // +0x08
};
void  __cdecl FUN_006a0ae0(void* pVector, int id, int* pCount, int* pBase); // 0x006a0ae0 (vector reserve)
struct Fn0104e340 {
    char __thiscall f(void* pEntry, IRefObject_s00c3_a180** ppSlot);   // 0x0104e340 (ret 8)
};
static const int kPropGalaxyWarpTime = 0x5c8077c;
struct IHandler_s00c3_a180 {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
};
struct cUFOKinestheticsTuning_s00c3_a180 : public IHandler_s00c3_a180 {
    const SP::cPropertyList* mpPropList;     // +0x04
    U8 mf008[0x1e4 - 0x08];                  // +0x08 .. +0x1e3 (opaque tuning scalars)

    void  ReadProps();                       // 0x00c38d00
    float GetGalaxyWarpTime(int warpMode, int unused, float t);  // 0x00c3a1b0 (cUFOKinestheticsTuning::GetGalaxyWarpTime)
    char  HandleMessage(int messageID, int arg);
};
struct cSPGameDataUFO_s00c3_a180 {
    void* mpVftbl0;                          // +0x000
    U8 pad004[48];                           // +0x004
    void* mpVftbl34;                         // +0x034
    U8 pad038[0x288 - 0x38];                 // +0x038
    IRefObject_s00c3_a180* mp288;                       // +0x288
    U8 pad28c[0x508 - 0x28c];                // +0x28c
    void* mpVftbl508;                        // +0x508
    U8 pad50c[0x5f4 - 0x50c];                // +0x50c .. +0x5f3
    float mDestZ;                            // +0x5f4 orthogonal component (z)
    float mDestX;                            // +0x5f8 orthogonal component (x)
    float mDestY;                            // +0x5fc orthogonal component (y)
    U8 pad600[0x648 - 0x600];                // +0x600 .. +0x647
    U8 mTimer648[0x20];                      // +0x648 cSPTimer
    U8 pad668[0x68c - 0x668];                // +0x668
    IRefObject_s00c3_a180* mp68c;                       // +0x68c
    U8 pad690[0x710 - 0x690];                // +0x690
    IRefObject_s00c3_a180* mp710;                       // +0x710
    int   mUFOType;                          // +0x714
    float mCurX;                             // +0x718
    float mCurY;                             // +0x71c
    float mCurZ;                             // +0x720
    U8 pad724[0x74c - 0x724];                // +0x724 .. +0x74b
    U8    mb74c;                             // +0x74c
    U8    pad74d[3];                         // +0x74d
    Vector3 mDestination;                    // +0x750
    IRefObject_s00c3_a180* mp75c;                       // +0x75c
    IRefObject_s00c3_a180* mp760;                       // +0x760
    U8 pad764[0x790 - 0x764];                // +0x764
    IRefObject_s00c3_a180* mp790;                       // +0x790
    IRefObject_s00c3_a180* mp794;                       // +0x794
    IRefObject_s00c3_a180* mp798;                       // +0x798
    IRefObject_s00c3_a180* mp79c;                       // +0x79c
    IRefObject_s00c3_a180* mp7a0;                       // +0x7a0
    IRefObject_s00c3_a180* mp7a4;                       // +0x7a4
    IRefObject_s00c3_a180* mp7a8;                       // +0x7a8
    IRefObject_s00c3_a180* mp7ac;                       // +0x7ac
    void* mp7b0;                             // +0x7b0 (cCivData*)
    U8 pad7b4[0x7bc - 0x7b4];                // +0x7b4
    int   mInt7bc;                           // +0x7bc
    U8 pad7c0[0x7d8 - 0x7c0];                // +0x7c0
    IRefObject_s00c3_a180* mp7d8;                       // +0x7d8
    U8 pad7dc[0x7f0 - 0x7dc];                // +0x7dc
    IRefObject_s00c3_a180* mp7f0;                       // +0x7f0
    U8 pad7f4[0x800 - 0x7f4];                // +0x7f4
    void* mp800;                             // +0x800
    void* mp804;                             // +0x804
    void* mp808;                             // +0x808
    void* mp80c;                             // +0x80c
    int   md810;                             // +0x810
    int   md814;                             // +0x814

    int   HandleMessage(int messageID, int arg);
    void  OnContextChange(int context);  // 0x00c3a2b0 (cSPGameDataUFO::OnContextChange)
    void  ShutdownInternal();
    void  SetNPCTool(void* pTool);
    void  SetNPCToolIndexed(void* pTool, int index);
    char  Initialize();
    char  vtableSlot40Wrapper(int arg);
    void  SetFacing(const Vector3* pFacing);
    float GetContextScale();
};
struct FnB183F0 { char __thiscall f(int arg); };   // 0x00b183f0 cGameData::vtableSlot40 (ret 4)
struct FnC385D0 { __forceinline void f(); };           // 0x00c385d0
static inline void vcall_release8(IRefObject_s00c3_a180* p)          // vtable +0x8
{
    (*(void (__thiscall**)(void*))((U8*)*(void**)p + 0x8))(p);
}
// ---- items of slice s00c3a180 end

// ---- items of slice s00c3ae70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gF_146bb70;   // 1.5258789e-05 (min extent threshold)
extern float gF_1471064;   // 0.5
#pragma intrinsic(sqrt, fabs)
struct IRefObject_s00c3_ae70 {
    virtual void q00();                    // +0x00
    virtual int  AddRef();                 // +0x04
    virtual int  Release();                // +0x08
};
struct IReleased {
    virtual void q00();                    // +0x00
    virtual int  Release();                // +0x04
};
struct ToolMgr_s00c3_b5c0 {
    int  CreateToolFromToolID(void* pTool, void* pSlot);    // 0x0104e340 (ret 8)
    void UseToolStop(void* pTool);                          // 0x0104fa90 (ret 4)
};
struct FnB18E40 { };           // 0x00b18e40 (bool in AL)
struct Fn104BD50{ bool  __thiscall f(); };           // 0x0104bd50 (bool)
struct FnC37DC0 { float __thiscall f(); };           // 0x00c37dc0
struct FnC382E0 { __forceinline void f(); };           // 0x00c382e0
struct Fn1005C60{ float __thiscall f(int); };        // 0x01005c60 a trait's multiplier (this=SpaceGame)
struct FnB18420 { int   __thiscall f(void*); };      // 0x00b18420 cGameData::WriteAsText (ret 4)
struct FnC0AF90 { __forceinline int f(void* p) { return ((::SP::cLocomotiveObject*)this)->GetFieldValues(*(::eastl::vector< ::SP::cField, ::eastl::sp_vector_allocator>*)p); } };      // 0x00c0af90 cLocomotiveObject::GetFieldValues
struct RefHolder_s00c3_ae70 {
    IRefObject_s00c3_ae70* mpObject;                                       // +0
    RefHolder_s00c3_ae70() : mpObject(0) {}
    RefHolder_s00c3_ae70& operator=(IRefObject_s00c3_ae70* p)
    {
        if (mpObject != p) {
            if (p) p->AddRef();
            IRefObject_s00c3_ae70* pOld = mpObject;
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct IHandler_s00c3_ae70 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
};
struct cUFOKinestheticsTuning_s00c3_ae70 : public IHandler_s00c3_ae70 {
    const SP::cPropertyList* mpPropList;     // +0x04
    float mHitTerrainDamage;                 // +0x08
    float mMinAltitude;                      // +0x0C
    float mMaxAltitude;                      // +0x10
    float mDamageToDestScale;                // +0x14
    float mDamageToVelocityScale;            // +0x18
    float mHitSphereRadius;                  // +0x1C
    float mHitSphereActiveDistance;          // +0x20
    float mMinExtent;                        // +0x24
    float mBomberScale;                      // +0x28
    float mFighterScale;                     // +0x2C
    float mUberTurretScale;                  // +0x30
    float mAllyScale;                        // +0x34
    float mPlumpDistance;                    // +0x38
    float mPlumpScale;                       // +0x3C
    float mPlumpTransitionScale;             // +0x40
    float mNPCPlumpScale;                    // +0x44
    float mBasePlanetScale;                  // +0x48
    float mVelocityFactor;                   // +0x4C
    float mVelocityFactorNPC;                // +0x50
    float mFighterVelocityFactor;            // +0x54
    float mUberTurretVelocityFactor;         // +0x58
    float mAllyVelocityFactor;               // +0x5C
    float mKeyboardMovementSpeedZoomedOut;   // +0x60
    float mKeyboardMovementSpeedZoomedIn;    // +0x64
    float mKeyboardAccelerationZoomedOut;    // +0x68
    float mKeyboardAccelerationZoomedIn;     // +0x6C
    float mBomberVelocityFactor;             // +0x70
    float mVelocityFactorZoomedOut;          // +0x74
    float mMouseMovementSpeedZoomedOut;      // +0x78
    float mMouseMovementSpeedZoomedIn;       // +0x7C
    float mMouseRotationSpeedZoomedOut;      // +0x80
    float mMouseRotationSpeedZoomedIn;       // +0x84
    float mLeavePlanetTimePad;               // +0x88
    float mMaxRotation;                      // +0x8C
    float mTargetFallOffRadius;              // +0x90
    float mBrakeFactor;                      // +0x94
    float mBrakeOvershootFactor;             // +0x98
    float mAccelerationFactor;               // +0x9C
    float mAccelerationFactorNPC;            // +0xA0
    float mVerticalAcclerationDown;          // +0xA4
    float mVerticalAcclerationUp;            // +0xA8
    float mCollisionElasticity;              // +0xAC
    float mCollisionRestitution;             // +0xB0
    float mRotationPercentageRate;           // +0xB4
    float mNoseTiltFactor;                   // +0xB8
    float mNoseTiltRate;                     // +0xBC
    float mMaxNoseTilt;                      // +0xC0
    float mVerticalTiltFactor;               // +0xC4
    float mMaxVerticalTilt;                  // +0xC8
    float mBankTiltFactor;                   // +0xCC
    float mBankTiltRate;                     // +0xD0
    float mMaxBankTilt;                      // +0xD4
    float mEscapeSequenceSpinRate;           // +0xD8
    float mEscapeSequenceVelocity;           // +0xDC
    float mTrailEffectAlwaysOn;              // +0xE0
    float mEffectMaxSpeedPlanet;             // +0xE4
    float mEffectMaxSpeedSolar;              // +0xE8
    float mEffectMaxSpeedGalaxy;             // +0xEC
    float mTrailEffectMinSize;               // +0xF0
    float mMaxAltitudeDestinationDelta;      // +0xF4
    float mSolarSpeed;                       // +0xF8
    float mSolarAcceleration;                // +0xFC
    float mGalaxySpeed;                      // +0x100
    float mGalaxyAcceleration;               // +0x104
    float mSolarMinPlump;                    // +0x108
    float mSolarMaxPlump;                    // +0x10C
    float mGalaxyMinPlump;                   // +0x110
    float mGalaxyMaxPlump;                   // +0x114
    float mGalaxyMinPlumpDistance;           // +0x118
    float mGalaxyMaxPlumpDistance;           // +0x11C
    float mBaseUFODamagePush;                // +0x120
    float mMaxUFODamagePush;                 // +0x124
    float mUFODamageVelocityDecayRate;       // +0x128
    float mAltMaxAltitude;                   // +0x12C
    float mAltPlumpDistance;                 // +0x130
    float mSolarNearOffset;                  // +0x134
    float mSolarFarOffset;                   // +0x138
    float mSolarNearZoom;                    // +0x13C
    float mSolarFarZoom;                     // +0x140
    float mExtra144;                         // +0x144
    float mExtra148;                         // +0x148
    float mExtra14c;                         // +0x14C
    float mExtra150;                         // +0x150
    float m2HitTerrainDamage;                // +0x154
    float m2MinAltitude;                     // +0x158
    float mGalaxyNearOffset;                 // +0x15C
    float mGalaxyFarOffset;                  // +0x160
    float mGalaxyNearZoom;                   // +0x164
    float mGalaxyFarZoom;                    // +0x168
    float m2HitSphereActiveDistance;         // +0x16C
    float m2MinExtent;                       // +0x170
    float m2BomberScale;                     // +0x174
    float m2FighterScale;                    // +0x178
    float m2UberTurretScale;                 // +0x17C
    float m2AllyScale;                       // +0x180
    float m2PlumpDistance;                   // +0x184
    float m2PlumpScale;                      // +0x188
    float m2PlumpTransitionScale;            // +0x18C
    float m2NPCPlumpScale;                   // +0x190
    float m2BasePlanetScale;                 // +0x194
    float m2VelocityFactor;                  // +0x198
    float m2VelocityFactorNPC;               // +0x19C
    float m2FighterVelocityFactor;           // +0x1A0
    float m2UberTurretVelocityFactor;        // +0x1A4
    U32   md1a8;                             // +0x1A8 (MessageServer*)
    U32   md1ac;                             // +0x1AC (this)
    U32   md1b0;                             // +0x1B0 (= 0x146bb64)
    U32   md1b4;                             // +0x1B4 (= 1)
    U32   md1b8;                             // +0x1B8 (= 0)

    void  ReadProps();                       // 0x00c38d00
    void  Init();  // 0x00c3b7f0 (cUFOKinestheticsTuning::Init)
    float GetGalaxyWarpMultiplier(int index, int warpMode);  // 0x00c3b880 (cUFOKinestheticsTuning::GetGalaxyWarpMultiplier)
};
struct cSPGameDataUFO_s00c3_ae70 {
    // --- flat retail layout: vtable pointers of the four subobjects are at
    // +0x000 (cGameData), +0x034 (cLocomotiveObject), +0x108, +0x508 (cCombatant),
    // +0x5d0 (cInteractionTarget), +0x5e8.
    // --- methods defined in this slice
    float GetScale();
    void  UpdateScale();
    void  UpdateDestinationFromTarget();
    bool  OnMessage(U32 messageID, int arg);  // 0x00c3b560 (cSPGameDataUFO::OnMessage)
    void  SetNPCTool(void* pTool);
    int   ClearAttackBehaviorTarget(IRefObject_s00c3_ae70* pTarget);   // this is the +0x7a8 target 0x00c3b630
    int   ClearDefenseBehaviorTarget(IRefObject_s00c3_ae70* pTarget);  // this is the +0x7ac target
    int   GetFieldValues(void* pOut);  // 0x00c3bc80 (cSPGameDataUFO::GetFieldValues)
    float GetScaleRadius();  // 0x00c3be10 (cSPGameDataUFO::GetScaleRadius)
    void  SetHeading(const cSPVector3* pDir);
    void  Destroy();

    // --- helpers in the same module
    __forceinline float GetScaleFactor();       // 0x00c3ad40

    // --- fields (flat retail layout; offsets are exact)
    void* mpVftbl0;                        // +0x000
    U8 pad004[48];                         // +0x004
    void* mpVftbl34;                       // +0x034
    U8 pad038[28];                         // +0x038
    float mf054;                           // +0x054
    float mf058;                           // +0x058
    float mf05c;                           // +0x05c
    float mf060;                           // +0x060
    float mf064;                           // +0x064
    float mf068;                           // +0x068
    float mf06c;                           // +0x06c
    float mf070;                           // +0x070
    float mf074;                           // +0x074
    float mf078;                           // +0x078
    float mf07c;                           // +0x07c
    float mf080;                           // +0x080
    U32 mFlags84;                          // +0x084
    U8 pad088[8];                          // +0x088
    float mf090;                           // +0x090
    float mf094;                           // +0x094
    U8 pad098[112];                        // +0x098
    void* mpVftbl108;                      // +0x108
    U8 pad10c[280];                        // +0x10c
    int mInt224;                           // +0x224
    int mInt228;                           // +0x228
    U8 pad22c[732];                        // +0x22c
    void* mpVftbl508;                      // +0x508
    U8 pad50c[196];                        // +0x50c
    void* mpVftbl5d0;                      // +0x5d0
    U8 pad5d4[20];                         // +0x5d4
    void* mpVftbl5e8;                      // +0x5e8
    U8 pad5ec[160];                        // +0x5ec
    void* mp68c;                           // +0x68c
    U8 pad690[56];                         // +0x690
    void* mp6c8;                           // +0x6c8
    U32 md6cc;                             // +0x6cc
    U32 mTimer6d0[8];                      // +0x6d0
    U32 mTimer6f0[8];                      // +0x6f0
    U32 md710;                             // +0x710
    int mUFOType;                          // +0x714
    float mf718;                           // +0x718
    float mf71c;                           // +0x71c
    float mf720;                           // +0x720
    U8 pad724[40];                         // +0x724
    U8 mb74c;                              // +0x74c
    U8 pad74d[3];                          // +0x74d
    cSPVector3 mDestination;                  // +0x750
    RefHolder_s00c3_ae70 mRef75C;                     // +0x75c
    RefHolder_s00c3_ae70 mRef760;                     // +0x760
    int mInt764;                           // +0x764
    float mf768;                           // +0x768
    int md76c;                             // +0x76c
    U32 md770[0x18 / 4];                   // +0x770
    U32 md788;                             // +0x788
    U32 md78c;                             // +0x78c
    RefHolder_s00c3_ae70 mRef790;                     // +0x790
    RefHolder_s00c3_ae70 mRef794;                     // +0x794
    RefHolder_s00c3_ae70 mRef798;                     // +0x798
    RefHolder_s00c3_ae70 mRef79c;                     // +0x79c
    RefHolder_s00c3_ae70 mRef7a0;                     // +0x7a0
    RefHolder_s00c3_ae70 mRef7a4;                     // +0x7a4
    RefHolder_s00c3_ae70 mRef7a8;                     // +0x7a8
    RefHolder_s00c3_ae70 mRef7ac;                     // +0x7ac
    void* mp7b0;                           // +0x7b0
    U8 pad7b4[4];                          // +0x7b4
    U32 mTimer7b8[8];                      // +0x7b8
    RefHolder_s00c3_ae70 mRef7d8;                     // +0x7d8
    U32 mFlags7dc;                         // +0x7dc
    void* mp7e0;                           // +0x7e0
    void* mp7e4;                           // +0x7e4
    void* mp7e8;                           // +0x7e8
    U8 pad7ec[4];                          // +0x7ec
    RefHolder_s00c3_ae70 mRef7f0;                     // +0x7f0
    U8 pad7f4[12];                         // +0x7f4
    void* mp800;                           // +0x800
    void* mp804;                           // +0x804
    void* mp808;                           // +0x808
    void* mp80c;                           // +0x80c
    int md810;                             // +0x810
    int md814;                             // +0x814
    __forceinline bool HasFixedScale() const { return (mFlags7dc >> 9) & 1; }
};
struct FieldVec;
struct VarListSerializer { int GetFields(FieldVec& out); };   // defined in SPEngine/SPLoadSaveHelp.cpp, 0x00695960
struct cVarListSerializer_s00c3_ae70 {
    U32 md[0xa14 / 4];
    __forceinline void ctor(void* pA, void* pB, int pC) { ::new (this) ::SP::cVarListSerializer(pA, (::SP::cDataSerializerGeneric*)pB, pC); }   // 0x00692f90
    __forceinline int GetFields(void* pOut) { return ((::VarListSerializer*)this)->GetFields(*(::FieldVec*)pOut); }   // 0x00695960
};
extern "C" cUFOKinestheticsTuning_s00c3_ae70* g_168df68_s00c3_ae70;
struct UFOLocomotive {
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
    virtual void SetScale(float scale);   // +0x40
};   // UFO kinesthetics tuning instance
// ---- items of slice s00c3ae70 end

// extra declarations used by the remaining s00c3ae70 methods (GetScale,
// ClearAttack/ClearDefenseBehaviorTarget, Destroy, SetHeading)
struct Fn801920_s00c3ae70  { void*  __thiscall f(); };       // 0x00801920 field getter
struct FnAC0520_s00c3ae70  { void   __thiscall f(); };       // 0x00ac0520
struct FnBFCD00_s00c3ae70  { void   __thiscall f(); };       // 0x00bfcd00
struct FnB184C0_s00c3ae70  { void   __thiscall f(); };       // 0x00b184c0
bool c8b520(int);   // 0x00c8b520, defined in SPGonzago/SPStar.cpp
__forceinline int FUN_00c8b520(void* p) { return c8b520((int)p); }
__forceinline void* IsArchivedState_s00c3ae70() { return (void*)::FUN_01021240(); }   // 0x01021240
struct cViewer_s00c3ae70 { __forceinline void GetCameraLocationInfo(cSPVector3* a, void* b, void* c, void* d)   // 0x7c3d30
    { ((const ::SP::cViewer*)this)->GetCameraLocationInfo(a, (cSPVector3*)b, (cSPVector3*)c, (cSPVector3*)d); } };
struct cCameraController_s00c3ae70 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* QueryInterface(unsigned int);             // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual float GetDistance();                            // +0x5c
};
struct cCameraManager_s00c3ae70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual cViewer_s00c3ae70* GetViewer();                 // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual cCameraController_s00c3ae70* GetActiveCamera(); // +0x38
};
cCameraController_s00c3ae70* FUN_00c375b0(cCameraController_s00c3ae70* camera);   // 0x00c375b0 the solar system camera, or 0
struct SpaceModeState {
    char pad00[0x2c];
    int mMode;                                            // +0x2c
};
struct cAppBase_s00c3ae70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual cCameraManager_s00c3ae70* GetCameraManager();   // +0x50
};
struct DestParam_s00c3ae70 {
    void* mpArray;      // +0x00
    U32   d004, d008, d00c, d010;  // +0x04..
    float x, y, z;      // +0x14..
    float f020;         // +0x20
    U32   d024, d028, d02c, d030, d034, d038, d03c, d040, d044, d048, d04c; // +0x24..+0x4c
    U8    b050, pad051, pad052, pad053; // +0x50
    float f054, f058, f05c; // +0x54..
    U32   d060;         // +0x60
    float f064;         // +0x64
    U32   d068;         // +0x68
    float f06c;         // +0x6c
    float f070;         // +0x70
    U32   d074;         // +0x74
};
typedef void (__thiscall* VfDest_s00c3ae70)(void*, DestParam_s00c3ae70*);

// ---- items of slice s0105b960 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
float g_radius10 = 10.0f;                         // 0x01473c70 = 10.0f
float g_scale15 = 15.0f;                          // 0x014007f4 = 15.0f
extern float g_one;                              // 0x01485720 = 1.0f
float g_ratio0p2 = 0.2f;                         // 0x015b8ddc = 0.2f
float g_ratio0p5 = 0.5f;                         // 0x015b8dd8 = 0.5f
#pragma intrinsic(sqrt)
inline cSPVector3 operator*(const cSPVector3& v, float s)
{
    cSPVector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline float Length(const cSPVector3& v)
{
    return (float)sqrt((double)(v.z * v.z + v.y * v.y + v.x * v.x));
}
extern cSPVector3 g_upAxis;                         // 0x015b8db4 = (0, 0, 1)
class cGameObject;
class cSpaceToolData_s0105_b960;
class cSpaceShip;
class cLocatable;
class cPlanetModel;
class cApp;
class cConfigNode;
struct SimPlanet { int GetPlanetType() const; };                       // defined in SPGonzago/SPPlanet.cpp, 0x00c70880
bool FUN_00c71540(cSpaceToolData_s0105_b960* pTool);                   // 0x00c71540
extern "C" void* GetUFOKinestheticsTuning();                           // 0x00c37360
float FUN_01017030(int which);                                        // 0x01017030
float FUN_01017070(int which);                                        // 0x01017070
class cLocatable {                                // transform sub-object (embedded at +0x34 / +0x120)
public:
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
    virtual const cSPVector3* GetPosition();                        // +0x2c
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
    virtual bool IsActive();                                     // +0x58
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
    virtual void v1b();
    virtual float GetRadius();                                   // +0x70
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual cGameObject* Cast(uint32_t typeID);                  // +0xb8
};
class cGameObject {
public:
    virtual void AddRef();                                       // +0x00
virtual void v01();
virtual void v02();
virtual void v03();
    virtual void Release();                                      // +0x04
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
    virtual uint32_t GetPoliticalID();                           // +0x4c
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual cGameObject* Cast(uint32_t typeID);                  // +0xb8
    uint32_t pad04[(0x34 - 0x04) / 4];                           // +0x04
    cLocatable mLocation;                                        // +0x34
    void FUN_00c389c0(int a, int b);                             // 0x00c389c0
};
class cSpaceToolData_s0105_b960 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual const EA::ResourceMan::Key& GetToolID();                      // +0x18
    virtual void* CreateImpact();                                 // +0x1c (no stack args)
    uint32_t pad20[(0x30 - 0x04) / 4];                            // +0x04
    void* mpToolProperties;                                      // +0x30 (property list)
    uint32_t pad34[(0x114 - 0x34) / 4];                           // +0x34
    cLocatable* mpToolOwner;                                     // +0x114 (owner transform)
    uint32_t pad118[(0x124 - 0x118) / 4];                         // +0x118
    cGameObject* mpOwnerObject;                                  // +0x124
    uint32_t pad128[(0x170 - 0x128) / 4];                         // +0x128
    uint32_t mLastErrorID;                                       // +0x170
    float FUN_0104bdb0();                                        // 0x0104bdb0 (first scalar, ecx = this)
};
class cPlanetModel {
public:
    bool FUN_00b7e3e0(const cSPVector3& position);                   // 0x00b7e3e0
    const cSPVector3* FUN_00b81630(cSPVector3* out, const cSPVector3& position);  // 0x00b81630
    Quaternion* BuildSurfaceOrientation(Quaternion* out, const cSPVector3& position);  // 0x00b7f190
};
class cSpaceShip {
public:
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
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
    uint32_t pad04[(0x34 - 0x04) / 4];                            // +0x04
    cLocatable mLocation;                                         // +0x34 (vptr-only view of the sub-object)
    uint32_t pad48[(0x750 - 0x38) / 4];                           // +0x38
    cSPVector3 mDirection;                                           // +0x750
    float mPad75c;                                                // +0x75c
    float mPad760[2];                                             // +0x760
    float mRadius;                                                // +0x768
};
class cConfigNode {
public:
virtual void v00();
virtual void v01();
virtual void v02();
    virtual cConfigNode* GetTag(uint32_t typeID);                   // +0x0c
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
    virtual cConfigNode* GetSubNode();                              // +0x38
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
    virtual float GetFloat();                                       // +0x5c
};
class cApp {
public:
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
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual cConfigNode* GetModeHolder();                            // +0x50
};
static float TagFloat(cConfigNode* node, uint32_t tagID, const float& dflt)
{
    if (node) {
        cConfigNode* tag = node->GetTag(tagID);
        if (tag)
            return tag->GetFloat();
    }
    return dflt;
}
// ---- items of slice s0105b960 end

// ---- items of slice s0105c8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kCoupling;                           // 0x015b8df4 = 5.0
extern const float kMinSpeed;                           // 0x015b8df0 = 0.001
extern const float kHeadingDot;                         // 0x015b8dec = -0.8
extern const float kRetargetDist;                       // 0x015b8de8 = 5.0
extern const float kDirDot;                             // 0x015b8de4 = -0.8
extern const float kLead;                               // 0x015b8de0 = 2.0
extern void* g_vtCVS[];                 // 0x013ec458
extern void* g_vtD180Class[];           // 0x0149bfc8
extern void* g_vtD180Base[];            // 0x01475114
extern void* g_vtD1D0Class[];           // 0x0149bfd8
extern uint32_t g_warpAxisKey;                          // 0x016e2160
extern const float kMsToSeconds;                        // 0x013f9428 (0.001f)
extern const float kMinWarpExtent;                      // 0x0149bfc0 (1.5258789e-05f)
extern const float kWarpFacingThreshold;                // 0x01486cd8 (0.999f)
#define VPAD(n) virtual void vpad##n()
struct cSpatialPart {                                   // sub-object at +0x34
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
    virtual const cSPVector3* GetPosition();               // +0x2c
};
struct cSPTimer {
    void Clear();                                       // 0x00bc3170
    uint64_t GetElapsedTime();                          // 0x00bc3190
    bool IsRunning();                                   // 0x00feba90
};
struct cSteerConfig_s00c3_7470 { float GetBlend(); };   // defined in SPGonzago/MoreSmallFunctions.cpp, 0x00c37470
struct cSteerConfig {                                   // singleton at 0x0168df68
    uint32_t pad00[0x11c / 4];
    float mGalaxyMaxPlumpDistance;                      // +0x11c
    uint32_t pad120[(0x184 - 0x120) / 4];
    uint8_t mbGalaxyWarpEnabled;                        // +0x184
    __forceinline float GetBlend();                     // 0x00c37470 (+0xc8)
    float GetGalaxyWarpMultiplier(int kind, int mode);  // 0x00c3b880
    __forceinline float GetGalaxyWarpTime(int kind, int mode, float dist);   // 0x00c3a1b0
};
#define SteerConfig() ((cSteerConfig*)GetUFOKinestheticsTuning())       // 0x00c37360
struct cSteered {
    uint32_t pad00[0x34 / 4];
    cSpatialPart mAnchor;                               // +0x34
    uint32_t pad38[(0x60c - 0x38) / 4];
    cSPVector3 mPush;                                      // +0x60c
    uint32_t pad618[(0x624 - 0x618) / 4];
    uint8_t mb624;
    uint8_t pad625[0x648 - 0x625];
    cSPTimer mTimerA;                                   // +0x648
    uint32_t pad64c[(0x668 - 0x64c) / 4];
    cSPTimer mTimerB;                                   // +0x668
    uint32_t pad66c[(0x718 - 0x66c) / 4];
    cSPVector3 mPos;                                       // +0x718
    cSPVector3 mVel;                                       // +0x724
    uint32_t pad730[(0x74c - 0x730) / 4];
    uint8_t mbTargetValid;                              // +0x74c
    uint8_t pad74d[3];
    cSPVector3 mTarget;                                    // +0x750
    uint32_t pad75c[(0x768 - 0x75c) / 4];
    float mTargetDist;                                  // +0x768 (read via GetTargetDist)

    __forceinline float GetTargetDist() { return ((cSpaceShip_s00c3_7120*)this)->GetReach(); }   // 0x00c37120
    __forceinline void SetTargetDist(float d);          // 0x00c3daa0
    __forceinline float GetFollowDist();                // 0x00c3be10
    __forceinline void SetFollow(float w, const cSPVector3* v);   // 0x00c3db50
};
struct cWarpDaemon {                                    // drive object at +0x508 (vtable)
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
    virtual void StartWarp();                           // +0x38
};
struct cMaterialTable {                                 // object at +0x730 (opaque storage)
    uint32_t pad00[(0x76c - 0x730) / 4];
};
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { ::cVec3 Rotate(const ::cVec3&, const ::cQuat&); } }   // 0x0059aed0
__forceinline const cSPVector3* RotateByQuat(cSPVector3* out, const void* key, const cMaterialTable* table)  // 0x0059aed0
{ return ((const cSPVector3*(__cdecl*)(cSPVector3*, const void*, const void*))&::mig59acb0::port59aed0::Rotate)(out, key, table); }
struct cSPGameDataUFO_s0105_c8d0 {                                 // the UFO's state block (0x718 = position)
    uint32_t pad00[0x508 / 4];
    cWarpDaemon mWarpDaemon;                            // +0x508 (vptr; 15 vtable slots)
    uint8_t pad50c[0x628 - 0x50c];
    cSPTimer mWarpClock;                                // +0x628 (methods only)
    uint8_t pad629[0x714 - 0x629];
    int mMode;                                          // +0x714
    cSPVector3 mPos;                                       // +0x718
    cSPVector3 mVel;                                       // +0x724
    cMaterialTable mMaterial;                           // +0x730
    int mWarpState;                                     // +0x76c
    uint8_t pad770[0x7f4 - 0x770];
    float mWarpSpeed;                                   // +0x7f4
};
struct cPlanetModel_s0105_c8d0 {
    float FUN_b7e4d0();                                 // 0x00b7e4d0
};
struct cSPSpacePlanetCameraController {
    u8 pad000[0x140];
    bool mIsZoomedIn;                             // +0x140
    float FUN_01017e80();                         // 0x01017e80
    float FUN_01017bb0();                         // 0x01017bb0
};
struct cControllerHolder {
VPAD(0);
VPAD(1);
VPAD(2);
    virtual cSPSpacePlanetCameraController* FindController(uint32_t key);   // +0x0c
};
struct cAppInner {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
    virtual cControllerHolder* GetControllers();        // +0x38
};
struct cAppObj {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
    virtual cAppInner* GetSimulator();                  // +0x50
};
extern const cSPVector3 kDefaultSummarizerExtents;         // 0x016e2114
struct cSummarizerD180 {
    void** mClassVt;                    // +0x00
    uint32_t mPad04;                    // +0x04
    void** volatile mBaseVt;            // +0x08
    uint32_t mField0C;                  // +0x0c
    cSPVector3 mExtents;                   // +0x10
};
struct cSummarizerD1D0 {
    void** mClassVt;                    // +0x00
    uint32_t mPad04;                    // +0x04
    void** volatile mBaseVt;            // +0x08
    uint32_t mField0C;                  // +0x0c
};
void* __fastcall FUN_0105d1d0(cSummarizerD1D0* s);
struct cSPPlayerInventory {
    uint32_t pad00[0x76c / 4];
    int mWarpMode;                                      // +0x76c
};
struct cSPSimulatorSpaceGame_s0105_c8d0 : SP::cSPSimulatorSpaceGame {
    float GetMaxTravelDistance();                       // 0x00ffbfc0
};
cSPSimulatorSpaceGame_s0105_c8d0* GetUFOSimulator_s0105_c8d0();               // 0x00ffbe50
__forceinline float Length_s0105_c8d0(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
__forceinline float Distance(const cSPVector3& a, const cSPVector3& b)
{
    return sqrtf((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z));
}
// ---- items of slice s0105c8d0 end

// @ 0x00c36e80
void* __fastcall FUN_00c36e80(Ufo* self, void* dummy, u32 key)
{
  (void)dummy;
  if (key != 0xb033b403u) {
    void* r = ((cGameData_s00b1_8460*)self)->AsInterface(key);
    if (r == 0) {
      r = ((PropHost_s00c4_1d00*)&self->loco)->Get34b(key);
      if (r == 0) r = ((C_00bfc380*)&self->combat)->F(key);
    }
    return r;
  }
  return self;
}

struct UFOWriter {
  virtual void slot00();
  virtual void slot04();
  virtual void slot08();
  virtual void slot0c();
  virtual void slot10();
  virtual void slot14();
  virtual void* GetSink(); // +0x18
};
struct UFODatabaseStream {
  virtual void slot00();
  virtual void slot04();
  virtual void slot08();
  virtual void slot0c();
  virtual void slot10();
  virtual void slot14();
  virtual void slot18();
  virtual void slot1c();
  virtual UFOWriter* GetWriter(); // +0x20
};
extern SP::cDataSerializerGeneric gUFOSerializerList; // 0x01573290
inline u32 SerializedObjectID(void* object)
{
  if (object) return static_cast<Sub70*>(object)->f70;
  return 0;
}

// @ 0x00c36ee0
u8 __fastcall Write(Ufo* self, void* dummy, void* stream)
{
  UFODatabaseStream* context = static_cast<UFODatabaseStream*>(stream);
  UFOWriter* __restrict writer = context->GetWriter();
  u32 ver = 0xb033b403u;
  void* sink = writer->GetSink();
  WriteUint32(sink, &ver, 1, 0);
  bool ok = reinterpret_cast<CGameData*>(self)->Write(stream)
      && ((SP::cCombatant*)&self->combat)->SP::cCombatant::Write(*(SP::cIObjectDatabaseOStream*)stream)
      && self->loco.Write(stream);
  g_168df70 = SerializedObjectID(self->p7b0);
  g_168df6c = SerializedObjectID(self->p764);
  SP::cVarListSerializer ser(self, &gUFOSerializerList,
      SP::cVarListSerializer::kSignature);
  ok = ok && ser.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(stream));
  if (self->p6c8 != 0) {
    void* output = context->GetWriter()->GetSink();
    u8 present = 1;
    EA::IO::StreamWrite((EA::IO::IStream*)output, &present, 1);
    static_cast<BehTree*>(self->p6c8)->Write(stream);
  } else {
    void* output = context->GetWriter()->GetSink();
    u8 present = 0;
    EA::IO::StreamWrite((EA::IO::IStream*)output, &present, 1);
  }
  return ok;
}

// @ 0x00c37040
bool __fastcall CanWarp(Ufo* self)
{
  switch (self->state714) {
  case 8:
  case 9:
    return false;
  case 0:
    return (self->f7f4 > g_zero && !((SimGame*)SP::SpaceGameGet())->f4c30()) ? 1 : 0;
  case 3: {
    Inventory* inv = ((Inventory*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory());
    if (inv == 0) return true;
    return inv->f76c >= 2;
  }
  default:
    return true;
  }
}

// @ 0x00c370e0
extern "C" bool __fastcall FUN_00c370e0(Ufo* self, void* dummy) throw(...)
{
  (void)dummy;
  if (self->b77e != 0) {
    void* p = ((TFp0)((void**)self->loco.vtbl)[0xac / 4])(&self->loco);
    if (p != 0) {
      return ((F18Obj*)p)->f18 <= g_kEpsilon;
    }
  }
  return 0;
}

// @ 0x00c37130
extern "C" void __fastcall FUN_00c37130(Ufo* self, void* dummy, u8 v) throw(...)
{
  (void)dummy;
  if (self->b77c != v) {
    self->b77c = v;
    self->b77d = 1;
  }
}
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPToolManager; }
namespace SP { SP::cSPToolManager * ToolManager(); }
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsFloatArray(SP::cPropertyList const *, unsigned int, int *, float **); }
struct cRoad { void RemoveInt(int); };
struct cSPSimulatorPlayerUFO_s00ff_d220 { float CalculateMaxHealth(); float CalculateMaxEnergy(); };

struct il2c_S3_s00c37180 { int m[3]; };
struct il2c_vc0_s00c37180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x00c37180
extern "C" void __fastcall SetDesiredModel(Ufo* self, void* dummy, u32* key, u8 flag) throw(...)
{
    int t1007;
    if (((int)(self->k780)) == *(int*)(char*)key) {
        if (((int)(self->k784)) == *(int*)((char*)key + 4)) {
            if (((int)(self->k788)) == *(int*)((char*)key + 8)) {
                return;
            }
        }
    }
    *(il2c_S3_s00c37180*)&self->k780 = *(il2c_S3_s00c37180*)(char*)key;
    self->b78c = (unsigned char)(((unsigned char)((unsigned char)flag)));
    self->b78d = 1;
    if ((int)self->state714 == 0) {
        int t1010 = (int)SP::GetPlayerEmpire();
        if (t1010 != 0) {
            ((cEmpire_s00c3_49e0*)t1010)->SetUFOKey((int *)key);
            ((il2c_vc0_s00c37180*)FUN_0067dcc0())->s6(98210606, 0, 0, 0);
        }
    }
}

// @ 0x00c37230
extern "C" void __fastcall FUN_00c37230(Ufo* self, void* dummy, u32* out, u8* outFlag) throw(...)
{
  (void)dummy;
  out[0] = self->k780;
  out[1] = self->k784;
  out[2] = self->k788;
  *outFlag = self->b78c;
}

// @ 0x00c37270
void __fastcall FUN_00c37270(Ufo* self, void* dummy)
{
  (void)dummy;
  void* o = operator new[](0x1c, "Simulator", 0, 0, 0, 0);
  void* u = (o != 0) ? ((Big28*)o)->Init() : 0;
  ((LocoPart_s00c4_21b0*)&self->loco)->SetLocomotion((RefObj3*)u);
  ((SP::cSPTimer*)&self->timer)->Restart();
}

// @ 0x00c372c0
extern "C" s32 __fastcall FUN_00c372c0(Ufo* self, void* dummy) throw(...)
{
  (void)dummy;
  float v = self->f540;
  float r = ((TFf0)((void**)self->combat.vtbl)[0x58 / 4])(&self->combat);
  if (v <= r * 0.2f) return 1;
  return 0;
}

// @ 0x00c37300
extern "C" s32 __fastcall FUN_00c37300(Ufo* self, void* dummy) throw(...)
{
  (void)dummy;
  if (self->f7f8 * 0.2f >= self->f7f4) return 1;
  return 0;
}

// @ 0x00c37330
bool __fastcall FUN_00c37330(Loco* loco, void* dummy)
{
  (void)dummy;
  Ufo* self = (Ufo*)((char*)loco - 0x34);
  void* emp = ((NounMgr*)SP::NounManager())->GetPlayerEmpireOrMinus1();
  void* v = ((TFp0)((void**)self->vtbl)[0x4c / 4])(self);
  return v == emp;
}

// @ 0x00c37550
float LocoF::FUN_00c37550(s32 which)
{
  if (which == 0) return f144;
  return f14c;
}

// @ 0x00c37570
float LocoF::FUN_00c37570(s32 which)
{
  if (which == 0) return f148;
  return f150;
}

// @ 0x00c375d0
extern "C" float __cdecl FUN_00c375d0(float* pos) throw(...)
{
  float radius = ((PlanetModelC*)SP::PlanetModel())->GetRadiusAt(pos);
  float water = ((SP::cPlanetModel*)SP::PlanetModel())->GetWaterHeight();
  float base = *((water > radius) ? &water : &radius);
  float h = ((SP::cPlanetModel*)SP::PlanetModel())->GetMinAltitude();
  cUFOKinestheticsTuning* pg = gUFOKinestheticsTuning;
  float t = (sqrt(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]) - (pg->mMinAltitude + base)) /
            ((pg->mMaxAltitude + h) - (pg->mMinAltitude + base));
  float r = (1.0f - t) * base + t * h;
  return *((r > base) ? &r : &base);
}

// @ 0x00c376b0
float __cdecl FUN_00c376b0()
{
  float top = gUFOKinestheticsTuning->mMaxAltitude;
  return ((SP::cPlanetModel*)SP::PlanetModel())->GetMinAltitude() + top;
}

// @ 0x00c37740
void* __fastcall FUN_00c37740(Ufo* self, void* dummy, ParamObj* param)
{
  (void)dummy;
  do {
  if (param == 0) break;
  void* a = ((TFpk)((void**)param->vtbl)[0x5c / 4])(param, 0xb033b403u);
  void* b = ((TFpk)((void**)param->vtbl)[0x5c / 4])(param, 0x137e8e0u);
  if (a == 0 && (b == 0 || ((Cand*)b)->b1c != 2)) break;

  void* t = ((TFp0)((void**)param->vtbl)[0x08 / 4])(param);
  float* p1 = ((TFfp0)((void**)self->loco.vtbl)[0x2c / 4])(&self->loco);
  float* p2 = ((TFfp0)(*(void***)t)[0x2c / 4])(t);
  float dx = p2[0] - p1[0];
  float dy = p2[1] - p1[1];
  float dz = p2[2] - p1[2];
  float d = sqrtf(dx * dx + dy * dy + dz * dz);

  if (self->p798 != 0) {
    float lo = ((SP::cSPSpaceToolData*)(self->p798))->GetMinRange();
    if (lo <= d) {
      float hi = ((SP::cSPSpaceToolData*)(self->p798))->GetMaxRange();
      if (d <= hi) return self->p798;
    }
  }
  if (self->p79c != 0) {
    float lo = ((SP::cSPSpaceToolData*)(self->p79c))->GetMinRange();
    if (lo <= d) {
      float hi = ((SP::cSPSpaceToolData*)(self->p79c))->GetMaxRange();
      if (d <= hi) return self->p79c;
    }
  }
  if (self->p7a0 != 0) {
    float lo = ((SP::cSPSpaceToolData*)(self->p7a0))->GetMinRange();
    if (lo <= d) {
      float hi = ((SP::cSPSpaceToolData*)(self->p7a0))->GetMaxRange();
      if (d <= hi) return self->p7a0;
    }
  }
  } while (0);
  return 0;
}

extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0_s00c37890 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc1_s00c37890 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc2_s00c37890 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc3_s00c37890 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00c37890 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct C_0104be20_s00c37890 { float FUN_0104be20(); };
struct C_0104be30_s00c37890 { float FUN_0104be30(); };
// @ 0x00c37890
u8 __fastcall FUN_00c37890(Ufo* self, void* dummy, ParamObj* param, s32 which)
{
    int t1008, t1019, t1026, t1032, t1039, t1046;
    float t18, t19, t20;
    bool t1065;
    switch ((unsigned int)(((int)((int)(*(int*)&(*(float*)&which)))))) {
      case 3:
        t1008 = *(int*)&self->p7a0;
        do {
            break;
          case 2:
            t1008 = *(int*)&self->p79c;
            break;
          case 1:
            t1008 = *(int*)&self->p798;
        } while (0);
        if (t1008 != 0) {
            if ((unsigned char)((int)FUN_0104fff0((void*)t1008)) != (unsigned char)0) {
                if ((int)param != 0) {
                    t1019 = (int)((il2c_vc0_s00c37890*)(int)param)->s23((int)((-1338788861)));
                    t1026 = (int)((il2c_vc1_s00c37890*)(int)param)->s23((int)((int)&FUN_0137e8e0));
                    if (t1019 == 0) {
                        if (t1026 == 0) {
                            t1065 = false;
                            return (u8)((bool)t1065);
                        }
                        if (*(int*)((char*)t1026 + 2844) != 2) {
                            t1065 = false;
                            return (u8)((bool)t1065);
                        }
                    }
                    t1032 = (int)((il2c_vc2_s00c37890*)(int)param)->s2();
                    t1039 = (int)((il2c_vc3_s00c37890*)(((int)((int)self + 52))))->s11();
                    t1046 = (int)((il2c_vc4_s00c37890*)t1032)->s11();
                    t18 = (float)*(float*)t1046 - (float)*(float*)t1039;
                    t19 = (float)*(float*)((char*)t1046 + 4) - (float)*(float*)((char*)t1039 + 4);
                    t20 = (float)*(float*)((char*)t1046 + 8) - (float)*(float*)((char*)t1039 + 8);
                    *(float*)&((*(float*)&which)) = (float)(double)sqrt((double)((((t18 * t18) + (t20 * t20)) + (t19 * t19))));
                    if ((float)((*(float*)&which)) >= ((float)((C_0104be20_s00c37890*)t1008)->FUN_0104be20())) {
                        if (((float)((C_0104be30_s00c37890*)t1008)->FUN_0104be30()) >= (float)((*(float*)&which))) {
                            return (u8)((bool)true);
                        }
                    }
                }
                t1065 = false;
                return (u8)((bool)t1065);
            }
        }
    }
    return (u8)((bool)false);
}

// @ 0x00c379a0
void __fastcall NotifyAttack(Ufo* self, void* dummy, ParamObj* param)
{
  (void)dummy;
  ((CCombatant0*)self)->NotifyAttack(param);
  if (param == 0) return;
  void* p = ((TFpk)((void**)param->vtbl)[0x5c / 4])(param, 0xb033b403u);
  if (p == 0) return;
  void* old = self->p208;
  if (p == old) return;
  ((TFv0)(*(void***)p)[0x00 / 4])(p);
  self->p208 = p;
  if (old != 0) ((TFv0)(*(void***)old)[0x04 / 4])(old);
}

// @ 0x00c37a00
void __fastcall FUN_00c37a00(Ufo* self, void* dummy)
{
  (void)dummy;
  ((CGameData*)self)->GetCastID();
  void* p = self->p208;
  if (p != 0) {
    self->p208 = 0;
    ((TFv0)(*(void***)p)[0x04 / 4])(p);
  }
}

// @ 0x00c37a30
void __fastcall FUN_00c37a30(Ufo* self, void* dummy, s32 effectId)
{
  (void)dummy;
  ((VecThing*)self)->Set3((float*)effectId);
  CInteractable* p = (CInteractable*)self->p7a4;
  if (p == 0) return;
  float m;
  if (self->u6e0 != 3) m = gUFOKinestheticsTuning->mHitSphereRadius;
  else m = gUFOKinestheticsTuning->mHitSphereActiveDistance;
  float r = ((TFf0)((void**)self->vtbl)[0x34 / 4])(self);
  p->SetEffectId(effectId, r * m);
}

// @ 0x00c37e60
__declspec(noinline) void cSPGameDataUFO::PopToDestination()
{
    int d0 = 0, d1 = 0;
    mNextVelocity = g_vZero;
    U32 dx = *(const U32*)&mDestination.x;
    U32 dy = *(const U32*)&mDestination.y;
    U32 dz = *(const volatile U32*)&mDestination.z;
    *(volatile U32*)&mNextPosition.x = dx;
    *(volatile U32*)&mNextPosition.y = dy;
    *(volatile U32*)&mNextPosition.z = dz;
    mPart75c.mf768 = (float)sqrt(_LenSqD(mNextPosition.x, mNextPosition.y, mNextPosition.z));

    ((ILocomotive*)&mpVftbl34)->SetPosition(mNextPosition.Add_00c37e60(mOffsetFromPosition, this));
    ((ILocomotive*)&mpVftbl34)->SetOrientation(mNextOrientation);

    mbWarping = 1;
    if (!((SP::cSPTimer*)&mTimer648)->IsRunning())
        ((SP::cSPTimer*)&mTimer648)->Restart();
}

// ---- migrated from slice s00c37a90 (and the byte-exact lift s00c38270) ----
struct VarSource;
struct cVarListEditor { void Reset(); void SetListObject(VarSource*); cVarListEditor* Construct(); };   // defined in SPGonzago/_at_00bc0000.cpp
extern "C" void Grid_ResetEntry(double when, char* p1, char* p2, char* p3, unsigned* out, char* p4) throw(...);   // 0x00bc86e0
extern "C" bool Grid_HasValidIndex(void* q) throw(...);   // 0x00bc8fa0
namespace SP {
extern "C" void* AppModeSpace() throw(...);   // 0x00fd9c60
}
struct SimPlanet;
struct CPlanet { void* FUN_00c71e30(); };   // defined in SPGonzago/SPPlanet.cpp
namespace SP { void* GetActivePlanet(); class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }   // 0x01021260, 0x010212a0
namespace mig_s00c37a90 {

typedef unsigned int   U32m;
typedef unsigned char  U8m;
typedef unsigned short U16m;
typedef unsigned __int64 U64m;

struct Vector3_s00c37a90 {
    Vector3_s00c37a90() {}
    Vector3_s00c37a90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00c37a90 operator+(const Vector3_s00c37a90& o) const { return Vector3_s00c37a90(x + o.x, y + o.y, z + o.z); }
    Vector3_s00c37a90 Add_00c37e60(const Vector3_s00c37a90& o, const void* tag) const {
        float rx = x + o.x; float ry = y + o.y; float rz = z + o.z;
        Vector3_s00c37a90 r;
        if (((U32m)tag) & 0x100) { r.x = rx; r.y = ry; r.z = rz; }
        else if (((U32m)tag) & 0x200) { r.x = rx; r.y = ry; r.z = rz; }
        else { r.x = rx; r.y = ry; r.z = rz; }
        return r;
    }
    Vector3_s00c37a90 operator-(const Vector3_s00c37a90& o) const { return Vector3_s00c37a90(x - o.x, y - o.y, z - o.z); }
    Vector3_s00c37a90 operator*(float s) const { return Vector3_s00c37a90(x * s, y * s, z * s); }
    float x, y, z;
};
struct Quaternion_s00c37a90 { float x, y, z, w; };

struct IGameData {
    virtual void g00(); virtual void g01(); virtual void g02(); virtual void g03();
    virtual void g04(); virtual void g05(); virtual void g06(); virtual void g07();
    virtual void g08(); virtual void g09(); virtual void g10(); virtual void g11();
    virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15();
    virtual void g16(); virtual void g17(); virtual void g18();
    virtual U32m GetOwnerId();
};
struct cKey;
struct ILocomotive {
    virtual void l00(); virtual void l01(); virtual void l02(); virtual void l03();
    virtual void l04(); virtual void l05(); virtual void l06(); virtual void l07();
    virtual void l08(); virtual void l09(); virtual void l10(); virtual void l11();
    virtual void l12(); virtual void l13();
    virtual void SetPosition(const Vector3_s00c37a90&);
    virtual void SetOrientation(const Quaternion_s00c37a90&);
    virtual void l16(); virtual void l17(); virtual void l18(); virtual void l19();
    virtual void l20(); virtual void l21(); virtual void l22(); virtual void l23();
    virtual void l24(); virtual void l25(); virtual void l26(); virtual void l27();
    virtual void l28(); virtual void l29(); virtual void l30(); virtual void l31();
    virtual void l32(); virtual void l33(); virtual void l34(); virtual void l35();
    virtual void l36();
    virtual void SetModelKey(const cKey&);
};
struct ICombatant {
    virtual void c00(); virtual void c01(); virtual void c02(); virtual void c03();
    virtual void c04(); virtual void c05(); virtual void c06(); virtual void c07();
    virtual void c08(); virtual void c09(); virtual void c10(); virtual void c11();
    virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15();
    virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19();
    virtual void c20(); virtual void c21();
    virtual float GetWeaponPositionF();
};
struct cAppModeSpace {
    void __thiscall TransitionFromPlanetToSolar(U32m id, U32m b);
    void __thiscall TransitionFromGalaxyToSolar();
    void __thiscall TransitionFromCivToSpace(U32m id, U32m b);
    void __thiscall FUN_00fde3e0(U32m a);
    void __thiscall FUN_00fe0e10();
};
struct cBehaviorTreeData_s00c37a90 {
    U32m mInt000;
    U32m pad004[0x1cc / 4];
    U32m mMotion1d0[0x78 / 4];
    U32m pad248[0x3a0 / 4];
    U32m mInt5e8;
    U32m pad5ec[0x10 / 4];
    U32m mFlags5fc;
    __forceinline void SetDataSet(void* pDataSet) { ((::cVarListEditor*)this)->SetListObject((::VarSource*)pDataSet); }
};
struct cSPTimer_s00c37a90 {
    U32m md000[0x20 / 4];
    void __thiscall Restart();
    void __thiscall Stop();
    bool __thiscall IsRunning();
};
struct cKey { U32m mId; U32m mType; U32m mInstance; };
struct cListNode { cListNode* mpNext; cListNode* mpPrev; };
struct cStarRecord;
struct cPlanet;
struct cEmpire;
struct cPlanetTuning {
    U32m pad000[0x10 / 4];
    float mf010; U32m pad014[0x14 / 4];
    float mf028; float mf02c; U32m pad030[0x38 / 4];
    float mf068; float mf06c; float mf070; float mf074; float mf078; U32m pad07c[0x10 / 4];
    float mf08c; float mf090; U32m pad094[0x20 / 4];
    float mf0b4; float mf0b8; U32m pad0bc[8 / 4];
    float mf0c4; U32m pad0c8[0x20 / 4];
    float mf0e8;
};
struct IMessageServer_s00c37a90 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8();
    virtual void AddHandler(void* pHandler, U32m nMessageID);
};
struct MessageRegistration_s00c37a90 { IMessageServer_s00c37a90* mpServer; void* mpHandler; U32m* mpIds; int mnIds; int mnFlags; };
struct cSPGameDataUFO_s00c37a90 {
    bool Read(::SP::cIObjectDatabaseIStream& stream);
    bool WarpToDestination();
    void SetOffset(const Vector3_s00c37a90& offset);
    void DeactivateBehaviorTree();
    void SetFlag(U32m flag, bool value);
    void SetupAI();
    float GetStandardSpeedForAltitude();
    float GetMaxSpeedForAltitude();
    void ExitToSpace();
    U32m mpVftbl00; U32m pad004[0x30 / 4]; U32m mpVftbl34; U32m pad038[0x1ec / 4];
    U32m mInt224; U32m pad228[0x2e0 / 4]; U32m mpVftbl508; U32m pad50c[0x30 / 4];
    U32m mInt53c; float mf540; U32m pad544[0xa4 / 4];
    U32m mMessageHandler;   // +0x5e8
    float mf5ec; U32m pad5f0[0x1c / 4];
    float mf60c; float mf610; float mf614; float mf618; float mf61c; float mf620;
    U8m mb624; U8m pad625[3]; U32m pad628[0x20 / 4];
    cSPTimer_s00c37a90 mMovementTimer; U32m pad668[0x4c / 4];
    float mf6b4; float mf6b8; U32m pad6bc[0xc / 4];
    cBehaviorTreeData_s00c37a90* mpBehaviorTreeData; U32m pad6cc[0x48 / 4];
    U32m mUFOType; Vector3_s00c37a90 mNextPosition; Vector3_s00c37a90 mNextVelocity;
    Quaternion_s00c37a90 mNextOrientation; Vector3_s00c37a90 mOffsetFromPosition;
    U8m mbWarping; U8m pad74d[3]; Vector3_s00c37a90 mDestination;
    U32m pad75c[2]; U32m mInt764; float mf768; U32m pad76c; cListNode mCollisions;
    U32m pad778[8 / 4]; cKey mDesiredModelKey; U8m pad78c[0x24]; U32m mInt7b0;
    U32m pad7b4[0x28 / 4]; U32m mFlags7dc; U32m pad7e0[0x10 / 4];
    U32m mp7f0; float mf7f4; float mf7f8; U32m pad7fc[2];
    MessageRegistration_s00c37a90 mMessages;   // +0x804
};
struct cMotionFrame { U32m pad000[0x54 / 4]; Vector3_s00c37a90 mFrom; Vector3_s00c37a90 mTo; };

extern cPlanetTuning* g_pPlanetTuning;
extern U32m g_pBannerListA;
extern U32m g_pBannerListB;
extern Vector3_s00c37a90 g_vZero;
}
extern float g_13f9428;   // 0x013f9428
namespace mig_s00c37a90 {
extern U32m g_aui146bb58[2];
U8m g_b168e564;
extern U32m g_159fd50;
extern const char g_szSimulator[];
extern const char g_szBehaviorTree[];
__forceinline void* operator_new(U32m size, const char* pName, int a, int b, void* pAlloc, U32m line)
{ return ::operator new[](size, pName, a, b, (const char*)pAlloc, line); }
void  __cdecl operator_delete(void* p);
struct cIOStream;
void __cdecl EA_ReadInt32(cIOStream* pStream, void* pDst, int nCount, int a);
void __cdecl EA_ReadBool(cIOStream* pStream, bool* pDst);
struct IObjGetStream { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual cIOStream* GetStream(); };
struct IStreamSource { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual IObjGetStream* GetSource(); };
struct IObjectStream : IStreamSource {};
struct cVarListSerializer_s00c37a90 {
    U32m md000[0xa14 / 4];
    cVarListSerializer_s00c37a90(cSPGameDataUFO_s00c37a90* pOwner, void* pContext, U32m hash);
    bool Read(IObjectStream* pStream);
};
struct cStarManager { U32m __thiscall GetBannerId(U32m list); cPlanet* __thiscall GetEmpireByID(U32m id); };
struct cNounManagerForUFO { void* __thiscall GetCurrentTerrainSphere(); };
cStarManager* __cdecl GetStarManager();
U32m __cdecl MessageServerRaw();
cNounManagerForUFO* __cdecl NounManager();
__forceinline U32m GameTimeManager() { return (U32m)::SP::GameTimeManager(); }
U32m __cdecl ResourceMan_GetManager();
__forceinline U32m FUN_00bc8fa0(void* p) { return Grid_HasValidIndex(p); }
void* __fastcall FUN_0105d1d0(void* pThis);
U32m __cdecl GetUniverseContext();
U32m __fastcall FUN_00c70880(void* p);
bool __fastcall FUN_00b8d970(void* p);
U32m __fastcall FUN_00c71e30(void* p);
bool __cdecl IsMissionActiveAtPlanet(void* p);
U32m __cdecl FUN_00fd9c60();
void* __fastcall FUN_00c308d0(void* pThis);
U32m __fastcall FUN_00c30c60(void* pThis);
void* __fastcall GetCities(void* pThis);
U32m __fastcall FUN_00fdd200(void* pMode);
void __fastcall FUN_01066dd0(void* pThis);
U32m __cdecl FUN_01046fc0();
__forceinline void* PlanetModel() { return ::SP::PlanetModel(); }
void __fastcall FUN_00b7d580(void* pThis);
U32m __fastcall FUN_00bc9980(char* pObj, float dt);
bool __cdecl FUN_00bc8ff0(float dt, double time, U32m vtbl, void* p, void* pMotion, U32m a, U32m b, U32m c);
__forceinline cBehaviorTreeData_s00c37a90* FUN_00bcb2a0(cBehaviorTreeData_s00c37a90* pThis)
{ return (cBehaviorTreeData_s00c37a90*)((::cVarListEditor*)pThis)->Construct(); }
void __fastcall FUN_01045c10(void* pThis);
struct cPlanetImpostorManager { void FUN_00b7d580(void* pPlanet); };
cPlanetImpostorManager* PlanetImpostorManager();

static __forceinline double _LenSqD(float x, float y, float z)
{ double dz = z; double dy = y; double dx = x; return dz * dz + dy * dy + dx * dx; }
static __forceinline float DistSq(const Vector3_s00c37a90* pa, const Vector3_s00c37a90* pb)
{ float dx = pa->x - pb->x; float dy = pa->y - pb->y; float dz = pa->z - pb->z; return dz * dz + dy * dy + dx * dx; }
struct cActivePlanet { U32m pad000[0x13c / 4]; U32m mp13c; };
struct PtrVector { U32m* mpBegin; U32m* mpEnd; };
struct Vector3Val_00c38900 { float x, y, z; Vector3Val_00c38900(const Vector3_s00c37a90& o) : x(o.x), y(o.y), z(o.z) {} Vector3Val_00c38900(const Vector3Val_00c38900& o) : x(o.x), y(o.y), z(o.z) {} };
void __fastcall FUN_00f924e0(void* pThis, float f);
float PlanetDistanceScale(cSPVector3 v);
float PlanetDistanceScale(Vector3Val_00c38900 v);

struct C_00b8d970 { int FUN_00b8d970(); };
struct cMotionFrame;
float __fastcall ScaleForPlanetDistance(const cMotionFrame* pFrame);
struct C_00c70880 { __forceinline int FUN_00c70880() { return ((::SimPlanet*)this)->GetPlanetType(); } };
struct C_00c71e30 { __forceinline int FUN_00c71e30() { return (int)((::CPlanet*)this)->FUN_00c71e30(); } };
struct C_01021260 { __forceinline int FUN_01021260() { return (int)::SP::GetActivePlanet(); } };
extern "C" int __cdecl FUN_0102adf0(...);

} // namespace mig_s00c37a90
namespace SP { struct cLocomotiveObject_s00c4_3c10 { bool Read(cIObjectDatabaseIStream& stream); }; }   // 0x00c43c10
struct Strm;
struct C_00b18600 { void Read(Strm* x); };                           // 0x00b18600, SPGonzago/SPGameData.cpp
struct RefObj;
struct C_00c421b0 { void Set(RefObj* p); };                        // 0x00c421b0, SPGonzago/SPLinkMissingB.cpp
struct cSummarizerD1D0;
void* __fastcall FUN_0105d1d0(cSummarizerD1D0* p);
extern "C" int __fastcall FUN_00ba6d80(char* self, int edx_unused, int id);
struct cAgentOrderManager { ~cAgentOrderManager(); };               // 0x00bcae90, SPGonzago/_at_00bc0000.cpp
struct GO_00bc9ac0 { void Serialize_00bc9ac0(void* stream); };      // SPGonzago/_at_00bc9ac0.cpp
struct cTerrainSphere_s00c7_5770 { int* GetPropertyListKey(); };   // 0x00c75770, defined in SPGonzago/SmallFunctions.cpp
void* __fastcall cEmpireFUN_00c30bd0(struct cEmpire* pEmpire);   // defined in SPGonzago/SPEmpire.cpp
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int id); };   // 0x00ba9370, defined in SPGonzago/_at_00ba0000.cpp
namespace ba5650 { void FUN_00ba5df0(int* a, int* b); }   // 0x00ba5df0
namespace mig_s00c37a90 {

// @ 0x00c37a90
bool cSPGameDataUFO_s00c37a90::Read(::SP::cIObjectDatabaseIStream& stream)
{
    IObjectStream* pStream = (IObjectStream*)&stream;
    int nVersion;
    ::EA::IO::IStream* pIn = (::EA::IO::IStream*)pStream->GetSource()->GetStream();
    ::EA::IO::ReadInt32(pIn, (int*)&nVersion, 1, 0);

    typedef bool (::C_00b18600::*tGameDataRead)(::Strm*);
    bool bOk;
    if ((((::C_00b18600*)this)->*reinterpret_cast<tGameDataRead>(&::C_00b18600::Read))((::Strm*)&stream) &&
        ((::SP::cCombatant*)&mpVftbl508)->Read(stream) &&
        ((::SP::cLocomotiveObject_s00c4_3c10*)&mpVftbl34)->Read(stream))
        bOk = true;
    else
        bOk = false;

    void* pNew = operator_new(0x10, g_szSimulator, 0, 0, 0, 0);
    if (pNew != 0)
        pNew = ::FUN_0105d1d0((::cSummarizerD1D0*)pNew);
    else
        pNew = 0;
    ((::C_00c421b0*)&mpVftbl34)->Set((::RefObj*)pNew);

    mInt224 = 5;

    ::SP::cVarListSerializer serializer(this, &::gUFOSerializerList, 0x1a80d26);
    bOk = bOk && serializer.Serialize(stream);

    typedef int (__thiscall* tGetBanner)(void*, U32m);
    mInt7b0 = g_pBannerListB != 0 ? ((tGetBanner)&::FUN_00ba6d80)(::SP::StarManager(), g_pBannerListB) : 0;
    mInt764 = g_pBannerListA != 0 ? ((tGetBanner)&::FUN_00ba6d80)(::SP::StarManager(), g_pBannerListA) : 0;
    ((void(__thiscall*)(void*, const void*, int))&::SetDesiredModel)(this, &mDesiredModelKey, 1);

    if (mbWarping)
        ((::SP::cSPTimer*)&mMovementTimer)->Restart();

    bool bRebuild = false;
    ::EA::IO::ReadBool8((::EA::IO::IStream*)pStream->GetSource()->GetStream(), &bRebuild);
    if (bRebuild) {
        cBehaviorTreeData_s00c37a90* pOld = mpBehaviorTreeData;
        if (pOld != 0) {
            ((::cAgentOrderManager*)pOld)->~cAgentOrderManager();
            ::operator delete[](pOld);
        }
        cBehaviorTreeData_s00c37a90* pTree = (cBehaviorTreeData_s00c37a90*)operator_new(0x670, g_szBehaviorTree, 0, 0, 0, 0);
        if (pTree != 0)
            pTree = FUN_00bcb2a0(pTree);
        else
            pTree = 0;
        mpBehaviorTreeData = pTree;
        ((::GO_00bc9ac0*)pTree)->Serialize_00bc9ac0(&stream);
    }

    if (mUFOType == 0) {
        void* pHandler = &mMessageHandler;
        IMessageServer_s00c37a90* pServer = (IMessageServer_s00c37a90*)::SP::MessageServer();
        mMessages.mpServer = pServer;
        mMessages.mpHandler = pHandler;
        mMessages.mpIds = g_aui146bb58;
        mMessages.mnIds = 2;
        mMessages.mnFlags = 0;
        if (pServer != 0 && pHandler != 0) {
            for (U32m i = 0; i < 2; ++i)
                pServer->AddHandler(pHandler, g_aui146bb58[i]);
        }
    }
    return bOk;
}

// @ 0x00c37cc0
bool cSPGameDataUFO_s00c37a90::WarpToDestination()
{
    if (mUFOType == 1)
        return true;

    void* pResMgr = (void*)::SP::ResourceManager();
    typedef bool (__thiscall* tIsModelMissing)(void*, cKey*, U32m, U32m, U32m, U32m, U32m);
    if (((tIsModelMissing)((void**)(*(void***)pResMgr)[3]))(pResMgr, &mDesiredModelKey, 0, 0, 0, 0, 0))
        return true;

    cKey replacement = { 0, 0, 0 };
    if (((IGameData*)this)->GetOwnerId() == 0xffffffff) {
        void* pSphere = ((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
        ((void(__thiscall*)(void*))((void**)(*(void***)pSphere)[16]))(pSphere);
        replacement = *(cKey*)((::cTerrainSphere_s00c7_5770*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyListKey();
    } else {
        void* pEmpire = (void*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(((IGameData*)this)->GetOwnerId());
        if (pEmpire != 0)
            replacement = *(cKey*)::cEmpireFUN_00c30bd0((::cEmpire*)pEmpire);
    }

    ::ba5650::FUN_00ba5df0((int*)&mDesiredModelKey, (int*)&replacement);
    ((ILocomotive*)&mpVftbl34)->SetModelKey(replacement);
    ((void(__thiscall*)(void*, const void*, int))&::SetDesiredModel)(this, &replacement, 1);
    return true;
}

// @ 0x00c37dc0
float __fastcall ScaleForPlanetDistance(const cMotionFrame* pFrame)
{
    float d[3];
    d[0] = pFrame->mTo.x - pFrame->mFrom.x;
    d[1] = pFrame->mTo.y - pFrame->mFrom.y;
    d[2] = pFrame->mTo.z - pFrame->mFrom.z;
    float* pMax = (d[1] > d[0]) ? &d[1] : &d[0];
    if (d[2] > *pMax)
        pMax = &d[2];
    float m = *pMax;
    float scale = 1.0f;
    if (m > 1.52587890625e-05f) {
        cPlanetTuning* pTuning = g_pPlanetTuning;
        float fMax = pTuning->mf02c;
        float fMin = pTuning->mf028;
        if (m > fMax)
            scale = fMax / m;
        else if (m < fMin)
            scale = fMin / m;
    }
    return scale;
}

// @ 0x00c381e0
void cSPGameDataUFO_s00c37a90::SetOffset(const Vector3_s00c37a90& offset)
{
    mOffsetFromPosition = offset;
    ((ILocomotive*)&mpVftbl34)->SetPosition(mOffsetFromPosition.Add_00c37e60(mNextPosition, this));
}

} // namespace mig_s00c37a90

// @ 0x00c38260
bool cSPGameDataUFO::HasPendingCollisions()
{
    return mCollisions.mpNext != &mCollisions;
}

namespace mig_s00c37a90 {

// @ 0x00c38270
extern "C" bool __fastcall FUN_00c38270(char* self, int edx_unused)
{
    (void)edx_unused;
    int t1003; int t1004; int t1007; int t1008; int t1011; int t1016; int t1017; int t1020;
    float t1015;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_01021260*)((int)(self)))->FUN_01021260();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007);
        t1004 = (int)((C_00c70880*)(t1008))->FUN_00c70880();
        if (t1004 != (int)1) {
            t1011 = (int)(*(int*)((char*)(t1007) + 316));
            if (t1011 == (int)0 || (t1004 = (int)((C_00b8d970*)(t1011))->FUN_00b8d970(), (unsigned char)(t1004) == (unsigned char)0)) {
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1868) != (unsigned char)0) {
                    t1015 = (float)((float)0);
                    if (t1015 >= (float)*(float*)((char*)(t1003) + 1344)) {
                        t1016 = (int)(t1007);
                        t1017 = (int)((C_00c71e30*)(t1016))->FUN_00c71e30();
                        t1020 = (int)(t1017);
                        t1004 = (int)::SP::GetPlayerEmpire();
                        if (t1020 != t1004) { return false; }
                        t1004 = (int)FUN_0102adf0((unsigned int)(t1007));
                        if ((unsigned char)(t1004) != (unsigned char)0) { return false; }
                    }
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00c382e0
void cSPGameDataUFO_s00c37a90::ExitToSpace()
{
    U32m planet = FUN_01021240();
    PtrVector* pStars = (PtrVector*)FUN_00c308d0(::SP::GetPlayerEmpire());
    U32m bestEmpire = FUN_00c30c60(::SP::GetPlayerEmpire());
    float fBest = DistSq((const Vector3_s00c37a90*)GetCities((void*)bestEmpire),
                         (const Vector3_s00c37a90*)GetCities((void*)planet));
    for (U32m* pIter = pStars->mpBegin; pIter != pStars->mpEnd; ++pIter) {
        U32m star = *pIter;
        float d = DistSq((const Vector3_s00c37a90*)GetCities((void*)star),
                         (const Vector3_s00c37a90*)GetCities((void*)planet));
        if (fBest > d) { fBest = d; bestEmpire = star; }
    }
    U32m ctx = GetUniverseContext();
    switch (ctx) {
    case 0:
        if (FUN_01021240() == bestEmpire && FUN_00fdd200((void*)FUN_00fd9c60()) == (U32m)::SP::GetActivePlanetRecord()) break;
        PlanetImpostorManager()->FUN_00b7d580(::SP::GetActivePlanet());
        ((cAppModeSpace*)FUN_00fd9c60())->FUN_00fde3e0(0);
        ((cAppModeSpace*)FUN_00fd9c60())->TransitionFromPlanetToSolar(bestEmpire, 0);
        ((cAppModeSpace*)FUN_00fd9c60())->FUN_00fe0e10();
        break;
    case 1:
        ((cAppModeSpace*)FUN_00fd9c60())->TransitionFromPlanetToSolar(bestEmpire, 0);
        ((cAppModeSpace*)FUN_00fd9c60())->FUN_00fe0e10();
        break;
    case 2:
        ((cAppModeSpace*)FUN_00fd9c60())->TransitionFromGalaxyToSolar();
        ((cAppModeSpace*)FUN_00fd9c60())->TransitionFromPlanetToSolar(bestEmpire, 0);
        ((cAppModeSpace*)FUN_00fd9c60())->FUN_00fe0e10();
        break;
    }
    FUN_01066dd0((void*)FUN_010666a0());
    U32m ms = MessageServerRaw();
    ((void(__thiscall*)(U32m, U32m, U32m, U32m))((void**)(*(void***)ms)[5]))(ms, 0x6174b67, 0, 0);
    ((cAppModeSpace*)FUN_00fd9c60())->TransitionFromCivToSpace(0x64e8373, 0);
    if (mp7f0 != 0) {
        U32m pOld = mp7f0; mp7f0 = 0;
        ((void(__thiscall*)(U32m))((void**)(*(void***)pOld)[1]))(pOld);
    }
    FUN_01045c10((void*)FUN_01046fc0());
    mInt53c = 0;
    float f = ((ICombatant*)&mpVftbl508)->GetWeaponPositionF();
    FUN_00f924e0(&mpVftbl508, f);
    mf7f4 = mf7f8;
}

// @ 0x00c38510
void cSPGameDataUFO_s00c37a90::DeactivateBehaviorTree()
{
    if (mpBehaviorTreeData == 0 || mpBehaviorTreeData->mInt000 == 0) return;
    if (::SP::GonzagoSystem() == 0) return;
    if (GameTimeManager() == 0) return;
    double t = (double)::SP::GameTimeManager()->GetTimeAtStartOfFrame() * g_13f9428;
    ::Grid_ResetEntry(t, (char*)mpBehaviorTreeData->mInt000, (char*)this, (char*)&mpBehaviorTreeData->mMotion1d0,
                      (unsigned*)mpBehaviorTreeData->mInt5e8, (char*)mpBehaviorTreeData->mFlags5fc);
    ((::cVarListEditor*)mpBehaviorTreeData)->Reset();
}

// @ 0x00c385d0
__declspec(noinline) void cSPGameDataUFO_s00c37a90::SetupAI()
{
    if (g_b168e564 == 0) { g_b168e564 = 1; FUN_00bc8fa0(&g_159fd50); }
    DeactivateBehaviorTree();
    if (mpBehaviorTreeData == 0) {
        cBehaviorTreeData_s00c37a90* pTree = (cBehaviorTreeData_s00c37a90*)operator_new(0x670, g_szBehaviorTree, 0, 0, 0, 0);
        if (pTree != 0) pTree = FUN_00bcb2a0(pTree);
        else pTree = 0;
        mpBehaviorTreeData = pTree;
    }
    cBehaviorTreeData_s00c37a90* pTreeData;
    pTreeData = mpBehaviorTreeData;
    pTreeData->SetDataSet(&g_159fd50);
    switch (mUFOType) {
    case 1:  mpBehaviorTreeData->mFlags5fc |= 4; return;
    case 2:  mpBehaviorTreeData->mFlags5fc |= 8; return;
    case 3:  mpBehaviorTreeData->mFlags5fc |= 0x10; return;
    case 4:  mpBehaviorTreeData->mFlags5fc |= 0x20; return;
    case 5:  mpBehaviorTreeData->mFlags5fc |= 0x80; return;
    case 6:  mpBehaviorTreeData->mFlags5fc |= 0x100; return;
    case 7:  mpBehaviorTreeData->mFlags5fc |= 2; return;
    case 8:  mpBehaviorTreeData->mFlags5fc |= 0x200; return;
    case 9:  mpBehaviorTreeData->mFlags5fc |= 0x400; return;
    case 10: mpBehaviorTreeData->mFlags5fc |= 0x800; return;
    case 11: mpBehaviorTreeData->mFlags5fc |= 0x10000; return;
    }
}

} // namespace mig_s00c37a90
// @ 0x00c38740
bool SP::cSPGameDataUFO::TickUFOBehaviorTree(float dt, double time)
{
    using namespace mig_s00c37a90;
    cSPGameDataUFO_s00c37a90* const self = (cSPGameDataUFO_s00c37a90*)this;
    if (self->mpBehaviorTreeData == 0 || self->mpBehaviorTreeData->mInt000 == 0) return false;
    U32m nFlags = self->mpBehaviorTreeData->mFlags5fc;
    U32m nResult = mig_s00c37a90::FUN_00bc9980((char*)self->mpBehaviorTreeData + 8, dt);
    cBehaviorTreeData_s00c37a90* tree = self->mpBehaviorTreeData;
    U32m treeValue = tree->mInt5e8;
    void* motion = &tree->mMotion1d0;
    return mig_s00c37a90::FUN_00bc8ff0(dt, time, tree->mInt000, self, motion, treeValue, nFlags, nResult);
}
namespace mig_s00c37a90 {

// @ 0x00c387b0
float PlanetDistanceScale(cSPVector3 v)
{
    float fDist = (float)sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z);
    float fRaw = fDist - ((const ::SP::cPlanetModel*)PlanetModel())->GetMinAltitude();
    fRaw /= g_pPlanetTuning->mf010;
    float fMin = 0.0f;
    float fMax = 1.0f;
    float fT = SseClamp(fRaw, fMin, fMax);
    return (float)((g_pPlanetTuning->mf090 - 1.0) * fT + 1.0);
}

// @ 0x00c38840
float cSPGameDataUFO_s00c37a90::GetStandardSpeedForAltitude()
{
    float fBase;
    switch (mUFOType) {
    case 0: fBase = g_pPlanetTuning->mf068; break;
    case 3: fBase = g_pPlanetTuning->mf078; break;
    case 2: fBase = g_pPlanetTuning->mf070; break;
    case 4: fBase = g_pPlanetTuning->mf08c; break;
    case 1: fBase = g_pPlanetTuning->mf074; break;
    default: fBase = g_pPlanetTuning->mf06c; break;
    }
    fBase *= PlanetDistanceScale(*(const Vector3Val_00c38900*)&mNextPosition);
    return fBase * mf6b4;
}

// @ 0x00c38900
float cSPGameDataUFO_s00c37a90::GetMaxSpeedForAltitude()
{
    cPlanetTuning* pTuning = g_pPlanetTuning;
    float fBase;
    if (mUFOType == 0) fBase = pTuning->mf0b4;
    else fBase = pTuning->mf0b8;
    if (GetUniverseContext() == 0)
        fBase = (float)((fabs(mf5ec) / pTuning->mf0e8) * (pTuning->mf0c4 - 1.0) + 1.0) * fBase;
    fBase *= PlanetDistanceScale(*(const Vector3Val_00c38900*)&mNextPosition);
    return fBase * mf6b8;
}

} // namespace mig_s00c37a90
// @ 0x00c38990
bool SP::cSPGameDataUFO::TestFlag(SP::cSPGameDataUFO::eFlags eFlag) const
{
    const unsigned int flag = eFlag;
    if (flag <= 10) {
        if (flag >= 10)
            return false;
        return (((const mig_s00c37a90::cSPGameDataUFO_s00c37a90*)this)->mFlags7dc & (1u << (flag & 0x1f))) ? true : false;
    }
    return false;
}
namespace mig_s00c37a90 {

// @ 0x00c389c0
void cSPGameDataUFO_s00c37a90::SetFlag(U32m flag, bool value)
{
    if (flag < 10) {
        U32m nBit = flag & 0x1f;
        if (value)
            mFlags7dc |= 1u << nBit;
        else
            mFlags7dc &= ~(1u << nBit);
    }
}

} // namespace mig_s00c37a90
__forceinline void FnC385D0::f() { ((mig_s00c37a90::cSPGameDataUFO_s00c37a90*)this)->SetupAI(); }   // 0x00c385d0
__forceinline void FnC382E0::f() { ((mig_s00c37a90::cSPGameDataUFO_s00c37a90*)this)->ExitToSpace(); }   // 0x00c382e0

// @ 0x00c389f0
namespace SP { struct cSpaceshipUFO {
    uint8_t    vft[4];                     // +0x000
    uint8_t    pad04[0x710];               // +0x004 .. +0x713
    uint32_t   m714;                       // +0x714
    uint8_t    pad718[0x90];               // +0x718 .. +0x7a7
    LookupObj* mp7a8;                      // +0x7a8
    LookupObj* mp7ac;                      // +0x7ac
    uint8_t    pad7b0[0x44];               // +0x7b0 .. +0x7f3
    float      m7f4;                       // +0x7f4
    float      m7f8;                       // +0x7f8
    float IncrementEnergy(float);          // 0x00c389f0
}; }
float SP::cSpaceshipUFO::IncrementEnergy(float d)
{
    UFOThing* self = (UFOThing*)this;
    if (d < 0.0f) {
        if (m714 == 0)
            ((UFOObj_s00ff_c020*)GetUFOSimulator_s00c3_89f0())->FUN_00ffc020();
    }
    if (m714 == 0 && d < 0.0f) {
        if (!((SP::cSPTimer*)SP::GetMissionManager())->IsRunning())
            return m7f4;
    }

    float hi = m7f8;
    float v = SseClamp(m7f4 + d, 0.0f, hi);
    m7f4 = v;

    if (m714 == 0 && v <= m7f8 * 0.2f) {
        TerrainSphere* t = ((TerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
        if (t != 0 && !((cHashTableD*)t)->Contains(0x66269e7)) {
            ((SP::cPlayer_s00c7_7380*)t)->HasFlagOrInsert(0x66269e7);
            ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(0x73213921);
        }
    }
    return m7f4;
}

// @ 0x00c38b10
__declspec(noinline) void UFOThing::FUN_00c38b10()
{
    RefObj* x = mp7a8 ? mp7a8->vf0c(0xee9b2232) : 0;
    RefObj* y = mp7a8 ? mp7a8->vf0c(0x4e3faaf) : 0;
    if (x != 0) {
        x->m224--;
    } else {
        if (y != 0)
            y->m63c--;
    }
    if (mp7a8 != 0) {
        LookupObj* t = mp7a8;
        mp7a8 = 0;
        t->Release();
    }
}

// @ 0x00c38b90
__declspec(noinline) void UFOThing::FUN_00c38b90()
{
    RefObj* x = mp7ac ? mp7ac->vf0c(0xee9b2232) : 0;
    RefObj* y = mp7ac ? mp7ac->vf0c(0x4e3faaf) : 0;
    if (x != 0 && !x->vf2c()) {
        x->m228--;
    } else if (y != 0 && !y->vf2c()) {
        y->m638--;
    }
    if (mp7ac != 0) {
        LookupObj* t = mp7ac;
        mp7ac = 0;
        t->Release();
    }
}

// @ 0x00c38c20
Vector3 OffsetHolder::GetPos()
{
    Vector3* p = (Vector3*)((float*)this - 0x134);   // 0x134 floats == 0x4d0 bytes
    Vector3 out;
    out.x = p->x;
    out.y = p->y;
    out.z = p->z;
    return out;
}

// @ 0x00c38c50
PaintSystemExt::PaintSystemExt()
{
    mp04 = 0;
    m20  = 1.0f;
    msg.a = 0;
    msg.b = 0;
    msg.c = 0;
    msg.d = 0;
    msg.e = 0;
}

// @ 0x00c38c90
PaintSystemExt::~PaintSystemExt()
{
    _ReadWriteBarrier();
    if (mp04 != 0) {
        LookupObj* t = mp04;
        mp04 = 0;
        t->Release();
    }
    if (msg.a != 0) {
        uint32_t a = msg.a;
        uint32_t b = msg.b;
        uint32_t c = msg.c;
        uint32_t d = msg.d;
        uint32_t e = msg.e;
        msg.a = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)a, (EA::Messaging::IHandler*)b, (unsigned int const*)c, d, e);
    }
    if (mp04 != 0)
        mp04->Release();
}

// @ 0x00c38d00
void cUFOKinestheticsTuning::ReadProps()
{
  GetFloatProp(mPropList.mpObject, 0x4496ebe, mHitTerrainDamage);
  GetFloatProp(mPropList.mpObject, 0x195d000, mMinAltitude);
  GetFloatProp(mPropList.mpObject, 0x195d002, mMaxAltitude);
  GetFloatProp(mPropList.mpObject, 0x195d037, mDamageToDestScale);
  GetFloatProp(mPropList.mpObject, 0x195d038, mDamageToVelocityScale);
  GetFloatProp(mPropList.mpObject, 0x331e543, mHitSphereRadius);
  GetFloatProp(mPropList.mpObject, 0x6ba86fb, mHitSphereActiveDistance);
  GetFloatProp(mPropList.mpObject, 0x331e8cf, mMinExtent);
  GetFloatProp(mPropList.mpObject, 0x33c591d, mBomberScale);
  GetFloatProp(mPropList.mpObject, 0x609ee15, mFighterScale);
  GetFloatProp(mPropList.mpObject, 0x338d246, mUberTurretScale);
  GetFloatProp(mPropList.mpObject, 0x338d24d, mAllyScale);
  GetFloatProp(mPropList.mpObject, 0x4ea4823, mPlumpDistance);
  GetFloatProp(mPropList.mpObject, 0x5b56b19, mPlumpScale);
  GetFloatProp(mPropList.mpObject, 0x5ecb58d, mPlumpTransitionScale);
  GetFloatProp(mPropList.mpObject, 0x5ecb592, mNPCPlumpScale);
  GetFloatProp(mPropList.mpObject, 0x5ecb596, mBasePlanetScale);
  GetFloatProp(mPropList.mpObject, 0x5ecb59b, mVelocityFactor);
  GetFloatProp(mPropList.mpObject, 0x5ecb5a0, mVelocityFactorNPC);
  GetFloatProp(mPropList.mpObject, 0x2faa5db, mFighterVelocityFactor);
  GetFloatProp(mPropList.mpObject, 0x2faa5d7, mUberTurretVelocityFactor);
  GetFloatProp(mPropList.mpObject, 0x49b3d7e, mAllyVelocityFactor);
  GetFloatProp(mPropList.mpObject, 0x435b5a7, mKeyboardMovementSpeedZoomedOut);
  GetFloatProp(mPropList.mpObject, 0x303bef4, mKeyboardMovementSpeedZoomedIn);
  GetFloatProp(mPropList.mpObject, 0x195d010, mKeyboardAccelerationZoomedOut);
  GetFloatProp(mPropList.mpObject, 0x339b758, mKeyboardAccelerationZoomedIn);
  GetFloatProp(mPropList.mpObject, 0x2fa986a, mBomberVelocityFactor);
  GetFloatProp(mPropList.mpObject, 0x4ea6acf, mVelocityFactorZoomedOut);
  GetFloatProp(mPropList.mpObject, 0x5b694ba, mMouseMovementSpeedZoomedOut);
  GetFloatProp(mPropList.mpObject, 0x339b716, mMaxRotation);
  GetFloatProp(mPropList.mpObject, 0x4867421, mTargetFallOffRadius);
  GetFloatProp(mPropList.mpObject, 0x195d014, mBrakeFactor);
  GetFloatProp(mPropList.mpObject, 0x195d015, mBrakeOvershootFactor);
  GetFloatProp(mPropList.mpObject, 0x3309693, mAccelerationFactor);
  GetFloatProp(mPropList.mpObject, 0x3309697, mAccelerationFactorNPC);
  GetFloatProp(mPropList.mpObject, 0x344436f, mVerticalAcclerationDown);
  GetFloatProp(mPropList.mpObject, 0x3309d37, mVerticalAcclerationUp);
  GetFloatProp(mPropList.mpObject, 0x195d012, mMouseMovementSpeedZoomedIn);
  GetFloatProp(mPropList.mpObject, 0x195d013, mMouseRotationSpeedZoomedOut);
  GetFloatProp(mPropList.mpObject, 0x32f7c0a, mMouseRotationSpeedZoomedIn);
  GetFloatProp(mPropList.mpObject, 0x32f7c06, mLeavePlanetTimePad);
  GetFloatProp(mPropList.mpObject, 0x3066aa0, mCollisionElasticity);
  GetFloatProp(mPropList.mpObject, 0x3308805, mCollisionRestitution);
  GetFloatProp(mPropList.mpObject, 0x195d011, mRotationPercentageRate);
  GetFloatProp(mPropList.mpObject, 0x2fa986f, mNoseTiltFactor);
  GetFloatProp(mPropList.mpObject, 0x195d03a, mNoseTiltRate);
  GetFloatProp(mPropList.mpObject, 0x195d039, mMaxNoseTilt);
  GetFloatProp(mPropList.mpObject, 0x681b1aa, mVerticalTiltFactor);
  GetFloatProp(mPropList.mpObject, 0x4f639fc, mMaxVerticalTilt);
  GetFloatProp(mPropList.mpObject, 0x195d03b, mBankTiltFactor);
  GetFloatProp(mPropList.mpObject, 0x330d208, mBankTiltRate);
  GetFloatProp(mPropList.mpObject, 0x3337396, mMaxBankTilt);
  GetFloatProp(mPropList.mpObject, 0x33375f6, mEscapeSequenceSpinRate);
  GetFloatProp(mPropList.mpObject, 0x33373a9, mEscapeSequenceVelocity);
  GetFloatProp(mPropList.mpObject, 0x4ea5863, mTrailEffectAlwaysOn);
  GetFloatProp(mPropList.mpObject, 0x4e6a105, mEffectMaxSpeedPlanet);
  GetFloatProp(mPropList.mpObject, 0x33b1de9, mEffectMaxSpeedSolar);
  GetFloatProp(mPropList.mpObject, 0x33b1df1, mEffectMaxSpeedGalaxy);
  GetFloatProp(mPropList.mpObject, 0x33b1dec, mTrailEffectMinSize);
  GetFloatProp(mPropList.mpObject, 0x31f7670, mMaxAltitudeDestinationDelta);
  GetFloatProp(mPropList.mpObject, 0x31f7668, mSolarSpeed);
  GetBoolProp(mPropList.mpObject, 0x195d03c, mSolarAcceleration);
  GetFloatProp(mPropList.mpObject, 0x195d03e, mGalaxySpeed);
  GetFloatProp(mPropList.mpObject, 0x195d03f, mGalaxyAcceleration);
  GetFloatProp(mPropList.mpObject, 0x195d040, mSolarMinPlump);
  GetFloatProp(mPropList.mpObject, 0x195d03d, mSolarMaxPlump);
  GetFloatProp(mPropList.mpObject, 0x37d5830, mGalaxyMinPlump);
  GetFloatProp(mPropList.mpObject, 0x4a06d7b, mGalaxyMaxPlump);
  GetFloatProp(mPropList.mpObject, 0x4a06d84, mGalaxyMinPlumpDistance);
  GetFloatProp(mPropList.mpObject, 0x4a06d8b, mGalaxyMaxPlumpDistance);
  GetFloatProp(mPropList.mpObject, 0x4a06d94, mBaseUFODamagePush);
  GetFloatProp(mPropList.mpObject, 0x4d7dbe9, mMaxUFODamagePush);
  GetFloatProp(mPropList.mpObject, 0x4d7dbea, mUFODamageVelocityDecayRate);
  GetFloatProp(mPropList.mpObject, 0x66cf309, mAltMaxAltitude);
  GetFloatProp(mPropList.mpObject, 0x66cf318, mAltPlumpDistance);
  GetFloatProp(mPropList.mpObject, 0x66d06a5, mAltVelocityFactorZoomedOut);
  GetFloatProp(mPropList.mpObject, 0x66d06a9, mExtra138);
  GetFloatProp(mPropList.mpObject, 0x66d06c0, mExtra13c);
  GetFloatProp(mPropList.mpObject, 0x66d0769, mExtra140);
  GetFloatProp(mPropList.mpObject, 0x66d0883, m2MaxAltitude);
  GetFloatProp(mPropList.mpObject, 0x66d0885, m2DamageToDestScale);
  GetFloatProp(mPropList.mpObject, 0x66d0888, m2DamageToVelocityScale);
  GetFloatProp(mPropList.mpObject, 0x66d088c, m2HitSphereRadius);
  GetFloatProp(mPropList.mpObject, 0x4d7dbeb, mExtra144);
  GetFloatProp(mPropList.mpObject, 0x4d7dbec, mExtra148);
  GetFloatProp(mPropList.mpObject, 0x5ecd92b, mExtra14c);
  GetFloatProp(mPropList.mpObject, 0x5ecd938, mExtra150);
  GetFloatProp(mPropList.mpObject, 0x4d972e7, m2HitTerrainDamage);
  GetFloatProp(mPropList.mpObject, 0x4d972e9, m2MinAltitude);
  GetFloatProp(mPropList.mpObject, 0x6400ea3, m2HitSphereActiveDistance);
  GetFloatProp(mPropList.mpObject, 0x64001ad, m2MinExtent);
  GetFloatProp(mPropList.mpObject, 0x64001c2, m2BomberScale);
  GetFloatProp(mPropList.mpObject, 0x4daaefc, m2FighterScale);
  GetFloatProp(mPropList.mpObject, 0x4dc0642, m2UberTurretScale);
  GetFloatProp(mPropList.mpObject, 0x4dcfba7, m2AllyScale);
  m2PlumpDistance = true;
  GetBoolProp(mPropList.mpObject, 0x672734f, m2PlumpDistance);
  GetFloatProp(mPropList.mpObject, 0x5ecf67c, m2PlumpScale);
  GetFloatProp(mPropList.mpObject, 0x60212c5, m2PlumpTransitionScale);
  GetFloatProp(mPropList.mpObject, 0x60212c6, m2NPCPlumpScale);
  GetFloatProp(mPropList.mpObject, 0x60212c7, m2BasePlanetScale);
  GetFloatProp(mPropList.mpObject, 0x65ba2cc, m2VelocityFactor);
  GetFloatProp(mPropList.mpObject, 0x65ba2dc, m2VelocityFactorNPC);
  GetFloatProp(mPropList.mpObject, 0x65ba2f3, m2FighterVelocityFactor);
  GetFloatProp(mPropList.mpObject, 0x65ba2f6, m2UberTurretVelocityFactor);
}

// @ 0x00c3a180
char cUFOKinestheticsTuning_s00c3_a180::HandleMessage(int messageID, int arg)
{
    if (messageID == 0xf62def && *(int*)(arg + 0x18) == (int)0x99fb6f5b)
        ((cUFOKinestheticsTuning*)this)->ReadProps();
    return 0;
}

// @ 0x00c3a1b0
__declspec(noinline) float cUFOKinestheticsTuning_s00c3_a180::GetGalaxyWarpTime(int warpMode, int unused, float t)
{
    (void)unused;
    float* pArray = 0;
    int    count  = 0;
    SP::GetPropertyAsFloatArray(this->mpPropList, kPropGalaxyWarpTime, &count, &pArray);

    switch (warpMode)
    {
    case 2:
        if (count > 1)
            return (pArray[1] - pArray[0]) * t + pArray[0];
        break;
    case 4:
        if (count > 2)
            return pArray[2];
        break;
    default:
        break;
    }
    return 1.0f;
}

// @ 0x00c3a220
extern "C" void enableWeapon(int toolID, int weaponLevel, IRefObject_s00c3_a180** ppSlot) throw(...)
{
    int base  = 0;
    int count = 0;
    void* pTuning = SP::GetSpaceCombatTuning();
    void*& rVec = *(void**)((U8*)pTuning + 8);
    FUN_006a0ae0(rVec, toolID, &count, &base);

    if (weaponLevel >= count)
    {
        if (count > 0)
            weaponLevel = count - 1;
        if (weaponLevel >= count)
            return;
    }

    void* pEntry = (void*)(base + weaponLevel * 0xc);
    IRefObject_s00c3_a180* pOld = *ppSlot;
    if (pOld != 0)
    {
        *ppSlot = 0;
        vcall_release8(pOld);           // vtable +0x8
    }
    ((Fn0104e340*)SP::ToolManager())->f(pEntry, ppSlot);
}

// ---- migrated from slice s00c3a180 ----
#include "EA/AutoRefCount.h"
struct cSPToolManager_s0105_0070 { bool UseToolStop(cSPToolManager_s0105_0070*); };                   // 0x0104fa90
void FUN_00b4c850(void*, void*);   // 0x00b4c850, defined in SPGonzago/_at_00b40000.cpp
struct cRefCountedPtr { cRefCountedPtr& operator=(const cRefCountedPtr&); };   // defined in SPEditors/_at_00576140.cpp
struct RefObj4;
struct Fn00bfc860 { void BaseWriteAsText(RefObj4*); };   // defined in SPGonzago/SmallFunctions.cpp
struct CSpuiLayout;
struct LayoutStreamRefOps { LayoutStreamRefOps& assign(CSpuiLayout* q); };   // 0x00572620
namespace mig_s00c3a180 {

typedef unsigned int U32a;
typedef unsigned char U8a;
typedef int S32a;

struct Vector3_s00c3a180 { float x, y, z; Vector3_s00c3a180() {} Vector3_s00c3a180(float ax, float ay, float az) : x(ax), y(ay), z(az) {} };
struct IRefObject_s00c3a180 { virtual void q00(); virtual int AddRef(); virtual int Release(); };
extern float gF_146bb70;
__forceinline int GetUniverseContext() { return ::GetUniverseContext(); }
struct cEmpireRef;
struct cStarManager { cEmpireRef* __thiscall GetEmpireByID(unsigned int id); };
__forceinline cStarManager* StarManager() { return (cStarManager*)::SP::StarManager(); }
__forceinline void* GetSpaceCombatTuning() { return (void*)::SP::GetSpaceCombatTuning(); }
struct cSPToolManager { void __thiscall UseToolStop(void* pTool); };
__forceinline cSPToolManager* ToolManager() { return (cSPToolManager*)::SP::ToolManager(); }
struct cGameNounManager_s00c3a180 { void __thiscall RemoveNoun(void* pNoun); };
__forceinline cGameNounManager_s00c3a180* NounManager() { return (cGameNounManager_s00c3a180*)::SP::NounManager(); }
__forceinline void FUN_0059aed0(void* out, void* v, void* q)
{ ((void(__cdecl*)(void*, const void*, const void*))&::mig59acb0::port59aed0::Rotate)(out, v, q); }
__forceinline float* FUN_006985b0(Vector3_s00c3a180* out, const Vector3_s00c3a180* v)
{ return (float*)::SP::FindOrthoVector((::rw::math::fpu::Vector3Template<float, 0>*)out, *(const ::rw::math::fpu::Vector3Template<float, 0>*)v); }
__forceinline void* FUN_0069b440(void* m, const void* facing, const void* up)
{ return ::SP::Matrix3FromFacingAndUp((::rw::math::fpu::Matrix33Template<float, 0>*)m, *(const ::rw::math::fpu::Vector3Template<float, 0>*)facing, *(const ::rw::math::fpu::Vector3Template<float, 0>*)up); }
__forceinline void* FUN_00472b80(void* q, void* m, int e)
{ return ::rw::math::fpu::QuaternionFromMatrix33<float, 0>((::rw::math::fpu::QuaternionTemplate<float, 0>*)q, (const ::rw::math::fpu::Matrix33Template<float, 0>*)m, (float)e); }
struct cSPSpaceCombatTuning { int __thiscall GetWeaponLevel(float x, float y, float z); };
void  __cdecl FUN_006a0ae0(void* pVector, int id, int* pCount, int* pBase);
struct Fn0104bd50 { char __thiscall f(); };
struct Fn0104e340 { char __thiscall f(unsigned int toolId); };
struct FnB183F0 { char __thiscall f(int arg); };
static const int kPropWeaponSet01 = 0x578ec62;
static const int kPropWeaponSet02 = 0x578ec6c;
static const int kPropWeaponSet03 = 0x6170f29;
static const int kPropWeaponSet04 = 0x6170f3a;
static const int kPropWeaponSet05 = 0x6170f38;
static const int kPropWeaponSet06 = 0x587348d;
static const int kPropWeaponSet07 = 0x580b099;
static const int kPropWeaponSet08 = 0x58734a1;
static const int kPropWeaponSet09 = 0x578ec76;

static inline void vcall_release8(IRefObject_s00c3a180* p)
{ (*(void (__thiscall**)(void*))((U8a*)*(void**)p + 0x8))(p); }
static inline void vcall_addref4(IRefObject_s00c3a180* p)
{ (*(void (__thiscall**)(void*))((U8a*)*(void**)p + 0x4))(p); }
static inline int vcall_5c(IRefObject_s00c3a180* p, int id)
{ return (*(int (__thiscall**)(void*, int))((U8a*)*(void**)p + 0x5c))(p, id); }
static inline void vcall_c0(IRefObject_s00c3a180* p)
{ (*(void (__thiscall**)(void*))((U8a*)*(void**)p + 0xc0))(p); }
struct Fn00ac0450 { void __thiscall f(); };   // 0x00ac0450 (+0x5d0)
struct Fn00c43f90 { void __thiscall f(); };   // 0x00c43f90 cLocomotiveObject::Shutdown
struct Fn00c42140 { void __thiscall f(void*); };  // 0x00c42140 (+0x34)
struct Fn005766e0 { __forceinline void f(void* p) { *(::cRefCountedPtr*)this = *(const ::cRefCountedPtr*)p; } };  // 0x005766e0
struct Fn00c37740 { void* __thiscall f(void*); }; // 0x00c37740
struct Fn00bfc860 { __forceinline void f(void* p) { ((::Fn00bfc860*)this)->BaseWriteAsText((::RefObj4*)p); } };  // 0x00bfc860 cGameData::WriteAsText
// FUN_00b4c850: declared above
static const int kTypeGameDataUFO = 0xb033b403;
static const int kTypeVehicle = 0x137e8e0;
static void HolderAssign(IRefObject_s00c3a180** ppDst, IRefObject_s00c3a180* pSrc)
{
    IRefObject_s00c3a180* pOld = *ppDst;
    if (pSrc == pOld) return;
    if (pSrc != 0) vcall_addref4(pSrc);
    *ppDst = pSrc;
    if (pOld != 0) vcall_release8(pOld);
}

struct cSPGameDataUFO_s00c3a180 {
    void* mpVftbl0;
    U8a pad004[48];
    void* mpVftbl34;
    U8a pad038[0x288 - 0x38];
    IRefObject_s00c3a180* mp288;
    U8a pad28c[0x508 - 0x28c];
    void* mpVftbl508;
    U8a pad50c[0x5f4 - 0x50c];
    float mDestZ;
    float mDestX;
    float mDestY;
    U8a pad600[0x648 - 0x600];
    U8a mTimer648[0x20];
    U8a pad668[0x68c - 0x668];
    IRefObject_s00c3a180* mp68c;
    U8a pad690[0x710 - 0x690];
    IRefObject_s00c3a180* mp710;
    int   mUFOType;
    float mCurX;
    float mCurY;
    float mCurZ;
    U8a pad724[0x74c - 0x724];
    U8a mb74c;
    U8a pad74d[3];
    Vector3_s00c3a180 mDestination;
    IRefObject_s00c3a180* mp75c;
    IRefObject_s00c3a180* mp760;
    U8a pad764[0x790 - 0x764];
    IRefObject_s00c3a180* mp790;
    IRefObject_s00c3a180* mp794;
    IRefObject_s00c3a180* mp798;
    IRefObject_s00c3a180* mp79c;
    IRefObject_s00c3a180* mp7a0;
    IRefObject_s00c3a180* mp7a4;
    IRefObject_s00c3a180* mp7a8;
    IRefObject_s00c3a180* mp7ac;
    void* mp7b0;
    U8a pad7b4[0x7bc - 0x7b4];
    int   mInt7bc;
    U8a pad7c0[0x7d8 - 0x7c0];
    IRefObject_s00c3a180* mp7d8;
    U8a pad7dc[0x7f0 - 0x7dc];
    IRefObject_s00c3a180* mp7f0;
    U8a pad7f4[0x800 - 0x7f4];
    void* mp800;
    void* mp804;
    void* mp808;
    void* mp80c;
    int   md810;
    int   md814;
    void OnContextChange(int context);
    void ShutdownInternal();
    void SetNPCTool(void* pTool);
    void SetNPCToolIndexed(void* pTool, int index);
    void DeactivateBehaviorTree();   // 0x00c38510
    __forceinline void FUN_00c38b10() { ((::UFOThing*)this)->FUN_00c38b10(); }             // 0x00c38b10
    void SetFacing(const Vector3_s00c3a180* pFacing, const Vector3_s00c3a180* pUp);
    float GetContextScale();
};

static __forceinline EA::AutoRefCount<IRefObject_s00c3a180>& ToolSlot_s00c3a2b0(IRefObject_s00c3a180*& slot)
{
    return (EA::AutoRefCount<IRefObject_s00c3a180>&)slot;
}
static __forceinline int WeaponLevelAt_s00c3a2b0(void* planet)
{
    // retail shares one getter for "+0x3c": here it is the star's position, not a list of cities
    const cSPVector3& position = *(const cSPVector3*)&((const ::SP::cCivData*)planet)->GetCities();   // 0x005c65e0
    return ((::cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->GetWeaponLevel(position);
}
static __forceinline void EnableWeapon_s00c3a2b0(int toolID, int weaponLevel, IRefObject_s00c3a180*& slot)
{
    ::enableWeapon(toolID, weaponLevel, (::IRefObject_s00c3_a180**)&slot);
}

// @ 0x00c3a2b0
void cSPGameDataUFO_s00c3a180::OnContextChange(int context)
{
    void* const activePlanet = (void*)::FUN_01021240();
    const unsigned int politicalID = ((SP::cGameData*)this)->GetPoliticalID();
    void* const empire = (void*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(politicalID);

    int weaponLevel;
    if (empire != 0)
        weaponLevel = ::cEmpireGetWeaponryLevel(empire);
    else if (mp7b0 != 0)
        weaponLevel = WeaponLevelAt_s00c3a2b0(mp7b0);
    else if (activePlanet != 0)
        weaponLevel = WeaponLevelAt_s00c3a2b0(activePlanet);
    else
        weaponLevel = 0;

    if (mp790 != 0 && (bool)(unsigned char)((::SP::cSPSpaceToolData_s0104_bcc0*)mp790)->IsInUse()) {
        IRefObject_s00c3a180* const tool = mp790;
        ((::cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((::cSPToolManager_s0105_0070*)tool);
    }

    // every tool gives way to the next one, and the last place becomes free
    ToolSlot_s00c3a2b0(mp7a0).Reset();
    ToolSlot_s00c3a2b0(mp79c) = ToolSlot_s00c3a2b0(mp7a0);
    ToolSlot_s00c3a2b0(mp798) = ToolSlot_s00c3a2b0(mp79c);
    ToolSlot_s00c3a2b0(mp794) = ToolSlot_s00c3a2b0(mp798);
    ToolSlot_s00c3a2b0(mp790) = ToolSlot_s00c3a2b0(mp794);

    switch (context) {
    case 0:
        switch (mUFOType) {
        case 8:
            EnableWeapon_s00c3a2b0(kPropWeaponSet03, weaponLevel, mp798);
            EnableWeapon_s00c3a2b0(kPropWeaponSet04, weaponLevel, mp79c);
            EnableWeapon_s00c3a2b0(kPropWeaponSet05, weaponLevel, mp7a0);
            break;
        case 3:
            EnableWeapon_s00c3a2b0(kPropWeaponSet01, weaponLevel, mp798);
            EnableWeapon_s00c3a2b0(kPropWeaponSet02, weaponLevel, mp794);
            break;
        }
        break;
    case 1:
        switch (mUFOType) {
        case 8:
            EnableWeapon_s00c3a2b0(kPropWeaponSet07, weaponLevel, mp798);
            break;
        case 3:
            EnableWeapon_s00c3a2b0(kPropWeaponSet06, weaponLevel, mp798);
            break;
        }
        break;
    case 2:
        switch (mUFOType) {
        case 8:
            EnableWeapon_s00c3a2b0(kPropWeaponSet09, weaponLevel, mp798);
            break;
        case 3:
            EnableWeapon_s00c3a2b0(kPropWeaponSet08, weaponLevel, mp798);
            break;
        }
        break;
    }
}

struct il2c_vc0_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc9_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc11_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc12_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc15_s00c3a5a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc16_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc17_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc18_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc19_s00c3a5a0 {
    virtual void s0(); virtual void s1();
};
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_00b3d390(...);
struct C_00c38510_s00c3a5a0 { void FUN_00c38510(); };
struct C_0104bd50_s00c3a5a0 { int FUN_0104bd50(); };
struct C_0104fa90_s00c3a5a0 { void FUN_0104fa90(unsigned int); };
// @ 0x00c3a5a0
void cSPGameDataUFO_s00c3a180::ShutdownInternal()
{
    int t1004, t1005, t1019, t1033, t1037, t1041, t1045, t1052, t1054, t1067, t1068, t1081, t1082, t1095, t1096, t1109, t1117, t1121, t1125, t1135, t1145, t1151, t1157, t1163, t1169, t1175, t1181;
    t1004 = *(int*)&mp800;
    t1005 = 0;
    if (t1004 != t1005) {
        *(int*)&mp800 = t1005;
        ((il2c_vc0_s00c3a5a0*)t1004)->s1();
    }
    ((C_00c38510_s00c3a5a0*)this)->FUN_00c38510();
    ((SP::cCombatant*)((int)this + 1288))->ReleaseSlots();
    t1019 = *(int*)((char*)this + 44);
    if (t1019 != t1005) {
        *(int*)((char*)this + 44) = t1005;
        ((il2c_vc1_s00c3a5a0*)t1019)->s1();
    }
    ((::cInteractionTarget*)((int)this + 1488))->FUN_00ac0450();
    ((::SP::cLocomotiveObject_s00c4_32e0*)((int)this + 52))->Shutdown();
    t1033 = *(int*)&mp790;
    if (t1033 != t1005) {
        if ((unsigned char)((int)((C_0104bd50_s00c3a5a0*)t1033)->FUN_0104bd50()) != (unsigned char)0) {
            t1037 = *(int*)&mp790;
            ((C_0104fa90_s00c3a5a0*)(((int)SP::ToolManager())))->FUN_0104fa90((unsigned int)t1037);
        }
    }
    t1045 = *(int*)&mp7a0;
    if (t1045 != t1005) {
        *(int*)&mp7a0 = t1005;
        ((il2c_vc2_s00c3a5a0*)t1045)->s2();
    }
    t1052 = *(int*)&mp79c;
    t1054 = *(int*)&mp7a0;
    if (t1054 != t1052) {
        if (t1054 != t1005) {
            ((il2c_vc3_s00c3a5a0*)t1054)->s1();
        }
        *(int*)&mp79c = t1054;
        if (t1052 != t1005) {
            ((il2c_vc4_s00c3a5a0*)t1052)->s2();
        }
    }
    t1067 = *(int*)&mp79c;
    t1068 = *(int*)&mp798;
    if (t1067 != t1068) {
        if (t1067 != t1005) {
            ((il2c_vc5_s00c3a5a0*)t1067)->s1();
        }
        *(int*)&mp798 = t1067;
        if (t1068 != t1005) {
            ((il2c_vc6_s00c3a5a0*)t1068)->s2();
        }
    }
    t1081 = *(int*)&mp798;
    t1082 = *(int*)&mp794;
    if (t1081 != t1082) {
        if (t1081 != t1005) {
            ((il2c_vc7_s00c3a5a0*)t1081)->s1();
        }
        *(int*)&mp794 = t1081;
        if (t1082 != t1005) {
            ((il2c_vc8_s00c3a5a0*)t1082)->s2();
        }
    }
    t1095 = *(int*)&mp794;
    t1096 = *(int*)&mp790;
    if (t1095 != t1096) {
        if (t1095 != t1005) {
            ((il2c_vc9_s00c3a5a0*)t1095)->s1();
        }
        *(int*)&mp790 = t1095;
        if (t1096 != t1005) {
            ((il2c_vc10_s00c3a5a0*)t1096)->s2();
        }
    }
    t1109 = *(int*)&mp7a4;
    if (t1109 != t1005) {
        *(int*)&mp7a4 = t1005;
        ((il2c_vc11_s00c3a5a0*)t1109)->s2();
    }
    t1117 = *(int*)&mp7d8;
    if (t1117 != t1005) {
        ((SP::cGameNounManager*)(((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)t1117);
        t1125 = *(int*)&mp7d8;
        if (t1125 != t1005) {
            *(int*)&mp7d8 = t1005;
            ((il2c_vc12_s00c3a5a0*)t1125)->s1();
        }
    }
    ((cRoad*)((int)this + 52))->RemoveInt((int)((int)&FUN_00b4c850));
    t1135 = *(int*)&mp68c;
    if (t1135 != t1005) {
        *(int*)&mp68c = t1005;
        ((il2c_vc13_s00c3a5a0*)t1135)->s1();
    }
    ((UFOThing*)((UFOThing*)(int)this))->FUN_00c38b10();
    t1145 = *(int*)&mp75c;
    if (t1145 != t1005) {
        *(int*)&mp75c = t1005;
        ((il2c_vc14_s00c3a5a0*)t1145)->s48();
    }
    t1151 = *(int*)&mp760;
    if (t1151 != t1005) {
        *(int*)&mp760 = t1005;
        ((il2c_vc15_s00c3a5a0*)t1151)->s48();
    }
    t1157 = *(int*)&mp7f0;
    if (t1157 != t1005) {
        *(int*)&mp7f0 = t1005;
        ((il2c_vc16_s00c3a5a0*)t1157)->s1();
    }
    t1163 = *(int*)&mp710;
    if (t1163 != t1005) {
        *(int*)&mp710 = t1005;
        ((il2c_vc17_s00c3a5a0*)t1163)->s1();
    }
    t1169 = *(int*)&mp7a8;
    if (t1169 != t1005) {
        *(int*)&mp7a8 = t1005;
        ((il2c_vc18_s00c3a5a0*)t1169)->s1();
    }
    t1175 = *(int*)&mp7ac;
    if (t1175 != t1005) {
        *(int*)&mp7ac = t1005;
        ((il2c_vc19_s00c3a5a0*)t1175)->s1();
    }
    t1181 = *(int*)&mp804;
    if (t1181 != t1005) {
        *(int*)&mp804 = t1005;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1181, (EA::Messaging::IHandler *)(*(int*)&mp808), (unsigned int const *)(*(int*)&mp80c), (unsigned int)md810, (int)md814);
    }
    return;
}

extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0_s00c3a830 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c3a830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc2_s00c3a830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc3_s00c3a830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc4_s00c3a830 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
extern "C" int __cdecl FUN_00b3d390(...);
struct C_0104bd50_s00c3a830 { int FUN_0104bd50(); };
struct C_0104fa90_s00c3a830 { void FUN_0104fa90(unsigned int); };
// @ 0x00c3a830
void cSPGameDataUFO_s00c3a180::SetNPCTool(void* pTool)
{
    int t1005, t1020, t33, t1029, t1030, t1034, t1035, t1039, t1040, t1044, t1048, t1052, t1053, t1063, t1069;
    t1005 = *(int*)&mp288;
    if (t1005 != 0) {
        ((il2c_vc0_s00c3a830*)t1005)->s1();
    }
    if ((int)pTool != 0) {
        if (*(int*)((char*)this + 524) != 7) {
            t1020 = (int)((il2c_vc1_s00c3a830*)(int)pTool)->s23(48073779);
            t33 = (int)((il2c_vc2_s00c3a830*)(int)pTool)->s23((int)((-1338788861)));
            t1029 = (int)pTool;
            t1030 = (int)((il2c_vc3_s00c3a830*)t1029)->s23((int)((int)&FUN_0137e8e0));
            if (t1020 != 0) {
                t1034 = (int)this + 668;
                t1035 = (int)this + 648;
                *(::cRefCountedPtr*)t1035 = *(const ::cRefCountedPtr*)t1034;
            } else {
                do {
                    if (t33 == 0) {
                        if (t1030 == 0 || *(int*)((char*)t1030 + 2844) != 2) {
                            t1039 = (int)this + 652;
                            t1040 = (int)this + 648;
                            *(::cRefCountedPtr*)t1040 = *(const ::cRefCountedPtr*)t1039;
                            break;
                        }
                    }
                    t1044 = (int)this + (-1288);
                    t1048 = (int)this + 648;
                    ((::LayoutStreamRefOps*)t1048)->assign((::CSpuiLayout*)((int(__thiscall*)(void*, void*))(void*(__fastcall*)(::Ufo*, void*, ::ParamObj*))&::FUN_00c37740)((void*)t1044, pTool));
                } while (0);
            }
        }
    }
    if (t1005 != 0) {
        t1052 = t1005;
        t1053 = (int)((C_0104bd50_s00c3a830*)t1052)->FUN_0104bd50();
        if ((unsigned char)t1053 != (unsigned char)0) {
            if (t1005 != (int)mp288) {
                ((C_0104fa90_s00c3a830*)((int)SP::ToolManager()))->FUN_0104fa90((unsigned int)t1005);
            }
        }
    }
    t1063 = (int)this;
    ((::Fn00bfc860*)t1063)->BaseWriteAsText((::RefObj4*)pTool);
    if (t1005 != 0) {
        t1069 = t1005;
        ((il2c_vc4_s00c3a830*)t1069)->s2();
    }
    return;
}

// @ 0x00c3a930
void cSPGameDataUFO_s00c3a180::SetNPCToolIndexed(void* pTool, int index)
{
    IRefObject_s00c3a180** ppSlot = &this->mp790;
    IRefObject_s00c3a180* pOld = *ppSlot;
    if (pOld != 0)
        vcall_addref4(pOld);
    if (pTool != 0 && this->mUFOType != 7) {
        vcall_5c((IRefObject_s00c3a180*)pTool, kTypeGameDataUFO);
        vcall_5c((IRefObject_s00c3a180*)pTool, kTypeVehicle);
        switch (index) {
        case 1: ((Fn005766e0*)ppSlot)->f(&this->mp798); break;
        case 2: ((Fn005766e0*)ppSlot)->f(&this->mp79c); break;
        case 3: ((Fn005766e0*)ppSlot)->f(&this->mp7a0); break;
        }
    }
    if (pOld != 0 && ((Fn0104bd50*)pOld)->f() && pOld != *ppSlot) {
        ToolManager()->UseToolStop(pOld);
    }
    ((Fn00bfc860*)((U8a*)this + 0x508))->f(pTool);
    if (pOld != 0)
        vcall_release8(pOld);
}

extern "C" char g_15731b0[];   // 0x015731b0  the facing axis
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuat_s00c3a180;
typedef rw::math::fpu::Matrix33Template<float, 0> RwMat3_s00c3a180;
struct Orientation_s00c3a180 : RwQuat_s00c3a180 {
    Orientation_s00c3a180() {}
    Orientation_s00c3a180(const RwQuat_s00c3a180& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
static __forceinline const cSPVector3& RotateVector(cSPVector3* out, const void* v, const void* q)   // 0x0059aed0
{ return *((const cSPVector3*(__cdecl*)(cSPVector3*, const void*, const void*))&::mig59acb0::port59aed0::Rotate)(out, v, q); }
static __forceinline void SetVector(cSPVector3& out, const cSPVector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

static __forceinline float LengthSquared(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
static __forceinline float LengthOf(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 UnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / LengthOf(v);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
static __forceinline cSPVector3 Along(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 UnitCopy(const cSPVector3& v)
{
    const float inverse = 1.0f / LengthOf(v);
    cSPVector3 n(v);
    n.x *= inverse;
    n.y *= inverse;
    n.z *= inverse;
    const cSPVector3 result(n);
    return result;
}

// pFacing is used as a position and pUp as a quaternion; the signature is the one the callers have.
// @ 0x00c3aa40
void cSPGameDataUFO_s00c3a180::SetFacing(const Vector3_s00c3a180* pFacing, const Vector3_s00c3a180* pUp)
{
    cSPVector3 facing;
    {
        cSPVector3 temp;
        SetVector(facing, RotateVector(&temp, g_15731b0, pUp));
    }
    {
        const cSPVector3 unit = UnitVector(*(const cSPVector3*)pFacing);
        const cSPVector3 up = unit;
        const cSPVector3 axis = unit;

        mb74c = 0;
        ((::SP::cSPTimer*)mTimer648)->Stop();
        *(cSPVector3*)&mCurX = *(const cSPVector3*)pFacing;
        ((::SP::cSpatialObject*)&mpVftbl34)->SetPosition(*(const cSPVector3*)pFacing);
        *(cSPVector3*)&mDestination = *(const cSPVector3*)pFacing;

        cSPVector3& heading = *(cSPVector3*)&mDestZ;
        SetVector(heading, Difference(facing, Along(up, Dot(up, facing))));
        facing = heading;
        if (LengthSquared(facing) < gF_146bb70) {
            cSPVector3 orthogonal;
            heading = UnitCopy(*(const cSPVector3*)::SP::FindOrthoVector(&orthogonal, up));
            facing = heading;
        }

        RwMat3_s00c3a180 rotation;
        RwQuat_s00c3a180 rotated;
        const RwMat3_s00c3a180* matrix = ::SP::Matrix3FromFacingAndUp(&rotation, facing, axis);
        *(Orientation_s00c3a180*)(pad724 + 0xc) = Orientation_s00c3a180(*::rw::math::fpu::QuaternionFromMatrix33<float, 0>(&rotated, matrix, 0.0f));
    }
}

// @ 0x00c3ad40
__declspec(noinline) float cSPGameDataUFO_s00c3a180::GetContextScale()
{
    const cUFOKinestheticsTuning* pTuning = ::gUFOKinestheticsTuning;
    float scale;
    switch (this->mUFOType)
    {
    case 6:
        if (GetUniverseContext() == 2)
            scale = pTuning->mVelocityFactorNPC;
        else
            scale = pTuning->mPlumpTransitionScale;
        break;
    case 9:
        if (GetUniverseContext() == 2)
            scale = pTuning->mVelocityFactor;
        else
            scale = pTuning->mKeyboardMovementSpeedZoomedIn;
        break;
    case 4:
        if (GetUniverseContext() == 2)
            scale = pTuning->mNPCPlumpScale;
        else
            scale = pTuning->mUberTurretScale;
        break;
    case 2:
        if (GetUniverseContext() == 2)
            scale = pTuning->mBasePlanetScale;
        else
            scale = pTuning->mAllyScale;
        break;
    case 1:
        scale = pTuning->mPlumpDistance;
        break;
    case 3:
        scale = pTuning->mPlumpScale;
        break;
    default:
        scale = pTuning->mKeyboardMovementSpeedZoomedIn;
        break;
    }
    return scale;
}

} // namespace mig_s00c3a180

// @ 0x00c3a9f0
char cSPGameDataUFO_s00c3_a180::Initialize()
{
    if (this->mInt7bc == 0)
        return SP::AlwaysTrue();
    return 0;
}

// @ 0x00c3aa10
char cSPGameDataUFO_s00c3_a180::vtableSlot40Wrapper(int arg)
{
    char ok = ((FnB183F0*)this)->f(arg);
    if (ok != 0)
        ((FnC385D0*)this)->f();
    return ok;
}

static __forceinline cCameraManager_s00c3ae70* CameraManager()
{
    return ((cAppBase_s00c3ae70*)::SP::App())->GetCameraManager();
}
static __forceinline cSPSpacePlanetCameraController* PlanetCamera(cCameraController_s00c3ae70* camera)
{
    return camera ? (cSPSpacePlanetCameraController*)camera->QueryInterface(0x303154cd) : 0;
}
static __forceinline cCameraController_s00c3ae70* SolarCamera(cCameraController_s00c3ae70* camera)
{
    return camera ? (cCameraController_s00c3ae70*)camera->QueryInterface(0x303154cc) : 0;
}
// where v lies between lo and hi, from 0 to 1
static __forceinline float ClampedFraction(float v, float lo, float hi)
{
    return SseClamp((v - lo) / (hi - lo), 0.0f, 1.0f);
}
static __forceinline float Blend(float a, float b, float t) { return (b - a) * t + a; }
static __forceinline float DistanceToOrigin(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z));
}
static __forceinline const float& MaxOf(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline const float& MinOf(const float& a, const float& b) { return a < b ? a : b; }
static __forceinline float ZoomedInScale(const LocoF* tuning, int type) { return type == 0 ? tuning->f144 : tuning->f14c; }

// The size the ship is drawn with: it grows with the camera's distance in the solar system and galaxy views.
// @ 0x00c3ae70
float cSPGameDataUFO_s00c3_ae70::GetScale()
{
    cUFOKinestheticsTuning_s00c3_ae70* const tuning = g_168df68_s00c3_ae70;
    LocoF* const scales = (LocoF*)tuning;
    float scale = 1.0f;
    const int mode = ((const SpaceModeState*)::SP::TribeRelationshipManager())->mMode;
    const bool isEditing = mode == 1 || mode == 2;
    switch ((int)::GetUniverseContext()) {
    case 2: {   // galaxy
        if (isEditing)
            return tuning->m2BomberScale;
        if (HasFixedScale()) {
            const float fixedScale = ZoomedInScale(scales, mUFOType);
            return fixedScale;
        }
        const float tunedNear = tuning->m2HitTerrainDamage;
        const float cameraNear = FUN_01017030(2);
        const float nearDistance = MaxOf(tunedNear, cameraNear);
        const float tunedFar = tuning->m2MinAltitude;
        const float cameraFar = FUN_01017070(2);
        const float farDistance = MinOf(tunedFar, cameraFar);
        cCameraController_s00c3ae70* const camera = SolarCamera(CameraManager()->GetActiveCamera());
        if (camera) {
            const float t = ClampedFraction(camera->GetDistance(), nearDistance, farDistance);
            scale = Blend(scales->FUN_00c37550(mUFOType), scales->FUN_00c37570(mUFOType), t);
        } else {
            scale = scales->FUN_00c37550(mUFOType);
        }
        break;
    }
    case 1: {   // solar system
        if (isEditing)
            return tuning->m2MinExtent;
        if (HasFixedScale())
            return tuning->mMaxUFODamagePush;
        void* const mission = IsArchivedState_s00c3ae70();
        if (mission && !c8b520((int)((Fn801920_s00c3ae70*)mission)->f())) {
            scale = tuning->mUFODamageVelocityDecayRate;
            break;
        }
        const float tunedNear = tuning->mAltMaxAltitude;
        const float cameraNear = FUN_01017030(1);
        const float nearDistance = MaxOf(tunedNear, cameraNear);
        const float tunedFar = tuning->mAltPlumpDistance;
        const float cameraFar = FUN_01017070(1);
        const float farDistance = MinOf(tunedFar, cameraFar);
        cCameraController_s00c3ae70* const camera = FUN_00c375b0(CameraManager()->GetActiveCamera());
        if (camera) {
            const float t = ClampedFraction(camera->GetDistance(), nearDistance, farDistance);
            scale = Blend(tuning->mMaxUFODamagePush, tuning->mUFODamageVelocityDecayRate, t);
        } else {
            cViewer_s00c3ae70* const viewer = CameraManager()->GetViewer();
            cSPVector3 cameraPos;
            viewer->GetCameraLocationInfo(&cameraPos, 0, 0, 0);
            const float dx = cameraPos.x - mf718;
            const float dy = cameraPos.y - mf71c;
            const float dz = cameraPos.z - mf720;
            const float t = ClampedFraction(sqrtf(dx * dx + dy * dy + dz * dz), nearDistance, farDistance);
            scale = Blend(tuning->mMaxUFODamagePush, tuning->mUFODamageVelocityDecayRate, t);
        }
        break;
    }
    case 0: {   // on a planet
        if (isEditing)
            return tuning->m2HitSphereActiveDistance;
        if (HasFixedScale())
            return 1.0f;
        cSPSpacePlanetCameraController* const camera = PlanetCamera(CameraManager()->GetActiveCamera());
        if (camera && camera->mIsZoomedIn) {
            scale = tuning->mAllyVelocityFactor;
            break;
        }
        float altitude = 0.0f;
        if (camera) {
            altitude = camera->FUN_01017bb0();
        } else {
            cViewer_s00c3ae70* const viewer = CameraManager()->GetViewer();
            if (viewer) {
                cSPVector3 cameraPos;
                viewer->GetCameraLocationInfo(&cameraPos, 0, 0, 0);
                const float cameraDistance = DistanceToOrigin(cameraPos);
                if (cameraDistance > 1.0f) {
                    const cSPVector3 surface = ::SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(cameraPos);
                    altitude = cameraDistance - DistanceToOrigin(surface);
                }
            }
        }
        if (altitude > tuning->mFighterVelocityFactor) {
            if (mUFOType)
                scale = tuning->mKeyboardMovementSpeedZoomedOut;
            else
                scale = tuning->mUberTurretVelocityFactor;
        }
        break;
    }
    }
    return scale;
}

// @ 0x00c3b3f0
void cSPGameDataUFO_s00c3_ae70::UpdateScale()
{
    if ((mFlags84 & 0x10) != 0 && (mFlags84 & 0x20) == 0)
        return;

    float ex = mf060 - mf054;
    float ey = mf064 - mf058;
    float ez = mf068 - mf05c;
    float v[3];
    v[0] = ex;
    v[1] = ey;
    v[2] = ez;
    float* pExtent = v + 1;
    if (!(v[0] < v[1]))
        pExtent = v;
    if (v[2] > *pExtent)
        pExtent = v + 2;
    float extent = *pExtent;

    float scale = kRealOne;
    if (extent > gF_146bb70) {
        cUFOKinestheticsTuning_s00c3_ae70* pTuning = g_168df68_s00c3_ae70;
        float fighter = pTuning->mFighterScale;    // +0x2c
        float bomber = pTuning->mBomberScale;      // +0x28
        if (extent > fighter)
            scale = fighter / extent;
        else if (bomber > extent)
            scale = bomber / extent;
    }

    float r = GetScaleFactor() * GetScale() * scale;
    ((UFOLocomotive*)&mpVftbl34)->SetScale(r);
}

// @ 0x00c3b4d0
void cSPGameDataUFO_s00c3_ae70::UpdateDestinationFromTarget()
{
    void* pLoco = (char*)this + 0x34;
    typedef void* (__thiscall* VGet)(void*);
    void* pTarget = ((VGet)(*(void**)(*(char**)pLoco + 0xac)))(pLoco);
    if (pTarget == 0)
        return;

    bool bit = ((*(U32*)((char*)pTarget + 4) >> 0x11) & 1) != 0;
    if (bit) {
        mFlags84 |= 0x40;
        float f = *(float*)((char*)pTarget + 0x6c);
        mf090 = f;
        mf094 = f;
    }
    if ((*(U8*)((char*)pTarget + 6) & 1) != 0) {
        typedef void (__thiscall* Vf)(void*, void*, float);
        // Retail reads the locomotive's vtable before the two calls that compute the speed.
        char* vtable = *(char**)pLoco;
        ((Vf)(*(void**)(vtable + 0x64)))(pLoco, (char*)pTarget + 0x70, GetScaleFactor() * ((FnC37DC0*)this)->f());
        mFlags84 = (mFlags84 & ~0x10) | 0x20;
    }
}

// @ 0x00c3b560
bool cSPGameDataUFO_s00c3_ae70::OnMessage(U32 messageID, int arg)
{
    (void)arg;
    if ((messageID == 0x44f1189 || messageID == 0x67b2a95) && *(int*)((char*)this + 0x208) != 0) {
        void* pSpaceGame = SP::SpaceGameGet();
        if (((cNibbleHolder*)pSpaceGame)->HasBits()) {
            void* pServer = SP::MessageServer();
            typedef int (__thiscall* Vf)(void*, U32, int, int, int);
            ((Vf)(*(void**)(*(char**)pServer + 0x18)))(pServer, 0x67b2a95, 0, 0, 0);
            return false;
        }
        ((FnC382E0*)((char*)this - 0x5e8))->f();
    }
    return false;
}

// @ 0x00c3b5c0
void cSPGameDataUFO_s00c3_ae70::SetNPCTool(void* pTool)
{
    RefHolder_s00c3_ae70* pSlot = &mRef790;
    IRefObject_s00c3_ae70* pKeep = 0;
    IRefObject_s00c3_ae70* pCur = pSlot->mpObject;
    if (pCur != 0) {
        pCur->AddRef();
        pKeep = pCur;
    }
    if (pSlot->mpObject != 0) {
        IRefObject_s00c3_ae70* pOld = pSlot->mpObject;
        pSlot->mpObject = 0;
        pOld->Release();
    }
    ((ToolMgr_s00c3_b5c0*)SP::ToolManager())->CreateToolFromToolID(pTool, pSlot);
    if (pKeep != 0) {
        if (((Fn104BD50*)pKeep)->f() && pKeep != pSlot->mpObject)
            ((ToolMgr_s00c3_b5c0*)SP::ToolManager())->UseToolStop(pKeep);
        pKeep->Release();
    }
}

extern "C" U32 gUFOKinestheticsMessageIds[]; // 0x0146bb64

struct il2c_vc0_s00c3b630 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c3b630 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00c3b630 {
    virtual void s0();
};
struct il2c_vc3_s00c3b630 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c3b630
int cSPGameDataUFO_s00c3_ae70::ClearAttackBehaviorTarget(IRefObject_s00c3_ae70* pTarget)
{
    int t1013, t1020;
    if ((int)pTarget != 0) {
        t1013 = ((int)((il2c_vc0_s00c3b630*)pTarget)->s3((int)((-291823054))));
        t1020 = ((int)((il2c_vc1_s00c3b630*)pTarget)->s3(82049711));
    } else {
        t1013 = 0;
        t1020 = 0;
    }
    int t1047 = 0;
    if (t1013 != 0) {
        t1047 = *(int*)((char*)t1013 + 548);
    } else if (t1020 != 0) {
        t1047 = *(int*)((char*)t1020 + 1596);
    }
    if (*(int*)((char*)this + 1960) != 0) {
        ((UFOThing*)((UFOThing*)this))->FUN_00c38b10();
    }
    if ((int)pTarget != 0) {
        int t1027 = *(int*)((char*)this + 1960);
        if ((int)pTarget != t1027) {
            ((il2c_vc2_s00c3b630*)pTarget)->s0();
            *(int*)((char*)this + 1960) = (int)pTarget;
            if (t1027 != 0) {
                ((il2c_vc3_s00c3b630*)t1027)->s1();
            }
        }
    }
    if (t1013 != 0) {
        *(int*)((char*)t1013 + 548) += 1;
    } else if (t1020 != 0) {
        *(int*)((char*)t1020 + 1596) += 1;
    }
    return t1047;
}

struct il2c_vc0_s00c3b700 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c3b700 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00c3b700 {
    virtual void s0();
};
struct il2c_vc3_s00c3b700 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c3b700
int cSPGameDataUFO_s00c3_ae70::ClearDefenseBehaviorTarget(IRefObject_s00c3_ae70* pTarget)
{
    int t1013, t1020;
    if ((int)pTarget != 0) {
        t1013 = ((int)((il2c_vc0_s00c3b700*)pTarget)->s3((int)((-291823054))));
        t1020 = ((int)((il2c_vc1_s00c3b700*)pTarget)->s3(82049711));
    } else {
        t1013 = 0;
        t1020 = 0;
    }
    int t1047 = 0;
    if (t1013 != 0) {
        t1047 = *(int*)((char*)t1013 + 552);
    } else if (t1020 != 0) {
        t1047 = *(int*)((char*)t1020 + 1592);
    }
    if (*(int*)((char*)this + 1964) != 0) {
        ((UFOThing*)this)->FUN_00c38b90();
    }
    if ((int)pTarget != 0) {
        int t1027 = *(int*)((char*)this + 1964);
        if ((int)pTarget != t1027) {
            ((il2c_vc2_s00c3b700*)pTarget)->s0();
            *(int*)((char*)this + 1964) = (int)pTarget;
            if (t1027 != 0) {
                ((il2c_vc3_s00c3b700*)t1027)->s1();
            }
        }
    }
    if (t1013 != 0) {
        *(int*)((char*)t1013 + 552) += 1;
    } else if (t1020 != 0) {
        *(int*)((char*)t1020 + 1592) += 1;
    }
    return t1047;
}

// @ 0x00c3b7f0
void cUFOKinestheticsTuning_s00c3_ae70::Init()
{
    struct LocalRefPtr {
        void* mpObject;
        void Reset() {
            if (mpObject != 0) {
                void* pOld = mpObject;
                mpObject = 0;
                ((IReleased*)pOld)->Release();
            }
        }
    };
    void* pManager = SP::PropertyManager();
    LocalRefPtr* pProp = (LocalRefPtr*)&mpPropList;
    pProp->Reset();
    typedef void (__thiscall* Vf)(void*, U32, int, void*);
    ((Vf)(*(void**)(*(char**)pManager + 0x2c)))(pManager, 0x99fb6f5b, 0x2ae0c7e, pProp);
    ((cUFOKinestheticsTuning*)this)->ReadProps();
    struct LocalAutoHandler {
        void* mpServer;
        void* mpHandler;
        U32*  mpIdArray;
        int   mnIdCount;
        int   mnPriority;
        void AddHandler(void* server, void* handler, U32* ids) {
            mpServer = server;
            mpHandler = handler;
            mpIdArray = ids;
            mnIdCount = 1;
            mnPriority = 0;
            if (mpServer != 0 && mpHandler != 0) {
                typedef int (__thiscall* Vf2)(void*, void*, U32);
                ((Vf2)(*(void**)(*(char**)mpServer + 0x24)))(mpServer, mpHandler, 0xf62def);
            }
        }
    };
    ((LocalAutoHandler*)&md1a8)->AddHandler(SP::MessageServer(), this, gUFOKinestheticsMessageIds);
}

float __stdcall FUN_01005c60(uint32_t selector);   // 0x01005c60, defined in SPGonzago/SPSimulatorSpaceGame.cpp
// @ 0x00c3b880
float cUFOKinestheticsTuning_s00c3_ae70::GetGalaxyWarpMultiplier(int index, int warpMode)
{
    int t1005;
    float v_l8;
    int t1010;
    int v_l4;
    int t1022;
    t1005 = (int)this;
    v_l8 = (float)(float)(1.0f);
    if ((int)warpMode != 0) {
        if ((int)warpMode == 4) {
            v_l8 = (float)m2PlumpScale;
        }
    } else {
        t1010 = (int)::SP::SpaceGameGet() + 196;
        if ((unsigned char)(*(unsigned char*)t1010 & 32) != 0) {
            v_l8 = (float)((float)((float(__thiscall*)(void*, uint32_t))&::FUN_01005c60)(::SP::SpaceGameGet(), 5));
        }
    }
    t1022 = (int)index - 1;
    v_l4 = 0;
    *(int*)&(warpMode) = 0;
    SP::GetPropertyAsFloatArray((SP::cPropertyList const *)(*(int*)&mpPropList), 96994953, (int *)((unsigned int)&warpMode), (float **)((unsigned int)&v_l4));
    if (t1022 < (int)warpMode) {
        return (float)((*(float*)((char*)v_l4 + t1022*4) * v_l8));
    }
    return v_l8;
}

struct il2c_vc0_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc1_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc2_s00c3b9a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c3b9a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c3b9a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00c3b9a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00c3b9a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc8_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc9_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc10_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc11_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc12_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc13_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc14_s00c3b9a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc15_s00c3b9a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s00c3b9a0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0146bb80[];
extern "C" unsigned char g_0146bb88[];
extern "C" unsigned char g_0146bba8[];
extern "C" unsigned char g_0146bc10[];
extern "C" unsigned char g_0146bc18[];
extern "C" unsigned char g_0146bd14[];
extern "C" unsigned char g_0146bd28[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00c3b9a0
void cSPGameDataUFO_s00c3_ae70::Destroy()
{
    int t1002, t1004, t1012, t1018, t1024, t1026, t1027, t1028, t1032, t1038, t1044, t1051, t1061, t1067, t1073, t1079, t1085, t1091, t1097, t1103, t1109, t1111, t1112, t1116, t1123, t1129, t1143;
    t1002 = (int)this;
    t1004 = *(int*)((char*)t1002 + 1736);
    *(int*)t1002 = (int)g_0146bd28;
    *(int*)((char*)t1002 + 4) = (int)g_0146bd14;
    *(int*)((char*)t1002 + 52) = (int)g_0146bc18;
    *(int*)((char*)t1002 + 264) = (int)g_0146bc10;
    *(int*)((char*)t1002 + 1288) = (int)g_0146bba8;
    *(int*)((char*)t1002 + 1488) = (int)g_0146bb88;
    *(int*)((char*)t1002 + 1512) = (int)g_0146bb80;
    if (t1004 != 0) {
        ((::cAgentOrderManager*)t1004)->~cAgentOrderManager();
        operator delete[]((void *)t1004);
    }
    t1012 = *(int*)((char*)t1002 + 1884);
    if (t1012 != 0) {
        *(int*)((char*)t1002 + 1884) = 0;
        ((il2c_vc0_s00c3b9a0*)t1012)->s48();
    }
    t1018 = *(int*)((char*)t1002 + 1888);
    if (t1018 != 0) {
        *(int*)((char*)t1002 + 1888) = 0;
        ((il2c_vc1_s00c3b9a0*)t1018)->s48();
    }
    t1024 = *(int*)((char*)t1002 + 2052);
    if (t1024 != 0) {
        t1026 = *(int*)((char*)t1002 + 2064);
        t1027 = *(int*)((char*)t1002 + 2060);
        t1028 = *(int*)((char*)t1002 + 2056);
        *(int*)((char*)t1002 + 2052) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1024, (EA::Messaging::IHandler *)t1028, (unsigned int const *)t1027, (unsigned int)t1026, (int)((unsigned int)*(int*)((char*)t1002 + 2068)));
    }
    t1032 = *(int*)((char*)t1002 + 2048);
    if (t1032 != 0) {
        ((il2c_vc2_s00c3b9a0*)t1032)->s1();
    }
    t1038 = *(int*)((char*)t1002 + 2032);
    if (t1038 != 0) {
        ((il2c_vc3_s00c3b9a0*)t1038)->s1();
    }
    t1044 = *(int*)((char*)t1002 + 2016);
    if (((*(int*)((char*)t1002 + 2024) - t1044) & (-2)) > 2) {
        if (t1044 != 0) {
            operator delete[]((void *)t1044);
        }
    }
    t1051 = *(int*)((char*)t1002 + 2008);
    if (t1051 != 0) {
        ((il2c_vc4_s00c3b9a0*)t1051)->s1();
    }
    ((SP::cGonzagoTimer*)(t1002 + 1976))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1061 = *(int*)((char*)t1002 + 1964);
    if (t1061 != 0) {
        ((il2c_vc5_s00c3b9a0*)t1061)->s1();
    }
    t1067 = *(int*)((char*)t1002 + 1960);
    if (t1067 != 0) {
        ((il2c_vc6_s00c3b9a0*)t1067)->s1();
    }
    t1073 = *(int*)((char*)t1002 + 1956);
    if (t1073 != 0) {
        ((il2c_vc7_s00c3b9a0*)t1073)->s2();
    }
    t1079 = *(int*)((char*)t1002 + 1952);
    if (t1079 != 0) {
        ((il2c_vc8_s00c3b9a0*)t1079)->s2();
    }
    t1085 = *(int*)((char*)t1002 + 1948);
    if (t1085 != 0) {
        ((il2c_vc9_s00c3b9a0*)t1085)->s2();
    }
    t1091 = *(int*)((char*)t1002 + 1944);
    if (t1091 != 0) {
        ((il2c_vc10_s00c3b9a0*)t1091)->s2();
    }
    t1097 = *(int*)((char*)t1002 + 1940);
    if (t1097 != 0) {
        ((il2c_vc11_s00c3b9a0*)t1097)->s2();
    }
    t1103 = *(int*)((char*)t1002 + 1936);
    if (t1103 != 0) {
        ((il2c_vc12_s00c3b9a0*)t1103)->s2();
    }
    t1109 = *(int*)((char*)t1002 + 1904);
    t1111 = t1002 + 1904;
    if (t1109 != t1111) {
        do {
            t1112 = t1109;
            t1109 = *(int*)t1109;
            operator delete[]((void *)t1112);
        } while (t1109 != t1111);
    }
    t1116 = *(int*)((char*)t1002 + 1888);
    if (t1116 != 0) {
        ((il2c_vc13_s00c3b9a0*)t1116)->s48();
    }
    t1123 = *(int*)((char*)t1002 + 1884);
    if (t1123 != 0) {
        ((il2c_vc14_s00c3b9a0*)t1123)->s48();
    }
    t1129 = *(int*)((char*)t1002 + 1808);
    if (t1129 != 0) {
        ((il2c_vc15_s00c3b9a0*)t1129)->s1();
    }
    ((SP::cGonzagoTimer*)(t1002 + 1776))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1744))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1143 = *(int*)((char*)t1002 + 1676);
    if (t1143 != 0) {
        ((il2c_vc16_s00c3b9a0*)t1143)->s1();
    }
    ((SP::cGonzagoTimer*)(t1002 + 1640))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1608))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1576))->SP::cGonzagoTimer::~cGonzagoTimer();
    *(int*)((char*)t1002 + 1512) = (int)g_013eb394;
    ((::cInteractionTarget*)(t1002 + 1488))->FUN_00ac0520();
    ((::cCombatant*)(t1002 + 1288))->~cCombatant();
    ((SP::cLocomotiveObject*)(t1002 + 52))->SP::cLocomotiveObject::~cLocomotiveObject();
    ((::SP::cGameData_s00b1_81d0*)t1002)->DtorBody();
}

// @ 0x00c3bc80
int cSPGameDataUFO_s00c3_ae70::GetFieldValues(void* pOut)
{
    cVarListSerializer_s00c3_ae70 localA14;    // +0x508 serialiser (constructed first, lower in the frame)
    cVarListSerializer_s00c3_ae70 local1428;   // `this` serialiser

    int sum = ((FnB18420*)this)->f(pOut);
    sum += ((FnC0AF90*)((char*)this + 0x34))->f(pOut);

    localA14.ctor((char*)this + 0x508, (void*)g_1570858, 0x1a80d26);
    sum += localA14.GetFields(pOut);

    local1428.ctor(this, (void*)&gUFOSerializerList, 0x1a80d26);
    sum += local1428.GetFields(pOut);

    return sum;
}

// @ 0x00c3be10
__declspec(noinline) float cSPGameDataUFO_s00c3_ae70::GetScaleRadius()
{
    float v[3];
    v[0] = mf078 - mf06c;
    v[1] = mf07c - mf070;
    v[2] = mf080 - mf074;
    float* pExtent = v + 1;
    if (!(v[0] < v[1]))
        pExtent = v;
    if (v[2] > *pExtent)
        pExtent = v + 2;

    return GetScale() * *pExtent * gF_1471064;
}

#include "SP/cSpatialObject.h"
#include "SP/tNavigationGoal.h"
// Inlined in retail; the headers only declare them.
template <> inline eastl::vector<SP::tNavigationWaypoint, eastl::sp_vector_allocator>::~vector()
{
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}
inline SP::tNavigationWaypoint::tNavigationWaypoint(const cSPVector3& position, float distance)
    : destination(position), stopDistance(distance), type(kCircle), flags(0)
{
}
// The header's vector has no constructor of its own, so the goal empties its path before it fills in the next waypoint.
inline void ClearPath(eastl::vector<SP::tNavigationWaypoint, eastl::sp_vector_allocator>& path)
{
    path.mpBegin = 0;
    path.mpEnd = 0;
    path.mpCapacity = 0;
}
inline SP::tNavigationGoal::tNavigationGoal(const cSPVector3& destination, float stopDistance, float acceptableDistance)
    : nextWaypoint((ClearPath(path), destination), stopDistance), facing(0.0f, 0.0f, 0.0f), movementMode(kStopOnArrival),
      acceptableStopDistance(acceptableDistance), stopFacing(kPointNine), cachedDistanceToGoal(gF_146bb6c), noProgressTime(0.0f),
      movementFlags(0)
{
}
inline SP::tNavigationGoal::~tNavigationGoal() {}
struct Locomotive_s00c3ae70 : SP::cSpatialObject {   // the cLocomotiveObject base at +0x34
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void SetGoal(const SP::tNavigationGoal& goal);   // +0xdc
};
static __forceinline void SetVector(cSPVector3& out, const cSPVector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
static __forceinline float LengthOf(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 UnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / LengthOf(v);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
static __forceinline cSPVector3 Scaled(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

// @ 0x00c3be70
__declspec(noinline) void cSPGameDataUFO_s00c3_ae70::SetHeading(const cSPVector3* pDir)
{
    SetVector(mDestination, Scaled(UnitVector(*pDir), mf768));
    mb74c = 0;
    ((::SP::cSPTimer*)((char*)this + 0x648))->Stop();
    ((Locomotive_s00c3ae70*)&mpVftbl34)->SetGoal(SP::tNavigationGoal(mDestination, 1.0f, 2.0f));
}

// @ 0x00c3bfe0
__declspec(noinline) void cSPGameDataUFO::SetDestination(const Vector3* pDest)
{
    mPart75c.mRef760 = mbWarping ? mPart75c.mRef75C : RefHolder();
    mPart75c.mRef75C.Reset();
    mPart75c.mInt764 = 0;
    mDestination = *pDest;
    mbWarping = 0;
    if (mUFOType == 0)
        ((::SP::cSPTimer*)((char*)this + 0x648))->Stop();
    EmitDestParam(this);
}

// @ 0x00c3c190
void cSPGameDataUFO::SetDestination(cPlanet* pPlanet)
{
    mPart75c.mRef760 = mbWarping ? mPart75c.mRef75C : RefHolder();
    mPart75c.mRef75C = (IRefObject*)pPlanet;
    mPart75c.mInt764 = 0;
    typedef Vector3* (__thiscall* VGet)(void*);
    void* pObj = (void*)pPlanet;
    Vector3* pd = ((VGet)(*(void**)(*(char**)pObj + 0x2c)))(pObj);
    mDestination = *pd;
    mbWarping = 0;
    ((::SP::cSPTimer*)((char*)this + 0x648))->Stop();
    EmitDestParam(this);
}

struct il2c_vc0_s00c3c360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc1_s00c3c360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
};
struct il2c_vc2_s00c3c360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc3_s00c3c360 {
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
    virtual void s55(int);
};
struct C_005c65e0_s00c3c360 { int FUN_005c65e0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_rs3_s00c3c360 { int m[3]; };
// @ 0x00c3c360
void cSPGameDataUFO::SetDestinationFromCities(int param)
{
    int t1031, t1032, t1033;
    float t1038, t1039, t1042, t1043, t1044, t1045;
    int v_l116[29];
    float t1048;
    float t1049;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 1884);
    int t1005 = 0;
    if (t1004 != t1005) {
        *(int*)((char*)t1003 + 1884) = t1005;
        ((il2c_vc0_s00c3c360*)t1004)->s48();
    }
    int t1012 = *(int*)((char*)t1003 + 1888);
    int t1014 = *(int*)((char*)t1003 + 1884);
    if (t1014 != t1012) {
        if (t1014 != t1005) {
            ((il2c_vc1_s00c3c360*)t1014)->s47();
        }
        *(int*)((char*)t1003 + 1888) = t1014;
        if (t1012 != t1005) {
            ((il2c_vc2_s00c3c360*)t1012)->s48();
        }
    }
    mPart75c.mInt764 = (int)param;
    *(il2c_rs3_s00c3c360*)((char*)t1003 + 1872) = *(il2c_rs3_s00c3c360*)((int)((C_005c65e0_s00c3c360*)param)->FUN_005c65e0());
    mbWarping = (unsigned char)((unsigned char)t1005);
    ((SP::cSPTimer*)(t1003 + 1608))->Stop();
    (v_l116[0]) = t1005;
    (v_l116[1]) = t1005;
    (v_l116[2]) = t1005;
    (*(float*)&v_l116[5]) = (*(float*)((char*)t1003 + 1872));
    (*(float*)&v_l116[6]) = (*(float*)((char*)t1003 + 1876));
    (*(float*)&v_l116[7]) = (*(float*)((char*)t1003 + 1880));
    (*(float*)&v_l116[8]) = (1.0f);
    (v_l116[9]) = t1005;
    (*(unsigned char*)&v_l116[19]) = (unsigned char)((unsigned char)t1005);
    (*(float*)&v_l116[20]) = ((float)0);
    (*(float*)&v_l116[21]) = ((float)0);
    (*(float*)&v_l116[22]) = ((float)0);
    (v_l116[23]) = 1;
    (*(float*)&v_l116[24]) = (2.0f);
    (*(float*)&v_l116[25]) = (0.9f);
    (*(float*)&v_l116[26]) = (3.402823466e38f);
    (*(float*)&v_l116[27]) = ((float)0);
    (v_l116[28]) = t1005;
    ((il2c_vc3_s00c3c360*)((t1003 + 52)))->s55(((int)&v_l116));
    int t1053 = (v_l116[0]);
    if (t1053 != t1005) {
        if (*(int*)((char*)t1053 - 4) != t1005) {
            operator delete[]((void *)t1053);
        }
    }
}

extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00c3c4d0
int cSPGameDataUFO::GetNextCollision(Vector3* pOut)
{
    int t1001 = (int)this + 1904;
    if (*(int*)t1001 != t1001) {
        int t1004 = ((int)(*(volatile int*)t1001)) + 8;
        int t1006 = *(int*)t1004;
        *(int*)(char*)pOut = (int)(((int)(*(int*)((char*)t1004 + 4))));
        *(int*)((char*)pOut + 4) = (int)(((int)(*(int*)((char*)t1004 + 8))));
        *(int*)((char*)pOut + 8) = (int)(((int)(*(int*)((char*)t1004 + 12))));
        int t1011 = *(int*)t1001;
        *(int*)((char*)(((int)(*(int*)((char*)t1011 + 4))))) = (int)(((int)(*(int*)t1011)));
        *(int*)((char*)(((int)(*(int*)t1011))) + 4) = (int)(((int)(*(int*)((char*)t1011 + 4))));
        operator delete[]((void *)t1011);
        return t1006;
    }
    return 0;
}

struct ShipPoint_00c3c520 { float x, y, z; };
// ---- the ship's destruction
struct ShipPlace_00c3c520 {                     // a placed object: the ship's own base at +0x34, and the inventory's
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                                            // +0x2c
    virtual const rw::math::fpu::QuaternionTemplate<float, 0>& GetOrientation();        // +0x30
    virtual float GetScale();                                                           // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual float GetRadius();                                                          // +0x70
    virtual float GetHeight();                                                          // +0x74
};
struct PlayerShip_00c3c520 {                    // what the simulator's GetPlayerInventory returns
    char pad00[0x34];
    ShipPlace_00c3c520 mPlace;
};
struct ShipEffect_00c3c520 {                    // SP::cIVisualEffect
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Start(int hard) = 0;                                                       // +0x08
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void SetTransform(const cSPTransform& transform) = 0;                           // +0x18
    virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0; virtual void v40() = 0;
    virtual void SetFloatParams(int param, const float* values, int count) = 0;             // +0x44
    virtual void SetIntParams(int param, const uint32_t* values, int count) = 0;            // +0x48
};
struct ShipEffects_00c3c520 { virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual bool CreateVisualEffect(uint32_t id, int flags, ShipEffect_00c3c520** effect) = 0; };      // +0x2c
struct ShipEffectRef_00c3c520 {                 // EA::AutoRefCount<SP::cIVisualEffect>
    ShipEffect_00c3c520* mpObject;
    ShipEffect_00c3c520** operator&()
    {
        if (mpObject) {
            ShipEffect_00c3c520* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct ShipTool_00c3c520 {
    virtual void v00() = 0;
    virtual int AddRef() = 0;                   // +0x04
    virtual int Release() = 0;                  // +0x08
};
struct ShipToolRef_00c3c520 {                   // EA::AutoRefCount of the active tool
    ShipTool_00c3c520* mpObject;
    ShipToolRef_00c3c520(ShipTool_00c3c520* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ~ShipToolRef_00c3c520() { if (mpObject) mpObject->Release(); }
};
extern "C" void __fastcall FUN_00ad79d0(void* self, int, const void* position, const void* orientation);   // 0x00ad79d0
typedef void (__thiscall *InitCameraMessage_00c3c520)(void* self, const void* position, const void* orientation);
struct C_00ad7ad0 { void FUN_00ad7ad0(); };
struct ShipCameraMessage_00c3c520 {             // the trigger's camera message, 0x30 bytes
    int   mWords[7];
    float mHeight;                              // +0x1c
    float mRadius;                              // +0x20
    int   mWords24[3];
    ~ShipCameraMessage_00c3c520() { ((C_00ad7ad0*)this)->FUN_00ad7ad0(); }
};
void* __cdecl FUN_00ffbe50();                   // 0x00ffbe50, the player's ship simulator
static __forceinline PlayerShip_00c3c520* PlayerShip() { return (PlayerShip_00c3c520*)((::SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory(); }
struct ShipMatrix_00c3c520 { float m[9]; };
extern const ShipMatrix_00c3c520 kIdentityRotation_00c3c520;        // 0x0168e534
extern const cSPVector3 kNoTranslation_00c3c520;                     // 0x0168e558
struct ShipTransform_00c3c520 {                 // cSPTransform, with its constructor in view
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3     mTranslation;
    float          mScale;
    ShipMatrix_00c3c520 mRotation;
    ShipTransform_00c3c520() : mFlags(0), mModificationCount(0), mTranslation(kNoTranslation_00c3c520), mScale(1.0f)
    { ((rw::math::fpu::Matrix33Template<float, 0>&)mRotation).Assign((const rw::math::fpu::Matrix33Template<float, 0>&)kIdentityRotation_00c3c520); }
    void SetRotation(const ShipMatrix_00c3c520& r) { mRotation = r; mFlags |= 2; mModificationCount++; }
    void SetTranslation(const ShipPoint_00c3c520& p) { (ShipPoint_00c3c520&)mTranslation = p; mFlags |= 4; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
};
struct DyingShip_00c3c520 {                     // SP::cSPGameDataUFO, as this function sees it
    char      pad000[0x34];
    ShipPlace_00c3c520 mPlace;                  // +0x34
    char      pad038[0x77c - 0x38];
    bool      mbFlag77c;                        // +0x77c
    bool      mbFlag77d;                        // +0x77d
    uint32_t  mColor;                           // +0x780
    uint32_t  mField784;
    uint32_t  mSecondColor;                     // +0x788
    char      pad78c[0x7f0 - 0x78c];
    ShipEffectRef_00c3c520 mpDeathEffect;       // +0x7f0
    void StartPlayerDeathSequence();
};
struct ShipList_00c3c520 { ShipList_00c3c520* mpNext; };

namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }                       // 0x00ae09b0
struct cTriggerMgr { int PostTrigger(int, int, int, unsigned int*, int, int); };                      // 0x00ae0930
struct cEmpire_s0108_db30 { void* GetShipList(); };                                                   // 0x0108db30
namespace SP {
struct cSPUISpace_s0106_6a40 { void FUN_01066d60(); };                                                // 0x01066d60
}

// @ 0x00c3c520
void DyingShip_00c3c520::StartPlayerDeathSequence()
{
    ((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
    ::SP::gpSpaceTokenTranslator->mpDestroyedUFO = (::SP::cGameData_s00c3_cd60*)PlayerShip();

    ShipCameraMessage_00c3c520 message;
    ((InitCameraMessage_00c3c520)&FUN_00ad79d0)(&message, &PlayerShip()->mPlace.GetPosition(), &PlayerShip()->mPlace.GetOrientation());
    message.mHeight = PlayerShip()->mPlace.GetHeight();
    message.mRadius = PlayerShip()->mPlace.GetRadius();
    ((Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x14a4c5f5, (int)&message, 0);

    ShipList_00c3c520* const allies = (ShipList_00c3c520*)((cEmpire_s0108_db30*)FUN_00ffbe50())->GetShipList();
    if (allies->mpNext == allies) {
        if (GetUniverseContext() == 2)
            ((::cTriggerMgr*)::SP::TribeRelationshipManager())->PostTrigger((int)"SPG_PlayerDestroyed_PrePosse_Galaxy", 1, 0, 0, 0, 0);
        else
            ((::cTriggerMgr*)::SP::TribeRelationshipManager())->PostTrigger((int)"SPG_PlayerDestroyed_PrePosse_NotGalaxy", 1, 0, 0, 0, 0);
    } else {
        ((::cTriggerMgr*)::SP::TribeRelationshipManager())->PostTrigger((int)"SPG_PlayerDestroyed_PostPosse", 1, 0, 0, 0, 0);
    }

    ((ShipEffects_00c3c520*)::SP::EffectsManager())->CreateVisualEffect(0x4d42643, 0, &mpDeathEffect);
    ((::SP::cSPUISpace_s0106_6a40*)FUN_010666a0())->FUN_01066d60();
    if (mbFlag77c) {
        mbFlag77c = false;
        mbFlag77d = true;
    }

    ShipToolRef_00c3c520 tool((ShipTool_00c3c520*)((::SP::cAppModeEditorBase*)((::SP::cSPSimulatorSpaceGame*)::SP::SpaceGameGet())->GetPlayerInventory())->GetPhysicsWorld());
    if (tool.mpObject && ((::Fn104BD50*)tool.mpObject)->f())
        ((cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070*)tool.mpObject);

    if (mpDeathEffect.mpObject) {
        uint32_t colors[2];
        colors[0] = mColor;
        colors[1] = mSecondColor;
        mpDeathEffect.mpObject->SetIntParams(6, colors, 2);
        const float scale = mPlace.GetScale();
        mpDeathEffect.mpObject->SetFloatParams(1, &scale, 1);
        ShipTransform_00c3c520 transform;
        ShipMatrix_00c3c520 rotation;
        transform.SetRotation((const ShipMatrix_00c3c520&)::SP::QuaternionToMatrix((rw::math::fpu::Matrix33Template<float, 0>&)rotation, mPlace.GetOrientation()));
        transform.SetTranslation((const ShipPoint_00c3c520&)mPlace.GetPosition());
        transform.SetScale(scale);
        mpDeathEffect.mpObject->SetTransform((const cSPTransform&)transform);
        mpDeathEffect.mpObject->Start(0);
    }
}

__forceinline void Fn3be70::f(void* p) { ((cSPGameDataUFO_s00c3_ae70*)this)->SetHeading((const cSPVector3*)p); }   // 0x00c3be70
__forceinline float cSPGameDataUFO_s00c3_ae70::GetScaleFactor() { return ((::mig_s00c3a180::cSPGameDataUFO_s00c3a180*)this)->GetContextScale(); }   // 0x00c3ad40
__forceinline float cSteered::GetFollowDist() { return ((cSPGameDataUFO_s00c3_ae70*)this)->GetScaleRadius(); }
__forceinline void cSteered::SetTargetDist(float d) { ((UFO*)this)->func3daa0(d); }
__forceinline void cSteered::SetFollow(float w, const cSPVector3* v) { ((UFO*)this)->func3db50(*(void**)&w, (void*)v); }
__forceinline float cSteerConfig::GetBlend() { return ((cSteerConfig_s00c3_7470*)this)->GetBlend(); }
__forceinline float cSteerConfig::GetGalaxyWarpTime(int kind, int mode, float dist) { return ((cUFOKinestheticsTuning_s00c3_a180*)this)->GetGalaxyWarpTime(kind, mode, dist); }
namespace SP { __forceinline void cSPGameDataUFO_s00c3_cd60::StartPlayerDeathSequence() { ((::DyingShip_00c3c520*)this)->StartPlayerDeathSequence(); } }   // 0x00c3c520

// @ 0x00c3c810
void __stdcall FUN_00c3c810(ListNodeBase* pHead, const CollisionInfo* pValue)
{
    CollisionNode* pNode = (CollisionNode*)operator new[](0x18, kAllocTagSimulator, 0, 0,
                                                        (char*)kEastlAllocFile, 0xd1);
    CollisionInfo* pDst = &pNode->mValue;
    if (pDst != 0) {
        pDst->mNounID      = pValue->mNounID;
        pDst->mPosition.x  = pValue->mPosition.x;
        pDst->mPosition.y  = pValue->mPosition.y;
        pDst->mPosition.z  = pValue->mPosition.z;
    }
    pNode->mpNext = pHead;
    pNode->mpPrev = pHead->mpPrev;
    pHead->mpPrev->mpNext = pNode;
    pHead->mpPrev = pNode;
}

// @ 0x00c3c870
cSPGameDataUFO::cSPGameDataUFO()
    : mf5ec(0.0f), mf5f0(0.0f), mv5f4(&g_vZero.x), mf600(0.0f), mf604(0.0f), mb608(0),
      mv60c(&g_vZero.x), mv618(&g_vZero.x), mb624(0),
      mb688(0), mb689(0), md68c(0), mb690(0), mb691(0),
      mf694(0.0f), mf698(0.0f), mf69c(0.0f), mf6a0(0.0f), mf6a4(0.0f), mf6a8(0.0f), mf6ac(0.0f),
      mv6bc(&gF_15731bc),
      md710(0), mUFOType(-1),
      mNextPosition(&gF_15731bc), mNextVelocity(&g_vZero.x), mNextOrientation(&gF_15731c8), mOffsetFromPosition(&g_vZero.x),
      mbWarping(1), mDestination(&gF_15731bc),
      mb77c(1), mb77d(0), mb77e(0), mb78c(1), mb78d(0), mp7b0(0), mp7dc(0),
      mf7f4(0.0f), mf7f8(0.0f), mInt7fc(-1), mp804(0), mp808(0), mp80c(0)
{
    mv038 = *(const Vector3*)&gF_15731bc;

    void* p = operator new[](0x10, kAllocTagSimulator, 0, 0, 0, 0);
    if (p != 0)
        p = FUN_0105d1d0((::cSummarizerD1D0*)p);
    else
        p = 0;
    ((FnC421B0*)&mpVftbl34)->f(p);

    mInt224 = 5;

    const wchar_t* pEnd = g_wsz_UninitUfoName;
    while (*pEnd != 0)
        ++pEnd;
    const int length = (int)(pEnd - g_wsz_UninitUfoName);
    ((Fn423650*)&mName)->f((void*)g_wsz_UninitUfoName, (void*)(g_wsz_UninitUfoName + length));
}

inline cSPVector3& cSPVector3::operator=(rw::math::fpu::Vector3Template<float, 0> const& v) { x = v.x; y = v.y; z = v.z; return *this; }

// 0x00436ce0: a header inline that retail keeps out of line; cl still sees that it only reads the vector passed in.
inline __declspec(noinline) cSPVector3 Vector3_Normalize(const cSPVector3& v)
{
    const float x = v.x, y = v.y, z = v.z;
    const float inverse = 1.0f / sqrtf(x * x + y * y + z * z);
    return cSPVector3(x * inverse, y * inverse, z * inverse);
}

namespace SP {
typedef ::rw::math::fpu::Vector3Template<float, 0> HitVector;
typedef const ResourceKey* (__fastcall *EmpireUFOKeyFn)(void* empire);
typedef bool (__fastcall *UFOTestFn)(Ufo* ufo);
static __forceinline float Dot(const HitVector& a, const HitVector& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline cSPVector3 Scaled(const HitVector& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline HitVector ScaledVector(const HitVector& v, const float& scale)
{
    const float x = v.x * scale, y = v.y * scale, z = v.z * scale;
    HitVector r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline HitVector Difference(const HitVector& a, const HitVector& b)
{
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    HitVector r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline void Accumulate(HitVector& sum, HitVector v)
{
    const float x = sum.x + v.x, y = sum.y + v.y, z = sum.z + v.z;
    sum.x = x;
    sum.y = y;
    sum.z = z;
}

// @ 0x00c3cd60
void cSPGameDataUFO_s00c3_cd60::TakeHit(float damage, int attackerPoliticalID, int damageType, const Vector3_s00c3_cd60& direction, cCombatant_s00c3_cd60* pAttacker)
{
    if (SP::GetCurrentGameMode() == 0x1654c10 && mUFOType == 0)
        return;

    if (damageType == 10) {
        cCombatant_s00c3_cd60::TakeHit(damage, attackerPoliticalID, damageType, direction, pAttacker);
        return;
    }

    if (IsInvulnerable() || IsGamePaused() || mDeathState == 2)
        return;
    if (mCombatState == 3 && damageType != 5)
        return;
    if (GetUniverseContext() == 0 && mUFOType == 0 && ((cUFOSimulator_s00ff_c090*)GetUFOSimulator_s00c3_cd60())->IsPlayerDying())
        return;

    if (pAttacker && pAttacker->ToGameData()->IsDestroyed())
        pAttacker = 0;

    cSPGameDataUFO_s00c3_cd60* pAttackerUFO = FUN_00ae3370(pAttacker);
    if (pAttackerUFO) {
        if (pAttackerUFO->mUFOType == 3)
            attackerPoliticalID = SP::GetPlayerEmpireID();
        if (GetPoliticalID() == attackerPoliticalID)
            return;
        if (mUFOType == 3) {
            if (attackerPoliticalID == SP::GetPlayerEmpireID())
                return;
            if (pAttackerUFO->mUFOType == 3)
                return;
        }
    }

    void* pAttackerBuilding = FUN_00bcd430(pAttacker);
    if (pAttackerBuilding) {
        if (GetPoliticalID() == attackerPoliticalID)
            return;
        if (mUFOType == 3 && attackerPoliticalID == SP::GetPlayerEmpireID())
            return;
    }

    AddHostileUnit(pAttacker);

    int type = mUFOType;
    if (type != 0 && type != 3 &&
        (pAttackerBuilding ||
         (pAttackerUFO && pAttackerUFO->mUFOType != 0 && pAttackerUFO->mUFOType != 3)))
    {
        damage *= GetSpaceCombatTuning()->GetDamageMultiplier();
    }

    if (GetUniverseContext() == 0 && damageType != 8) {
        cSPVector3 impulse = Scaled(direction, damage);
        const float lengthSq = Dot(impulse, impulse);
        if (lengthSq > 1.5258789e-05f) {
            cSPVector3 up = Vector3_Normalize(GetPosition());
            impulse = Difference(impulse, ScaledVector(ScaledVector(up, Dot(up, impulse)), 0.9f));
            impulse = Vector3_Normalize(impulse);
            if (mbAtDestination)
                mbRotateTowardsDestination = false;
            float scale1 = gpUFOTuning->mImpulseScale;
            float scale2 = gpUFOTuning->mImpulseScale2;
            float base = gpUFOTuning->mImpulseBase;
            mbAtDestination = false;
            ((SP::cSPTimer*)&mHoverTimer)->Stop();
            float length = sqrtf(lengthSq);
            Accumulate(mDestination, Scaled(impulse, length * scale1 + base));
            Accumulate(mDamageVelocity, Scaled(impulse, length * scale2 + base));
            Accumulate(mOffsetDueToDamage, Scaled(impulse, length * scale2 + base));
        }
    }

    if (mUFOType == 3 && mHealthPoints == mMaxHealthPoints && damage > 0.0f) {
        cEmpire_s00c3_cd60* empire = ((cStarManager_s00c3_cd60*)SP::StarManager())->GetEmpireByID(GetPoliticalID());
        if (empire)
            PlayEmpireHitSound(empire);
    }

    cCombatant_s00c3_cd60::TakeHit(damage, attackerPoliticalID, damageType, direction, pAttacker);

    if (mUFOType == 0) {
        EA::AutoRefCount_s00c3_cd60<cSpaceToolData> tool(((cSpaceToolData*)((SP::cAppModeEditorBase*)SpaceGameGet()->GetPlayerInventory())->GetPhysicsWorld()));
        if (tool)
            tool->mbInUse = true;
        mCombatState = 1;
        if (pAttacker) {
            cSpaceToolData* activeTool = ((cSpaceToolData*)((SP::cAppModeEditorBase*)SpaceGameGet()->GetPlayerInventory())->GetPhysicsWorld());
            cUFOSimulator* sim = GetUFOSimulator_s00c3_cd60();
            if (!sim->ffc320() && !((tHost_s00ff_c2d0*)sim)->FUN_00ffc2d0() && FUN_0102af80(activeTool, pAttacker->ToGameData()))
                sim->ffd710(activeTool, pAttacker);
        }
    }

    if (SP::GetCurrentGameMode() == SP::kSpaceMode && attackerPoliticalID == SP::GetPlayerEmpireID()) {
        cMission* mission = AsRaidMission(mOwnerMission);
        if (!mission || !mission->mbIgnoreAwareness)
        {
            ::SimUniverse* universe = (::SimUniverse*)cSimulatorUniverse::sInstance;
            universe->AdjustAwareness(GetPoliticalID(), (::eAwarenessAdjustment)5);
        }
    }

    bool destroyed = false;
    if (mHealthPoints <= 0.0f) {
        if (mUFOType == 0) {
            SpaceGameGet()->f5180(10);
            GetController_00675250()->SetFlags(0xd456d958, 0x10, 1);
            if (!((cHud_s00a9_8020*)SP::GetHud())->IsActive() && !((EA::ResourceMan::DatabasePackedFile*)SP::GetHud())->EA::ResourceMan::DatabasePackedFile::GetAccessFlags())
                StartPlayerDeathSequence();
            ResourceKey key1(0, 0, 0);
            ResourceKey key2(0, 0, 0);
            ResourceKey key3(0, 0, 0);
            PostUFOEvent(0x949ace8, 0, *((EmpireUFOKeyFn)FUN_00c326b0)(SP::GetPlayerEmpire()), &key3, 0, 0, &key2, &key1);
            cSimulatorUniverse::sInstance->OnPlayerDeath(attackerPoliticalID);
        }
        else {
            if (pAttackerUFO && (pAttackerUFO->mUFOType == 0 || pAttackerUFO->mUFOType == 3) &&
                GetUniverseContext() == 0)
            {
                float chance = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->GetLootUFOMoneyChance(mUFOType);
                if (((EA::Random::RandomLinearCongruential*)&sMathRandom)->RandomDoubleUniform() <= chance)
                    FUN_0102ba30(mNextPosition, this);
            }

            if (mUFOType == 3) {
                cEmpire_s00c3_cd60* empire = ((cStarManager_s00c3_cd60*)SP::StarManager())->GetEmpireByID(GetPoliticalID());
                if (empire)
                    PlayEmpireDestroyedSound(empire);
                if (GetPoliticalID() != SP::GetPlayerEmpireID()) {
                    if (!((cHashTableD*)((cPlanet_s00c3_cd60*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->Contains(0xfce7461)) {
                        gpSpaceTokenTranslator->mpDestroyedUFO = this;
                        MessageRouter()->Post(0x39c4d972, cMessageData(this, 0));
                        TriggerTutorialEvent("SPG_PlayerDestroyedPossee", 0xfce7461, 1);
                    }
                    int politicalID = GetPoliticalID();
                    if (politicalID != -1 && politicalID != SP::GetPlayerEmpireID()) {
                        SP::RelationshipManager()->RecordEvent(GetPoliticalID(), SP::GetPlayerEmpireID(), SP::kRESpaceDestroyAllyUFO, 1.0f);
                        EventLog()->PostFeedbackEvent(0x86862dec, 0x131a9f54, 0, 0, 1, 0);
                    }
                    AutoRefCount effect;
                    if (((EA::Swarm::IEffectsManager*)SP::EffectsManager())->CreateVisualEffect(0x3e2cc60, 0, effect.AsPPTypeParam())) {
                        XformMsg transform;
                        transform.SetOffset(GetPosition());
                        effect->SetSourceTransform(transform);
                        effect->Start(0);
                    }
                }
                GetUFOSimulator_s00c3_cd60()->RemovePoliticalID(GetPoliticalID(), 0);
            }
            else if (mUFOType != 0) {
                if (GetPoliticalID() != -1 && attackerPoliticalID != -1) {
                    cMission* mission = AsRaidMission(mOwnerMission);
                    if (!mission || !mission->mbIgnoreAwareness)
                        SP::RelationshipManager()->RecordEvent(GetPoliticalID(), attackerPoliticalID, SP::kRESpaceDestroyUFO, 1.0f);
                    cEmpire_s00c3_cd60* empire = ((cStarManager_s00c3_cd60*)SP::StarManager())->GetEmpireByID(GetPoliticalID());
                    if (empire) {
                        ResourceKey key1(0, 0, 0);
                        ResourceKey key2(0, 0, 0);
                        ResourceKey key3(0, 0, 0);
                        PostUFOEvent(0xbc7c7b37, empire, *((EmpireUFOKeyFn)FUN_00c326b0)(empire), &key3, 0, 0, &key2, &key1);
                    }
                }
            }

            AutoRefCount effect;
            if (mUFOType == 4)
                ((EA::Swarm::IEffectsManager*)SP::EffectsManager())->CreateVisualEffect(0x3d6f82d, 0, effect.AsPPTypeParam());
            else
                ((EA::Swarm::IEffectsManager*)SP::EffectsManager())->CreateVisualEffect(0x3d6f830, 0, effect.AsPPTypeParam());
            if (effect) {
                int modelIDs[2] = { mModelKeyInstance, mModelKeyGroup };
                effect->SetIntParams(6, modelIDs, 2);
                float radius = GetBoundingRadius();
                effect->SetFloatParams(1, &radius, 1);
                XformMsg transform;
                transform.SetRotation(GetOrientation());
                transform.SetOffset(GetPosition());
                transform.SetScale(radius);
                effect->SetSourceTransform(transform);
                effect->Start(0);
            }
            destroyed = true;
            DestroyCreature((cCreatureData*)this, 0);
        }
    }

    if (SP::GetCurrentGameMode() == SP::kSpaceMode && attackerPoliticalID == SP::GetPlayerEmpireID() && destroyed)
        GetController_00675250()->AutoTest(0x2a7c313d, 1);

    if (mUFOType == 0 && ((UFOTestFn)::FUN_00c372c0)((Ufo*)this)) {
        if (((SP::cSPTimer*)SP::GetMissionManager())->IsRunning()) {
            cPlanet_s00c3_cd60* planet = ((cPlanet_s00c3_cd60*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
            if (planet && !((cHashTableD*)planet)->Contains(0x6627799)) {
                ((SP::cPlayer_s00c7_7380*)planet)->HasFlagOrInsert(0x6627799);
                ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(0xe8aec881);
            }
        }
    }
}
}  // namespace SP

// @ 0x00c3daa0
__declspec(noinline) void UFO::func3daa0(float val)
{
    char* self = (char*)this;
    *(float*)(self + 0x768) = val;
    void* key = self + 0x750;
    ((Fn3be70*)self)->f(key);
}

// @ 0x00c3dac0
void UFO::func3dac0(void* p)
{
    char* self = (char*)this;
    char* dst = self + 0x7e0;
    if ((char*)p != dst) {
        void** v = (void**)p;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)dst)->assign((wchar_t const*)v[0], (wchar_t const*)v[1]);
    }
}

// @ 0x00c3dae0
void UFO::func3dae0(float* p)
{
    char* self = (char*)this;
    if (GetUniverseContext() == 0) {
        ((Fn3be70*)self)->f(p);
        *(float*)(self + 0x768) = (float)sqrt(p[0] * p[0] + p[1] * p[1] + p[2] * p[2]);
        ((Fn3be70*)self)->f(self + 0x750);
    } else {
        ((Fn3bfe0*)self)->f(p);
    }
    ((Fn37e60*)self)->f();
}

// @ 0x00c3db50
__declspec(noinline) void UFO::func3db50(void* a, void* b)
{
    int v_l16[4];
    (v_l16[0]) = (int)a;
    (*(float*)&v_l16[1]) = *(float*)(char*)b;
    int t1006 = (int)this + 1904;
    (*(float*)&v_l16[2]) = *(float*)((char*)b + 4);
    (*(float*)&v_l16[3]) = *(float*)((char*)b + 8);
    ((void(__thiscall*)(void*, unsigned int, unsigned int))&::FUN_00c3c810)((void*)t1006, t1006, (unsigned int)&v_l16);
}

struct cSPSpaceToolData_s0104_e060;
class cSPToolManager {
public:
    bool CreateToolFromToolID(const struct Key& toolID, cSPSpaceToolData_s0104_e060** tool);  // 0x0104e340
};
extern const Key kTradeToolID_00c3dba0;                    // 0x0168e0a4, the pirate's tool
extern const Key kUberTurretToolID_00c3dba0;               // 0x0168e230

namespace s00c3dba0 {
struct HitSphere {
    virtual int AddRef();                                   // +0x00
    virtual int Release();                                  // +0x04
    __forceinline void SetSphere(const cSPVector3& center, float radius) { ((::cHitSphere*)this)->SetSphere(center, radius); }
    __forceinline void SetRange(float minExtent, float maxDistance)
    {
        ((::HitSphere_s00ca6630*)this)->SetRange(minExtent, maxDistance);
    }
    __forceinline void SetOwner(void* owner) { ((::IObj_s00c3_f2d0*)this)->DoF3d2((RefObj3*)owner); }
};
struct HitSphereRef {
    HitSphere* mpObject;
    __forceinline HitSphere* operator->() const { return mpObject; }
    __forceinline void operator=(HitSphere* object)
    {
        if (object != mpObject) {
            HitSphere* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
    }
};
struct Noun {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(unsigned int id);             // +0x0c
};
struct SpatialPart {                                       // the spatial object at +0x34
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30();
    virtual float GetScale();                               // +0x34
};
// The members InitNPC sets up.
struct UFOView {
    char          mPad000[0x34];
    SpatialPart   mSpatial;                                 // +0x034
    char          mPad038[0x534 - 0x38];
    float         mHealth;                                  // +0x534
    char          mPad538[0x540 - 0x538];
    float         mMaxHealth;                               // +0x540
    char          mPad544[0x690 - 0x544];
    bool          mFlag690;                                 // +0x690
    char          mPad691[0x714 - 0x691];
    int           mUFOType;                                 // +0x714 (SP::eUFOType)
    char          mPad718[0x750 - 0x718];
    cSPVector3    mDestination;                             // +0x750
    char          mPad75c[0x768 - 0x75c];
    float         mZoomAltitude;                            // +0x768
    int           mWarpMode;                                // +0x76c
    char          mPad770[0x794 - 0x770];
    void*         mNPCGroundWeapon;                         // +0x794
    void*         mNPCAirWeapon;                            // +0x798
    void*         mNPCAbductWeapon;                         // +0x79c
    void*         mNPCTool7a0;                              // +0x7a0
    void*         mNPCTool7a4;                              // +0x7a4
    char          mPad7a8[0x7d8 - 0x7a8];
    HitSphereRef  mHitSphere;                               // +0x7d8
    char          mPad7dc[0x7fc - 0x7dc];
    int           mWeaponLevel;                             // +0x7fc

    __forceinline void SetZoomAltitude(float altitude)
    {
        mZoomAltitude = altitude;
        ((Fn3be70*)this)->f(&mDestination);
    }
};
static __forceinline HitSphere* AsHitSphere(void* noun)
{
    return noun ? (HitSphere*)((Noun*)noun)->AsInterface(0x2e71a5a) : 0;
}
static __forceinline void EnableWeapon(int toolID, int weaponLevel, void*& slot)
{
    ::enableWeapon(toolID, weaponLevel, (::IRefObject_s00c3_a180**)&slot);
}
static __forceinline void CreateTool(const Key& toolID, void*& slot)
{
    ((::cSPToolManager*)SP::ToolManager())
        ->CreateToolFromToolID(toolID, (cSPSpaceToolData_s0104_e060**)ReleaseRefMember(&slot));
}
}

// Sets up a UFO the computer flies: its hit sphere, health, destination and, by its type, altitude and weapons.
// @ 0x00c3dba0
void SP::cSPGameDataUFO::InitNPC(SP::cEmpire* empire, int weaponLevel)
{
    s00c3dba0::UFOView& ufo = *(s00c3dba0::UFOView*)this;
    const int context = GetUniverseContext();
    const bool onPlanet = context == kUniverseContextPlanet;

    cGameNounManager* const nouns = SP::NounManager();
    ufo.mHitSphere = s00c3dba0::AsHitSphere(nouns->CreateNoun((EA::COM::ClassId)0x2e72cae));
    const float radius = ufo.mUFOType != kUFOAlliedNPC ? gUFOKinestheticsTuning->mHitSphereRadius
                                                       : gUFOKinestheticsTuning->mHitSphereActiveDistance;
    const float minExtent = gUFOKinestheticsTuning->mMinExtent;
    ufo.mHitSphere->SetSphere((const cSPVector3&)g_vZero, ufo.mSpatial.GetScale() * radius);
    ufo.mHitSphere->SetRange(minExtent, 3.402823466e+38F);
    ufo.mHitSphere->SetOwner(this);

    const float minAltitude = onPlanet ? SP::PlanetModel()->GetMinAltitude() : 0.0f;

    ::cSPSpaceCombatTuning_s0102_97e0* const tuning = (::cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning();
    if (weaponLevel == -1) {
        if (empire)
            weaponLevel = cEmpireGetWeaponryLevel(empire);
        else if (GetSpaceCombatTuning() && FUN_01021240())
            weaponLevel = ::mig_s00c3a180::WeaponLevelAt_s00c3a2b0((void*)FUN_01021240());
        else
            weaponLevel = 0;
    }
    const float health = tuning->GetUFOHealth(ufo.mUFOType, weaponLevel);
    ufo.mHealth = health;
    ufo.mMaxHealth = health;
    ufo.mWeaponLevel = weaponLevel;
    ((::mig_s00c37a90::cSPGameDataUFO_s00c37a90*)this)->SetupAI();
    ((::UFO*)this)->func3dae0((float*)&cSPVector3(0.0f, 0.0f, 700.0f));

    switch (ufo.mUFOType) {
    case kUFORaidBomber:
        ufo.SetZoomAltitude(minAltitude + 35.0f);
        s00c3dba0::EnableWeapon(0x6170e8b, weaponLevel, ufo.mNPCTool7a0);
        s00c3dba0::EnableWeapon(0x6170e8d, weaponLevel, ufo.mNPCGroundWeapon);
        ufo.mFlag690 = true;
        break;
    case kUFORaidFighter:
        ufo.SetZoomAltitude((float)RandomRange(20.0f) + minAltitude + 35.0f);
        s00c3dba0::EnableWeapon(0x578e8f0, weaponLevel, ufo.mNPCAirWeapon);
        s00c3dba0::EnableWeapon(0x616df37, weaponLevel, ufo.mNPCAbductWeapon);
        s00c3dba0::EnableWeapon(0x616df39, weaponLevel, ufo.mNPCTool7a0);
        s00c3dba0::EnableWeapon(0x578ec56, weaponLevel, ufo.mNPCGroundWeapon);
        break;
    case kUFORaidPirate:
        ufo.SetZoomAltitude((float)RandomRange(10.0f) + minAltitude + 35.0f);
        s00c3dba0::CreateTool(kTradeToolID_00c3dba0, ufo.mNPCTool7a4);
        break;
    case kUFOPassiveNPC:
        ufo.SetZoomAltitude(minAltitude + 35.0f);
        s00c3dba0::EnableWeapon(0x578f417, weaponLevel, ufo.mNPCAirWeapon);
        s00c3dba0::EnableWeapon(0x6170e66, weaponLevel, ufo.mNPCAbductWeapon);
        s00c3dba0::EnableWeapon(0x6170e68, weaponLevel, ufo.mNPCTool7a0);
        s00c3dba0::EnableWeapon(0x6171707, weaponLevel, ufo.mNPCGroundWeapon);
        break;
    case kUFOAlliedNPC:
        ufo.SetZoomAltitude(minAltitude + 35.0f);
        ((::mig_s00c3a180::cSPGameDataUFO_s00c3a180*)this)->OnContextChange(context);
        break;
    case kUFOUberTurret:
        s00c3dba0::CreateTool(kUberTurretToolID_00c3dba0, ufo.mNPCAirWeapon);
        break;
    case kUFOInterceptor:
        if (context == kUniverseContextGalaxy)
            ufo.mWarpMode = kPreWarp;
        ((::mig_s00c3a180::cSPGameDataUFO_s00c3a180*)this)->OnContextChange(context);
        break;
    case kUFOStory201NPC:
        s00c3dba0::EnableWeapon(0x578e8f0, weaponLevel, ufo.mNPCAirWeapon);
        ufo.SetZoomAltitude(minAltitude + 35.0f);
        break;
    }
}

// @ 0x00c3e010
void UFO::func3e010(void* s)
{
    char* self = (char*)this;
    char* q = (char*)s;
    if (*(int*)(self + 0x714) == 0) {
        ((Fn455d60*)q)->append("== Player UFO ==", (const char*)g_146be9c);
    } else {
        ((Fn455d60*)q)->append("== NPC UFO ==", (const char*)g_146be89);
    }
    FUN_005f9450(q, "\nZoom Altitude: %f", (double)*(float*)(self + 0x768));

    float hp = *(float*)(self + 0x540);
    void* sub = self + 0x508;
    typedef float(__thiscall* GetF)(void*);
    float maxf = ((GetF)(*(void**)(*(char**)sub + 0x58)))(sub);
    FUN_005f9450(q, "\nHealth: %.0f/%.0f", (double)hp, (double)maxf);

    FUN_00563de0(self + 0x780, q);
}

struct R_s00c3e0b0 {
    static int __cdecl FUN_0067dcc0(...);
    static int __cdecl FUN_00ffbe50(...);
};
struct il2c_gm0_s00c3e0b0 { void m(unsigned int); };
typedef void (il2c_gm0_s00c3e0b0::*il2c_gp0_s00c3e0b0)(unsigned int);
struct il2c_vc1_s00c3e0b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_0146bb58[];
// @ 0x00c3e0b0
void SP::cSPGameDataUFO::Init(SP::eUFOType a, SP::cEmpire * empire)
{
    char* il2c_r0;
    int t1007 = (int)this;
    *(int*)((char*)t1007 + 1812) = (int)a;
    if ((int)empire != 0) {
        int t1008 = *(int*)t1007;
        (((il2c_gm0_s00c3e0b0*)this)->*(*(il2c_gp0_s00c3e0b0*)&(*(int*)((char*)t1008 + 72))))((unsigned int)(*(int*)((char*)empire + 132)));
        ((void(__thiscall*)(void*, unsigned int, unsigned int))&::SetDesiredModel)((void*)t1007, (unsigned int)((int(__thiscall*)(void*))&::FUN_00c326b0)((void*)(int)empire), 1);
    }
    if (*(int*)((char*)t1007 + 1812) == 0) {
        float t10 = (float)((cSPSimulatorPlayerUFO_s00ff_d220*)(((int)R_s00c3e0b0::FUN_00ffbe50())))->CalculateMaxHealth();
        *(float*)((char*)t1007 + 1332) = t10;
        *(float*)((char*)t1007 + 1344) = t10;
        float t12 = (float)((cSPSimulatorPlayerUFO_s00ff_d220*)(((int)R_s00c3e0b0::FUN_00ffbe50())))->CalculateMaxEnergy();
        *(float*)((char*)t1007 + 2040) = t12;
        *(float*)((char*)t1007 + 2036) = t12;
        int t1036 = t1007 + 1512;
        int t1040 = (int)R_s00c3e0b0::FUN_0067dcc0();
        int t1041 = 0;
        il2c_r0 = (char*)t1007 + 2052;
        *(int*)il2c_r0 = t1040;
        *(int*)(il2c_r0 + 4) = t1036;
        *(int*)(il2c_r0 + 8) = (int)g_0146bb58;
        *(int*)(il2c_r0 + 12) = 2;
        *(int*)(il2c_r0 + 16) = t1041;
        if (*(int*)il2c_r0 != t1041) {
            if (*(int*)(il2c_r0 + 4) != t1041) {
                do {
                    ((il2c_vc1_s00c3e0b0*)t1040)->s9(t1036, *(int*)((char*)t1041 + (int)g_0146bb58));
                    t1041 = t1041 + 4;
                } while ((unsigned int)t1041 < 8);
                ((::SP::cLocomotiveObject_s00c4_32e0*)(t1007 + 52))->InsertUnique((unsigned int)((int)&::FUN_00b4c850));
                return;
            }
        }
    } else {
        ((SP::cSPGameDataUFO*)t1007)->InitNPC((SP::cEmpire *)empire, (int)(-1));
    }
    ((::SP::cLocomotiveObject_s00c4_32e0*)(t1007 + 52))->InsertUnique((unsigned int)((int)&::FUN_00b4c850));
}

template <class T> inline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }
template <class T> inline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }
inline float Interpolate(float from, float to, float amount) { return from + (to - from) * amount; }

inline cSPVector3 AboveTarget(float radius) { return cSPVector3(g_upAxis.x * radius, g_upAxis.y * radius, g_upAxis.z * radius); }

struct View { void FUN_c71540(); };  // defined in SPGonzago/SmallFunctions.cpp
inline float ContextZoom(uint32_t controllerID, float fallback)
{
    return TagFloat(((cApp*)SP::App())->GetModeHolder()->GetSubNode(), controllerID, fallback);
}

// @ 0x0105c3d0
// Offset of the ship above its target in solar system view: the up axis scaled by a radius that follows the camera zoom.
extern "C" cSPVector3 FUN_0105c3d0(SimPlanet* planet, float shipScale) throw(...)
{
    int mode = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    bool inEditorMode = mode == 1 || mode == 2;
    if (inEditorMode) {
        float height = (shipScale + 1.0f) * (planet->GetPlanetType() == 1 ? 12.0f : 6.0f);
        const cSPVector3 offset = AboveTarget(height);
        return offset;
    }

    float zoom = ContextZoom(0x303154cc, 10.0f);
    const cUFOKinestheticsTuning_s00c3_ae70* tuning = (cUFOKinestheticsTuning_s00c3_ae70*)GetUFOKinestheticsTuning();
    float tunedNear = tuning->mSolarNearZoom;
    float nearZoom = Larger(FUN_01017030(1), tunedNear);
    float tunedFar = tuning->mSolarFarZoom;
    float farZoom = Smaller(FUN_01017070(1), tunedFar);
    float amount = SseClamp((zoom - nearZoom) / (farZoom - nearZoom), 0.0f, 1.0f);
    float radius = Interpolate(tuning->mSolarNearOffset, tuning->mSolarFarOffset, amount);
    float scale;
    if (planet->GetPlanetType() == 1)
        scale = 15.0f;
    else if ((((View*)planet)->*(bool (View::*)())&View::FUN_c71540)())
        scale = 2.4f;
    else
        scale = 6.0f;
    float height = radius * scale;
    const cSPVector3 offset = AboveTarget(height);
    return offset;
}

// @ 0x0105c5d0
// The same offset in galaxy view; the target plays no part.
extern "C" cSPVector3 FUN_0105c5d0(void* target, float shipScale) throw(...)
{
    int mode = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    bool inEditorMode = mode == 1 || mode == 2;
    if (inEditorMode) {
        float height = (shipScale + 1.0f) * Smaller(g_ratio0p5, g_ratio0p2 * ContextZoom(0x303154cc, 1.0f));
        const cSPVector3 offset = AboveTarget(height);
        return offset;
    }

    float zoom = ContextZoom(0x303154cc, 1.0f);
    const cUFOKinestheticsTuning_s00c3_ae70* tuning = (cUFOKinestheticsTuning_s00c3_ae70*)GetUFOKinestheticsTuning();
    float tunedNear = tuning->mGalaxyNearZoom;
    float nearZoom = Larger(FUN_01017030(2), tunedNear);
    float tunedFar = tuning->mGalaxyFarZoom;
    float farZoom = Smaller(FUN_01017070(2), tunedFar);
    float amount = SseClamp((zoom - nearZoom) / (farZoom - nearZoom), 0.0f, 1.0f);
    float height = Interpolate(tuning->mGalaxyNearOffset, tuning->mGalaxyFarOffset, amount);
    const cSPVector3 offset = AboveTarget(height);
    return offset;
}

inline float DirectionLength_105c7e0(const float& x, const cSPVector3& v) { return (float)sqrt((double)(v.z * v.z + v.y * v.y + x * x)); }
// @ 0x0105c7e0
namespace SP {
struct Vector3_s0106_0df0 { float x, y, z; };
class cGameDataUFO {};
class cUFOLocomotion_s0106_0df0 {
public:
    void ClampAltitude(cGameDataUFO* ufo, Vector3_s0106_0df0* pos, float minAltitude);
};
}
void SP::cUFOLocomotion_s0106_0df0::ClampAltitude(cGameDataUFO* ufo, Vector3_s0106_0df0* pos, float extra)
{
    cSpaceShip* ship = (cSpaceShip*)ufo;
    const cSPVector3& position = *(const cSPVector3*)pos;
    cSPVector3 surface;
    const cSPVector3* offset = ((::cPlanetModel*)SP::PlanetModel())->FUN_00b81630(&surface, position);
    float radius = Length(*offset) + extra;
    float reach = ((cSpaceShip_s00c3_7120*)ship)->GetReach();
    if (radius > reach) {
        ship->mRadius = radius;
        reach = radius;
    }
    const float& x = ship->mDirection.x;
    float inv = 1.0f / DirectionLength_105c7e0(x, ship->mDirection);
    cSPVector3 d(x * inv, inv * ship->mDirection.y, inv * ship->mDirection.z);
    ship->mDirection.x = d.x * reach;
    ship->mDirection.y = d.y * reach;
    ship->mDirection.z = d.z * reach;
}

// @ 0x0105c8d0
void __stdcall GetMaxHeight(cSPGameDataUFO_s0105_c8d0* o)
{    cSPVector3& pos = o->mPos;
    float len = sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z);
    float cap = ((hkCylinderShape_s00a0_ab60*)SteerConfig())->getCylinderRadius() + ((SP::cPlanetModel*)SP::PlanetModel())->GetMinAltitude();
    bool scaled = false;
    float ratio = 0.0f;
    if (o->mMode == 0) {
        cControllerHolder* holder = ((cAppObj*)SP::App())->GetSimulator()->GetControllers();
        if (holder) {
            cSPSpacePlanetCameraController* ctl = holder->FindController(0x303154cd);
            if (ctl) {
                float wheel = ctl->FUN_01017e80();
                if (wheel < len) {
                    ratio = wheel / len;
                    scaled = true;
                } else {
                    return;
                }
            }
        }
    }
    if (!scaled) {
        if (!(len > cap))
            return;
        ratio = cap / len;
    }
    pos.x *= ratio;
    pos.y *= ratio;
    pos.z *= ratio;
}

namespace mig_s0105d790 {
struct Vector3_s0105d790;
struct cQueryObject_s0105d790;
struct cSteered_s0105d790;
class cSpatialObject_s0105d790;
class cSpaceToolUFO_s0105d790;
class cUFOLocomotion_s0105d790 {
public:
    void ApplyPush(cSteered_s0105d790*, const Vector3_s0105d790&, const Vector3_s0105d790&, int); // 0x0105c9d0
    void CollideWithObject(cSpaceToolUFO_s0105d790*, cQueryObject_s0105d790*);                     // 0x0105dc60
    void KeepInsideObject(cSteered_s0105d790*, cSpatialObject_s0105d790*, int);                    // 0x0105d790
};
}

// @ 0x0105c9d0
void mig_s0105d790::cUFOLocomotion_s0105d790::ApplyPush(cSteered_s0105d790* pSteered, const Vector3_s0105d790& push, const Vector3_s0105d790& direction, int reason)
{
    cSteered* o = (cSteered*)pSteered;
    const cSPVector3* a2 = (const cSPVector3*)&push;
    const cSPVector3* a3 = (const cSPVector3*)&direction;
    const cSPVector3* c = o->mAnchor.GetPosition();
    cSPVector3 pos = o->mPos;
    float iu = 1.0f / sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z + 1e-8f);
    cSPVector3 up(pos.x * iu, pos.y * iu, pos.z * iu);
    cSPVector3 d(pos.x - c->x, pos.y - c->y, pos.z - c->z);
    float speed = sqrtf(o->mVel.x * o->mVel.x + o->mVel.y * o->mVel.y + o->mVel.z * o->mVel.z);
    float dl = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    float delta = dl - sqrtf(a2->x * a2->x + a2->y * a2->y + a2->z * a2->z);
    float id = 1.0f / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z + 1e-8f);
    o->mPos.x = a2->x + (c->x + (id * d.x) * delta);
    o->mPos.y = a2->y + (c->y + (id * d.y) * delta);
    o->mPos.z = a2->z + (c->z + (id * d.z) * delta);

    float blend = SteerConfig()->GetBlend();
    float damp = ((cSteerConfig_s00c3_7480*)SteerConfig())->GetDamping();
    float k = fabsf(o->mVel.x * a3->x + o->mVel.z * a3->z + o->mVel.y * a3->y) * (blend + 1.0f);
    cSPVector3 t(a3->x * k, a3->y * k, a3->z * k);
    o->mPush.y += t.y * kCoupling;
    o->mPush.x += t.x * kCoupling;
    o->mPush.z += t.z * kCoupling;
    cSPVector3 nv(t.x + o->mVel.x, o->mVel.y + t.y, o->mVel.z + t.z);
    if (nv.z * nv.z + nv.y * nv.y + nv.x * nv.x < 1.52587890625e-05f)
        nv = up;

    cSPVector3 heading;
    const cSPVector3* h;
    if (speed > 1.52587890625e-05f) {
        float vx = o->mVel.x, vy = o->mVel.y, vz = o->mVel.z;
        float iv = 1.0f / sqrtf(vz * vz + vy * vy + vx * vx + 1e-8f);
        heading = cSPVector3(iv * vx, iv * vy, iv * vz);
        h = &heading;
    } else {
        h = &up;
    }
    float dot = (h->z * a3->z + h->y * a3->y) + h->x * a3->x;
    float blendDot = dot + 1.0f;
    float in = 1.0f / sqrtf(nv.x * nv.x + nv.y * nv.y + nv.z * nv.z + 1e-8f);
    cSPVector3 nd(in * nv.x, nv.y * in, in * nv.z);
    if (blendDot <= 0.0f)
        blendDot = 0.0f;
    if (1.0f <= blendDot)
        blendDot = 1.0f;
    const float* sp = &speed;
    if (speed <= kMinSpeed)
        sp = &kMinSpeed;
    float nspeed = *sp * ((1.0f - damp) * blendDot + damp);
    o->mVel.x = nd.x * nspeed;
    o->mVel.y = nd.y * nspeed;
    o->mVel.z = nd.z * nspeed;

    float len;
    bool reaim = true;
    if (!o->mbTargetValid && !(dot < kHeadingDot)) {
        cSPVector3 tg(o->mTarget.x - pos.x, o->mTarget.y - pos.y, o->mTarget.z - pos.z);
        float tl = sqrtf(tg.y * tg.y + tg.z * tg.z + tg.x * tg.x);
        if (!(tl < kRetargetDist)) {
            cSPVector3 dir;
            SP::normalized_safe(&dir, &tg);
            cSPVector3 aim;
            SP::normalized_safe(&aim, a2);
            if (!((aim.y * dir.y + aim.z * dir.z) + dir.x * aim.x < kDirDot))
                reaim = false;
        }
    }
    if (reaim) {
        float l2 = a2->x * a2->x + a2->y * a2->y + a2->z * a2->z;
        float lead = sqrtf(l2) + kLead;
        float il = 1.0f / sqrtf(l2 + 1e-8f);
        o->mTarget.x = (a2->x * il) * lead + pos.x;
        o->mTarget.y = (a2->y * il) * lead + pos.y;
        o->mTarget.z = (a2->z * il) * lead + pos.z;
        o->mbTargetValid = 0;
        ((SP::cSPTimer*)&o->mTimerA)->Stop();
        o->mb624 = 0;
        len = sqrtf(o->mTarget.x * o->mTarget.x + o->mTarget.y * o->mTarget.y + o->mTarget.z * o->mTarget.z);
        o->SetTargetDist(len);
    } else {
        len = sqrtf(o->mTarget.x * o->mTarget.x + o->mTarget.y * o->mTarget.y + o->mTarget.z * o->mTarget.z);
        if (len > o->GetTargetDist())
            o->SetTargetDist(len);
    }
    ((SP::cSPTimer*)&o->mTimerB)->Restart();
    float f = o->GetFollowDist();
    const cSPVector3 offset(*a2);
    float ia = 1.0f / sqrtf(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z + 1e-8f);
    cSPVector3 np(o->mPos.x - (offset.x * ia) * f, o->mPos.y - (offset.y * ia) * f, o->mPos.z - (offset.z * ia) * f);
    ((UFO*)o)->func3db50((void*)reason, &np);
}

// @ 0x0105d180
__declspec(noinline) void* Big28::Init()
{
    cSummarizerD180* s = (cSummarizerD180*)this;
    s->mBaseVt = g_vtCVS;
    s->mField0C = 0;
    s->mClassVt = g_vtD180Class;
    s->mBaseVt = g_vtD180Base;
    s->mExtents.x = kDefaultSummarizerExtents.x;
    s->mExtents.y = kDefaultSummarizerExtents.y;
    s->mExtents.z = kDefaultSummarizerExtents.z;
    return s;
}

// @ 0x0105d1d0
__declspec(noinline) void* __fastcall FUN_0105d1d0(cSummarizerD1D0* s)
{
    s->mBaseVt = g_vtCVS;
    s->mField0C = 0;
    s->mClassVt = g_vtD1D0Class;
    s->mBaseVt = g_vtD180Base;
    return s;
}

// How fast a UFO moves in one state of a galaxy warp.
static __forceinline float GetWarpVelocity_0105d200(cSteerConfig* config, int state, int mode)
{
    const float maxPlumpDistance = config->mGalaxyMaxPlumpDistance;
    return ((cUFOKinestheticsTuning_s00c3_ae70*)config)->GetGalaxyWarpMultiplier(state, mode) * maxPlumpDistance;
}
// The two differ only in the order of the terms.
static __forceinline float Distance_0105d200(const cSPVector3& a, const cSPVector3& b)
{
    const cSPVector3 d(a.x - b.x, a.y - b.y, a.z - b.z);
    double sum = (double)d.x * d.x;
    sum += (double)d.z * d.z;
    sum += (double)d.y * d.y;
    return (float)sqrt(sum);
}
static __forceinline float DistanceTo_0105d200(const cSPVector3& a, const cSPVector3& b)
{
    const cSPVector3 d(a.x - b.x, a.y - b.y, a.z - b.z);
    double sum = (double)d.z * d.z;
    sum += (double)d.y * d.y;
    sum += (double)d.x * d.x;
    return (float)sqrt(sum);
}
static __forceinline void SetUFOSpeed_0105d200(cSPGameDataUFO_s0105_c8d0* ufo, float speed)
{
    const float length = Length_s0105_c8d0(ufo->mVel);
    _ReadWriteBarrier();
    if (length > kMinWarpExtent) {
        ufo->mVel.x *= speed / length;
        ufo->mVel.y *= speed / length;
        ufo->mVel.z *= speed / length;
    }
}

// @ 0x0105d200
void __stdcall UpdateWarpMode(cSPGameDataUFO_s0105_c8d0* ufo, const cSPVector3* dest)
{
    cSteerConfig* cfg = SteerConfig();

    if (!cfg->mbGalaxyWarpEnabled) {
        if (ufo->mWarpState == 0)
            ufo->mWarpState = CanWarp((Ufo*)ufo) ? 3 : 1;
        else if (ufo->mMode == 0 && ufo->mWarpSpeed <= 0.0f)
            ufo->mWarpState = 1;
        return;
    }

    cSPPlayerInventory* inventory = GetUFOSimulator_s0105_c8d0()->GetPlayerInventory();
    if (ufo->mMode == 3 && inventory->mWarpMode != 1 && (ufo->mWarpState == 1 || ufo->mWarpState == 4))
        ufo->mWarpState = 0;

    if (ufo->mWarpState == 4) {
        const float speed = GetWarpVelocity_0105d200(cfg, 4, ufo->mMode);
        const float seconds = (Distance_0105d200(ufo->mPos, *dest) / speed) * kMsToSeconds;
        if (seconds > cfg->GetGalaxyWarpTime(4, ufo->mMode, 0.0f) * 2.0f)
            ufo->mWarpState = 0;
    }

    if (ufo->mWarpState == 0) {
        ufo->mWarpState = 1;
        if (CanWarp((Ufo*)ufo)) {
            ufo->mWarpDaemon.StartWarp();
            const float distance = Distance_0105d200(ufo->mPos, *dest);
            const int mode = ufo->mMode;
            const float slowPlump = cfg->mGalaxyMaxPlumpDistance;
            const float slowSeconds = (distance / (((cUFOKinestheticsTuning_s00c3_ae70*)cfg)->GetGalaxyWarpMultiplier(1, mode) * slowPlump)) * kMsToSeconds;
            const float warpSpeed = GetWarpVelocity_0105d200(cfg, 3, ufo->mMode);
            const float chargeSeconds = cfg->GetGalaxyWarpTime(2, ufo->mMode, distance / GetUFOSimulator_s0105_c8d0()->GetMaxTravelDistance());
            if (slowSeconds > chargeSeconds + (distance / warpSpeed) * kMsToSeconds) {
                ufo->mWarpState = 2;
                ((SP::cSPTimer*)&ufo->mWarpClock)->Restart();
            }
        }
    }

    switch (ufo->mWarpState) {
    case 3: {
        const float speed = GetWarpVelocity_0105d200(cfg, 4, ufo->mMode);
        const float seconds = (DistanceTo_0105d200(ufo->mPos, *dest) / speed) * kMsToSeconds;
        if (cfg->GetGalaxyWarpTime(4, ufo->mMode, 0.0f) > seconds) {
            ufo->mWarpState = 4;
            SetUFOSpeed_0105d200(ufo, speed);
            ((SP::cSPTimer*)&ufo->mWarpClock)->Reset();
        }
        break;
    }
    case 2: {
        SP::cSPTimer* const clock = (SP::cSPTimer*)&ufo->mWarpClock;
        if (!clock->IsRunning())
            clock->Restart();
        const float elapsed = (float)clock->GetElapsedTime() * kMsToSeconds;
        const float distance = Distance_0105d200(ufo->mPos, *dest);
        if (elapsed > cfg->GetGalaxyWarpTime(2, ufo->mMode, distance / GetUFOSimulator_s0105_c8d0()->GetMaxTravelDistance())) {
            // The warp starts once the UFO faces where it goes.
            cSPVector3 rotated;
            const cSPVector3 facing(*RotateByQuat(&rotated, &g_warpAxisKey, &ufo->mMaterial));
            cSPVector3 toDest(*dest);
            toDest.x -= ufo->mPos.x;
            toDest.y -= ufo->mPos.y;
            toDest.z -= ufo->mPos.z;
            cSPVector3 direction;
            SP::normalized_safe(&direction, &toDest);
            if (facing.y * direction.y + facing.z * direction.z + facing.x * direction.x > kWarpFacingThreshold) {
                ufo->mWarpState = 3;
                SetUFOSpeed_0105d200(ufo, GetWarpVelocity_0105d200(cfg, 3, ufo->mMode));
            }
        }
        break;
    }
    }
}

namespace SP { extern "C" void* GetUFOKinestheticsTuning() throw(...); }

// ---- migrated from slice s0105d790: cUFOLocomotion::KeepInsideObject / CollideWithObject ----
struct PartTransform { void Invert(); };   // defined in SPBake/SPEditorBaker.cpp, 0x0040efa0
struct Transform;
struct SpatialObjS_s00b308f0 { void LocalToWorldTransform(Transform* out); };   // defined in SPGonzago/SPSpatialObject.cpp
namespace mig_s0105d790 {

struct RawVec_s0105d790 { unsigned int x, y, z; };
struct Vector3_s0105d790 {
    float x, y, z;
    Vector3_s0105d790() {}
    Vector3_s0105d790(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s0105d790(const Vector3_s0105d790& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s0105d790& operator=(const Vector3_s0105d790& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vector3_s0105d790 operator+(const Vector3_s0105d790& b) const { return Vector3_s0105d790(x + b.x, y + b.y, z + b.z); }
    Vector3_s0105d790 operator-(const Vector3_s0105d790& b) const { return Vector3_s0105d790(x - b.x, y - b.y, z - b.z); }
    Vector3_s0105d790 operator*(float f) const { return Vector3_s0105d790(x * f, y * f, z * f); }
    float Dot(const Vector3_s0105d790& b) const { return x * b.x + y * b.y + z * b.z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vector3_s0105d790 Normalized() const { float inv = 1.0f / sqrtf(x * x + y * y + z * z); return Vector3_s0105d790(x * inv, y * inv, z * inv); }
};
struct cBoundingBox_s0105d790 { Vector3_s0105d790 mMin, mMax; };
typedef ::rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef ::rw::math::fpu::Matrix33Template<float, 0> RwMatrix33;
extern const RwMatrix33 kIdentityMatrix_s0105d790;   // 0x016e216c
extern const cSPVector3 kSteerTranslation_s0105d790; // 0x016e2114
struct cSPTransform_s0105d790 {          // cSPTransform, with its constructor in view
    unsigned short mFlags;               // +0x00
    unsigned short mModificationCount;   // +0x02
    cSPVector3 mTranslation;             // +0x04
    float mScale;                        // +0x10
    RwMatrix33 mRotation;                // +0x14
    cSPTransform_s0105d790() : mFlags(0), mModificationCount(0), mTranslation(kSteerTranslation_s0105d790), mScale(1.0f)
    { mRotation.Assign(kIdentityMatrix_s0105d790); }
    int HasRotation() const { return mFlags & ::cSPTransform::kHasRotation; }
    __forceinline void Invert() { ((::PartTransform*)this)->Invert(); }   // 0x0040efa0
};
class cSpatialObject_s0105d790 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3_s0105d790* GetAnchor();                     // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual const cBoundingBox_s0105d790* GetBoundingBox();           // +0x68
    __forceinline void LocalToWorldTransform(cSPTransform_s0105d790* pOut) { ((::SpatialObjS_s00b308f0*)this)->LocalToWorldTransform((::Transform*)pOut); }   // 0x00c897e0
};
struct cQueryObject_s0105d790 {
    unsigned int pad00[0x38 / 4];
    Vector3_s0105d790 mSegment;          // +0x38
    float mfRadiusA;                     // +0x44
    float mfRadiusB;                     // +0x48
    float mfExtend;                      // +0x4c
    unsigned int pad50[(0x88 - 0x50) / 4];
    int mnPushMode;                      // +0x88
};
struct cSteered_s0105d790 {
    unsigned int pad00[0x34 / 4];
    cSpatialObject_s0105d790 mSpatial;   // +0x34
    unsigned int pad38[(0x718 - 0x38) / 4];
    Vector3_s0105d790 mPos;              // +0x718
    Vector3_s0105d790 mVel;              // +0x724
    float mQuat[4];                      // +0x730
    Vector3_s0105d790 mUp;               // +0x740
    unsigned char pad74c[3];
    unsigned char mbAimValid;            // +0x74c
    __forceinline float GetRadius() { return ((::cSPGameDataUFO_s00c3_ae70*)this)->GetScaleRadius(); }   // 0x00c3be10
    void SetUp(const Vector3_s0105d790* pUp); // 0x00c381e0
};
class cSpaceToolUFO_s0105d790 : public cSteered_s0105d790 {
public:
    __forceinline void QueueMove(int mode, const Vector3_s0105d790* pVec) { ((::UFO*)this)->func3db50((void*)mode, (void*)pVec); }   // 0x00c3db50
};
__forceinline float PointSegmentDistanceKind(const Vector3_s0105d790* p, const Vector3_s0105d790* a, const Vector3_s0105d790* b, int* pKind)   // 0x00698ca0
{ return ::SP::DistanceToLine(*(const ::rw::math::fpu::Vector3Template<float, 0>*)p, *(const ::rw::math::fpu::Vector3Template<float, 0>*)a, *(const ::rw::math::fpu::Vector3Template<float, 0>*)b, *pKind); }
__forceinline float PointSegmentDistance(const Vector3_s0105d790* p, const Vector3_s0105d790* a, const Vector3_s0105d790* b)   // 0x00698b30
{ return ::SP::DistanceToLine(*(const ::rw::math::fpu::Vector3Template<float, 0>*)p, *(const ::rw::math::fpu::Vector3Template<float, 0>*)a, *(const ::rw::math::fpu::Vector3Template<float, 0>*)b); }
__forceinline Vector3_s0105d790* normalized_safe(Vector3_s0105d790* out, const Vector3_s0105d790* v)   // 0x00449c20
{ return (Vector3_s0105d790*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)v); }
__forceinline bool RayBoxHit(const Vector3_s0105d790* o, const Vector3_s0105d790* d, const float* box, float* t)   // 0x00698880
{ return ::SP::RayIntersectsBox(*(const ::rw::math::fpu::Vector3Template<float, 0>*)o, *(const ::rw::math::fpu::Vector3Template<float, 0>*)d, *(const cSPBoundingBox*)box, t); }
extern const float kMinSpeed_015b8df8;                                                                               // 0x015b8df8
static __forceinline Vector3_s0105d790 Unit(const Vector3_s0105d790& v)
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return Vector3_s0105d790(v.x * s, v.y * s, v.z * s);
}
inline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }

static __forceinline void Set(RwVector3& to, const RwVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline RwVector3 Difference(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 TimesScale(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Negated(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
static __forceinline float Length(const RwVector3& v) { return sqrtf(v.y * v.y + (v.x * v.x + v.z * v.z)); }
static __forceinline cSPVector3 Normalized(const RwVector3& v)
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.z * v.z + v.y * v.y + 1e-8f);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
static __forceinline cSPVector3 Rotated(const cSPTransform_s0105d790& t, const cSPVector3& v)
{
    return cSPVector3(v.x * t.mRotation.xAxis.x + v.z * t.mRotation.zAxis.x + v.y * t.mRotation.yAxis.x,
                      v.x * t.mRotation.xAxis.y + v.z * t.mRotation.zAxis.y + v.y * t.mRotation.yAxis.y,
                      v.x * t.mRotation.xAxis.z + v.z * t.mRotation.zAxis.z + v.y * t.mRotation.yAxis.z);
}
static __forceinline cSPVector3 TransformedPoint(const cSPTransform_s0105d790& t, const RwVector3& point)
{
    cSPVector3 p(point);
    if (t.HasRotation()) {
        const cSPVector3 r(Rotated(t, p));
        p.x = r.x;
        p.y = r.y;
        p.z = r.z;
    }
    Set(p, Sum(t.mTranslation, TimesScale(p, t.mScale)));
    return p;
}
static __forceinline bool Contains(const cSPBoundingBox& box, const cSPVector3& p)
{
    return p.x >= box.mMin.x && box.mMax.x >= p.x && p.y >= box.mMin.y && box.mMax.y >= p.y &&
           p.z >= box.mMin.z && box.mMax.z >= p.z;
}

// Keeps the UFO out of an object's box: shoots a ray from outside the box back at the UFO, along the line from the
// object's position to the UFO, and pushes the UFO to where that ray enters the box.
// @ 0x0105d790
void cUFOLocomotion_s0105d790::KeepInsideObject(cSteered_s0105d790* pSteered, cSpatialObject_s0105d790* pObject, int reason)
{
    const cSPBoundingBox& bounds = (const cSPBoundingBox&)*pObject->GetBoundingBox();
    cSPBoundingBox box;
    Set(box.mMin, bounds.mMin);
    Set(box.mMax, bounds.mMax);
    const float radius = pSteered->GetRadius();
    box.mMin[0] -= radius;
    box.mMin[1] -= radius;
    box.mMin[2] -= radius;
    box.mMax[0] += radius;
    box.mMax[1] += radius;
    box.mMax[2] += radius;
    cSPTransform_s0105d790 toObject;
    pObject->LocalToWorldTransform(&toObject);
    toObject.Invert();
    const cSPVector3& position = (const cSPVector3&)pSteered->mPos;
    cSPVector3 local(TransformedPoint(toObject, position));
    if (Contains(box, local)) {
        const cSPVector3 away(Normalized(cSPVector3(Difference(position, (const cSPVector3&)*pObject->GetAnchor()))));
        {
            cSPVector3 push(away);
            const cSPVector3 dir(away);
            cSPVector3 ray(dir);
            if (toObject.HasRotation())
                Set(ray, Rotated(toObject, dir));
            const float extent = Length(cSPVector3(box.mMax.x - box.mMin.x, box.mMax.y - box.mMin.y,
                                                   box.mMax.z - box.mMin.z));
            const cSPVector3 start(Sum(local, TimesScale(ray, extent)));
            Set(local, Negated(ray));
            float distance;
            if (::SP::RayIntersectsBox(start, local, box, &distance)) {
                const float depth = extent - distance;
                push.x = away.x * depth;
                push.y = away.y * depth;
                push.z = away.z * depth;
            }
            ApplyPush(pSteered, (const Vector3_s0105d790&)push, (const Vector3_s0105d790&)dir, reason);
        }
    }
}

// @ 0x0105dc60
void cUFOLocomotion_s0105d790::CollideWithObject(cSpaceToolUFO_s0105d790* pUFO, cQueryObject_s0105d790* pObject)
{
  typedef cSPVector3 V;
  struct H {
    static __forceinline RwVector3 SubR(const RwVector3& a, const RwVector3& b) { return V(a.x - b.x, a.y - b.y, a.z - b.z); }
    static __forceinline V Unit(const RwVector3& v) { const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); return V(v.x * s, v.y * s, v.z * s); }
    static __forceinline V UnitP(const RwVector3& v) { const float xx = v.x * v.x; const float yy = v.y * v.y; const float zz = v.z * v.z; const float s = 1.0f / sqrtf(xx + yy + zz); return V(v.x * s, v.y * s, v.z * s); }
    static __forceinline V Add(const RwVector3& a, const RwVector3& b) { return V(a.x + b.x, a.y + b.y, a.z + b.z); }
    static __forceinline V Sub(const RwVector3& a, const RwVector3& b) { return V(a.x - b.x, a.y - b.y, a.z - b.z); }
    static __forceinline V Mul(const RwVector3& a, float s) { return V(a.x * s, a.y * s, a.z * s); }
    static __forceinline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.z * b.z + a.y * b.y; }
    static __forceinline float Len(const RwVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
    static __forceinline RwVector3 Norm(const RwVector3& v) { return Mul(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }
    static __forceinline void Set(RwVector3& to, const RwVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
    static __forceinline V MulV(const RwVector3& a, float s) { return V(a.x * s, a.y * s, a.z * s); }
    static __forceinline float Dist(const RwVector3& p, const RwVector3& a, const RwVector3& b, int& k) { return ::SP::DistanceToLine(p, a, b, k); }
    static __forceinline float Dist(const RwVector3& p, const RwVector3& a, const RwVector3& b) { return ::SP::DistanceToLine(p, a, b); }
  };
  V dir(H::UnitP((const V&)pUFO->mPos));
  const V t(dir);
  const float ufoRadius = pUFO->GetRadius();
  const cBoundingBox_s0105d790* const pBox = pUFO->mSpatial.GetBoundingBox();
  const V size(H::Sub((const V&)pBox->mMax, (const V&)pBox->mMin));
  const V& pos = (const V&)pUFO->mPos;
  const float halfHeight = size.z * 0.5f;
  const float halfWidth = Larger(size.y, size.x) * 0.5f;
  const float& radiusB = pObject->mfRadiusB;
  const V& seg = (const V&)pObject->mSegment;
  int kind = 1;
  const float extent = H::Len(seg) + pObject->mfExtend;
  const V end(H::Mul(H::Unit(seg), extent));
  const V mid(H::Mul(H::Add(seg, end), 0.5f));
  const float reachA = radiusB + ufoRadius;
  const float dist = H::Dist(pos, mid, end, kind);
  float depth;
  if (reachA > dist) {
    if (kind == 2) {
      if (!(halfHeight > dist)) return;
      depth = halfHeight - dist;
      const V offset(H::SubR(pos, end));
      V axis;
      dir = *(const V*)::SP::normalized_safe(&axis, &offset);
    } else {
      const float reachB = radiusB + halfWidth;
      if (!(reachB > dist)) return;
      const float d = halfHeight + H::Dot(H::Sub(end, pos), dir);
      if (d > 0.0f && d < reachB - dist) {
        depth = d;
        dir = t;
      } else {
        depth = reachB - dist;
        V offset(H::Sub(pos, mid));
        H::Set(offset, H::Sub(offset, H::Mul(dir, H::Dot(offset, dir))));
        V axis;
        dir = *(const V*)::SP::normalized_safe(&axis, &offset);
      }
    }
  } else {
    const float reachC = pObject->mfRadiusA + halfWidth;
    const float d2 = H::Dist(pos, seg, mid);
    if (!(reachC > d2)) return;
    depth = reachC - d2;
    const V offset(H::Sub(pos, seg));
    dir = V(H::Norm(H::Sub(offset, H::Mul(dir, H::Dot(offset, dir)))));
  }
  if (pObject->mnPushMode == 0) {
    if (pUFO->mVel.Length() > kMinSpeed_015b8df8) {
      const V push(H::MulV(dir, depth));
      V moved;
      {
        V target(push);
        V axis;
        H::Set(moved, H::Sub(H::Add(push, pos), H::MulV(*::SP::normalized_safe(&axis, &target), ufoRadius)));
      }
      pUFO->QueueMove(2, (const Vector3_s0105d790*)&moved);
    }
  } else {
    V push;
    H::Set(push, H::MulV(dir, depth));
    ApplyPush(pUFO, (const Vector3_s0105d790&)push, (const Vector3_s0105d790&)dir, 3);
  }
}

} // namespace mig_s0105d790

// ---- migrated from slice s013388f0: Simulator::InitGameDataUFOAttributes ----
// ---- callbacks of the UFO attribute table, defined in the files named
struct VSink;
struct VObj3;
struct IRefLite;
struct cSpaceInventoryItem;
namespace Simulator {
bool Valid_00b6f550(unsigned int, ::IRefLite**);                          // SPGonzago/SPMissionManagerBase.cpp
bool Read_00bceb00_s01357f40(ISerializerReadStream*, void*);            // SPGonzago/SPSimulatorSerialization.cpp
}
extern "C" bool ReadKey_00ae3430(::Simulator::ISerializerReadStream*, void*) throw(...);
extern "C" bool FUN_00ac8750(::Simulator::ISerializerReadStream*, void*) throw(...);
extern "C" bool FUN_00ac8780(::Simulator::ISerializerWriteStream*, void*) throw(...);
extern "C" bool FUN_00ac88f0(::Simulator::ISerializerWriteStream*, void*) throw(...);
extern "C" bool FUN_00bca960(::Simulator::ISerializerWriteStream*, void*) throw(...);
extern "C" bool WriteSingleItem() throw(...);
bool FUN_00c3b930(VSink*, VObj3**);
bool FUN_00c3b970(VSink*, VObj3**);
bool FUN_00ae97b0(VSink*, VObj3**);
bool FUN_00bdd350(void*, void**);
void NoOp();
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);               // SPEditors/SPAppModeEditorBase.cpp
void* Info_AddOffset(::SP::cDataSerializerGeneric*);                    // SPEngine/SPLoadSaveHelp.cpp
void ClearBuffer(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void ParseLong(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void ParseULong(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void ParseFloat(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void ParseVector3(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void ParseVector4(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void ParseColorRGB(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void FormatUInt32(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void FormatInt32(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void FormatBool8(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void FormatFloat(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void FormatVector3(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void FormatVector4(::eastl::basic_string<char, ::eastl::allocator>&, void*);
void FormatColorRGB(::eastl::basic_string<char, ::eastl::allocator>&, void*);

namespace mig_s013388f0 {

typedef ::eastl::basic_string<char, ::eastl::allocator> string8;

using ::Simulator::ISerializerReadStream;
using ::Simulator::ISerializerWriteStream;
struct Attribute;
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(string8&, void*);
typedef void  (*WriteTextFunction_t)(string8&, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);
void* StaticOffset(Attribute* pAttr);    // 0x011874d0

struct Attribute {
    Attribute(const char* pName, unsigned int nID, unsigned int nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName; id = nID; pCurrentObject = 0; setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)&::Info_AddOffset; readFunction = pRead; writeFunction = pWrite;
        readTextFunction = pReadText; writeTextFunction = pWriteText;
        validateFunction = pValidate; toXmlFunction = pToXml; offset = nOffset;
    }
    Attribute(const char* pName, unsigned int nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName; id = nID; pCurrentObject = 0; setDefaultFunction = 0;
        offsetFunction = StaticOffset; readFunction = pRead; writeFunction = pWrite;
        readTextFunction = pReadText; writeTextFunction = pWriteText;
        validateFunction = pValidate; toXmlFunction = 0; offset = (unsigned int)pStatic;
    }
    const char* name;                    /* 00 */
    unsigned int id;                     /* 04 */
    unsigned int offset;                 /* 08 */
    int field_0C, field_10, field_14;    /* 0c..14 not initialized */
    void* pCurrentObject;                /* 18 */
    SetDefaultFunction_t setDefaultFunction; /* 1c */
    OffsetFunction_t offsetFunction;     /* 20 */
    ReadFunction_t readFunction;         /* 24 */
    WriteFunction_t writeFunction;       /* 28 */
    ReadTextFunction_t readTextFunction; /* 2c */
    WriteTextFunction_t writeTextFunction;/* 30 */
    ValidateFunction_t validateFunction; /* 34 */
    ToXmlFunction_t toXmlFunction;       /* 38 */
};

struct Vector3_s013388f0;
struct Quaternion_s013388f0;
struct ResourceKey_s013388f0;
class cPlanet_s013388f0;
class cGameDataUFO_s013388f0;
class cWeapon_s013388f0;
class cMission_s013388f0;

template<typename T> bool Read4(ISerializerReadStream*, void*);          // 0x00572810
template<typename T> bool Write4(ISerializerWriteStream*, void*);        // 0x00572840
template<typename T> void ReadTextInt(string8&, void*);                  // 0x00693090
template<typename T> bool AlwaysValid();                                 // 0x00b1fbf0

struct AttrSlot_s013388f0 { unsigned int d[15]; };
#define VEC3_ATTR  &::Simulator::ReadInt32x3, &::Simulator::WriteInt32x3, &::ParseVector3, &::FormatVector3, &::SP::AlwaysTrue, &::Simulator::ToXmlInt32x3
#define QUAT_ATTR  &::Simulator::ReadInt32x4, &::Simulator::WriteInt32x4, &::ParseVector4, &::FormatVector4, AlwaysValid<Quaternion_s013388f0>, &::Simulator::ToXmlKeyList
#define KEY_ATTR   &::ReadKey_00ae3430, &::Simulator::WriteKey, &::ParseColorRGB, &::FormatColorRGB, AlwaysValid<ResourceKey_s013388f0>, &::Simulator::ToXmlResourceKey
#define INT_ATTR   &::Simulator::ReadInt32, (WriteFunction_t)&::WriteUint32Value, &::ParseLong, &::FormatUInt32, AlwaysValid<int>, &::Simulator::ToXmlInt32
#define FLOAT_ATTR Read4<float>, &::FUN_00ac88f0, &::ParseFloat, &::FormatFloat, AlwaysValid<float>, &::Simulator::ToXmlFloat
#define BOOL_ATTR  &::FUN_00ac8750, &::FUN_00ac8780, ReadTextInt<bool>, &::FormatBool8, AlwaysValid<bool>, &::Simulator::ToXmlBool
#define PTR_ATTR(T, R, W, V)  R, W, (ReadTextFunction_t)&::NoOp, &::ClearBuffer, V, &::Simulator::ToXmlObjectPtr
#define STATIC_UINT_ATTR Read4<unsigned int>, Write4<unsigned int>, &::ParseULong, &::FormatInt32, AlwaysValid<unsigned int>

#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&((AttrSlot_s013388f0*)&gUFOSerializerList)[IDX] = a; }

// @ 0x013388f0
void InitGameDataUFOAttributes()
{
    ADD(0,  "mNextPosition", 0x021fc170, 0x718, VEC3_ATTR)
    ADD(1,  "mNextVelocity", 0x058241ad, 0x724, VEC3_ATTR)
    ADD(2,  "mNextOrientation", 0x021fc172, 0x730, QUAT_ATTR)
    ADD(3,  "mOffsetFromPosition", 0x058241c6, 0x740, VEC3_ATTR)
    ADD(4,  "mLastTangentialVelocity", 0x021fc174, 0x5f4, VEC3_ATTR)
    ADD(5,  "mDestination", 0x021fc178, 0x750, VEC3_ATTR)
    ADD(6,  "mAtDestination", 0x021fc17c, 0x74c, BOOL_ATTR)
    ADD(7,  "mRotateTowardsDestination", 0x05823f78, 0x624, BOOL_ATTR)
    ADD(8,  "mOffsetDueToDamage", 0x021fc17e, 0x60c, VEC3_ATTR)
    ADD(9,  "mUFOType", 0x021fc17f, 0x714, INT_ATTR)
    ADD(10, "mDesiredModelKey", 0x03868c14, 0x780, KEY_ATTR)
    ADD(11, "mDesiredVisible", 0x038784a4, 0x77c, BOOL_ATTR)
    ADD(12, "mZoomAltitude", 0x0519c29e, 0x768, FLOAT_ATTR)
    ADD(13, "mStartEndPoint", 0x053eb2fe, 0x6bc, VEC3_ATTR)
    ADD(14, "mDestinationPlanet", 0x053eb303, 0x75c, PTR_ATTR(cPlanet_s013388f0, (ReadFunction_t)&::FUN_00c3b930, (WriteFunction_t)&::FUN_00bdd350, (ValidateFunction_t)&::Simulator::Valid_00b6f550))
    ADD(15, "mPreviousPlanet", 0x05823bff, 0x760, PTR_ATTR(cPlanet_s013388f0, (ReadFunction_t)&::FUN_00c3b930, (WriteFunction_t)&::FUN_00bdd350, (ValidateFunction_t)&::Simulator::Valid_00b6f550))
    ADD(16, "sDestinationStarKey", 0x05823cbd, &g_168df6c, STATIC_UINT_ATTR)
    ADD(17, "mNPCFollowUFO", 0x053ecd20, 0x68c, PTR_ATTR(cGameDataUFO_s013388f0, (ReadFunction_t)&::FUN_00c3b970, &::FUN_00bca960, (ValidateFunction_t)&::Simulator::Valid_00b6f550))
    ADD(18, "mNPCFollowOffset", 0x053efa00, 0x694, VEC3_ATTR)
    ADD(19, "mNPCOrbitOffset", 0x053ff93c, 0x6a0, VEC3_ATTR)
    ADD(20, "mNPCZoomOffset", 0x05824001, 0x6ac, FLOAT_ATTR)
    ADD(21, "mNPCFlockIndex", 0x053ed0f8, 0x6b0, INT_ATTR)
    ADD(22, "mNPCWeapon", 0x05823a4c, 0x790, PTR_ATTR(cWeapon_s013388f0, &::Simulator::Read_00bceb00_s01357f40, &::Simulator::WriteObjectId_lookup, &::WriteSingleItem))
    ADD(23, "mNPCGroundWeapon", 0x05823a79, 0x794, PTR_ATTR(cWeapon_s013388f0, &::Simulator::Read_00bceb00_s01357f40, &::Simulator::WriteObjectId_lookup, &::WriteSingleItem))
    ADD(24, "mNPCNearAirWeapon", 0x05823a7b, 0x798, PTR_ATTR(cWeapon_s013388f0, &::Simulator::Read_00bceb00_s01357f40, &::Simulator::WriteObjectId_lookup, &::WriteSingleItem))
    ADD(25, "mNPCMediumAirWeapon", 0x0615d246, 0x79c, PTR_ATTR(cWeapon_s013388f0, &::Simulator::Read_00bceb00_s01357f40, &::Simulator::WriteObjectId_lookup, &::WriteSingleItem))
    ADD(26, "mNPCFarAirWeapon", 0x0615d248, 0x7a0, PTR_ATTR(cWeapon_s013388f0, &::Simulator::Read_00bceb00_s01357f40, &::Simulator::WriteObjectId_lookup, &::WriteSingleItem))
    ADD(27, "mNPCAbductWeapon", 0x05823a7d, 0x7a4, PTR_ATTR(cWeapon_s013388f0, &::Simulator::Read_00bceb00_s01357f40, &::Simulator::WriteObjectId_lookup, &::WriteSingleItem))
    ADD(28, "sNPCHomeStarKey", 0x05823afe, &g_168df70, STATIC_UINT_ATTR)
    ADD(29, "mEnergy", 0x0581e106, 0x7f4, FLOAT_ATTR)
    ADD(30, "mMaxEnergy", 0x0581e107, 0x7f8, FLOAT_ATTR)
    ADD(31, "mOwnerMission", 0x0644fb47, 0x800, PTR_ATTR(cMission_s013388f0, (ReadFunction_t)&::FUN_00ae97b0, &::FUN_00bca960, (ValidateFunction_t)&::Simulator::Valid_00b6f550))
}

} // namespace mig_s013388f0

// @ 0x00c37360
void* SP::GetUFOKinestheticsTuning()
{
    return gUFOKinestheticsTuning;
}
