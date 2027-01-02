// src/game/SPGonzago/SPCitizenBehaviorTree.cpp -- migrated from slice(s) s00acc140, s00d97420, s00d964a0, s00d95c40, s00d93fd0, s00d93230, s00d922f0, s00d91540, s00d90640 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCitizenBehaviorTree.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14007f4[];
extern "C" char g_1470f1c[];
extern "C" char g_147b9f0[];
extern "C" char g_147c0fc[];
extern "C" char g_147c108[];
extern "C" char g_14853e0[];

#include "game/types.h"
#include "nSPBehaviorTree/behavior_memory_block.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/cActionCircle.h"
#include "SP/cCity.h"
#include "SP/cCityVisualizer.h"
#include "SP/cCombatant.h"
#include "SP/cCommunity.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPCreatureBase.h"
#include "cSPVector3.h"
#include <math.h>
#include "SP/cCityWalls.h"
#include "SP/cLaneInfo.h"
#include "SP/cViewer.h"
#include <float.h>
#include "SP/cAnimatingCreature.h"
#include <string.h>
#include <intrin.h>
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
extern "C" float g_1488874;                           // 0x01488874  0.1f
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct Vec3_s00cb2770;
struct CitizenStream_s00d98140;
namespace SP { namespace CitizenTree { void UpdateStream(CitizenStream_s00d98140 *, float); }}
class cCombatant_s00d9_0640;
namespace SP { int IsDamaged(cCombatant_s00d9_0640 *); }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
void operator delete[](void*);  // 0x00f47380
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
cSPVector3 FUN_00d917f0(void*);  // 0x00d917f0
using SP::cAnimatingCreature;
using SP::cCity;

// Definitions elsewhere that the local classes below forward to.
namespace SP {
class cGameData;
class cGameData_s00af_9aa0;
struct cSPVector3_s00af_ab70;
class cActionCircle_s00af_9aa0 {
 public:
  class tSlot { public: void Reserve(cGameData_s00af_9aa0* noun); void Clear(); };
  tSlot* SlotAt(unsigned int index);
};
class cActionCircle_s00af_ab70 {
 public:
  class tSlot;
  tSlot* FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70* pos);
  void RemoveAgent(cGameData* agent);
};
class cLocomotiveObject_s00c4_32e0 { public: void InsertUnique(unsigned int key); };
}
struct Vec3_s00cb2770;
struct CLocoObject { bool IsNearGoal(); Vec3_s00cb2770* GetGoalPosition(); };
struct LaneArray;
struct City_s0095_fa00 { LaneArray* GetLaneInfo(); };

static __forceinline void* CircleSlotAt(void* circle, unsigned int index) { return ((SP::cActionCircle_s00af_9aa0*)circle)->SlotAt(index); }
static __forceinline void* CircleFreeSlot(void* circle, const void* pos) { return ((SP::cActionCircle_s00af_ab70*)circle)->FindClosestFreeSlotPtr((const SP::cSPVector3_s00af_ab70*)pos); }
static __forceinline void CircleRemoveAgent(void* circle, void* agent) { ((SP::cActionCircle_s00af_ab70*)circle)->RemoveAgent((SP::cGameData*)agent); }
static __forceinline void SlotReserve(void* slot, void* noun) { ((SP::cActionCircle_s00af_9aa0::tSlot*)slot)->Reserve((SP::cGameData_s00af_9aa0*)noun); }
static __forceinline bool LocoNearGoal(void* loco) { return ((CLocoObject*)loco)->IsNearGoal(); }
static __forceinline void StimuliClearAll(void* stimuli, unsigned int a, unsigned int b) { ((Stimuli*)stimuli)->ClearAll(a, b); }
static __forceinline void* StimuliAny(void* stimuli) { return &((behavior_stimuli*)stimuli)->GetAny(); }
static __forceinline int CombatantDamageState(void* combatant) { return ((SP::cCombatant*)combatant)->GetDamageState(); }
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s00d90640 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVN(n) virtual void pv##n();
namespace EA {
namespace Random {
}
}
namespace nSPBehaviorTree {
struct behavior_stimuli_s00d9_0640 {
    int   Play(int a, int b);                           // 0x00bc96a0
    __forceinline void ClearAll(int a, int b) { StimuliClearAll(this, a, b); }                       // 0x00bc98f0
    __forceinline void* GetAny() { return StimuliAny(this); }                                     // 0x00d997e0
};
}
struct BehaviorStateOut {
    int      m00;                                       // +0x00
    float    mf04;                                      // +0x04
    int      m08;                                       // +0x08
    float    mf0C;                                      // +0x0c
    uint8_t  m10;                                       // +0x10
    uint8_t  mPad11[3];
    float    mf14;                                      // +0x14
    uint8_t  m18;                                       // +0x18
};
struct TickState  { int mMode; float mf4; };            // +0x00 / +0x04
struct AdmireState { char mFlag; uint8_t pad0[3]; int mCount; };     // +0x00 / +0x04
struct RubbleState { char mFlag; uint8_t pad0[3]; int mId; int mAnim; };  // +0x00 / +0x04 / +0x08
class cActionCircle_s00af_ab70 {                                   // 0x00afae50 / 0x00d5c470 / 0x00d5c580
public:
    __forceinline void RemoveAgent(void* agent) { CircleRemoveAgent(this, agent); }                      // 0x00afae50
};
class cAgentPos {                                       // 0x00afad70
public:
    int CheckPosition(Vector3* pos);                       // 0x00afad70
};
class cBehaviorAgent {                                  // the object at cSPCreatureCitizen+0xfb8
public:
    uint8_t       mPad000[0x70];                        // +0x000
    cActionCircle_s00af_ab70 mCircle070;                           // +0x070
    uint8_t       mPad071[0xd4 - 0x71];                 // +0x071 .. +0x0d3
    cAgentPos     mPos;                                 // +0x0d4
    uint8_t       mPad0D5[0x1a8 - 0xd5];                // +0x0d5 .. +0x1a7
    int           mn1A8;                                // +0x1a8
    int           mn1AC;                                // +0x1ac
    uint8_t       mPad1B0[0x1bc - 0x1b0];               // +0x1b0 .. +0x1bb
    cActionCircle_s00af_ab70 mCircle1BC;                           // +0x1bc
    uint8_t       mPad1BD[0x1c8 - 0x1bd];               // +0x1bd .. +0x1c7
    uint32_t      mn1C8;                                // +0x1c8
    uint8_t       mPad1CC[0xa28 - 0x1cc];               // +0x1cc .. +0xa27
    int           mnA28;                                // +0xa28
    int           mUnkA2C;                              // +0xa2c
    int           mnA30;                                // +0xa30
    int           mUnkA34;                              // +0xa34
    int           mnA38;                                // +0xa38
    int           mUnkA3C;                              // +0xa3c
    int           mUnkA40;                              // +0xa40
    int           mnA44;                                // +0xa44
    uint8_t       mUnkA48[8];                           // +0xa48 .. +0xa4f
    uint8_t       mbA50;                                // +0xa50

    struct CEntry* GetCounter(int idx);                   // 0x00d576b0
    void EnterZone(void* p, int b);                     // 0x00d5c470
    void ExitZone(void* p);                             // 0x00d5c580
};
class cBehaviorStimuliOwner {
public:
    uint8_t  mPad000[8];                                // +0x00
    nSPBehaviorTree::behavior_stimuli_s00d9_0640 mStimuli;         // +0x08
    uint8_t  mPadStim[0x1c8 - 9];                       // +0x09 .. +0x1c7
    uint64_t mn1C8;                                     // +0x1c8
};
class cLocomotiveObject_s00d9_0640 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    virtual Vector3* GetPosition();                        // +0x2c
    PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) 
    virtual bool pv18();                                // +0x48  true when it can come to rest here
    PVN(19) PVN(20) PVN(21) PVN(22) PVN(23) PVN(24) PVN(25)
    virtual void* GetAux68();                           // +0x68
    uint8_t mPad04[0x4c];                               // +0x04 .. +0x4f
    uint32_t mFlags;                                    // +0x50
    uint8_t mPad54[0xc];                                // +0x54 .. +0x5f (size 0x60)
    __forceinline char IsNearGoal() { return LocoNearGoal(this); }                                  // 0x00c42e20
};
class cCombatant_s00d9_0640 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4)
    PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10) PVN(11) PVN(12) PVN(13) PVN(14)
    PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20) PVN(21)
    virtual float GetMaxHealth();                       // +0x58
    uint8_t mPad04[0x11];                               // +0x04
    char    mb15;                                       // +0x15
    uint8_t mPad16[0x22];                               // +0x16 .. +0x37
    float   mfHealth38;                                 // +0x38
    uint8_t mPad3c[4];                                  // +0x3c .. +0x3f (size 0x40)
    __forceinline int GetDamageState() { return CombatantDamageState(this); }                               // 0x008e7f80
};
class cCommunity_s00d9_0640 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20)
    PVN(21)
    virtual float GetCap58();                           // +0x58
    uint8_t mPad04[0x34];                               // +0x04 .. +0x37 (size 0x38)
    void EnsureTimer(void* agent);                      // 0x00bfddc0
};
class cCityVisualizer_s00d9_0640 {
public:
    PVN(0)
    void StartSpecialVignette(void* spec, void* pCitizen);   // 0x00d5f4d0
};
class cCity_s00d9_0640 {
public:
    PVN(0)
    uint8_t mPad04[0x2d0 - 0x04];                       // +0x04 .. +0x2cf
    int     mn2D0;                                      // +0x2d0
    int  GetVehicleSpecialty();                         // 0x00bd81d0
    int  FUN_00bd8190();                                // 0x00bd8190
    void FUN_00bd8170(int v);                           // 0x00bd8170
};
class CCM {
public:
    // ---- vtable ----
    PVN(0)  PVN(1)  PVN(2)  PVN(3)  PVN(4)  PVN(5)  PVN(6)  PVN(7)  PVN(8)  PVN(9)
    PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18)
    virtual int   GetIdentity();                        // +0x4c
    PVN(20) PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29)
    PVN(30) PVN(31) PVN(32) PVN(33) PVN(34)
    virtual void  Flag8c();                             // +0x8c
    PVN(36) PVN(37)
    virtual int   GetMode98();                          // +0x98
    virtual void  SetMode9c(int);                       // +0x9c
    PVN(40) PVN(41) PVN(42) PVN(43) PVN(44) PVN(45) PVN(46) PVN(47) PVN(48) PVN(49)
    virtual void  FlagC8(int);                          // +0xc8

    // ---- data ----
    uint8_t  mPad04[0xbc];                              // +0x04 .. +0xbf
    cLocomotiveObject_s00d9_0640 mLoco;                            // +0xc0 (size 0x60)
    cCombatant_s00d9_0640 mCombatant;                              // +0x120 (size 0x40)
    uint8_t  mPad160[0x150];                            // +0x160 .. +0x2af
    int      mn2B0;                                     // +0x2b0
    uint8_t  mPad2B4[0x2f4];                            // +0x2b4 .. +0x5a7
    cCommunity_s00d9_0640 mCommunity;                              // +0x5a8 (size 0x38)
    float    mf5E0;                                     // +0x5e0
    uint8_t  mPad5e4[0x568];                            // +0x5e4 .. +0xb4b
    cBehaviorStimuliOwner* mpB4C;                       // +0xb4c
    uint8_t  mPadB50[4];                                // +0xb50 .. +0xb53
    struct B54Obj* mpB54;                               // +0xb54
    uint8_t  mPadB58[6];                                // +0xb58 .. +0xb5d
    bool     mbB5E;                                     // +0xb5e
    uint8_t  mPadB5F[0x431];                            // +0xb5f .. +0xf8f
    char     mbF90;                                     // +0xf90
    uint8_t  mPadF91[0x27];                             // +0xf91 .. +0xfb7
    cBehaviorAgent* mpFB8;                              // +0xfb8
    char     mbFBC;                                     // +0xfbc
    uint8_t  mPadFBD[3];                                // +0xfbd .. +0xfbf
    int      mnFC0;                                     // +0xfc0
    uint8_t  mPadFC4[0x2c];                             // +0xfc4 .. +0xfef
    int      mnFF0;                                     // +0xff0
    uint8_t  mPadFF4[0x418];                            // +0xff4 .. +0x140b
    void*    mp140C;                                    // +0x140c  iterator begin
    void*    mp1410;                                    // +0x1410  iterator end

    // ---- helpers (thiscall, self == citizen) ----
    bool Flag388();                                     // 0x00c0c0e0
    int  GetCurrentAnimationGUID();                                 // 0x00c0e040
    int  e370();                                // 0x00c0e370
    void SetSprinting(int s);                           // 0x00c1ad10
    void InterruptAnimation(int anim, int a, int b);    // 0x00c12310
    int  PlayAnimation(int anim, int a, int b);         // 0x00c12190
    bool __thiscall e0c0(int anim);                     // 0x00c0e0c0  is it playing
    char AnimationFinished(int anim);                   // 0x00c123f0
    char FUN_00c12400(int anim);                        // 0x00c12400
    void Show();                                        // 0x00c0f2b0
    cCity_s00d9_0640* GetCity();                                   // 0x00c23e40
    uint32_t FUN_00c227b0();                            // 0x00c227b0
    void SetCurrentToolEffect(int a, int b);            // 0x00c24f40
    void FUN_00c0d0c0(int a, int b);                    // 0x00c0d0c0
};
// ---- items of slice s00d90640 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00d91540 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl pow(double, double);
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
typedef float          f32;
typedef void  (__thiscall* FnV)(void*);
typedef void  (__thiscall* Fn1)(void*, u32);
typedef void* (__thiscall* FnP)(void*);
typedef u32   (__thiscall* FnU1P)(void*, void*);
struct Vec3f;
struct C14750 { void isDisabled(u32); };                           // 0x00c14750
struct Reg { unsigned char isDisabled(int); };                           // 0x00bc3df0
struct BC52A0 { void isDisabled(u32, u32); };                      // 0x00bc52a0
struct BC5040 { void isDisabled(u32); };                           // 0x00bc5040
struct BC64A0 { u32  isDisabled(u32, u32, u32, u32); };            // 0x00bc64a0
struct BC4900 { void isDisabled(u32, u32, u32); };                  // 0x00bc4900
struct C0E370 { s32  isDisabled(); };                              // 0x00c0e370
struct NearGoal { __forceinline u8  isDisabled() { return LocoNearGoal(this); } };                             // 0x00c42e20
struct AnimId { u32 v; AnimId(u32 x) : v(x) {} };
struct PlayAnim { u32  isDisabled(u32, u32, u32); u32 isDisabled(AnimId, u32, u32); };               // 0x00c12190
struct PlayAnim2 { u32 isDisabled(u32, u32, u32); u32 isDisabled(AnimId, u32, u32); };               // 0x00c12190
struct Interrupt { void isDisabled(u32, u32, u32); };              // 0x00c12310
struct MoveTo { void isDisabled(u32, void*, f32, f32); };          // 0x00c1c1d0
struct RandDbl { __forceinline float isDisabled() { return ((EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); } };                            // 0x009360d0
struct RandU32 { __forceinline u32  isDisabled(u32 range) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(range); } };                          // 0x00a68fb0
struct Sub5A8 { u8 mPad[0x38]; void Set(f32); };           // 0x00f924e0
struct PlanetModel {
    Vec3f* MakeRandomWorldPosition(void*, void*, f32, f32); // 0x00b81780
};
struct Vec3f { f32 x, y, z; };
struct C0Sub { void* mpVtbl; };                            // +0x00
struct NodeList {
    cSPVector3*  mpBegin;
    cSPVector3*  mpEnd;
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    cSPVector3& operator[](u32 i) { return mpBegin[i]; }
};
struct FB8Obj {
    u8       mPad000[0x144];                               // +0x000
    NodeList mNodes;                                       // +0x144
};
struct B54Obj { u8 mPad00[0x80]; f32 mf80; };
struct Creature {
    void*   mpVtbl;                                        // +0x000
    u8      mPad004[0x0c0 - 0x004];
    C0Sub   mC0;                                           // +0x0c0
    u8      mPad0C4[0x110 - 0x0c4];
    u32     mn110;                                         // +0x110
    u8      mPad114[0x2b0 - 0x114];
    u32     mn2B0;                                         // +0x2b0
    u8      mPad2B4[0x5a8 - 0x2b4];
    Sub5A8  mSub5A8;                                       // +0x5a8
    f32     mf5E0;                                         // +0x5e0
    u8      mPad5E4[0xb54 - 0x5e4];
    void*   mpB54;                                         // +0xb54
    u8      mPadB58[0xb5e - 0xb58];
    u8      mbB5E;                                         // +0xb5e
    u8      mPadB5F[0xb62 - 0xb5f];
    u8      mbB62;                                         // +0xb62
    u8      mPadB63[0xfb8 - 0xb63];
    void*   mpFB8;                                         // +0xfb8
};
struct AnimState {
    u8  mPad00[0x0c];                                      // +0x00
    u8  mb0C;                                              // +0x0c
    u8  mPad0D[3];
    u32 mn10;                                              // +0x10
    u32 mn14;                                              // +0x14
};
struct UfoState { u8 mb00; u8 mPad01[3]; f32 mf04; };
// ---- items of slice s00d91540 end

// ---- items of slice s00d922f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct WanderPlanetModel;
struct WanderPlanetModel {
    Vector3* MakeRandomWorldPosition(Vector3* out, const Vector3* center, float minDist, float maxDist); // 0x00b81780
    Vector3* DirectionToSurfacePosition(Vector3* out, const Vector3* pos);                               // 0x00b815a0
};
static __forceinline WanderPlanetModel* WanderPlanet() { return (WanderPlanetModel*)::SP::PlanetModel(); }
struct EffectMgr {                                         // 0x00b3d240 returns this
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    virtual void PlayEffect(uint32_t id, const Vector3* pos, const Vector3* dir);   // +0x68
};
namespace EA {
namespace Random {
}
}
struct WanderAnimState {                                         // cAnimState, returned by cAnimationPlayer::Play
    uint8_t mPad00[0x0c];
    Vector3    mPoint;                                        // +0x0c
    float   mf18;                                          // +0x18
    int     mi1c;                                          // +0x1c
};
struct AnimPlayer {
    uint8_t   mPad00[0x100];
    WanderAnimState* Play(uint32_t anim, uint32_t flags);        // 0x00bc96a0
    __forceinline void ClearAll(uint32_t flags, uint32_t mode) { StimuliClearAll(this, flags, mode); }    // 0x00bc98f0
};
struct AnimComponent {                                     // at creature + 0xb4c
    uint8_t    mPad00[8];
    AnimPlayer mPlayer;                                    // +0x08
};
struct TimedPoint { float mTime; Vector3 mPoint; };           // +0,+4,+8,+0xc
struct WanderState { int mMode; int mFlag; };              // +0,+4
struct DangerState {                                       // +0,+4,+8,+0x14
    float mf0;
    float mf4;
    Vector3  mCached;                                         // +0x08
    int   mEmpire;                                         // +0x14
};
struct CollisionInfo { uint8_t mPad000[0x258]; float mRadius; };
struct LanePoint { Vector3 mPoint; uint8_t mPad0C[0x20 - 0x0c]; };   // stride 0x20
struct LaneArray { LanePoint* mpBegin; LanePoint* mpEnd; };
struct PtrArray  { void** mpBegin; void** mpEnd; };
struct City;
struct Owner;
struct WanderCreature;
struct CitySub {                                           // city + 0x120
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                     // +0x2c
};
struct City {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
    virtual CollisionInfo* GetCollisionInfo();             // +0x6c
    uint8_t mPad004[0x120 - 4];
    CitySub mSub;                                          // +0x120
    uint8_t mPad124[0x2d0 - 0x124];
    int     mCounter2D0;                                   // +0x2d0
    int  F8190();                                          // 0x00bd8190
    void F8170(int value);                                 // 0x00bd8170
    LaneArray* GetLaneInfo();                              // 0x0095fa00
};
struct ActionSlot {
    uint8_t mPad00[0x0c];
    Vector3    mPos;                                          // +0x0c
    __forceinline void Reserve(WanderCreature* c) { SlotReserve(this, c); }                             // 0x00afa030
};
struct ActionCircle {
    uint8_t mPad00[0x14];
    __forceinline ActionSlot* FindSlot(const Vector3* pos) { return (ActionSlot*)CircleFreeSlot(this, pos); }                 // 0x00afad70
};
struct Owner {                                             // creature + 0xfb8
    uint8_t      mPad000[0xd4];
    ActionCircle mCircle;                                  // +0xd4
    Vector3         mV0E8;                                    // +0xe8
    uint8_t      mPad0F4[0x138 - 0xf4];
    Vector3         mV138;                                    // +0x138
    uint8_t      mPad144[0x1b0 - 0x144];
    Vector3         mV1B0;                                    // +0x1b0
    const Vector3*  FUN_00d579a0(WanderCreature* c);                // 0x00d579a0
};
struct StimulusSource {                                    // creature + 0xb54
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual void GetTargetInfo(int* pAnimId, int a, int* pCount, int b);   // +0x58
};
struct Locomotion {                                        // creature + 0xc0
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                     // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    virtual const Vector3* GetForward(Vector3* tmp);             // +0x5c
    PV(24) PV(25) PV(26)
    virtual CollisionInfo* GetCollisionInfo();             // +0x6c
    PV(28)
    virtual float GetScale();                              // +0x74
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
    PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
    virtual void StopMoving();                             // +0xec
    __forceinline bool IsNearGoal() { return LocoNearGoal(this); }                              // 0x00c42e20
    PtrArray*   GetNearbyList();                           // 0x00c420d0
};
struct WanderCreature {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual int  GetState();                               // +0x98
    virtual void SetState(int state);                      // +0x9c

    uint8_t        mPad004[0xc0 - 4];
    Locomotion     mLoco;                                  // +0xc0
    uint8_t        mPad0C4[0xb4c - 0xc0 - sizeof(Locomotion)];
    AnimComponent* mAnim;                                  // +0xb4c
    uint8_t        mPad0B50[0xb54 - 0xb50];
    StimulusSource* mpSourceB54;                           // +0xb54
    uint8_t        mPadB58[0xfb8 - 0xb58];
    Owner*         mpOwner;                                // +0xfb8
    uint8_t        mPadFBC[0x1010 - 0xfbc];
    City*          mpCity;                                 // +0x1010

    City* GetCity();                                       // 0x00c23e40
    void InterruptAnimation(uint32_t anim, int a, int b);  // 0x00c12310
    void MoveToPointAtSpeed(int mode, const Vector3* pos, float speed, float turn);   // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(int mode, const Vector3* pos, const Vector3* facing,
                                     float speed, float turn);                     // 0x00c1c5c0
    void SetSprinting(int on);                             // 0x00c1ad10
};
void RunFromDanger_ChooseDestination(WanderCreature* c, Vector3* cached, Vector3* dest);   // 0x00d92990
// ---- items of slice s00d922f0 end

// ---- items of slice s00d93230 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef double f64;
#define VT(p) (*(void***)(p))
struct cSub;
struct cObj;
struct cEntry;
struct Body_s00c1_d640 {
    // cSPCreatureBase / cLocomotiveObject / cSpatialObject
    __forceinline u8 IsNearGoal() { return LocoNearGoal(this); }                 // 0x00c42e20 IsNearGoal
    __forceinline Vec3_s00cb2770 * GetBodyPos() { return ((CLocoObject*)this)->GetGoalPosition(); }                 // 0x00c42de0 position
    u8    AnimationFinished(u32);              // 0x00c123f0 AnimationFinished
    void  PlayAnimation(u32, u32, u32);    // 0x00c12190 PlayAnimation
    void  InterruptAnimation(u32, u32, u32);    // 0x00c12310 InterruptAnimation
    void  MoveToPointAtSpeed(u32, const void*, f32, f32);           // 0x00c1c1d0 MoveToPointAtSpeed
    void  MoveToPointAndFacingAtSpeed(u32, const void*, const void*, f32, f32); // 0x00c1c5c0 MoveToPointAndFacingAtSpeed
    void  SetSprinting(bool);             // 0x00c1ad10 SetSprinting
    void* GetCity();                 // 0x00c23e40 GetCity

    // cBehavior / cActionCircle
    void* FindSlot(void*);                // 0x00afad70 slot lookup
    __forceinline void ReserveSlot(void* key) { SlotReserve(this, key); }            // 0x00afa030 tSlot::Reserve
    u32   ReservedSlotCount();                 // 0x00af9fa0 ReservedSlotCount
    __forceinline void RemoveAgent(void* key) { CircleRemoveAgent(this, key); }            // 0x00afae50 RemoveAgent

    // misc
    void  RequestPosition(const void*, u32); // 0x00bec2d0 RequestPosition
    void  DirectionToSurfacePosition(const void*);      // 0x00b815a0 DirectionToSurfacePosition
    u32   RandomUint32Uniform(u32);              // 0x00a68fb0 RandomUint32Uniform
    f32   RandomDoubleUniform();                 // 0x009360d0 RandomDoubleUniform
};
#define MOPS(p) ((Body_s00c1_d640*)(p))
struct cSub {
    u8    pad000[0x1bc];
    u8    m1bc;
    u8    pad1bd[0x1d0 - 0x1bd];
    f32   m1d0, m1d4, m1d8;
    u8    pad1dc[0x220 - 0x1dc];
    u32   m220;
    u32   m224;
    u8    pad228[0x38c - 0x228];
    void* m38c;
    u8    pad390[0x9f4 - 0x390];
    u32   m9f4;
    u8    pad9f8[0xa14 - 0x9f8];
    f32   mA14, mA18, mA1c, mA20, mA24, mA28;
    u8    padA2c[0xa38 - 0xa2c];
    s32   mA38, mA3c;
    u8    padA40[0xa44 - 0xa40];
    s32   mA44;
    u8    padA48[0xaf0 - 0xa48];
    void* mAF0;
    u8    padAF4[0xb80 - 0xaf4];
    cEntry* mB80;
    cEntry* mB84;
    u8    padB88[0xb94 - 0xb88];
    cEntry* mB94;
    cEntry* mB98;
};
struct cEntry {
    u32 key;
    u32 count;
};
struct cState {
    u8  m0;
    u8  pad1[3];
    u32 m4;
};
struct cSlot {
    u8  pad0[0xc];
    f32 x, y, z;
};
struct cStimuli {
    u8  pad0[8];
    Stimuli mStimuli;
};
struct cObj {
    u8    pad000[0xc0];
    u8    mC0[0xb4c - 0xc0];
    cStimuli* mB4c;
    u8    padB50[0xfb8 - 0xb50];
    cSub* mFB8;
    u8    padFBC[0xff0 - 0xfbc];
    u32   mFF0;
};
extern f32 g14853e0;   // 4.0f
extern float const g_f1470f1c;   // 0x01470f1c  2.0f
extern float const g_13ec4b8;   // 0x013ec4b8  1e-8f
extern f32 g140c6e8;   // 32.0f
extern f32 g1485378;   // 0.0f
extern f32 g169ec74, g169ec78, g169ec7c;
extern "C" f32 g169f20c; extern "C" f32 g169f210; extern "C" f32 g169f214;  // 0x0169f20c
// ---- items of slice s00d93230 end

// ---- items of slice s00d93fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CirclePlanetModel {                      // cPlanetModel singleton
    Vector3* MakeRandomWorldPosition(Vector3* out, const Vector3* center, float minDist, float maxDist); // 0x00b81780
};
static __forceinline CirclePlanetModel* CirclePlanet() { return (CirclePlanetModel*)::SP::PlanetModel(); }
class AppObject {                         // returned by App() (0x0067dd10)
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual void* Slot50();                                // +0x50 (slot 20)
};
class ViewerHolder {                      // returned by AppObject::Slot50()
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
    virtual SP::cViewer* GetViewer_1c();                        // +0x1c (slot 7)
};
class BehaviorStimuli {                   // at creature + 0xb4c + 8
  public:
     void* Add(uint32_t a, uint32_t b, float c, void* obj);  // 0x00bc97f0
 public:
    __forceinline void ClearAll(int a, int b) { StimuliClearAll(this, a, b); }                           // 0x00bc98f0
    __forceinline void* GetAny() { return StimuliAny(this); }                                        // 0x00d997e0
};
// extra stimulus operation used by FleeNearbyCreature_Decide (s00d93fd0) -- see member Add below
// BehaviorStimuli::Add lives at 0x00bc97f0; declared as a free helper to keep the class shared.
void* StimuliCreateEffect(void* self, uint32_t a, uint32_t b, float c, void* obj);  // 0x00bc97f0
class StimuliZone {                        // returned by ProfGetZone()
 public:
    bool Find(uint32_t key, int* out, int n);              // 0x00c0dee0
    void SetPos(const Vector3* p);                            // 0x00c15270
};
class Spatial {                           // sub-object vtable at object + 0x34
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();         // +0x2c (slot 11)
};
struct ObjView { uint8_t pad00[0x34]; Spatial mSpatial_34; };
class CircleSlot {                         // cActionCircle::tSlot (sizeof 0x18)
 public:
    uint8_t mOccupied;                    // +0x00
    uint8_t mPad01[0xb];
    Vector3 mPosition;                    // +0x0c
    __forceinline void Clear() { ((SP::cActionCircle_s00af_9aa0::tSlot*)this)->Clear(); }                         // 0x00afa0a0
    __forceinline void Reserve(void* gameData) { SlotReserve(this, gameData); }         // 0x00afa030
};
class ActionCircle_s00d9_3fd0 {
 public:
    uint8_t  mPad00[0x14];                // +0x00 .. 0x14
    Vector3     mPos_14;                     // +0x14
    uint8_t  mPad20[0x30];                // +0x20 .. 0x50
    CircleSlot* mpBegin_50;               // +0x50
    CircleSlot* mpEnd_54;                 // +0x54
    __forceinline CircleSlot* SlotAt(uint32_t idx) { return (CircleSlot*)CircleSlotAt(this, idx); }     // 0x00af9ff0
    __forceinline CircleSlot* FindClosestFreeSlotPtr(const Vector3* p) { return (CircleSlot*)CircleFreeSlot(this, p); }   // 0x00afad70 (thiscall, ret 4)
};
struct KeyLookup {                    // a ref-counted slot: the held pointer at +0
    void Reset();                                   // 0x00dc4c60 (thiscall, no args)
};
struct CityWalls {
    uint8_t  mPad00[0x258];
    float    mRadius_258;                                  // +0x258
    float    mRadius_25c;                                  // +0x25c
    bool     PointInsideInnerWall(const Vector3* p);          // 0x00bec140
};
namespace EA {
namespace Random {
}
}
namespace SP {
class Citizen;
}
namespace SP {
extern const float kFlTwo;          // 0x01470f1c = 2.0f
}
namespace SP {
extern const float kFlHalf;         // 0x01471064 = 0.5f
}
namespace SP {
extern const float kFlFifteen;      // 0x014007f4 = 15.0f
}
namespace SP {
extern const float kFlOne;          // 0x01485720 = 1.0f
}
namespace SP {
extern const float kFlSix;          // 0x0147b9f0 = 6.0f
}
namespace SP {
float gForcedDeathDistSq = 0.0f;  // 0x0169f204
}
namespace SP {
uint32_t gForcedDeathInit = 0;    // 0x0169f208
}
namespace SP {
extern const float kFlForcedDeathDistSq;// 0x0147c11c = 22500.0f
}
namespace SP {
extern const float kFlThree;        // 0x013eb95c = 3.0f
}
namespace SP {
extern const float kFlFour;         // 0x014853e0 = 4.0f
}
namespace SP {
extern void*       gAnimEventCond;  // 0x01590c54
}
namespace SP {
class CircleLocomotion {                        // cLocomotiveObject sub-object at creature + 0xc0
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                 // +0x2c (slot 11)
    PV(12) PV(13)
    virtual void SetPosition(const Vector3* p);           // +0x38 (slot 14)
    PV(15) PV(16) PV(17)
    virtual bool Slot48();                             // +0x48 (slot 18)
    PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual float GetTurnRate();                       // +0x74 (slot 29)

    struct NeighborList { void** mpBegin; void** mpEnd; };   // at +0x278
    NeighborList* GetNeighbors();                      // 0x00c420d0 (returns this + 0x278)
    __forceinline bool IsNearGoal() { return LocoNearGoal(this); }                                 // 0x00c42e20
};
}
namespace SP {
class Combatant {                         // cCombatant sub-object at creature + 0x120
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual float GetSize_58();                        // +0x58 (slot 22)
    uint8_t  pad04[0x30];                              // +0x04 .. 0x34
    int      mDamageState_34;                          // +0x34
    float    mHealth_38;                               // +0x38
    uint8_t  pad3c[0x24];                              // +0x3c .. 0x60
    __forceinline int GetDamageState() { return CombatantDamageState(this); }                              // 0x008e7f80 (reads [this + 0x34])
};
}
namespace SP {
class CircleCity {                              // owning city (creature + 0x1010)
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual cSPVector3 GetPoliticalCenter();           // +0x58 (slot 22)
    PV(23) PV(24) PV(25) PV(26)
    virtual CityWalls* GetWalls();                     // +0x6c (slot 27)
    uint8_t  pad70[0x11c];                             // +0x04 .. 0x120
    CircleLocomotion mCityLoco_120;                          // +0x120
    ActionCircle_s00d9_3fd0* GetActions();                        // 0x00bd7f50 (returns this + 0x450)
    ActionCircle_s00d9_3fd0* GetRoute3ec();                       // 0x00bd7f40 (returns this + 0x3ec)
    void RouteVec(Vector3* a, Vector3* b);                   // 0x00bd7f70
    void RouteCircle_s00d94b60(Vector3* center, float* radius);   // 0x00bd7f70
};
}
namespace SP {
struct CircleOwner {                            // owner record at creature + 0xfb8
    uint8_t  pad00[0x220];
    uint8_t* mpActionPool_220;                         // +0x220 : cActionCircle pool base (stride 0x64)
    uint8_t  pad224[0xa51 - 0x224];
    uint8_t  mbArtifactNotHeld_0a51;                   // +0xa51
    uint8_t  padA52[0x02];
    void*    mpArtifact_0a54;                          // +0xa54 : held artifact (ref-counted)
    uint8_t  padA58[0xaf0 - 0xa58];
    uint8_t* mpZoneData_af0;                           // +0xaf0

    void         EnterZone(Citizen* c);                // 0x00d5c580 (thiscall)
    bool         SetFlag(Citizen* c, bool f);          // 0x00d5c470 (thiscall)
    StimuliZone* GetZone(Citizen* c);                  // 0x00d59170 (thiscall)
};
}
namespace SP {
struct BehaviorTree {                      // behaviour-tree object at creature + 0xb4c
    uint8_t  pad00[0x08];
    BehaviorStimuli mStimuli_08;                       // +0x08
    uint8_t  pad0c[0x1c8 - 9];
    uint64_t mFlags_1c8;                               // +0x1c8
};
}
namespace SP {
class Object {                             // ref-counted object
 public:
    PV(0)
    virtual void Release();                            // +0x04 (slot 1)
    uint8_t pad04[0x34 - 4];
    CircleLocomotion mSpatial;                         // +0x34
};
}
namespace SP {
class Citizen {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
    PV(43) PV(44) PV(45)
    virtual void* AsInterface_b8(uint32_t id);             // +0xb8 (slot 46)
    uint8_t  pad04[0xc0 - 4];                              // +0x04 .. 0xc0
    CircleLocomotion mLoco;                                  // +0xc0 (vptr only)
    uint8_t  pad12[0x120 - 0xc4];                      // +0xc4 .. 0x120
    Combatant  mCombatant;                             // +0x120 (size 0x60)
    uint8_t  pad18[0x5a8 - 0x180];                     // +0x180 .. 0x5a8
    uint32_t mStimulusPayload_5a8;                     // +0x5a8
    uint8_t  pad5ac[0xb20 - 0x5ac];                    // +0x5ac .. 0xb20
    uint32_t mObjectId_0b20;                           // +0xb20
    uint8_t  pad0b24[0xb4c - 0xb24];                   // +0xb24 .. 0xb4c
    BehaviorTree* mpBehaviorTree_0b4c;                 // +0xb4c
    uint8_t  pad0b50[0xfb8 - 0xb50];                   // +0xb50 .. 0xfb8
    CircleOwner*   mpOwner_0fb8;                             // +0xfb8
    uint8_t  pad0fbc[0xfc4 - 0xfbc];                   // +0xfbc .. 0xfc4
    uint32_t mToolEffectId_fc4;                        // +0xfc4
    void*    mpObject_0x34_hint;                       // (unused; keeps Object view anchored)
    uint8_t  pad0fcc[0x1010 - 0xfcc];                  // +0xfcc .. 0x1010
    CircleCity*    mpCity_1010;                              // +0x1010

    CircleCity* GetCity();                                   // 0x00c23e40 (returns [this + 0x1010])
    bool  IsValidTarget_c232c0();                      // 0x00c232c0
    void PlayAnimation(uint32_t anim, int a, int b);                           // 0x00c12190
    bool WaitForAnimEventOrEnd(void* cond, int* outId, int a, int b, int c);   // 0x00c14ef0
    void SetCurrentToolEffect(int tool, unsigned int id);                      // 0x00c24f40
    void SetSprinting(bool on);                                               // 0x00c1ad10
    void InterruptAnimation(uint32_t anim, int a, int b);                      // 0x00c12310
    void MoveToPointAndFacingAtSpeed(int mode, const Vector3* pos, const Vector3* facing, float speed, float turn); // 0x00c1c5c0
    void MoveToPointAtSpeed(int mode, const Vector3* pos, float a, float b);      // 0x00c1c1d0
    int  SetToolEffectId(int id) { mToolEffectId_fc4 = id; return mToolEffectId_fc4; }  // 0x00c22830
};
}
namespace SP {
struct RepairState {                       // RepairBuilding_Tick trailing record (arg6)
    uint8_t  mbFlag_0;                     // +0x00
    uint8_t  pad1[0x03];
    int      mSlotA_4;                     // +0x04
    int      mSlotB_8;                     // +0x08
    Citizen* mpTarget_c;                   // +0x0c : target creature
};
}
namespace SP {
struct ArtifactState {                     // ArtifactMover_Tick trailing record (arg6)
    Object*  mpArtifact_0;                 // +0x00 : must match owner->mpArtifact_0a54
    int      mPhase_4;                     // +0x04
    Vector3     mRoute_8;                     // +0x08
};
}
// ---- items of slice s00d93fd0 end

// ---- items of slice s00d95c40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float g169f20c;   // 0x0169f20c
extern "C" float g169f210;   // 0x0169f210
extern "C" float g169f214;   // 0x0169f214
extern float const g_f1470f1c;   // 0x01470f1c  2.0f
float g13ec4b4 = 0.9f;   // 0x013ec4b4  0.9f
float g147c0f4 = 3.402823466e+38f;   // 0x0147c0f4  FLT_MAX
extern "C" float DAT_01485720;   // 0x01485720  1.0f
#define nullptr 0
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV_s00d9_5c40  virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV_s00d9_5c40 PV_s00d9_5c40
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
struct cVector3 {
    float m_fX;
    float m_fY;
    float m_fZ;
};
struct cVector4 {
    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
class Simulator_cCreatureBase;
class cCity;
class cCityVisualizer;
class cCityBuilding;
class cActionCircle;
class cActionSlot;
struct cBuildingData_s00d58130;
class cBuildingState;
class cAnimatingCreature;
class cExtinguishMemory;
class IWinText;
struct cAllocationHeader {
    int32_t m_nCapacity;
};
class cBuffer {
public:
    ~cBuffer()
    {
        if (m_pData != nullptr) {
            cAllocationHeader* pHeader = (cAllocationHeader*)m_pData - 1;
            if (pHeader->m_nCapacity != 0)
                delete[] m_pData;
        }
    }
    uint8_t* m_pData;                                // +0x00
};
class cActionSlot {                                  // stride 0x18
public:
    __forceinline void Reserve(Simulator_cCreatureBase* pAgent) { SlotReserve(this, pAgent); }              // 0x00afa030
    bool m_bReserved;                                // +0x00
    uint8_t m_pad001[0x0b];                          // +0x01
    cVector3 m_vPosition;                            // +0x0c
};
class cActionCircle {                                // stride 0x64
public:
    cActionSlot* GetFreeSlot();                      // 0x00aff070
    cActionSlot* FindClosestFreeSlot(const cVector3* pPosition);  // 0x00afad70
    __forceinline void RemoveAgent(Simulator_cCreatureBase* pAgent) { CircleRemoveAgent(this, pAgent); }           // 0x00afae50
    int ReservedSlotCount() const;                    // 0x00af9fa0
    __forceinline cActionSlot* SlotAt(uint32_t nSlot) { return (cActionSlot*)CircleSlotAt(this, nSlot); }             // 0x00af9ff0
    uint8_t m_pad000[0x64];                          // +0x00
};
class cCitizenRef {                                  // EA::AutoRefCount<SP::cSPCreatureCitizen>
public:
    cCitizenRef(Simulator_cCreatureBase* pCitizen);             // 0x00572660
    inline ~cCitizenRef();
    Simulator_cCreatureBase* m_pCitizen;                        // +0x00
};
inline void* operator new(unsigned int, void* p) { return p; }
class cCitizenVector {                               // eastl::vector<cCitizenRef>
public:
    typedef EA::AutoRefCount<Simulator_cCreatureBase> tRef;
    void push_back(const cCitizenRef& ref);          // 0x00e1c7f0
    __declspec(noalias) void DoInsertValue(tRef* pPosition, const tRef& ref);  // 0x00aea5d0
    void push_back(const tRef& ref)
    {
        if (m_pEnd < m_pCapacity)
            ::new (m_pEnd++) tRef(ref);
        else
            DoInsertValue(m_pEnd, ref);
    }
    tRef* m_pBegin;                                  // +0x00
    tRef* m_pEnd;                                    // +0x04
    tRef* m_pCapacity;                               // +0x08
    uint32_t m_allocator[2];                         // +0x0c
};
class cCityBuilding {
public:
    uint8_t m_pad000[0x30];                          // +0x000
    cActionCircle m_actionCircle;                    // +0x030
    cActionCircle m_groups[2];                       // +0x094
    cCitizenVector m_participants[2];                // +0x15c
    int32_t m_nDeltaIn[2];                           // +0x184
    int32_t m_nDeltaOut[2];                          // +0x18c
    uint8_t m_pad194[4];                             // +0x194
};
class cCityVisualizer {
public:
    int32_t FindBuildingIndex(cBuildingData_s00d58130* pData); // 0x00d58130
    uint8_t m_pad000[0x220];                         // +0x000
    cActionCircle* m_pCircleBegin;                   // +0x220
    cActionCircle* m_pCircleEnd;                     // +0x224
    uint8_t m_pad228[0x390 - 0x228];                 // +0x228
    cCityBuilding m_buildings[4];                    // +0x390
    int32_t m_nCultureActorsNeeded;                  // +0x9f0
    uint8_t m_pad9F4[0xa10 - 0x9f4];                 // +0x9f4
    bool m_bSimulateInProgress;                      // +0xa10
};
class cPositionSource {
public:
    PV8 PV2 PV_s00d9_5c40                                       // +0x00 .. +0x28
    virtual cVector3* GetPosition();                 // +0x2c
};
class cBuildingState {
public:
    void FUN_00bd7c80();                             // 0x00bd7c80
    uint8_t m_pad000[0x100];                         // +0x000
    cPositionSource m_position;                      // +0x100
    uint8_t m_pad104[0x1d8 - 0x104];                 // +0x104
    int32_t m_nState;                                // +0x1d8
    uint32_t m_nAttackerPoliticalID;                 // +0x1dc
};
struct cNavigationGoal;
class cSpatial {
public:
    __forceinline bool IsNearGoal() { return LocoNearGoal(this); }                               // 0x00c42e20
    cNavigationGoal* GetGoal();                      // 0x00c41ec0
    void RemoveSteeringFunction(int pFunction);    // 0x00c42140
    PV8 PV2 PV_s00d9_5c40                                       // +0x00 .. +0x28
    virtual cVector3* GetPosition();                 // +0x2c
    PV2                                              // +0x30 .. +0x34
    virtual void SetPosition(const cVector3* pPosition);        // +0x38
    virtual void SetOrientation(const cVector4* pOrientation);  // +0x3c
    PV16 PV16 PV4 PV2 PV_s00d9_5c40                             // +0x40 .. +0xd8
    virtual void RequestMove(void* pRequest);        // +0xdc
};
class Simulator_cCreatureBase {
public:
    virtual int AddRef();                            // +0x00
    virtual int Release();                           // +0x04
    int32_t GetBuildingIndex();                      // 0x00c227b0
    cCity* GetCity();                                // 0x00c23e40
    void FUN_00c0cff0(int32_t nMode);                // 0x00c0cff0
    void Hide();                                     // 0x00c0f280
    bool AnimationFinished(uint32_t nAnim);          // 0x00c123f0
    void InterruptAnimation(uint32_t nAnim, int32_t nBlend, int32_t nFlags);  // 0x00c12310
    void SetSprinting(bool bSprint);                 // 0x00c1ad10
    void MoveToPointAtSpeed(uint32_t nMode, const cVector3* pPoint, float fSpeed, float fTurn);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(uint32_t nMode, const cVector3* pPoint,
                                     const cVector3* pFacing, float fSpeed,
                                     float fTurn);   // 0x00c1c5c0
    uint8_t m_pad004[0xbc];                          // +0x004
    cSpatial m_spatial;                              // +0x0c0
    uint8_t m_pad0c4[0x135 - 0xc4];                  // +0x0c4
    bool m_bGateActive;                              // +0x135
    uint8_t m_pad136[0xb54 - 0x136];                 // +0x136
    cAnimatingCreature* m_pAnimatingCreature;        // +0xb54
    uint8_t m_padB58[0xf90 - 0xb58];                 // +0xb58
    bool m_bFlagF90;                                 // +0xf90
    uint8_t m_padF91[0xfb8 - 0xf91];                 // +0xf91
    cCityVisualizer* m_pVisualizer;                  // +0xfb8
    bool m_bFlagFBC;                                 // +0xfbc
    uint8_t m_padFBD[0xff0 - 0xfbd];                 // +0xfbd
    uint32_t m_nToolPoliticalID;                     // +0xff0
    uint8_t m_padFF4[0x1010 - 0xff4];                // +0xff4
    cCity* m_pCity;                                  // +0x1010
};
inline cCitizenRef::~cCitizenRef() { if (m_pCitizen != nullptr) m_pCitizen->Release(); }
class IWinText {
public:
    virtual void V00();                              // +0x00
    virtual void Release();                          // +0x04
    virtual void V08();                              // +0x08
    virtual void Detach(int32_t nMode);              // +0x0c
};
class cWinTextRef {
public:
    void Assign(void* pText);                        // 0x00b5f950
    void Reset()
    {
        if (m_pText != nullptr) {
            m_pText->Detach(0);
            IWinText* pOld = m_pText;
            m_pText = nullptr;
            if (pOld != nullptr)
                pOld->Release();
        }
    }
    IWinText* m_pText;                               // +0x00
};
class cExtinguishMemory {
public:
    ~cExtinguishMemory();                            // 0x00d95020
    uint32_t m_n000;                                 // +0x00
    int32_t m_nBuildingIndex;                        // +0x04
    int32_t m_nSlotIndex;                            // +0x08
    cWinTextRef m_ref00C;                            // +0x0c
    cWinTextRef m_ref010;                            // +0x10
    cWinTextRef m_ref014;                            // +0x14
    cWinTextRef m_ref018;                            // +0x18
    uint8_t m_pad01C[0x28 - 0x1c];                   // +0x1c
    uint32_t m_n028;                                 // +0x28
    uint32_t m_n02C;                                 // +0x2c
    uint32_t m_n030;                                 // +0x30
    uint8_t m_pad034[0x3c - 0x34];                   // +0x34
    uint32_t m_n03C;                                 // +0x3c
    uint32_t m_n040;                                 // +0x40
    uint32_t m_n044;                                 // +0x44
    uint8_t m_pad048[0x50 - 0x48];                   // +0x48
    float m_f050;                                    // +0x50
};
struct cPathStep {                                   // SP::tNavigationWaypoint
    uint32_t m_n[0x3c / 4];
};
struct cMoveRequest {                                // SP::tNavigationGoal
    ~cMoveRequest()
    {
        for (cPathStep* p = m_pPathBegin; p < m_pPathEnd; ++p)
            p->~cPathStep();
        if (m_pPathBegin != nullptr && ((cAllocationHeader*)m_pPathBegin - 1)->m_nCapacity != 0)
            delete[] m_pPathBegin;
    }
    cPathStep* m_pPathBegin;                         // +0x00
    cPathStep* m_pPathEnd;                           // +0x04
    cPathStep* m_pPathCapacity;                      // +0x08
    uint32_t m_n00C;                                 // +0x0c
    uint32_t m_n010;                                 // +0x10
    float m_f014;                                    // +0x14
    float m_f018;                                    // +0x18
    float m_f01C;                                    // +0x1c
    float m_f020;                                    // +0x20
    uint32_t m_n024;                                 // +0x24
    cSPVector3 m_v028;                               // +0x28
    cSPVector3 m_v034;                               // +0x34
    cSPVector3 m_v040;                               // +0x40
    bool m_b04C;                                     // +0x4c
    float m_f050;                                    // +0x50
    float m_f054;                                    // +0x54
    float m_f058;                                    // +0x58
    uint32_t m_n05C;                                 // +0x5c
    float m_f060;                                    // +0x60
    float m_f064;                                    // +0x64
    float m_f068;                                    // +0x68
    float m_f06C;                                    // +0x6c
    uint32_t m_n070;                                 // +0x70
};
// ---- items of slice s00d95c40 end

// ---- items of slice s00d964a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& o);          // 0x0041cb40 (out of line copy)
};
struct Transform {                       // 0x38 bytes: flags, count, offset, scale, rotation
    uint16_t mnFlags;
    uint16_t mnCount;
    Vector3     mOffset;
    float    mfScale;
    Matrix3  mRotation;
    struct InlineInit {};
    Transform(InlineInit);
    void SetOffset(const Vector3& v) { mOffset = v; mnFlags |= 4; ++mnCount; }
};
Vector3 sZeroVector;                 // 0x0169f28c
Matrix3 sIdentityMatrix;          // 0x0169f268
__forceinline Transform::Transform(InlineInit) : mnFlags(0), mnCount(0), mOffset(sZeroVector), mfScale(1.0f), mRotation(sIdentityMatrix) {}
struct PlanetModel_s00d9_64a0 {
    Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vector3* pos, const Vector3* dir);      // 0x00b7f250 (stdcall)
    Vector3* MakeRandomWorldPosition(Vector3* out, const Vector3* center, float minDist, float maxDist);   // 0x00b81780 (stdcall)
};
static __forceinline PlanetModel_s00d9_64a0* PolicePlanet() { return (PlanetModel_s00d9_64a0*)::SP::PlanetModel(); }
struct EffectHandle {
    PV(0)
    virtual void Release();              // +4
    virtual void Start(int);             // +8
    virtual void Stop(int);              // +0xc
    PV(4) PV(5)
    virtual void SetTransform(const Transform* t);       // +0x18
    PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual void SetPoints(int id, const Vector3* pts, int count);   // +0x40
};
struct EffectsManager {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual void PlayEffect(uint32_t id, int flags, EffectHandle** out);   // +0x2c
};
struct Spatial_s00d9_64a0 {                         // object returned by target->GetSpatial()
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                 // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    PV(26)
    virtual const float* GetBoundingBox(void* buf);    // +0x6c
};
struct Target {                          // reference counted game object
    PV(0) PV(1)
    virtual Spatial_s00d9_64a0* GetSpatial();                     // +8
    PV(3) PV(4) PV(5)
    virtual void ApplyImpulse(float mag, void* source, int kind, const Vector3* dir, const void* extra);   // +0x18
    PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
    PV(21)
    virtual float GetScale();                          // +0x58
    PV(23)
    virtual void AddRef();                             // +0x60
    virtual void Release();                            // +0x64
};
struct Path { const Vector3* Back(); };     // 0x00c423c0 (last waypoint position)
struct Waypoint {                        // 0x3c bytes
    Vector3     pos;                         // +0
    float    speed;                       // +0xc
    int      i10;                         // +0x10
    float    rest[9];                     // +0x14 .. +0x38 (left uninitialised by the creator)
    uint8_t  flag;                        // +0x38
    Waypoint(float x, float y, float z) { pos.x = x; pos.y = y; pos.z = z; speed = 1.0f; i10 = 0; flag = 0; }
    __declspec(noalias) Waypoint(const cSPVector3& v);        // 0x00ac21d0
    Waypoint(const Waypoint& o);          // 0x00ac1ff0
};
struct WaypointVector {                   // sp_vector<Waypoint>
    Waypoint* mpBegin;
    Waypoint* mpEnd;
    Waypoint* mpCapacity;
    uint32_t mAllocator[2];
    WaypointVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WaypointVector()
    {
        for (Waypoint* p = mpBegin; p < mpEnd; ++p)
            p->~Waypoint();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __declspec(noalias) void DoInsertValue(Waypoint* pos, const Waypoint& v);     // 0x00ac45e0
    __declspec(noalias) void Append(const Waypoint& v);       // 0x00ac4de0 (push_back, out of line)
    void push_back(const Waypoint& v)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Waypoint(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
struct PathRequest {                      // 0x74 bytes; first word is the waypoint array
    Waypoint* mpBegin;
    Waypoint* mpEnd;
    uint32_t  rest[27];
    __declspec(noalias) PathRequest(const WaypointVector& v);   // 0x00c1bad0
    ~PathRequest()
    {
        for (Waypoint* p = mpBegin; p < mpEnd; ++p)
            p->~Waypoint();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct RouteLocomotion {                      // sub-object at creature + 0xc0
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                 // +0x2c
    PV(12) PV(13)
    virtual void SetPosition(const Vector3* p);           // +0x38
    virtual void SetOrientation(const Quaternion* q);        // +0x3c
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    virtual const Vector3* GetForward(Vector3* tmp);         // +0x5c
    PV(24) PV(25) PV(26)
    virtual const float* GetBoundingBox(void* buf);    // +0x6c
    PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
    PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54)
    virtual void SetPath(const PathRequest& p);        // +0xdc
    PV(56) PV(57) PV(58)
    virtual void StopMoving();                         // +0xec
    Path* GetPath();                                   // 0x00c41ec0 (returns this + 0x1f4)
};
struct Owner_s00d9_64a0 {
    uint32_t pad[0xa28 / 4];
    int      mCounter;                // +0xa28
    uint32_t pad2[(0xa58 - 0xa2c) / 4];
    Target*  mpTarget;                // +0xa58
};
struct CCB_s00c0_ce80 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    PV(14) PV(15) PV(16) PV(17) PV(18)
    virtual void* GetSource();                         // +0x4c
    uint32_t pad04[(0xc0 - 4) / 4];
    RouteLocomotion mLoco;                 // +0xc0 : sub-object with its own vptr (size not modelled)
    uint32_t padLoco[(0x330 - 0xc4) / 4];
    uint32_t mField330;               // +0x330
    uint32_t pad334[(0x5a8 - 0x334) / 4];
    uint32_t mField5a8;               // +0x5a8
    uint32_t pad5ac[(0xfb8 - 0x5ac) / 4];
    Owner_s00d9_64a0*   mpOwner;                 // +0xfb8
    uint32_t pad_fbc;
    int      mFieldFC0;               // +0xfc0
    void MoveToPointAndFacingAtSpeed(int mode, const Vector3* pos, const Vector3* facing, float speed, float turn);   // 0x00c1c5c0 (ret 0x14)
    void SetMoveState(int state);     // 0x00c0cff0
    void Method_c0d0c0(int a, int b); // 0x00c0d0c0
};
struct City_s00d9_64a0;
struct CitizenCreature : CCB_s00c0_ce80 {
    City_s00d9_64a0* GetCity();                  // 0x00c23e40 (returns [this + 0x1010])
};
namespace EA {
namespace Random {
}
}
struct RouteSegment {                     // 0x50 bytes, element of the city's route list
    uint32_t pad00[2];
    float    probsA[3];               // +0x08: activity probabilities when walked U -> V
    float    probsB[3];               // +0x14: when walked V -> U
    Vector3     pointU;                  // +0x20
    Vector3     pointV;                  // +0x2c
    Vector3     dirU;                    // +0x38
    Vector3     dirV;                    // +0x44
};
struct RouteList { RouteSegment* mpBegin; RouteSegment* mpEnd; };
struct City_s00d9_64a0 { RouteList* GetRoutes(); };      // 0x00bd8230 (returns this + 0x684)
namespace SP {
namespace CitizenTree {
struct PolicemanState {
    Target*       mpTarget;           // +0
    EffectHandle* mpEffect;           // +4
};
}
}
namespace SP {
namespace CitizenTree {
struct RouteChoice {                      // output of SimFeedback_Activate
    Vector3 start;                           // +0
    Vector3 end;                             // +0xc
    int  mode;                            // +0x18
};
}
}
// ---- items of slice s00d964a0 end

// ---- items of slice s00d97420 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tCultureAttackInfo {
    int32_t m_nState;                                // +0x00  0 walking up, 1 performing
    int32_t m_nStage;                                // +0x04  culture stage, -1 for none
    int32_t m_nGroup;                                // +0x08  0 listening, 1 converted
};
namespace spstl {
void __cdecl remove_1st(cCitizenVector* pVector, Simulator_cCreatureBase** ppCitizen); // 0x00acca00
}
// ---- items of slice s00d97420 end

// ---- items of slice s00acc140 begin (TODO(rewrite): local stubs, replace by canonical classes)
static void* vc(void* obj, int off) { return ((void**)*(void**)obj)[off / 4]; }
bool  remove_1st(int* vec, int* val);
// ---- items of slice s00acc140 end

struct AutoRefObj_acca00 { virtual void f0(); virtual void Release(); };
struct AutoRefSlot {
    AutoRefObj_acca00* p;
    ~AutoRefSlot() { if (p) p->Release(); }
};
struct CopyImpl {
    static AutoRefSlot* do_copy(const AutoRefSlot* first, const AutoRefSlot* last,
                                       AutoRefSlot* dest);   // 0x006782c0
};
// @ 0x00acca00
bool remove_1st(int* vec, int* val)
{
    AutoRefSlot* p = (AutoRefSlot*)vec[0];
    AutoRefSlot* end = (AutoRefSlot*)vec[1];
    for (; p != end; p++) {
        if (*(int*)p == *val) {
            if (p + 1 < end)
                CopyImpl::do_copy(p + 1, end, p);
            vec[1] -= 4;
            ((AutoRefSlot*)vec[1])->~AutoRefSlot();
            return true;
        }
    }
    return false;
}

// @ 0x00d90ac0
namespace SP {
void FUN_00d90ac0(CCM* p, BehaviorStateOut* pOut)
{
    if (p->mf5E0 <= 1.5258789e-05f) {
        SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject *)&p->mLoco);
        void** vtable = *(void***)p;
        _ReadWriteBarrier();
        ((void (__thiscall*)(CCM*))vtable[0x8c / 4])(p);
        pOut->mf0C = 10.0f;
        pOut->mf14 = 1.5f;
        pOut->m18 = 0;
    }
}
}  // namespace SP

// ---- items moved from _at_00d90000.cpp (slice s00d90640) ----
struct StimulusSlot { uint32_t mId; void* mpTarget; };
class cGameObject {
public:
    PVN(0) PVN(1) PVN(2)
    virtual void* GetChild0c();                         // +0x0c
    PVN(4) PVN(5) PVN(6) PVN(7)
    virtual int   GetType20();                          // +0x20
    PVN(9) PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18)
    virtual int   GetIdentity4c();                      // +0x4c
    PVN(20) PVN(21) PVN(22) PVN(23) PVN(24) PVN(25)
    virtual void* GetModel68();                         // +0x68
    uint8_t mPad04[0x30];                               // +0x04 .. +0x33
    cLocomotiveObject_s00d9_0640 mLoco34;                          // +0x34 (size 0x60)
    uint8_t mPad94[0x508 - 0x94];                       // +0x94 .. +0x507
    uint8_t mStimulus508;                               // +0x508 (target registered as a stimulus)
};
int  GetStimulusCreature(int v);                               // 0x00d99a10
int* FUN_00d998f0(int v);                               // 0x00d998f0

// @ 0x00d90b20
namespace SP {
bool FUN_00d90b20(CCM* p, void* a2, void* a3, uint32_t a4, void* a5, BehaviorStateOut* pOut)
{
    pOut->mf04 = 0.0f;
    pOut->mf0C = 10.0f;
    pOut->mf14 = 1.5f;
    pOut->m00 = 0;
    pOut->m08 = 0;
    pOut->m10 = 0;
    pOut->m18 = 0;
    if (p->mf5E0 <= 1.5258789e-05f) {
        SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject *)&p->mLoco);
        void** vtable = *(void***)p;
        _ReadWriteBarrier();
        ((void (__thiscall*)(CCM*))vtable[0x8c / 4])(p);
        pOut->mf0C = 10.0f;
        pOut->mf14 = 1.5f;
        pOut->m18 = 0;
    }
    return true;
}
}  // namespace SP

// @ 0x00d90bb0
namespace SP {
float FUN_00d90bb0(CCM* p, void* a2, void* a3, uint32_t a4, void* pStimuli, char* pOut)
{
    int a = p->mpB4C->mStimuli.Play(0, 0x80);
    int v = GetStimulusCreature(a);
    if (v != 0) {
        cGameObject* pObj = (cGameObject*)FUN_00d998f0(v);
        if (pObj != 0) {
            cGameObject* pChild = (cGameObject*)pObj->GetChild0c();
            if (pChild->GetType20() != (int)0x02a034cd) {
                if (pStimuli != 0)
                    ((nSPBehaviorTree::behavior_stimuli_s00d9_0640*)pStimuli)->GetAny();
                ((StimulusSlot*)pStimuli)->mpTarget = pObj;
                *pOut = 1;
                return 1.0f;
            }
        }
    } else {
        p->mpB4C->mStimuli.ClearAll(0, 0x80);
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d90c40
namespace SP {
void FUN_00d90c40(CCM* p)
{
    p->mpFB8->mnA30 -= 1;
}
}  // namespace SP

// @ 0x00d90c60
namespace SP {
char FUN_00d90c60(CCM* p)
{
    return !p->mLoco.IsNearGoal();
}
}  // namespace SP

// @ 0x00d90c80
namespace SP {
float FUN_00d90c80(void* a1, void* a2, void* a3, uint32_t flags)
{
    if ((flags & 1) == 0 && (flags & 0x1000) != 0)
        return 0.0f;
    return 1.0f;
}
}  // namespace SP

// @ 0x00d90ca0
namespace SP {
void FUN_00d90ca0(CCM* p)
{
    p->mnFC0 = 3;
    p->FUN_00c0d0c0(2, 0);
    p->mpFB8->mnA28 -= 1;
}
}  // namespace SP

// @ 0x00d90cd0
namespace SP {
void FUN_00d90cd0(CCM* p)
{
    p->SetSprinting(0);
}
}  // namespace SP

// @ 0x00d90ce0
namespace SP {
bool FUN_00d90ce0(CCM* p)
{
    if (p->mLoco.IsNearGoal()) {
        int anim = p->mpFB8->mn1A8 + 0x2481dda;
        if (p->GetCurrentAnimationGUID() != anim)
            p->InterruptAnimation(anim, -1, 0);
    }
    return true;
}
}  // namespace SP

// @ 0x00d90d30
namespace SP {
float FUN_00d90d30(CCM* p)
{
    Vector3* v = p->mLoco.GetPosition();
    if (p->mpFB8->mPos.CheckPosition(v) == 0)
        return 0.0f;
    return 1.0f;
}
}  // namespace SP

// @ 0x00d90d70
namespace SP {
bool FUN_00d90d70(CCM* p, void* a2, void* a3, uint8_t flags, void* a5, int* pState)
{
    if ((flags & 0x10) == 0)
        return false;
    switch (*pState) {
    case 0:
        if (!p->mLoco.IsNearGoal())
            goto done;
        *pState = 1;
        goto play;
    case 1:
        if (!p->AnimationFinished(0))
            goto done;
        goto play;
    default:
        goto done;
    }
play:
    p->PlayAnimation(0x2481de3, 1, -1);
done:
    _ReadWriteBarrier();
    return true;
}
}  // namespace SP

// @ 0x00d90dd0
namespace SP {
bool UfoWaving_Tick(CCM* p)
{
    int r = p->mpB4C->mStimuli.Play(0x100, 0);
    if (r == 0)
        return false;
    if (p->mLoco.IsNearGoal()) {
        if (p->GetCurrentAnimationGUID() != 0x2481dc7)
            p->InterruptAnimation(0x2481dc7, -1, 0);
    }
    return true;
}
}  // namespace SP

// @ 0x00d90e30
namespace SP {
bool FUN_00d90e30(CCM* p, void* a2, void* a3, void* a4, void* a5, int* pState)
{
    switch (*pState) {
    case 0:
        if (p->mLoco.IsNearGoal()) {
            p->InterruptAnimation(p->mpFB8->mn1AC, -1, 0);
            *pState = 1;
        }
        break;
    case 1:
        if (p->AnimationFinished(0))
            return false;
        break;
    default:
        break;
    }
    return true;
}
}  // namespace SP

// @ 0x00d90e90
namespace SP {
void RunFromDanger_Deactivate(CCM* p)
{
    p->SetSprinting(0);
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        p->SetMode9c(0);
        int r = p->mpB4C->mStimuli.Play(4, 0);
        if (r == 0) {
            if (p->GetCity() != 0)
                p->GetCity()->mn2D0 -= 1;
        }
    }
}
}  // namespace SP

// @ 0x00d90ef0
namespace SP {
void WildPanic_Deactivate(CCM* p)
{
    p->InterruptAnimation(0x2481db0, -1, 0);
}
}  // namespace SP

// @ 0x00d90f10
namespace SP {
void CropCirclesAttract_Deactivate(CCM* p)
{
    if (p->GetMode98() == 5) {
        p->SetMode9c(0);
        int v = p->GetCity()->FUN_00bd8190() - 1;
        p->GetCity()->FUN_00bd8170(v);
    }
}
}  // namespace SP

// @ 0x00d90f60
namespace SP {
void FUN_00d90f60(CCM* p)
{
    p->SetCurrentToolEffect(0, -1);
    p->mpFB8->mnA38 -= 1;
    p->mpFB8->mCircle070.RemoveAgent(p);
}
}  // namespace SP

// @ 0x00d90f90
namespace SP {
// Retail reads the flag from the fourth stack argument.
bool FUN_00d90f90(CCM* p, void* a2, void* a3, uint8_t flags, void* a5, int* pOut)
{
    if (pOut != 0)
        *pOut = 0;
    bool ok = true;
    p->GetCity();
    cBehaviorAgent* ag = p->mpFB8;
    uint32_t u = p->FUN_00c227b0();
    if (u <= 3) {
        *(int*)ag->GetCounter(u) += 1;
        *pOut = (flags & ok) ? 1 : 2;
    } else {
        ok = false;
    }
    return ok;
}
}  // namespace SP

// @ 0x00d90ff0
namespace SP {
void FUN_00d90ff0(CCM* p)
{
    cBehaviorAgent* ag = p->mpFB8;
    uint32_t u = p->FUN_00c227b0();
    if (u > 3)
        return;
    int* pi = (int*)ag->GetCounter(u);
    if (*pi > 0)
        *pi -= 1;
}
}  // namespace SP

// @ 0x00d91020
namespace SP {
bool FUN_00d91020(CCM* p, void* a2, void* a3, void* a4, void* a5, TickState* pState, void* a7, float dt)
{
    p->GetCity();
    switch (pState->mMode) {
    case 0:
        if (p->mLoco.IsNearGoal()) {
            pState->mMode = 1;
            pState->mf4 = 0.0f;
        }
        break;
    case 1: {
        float f = pState->mf4 + dt;
        pState->mf4 = f;
        if (5.0f < f)
            return false;
        break;
    }
    default:
        break;
    }
    return true;
}
}  // namespace SP

// @ 0x00d91080
namespace SP {
char FUN_00d91080(CCM* p)
{
    return p->mbFBC == '\0';
}
}  // namespace SP

// @ 0x00d91090
namespace SP {
void OffStage_Deactivate(CCM* p)
{
    p->mCombatant.mb15 = 1;
    p->mbF90 = 1;
    p->Show();
    p->mbFBC = 1;
    p->InterruptAnimation(0x2481db0, -1, 0);
}
}  // namespace SP

// @ 0x00d910d0
namespace SP {
bool IsFunctional(CCM* p)
{
    return p->mCombatant.GetDamageState() != 2;
}
}  // namespace SP

// @ 0x00d910f0
namespace SP {
void FUN_00d910f0(CCM* p, void* a2, void* a3, uint32_t flags)
{
    if ((flags & 0x40000) != 0)
        p->FlagC8(0);
}
}  // namespace SP

// @ 0x00d91110
namespace SP {
float FUN_00d91110(CCM* p)
{
    int id = p->mnFF0;
    if (id == p->GetIdentity())
        return 1.0f;
    return 0.0f;
}
}  // namespace SP

// @ 0x00d91130
namespace SP {
char FUN_00d91130(CCM* p)
{
    return !p->AnimationFinished(0);
}
}  // namespace SP

// @ 0x00d91150
namespace SP {
bool AdmireObject_Tick(CCM* p, void* a2, void* a3, void* a4, void* a5, AdmireState* pState)
{
    if (p->mLoco.IsNearGoal()) {
        if (pState->mFlag != 0) {
            pState->mFlag = 0;
            p->PlayAnimation(0x2d5f9c5, 1, -1);
            return true;
        }
        if (p->AnimationFinished(0)) {
            pState->mCount += 1;
            if (pState->mCount > 3)
                return false;
            p->PlayAnimation(0x2d5f9c5, 1, -1);
        }
    }
    return true;
}
}  // namespace SP

// @ 0x00d911c0
namespace SP {
void AdmireObject_Deactivate(CCM* p)
{
    p->mpFB8->mCircle1BC.RemoveAgent(p);
    p->SetSprinting(0);
}
}  // namespace SP

// @ 0x00d911f0
namespace SP {
void ActInVignette_Activate(CCM* p)
{
    p->SetSprinting(0);
    p->InterruptAnimation(0x2481db0, -1, 0);
}
}  // namespace SP

// ---- moved from _at_00d90000.cpp (slice s00d91210) ----
struct StimOwner_s00d91210 {
    char pad[8];
    Stimuli mQueue;
};
struct cCityVisualizer_s00d91210 {
    char AuditionForVignette(void* a, bool b);   // 0x00d5c470
};
struct Creature_s00d91210 {
    char pad[0xb4c];
    StimOwner_s00d91210* mpStim;
    char pad2[0xfb8 - 0xb50];
    cCityVisualizer_s00d91210* mpVisualizer;
};

// @ 0x00d91210
char __cdecl FUN_00d91210(Creature_s00d91210* pCreature, int, int, unsigned int flags)
{
    pCreature->mpStim->mQueue.ClearAll(0x2000, 0);
    return pCreature->mpVisualizer->AuditionForVignette(pCreature, (flags & 0x801) != 0);
}
namespace SP { class cPlanetModel; }
namespace SP { SP::cPlanetModel * PlanetModel(); }

// @ 0x00d91250
namespace SP {
void ActInVignette_Deactivate(CCM* p)
{
    p->mpB4C->mStimuli.ClearAll(0x800, 0);
    p->mpFB8->ExitZone(p);
}
}  // namespace SP

extern "C" unsigned char g_01601760[];
struct C_00c12190_s00d91280 { int FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c12310_s00d91280 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c12400_s00d91280 { int FUN_00c12400(unsigned int); };
struct C_00c42e20_s00d91280 { int FUN_00c42e20(); };
// @ 0x00d91280
namespace SP {
bool ReactToRubble_Tick(CCM* p, void* a2, void* a3, void* a4, void* a5, RubbleState* pState)
{
    bool t1007;
    int t1014, t1015;
    bool t1035;
    if (((int)(*(int*)((char*)(((int)(*(int*)((char*)p + 4024)))) + 2628))) != *(int*)((char*)pState + 4)) {
        t1007 = false;
        return t1007;
    }
    if ((unsigned char)((int)((C_00c42e20_s00d91280*)(((int)((int)p + 192))))->FUN_00c42e20()) != (unsigned char)0) {
        if (*(unsigned char*)(char*)pState != 0) {
            *(unsigned char*)(char*)pState = 0;
            ((C_00c12310_s00d91280*)p)->FUN_00c12310((unsigned int)(((int)(((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform(3)) + 85844067))), (unsigned int)((-1)), 0);
            int t1023 = 2;
            do {
                int t1025 = (int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform(3);
                int t1030 = (int)((C_00c12190_s00d91280*)p)->FUN_00c12190((unsigned int)(((int)(t1025 + 85844067))), 0, (unsigned int)((-1)));
                t1023 = t1023 - 1;
                *(volatile int*)((char*)pState + 8) = t1030;
            } while (t1023 != 0);
        } else {
            if ((unsigned char)((int)((C_00c12400_s00d91280*)(int)p)->FUN_00c12400((unsigned int)(((int)(*(int*)((char*)pState + 8)))))) != (unsigned char)0) {
                t1007 = false;
                return t1007;
            }
        }
    }
    return true;
}
}  // namespace SP

// @ 0x00d91320
namespace SP {
int IsDamaged(cCombatant_s00d9_0640* c)
{
    if (c->GetDamageState() != 2) {
        float h = c->mfHealth38;
        if (h != c->GetMaxHealth())
            return 1;
    }
    return 0;
}
}  // namespace SP

// @ 0x00d91360
namespace SP {
int FUN_00d91360(cCombatant_s00d9_0640* c)
{
    float h = c->mfHealth38;
    if (h / c->GetMaxHealth() < 0.5f)
        return 1;
    return 0;
}
}  // namespace SP

// @ 0x00d91390
namespace SP {
bool FUN_00d91390(CCM* p)
{
    p->InterruptAnimation((int)SP::sMathRandom.RandomUint32Uniform(3) + 0x2481dd4, -1, 0);
    p->mpB4C->mStimuli.ClearAll(0x1000, 0);
    return true;
}
}  // namespace SP

// @ 0x00d913d0
namespace SP {
bool FUN_00d913d0(CCM* p)
{
    if (p->e370() <= 1)
        return true;
    return false;
}
}  // namespace SP

// ---- moved from _at_00d90000.cpp (slice s00d913e0) ----
struct Spatial_s00d913e0 {
    __forceinline bool IsNearGoal() { return LocoNearGoal(this); }   // 0x00c42e20
};
struct CombatantTimers {
    void EnsureTimer(void* key);   // 0x00bfddc0
};
struct City_s00d913e0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void* GetTimer();   // slot 0x13 (+0x4c)
};
struct Creature_s00d913e0 {
    char pad[0xc0];
    Spatial_s00d913e0 mSpatial;   // +0xc0
    char pad2[0x5a8 - 0xc1];
    CombatantTimers mCombatant;   // +0x5a8
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    City_s00d913e0* GetCity();   // 0x00c23e40
    int GetLocomotionCount();   // 0x00c0e370
    int PlayAnimation(unsigned int id, int a, int b);   // 0x00c12190
};

// @ 0x00d913e0
bool __cdecl FUN_00d913e0(Creature_s00d913e0* pCreature, int, int, int, int, bool* pActive)
{
    if (*pActive) {
        if (pCreature->mSpatial.IsNearGoal()) {
            *pActive = false;
            pCreature->InterruptAnimation(0x2481dd4, -1, 0);
            pCreature->mCombatant.EnsureTimer(pCreature->GetCity()->GetTimer());
        }
    } else if (pCreature->GetLocomotionCount() > 1) {
        pCreature->PlayAnimation(SP::sMathRandom.RandomUint32Uniform(3) + 0x2481dd4, 1, -1);
    }
    return true;
}

// ---- moved from _at_00d90000.cpp (slice s00d91460) ----
extern "C" void FUN_00b3e5e0();
struct cLocomotiveObject_s00d91460 {
    __forceinline void InsertUnique(unsigned int fn) { ((SP::cLocomotiveObject_s00c4_32e0*)this)->InsertUnique(fn); }   // 0x00c43fe0
};
struct ObjWithList_s00d91460 {
    char pad[0xc0];
    cLocomotiveObject_s00d91460 mList;
};

// @ 0x00d91460
void __cdecl FUN_00d91460(ObjWithList_s00d91460* pObj)
{
    pObj->mList.InsertUnique((unsigned int)FUN_00b3e5e0);
}

// @ 0x00d91480
namespace SP {
bool AlienGreeting_Activate(CCM* p)
{
    p->mpB4C->mStimuli.ClearAll(0x1000, 0);
    if (p->mpFB8->mbA50 != 0)
        return false;
    void* key;
    switch (p->GetCity()->GetVehicleSpecialty()) {
    case 0:
        key = (void*)0xc3e4872d;
        break;
    case 1:
        key = (void*)0xd013f836;
        break;
    default:
        key = (void*)0xa9f7e664;
        break;
    }
    ((cCityVisualizer_s00d9_0640*)p->mpFB8)->StartSpecialVignette(key, p);
    return true;
}
}  // namespace SP

// @ 0x00d91510
namespace SP {
unsigned char FUN_00d91510(CCM* p)
{
    uint64_t u = p->mpB4C->mn1C8 & 0x800;
    if (u != 0)
        return 0;
    return 1;
}
}  // namespace SP

// @ 0x00d91540
bool FUN_00d91540(void* self)
{
    Creature* c = (Creature*)self;
    C0Sub* s = &c->mC0;
    ((FnV)((void**)s->mpVtbl)[0xec / 4])(s);
    ((C14750*)c)->isDisabled(0);
    return true;
}

// @ 0x00d91570
bool FUN_00d91570(void* self, u32 a1, u32 a2, u32 a3, u32 a4, u32* out)
{
    Creature* c = (Creature*)self;
    C0Sub* s = &c->mC0;
    Vec3f local;
    ((FnV)((void**)s->mpVtbl)[0xec / 4])(s);
    ((C14750*)c)->isDisabled(0);
    u32 id = ((BC64A0*)SP::CinematicManager())
                 ->isDisabled(0x499c0285, 0xa080e6cd,
                      (u32)((FnP)((void**)s->mpVtbl)[0x2c / 4])(s),
                      ((FnU1P)((void**)s->mpVtbl)[0x5c / 4])(s, &local));
    *out = id;
    if (id != 0xffffffff) {
        ((BC4900*)SP::CinematicManager())->isDisabled(id, (u32)c, 0);
        return true;
    }
    return false;
}

// @ 0x00d91600
bool FUN_00d91600(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32* p)
{
    u8 r = ((Reg*)SP::CinematicManager())->isDisabled(*p);
    return r == 0;
}

// @ 0x00d91620
void FUN_00d91620(u32 p1, u32 a1, u32 a2, u32 a3, u32 a4, u32* p)
{
    ((BC52A0*)SP::CinematicManager())->isDisabled(*p, p1);
    ((BC5040*)SP::CinematicManager())->isDisabled(*p);
}

// @ 0x00d91650
bool FUN_00d91650(void* p0, u32 a1, u32 a2, u32 a3, u32 a4, AnimState* st)
{
    Creature* c = (Creature*)p0;
    if (st->mb0C != 0) {
        if (((NearGoal*)&c->mC0)->isDisabled()) {
            st->mb0C = 0;
            st->mn14 = ((PlayAnim*)c)->isDisabled(((u32*)g_147c0fc)[st->mn10], 1, 0xffffffff);
        }
        return true;
    }
    return ((C0E370*)c)->isDisabled() < 1;
}

// @ 0x00d916b0
bool FUN_00d916b0(void* p0, u32 a1, u32 a2, u32 flags, u32 a4, u8* flag)
{    Creature* c = (Creature*)p0;
    if ((flags & 0x6000000) == 0)
        return false;
    if (((NearGoal*)&c->mC0)->isDisabled() && *flag == 0) {
        *flag = 1;
        double r = ((RandDbl*)&SP::sMathRandom)->isDisabled();
        if ((flags | 0x2000000) != 0) {
            if (r < SP::kFlHalf) {
                _ReadWriteBarrier();
                AnimId id(0x62d64e3);
                ((PlayAnim*)c)->isDisabled(id, 1, 0xffffffff);
                return true;
            }
            AnimId id2(0x62d64e4);
            ((PlayAnim2*)c)->isDisabled(id2, 1, 0xffffffff);
            return true;
        }
        u32 anim = (r < SP::kFlHalf) ? 0x2481dcb : 0x2481dcc;
        ((PlayAnim*)c)->isDisabled(anim, 1, 0xffffffff);
    }
    return true;}

// @ 0x00d91750
f32 FUN_00d91750(void* p0)
{
    Creature* c = (Creature*)p0;
    if (c->mbB62)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d91770
bool FUN_00d91770(void* p0, u32 a1, u32 a2, u32 a3, u32 a4, UfoState* st, u32 a6, f32 dt)
{
    Creature* c = (Creature*)p0;
    if (((NearGoal*)&c->mC0)->isDisabled()) {
        if (st->mb00 == 0) {
            u32 idx = ((RandU32*)&SP::sMathRandom)->isDisabled(5);
            ((Interrupt*)c)->isDisabled(((u32*)g_147c108)[idx], 0xffffffff, 0);
            st->mb00 = 1;
        }
        st->mf04 += dt;
        if (st->mf04 > 3.0f)
            return false;
    }
    return true;
}

// @ 0x00d917e0
u32 FUN_00d917e0(u32 a0, u32 a1, u32 a2, u32 flags)
{
    return (flags >> 27) & 1;
}

// @ 0x00d917f0
// The lane point of the citizen's city nearest to the citizen, or the citizen's own position when the city has none.
cSPVector3 FUN_00d917f0(void* citizen)
{
    WanderCreature* c = (WanderCreature*)citizen;
    cSPVector3 pos(*c->mLoco.GetPosition());
    cSPVector3 nearest(pos.x, pos.y, pos.z);

    float best = g147c0f4;
    LaneArray* lanes = c->GetCity()->GetLaneInfo();
    LanePoint* points = lanes->mpBegin;
    uint32_t count = (uint32_t)(lanes->mpEnd - lanes->mpBegin);
    for (uint32_t i = 0; i < count; ++i) {
        const LanePoint& lane = points[i];
        float dx = pos.x - points[i].mPoint.x;
        float dy = pos.y - points[i].mPoint.y;
        float dz = pos.z - points[i].mPoint.z;
        float d = dy * dy + (dx * dx + dz * dz);
        if (d < best) {
            best = d;
            nearest = static_cast<const cSPVector3&>(lane.mPoint);
        }
    }
    return nearest;
}

// The value moved towards the target; keep is the share of the value that stays.
static inline float FadeTo_s00d91a40(float value, float target, float keep) { return value * keep + target * (1.0f - keep); }

// @ 0x00d91a40
// Two ticks, then the death (or injured) animation, then the injured wait or the dead fall; the body fades once it rests.
namespace SP {
namespace CitizenTree {
bool DeadOrInjured_Tick(void* pCitizen, void*, void*, void*, void*, BehaviorStateOut* pState, void*, float dt)
{
    CCM* citizen = (CCM*)pCitizen;
    BehaviorStateOut& timed = *pState;
    timed.mf04 += dt;
    switch (timed.m00) {
    case 0:
        if (++pState->m08 >= 2)
            pState->m00 = 1;
        break;
    case 1:
        if (citizen->mn2B0 != 3 || (citizen->mLoco.mFlags & 0x1000) != 0) {
            pState->m00 = 2;
            citizen->InterruptAnimation(citizen->mbB5E ? 0x2481db4 : 0x3cc7f35, -1, 0);
            citizen->pv21();
        }
        break;
    case 2:
        if (pState->m10) {
            pState->mf14 -= dt;
            if (pState->mf14 <= 0.0f) {
                citizen->FlagC8(0);
                return true;
            }
            if (citizen->mpB54) {
                citizen->mpB54->mf80 = FadeTo_s00d91a40(citizen->mpB54->mf80, 0.01f, pow((double)0.1f, (double)dt));
                return true;
            }
        }
        if (citizen->mbB5E) {
            if (!pState->m18 || !citizen->e0c0(0x2481db4)) {
                pState->m18 = 1;
                citizen->PlayAnimation(0x2481db4, 1, -1);
            }
            pState->mf0C -= dt;
            if (pState->mf0C <= 0.0f) {
                if (citizen->mLoco.pv18()) {
                    pState->m10 = 1;
                    pState->mf14 = 1.5f;
                } else {
                    citizen->FlagC8(0);
                }
            }
        } else {
            float health = citizen->mf5E0 - dt * 5.0f;
            if (health < 0.0f)
                health = 0.0f;
            ((SP::cCombatant*)&citizen->mCommunity)->SetHealthPoints(health);
            SP::FUN_00d90ac0(citizen, pState);
        }
        break;
    }
    return true;
}
}  // namespace SP::CitizenTree
}

// ---- moved from _at_00d90000.cpp (slice s00d91f30) ----
struct Spatial_s00d91f30 {
    __forceinline bool IsNearGoal() { return LocoNearGoal(this); }   // 0x00c42e20
};
struct Lane_s00d91f30 { char data[32]; };
struct LaneList_s00d91f30 {
    Lane_s00d91f30* mpBegin;
    Lane_s00d91f30* mpEnd;
};
struct City_s00d91f30 {
    __forceinline LaneList_s00d91f30* GetLaneInfo() { return (LaneList_s00d91f30*)((City_s0095_fa00*)this)->GetLaneInfo(); }   // 0x0095fa00
};
struct Creature_s00d91f30 {
    char pad[0xc0];
    Spatial_s00d91f30 mSpatial;   // +0xc0
    City_s00d91f30* GetCity();   // 0x00c23e40
    void MoveToPointAtSpeed(int mode, Lane_s00d91f30* pTarget, float speed, float arg);   // 0x00c1c1d0
};
struct PathState_s00d91f30 {
    int mCount;
    int mIndex;
    int mLanes[1];
};

// @ 0x00d91f30
bool __cdecl FUN_00d91f30(Creature_s00d91f30* pCreature, int, int, int, int, PathState_s00d91f30* pPath)
{
    if (pCreature->mSpatial.IsNearGoal()) {
        if (++pPath->mIndex == pPath->mCount)
            return false;
        LaneList_s00d91f30* pLanes = pCreature->GetCity()->GetLaneInfo();
        int lane = pPath->mLanes[pPath->mIndex];
        if (lane >= (int)(pLanes->mpEnd - pLanes->mpBegin))
            return false;
        pCreature->MoveToPointAtSpeed(2, &pLanes->mpBegin[lane], 1.0f, 2.0f);
    }
    return true;
}

static __forceinline cSPVector3 Subtract(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline f32 LengthSquared(const cSPVector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

// A stroll along a city's lanes: six lane points, each connected to the one before.
struct LaneStroll_s00d91c20 {
    int mCount;                                             // +0x00
    int mIndex;                                             // +0x04
    int mLanes[6];                                          // +0x08
};
typedef eastl::vector<SP::cLaneInfo, eastl::sp_vector_allocator> LaneInfos_s00d91c20;
struct StrollLocomotion_s00d91c20 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const cSPVector3* GetPosition();                // +0x2c
    virtual void v0c(); virtual void v0d();
    virtual void SetPosition(const cSPVector3* pos);        // +0x38
};
struct StrollHome_s00d91c20 {
    uint8_t mPad000[0xa30];
    int     mStrollerCount;                                 // +0xa30
};
struct StrollCreature_s00d91c20 {
    uint8_t                    mPad000[0xc0];
    StrollLocomotion_s00d91c20 mLoco;                       // +0xc0
    uint8_t                    mPad0C4[0xfb8 - 0xc4];
    StrollHome_s00d91c20*      mpHome;                      // +0xfb8
};
__forceinline cSPVector3 Add_s00d91c20(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
__forceinline cSPVector3 Scale_s00d91c20(const cSPVector3& v, float s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}

// @ 0x00d91c20
// Starts a stroll: from a random lane point when asked for (flag 1), else from the nearest connected one.
bool __cdecl FUN_00d91c20(StrollCreature_s00d91c20* creature, int, int, uint32_t flags, int, LaneStroll_s00d91c20* stroll)
{
    if (stroll) {
        stroll->mCount = 6;
        stroll->mIndex = 0;
    }

    const LaneInfos_s00d91c20& lanes =
        *(const LaneInfos_s00d91c20*)((City_s0095_fa00*)MOPS(creature)->GetCity())->GetLaneInfo();
    const int laneCount = (int)lanes.size();
    if (laneCount == 0)
        return false;

    const uint32_t anywhere = flags & 1;
    int first;
    if (anywhere) {
        first = SP::sMathRandom.RandomUint32Uniform(laneCount);
    } else {
        first = -1;
        float best = FLT_MAX;
        for (int i = 0; i < laneCount; ++i) {
            const cSPVector3& point = lanes[i].mPosition;
            const cSPVector3& position = *creature->mLoco.GetPosition();
            const float dx = point.x - position.x;
            const float dy = point.y - position.y;
            const float dz = point.z - position.z;
            const float distance = dx * dx + dy * dy + dz * dz;
            if (distance < best && !lanes[i].mConnections.empty()) {
                first = i;
                best = distance;
            }
        }
        if (first == -1)
            return false;
    }

    stroll->mLanes[0] = first;
    const int previous = first;
    const uint32_t pick = SP::sMathRandom.RandomUint32Uniform(lanes[previous].mConnections.size());
    stroll->mLanes[1] = lanes[previous].mConnections[pick];
    for (int i = 2; i < 6; ++i) {
        const eastl::vector<unsigned int, eastl::sp_vector_allocator>& connections = lanes[stroll->mLanes[i - 1]].mConnections;
        const uint32_t count = connections.size();
        if (count == 1) {
            stroll->mLanes[i] = connections[0];
        } else {
            do {
                stroll->mLanes[i] = connections[SP::sMathRandom.RandomUint32Uniform(count)];
            } while (stroll->mLanes[i] == stroll->mLanes[i - 2]);
        }
    }
    stroll->mCount = 6;

    ((Interrupt*)creature)->isDisabled(0x2481db0, 0xffffffff, 0);
    if (anywhere) {
        const cSPVector3 from = lanes[stroll->mLanes[0]].mPosition;
        const cSPVector3 to = lanes[stroll->mLanes[1]].mPosition;
        const float t = (float)SP::sMathRandom.RandomDoubleUniform();
        const cSPVector3 start = Add_s00d91c20(from, Scale_s00d91c20(Subtract(to, from), t));
        creature->mLoco.SetPosition(&start);
        ((MoveTo*)creature)->isDisabled(2, (void*)&to, 1.0f, 2.0f);
        stroll->mIndex = 1;
    } else {
        stroll->mIndex = 0;
        ((MoveTo*)creature)->isDisabled(2, (void*)&lanes[stroll->mLanes[0]].mPosition, 1.0f, 2.0f);
    }
    ++creature->mpHome->mStrollerCount;
    return true;
}

// @ 0x00d91fb0
bool FUN_00d91fb0(void* p0, u32 a1, u32 a2, u32 a3, u32 a4, u32* out)
{
    Creature* c = (Creature*)p0;
    if (out != 0)
        *out = 0xffffffff;

    f32 best = g147c0f4;
    u32 idx = 0xffffffff;
    NodeList& nodes = ((FB8Obj*)c->mpFB8)->mNodes;

    for (u32 i = 0; i < nodes.size(); ++i) {
        cSPVector3* node = &nodes[i];
        cSPVector3* pos = (cSPVector3*)((FnP)((void**)c->mC0.mpVtbl)[0x2c / 4])(&c->mC0);
        f32 d = LengthSquared(Subtract(*pos, *node));
        if (d < best) {
            best = d;
            idx = i;
        }
    }

    if (idx != 0xffffffff) {
        ((Interrupt*)c)->isDisabled(0x2481db0, 0xffffffff, 0);
        ((MoveTo*)c)->isDisabled(3, &nodes[idx], 1.0f, 6.0f);
        *out = idx;
        return true;
    }
    return false;
}

// ---- moved from _at_00d90000.cpp (slice s00d920f0) ----
struct Vec3_s00d920f0 { float x, y, z; };
struct Locomotion_s00d920f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00d920f0* GetPosition();   // slot 0xb (+0x2c)
};
struct City_s00d920f0 {
    char pad[0x144];
    Vec3_s00d920f0* mpWaypointsBegin;   // +0x144
    Vec3_s00d920f0* mpWaypointsEnd;     // +0x148
};
struct Creature_s00d920f0 {
    char pad[0xc0];
    Locomotion_s00d920f0* mpLoco;   // +0xc0 (object with a vtable at its start)
    char pad2[0xfb8 - 0xc4];
    City_s00d920f0* mpCity;   // +0xfb8
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    void MoveToPointAtSpeed(int mode, const Vec3_s00d920f0* pTarget, float speed, float arg);   // 0x00c1c1d0
};

// @ 0x00d920f0
bool __cdecl FUN_00d920f0(Creature_s00d920f0* pCreature, int, int, int, int, unsigned int* pIndex)
{
    unsigned int index = *pIndex;
    City_s00d920f0* pCity = pCreature->mpCity;
    if (index >= (unsigned int)(pCity->mpWaypointsEnd - pCity->mpWaypointsBegin))
        return false;
    const Vec3_s00d920f0* pWaypoint = &pCreature->mpCity->mpWaypointsBegin[index];
    const Vec3_s00d920f0* pPos = ((Locomotion_s00d920f0*)&pCreature->mpLoco)->GetPosition();
    float dx = pWaypoint->x - pPos->x;
    float dy = pWaypoint->y - pPos->y;
    float dz = pWaypoint->z - pPos->z;
    float s = dx * dx;
    s += dy * dy;
    s += dz * dz;
    if (s > *(float*)g_147b9f0) {
        pCreature->InterruptAnimation(0x2481db0, -1, 0);
        pCreature->MoveToPointAtSpeed(3, pWaypoint, 1.0f, *(float*)g_147b9f0);
    }
    return true;
}

// @ 0x00d921c0
bool FUN_00d921c0(void* p0, u32 a1, u32 a2, u32 flags, u32 a4, u32* out)
{
    Creature* c = (Creature*)p0;
    if (out != 0)
        out[0] = 0;
    out[1] = flags & 2;

    cSPVector3 pos = FUN_00d917f0(c);

    Vec3f* cur = (Vec3f*)((FnP)((void**)c->mC0.mpVtbl)[0x2c / 4])(&c->mC0);
    Vec3f tmp;
    if (pos.x == cur->x && pos.y == cur->y && pos.z == cur->z) {
        Vec3f* r = ((PlanetModel*)SP::PlanetModel())->MakeRandomWorldPosition(
            &tmp, (Vec3f*)((FnP)((void**)c->mC0.mpVtbl)[0x2c / 4])(&c->mC0),
            *(f32*)g_1470f1c, *(f32*)g_14853e0);
        pos = *(cSPVector3*)r;
    }

    Vec3f* r2 = ((PlanetModel*)SP::PlanetModel())->MakeRandomWorldPosition(
        &tmp, &pos, 0.0f, *(f32*)g_14007f4);
    pos = *(cSPVector3*)r2;

    ((Interrupt*)c)->isDisabled(0x2481db0, 0xffffffff, 0);
    ((MoveTo*)c)->isDisabled(2, &pos, 1.0f, *(f32*)g_147b9f0);
    return true;
}

static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    Vector3 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
static __forceinline void SetNormalized(Vector3& out, const cSPVector3& v)
{
    SP::normalized_safe(&out, &v);
}
static __forceinline float DotProduct(const Vector3& a, const Vector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
// Cosine of the angle between the way the creature faces and `direction` (a unit vector).
static __forceinline float FacingCosine(Locomotion& loco, const Vector3& direction)
{
    Vector3 forward;
    return DotProduct(*loco.GetForward(&forward), direction);
}

// @ 0x00d922f0
bool FUN_00d922f0(WanderCreature* citizen, int, int, uint32_t flags, int, WanderState* st)
{
    WanderCreature* c = citizen;
    if ((flags & 2) != (uint32_t)st->mFlag)
        return false;

    if (st->mMode == 0 || st->mMode == 1) {
        if (c->mLoco.IsNearGoal()) {
            c->InterruptAnimation(0x2481de5, -1, 0);
            st->mMode = 2;
        }
    } else {
        Vector3 dir;
        SetNormalized(dir, Difference(c->mpOwner->mV138, *c->mLoco.GetPosition()));
        if (FacingCosine(c->mLoco, dir) < 0.7f) {
            c->InterruptAnimation(0x2481db0, -1, 0);
            c->MoveToPointAndFacingAtSpeed(2, c->mLoco.GetPosition(), &dir, 1.0f, 2.0f);
            st->mMode = 1;
            return true;
        }

        StimulusSource* source = c->mpSourceB54;
        if (source != 0) {
            int count;
            int anim;
            source->GetTargetInfo(&anim, 0, &count, 0);
            if (count >= 1 || anim == 0x2481de5) {
                if (c->mAnim->mPlayer.Play(0x20, 0) != 0) {
                    c->InterruptAnimation(0x2481dd7 + SP::sMathRandom.RandomUint32Uniform(3), -1, 0);
                } else if (c->mAnim->mPlayer.Play(0x40, 0) != 0) {
                    if (SP::sMathRandom.RandomDoubleUniform() < g_1488874) {
                        c->InterruptAnimation(0x2d5f9bf, -1, 0);
                        ((EffectMgr*)::SP::GameViewManager())->PlayEffect(0x22941e7, c->mLoco.GetPosition(), &c->mpOwner->mV138);
                    } else {
                        c->InterruptAnimation(0x2481dd4 + SP::sMathRandom.RandomUint32Uniform(3), -1, 0);
                    }
                }
            }
        }
    }
    return true;
}

// @ 0x00d92560
bool FUN_00d92560(WanderCreature* c)
{
    const Vector3* tgt = c->mpOwner->FUN_00d579a0(c);
    Vector3 pos;
    pos.x = tgt->x;
    pos.y = tgt->y;
    pos.z = tgt->z;

    Vector3 d;
    d.y = c->mpOwner->mV138.y - pos.y;
    d.z = c->mpOwner->mV138.z - pos.z;
    d.x = c->mpOwner->mV138.x - pos.x;
    float inv = 1.0f / sqrtf(d.y * d.y + d.z * d.z + d.x * d.x + 1e-8f);

    Vector3 dir;
    dir.x = inv * d.x;
    dir.y = inv * d.y;
    dir.z = inv * d.z;

    c->InterruptAnimation(0x2481db1, -1, 0);
    c->MoveToPointAndFacingAtSpeed(3, &pos, &dir, 1.0f, 6.0f);
    return 1;
}

static __forceinline cSPVector3 Displacement(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline cSPVector3 UnitDirection(const cSPVector3& d)
{
    const float inv = 1.0f / sqrtf(d.z * d.z + (d.x * d.x + d.y * d.y) + 1e-8f);
    return cSPVector3(inv * d.x, inv * d.y, inv * d.z);
}

// @ 0x00d92660
bool FUN_00d92660(WanderCreature* c, int, int, int, int, int* ctx)
{
    const Vector3* position = c->mLoco.GetPosition();
    Owner* owner = c->mpOwner;
    ActionSlot* slot = owner->mCircle.FindSlot(position);
    slot->Reserve(c);

    const cSPVector3 delta = Displacement(c->mpOwner->mV0E8, slot->mPos);
    const cSPVector3 dir = UnitDirection(delta);

    c->InterruptAnimation(0x2481db0, -1, 0);
    c->MoveToPointAndFacingAtSpeed(2, &slot->mPos, &dir, 1.0f, 2.0f);
    *ctx = 0;
    return 1;
}

// ---- moved from _at_00d90000.cpp (slice s00d92770) ----
struct Vec3_s00d92770 { float x, y, z; };
struct Locomotion_s00d92770 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00d92770* GetPosition();   // slot 0xb (+0x2c)
};
struct StimRecord_s00d92770 {
    char pad[0xc];
    Vec3_s00d92770 mPos;   // +0xc
};
struct OrderQueue_s00d92770 {
    StimRecord_s00d92770* Play(unsigned int lo, unsigned int hi);   // 0x00bc96a0
};
struct StimOwner_s00d92770 {
    char pad[8];
    OrderQueue_s00d92770 mQueue;
};
struct Creature_s00d92770 {
    char pad[0xc0];
    Locomotion_s00d92770* mpLoco;   // +0xc0 (object with a vtable at its start)
    char pad2[0xb4c - 0xc4];
    StimOwner_s00d92770* mpStim;   // +0xb4c
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3_s00d92770* pPos, const Vec3_s00d92770* pFacing, float speed, float arg);   // 0x00c1c5c0
};

// @ 0x00d92770
bool __cdecl FUN_00d92770(Creature_s00d92770* pCreature, int, int, int)
{
    StimRecord_s00d92770* pStim = pCreature->mpStim->mQueue.Play(0x100, 0);
    const Vec3_s00d92770* pPos = ((Locomotion_s00d92770*)&pCreature->mpLoco)->GetPosition();
    Vec3_s00d92770 pos = *pPos;
    float dx = pStim->mPos.x - pos.x;
    float dy = pStim->mPos.y - pos.y;
    float dz = pStim->mPos.z - pos.z;
    float inv = 1.0f / (float)sqrt(dx * dx + dy * dy + dz * dz + g_13ec4b8);
    Vec3_s00d92770 dir;
    dir.x = dx * inv;
    dir.y = dy * inv;
    dir.z = dz * inv;
    pCreature->InterruptAnimation(0x2481db1, -1, 0);
    pCreature->MoveToPointAndFacingAtSpeed(3, &pos, &dir, 1.0f, *(float*)g_147b9f0);
    return true;
}

// @ 0x00d92880
bool FUN_00d92880(WanderCreature* c, int, int, int, int, int* ctx)
{
    c->mAnim->mPlayer.ClearAll(1, 0);
    *ctx = 0;

    const Vector3* pos = c->mLoco.GetPosition();
    float dx = c->mpOwner->mV1B0.x - pos->x;
    float dy = c->mpOwner->mV1B0.y - pos->y;
    float dz = c->mpOwner->mV1B0.z - pos->z;
    float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + 1e-8f);

    Vector3 dir;
    dir.x = inv * dx;
    dir.y = inv * dy;
    dir.z = inv * dz;

    c->InterruptAnimation(0x2481db0, -1, 0);
    c->MoveToPointAndFacingAtSpeed(2, c->mLoco.GetPosition(), &dir, 1.0f, 2.0f);
    return 1;
}

#include "SPGonzago/VectorOperators.h"
namespace SP { class cPlanetModel_s00b8_15a0__match { public: ::cSPVector3* DirectionToSurfacePosition(::cSPVector3* out, const ::cSPVector3* dir) const; }; }   // 0x00b815a0
// The surface point below a position, returned by value: retail reads it back through the hidden result pointer.
typedef cSPVector3 (SP::cPlanetModel_s00b8_15a0__match::*SurfacePositionFn)(const Vector3&) const;
typedef rw::math::fpu::Vector3Value Vector3Value;
static inline Vector3Value DifferenceOf(const Vector3& a, const Vector3& b) { return Vector3Value(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3Value SumOf(const Vector3& a, const Vector3& b) { return Vector3Value(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3Value ScaledBy(const Vector3& v, float scale) { return Vector3Value(v.x * scale, v.y * scale, v.z * scale); }
static inline void SetVector(Vector3& out, const Vector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
static inline float LengthOf(const Vector3& v)
{
    float squared = v.z * v.z;
    squared += v.y * v.y;
    squared += v.x * v.x;
    return sqrtf(squared);
}
static inline float SafeLengthOf(const Vector3& v)
{
    float squared = v.z * v.z;
    squared += v.y * v.y;
    squared += v.x * v.x;
    return sqrtf(squared + 1e-8f);
}
static inline Vector3Value UnitOf(const Vector3& v) { return ScaledBy(v, 1.0f / SafeLengthOf(v)); }
static inline bool SamePosition(const Vector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }

// Picks where a citizen runs to: six units away from the threat, kept inside the city, or a random lane point when
// the threat has not moved since the last call.
// @ 0x00d92990
void RunFromDanger_ChooseDestination(WanderCreature* c, Vector3* cached, Vector3* dest)
{
    const WanderAnimState* state = c->mAnim->mPlayer.Play(4, 0);
    const cSPVector3 threat(state->mPoint.x, state->mPoint.y, state->mPoint.z);
    if (c->GetCity() && cached && SamePosition(*cached, threat)) {
        LaneArray* lanes = c->GetCity()->GetLaneInfo();
        if (lanes->mpBegin != lanes->mpEnd) {
            uint32_t i = SP::sMathRandom.RandomUint32Uniform((uint32_t)(lanes->mpEnd - lanes->mpBegin));
            *dest = lanes->mpBegin[i].mPoint;
            Vector3 position;
            WanderPlanet()->MakeRandomWorldPosition(&position, dest, 2.0f, 4.0f);
        }
    } else {
        const cSPVector3 away = DifferenceOf(*c->mLoco.GetPosition(), threat);
        cSPVector3 target = SumOf(*c->mLoco.GetPosition(), ScaledBy(UnitOf(away), 6.0f));
        City* city = c->GetCity();
        if (city) {
            const cSPVector3 offset = DifferenceOf(target, *city->mSub.GetPosition());
            const float distance = LengthOf(offset);
            const float radius = city->GetCollisionInfo()->mRadius;
            const float reach = radius - c->mLoco.GetScale();
            if (distance > reach) {
                const float scale = reach / distance;
                const cSPVector3 inside = ScaledBy(offset, scale);
                SetVector(target, SumOf(*city->mSub.GetPosition(), inside));
            }
        }
        *dest = (((const SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->*(SurfacePositionFn)&SP::cPlanetModel_s00b8_15a0__match::DirectionToSurfacePosition)(target);
        *cached = threat;
    }
}

// @ 0x00d92cc0
bool FUN_00d92cc0(WanderCreature* c, int, int, int, int, DangerState* st)
{
    Vector3 dest;
    RunFromDanger_ChooseDestination(c, &st->mCached, &dest);

    WanderAnimState* s = c->mAnim->mPlayer.Play(4, 0);
    st->mf4 = st->mf0 = s->mf18;
    st->mEmpire = s->mi1c;

    c->InterruptAnimation(0x2481dc8 + SP::sMathRandom.RandomUint32Uniform(3), -1, 0);
    c->MoveToPointAtSpeed(2, &dest, 1.0f, 2.0f);
    c->SetSprinting(1);

    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        c->SetState(4);
        if (st->mEmpire == SP::GetPlayerEmpireID()) {
            if (c->GetCity() != 0) {
                c->GetCity()->mCounter2D0++;
            }
        }
    }
    return 1;
}

// ---- moved from _at_00d90000.cpp (slice s00d92d90) ----
static float g_1593308 = 12.0f;                            // 0x01593308 time between two scares

struct Vec3_s00d92d90 { float x, y, z; };

struct AnimState_s00d92d90 {
    uint8_t  mPad00[0x0c];
    Vec3_s00d92d90     mPoint;                                       // +0x0c
    float    mf18;                                         // +0x18
    uint32_t mi1c;                                         // +0x1c
};
struct AnimPlayer_s00d92d90 {
    AnimState_s00d92d90* Play(uint32_t anim, int a);                 // 0x00bc96a0
    AnimState_s00d92d90* Add(uint32_t anim, int a, float timeout, void* target);   // 0x00bc97f0
    void       ClearAll(uint32_t anim, int a);             // 0x00bc98f0
};
struct AnimComponent_s00d92d90 {
    uint8_t    mPad000[8];
    AnimPlayer_s00d92d90 mPlayer;                                    // +0x08
    uint8_t    mPad009[0x1c8 - 9];
    uint64_t   mActive;                                    // +0x1c8
};
struct SpatialRef_s00d92d90 { void* mpObject; };
struct SpatialList_s00d92d90 { SpatialRef_s00d92d90* mpBegin; SpatialRef_s00d92d90* mpEnd; };
struct Locomotion_s00d92d90 {
    bool         IsNearGoal();                             // 0x00c42e20
    SpatialList_s00d92d90* GetNearbyList();                          // 0x00c420d0
};
struct City_s00d92d90;
struct Creature_s00d92d90 {
    uint8_t        mPad000[0xc0];
    Locomotion_s00d92d90     mLoco;                                  // +0xc0
    uint8_t        mPad0C1[0xb4c - 0xc1];
    AnimComponent_s00d92d90* mAnim;                                  // +0xb4c
    City_s00d92d90* GetCity();                                       // 0x00c23e40
    void MoveToPointAtSpeed(int mode, const Vec3_s00d92d90* pos, float speed, float turn);   // 0x00c1c1d0
};
Creature_s00d92d90* ToCitizen(const SpatialRef_s00d92d90& ref);                        // 0x00c9f000
void RunFromDanger_ChooseDestination(Creature_s00d92d90* c, Vec3_s00d92d90* cached, Vec3_s00d92d90* dest);   // 0x00d92990

struct DangerState_s00d92d90 {
    float    mf0;                                          // +0x00
    float    mTimer;                                       // +0x04
    Vec3_s00d92d90     mCached;                                      // +0x08
    uint32_t mEmpire;                                      // +0x14
};

// @ 0x00d92d90
bool RunFromDanger_Tick(Creature_s00d92d90* c, int, int, int, int, DangerState_s00d92d90* st, int, float dt)
{
    bool spaceGame = SP::GetCurrentGameMode() == SP::kSpaceMode;
    bool nearGoal = c->mLoco.IsNearGoal();

    if ((spaceGame || !nearGoal) && (c->mAnim->mActive & 4) != 0 && !(st->mTimer <= 0.0f)) {
        st->mTimer -= dt;
        if (spaceGame) {
            if (c->GetCity() != 0 && st->mTimer < g_1593308 + 0.2f && st->mTimer > g_1593308) {
                SpatialList_s00d92d90* list = c->mLoco.GetNearbyList();
                SpatialRef_s00d92d90* it = list->mpBegin;
                SpatialRef_s00d92d90* end = list->mpEnd;
                for (; it != end; ++it) {
                    Creature_s00d92d90* other = ToCitizen(*it);
                    if (other != 0 && other->mAnim->mPlayer.Play(4, 0) == 0) {
                        if ((float)SP::sMathRandom.RandomDoubleUniform() < 0.5f) {
                            AnimState_s00d92d90* s = other->mAnim->mPlayer.Add(4, 0, 15.0f, 0);
                            if (s != 0) {
                                s->mPoint.x = st->mCached.x;
                                s->mPoint.y = st->mCached.y;
                                s->mPoint.z = st->mCached.z;
                                s->mf18 = st->mf0;
                                s->mi1c = st->mEmpire;
                            }
                        }
                        st->mTimer = g_1593308;
                        return true;
                    }
                }
            }
            if (nearGoal) {
                Vec3_s00d92d90 dest;
                RunFromDanger_ChooseDestination(c, &st->mCached, &dest);
                c->MoveToPointAtSpeed(2, &dest, 1.0f, 2.0f);
            }
        }
        return true;
    }
    c->mAnim->mPlayer.ClearAll(4, 0);
    return false;
}

// @ 0x00d92f60
bool FUN_00d92f60(WanderCreature* c)
{
    c->mLoco.StopMoving();
    c->InterruptAnimation(0x2481dc8 + SP::sMathRandom.RandomUint32Uniform(3), -1, 0);
    return 1;
}

// @ 0x00d92fb0
bool WildPanic_Tick(WanderCreature* c, int, int, uint32_t flags)
{
    if ((flags & 0x400000) == 0) {
        return 0;
    }
    if (!c->mLoco.IsNearGoal()) {
        return 1;
    }
    if (c->GetCity() == 0) {
        return 1;
    }
    LaneArray* lanes = c->GetCity()->GetLaneInfo();
    if (lanes->mpBegin != lanes->mpEnd) {
        uint32_t i = SP::sMathRandom.RandomUint32Uniform((uint32_t)(lanes->mpEnd - lanes->mpBegin));
        LanePoint* lp = &lanes->mpBegin[i];
        Vector3 center;
        center.x = lp->mPoint.x;
        center.y = lp->mPoint.y;
        center.z = lp->mPoint.z;
        Vector3 out;
        WanderPlanet()->MakeRandomWorldPosition(&out, &center, 2.0f, 4.0f);
        c->InterruptAnimation(0x2481dc8 + SP::sMathRandom.RandomUint32Uniform(3), -1, 0);
        c->MoveToPointAtSpeed(3, &center, 1.0f, 2.0f);
    }
    return 1;
}

// @ 0x00d930b0
bool FUN_00d930b0(WanderCreature* c, int, int, int, int, TimedPoint* out)
{
    WanderAnimState* s = c->mAnim->mPlayer.Play(0x200, 0);
    float px = s->mPoint.x;
    float py = s->mPoint.y;
    float pz = s->mPoint.z;
    Vector3 v;
    v.x = px;
    v.y = py;
    v.z = pz;

    if (c->GetCity() == 0) {
        return 0;
    }
    out->mPoint = v;
    out->mTime = 0.0f;

    c->MoveToPointAtSpeed(2, &v, 5.0f, 10.0f);
    c->InterruptAnimation(0x2481db1, -1, 0);
    return 1;
}

// @ 0x00d93160
bool FUN_00d93160(WanderCreature* c, int, int, int, int, TimedPoint* q, int, float amount)
{
    City* city = c->GetCity();
    if (city == 0) {
        return 0;
    }
    if (c->mLoco.IsNearGoal()) {
        q->mTime += amount;
        if (q->mTime > 5.0f && c->GetState() != 5) {
            c->SetState(5);
            c->InterruptAnimation(0x2481dda + SP::sMathRandom.RandomUint32Uniform(3), -1, 0);
            city->F8170(city->F8190() + 1);
        }
    } else {
        c->MoveToPointAtSpeed(2, &q->mPoint, 5.0f, 10.0f);
        c->InterruptAnimation(0x2481db1, -1, 0);
    }
    return 1;
}

// @ 0x00d93230
u8 __cdecl FUN_00d93230(cObj* a1, void* a2, void* a3, void* a4, void* a5, u32* a6)
{
    cSub* sub = a1->mFB8;
    if (sub->mA38 > sub->mA3c)
        return 0;
    switch (*a6) {
    case 0:
        if (!MOPS(a1->mC0)->IsNearGoal())
            goto ret1;
        *a6 = 1;
        break;
    case 1:
        if (!MOPS(a1)->AnimationFinished(0))
            goto ret1;
        break;
    default:
        goto ret1;
    }
    u32 r = MOPS((void*)&SP::sMathRandom)->RandomUint32Uniform(3);
    switch (r) {
    case 0:
        MOPS(a1)->PlayAnimation(0x2d5f9be, 1, -1);
        return 1;
    case 1:
        MOPS(a1)->PlayAnimation(0x2d5f9cc, 1, -1);
        return 1;
    case 2:
        MOPS(a1)->PlayAnimation(0x2d5f9c1, 1, -1);
        return 1;
    default:
        return 1;
    }
ret1:
    return 1;
}

struct il2c_vc0_s00d932e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27();
};
struct il2c_vc1_s00d932e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27();
};
struct il2c_vc2_s00d932e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(int);
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b81780_s00d932e0 { int FUN_00b81780(unsigned int, unsigned int, float, float); };
struct C_00bec2d0_s00d932e0 { void FUN_00bec2d0(unsigned int, unsigned int); };
struct C_00c12310_s00d932e0 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c1c5c0_s00d932e0 { void FUN_00c1c5c0(unsigned int, unsigned int, unsigned int, float, float); };
// @ 0x00d932e0
u8 __cdecl FUN_00d932e0(cObj* a1, void* a2, void* a3, void* a4, void* a5, u32* a6)
{
    int v_l36[3];
    int v_l12[3];
    int v_l24[3];
    if ((int)a6 != 0) {
        *(int*)((char*)a6 + 8) = (int)((-1));
        *(int*)((char*)a6 + 12) = (int)((-1));
    }
    int t1005 = *(int*)((char*)a1 + 4024);
    *(int*)((char*)t1005 + 2548) -= 1;
    ((C_00bec2d0_s00d932e0*)((int)((il2c_vc0_s00d932e0*)*(int*)((char*)t1005 + 2800))->s27()))->FUN_00bec2d0((unsigned int)&v_l36, 5);
    int t1017 = (int)&v_l36;
    int t1018 = (int)&v_l12;
    int t1023 = (int)((C_00b81780_s00d932e0*)((int)FUN_00b3d350()))->FUN_00b81780(t1018, t1017, (float)((float)0), (float)((float)(4.0f)));
    (v_l36[0]) = *(int*)t1023;
    (v_l36[1]) = *(int*)((char*)t1023 + 4);
    (v_l36[2]) = *(int*)((char*)t1023 + 8);
    ((il2c_vc2_s00d932e0*)((int)((il2c_vc1_s00d932e0*)*(int*)((char*)t1005 + 2800))->s27()))->s28(((int)&v_l24));
    ((C_00c12310_s00d932e0*)a1)->FUN_00c12310(38280624, (unsigned int)((-1)), 0);
    int t1047 = (int)&v_l36;
    int t1048 = (int)a1;
    ((C_00c1c5c0_s00d932e0*)t1048)->FUN_00c1c5c0(3, t1047, (unsigned int)&v_l24, (float)((float)(0.5f)), (float)((float)(2.0f)));
    *(int*)(char*)a6 = 0;
    *(float*)((char*)a6 + 4) = (float)(float)0;
    return (u8)(true);
}

// @ 0x00d933d0
u8 __cdecl FUN_00d933d0(cObj* a1)
{
    f32 c4 = g14853e0;
    f32 c2 = g_f1470f1c;
    MOPS(a1)->MoveToPointAtSpeed(2, &g169ec74, c2, c4);
    f32 r = MOPS((void*)&SP::sMathRandom)->RandomDoubleUniform();
    MOPS(a1)->SetSprinting(r < 0.5f ? true : false);
    return 1;
}

// @ 0x00d93430
u8 __cdecl FUN_00d93430(cObj* a1)
{
    if (MOPS(a1->mC0)->IsNearGoal())
        return 0;
    f32* p = (f32*)MOPS(a1->mC0)->GetBodyPos();
    if (p[0] == g169ec74 && p[1] == g169ec78 && p[2] == g169ec7c)
        return 1;
    if (g169ec74 != g169f20c || g169ec78 != g169f210 || g169ec7c != g169f214) {
        MOPS(a1)->MoveToPointAtSpeed(2, &g169ec74, g_f1470f1c, g14853e0);
        return 1;
    }
    return 0;
}

// @ 0x00d934f0
u8 __cdecl FUN_00d934f0(cObj* a1)
{
    struct EntryVec { cEntry* b; cEntry* e; cEntry& operator[](int k) { return b[k]; } };
    EntryVec& v = *(EntryVec*)&a1->mFB8->mB94;
    s32 count = (s32)(v.e - v.b);
    for (s32 i = 0; i < count; i++) {
        if (a1->mFF0 == v[i].key) {
            if (v[i].count > 0) {
                a1->mFF0 = ((u32 (__thiscall*)(void*))VT(a1)[0x4c / 4])(a1);
                v[i].count -= 1;
            }
            break;
        }
    }
    return 0;
}

// @ 0x00d93560
u8 __cdecl FUN_00d93560(cObj* a1)
{
    struct EntryVec { cEntry* b; cEntry* e; cEntry& operator[](int k) { return b[k]; } };
    EntryVec& v = *(EntryVec*)&a1->mFB8->mB80;
    s32 count = (s32)(v.e - v.b);
    u8 r = 0;
    for (s32 i = 0; i < count; i++) {
        if (v[i].count > 0) {
            a1->mFF0 = v[i].key;
            v[i].count -= 1;
            MOPS(a1)->InterruptAnimation(0x4fe76c4, 0xffffffff, 0);
            r = 1;
            break;
        }
    }
    return r;
}

// @ 0x00d935d0
f32 __cdecl FUN_00d935d0(cObj* a1)
{
    void* q = a1->mFB8->m38c;
    if (q != 0) {
        f32* a = (f32*)((void* (__thiscall*)(void*))VT(q)[0x2c / 4])(q);
        f32* b = (f32*)((void* (__thiscall*)(void*))VT(a1->mC0)[0x2c / 4])(a1->mC0);
        f64 dx = (f64)b[0] - a[0];
        f64 dy = (f64)b[1] - a[1];
        f64 dz = (f64)b[2] - a[2];
        if (sqrt(dy * dy + (dz * dz + dx * dx)) < g140c6e8) {
            if (MOPS(&a1->mFB8->m1bc)->FindSlot((f32*)((void* (__thiscall*)(void*))VT(a1->mC0)[0x2c / 4])(a1->mC0)) != 0)
                return 1.0f;
        }
    }
    a1->mB4c->mStimuli.ClearAll(0x400, 0);
    return 0.0f;
}

// @ 0x00d93670
u8 __cdecl FUN_00d93670(cObj* citizen, void*, void*, void*, void*, cState* state)
{
    if (state != 0)
        state->m4 = 0;
    const cSPVector3& position = ((SP::cSpatialObject*)citizen->mC0)->GetPosition();
    cSlot* slot = (cSlot*)MOPS(&citizen->mFB8->m1bc)->FindSlot((void*)&position);
    if (slot != 0) {
        MOPS(slot)->ReserveSlot(citizen);
        MOPS(citizen)->InterruptAnimation(0x2481db0, 0xffffffff, 0);
        const cSPVector3& center = *(const cSPVector3*)&citizen->mFB8->m1d0;
        cSPVector3 delta(center.x - slot->x, center.y - slot->y, center.z - slot->z);
        float lengthSquared = delta.x * delta.x;
        lengthSquared += delta.y * delta.y;
        lengthSquared += delta.z * delta.z;
        const float scale = 1.0f / sqrtf(lengthSquared + g_13ec4b8);
        const cSPVector3 facing(scale * delta.x, scale * delta.y, scale * delta.z);
        MOPS(citizen)->MoveToPointAndFacingAtSpeed(2, &slot->x, &facing, 1.0f, g_f1470f1c);
        MOPS(citizen)->SetSprinting(1);
        state->m0 = 1;
        return 1;
    }
    return 0;
}

// @ 0x00d937b0
f32 __cdecl FUN_00d937b0(cObj* a1)
{
    cSub* sub = a1->mFB8;
    f32 radius = sub->mA24;
    if (radius > g1485378) {
        f32 pos[3];
        pos[0] = sub->mA14;
        pos[1] = sub->mA18;
        pos[2] = sub->mA1c;
        f32* p = (f32*)((void* (__thiscall*)(void*))VT(a1->mC0)[0x2c / 4])(a1->mC0);
        f32 d[3];
        d[0] = p[0] - pos[0];
        d[1] = p[1] - pos[1];
        d[2] = p[2] - pos[2];
        if (sqrt((f64)d[2] * d[2] + (f64)d[1] * d[1] + (f64)d[0] * d[0]) < radius + 12.0f)
            return 1.0f;
    }
    return 0.0f;
}

// declarations used by 0x00d93880 (from slice s00d93230)
extern const float kPointTwo;   // 0x013ec480
extern const float kSeven;   // 0x013f8698
extern "C" f32 g_kTwenty;   // 0x013eecd8  20.0f
extern const float gkSettleTime;   // 0x01486374
extern "C" f32 g_fHalf;   // 0x01471064  0.5f
f32* __cdecl FUN_00449c20(f32*, const f32*);            // 0x00449c20 normalized_safe
void  __cdecl FUN_00b815a0_3230(f32*, const f32*);      // 0x00b815a0 DirectionToSurfacePosition (2 args)
struct cCityData_s00d9_3230 { f32 m258; };              // +0x258

// @ 0x00d93880
// The citizen reacts to the object being dragged around in the city planner.
namespace SP {
namespace CitizenTree {
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline cSPVector3 Add(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline cSPVector3 Scale(const cSPVector3& v, float s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
static __forceinline float LengthSquaredXZY(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
static __forceinline float LengthSquaredZYX(const cSPVector3& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
static __forceinline float Length(const cSPVector3& v) { return sqrtf(LengthSquaredXZY(v)); }
static __forceinline float FacingDot(const cSPVector3& a, const cSPVector3& b)
{
    return a.y * b.y + a.z * b.z + a.x * b.x;
}
static __forceinline cSPVector3 NormalizedXZY(const cSPVector3& v)
{
    const float scale = 1.0f / sqrtf(LengthSquaredXZY(v) + 1e-8f);
    return Scale(v, scale);
}
static __forceinline cSPVector3 NormalizedZYX(const cSPVector3& v)
{
    const float scale = 1.0f / sqrtf(LengthSquaredZYX(v) + 1e-8f);
    return Scale(v, scale);
}
static __forceinline void Assign(cSPVector3& out, const cSPVector3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}
bool __cdecl ReactToEditorObject_Tick(cSPCreatureCitizen* citizen, float deltaTime)
{
    const float radius = citizen->mpVisualizer->mDraggedObjectRadius;
    if (radius > 0.0f) {
    cSPVector3 center = citizen->mpVisualizer->mDraggedObjectPosition;
    const cSPVector3 position = citizen->GetPosition();
    const float distance = Length(Difference(center, position)) - radius;

    if (distance < 0.1f) {
        // Inside the object: step out to its edge, but not past the city walls.
        cSPVector3 direction;
        const cSPVector3 outward(position.x - center.x, position.y - center.y, position.z - center.z);
        Assign(direction, NormalizedXZY(outward));
        const float reach = citizen->SpatialSlot29() + radius;
        cSPVector3 target = Add(Scale(direction, reach), center);

        const float cityDistance =
            Length(Difference(target, ((CircleCity*)citizen->GetCity())->GetPoliticalCenter()));
        CityWalls* walls = ((CircleCity*)citizen->GetCity())->GetWalls();
        const float wallRadius = walls->mRadius_258;
        if (cityDistance > wallRadius) {
            const float excess = cityDistance - wallRadius;
            cSPVector3 inward;
            Assign(inward, Difference(((CircleCity*)citizen->GetCity())->GetPoliticalCenter(), target));
            Vector3 unit;
            const Vector3* n = SP::normalized_safe(&unit, &inward);
            Assign(target, Add(Scale(*(const cSPVector3*)n, excess), target));
        }
        citizen->SetPosition(target);
    }

    const float fleeDistance = radius * 0.2f;
    if (fleeDistance > distance) {
        const cSPVector3 away(position.x - center.x, position.y - center.y, position.z - center.z);
        const cSPVector3 direction = NormalizedZYX(away);
        const cSPVector3 flee = Add(Scale(direction, 7.0f), position);
        const cSPVector3 goal = SP::PlanetModel()->DirectionToSurfacePosition(flee);
        const float speed = citizen->mpVisualizer->mDraggedObjectSpeed;
        if (speed < 20.0f) {
            citizen->MoveToPointAtSpeed(cSPCreatureBase::kStandardSpeed, goal, 1.0f, g_f1470f1c);
            citizen->SetSprinting(distance < 0.5f);
            MOPS(citizen)->InterruptAnimation(0x2481db0, 0xffffffff, 0);
        } else {
            citizen->MoveToPointAtSpeed(cSPCreatureBase::kStandardSpeed, goal, 1.0f, g_f1470f1c);
            citizen->SetSprinting(true);
            MOPS(citizen)->InterruptAnimation(0x2481dc8, 0xffffffff, 0);
        }
    } else if (citizen->IsNearGoal()) {
        cSPVector3 toCenter;
        Assign(toCenter, Difference(center, position));
        Vector3 unit;
        SP::normalized_safe(&unit, &toCenter);
        if (FacingDot(*(const cSPVector3*)&unit, citizen->GetFacing()) < 0.8f) {
            citizen->SetSprinting(false);
            citizen->MoveToPointAndFacingAtSpeed(cSPCreatureBase::kStandardSpeed, position, *(const cSPVector3*)&unit,
                                                 1.0f, g_f1470f1c);
        } else {
            MOPS(citizen)->PlayAnimation(0x2481de3, 1, 0xffffffff);
        }
    }
    return true;
    }
    return false;
}
}  // namespace CitizenTree
}  // namespace SP

// @ 0x00d93df0
f32 __cdecl FUN_00d93df0(cObj* a1)
{
    cSub* sub = a1->mFB8;
    s32 idx = sub->mA44;
    if (idx != -1) {
        u32 base = sub->m220;
        void* circle = (void*)(base + idx * 100);
        if ((s32)MOPS(circle)->ReservedSlotCount() < 5)
            return 1.0f;
    }
    return 0.0f;
}

// ---- moved from _at_00d90000.cpp (slice s00d93e20) ----
struct Vec3_s00d93e20 { float x, y, z; };
struct Locomotion_s00d93e20 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00d93e20* GetPosition();   // slot 0xb (+0x2c)
};
struct Slot_s00d93e20;
struct SlotMember_s00d93e20 {
    char pad[0xc];
    Vec3_s00d93e20 mPos;   // +0xc
    __forceinline void Reserve(void* pCreature) { SlotReserve(this, pCreature); }   // 0x00afa030
};
struct ActionCircle_s00d93e20 {
    char pad[0x14];
    Vec3_s00d93e20 mCenter;   // +0x14
    char pad2[0x64 - 0x20];
    __forceinline SlotMember_s00d93e20* FindClosestFreeSlotPtr(const Vec3_s00d93e20* pPos) { return (SlotMember_s00d93e20*)CircleFreeSlot(this, pPos); }   // 0x00afad70
};
struct City_s00d93e20 {
    char pad[0x220];
    ActionCircle_s00d93e20* mpCircles;   // +0x220
    char pad2[0xa44 - 0x224];
    int mCircleIndex;   // +0xa44
};
struct Creature_s00d93e20 {
    char pad[0xc0];
    Locomotion_s00d93e20* mpLoco;   // +0xc0 (object with a vtable at its start)
    char pad2[0xfb8 - 0xc4];
    City_s00d93e20* mpCity;   // +0xfb8
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3_s00d93e20* pPos, const Vec3_s00d93e20* pFacing, float speed, float arg);   // 0x00c1c5c0
    void SetSprinting(int on);   // 0x00c1ad10
};
struct State_s00d93e20 {
    char mFlag;
    char pad[3];
    int mCircle;   // +4
};

// @ 0x00d93e20
bool __cdecl FUN_00d93e20(Creature_s00d93e20* pCreature, int, int, int, int, State_s00d93e20* pState)
{
    if (pState)
        pState->mCircle = -1;
    pState->mCircle = pCreature->mpCity->mCircleIndex;
    if (pState->mCircle == -1)
        return false;
    ActionCircle_s00d93e20* pCircle = (ActionCircle_s00d93e20*)((char*)pCreature->mpCity->mpCircles + pState->mCircle * 0x64);
    SlotMember_s00d93e20* pSlot = pCircle->FindClosestFreeSlotPtr(((Locomotion_s00d93e20*)&pCreature->mpLoco)->GetPosition());
    if (pSlot) {
    pSlot->Reserve(pCreature);
    pCreature->InterruptAnimation(0x2481db0, -1, 0);
    const Vec3_s00d93e20& pos = pSlot->mPos;
    Vec3_s00d93e20 d;
    d.x = pCircle->mCenter.x - pos.x;
    d.y = pCircle->mCenter.y - pos.y;
    d.z = pCircle->mCenter.z - pos.z;
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    float inv = 1.0f / (float)sqrt(s + g_13ec4b8);
    Vec3_s00d93e20 dir;
    dir.x = d.x * inv;
    dir.y = d.y * inv;
    dir.z = d.z * inv;
    pCreature->MoveToPointAndFacingAtSpeed(2, &pos, &dir, 1.0f, g_f1470f1c);
    pCreature->SetSprinting(1);
    pState->mFlag = 1;
    return true;
    }
    return false;
}

// @ 0x00d93f70
void __cdecl FUN_00d93f70(cObj* a1, void* a2, void* a3, void* a4, void* a5, u32* a6)
{
    s32 idx = (s32)a6[1];
    if (idx != -1) {
        cSub* sub = a1->mFB8;
        s32 count = (s32)(sub->m224 - sub->m220) / 100;
        if (count > idx) {
            _ReadWriteBarrier();
            void* circle = (void*)(sub->m220 + idx * 100);
            MOPS(circle)->RemoveAgent(a1);
        }
    }
    MOPS(a1)->SetSprinting(0);
}

__forceinline int SetToolEffectId_s00d9_3fd0(void* pCreature, int nId);          // below cSPCreatureBase
namespace SP {
struct Direction_s00d9_3fd0 {
    float x, y, z;
    Direction_s00d9_3fd0(const Direction_s00d9_3fd0& o) : x(o.x), y(o.y), z(o.z) {}
    Direction_s00d9_3fd0(const Vector3& to, const Vector3& from) : x(to.x - from.x), y(to.y - from.y), z(to.z - from.z) {}
};
__forceinline bool IsBeyondRepair_s00d9_3fd0(Combatant* comb)
{
    if (comb->GetDamageState() == 2)
        return true;
    const float health = comb->mHealth_38;
    return health == comb->GetSize_58();
}
}

// @ 0x00d93fd0
namespace SP { namespace CitizenTree {
bool RepairBuilding_Tick(Citizen* pCitizen, int, int, int, int, RepairState* st, int, int)
{
    Citizen* c = pCitizen;
    Citizen* tgt = st->mpTarget_c;
    Combatant* comb = tgt ? &tgt->mCombatant : 0;
    if (IsBeyondRepair_s00d9_3fd0(comb))
        return false;
    if (c->mLoco.IsNearGoal())
    {
        if (st->mbFlag_0)
        {
            st->mbFlag_0 = 0;
            if ((int)SP::sMathRandom.RandomUint32Uniform(10) < 5)
                c->PlayAnimation(0x50f3406, 1, -1);
            else
                c->PlayAnimation(0x50f3407, 1, -1);
            return true;
        }
        int outId;
        if (c->WaitForAnimEventOrEnd(gAnimEventCond, &outId, -1, 0, 0))
        {
            if (outId != -1)
            {
                outId = SetToolEffectId_s00d9_3fd0(c, outId);
                c->SetCurrentToolEffect(0x13, (unsigned int)outId);
                return true;
            }
            // Step to a neighbouring place around the building, either way with the same chance.
            ActionCircle_s00d9_3fd0* circle = (ActionCircle_s00d9_3fd0*)(c->mpOwner_0fb8->mpActionPool_220 + st->mSlotA_4 * 100);
            int count = (int)(circle->mpEnd_54 - circle->mpBegin_50);
            int next;
            if ((int)SP::sMathRandom.RandomUint32Uniform(10) < 5)
            {
                next = (st->mSlotB_8 == count - 1) ? 0 : st->mSlotB_8 + 1;
            }
            else
            {
                if (st->mSlotB_8 == 0)
                    --count;
                else
                    count = st->mSlotB_8 - 1;
                next = count;
            }

            cActionCircle_s00af_9aa0* slots = (cActionCircle_s00af_9aa0*)circle;
            CircleSlot* slot = (CircleSlot*)slots->SlotAt(next);
            if (!slot->mOccupied)
            {
                slots->SlotAt(st->mSlotB_8)->Clear();
                slot->Reserve(c);
                st->mSlotB_8 = next;
            }
            Direction_s00d9_3fd0 facing(circle->mPos_14, *c->mLoco.GetPosition());
            c->MoveToPointAndFacingAtSpeed(2, c->mLoco.GetPosition(), (const Vector3*)&(const Direction_s00d9_3fd0&)Direction_s00d9_3fd0(facing), kFlHalf, kFlTwo);
            c->SetCurrentToolEffect(0, 0xffffffff);
            st->mbFlag_0 = 1;
        }
    }
    return true;
}
}}  // namespace SP::CitizenTree

// @ 0x00d941e0
namespace SP { namespace CitizenTree {
float OutsideCity_Decide(Citizen* c)
{
    Citizen* cCopy = c;
    CircleCity* city = cCopy->GetCity();
    if (city)
    {
        float wallR = city->GetWalls()->mRadius_25c;
        const Vector3* cp = city->mCityLoco_120.GetPosition();
        const Vector3* mp = cCopy->mLoco.GetPosition();
        float dx = mp->x - cp->x;
        float dy = mp->y - cp->y;
        float dz = mp->z - cp->z;
        float dist = sqrtf((dx * dx + dz * dz) + dy * dy);
        if (dist > wallR)
            return 1.0f;
    }
    return 0.0f;
}
}}  // namespace SP::CitizenTree

// @ 0x00d94260
namespace SP { namespace CitizenTree {
inline void Normalized_00d94260(Vector3& out, const Vector3& v)
{
    float len2 = v.y * v.y;
    len2 += v.z * v.z;
    len2 += v.x * v.x;
    float inv = 1.0f / sqrtf(len2 + 1e-8f);
    out.x = inv * v.x; out.y = inv * v.y; out.z = inv * v.z;
}
bool HostileAlien_Activate(Citizen* c, int a2, int a3, int a4, int a5, uint8_t* out)
{
    CircleCity* city = c->GetCity();
    Vector3 start; const Vector3* p = c->mLoco.GetPosition(); start.x = p->x; start.y = p->y; start.z = p->z;
    if (city->GetWalls()->PointInsideInnerWall(&start))
        start = FUN_00d917f0(c);
    const Vector3* cp = city->mCityLoco_120.GetPosition();
    Vector3 d;
    d.x = cp->x - start.x;
    d.y = cp->y - start.y;
    d.z = cp->z - start.z;
    Vector3 facing; Normalized_00d94260(facing, d);
    c->MoveToPointAndFacingAtSpeed(2, &start, &facing, 1.0f, 2.0f);
    *out = 1;
    return true;
}
}}  // namespace SP::CitizenTree

// @ 0x00d943b0
namespace SP { namespace CitizenTree {
float AttackNearbyTribe_Decide(Citizen* c, int a2, int a3, int a4, void* stimuli, uint8_t* out)
{
    CircleLocomotion::NeighborList* list = c->mLoco.GetNeighbors();
    void** it = list->mpBegin;
    void** end = list->mpEnd;
    for (; it != end; ++it)
    {
        Citizen* candidate = (Citizen*)*it;
        if (candidate)
        {
            Citizen* obj = (Citizen*)candidate->AsInterface_b8(0x4f176642);
            if (obj && obj->IsValidTarget_c232c0() && c->mObjectId_0b20 != obj->mObjectId_0b20)
            {
                if (stimuli)
                    ((BehaviorStimuli*)stimuli)->GetAny();
                void* __restrict payload = &obj->mStimulusPayload_5a8;
                *(void**)((char*)stimuli + 4) = payload;
                *out = 1;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}
}}  // namespace SP::CitizenTree

// @ 0x00d94440
namespace SP { namespace CitizenTree {
float DetectNearbyCreature_Decide(Citizen* c, int a2, int a3, int a4, void* stimuli, uint8_t* out)
{
    CircleLocomotion::NeighborList* list = c->mLoco.GetNeighbors();
    void** it = list->mpBegin;
    void** end = list->mpEnd;
    for (; it != end; ++it)
    {
        Citizen* candidate = (Citizen*)*it;
        if (candidate)
        {
            Citizen* obj = (Citizen*)candidate->AsInterface_b8(0xd0036e08);
            if (obj && c->mObjectId_0b20 != obj->mObjectId_0b20)
            {
                if (stimuli)
                    ((BehaviorStimuli*)stimuli)->GetAny();
                void* __restrict payload = &obj->mStimulusPayload_5a8;
                *(void**)((char*)stimuli + 4) = payload;
                *out = 1;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}
}}  // namespace SP::CitizenTree

// ---- items of slice s00d93fd0 (flee/attack decisions) begin
int*  StimuliLookup(void* table, void* key);              // 0x00d99420
void* StimuliResolve(void* v);                             // 0x00d99500
class StimulusObj_s00d944c0 {
  public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
    PV(21) PV(22)
    virtual void* Slot5c(uint32_t id);                 // +0x5c
};
struct FleeEffect_s00d944c0 {
    uint8_t pad00[0x0c];
    Vector3 mPosition;                                    // +0x0c
    float   mDuration;                                    // +0x18
    int32_t mId;                                          // +0x1c
};
#pragma pack(push, 1)
namespace SP {
struct FleeContext {                          // FleeNearbyCreature / AttackNearbyCreature arg8
    uint8_t  pad00[0x2d];
    int      mValue_2d;                        // +0x2d (unaligned)
};
}
#pragma pack(pop)
namespace SP {
extern float       gFleeChance;                // 0x01593334 = 0.7f
extern const float kFlThirty;                  // 0x014853bc = 30.0f
}

// @ 0x00d944c0
namespace SP { namespace CitizenTree {
float FleeNearbyCreature_Decide(Citizen* c, int a2, int a3, int a4, int a5, int a6, int a7, FleeContext* ctx)
{
    int* slot = StimuliLookup((char*)c->mpBehaviorTree_0b4c + 0x1d0, (void*)ctx->mValue_2d);
    StimulusObj_s00d944c0* so = slot ? (StimulusObj_s00d944c0*)slot[0] : 0;
    void* obj = so ? so->Slot5c(0xce9f6639) : 0;
    Citizen* found = (Citizen*)StimuliResolve(obj);
    if (found)
    {
        if (SP::sMathRandom.RandomDoubleUniform() < gFleeChance)
        {
            FleeEffect_s00d944c0* e = (FleeEffect_s00d944c0*)c->mpBehaviorTree_0b4c->mStimuli_08.Add(4, 0, kFlThirty, 0);
            if (e)
            {
                const Vector3* p = found->mLoco.GetPosition();
                float dur = kFlThirty;
                e->mPosition.x = p->x;
                e->mPosition.y = p->y;
                e->mPosition.z = p->z;
                e->mDuration = dur;
                e->mId = -1;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}
}}  // namespace SP::CitizenTree

// @ 0x00d94590
namespace SP { namespace CitizenTree {
float AttackNearbyCreature_Decide(Citizen* c, int a2, int a3, int a4, void* stimuli, uint8_t* out, int a7, FleeContext* ctx)
{
    int* slot = StimuliLookup((char*)c->mpBehaviorTree_0b4c + 0x1d0, (void*)ctx->mValue_2d);
    StimulusObj_s00d944c0* so = slot ? (StimulusObj_s00d944c0*)slot[0] : 0;
    void* obj = so ? so->Slot5c(0xce9f6639) : 0;
    Citizen* found = (Citizen*)StimuliResolve(obj);
    if (found)
    {
        if (stimuli)
            ((BehaviorStimuli*)stimuli)->GetAny();
        *out = 1;
        void* payload = found ? &found->mStimulusPayload_5a8 : 0;
        *(void**)((char*)stimuli + 4) = payload;
        return 1.0f;
    }
    return 0.0f;
}
}}  // namespace SP::CitizenTree
// ---- items of slice s00d93fd0 (flee/attack decisions) end

// @ 0x00d94610
namespace SP { namespace CitizenTree {
float ForcedDeath_Decide(Citizen* c)
{
    if (c->mLoco.Slot48())
        return 0.0f;
    AppObject* app = ((AppObject*)::SP::App());
    ViewerHolder* vh = (ViewerHolder*)app->Slot50();
    SP::cViewer* viewer = vh->GetViewer_1c();
    Vector3 cam;
    viewer->GetCameraLocationInfo((cSPVector3 *)&cam, 0, 0, 0);
    if (!(gForcedDeathInit & 1))
    {
        gForcedDeathInit |= 1;
        gForcedDeathDistSq = kFlForcedDeathDistSq;
    }
    const Vector3* mp = c->mLoco.GetPosition();
    float dx = cam.x - mp->x;
    float dy = cam.y - mp->y;
    float dz = cam.z - mp->z;
    float d2 = (dz * dz + dy * dy) + dx * dx;
    if (d2 > gForcedDeathDistSq)
        return 1.0f;
    return 0.0f;
}
}}  // namespace SP::CitizenTree

// @ 0x00d946e0
namespace SP { namespace CitizenTree {
float ArtifactHeld_Decide(Citizen* c)
{
    CircleOwner* o = c->mpOwner_0fb8;
    if (o && !o->mbArtifactNotHeld_0a51 && o->mpArtifact_0a54)
        return 1.0f;
    return 0.0f;
}
}}  // namespace SP::CitizenTree

struct City_s00bd_7f50 { ActionCircle_s00d9_3fd0* GetActions(); };  // 0x00bd7f50

// @ 0x00d94710
namespace SP { namespace CitizenTree {
bool ArtifactMover_Tick(Citizen* c, int a2, int a3, int a4, int a5, ArtifactState* st, int a7, int a8)
{
    if (st->mpArtifact_0 != c->mpOwner_0fb8->mpArtifact_0a54)
        return false;

    switch (st->mPhase_4) {
    case 1:
    {
        if (c->mLoco.IsNearGoal())
        {
            CircleSlot* slot = ((::City_s00bd_7f50*)((cSPCreatureCitizen*)c)->GetCity())->GetActions()->FindClosestFreeSlotPtr(&st->mRoute_8);
            if (slot)
            {
                st->mpArtifact_0->mSpatial.SetPosition(&st->mRoute_8);
                slot->Reserve(st->mpArtifact_0);
            }
            Object* old = st->mpArtifact_0;
            st->mpArtifact_0 = 0;
            if (old)
                old->Release();
            void*& held = c->mpOwner_0fb8->mpArtifact_0a54;
            Object* previous = (Object*)held;
            held = 0;
            if (previous)
                previous->Release();
            return false;
        }
        cSPVector3 base(*c->mLoco.GetPosition());
        const Vector3* artifactPos = st->mpArtifact_0->mSpatial.GetPosition();
        const cSPVector3 position(*artifactPos);
        Object* __restrict artifact = st->mpArtifact_0;
        Vector3 d;
        d.x = position.x - base.x;
        d.y = position.y - base.y;
        d.z = position.z - base.z;
        float scale = artifact->mSpatial.GetTurnRate() + 1.0f;
        Vector3 target, normal;
        const Vector3* n = SP::normalized_safe(&normal, &d);
        const cSPVector3 direction(*n);
        target.x = direction.x * scale + base.x;
        target.y = direction.y * scale + base.y;
        target.z = direction.z * scale + base.z;
        st->mpArtifact_0->mSpatial.SetPosition(&target);
        return true;
    }
    case 0:
    {
        if (!c->mLoco.IsNearGoal())
            return true;
        ((CircleCity*)((cSPCreatureCitizen*)c)->GetCity())->GetWalls();
        cSPVector3 pos(*c->mLoco.GetPosition());
        CircleSlot* slot = ((::City_s00bd_7f50*)((cSPCreatureCitizen*)c)->GetCity())->GetActions()->FindClosestFreeSlotPtr(&pos);
        if (!slot)
        {
            ((KeyLookup*)&c->mpOwner_0fb8->mpArtifact_0a54)->Reset();
            return false;
        }
        st->mRoute_8 = slot->mPosition;
        c->SetSprinting(false);
        c->MoveToPointAtSpeed(2, &st->mRoute_8, 1.0f, 2.0f);
        st->mPhase_4 = 1;
        break;
    }
    }
    return true;
}
}}  // namespace SP::CitizenTree

// @ 0x00d949a0
namespace SP { namespace CitizenTree {
static __forceinline bool Equal(const Vector3& a, const Vector3& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
static __forceinline Vector3 Divide(const Vector3& v, float divisor)
{
    float inverse = 1.0f / divisor;
    Vector3 result;
    result.x = v.x * inverse;
    result.y = v.y * inverse;
    result.z = v.z * inverse;
    return result;
}
static __forceinline cSPVector3 NormalizedSafe(const cSPVector3& v)
{
    return Divide(v, sqrtf(LengthSquared(v) + g_13ec4b8));
}

bool ArtifactSeek_Activate(Citizen* c, int a2, int a3, int a4, int a5, uint8_t* out)
{
    if (out)
        *out = 0;
    cSPVector3 lane = FUN_00d917f0(c);
    if (Equal(lane, *c->mLoco.GetPosition()))
        lane = PlanetModel()->MakeRandomWorldPosition(static_cast<const cSPVector3&>(*c->mLoco.GetPosition()), kFlTwo, kFlFour);
    lane = PlanetModel()->MakeRandomWorldPosition(lane, 0.0f, kFlFifteen);
    c->InterruptAnimation(0x2481db0, -1, 0);
    CircleCity* city = c->GetCity();
    const cSPVector3& cityPosition = static_cast<const cSPVector3&>(*city->mCityLoco_120.GetPosition());
    cSPVector3 facing = NormalizedSafe(Subtract(cityPosition, lane));
    c->MoveToPointAndFacingAtSpeed(2, &lane, &facing, 1.0f, kFlSix);
    return true;
}
}}  // namespace SP::CitizenTree

// @ 0x00d94b60
namespace SP { namespace CitizenTree {
bool WanderFlee_Activate(Citizen* c, int a2, int a3, int a4, int a5, uint8_t* out)
{
    if (out)
    {
        *out = 0;
        *(float*)(out + 4) = 0.0f;
    }
    CircleCity* city = c->GetCity();
    float radius;
    Vector3 center;
    city->RouteCircle_s00d94b60(&center, &radius);
    ActionCircle_s00d9_3fd0* circle = city->GetRoute3ec();
    const Vector3* mp = c->mLoco.GetPosition();
    CircleSlot* slot = circle->FindClosestFreeSlotPtr(mp);
    Vector3 pt;
    if (slot)
        pt = *(Vector3*)((char*)slot + 0xc);
    else
        pt = center;
    float maxD = radius - c->mLoco.GetTurnRate();
    {
        Vector3 rnd;
        pt = *(Vector3*)((CirclePlanetModel*)::SP::PlanetModel())->MakeRandomWorldPosition(&rnd, &pt, 0.0f, maxD);
    }
    c->MoveToPointAtSpeed(2, &pt, 1.0f, kFlThree);
    return true;
}
}}  // namespace SP::CitizenTree

// @ 0x00d94c60
namespace SP { namespace CitizenTree {
void* FindNearestObj(void** vec, const Vector3* p, bool (*pred)(void*))
{
    void* pBest = 0;
    float fBest = FLT_MAX;
    void** pCur = (void**)vec[0];
    void** pEnd = (void**)vec[1];
    for (; pCur != pEnd; pCur++) {
        void* pNoun = *pCur;
        if (pred(pNoun)) {
            const Vector3* pNounPos = ((ObjView*)pNoun)->mSpatial_34.GetPosition();
            float fY = pNounPos->y - p->y;
            float fX = pNounPos->x - p->x;
            float fZ = pNounPos->z - p->z;
            float fDist = (fX * fX + fY * fY) + fZ * fZ;
            if (fDist < fBest) {
                pBest = pNoun;
                fBest = fDist;
            }
        }
    }
    return pBest;
}
}}  // namespace SP::CitizenTree

// @ 0x00d94d10
namespace SP { namespace CitizenTree {
void* FindNearestObjCitizen(void** vec, const Vector3* p, bool (*pred)(void*))
{
    void* best = 0;
    float bestD = FLT_MAX;
    void** begin = (void**)vec[0];
    void** end = (void**)vec[1];
    for (; begin != end; ++begin)
    {
        Citizen* o = (Citizen*)*begin;
        if (pred(o ? &o->mCombatant : 0))
        {
            const Vector3* op = ((ObjView*)o)->mSpatial_34.GetPosition();
            float dy = op->y - p->y;
            float dx = op->x - p->x;
            float dz = op->z - p->z;
            float d = (dx * dx + dy * dy) + dz * dz;
            if (d < bestD)
            {
                best = o;
                bestD = d;
            }
        }
    }
    return best;
}
}}  // namespace SP::CitizenTree

// @ 0x00d94dd0
namespace SP { namespace CitizenTree {

bool ProfZone_Tick(Citizen* c, int a2, int a3, uint32_t flags)
{
    BehaviorTree* tree = c->mpBehaviorTree_0b4c;
    if (tree->mFlags_1c8 & 0x8000)
    {
        c->mpBehaviorTree_0b4c->mStimuli_08.ClearAll(0x8000, 0);
        c->mpBehaviorTree_0b4c->mStimuli_08.ClearAll(0x800, 0);
        c->mpOwner_0fb8->EnterZone(c);
        return c->mpOwner_0fb8->SetFlag(c, (flags & 0x801) != 0);
    }
    if (tree->mFlags_1c8 & 0x800)
        return false;
    StimuliZone* zone = c->mpOwner_0fb8->GetZone(c);
    if (zone)
    {
        int id = -1;
        if (zone->Find(0x6d30dd42, &id, 1))
        {
            const Vector3* p = (const Vector3*)(c->mpOwner_0fb8->mpZoneData_af0 + 0x7d8);
            Vector3 v;
            v.x = p->x; v.y = p->y; v.z = p->z;
            zone->SetPos(&v);
        }
        if (zone->Find(0x6d30dd41, &id, 1))
        {
            const Vector3* p = (const Vector3*)(c->mpOwner_0fb8->mpZoneData_af0 + 0x7e4);
            Vector3 v;
            v.x = p->x; v.y = p->y; v.z = p->z;
            zone->SetPos(&v);
        }
    }
    return true;
}
}}  // namespace SP::CitizenTree

// ---- items of slice s00d94f40 / s00d94fb0 begin
class cSpatial_s00d94f40 {
  public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                 // +0x2c
};
class cBuildingData_s00d94f40;
class cCityVisualizer_s00d94f40 {
  public:
    int FindBuildingIndex(cBuildingData_s00d94f40*);      // 0x00d58130
    uint8_t mPadding[0x220];
    SP::cActionCircle* mSlotCircles;                 // +0x220
};
class cCity_s00d94f40 {
  public:
    void** GetMembers();                                  // 0x00c8e810
};
class cSPCreatureCitizen_s00d94f40 {
  public:
    cCity_s00d94f40* GetCity() const;                     // 0x00c23e40
    uint8_t mPadding[0xc0];
    cSpatial_s00d94f40 mSpatial;                          // +0xc0
    uint8_t mPaddingAfterSpatial[0xfb8 - 0xc4];
    cCityVisualizer_s00d94f40* mpCityVisualizer;          // +0xfb8
};
namespace SP { namespace CitizenTree {

bool IsDamaged_s00d94f40(void*);                            // 0x00d91320
cBuildingData_s00d94f40* FindNearestObjCitizen_s00d94f40(void**, const Vector3*, bool (*)(void*));  // 0x00d94d10
// @ 0x00d94f40
float DamagedBuilding_Decide(cSPCreatureCitizen_s00d94f40* citizen)
{
    cBuildingData_s00d94f40* building = FindNearestObjCitizen_s00d94f40(
        citizen->GetCity()->GetMembers(), citizen->mSpatial.GetPosition(), IsDamaged_s00d94f40);
    if (building) {
        int index = citizen->mpCityVisualizer->FindBuildingIndex(building);
        if (index != -1) {
            SP::cActionCircle* circle = &citizen->mpCityVisualizer->mSlotCircles[index];
            if (circle->ReservedSlotCount() < 2)
                return 1.0f;
        }
    }
    return 0.0f;
}
}}  // namespace SP::CitizenTree

struct Locomotion_s00d94fb0 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                 // +0x2c
};
struct Combatant_s00d94fb0 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual float GetSize_58();                            // +0x58
    uint8_t pad04[0x34];
    float mHealth_38;                                      // +0x38
};
struct City_s00d94fb0 { void** GetMembers(); };
struct Citizen_s00d94fb0 {
    uint8_t pad00[0xc0];
    Locomotion_s00d94fb0 mLocomotion;                     // +0xc0
    uint8_t padC4[0x120 - 0xc4];
    Combatant_s00d94fb0 mCombatant;                        // +0x120
    City_s00d94fb0* GetCity();                             // 0x00c23e40
};
namespace SP { namespace CitizenTree {

void* FindNearestObjCitizen_s00d94fb0(void**, const Vector3*, bool (*)(void*));  // 0x00d94d10
// @ 0x00d94fb0
float FUN_00d94fb0(Citizen_s00d94fb0* citizen)
{
    Citizen_s00d94fb0* target = (Citizen_s00d94fb0*)FindNearestObjCitizen_s00d94fb0(
        citizen->GetCity()->GetMembers(),
        citizen->mLocomotion.GetPosition(),
        (bool (*)(void*))SP::IsDamaged);
    if (target) {
        float& health = reinterpret_cast<float&>(citizen);
        health = target->mCombatant.mHealth_38;
        double ratio = (double)health / target->mCombatant.GetSize_58();
        if (ratio < kFlHalf)
            return 1.0f;
    }
    return 0.0f;
}
}}  // namespace SP::CitizenTree
// ---- items of slice s00d94f40 / s00d94fb0 end

// ---- items of slice s00d95020 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IFace_s00d95020 {
    virtual void v0();
    virtual void Release(); // slot +0x04
};
struct Obj_s00d95020 {
    char pad0[0xc];
    IFace_s00d95020* mp0c;
    IFace_s00d95020* mp10;
    IFace_s00d95020* mp14;
    IFace_s00d95020* mp18;
    char pad1c[0x28 - 0x1c];
    int* mp28;
    char pad2c[0x3c - 0x2c];
    int* mp3c;
    void FUN_00d95020();
};
// ---- items of slice s00d95020 end

// @ 0x00d95020
void Obj_s00d95020::FUN_00d95020()
{
    if (mp3c && mp3c[-1] != 0)
        operator delete[](mp3c);
    if (mp28 && mp28[-1] != 0)
        operator delete[](mp28);
    IFace_s00d95020* a = mp18;
    if (a) a->Release();
    IFace_s00d95020* b = mp14;
    if (b) b->Release();
    IFace_s00d95020* c = mp10;
    if (c) c->Release();
    IFace_s00d95020* d = mp0c;
    if (d) d->Release();
}

// ---- items of slice s00d95090 begin
struct Locomotion_s00d95090 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vector3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d();
    virtual void SetPosition(const Vector3* pPos);          // slot 0xe (+0x38)
    virtual void SetOrientation(const void* pOrientation);  // slot 0xf (+0x3c)
};
struct Creature_s00d95090;
struct Slot_s00d95090 {
    char pad[0xc];
    Vector3 mPos;                                           // +0xc
    __forceinline void Reserve(Creature_s00d95090* pCreature) { SlotReserve(this, pCreature); }            // 0x00afa030
};
struct ActionCircle_s00d95090 {
    char pad[0x14];
    Vector3 mCenter;                                        // +0x14
    char pad2[0x64 - 0x20];
    int ReservedSlotCount();                               // 0x00af9fa0
    int FindClosestFreeSlot(const Vector3* pPos);           // 0x00afa5d0
    __forceinline Slot_s00d95090* SlotAt(unsigned int index) { return (Slot_s00d95090*)CircleSlotAt(this, index); }             // 0x00af9ff0
};
struct City_s00d95090 {
    char pad[0x220];
    ActionCircle_s00d95090* mpCircles;                      // +0x220
    int FindCircleOf(void* pBuilding);                      // 0x00d58130
    void* GetMembers();                                     // 0x00c8e810
};
struct Creature_s00d95090 {
    char pad[0xc0];
    Locomotion_s00d95090* mpLoco;                           // +0xc0
    char pad2[0xfb8 - 0xc4];
    City_s00d95090* mpCity;                                 // +0xfb8
    City_s00d95090* GetCity();                              // 0x00c23e40
    void MoveToPointAndFacingAtSpeed(int mode, const Vector3* pPos, const Vector3* pFacing, float speed, float arg);  // 0x00c1c5c0
};
struct RefHolder_s00d95090 {
    RefHolder_s00d95090() : mpObj(0) {}
    void Assign(void* pObj);                                // 0x00b5f950
    void* mpObj;
};
struct State_s00d95090 {
    State_s00d95090() : mCircle(-1), mSlot(-1) {}
    char mFlag;
    int mCircle;                                            // +4
    int mSlot;                                              // +8
    RefHolder_s00d95090 mBuilding[1];                       // +0xc : an array, retail runs its constructor in a loop
};
struct Vec3;
struct cPlanetModel_s00b7_ea80 {
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*, const Vec3*);  // 0x00b7f250
};

// 0x00449c20: a header inline that retail keeps out of line; cl still sees that it only reads the vector passed in.
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* out, const Vector3* v)
{
    const float inverse = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + g_13ec4b8);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}

namespace SP { namespace CitizenTree {
// Reserves a free slot at the nearest damaged building and sends the citizen there, or puts it there at once.
// @ 0x00d95090
bool __cdecl RepairBuilding_Activate(Creature_s00d95090* pCreature, int, int, unsigned int flags, int, State_s00d95090* pState)
{
    new (pState) State_s00d95090();
    Locomotion_s00d95090* pLoco = (Locomotion_s00d95090*)&pCreature->mpLoco;
    void* pBuilding = FindNearestObjCitizen((void**)pCreature->GetCity()->GetMembers(), pLoco->GetPosition(), (bool (*)(void*))SP::IsDamaged);
    if (pBuilding) {
        int circle = pCreature->mpCity->FindCircleOf(pBuilding);
        if (circle != -1) {
            ActionCircle_s00d95090* pCircle = pCreature->mpCity->mpCircles + circle;
            if (pCircle->ReservedSlotCount() < 2) {
                int slotIndex = pCircle->FindClosestFreeSlot(pLoco->GetPosition());
                if (slotIndex != -1) {
                    Slot_s00d95090* pSlot = pCircle->SlotAt(slotIndex);
                    pSlot->Reserve(pCreature);
                    cSPVector3 position = pSlot->mPos;
                    cSPVector3 toCenter = DifferenceOf(pCircle->mCenter, position);
                    cSPVector3 facing;
                    normalized_safe(&facing, &toCenter);
                    if (flags & 1) {
                        pLoco->SetPosition(&position);
                        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                        pLoco->SetOrientation(((cPlanetModel_s00b7_ea80*)PlanetModel())->BuildSurfaceOrientation2(&orientation, (const ::Vec3*)&position, (const ::Vec3*)&facing));
                    } else {
                        pCreature->MoveToPointAndFacingAtSpeed(2, &pSlot->mPos, &facing, kFlHalf, kFlTwo);
                    }
                    pState->mFlag = 1;
                    pState->mBuilding[0].Assign(pBuilding);
                    pState->mCircle = circle;
                    pState->mSlot = slotIndex;
                    return true;
                }
            }
        }
    }
    return false;
}
}}  // namespace SP::CitizenTree
// ---- items of slice s00d95090 end

// ---- items of slice s00d95260 begin
struct cSPCreatureBase_s00c1_2310;
struct ActionCircle_s00d95260 {
    __forceinline void RemoveAgent(cSPCreatureBase_s00c1_2310* citizen) { CircleRemoveAgent(this, citizen); }           // 0x00afae50
    uint8_t pad[0x64];
};
struct Owner_s00d95260 {
    uint8_t pad00[0x220];
    ActionCircle_s00d95260* mpBegin;                        // +0x220
    ActionCircle_s00d95260* mpEnd;                          // +0x224
};
struct cSPCreatureBase_s00c1_2310 {
    virtual void v0();
    virtual void Release();
    uint8_t pad04[0xfb8 - 4];
    Owner_s00d95260* mpOwner;                               // +0xfb8
    unsigned int InterruptAnimation(unsigned int animation, int a, char b);  // 0x00c12310
    void SetCurrentToolEffect(int effect, unsigned int id);         // 0x00c24f40
};
namespace SP { namespace CitizenTree {
// @ 0x00d95260
void __cdecl RepairBuilding_Deactivate(cSPCreatureBase_s00c1_2310* citizen, int a2, int a3, int a4, int a5, RepairState* state, int a7, int a8)
{
    int index = state->mSlotA_4;
    if (index != -1) {
        Owner_s00d95260* owner = (Owner_s00d95260*)citizen->mpOwner;
        if (index < owner->mpEnd - owner->mpBegin) {
            _ReadWriteBarrier();
            owner->mpBegin[index].RemoveAgent(citizen);
        }
    }
    citizen->InterruptAnimation(0x02481db0, -1, 0);
    citizen->SetCurrentToolEffect(0, -1);
    Citizen* target = state->mpTarget_c;
    if (target)
        ((Object*)target)->Release();
}
}}  // namespace SP::CitizenTree
// ---- items of slice s00d95260 end

// ---- items of slice s00d952e0 begin
struct Locomotion_s00d952e0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vector3* GetPosition();                   // slot 0xb (+0x2c)
};
struct StimRecord_s00d952e0 {
    char pad[0xc];
    Vector3 mPos;                                           // +0xc
    int mField18;                                           // +0x18
};
struct OrderQueue_s00d952e0 {
    StimRecord_s00d952e0* Play(unsigned int lo, unsigned int hi);  // 0x00bc96a0
    __forceinline void ClearAll(unsigned int lo, unsigned int hi) { StimuliClearAll(this, lo, hi); }               // 0x00bc98f0
};
struct StimOwner_s00d952e0 {
    char pad[8];
    OrderQueue_s00d952e0 mQueue;
};
struct Creature_s00d952e0 {
    char pad[0xc0];
    Locomotion_s00d952e0* mpLoco;                           // +0xc0
    char pad2[0xb4c - 0xc4];
    StimOwner_s00d952e0* mpStim;                            // +0xb4c
    int InterruptAnimation(unsigned int id, int a, int b);  // 0x00c12310
    void MoveToPointAndFacingAtSpeed(int mode, const Vector3* pPos, const Vector3* pFacing, float speed, float arg);  // 0x00c1c5c0
};
struct PlanetModel_s00d952e0 {
    const Vector3* DirectionToSurfacePosition(Vector3* pOut, const Vector3* pDirection);  // 0x00b815a0
};
struct State_s00d952e0 {
    Vector3 mTarget;                                        // +0
    char mFlag;                                             // +0xc
    char pad[3];
    int mField10;                                           // +0x10
};

struct V3s { float x, y, z; };
struct V3c : V3s {
    V3c() {}
    V3c(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    V3c(const V3s& v) { x = v.x; y = v.y; z = v.z; }
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct V3Copied : V3s { V3Copied() {} V3Copied(const V3s& v) { x = v.x; y = v.y; z = v.z; } };
static inline V3c V3Sub(const V3s& a, const V3s& b) { return V3c(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V3c V3Add(const V3s& a, const V3s& b) { return V3c(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline V3c V3NormalizedSafe(V3s v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + g_13ec4b8);
    const float inv = 1.0f / length;
    return V3c(v.x * inv, v.y * inv, v.z * inv);
}
// @ 0x00d952e0
bool __cdecl FUN_00d952e0(Creature_s00d952e0* pCreature, int, int, int, int, State_s00d952e0* pState)
{
    StimRecord_s00d952e0* pStim = pCreature->mpStim->mQueue.Play(0x4000, 0);
    if (!pStim)
        return false;
    V3c& target = *(V3c*)&pState->mTarget;
    target.Set(pStim->mPos.x, pStim->mPos.y, pStim->mPos.z);
    pState->mField10 = pStim->mField18;
    pCreature->mpStim->mQueue.ClearAll(0x4000, 0);
    V3c pos(*(const V3s*)((Locomotion_s00d952e0*)&pCreature->mpLoco)->GetPosition());
    V3Copied dir = V3NormalizedSafe(V3Sub(target, pos));
    V3s surface;
    (V3s&)dir = *(const V3s*)((PlanetModel_s00d952e0*)SP::PlanetModel())->DirectionToSurfacePosition((Vector3*)&surface, (const Vector3*)&V3Add(dir, pos));
    dir = V3NormalizedSafe(V3Sub(dir, pos));
    pCreature->MoveToPointAndFacingAtSpeed(2, (const Vector3*)&pos, (const Vector3*)&dir, 1.0f, SP::kFlTwo);
    pCreature->InterruptAnimation(0x2481db0, -1, 0);
    pState->mFlag = 1;
    return true;
}
// ---- items of slice s00d952e0 end

// ---- moved from _at_00d90000.cpp (slice s00d95510) ----
struct Vec3_s00d95510 { float x, y, z; };
struct Spatial_s00d95510 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00d95510* GetPosition();   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual float GetSpeed();   // slot 0x1d (+0x74)
};
struct Target_s00d95510 {
    virtual void AddRef();
    virtual void Release();
    char pad[0x30];
    Spatial_s00d95510 mSpatial;   // +0x34 (object with a vtable at its start)
};
typedef EA::AutoRefCount<Target_s00d95510> TargetRef_s00d95510;
struct RefState_s00d95510 {
    TargetRef_s00d95510 mRef;
    int mUnused;
};
struct City_s00d95510 {
    char pad[0xa51];
    char mBusy;   // +0xa51
    char pad2[2];
    Target_s00d95510* mpTarget;   // +0xa54
};
struct Creature_s00d95510 {
    char pad[0xfb8];
    City_s00d95510* mpCity;   // +0xfb8
    void SetSprinting(int on);   // 0x00c1ad10
    void MoveToPointAtSpeed(int mode, const Vec3_s00d95510* pTarget, float speed, float arg);   // 0x00c1c1d0
};

// @ 0x00d95510
bool __cdecl FUN_00d95510(Creature_s00d95510* pCreature, int, int, int, int, RefState_s00d95510* pState)
{
    new (pState) TargetRef_s00d95510();
    pState->mUnused = 0;
    pState->mRef = pCreature->mpCity->mpTarget;
    pCreature->SetSprinting(1);
    Target_s00d95510* pTarget = pState->mRef;
    pCreature->MoveToPointAtSpeed(2, pTarget->mSpatial.GetPosition(), pTarget->mSpatial.GetSpeed() + 1.0f, 2.0f);
    pCreature->mpCity->mBusy = 1;
    return true;
}

// ---- items of slice s00d95c40 (gate/extinguish hooks) begin
// stand-ins shared by GateCitizen_Tick and ExtinguishBuilding_Activate
class cBuilding_s00d97420;
class City_s00d6_0ce0 {
  public:
    cBuilding_s00d97420* GetCityHall();                    // 0x00bd9b40
    PV16 PV8 PV2 PV_s00d9_5c40                             // +0x00 .. +0x68
    virtual SP::cCityWalls* GetWalls();                    // +0x6c
    void* GetMembers();                                    // 0x00c8e810 (cTribe::GetMembers)
    cBuildingState* GetBuildingState(int32_t nIndex);      // 0x00bd8d60
    SP::cCity::tCultureTargetInfo* GetCultureTarget(int32_t nIndex);  // 0x00bd9e80
};
class cAnimatingCreature_s00a0_27a0 {
  public:
    bool Detach(int nMode);                            // 0x00a02b00
    uint8_t m_pad000[0x64];                                // +0x00
    bool m_bFlag64;                                        // +0x64
};
class cPlanetModel_s00d95c40 {
  public:
    cVector4* BuildSurfaceOrientation(cVector3& vOut, const cVector3& vPosition, const cVector3& vDirection);  // 0x00b7f250
    cVector4 BuildSurfaceOrientation(const cVector3& vPosition, const cVector3& vDirection);  // 0x00b7f250
};
class cLocomotionRequest {
  public:
    cLocomotionRequest();                                  // 0x00ac9850
    cBuffer m_buffer;                                      // +0x00
    uint8_t m_pad004[0x74 - 0x04];                         // +0x04
};
extern float g169f218;                                    // 0x0169f218
extern float g169f21c;                                    // 0x0169f21c
extern float g169f220;                                    // 0x0169f220
extern float g169f224;                                    // 0x0169f224
extern const uint32_t g_anGateAnimIds[4];                 // 0x0147c120
cBuildingData_s00d58130* __cdecl FUN_00d94d10_s00d95c40(void* pMembers, const cVector3* pPosition, void* pfnFilter);  // 0x00d94d10

// An orientation that is set from its four components.
struct cGateOrientation : Quaternion {
    cGateOrientation(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
};

// The gate citizen's two crowd animations.
enum { kGateAnimA = 0x02d5f9bf, kGateAnimB = 0x0459365d };

// @ 0x00d95c40
bool __cdecl GateCitizen_Tick(Simulator_cCreatureBase* pCitizen, int32_t, int32_t, int32_t, uint32_t nFlags, int32_t* pMode)
{
    int32_t nResultMode = 0;
    bool bResult = true;
    const int32_t nBuildingIndex = pCitizen->GetBuildingIndex();
    cCityVisualizer* const pVisualizer = pCitizen->m_pVisualizer;
    cCityBuilding& building = pVisualizer->m_buildings[nBuildingIndex];
    City_s00d6_0ce0* const pCity = (City_s00d6_0ce0*)pCitizen->GetCity();
    cBuildingState* const pState = pCity->GetBuildingState(nBuildingIndex);
    pCitizen->m_bGateActive = !pVisualizer->m_bSimulateInProgress;
    if (*pMode != 4 && (pState->m_nState != 2 || (nFlags & 0x200) != 0))
        nResultMode = 4;

    switch (*pMode) {
    case 1:
    case 2: {
        cSPVector3 vPosition(g169f20c, g169f210, g169f214);
        cGateOrientation vOrientation(g169f218, g169f21c, g169f220, g169f224);
        cActionSlot* const pSlot = building.m_actionCircle.GetFreeSlot();
        if (pSlot != nullptr) {
            pSlot->Reserve(pCitizen);
            (cVector3&)vPosition = pSlot->m_vPosition;
            const cSPVector3 vFacing = DifferenceOf(*(const Vector3*)pState->m_position.GetPosition(), vPosition);
            Vector3 vUnit;
            Quaternion qSurface;
            (Quaternion&)vOrientation = *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(
                &qSurface, (const ::Vec3*)&vPosition, (const ::Vec3*)SP::normalized_safe(&vUnit, &vFacing));

            pCitizen->m_spatial.RequestMove(&cLocomotionRequest());
            pCitizen->m_spatial.SetPosition((const cVector3*)&vPosition);
            pCitizen->m_spatial.SetOrientation((const cVector4*)&vOrientation);
            cAnimatingCreature_s00a0_27a0* const pAnimating = (cAnimatingCreature_s00a0_27a0*)pCitizen->m_pAnimatingCreature;
            if (pAnimating != nullptr)
                pAnimating->m_bFlag64 = true;
            if (nResultMode == 0)
                nResultMode = 3;
        }
        else if (nResultMode == 0)
            nResultMode = 5;
        break;
    }
    case 3:
        if (pCitizen->AnimationFinished(0)) {
            // Both cases below, and both sides of the pState test, do the same. They cost no instruction (the compiler
            // folds them) but decide the register allocation: with one plain call and one plain lookup pState loses ebx
            // and the function comes out 808 bytes long instead of 844. How the original spelled it is not known.
            uint32_t nAnim;
            if ((float)SP::sMathRandom.RandomDoubleUniform() < 0.85f) {
                nAnim = (float)SP::sMathRandom.RandomDoubleUniform() < 0.5f ? kGateAnimA : kGateAnimB;
                switch (nAnim) {
                case kGateAnimA: pState->FUN_00bd7c80(); break;
                case kGateAnimB: pState->FUN_00bd7c80(); break;
                }
            }
            else if (pState != nullptr)
                nAnim = g_anGateAnimIds[SP::sMathRandom.RandomUint32Uniform(4)];
            else
                nAnim = g_anGateAnimIds[SP::sMathRandom.RandomUint32Uniform(4)];
            pCitizen->InterruptAnimation(nAnim, -1, 0);
        }
        break;
    case 4:
    case 5:
        if (pCitizen->m_pAnimatingCreature != nullptr) {
            ((cAnimatingCreature_s00a0_27a0*)pCitizen->m_pAnimatingCreature)->m_bFlag64 = false;
            ((cAnimatingCreature_s00a0_27a0*)pCitizen->m_pAnimatingCreature)->Detach(1);
        }
        building.m_actionCircle.RemoveAgent(pCitizen);
        bResult = false;
        break;
    }
    if (nResultMode != 0)
        *pMode = nResultMode;
    return bResult;
}

// ---- moved from _at_00d90000.cpp (slice s00d95f90) ----
extern "C" Vector3 g_169f20c;               // 0x0169f20c
struct Vec3_s00d95f90 { float x, y, z; };
struct PathQuery_s00d95f90 {
    void* mpResult;   // +0x00
    void* mpEnd;      // +0x04
    void* mpCap;      // +0x08
    int mUnk0c;       // +0x0c
    int mUnk10;       // +0x10
    Vec3_s00d95f90 mWeights;   // +0x14
    float mScale;     // +0x20
    int mField24;     // +0x24
    char mUnk28[0x4c - 0x28];
    char mFlag;       // +0x4c
    char mPad4d[3];
    float mDir[3];    // +0x50
    int mField5c;     // +0x5c
    float mRange;     // +0x60
    float mAvoidScale;   // +0x64
    float mMaxDist;   // +0x68
    float mField6c;   // +0x6c
    int mField70;     // +0x70
};
struct Locomotion_s00d95f90 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual void SetTarget(const float* pPos);   // slot 0xe (+0x38)
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e();
    virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e();
    virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void RunQuery(PathQuery_s00d95f90* pQuery);   // slot 0x37 (+0xdc)
};
struct Creature_s00d95f90 {
    char pad[0xc0];
    Locomotion_s00d95f90* mpLoco;   // +0xc0 (object with a vtable at its start)
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
};

// @ 0x00d95f90
bool __cdecl FUN_00d95f90(Creature_s00d95f90* pCreature)
{
    cSPVector3 pos = FUN_00d917f0(pCreature);
    PathQuery_s00d95f90 query;
    query.mWeights.x = g_169f20c.x;
    query.mWeights.y = g_169f20c.y;
    query.mWeights.z = g_169f20c.z;
    query.mScale = DAT_01485720;
    query.mpResult = 0;
    query.mpEnd = 0;
    query.mpCap = 0;
    query.mField24 = 0;
    query.mFlag = 0;
    query.mDir[0] = 0.0f;
    query.mDir[1] = 0.0f;
    query.mDir[2] = 0.0f;
    query.mField5c = 0;
    query.mRange = g_f1470f1c;
    query.mAvoidScale = g13ec4b4;
    query.mMaxDist = g147c0f4;
    query.mField6c = 0.0f;
    query.mField70 = 0;
    ((Locomotion_s00d95f90*)&pCreature->mpLoco)->RunQuery(&query);
    if (query.mpResult && ((int*)query.mpResult)[-1])
        operator delete[](query.mpResult);
    ((Locomotion_s00d95f90*)&pCreature->mpLoco)->SetTarget(&pos.x);
    pCreature->InterruptAnimation(0x3cc7f55, -1, 0);
    return true;
}

struct R_s00d961b0 {
    static void __cdecl FUN_00449c20(...);
    static int __cdecl FUN_00b3d350(...);
    static int __cdecl FUN_00d94d10(...);
};
struct S7_00d961b0;
struct S1_00d961b0;
struct S2_00d961b0;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00d961b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00d961b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_gm2_s00d961b0 { void m(unsigned int); };
typedef void (il2c_gm2_s00d961b0::*il2c_gp2_s00d961b0)(unsigned int);
struct C_00b7f250_s00d961b0 { int FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
struct S1_00d961b0 {
    void FUN_00c1ad10(unsigned int);
    void FUN_00c1c5c0(unsigned int, unsigned int, unsigned int, float, float);
    S2_00d961b0* FUN_00c23e40();
    char pad_0[192];
    il2c_vc0_s00d961b0 f_c0;
    char pad_c4[3828];
    S7_00d961b0* f_fb8;
};
struct S2_00d961b0 {
    int FUN_00c8e810();
};
struct S3_00d961b0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    char pad_1c[12];
    int f_28;
    int f_2c;
    int f_30;
    char pad_34[8];
    int f_3c;
    int f_40;
    int f_44;
    char pad_48[8];
    float f_50;
};
struct S4_00d961b0 {
    int FUN_00af9fa0();
    int FUN_00af9ff0(unsigned int);
};
struct S5_00d961b0 {
    int f_0;
};
struct S6_00d961b0 {
    void FUN_00b5f950(unsigned int);
};
struct S7_00d961b0 {
    int FUN_00d58130(unsigned int);
    char pad_0[544];
    int f_220;
};
// @ 0x00d961b0
bool __cdecl ExtinguishBuilding_Activate(Simulator_cCreatureBase* pCitizen, int32_t nArg2,
                                         int32_t nArg3, uint32_t nFlags, int32_t nArg5,
                                         cExtinguishMemory* pMem)
{
    int x24;
    int x4;
    float buf1[3];
    int r1;
    int buf2[7];
    int n1 = -1;
    if ((*(S3_00d961b0**)&pMem) != 0) {
        float f1 = 0.0f;
        (*(S3_00d961b0**)&pMem)->f_4 = n1;
        (*(S3_00d961b0**)&pMem)->f_8 = n1;
        (*(S3_00d961b0**)&pMem)->f_c = 0;
        (*(S3_00d961b0**)&pMem)->f_10 = 0;
        (*(S3_00d961b0**)&pMem)->f_14 = 0;
        (*(S3_00d961b0**)&pMem)->f_18 = 0;
        (*(S3_00d961b0**)&pMem)->f_28 = 0;
        (*(S3_00d961b0**)&pMem)->f_2c = 0;
        (*(S3_00d961b0**)&pMem)->f_30 = 0;
        (*(S3_00d961b0**)&pMem)->f_3c = 0;
        (*(S3_00d961b0**)&pMem)->f_40 = 0;
        (*(S3_00d961b0**)&pMem)->f_44 = 0;
        (*(S3_00d961b0**)&pMem)->f_50 = f1;
    }
    *&x4 = (int)&(*(S1_00d961b0**)&pCitizen)->f_c0;
    int r2 = R_s00d961b0::FUN_00d94d10((*(S1_00d961b0**)&pCitizen)->FUN_00c23e40()->FUN_00c8e810(), (&(*(S1_00d961b0**)&pCitizen)->f_c0)->s11(), (int)&SP::IsDamaged);
    int n2 = r2;
    if (r2 != 0) {
        int r3 = (*(S1_00d961b0**)&pCitizen)->f_fb8->FUN_00d58130(r2);
        int n3 = r3;
        if (r3 != n1) {
            S4_00d961b0* obj1 = (S4_00d961b0*)(r3 * 100 + (*(S1_00d961b0**)&pCitizen)->f_fb8->f_220);
            if (obj1->FUN_00af9fa0() < 2) {
                int r4 = obj1->FUN_00af9ff0(0);
                S4_00d961b0* obj2 = obj1;
                int n4 = (unsigned char)(*(unsigned char*)r4 != 0);
                *&x24 = n4;
                if (*(unsigned char*)obj2->FUN_00af9ff0(n4) == 0) {
                    int r5 = obj1->FUN_00af9ff0(n4);
                    ((SP::cActionCircle_s00af_9aa0::tSlot*)r5)->Reserve((SP::cGameData_s00af_9aa0 *)((*(S1_00d961b0**)&pCitizen)));
                    r5 += 12;
                    buf1[0] = *(float*)r5;
                    buf1[1] = *(float*)((char*)r5 + 4);
                    buf1[2] = *(float*)((char*)r5 + 8);
                    S4_00d961b0* obj3 = obj1;
                    if (x24 == 0) {
                        r1 = obj3->FUN_00af9ff0(1);
                    } else {
                        r1 = obj3->FUN_00af9ff0(0);
                    }
                    r1 += 12;
                    float f2 = *(float*)r1;
                    float f3 = *(float*)((char*)r1 + 4);
                    float f4 = *(float*)((char*)r1 + 8);
                    float f5 = f2 - buf1[0];
                    float f6 = f3 - buf1[1];
                    float f7 = f4 - buf1[2];
                    _ReadWriteBarrier();
                    int n5 = (int)&buf2;
                    int n6 = (int)&buf2[4];
                    *(float*)&buf2[0] = f5;
                    *(float*)&buf2[1] = f6;
                    *(float*)&buf2[2] = f7;
                    R_s00d961b0::FUN_00449c20(n6, n5);
                    (*(S1_00d961b0**)&pCitizen)->FUN_00c1ad10(1);
                    if ((unsigned char)((unsigned char)nFlags & 1) != 0) {
                        S5_00d961b0* obj4 = (S5_00d961b0*)x4;
                        ((il2c_vc1_s00d961b0*)obj4)->s14((int)&buf1);
                        int t1091 = obj4->f_0;
                        int n7 = (int)&buf2[4];
                        int n8 = (int)&buf1;
                        int n9 = (int)&buf2;
                        t1091 += 60;
                        int t1100 = ((C_00b7f250_s00d961b0*)(int)SP::PlanetModel())->FUN_00b7f250(n9, n8, n7);
                        int t1104 = (int)obj4;
                        (((il2c_gm2_s00d961b0*)(t1104))->*(*(il2c_gp2_s00d961b0*)&(*(int*)t1091)))((unsigned int)(t1100));
                    } else {
                        (*(S1_00d961b0**)&pCitizen)->FUN_00c1c5c0(2, r5, (int)&buf2[4], 0.5f, 2.0f);
                    }
                    int n10 = n2;
                    S6_00d961b0* obj5 = (S6_00d961b0*)&(*(S3_00d961b0**)&pMem)->f_c;
                    (*(S3_00d961b0**)&pMem)->f_0 = 0;
                    obj5->FUN_00b5f950(n10);
                    int n11 = n3;
                    int n12 = x24;
                    (*(S3_00d961b0**)&pMem)->f_4 = n11;
                    (*(S3_00d961b0**)&pMem)->f_8 = n12;
                    return true;
                }
            }
        }
    }
    return false;
}
// ---- items of slice s00d95c40 (gate/extinguish hooks) end

// @ 0x00d960b0
bool __cdecl ExtinguishCitizen_Activate(Simulator_cCreatureBase* pCitizen)
{
    {
        cMoveRequest request;
        request.m_pPathBegin = nullptr;
        request.m_pPathEnd = nullptr;
        request.m_pPathCapacity = nullptr;
        request.m_f014 = g169f20c;
        request.m_f018 = g169f210;
        request.m_f01C = g169f214;
        request.m_f020 = DAT_01485720;
        request.m_n024 = 0;
        request.m_b04C = false;
        request.m_f050 = 0.0f;
        request.m_f054 = 0.0f;
        request.m_f058 = 0.0f;
        request.m_n05C = 0;
        request.m_f060 = g_f1470f1c;
        request.m_f064 = g13ec4b4;
        request.m_f068 = g147c0f4;
        request.m_f06C = 0.0f;
        request.m_n070 = 0;
        pCitizen->m_spatial.RequestMove(&request);
    }
    pCitizen->FUN_00c0cff0(0);
    pCitizen->m_bGateActive = false;
    pCitizen->m_bFlagF90 = false;
    pCitizen->Hide();
    pCitizen->m_bFlagFBC = false;
    return true;
}

// @ 0x00d963d0
void __cdecl ExtinguishBuilding_Deactivate(Simulator_cCreatureBase* pCitizen, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, cExtinguishMemory* pMem)
{
    int32_t nIndex = pMem->m_nBuildingIndex;
    if (nIndex != -1) {
        cCityVisualizer* pVisualizer = pCitizen->m_pVisualizer;
        int32_t nCircles = (int32_t)(pVisualizer->m_pCircleEnd - pVisualizer->m_pCircleBegin);
        if (nIndex < nCircles)
        {
            _ReadWriteBarrier();
            (pVisualizer->m_pCircleBegin + nIndex)->RemoveAgent(pCitizen);
        }
    }
    pCitizen->SetSprinting(false);
    pCitizen->InterruptAnimation(0x02481db0, -1, 0);
    pMem->m_ref010.Reset();
    pMem->m_ref014.Reset();
    pMem->m_ref018.Reset();
    pMem->~cExtinguishMemory();
}

// ---- items of slice s00d955b0 begin
extern "C" void FUN_00b3e5e0();                                     // 0x00b3e5e0
struct IFace_s00d955b0 {
    virtual void v0();
    virtual void Release();
};
struct Vec_s00d955b0 {
    __forceinline void Insert(void* key) { ((SP::cLocomotiveObject_s00c4_32e0*)this)->InsertUnique((unsigned int)key); }                                        // 0x00c43fe0
};
struct Creature_s00d955b0 {
    char mPad00[0xc0];
    Vec_s00d955b0 mCallbacks;                                      // +0xc0
    char mPadC4[0xfb8 - 0xc0 - 4];
    char* mpByte;                                                  // +0xfb8
    void SetSprinting(int on);                                     // 0x00c1ad10
};

// @ 0x00d955b0
void FUN_00d955b0(Creature_s00d955b0* self, int, int, int, int, IFace_s00d955b0** holder)
{
    if (holder && *holder)
        (*holder)->Release();
    self->SetSprinting(0);
    self->mpByte[0xa51] = 0;
    self->mCallbacks.Insert((void*)FUN_00b3e5e0);
}
// ---- items of slice s00d955b0 end

// ---- items of slice s00d95600 begin
struct Target_s00d95600 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    PV(22) PV(23)
    virtual void AddRef();                                         // +0x60
    virtual void Release();                                        // +0x64
};
struct EffectHandle_s00d95600;
struct Owner_s00d95600 {
    uint8_t pad00[0xa58];
    Target_s00d95600* mpTarget;                                    // +0xa58
    uint32_t mCounter;                                             // +0xa5c
};
struct Creature_s00d95600 {
    uint8_t pad00[0xfb8];
    Owner_s00d95600* mpOwner;                                      // +0xfb8
    void SetSprinting(bool enabled);                               // 0x00c1ad10
    void InterruptAnimation(unsigned int animation, int a, int b); // 0x00c12310
};
namespace SP { namespace CitizenTree {
struct PolicemanState_s00d95600 {
    Target_s00d95600* mpTarget;                                    // +0x00
    EffectHandle_s00d95600* mpEffect;                              // +0x04
};

// @ 0x00d95600
bool __cdecl Policeman_Activate(Creature_s00d95600* creature, int a2, int a3, int a4, int a5, PolicemanState_s00d95600* state, int a7, int a8)
{
    if (state) {
        state->mpTarget = 0;
        state->mpEffect = 0;
    }
    Owner_s00d95600* owner = creature->mpOwner;
    Target_s00d95600* target = owner->mpTarget;
    Target_s00d95600* previous = state->mpTarget;
    if (target != previous) {
        if (target)
            target->AddRef();
        state->mpTarget = target;
        if (previous)
            previous->Release();
    }
    ++owner->mCounter;
    creature->SetSprinting(true);
    creature->InterruptAnimation(0x02481db0, -1, 0);
    return true;
}
}}  // namespace SP::CitizenTree
// ---- items of slice s00d95600 end

// ---- items of slice s00d95680 begin
struct V_s00d95680 {
    virtual void v0();
    virtual void Release();
    virtual void v8();
    virtual void Stop(int);                                        // slot +0x0c
};
struct Node_s00d95680 {
    void* mp0;
    V_s00d95680* mp4;
};
struct Blob_s00d95680 {
    char mPad[0xa5c];
    int mCount;                                                    // +0xa5c
};
struct Creature_s00d95680 {
    char mPad[0xfb8];
    Blob_s00d95680* mpBlob;                                        // +0xfb8
    void SetSprinting(int);                                        // 0x00c1ad10
};
typedef void (__thiscall* TailFn_s00d95680)(void* self);

// @ 0x00d95680
void FUN_00d95680(Creature_s00d95680* self, int, int, int, int, Node_s00d95680* h)
{
    if (h->mp4) {
        h->mp4->Stop(0);
        V_s00d95680* q = h->mp4;
        h->mp4 = 0;
        if (q)
            q->Release();
    }
    --self->mpBlob->mCount;
    self->SetSprinting(0);
    if (h->mp4)
        h->mp4->Release();
    void* o = h->mp0;
    if (o)
        (*(TailFn_s00d95680**)o)[0x64 / 4](o);
}
// ---- items of slice s00d95680 end

struct CCB { float cfa0(int index, char flag); };                         // 0x00c0cfa0, SPCreatureBase.cpp
static inline float SquaredLength(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline cSPVector3 OffsetBetween(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 Scaled(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static inline Vector3 UnitVector(const cSPVector3& v) { return Scaled(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }
static inline cSPVector3 Moved(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00d956e0
// SP::CitizenTree::CaptureReaction_Activate: citizens close to the reaction point run away from it, the others
// turn to some spot nearby and react.
bool __cdecl CaptureReaction_Activate(Simulator_cCreatureBase* pCitizen)
{
    const cSPVector3 vPosition = *(const cSPVector3*)pCitizen->m_spatial.GetPosition();
    const cSPVector3 vCenter = ((SP::cCityVisualizer*)pCitizen->m_pVisualizer)->mReactionPoint;
    if (SquaredLength(OffsetBetween(vPosition, vCenter)) < 256.0f) {
        pCitizen->SetSprinting(true);
        const float fDistance = ((CCB*)pCitizen)->cfa0(3, 0);
        const cSPVector3 vTarget = Moved(vPosition, Scaled((const cSPVector3&)UnitVector(OffsetBetween(vPosition, vCenter)), fDistance));
        pCitizen->MoveToPointAtSpeed(2, (const cVector3*)&vTarget, 1.0f, 2.0f);
    }
    else if (pCitizen->m_spatial.IsNearGoal()) {
        cSPVector3 vRandom;
        ((PlanetModel_s00d9_64a0*)SP::PlanetModel())->MakeRandomWorldPosition((Vector3*)&vRandom, (const Vector3*)&vPosition, 4.0f, 8.0f);
        cMoveRequest request;
        request.m_pPathBegin = nullptr;
        request.m_pPathEnd = nullptr;
        request.m_pPathCapacity = nullptr;
        request.m_f014 = vRandom.x;
        request.m_f018 = vRandom.y;
        request.m_f01C = vRandom.z;
        request.m_f020 = 1.0f;
        request.m_n024 = 0;
        request.m_b04C = false;
        request.m_f050 = 0.0f;
        request.m_f054 = 0.0f;
        request.m_f058 = 0.0f;
        request.m_n05C = 1;
        request.m_f060 = 2.0f;
        request.m_f064 = 0.9f;
        request.m_f068 = FLT_MAX;
        request.m_f06C = 0.0f;
        request.m_n070 = 0;
        pCitizen->m_spatial.RequestMove(&request);
        pCitizen->FUN_00c0cff0(2);
        pCitizen->InterruptAnimation(SP::sMathRandom.RandomUint32Uniform(3) + 0x2481dc8, -1, 0);
    }
    return true;
}

// ---- items of slice s00d959d0 begin

// @ 0x00d959d0
bool __cdecl Protest_Activate(Simulator_cCreatureBase* pCitizen, double, uint32_t nDecisionFlags, uint32_t nBehaviorFlags, int32_t* pStage)
{
    cActionSlot* pSlot = ((cActionCircle*)&((SP::cCityVisualizer*)pCitizen->m_pVisualizer)->mPlazaCircle)->FindClosestFreeSlot(pCitizen->m_spatial.GetPosition());
    if (pSlot == nullptr)
        return false;
    pSlot->Reserve(pCitizen);

    const cVector3& vSlotPosition = pSlot->m_vPosition;
    const cSPVector3& vCenter = ((SP::cCityVisualizer*)pCitizen->m_pVisualizer)->mPlazaCircle.mCenter;
    const cSPVector3 vFacing = UnitVector(OffsetBetween(vCenter, (const cSPVector3&)vSlotPosition));
    if (nDecisionFlags & 1) {
        pCitizen->m_spatial.SetPosition(&vSlotPosition);
        pCitizen->m_spatial.SetOrientation(&((cPlanetModel_s00d95c40*)SP::PlanetModel())->BuildSurfaceOrientation(vSlotPosition, (cVector3&)vFacing));
        cMoveRequest request;
        request.m_pPathBegin = nullptr;
        request.m_pPathEnd = nullptr;
        request.m_pPathCapacity = nullptr;
        request.m_f014 = g169f20c;
        request.m_f018 = g169f210;
        request.m_f01C = g169f214;
        request.m_f020 = DAT_01485720;
        request.m_n024 = 0;
        request.m_b04C = false;
        request.m_f050 = 0.0f;
        request.m_f054 = 0.0f;
        request.m_f058 = 0.0f;
        request.m_n05C = 0;
        request.m_f060 = g_f1470f1c;
        request.m_f064 = g13ec4b4;
        request.m_f068 = g147c0f4;
        request.m_f06C = 0.0f;
        request.m_n070 = 0;
        pCitizen->m_spatial.RequestMove(&request);
    }
    else {
        pCitizen->InterruptAnimation(0x02481db0, -1, 0);
        pCitizen->MoveToPointAndFacingAtSpeed(2, &vSlotPosition, (cVector3*)&vFacing, 1.0f, 2.0f);
    }
    ((SP::cSPCreatureCitizen*)pCitizen)->SetCurrentToolEffect((SP::cSPCreatureCitizen::eToolEffect)0xb, (unsigned int)-1);
    *pStage = 0;
    ++((SP::cCityVisualizer*)pCitizen->m_pVisualizer)->mProtestActors;
    return true;
}
// ---- items of slice s00d959d0 end

// @ 0x00d964a0
namespace SP { namespace CitizenTree {
// A vector that is copied component by component.
struct PoliceVector : Vector3 {
    PoliceVector() {}
    PoliceVector(float a, float b, float c) { x = a; y = b; z = c; }
    PoliceVector(const PoliceVector& v) { x = v.x; y = v.y; z = v.z; }
    PoliceVector(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
__forceinline PoliceVector operator*(const PoliceVector& v, float s) { PoliceVector r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
__forceinline PoliceVector operator+(const PoliceVector& a, const PoliceVector& b) { PoliceVector r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
__forceinline PoliceVector operator-(const PoliceVector& a, const PoliceVector& b) { PoliceVector r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
__forceinline void Store(Vector3& out, const Vector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
__forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float LengthSquared(const Vector3& v) { return Dot(v, v); }
__forceinline float Length(const Vector3& v) { return (float)sqrt(LengthSquared(v)); }
__forceinline PoliceVector Normalized(const PoliceVector& v, float length) { return v * (1.0f / length); }
__forceinline PoliceVector Sum(const PoliceVector& a, const PoliceVector& b) { return PoliceVector(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline PoliceVector Scaled(const PoliceVector& v, float s) { return PoliceVector(v.x * s, v.y * s, v.z * s); }
struct PoliceBox { PoliceVector lower, upper; };
__forceinline PoliceVector Center(const float* bounds)
{
    const PoliceBox& box = *(const PoliceBox*)bounds;
    return Scaled(Sum(box.lower, box.upper), 0.5f);
}
struct MatrixData { float m[9]; };
struct EffectTransform {                 // Transform with the matrix as plain data
    uint16_t     mnFlags;
    uint16_t     mnCount;
    PoliceVector mOffset;
    float        mfScale;
    MatrixData   mRotation;
    __forceinline EffectTransform() : mnFlags(0), mnCount(0), mOffset(sZeroVector), mfScale(1.0f)
    {
        ((Matrix3*)&mRotation)->Matrix3::Matrix3(sIdentityMatrix);
    }
};

// The combatant part of a citizen, as a pointer conversion that keeps null.
__forceinline uint32_t* CombatantOf(CCB_s00c0_ce80* creature)
{
    uint32_t* combatant = 0;
    if (creature)
        combatant = &creature->mField5a8;
    return combatant;
}
__forceinline void Add(Vector3& out, const Vector3& a, const Vector3& b) { out.x = a.x + b.x; out.y = a.y + b.y; out.z = a.z + b.z; }
// Cosine of the angle between where the creature looks and `direction`.
__forceinline float Facing(RouteLocomotion* loco, const Vector3& direction)
{
    PoliceVector buffer;
    return Dot(*loco->GetForward(&buffer), direction);
}

bool Policeman_Tick(CCB_s00c0_ce80* c, int a2, int a3, int a4, int a5, PolicemanState* st, int a7, float dt)
{
    Target* newTarget = c->mpOwner->mpTarget;
    Target* oldTarget = st->mpTarget;
    if (newTarget != oldTarget)
    {
        if (newTarget)
            newTarget->AddRef();
        st->mpTarget = newTarget;
        if (oldTarget)
            oldTarget->Release();
    }
    if (!st->mpTarget)
        return false;

    Spatial_s00d9_64a0* targetSpatial = st->mpTarget->GetSpatial();
    const PoliceVector targetPos(*targetSpatial->GetPosition());
    const Vector3& ownPosition = *c->mLoco.GetPosition();
    const PoliceVector position(ownPosition);
    float distance;
    PoliceVector direction;
    {
        const PoliceVector delta(targetPos - position);
        distance = Length(delta);
        Store(direction, Normalized(delta, distance));
    }
    const bool far = 12.0f < distance;
    const bool notFacing = Facing(&c->mLoco, direction) < 0.9f;

    if (!far && !notFacing)
    {
        c->mLoco.StopMoving();
        if (!st->mpEffect)
        {
            struct EffectsManager* mgr = ((struct EffectsManager*)::SP::EffectsManager());
            if (st->mpEffect)
            {
                EffectHandle* old = st->mpEffect;
                st->mpEffect = 0;
                old->Release();
            }
            mgr->PlayEffect(0xcd7bc525, 0, &st->mpEffect);
            if (st->mpEffect)
                st->mpEffect->Start(0);
        }
        if (st->mpEffect)
        {
            // Eight evenly spaced points from this creature's centre to the target's.
            PoliceVector points[8];
            {
                float bounds[6];
                const PoliceBox& box = *(const PoliceBox*)c->mLoco.GetBoundingBox(bounds);
                Vector3 start;
                Add(start, box.lower, box.upper);
                start.x *= 0.5f;
                start.y *= 0.5f;
                start.z *= 0.5f;
                points[0] = start;
            }
            PoliceVector end;
            {
                float bounds[6];
                end = Center(st->mpTarget->GetSpatial()->GetBoundingBox(bounds));
            }
            const PoliceVector delta(end - points[0]);
            const float length = Length(delta);
            const PoliceVector along(Normalized(delta, length));
            const float spacing = length * 0.14285715f;
            for (int i = 1; i < 8; ++i)
            {
                const PoliceVector step(along * spacing);
                Store(points[i], points[0] + step * (float)i);
            }
            st->mpEffect->SetPoints(13, points, 8);

            EffectTransform xf;
            xf.mRotation = *(const MatrixData*)&sIdentityMatrix;
            xf.mOffset = points[0];
            xf.mnFlags = 4;
            xf.mnCount = 1;
            xf.mfScale = 1.0f;
            st->mpEffect->SetTransform((const Transform*)&xf);
        }

        float magnitude = (st->mpTarget->GetScale() * dt) * 0.1f;
        {
            const PoliceVector away(position - targetPos);
            const float length = (float)sqrt(LengthSquared(away) + 1e-8f);
            PoliceVector push;
            Store(push, Normalized(away, length));
            st->mpTarget->ApplyImpulse(magnitude, c->GetSource(), 1, &push, CombatantOf(c));
        }
        return true;
    }
    if (far)
    {
        const Vector3* goal = c->mLoco.GetPath()->Back();
        const PoliceVector gap(goal->x - targetPos.x, goal->y - targetPos.y, goal->z - targetPos.z);
        if ((float)sqrt(gap.y * gap.y + (gap.z * gap.z + gap.x * gap.x)) > 12.0f)
        {
            PoliceVector around;
            PolicePlanet()->MakeRandomWorldPosition(&around, &targetPos, 6.0f, 10.0f);
            c->MoveToPointAndFacingAtSpeed(2, &around, &direction, 1.0f, 2.0f);
        }
    }
    else if (notFacing)
    {
        c->MoveToPointAndFacingAtSpeed(2, &position, &direction, 1.0f, 2.0f);
    }

    if (st->mpEffect)
    {
        st->mpEffect->Stop(0);
        EffectHandle* e = st->mpEffect;
        st->mpEffect = 0;
        if (e)
            e->Release();
    }
    return true;
}
}}  // namespace SP::CitizenTree

// Vector arithmetic of 0x00d96da0.
struct RouteVec : Vector3 {
    RouteVec() {}
    RouteVec(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
static __forceinline RouteVec RouteDelta(const Vector3& a, const Vector3& b) { return RouteVec(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline RouteVec RouteSum(const Vector3& a, const Vector3& b) { return RouteVec(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline RouteVec RouteScaled(const Vector3& a, float s) { return RouteVec(a.x * s, a.y * s, a.z * s); }
static __forceinline float RouteSquare(float v) { return v * v; }
// Scales through a copy: that keeps retail's register use for the x component.
static __forceinline RouteVec RouteScaledCopy(const Vector3& a, float s)
{
    struct { float x, y, z; } v = { a.x, a.y, a.z };
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return RouteVec(v.x, v.y, v.z);
}
static __forceinline RouteVec RouteUnit(const RouteVec& d)
{
    return RouteScaledCopy(d, 1.0f / sqrtf(RouteSquare(d.x) + RouteSquare(d.z) + RouteSquare(d.y) + 1e-8f));
}
// Waypoint three units past a point, along a direction.
static __forceinline Waypoint Beyond(const Vector3& direction, const Vector3& point)
{
    const RouteVec v = RouteSum(RouteScaled(direction, 3.0f), point);
    return Waypoint(v.x, v.y, v.z);
}

// @ 0x00d96da0
namespace SP { namespace CitizenTree {
bool SimFeedback_Activate(CitizenCreature* c, int a2, int a3, uint8_t flags, int a5, RouteChoice* out)
{
    RouteList* routes = c->GetCity()->GetRoutes();
    if (routes->mpBegin == routes->mpEnd)
        return false;
    uint32_t n = (uint32_t)(((char*)routes->mpEnd - (char*)routes->mpBegin) / 0x50);
    RouteSegment* seg = routes->mpBegin + SP::sMathRandom.RandomUint32Uniform(n);

    Vector3 S, E, dS, dE;
    float p1, p2, p3;
    const float pick = (float)SP::sMathRandom.RandomDoubleUniform();
    if (0.5f > pick)
    {
        S = seg->pointU;
        dS = seg->dirU;
        E = seg->pointV;
        dE = seg->dirV;
        p1 = seg->probsA[0];
        p2 = seg->probsA[1];
        p3 = seg->probsA[2];
    }
    else
    {
        S = seg->pointV;
        dS = seg->dirV;
        E = seg->pointU;
        dE = seg->dirU;
        p1 = seg->probsB[0];
        p2 = seg->probsB[1];
        p3 = seg->probsB[2];
    }

    float r = (float)SP::sMathRandom.RandomDoubleUniform();
    if (r < p1)
    {
        out->mode = 0;
        c->mFieldFC0 = 0;
    }
    else
    {
        if (p2 + p1 > r)
        {
            out->mode = 1;
            c->mFieldFC0 = 1;
        }
        else if ((p3 + p2) + p1 > r)
        {
            out->mode = 2;
            c->Method_c0d0c0(2, 1);
            c->mFieldFC0 = 2;
        }
        else
        {
            out->mode = 3;
            c->mFieldFC0 = 3;
        }
    }
    out->start = S;
    out->end = E;

    WaypointVector path;
    if (flags & 1)
    {
        float t = (float)SP::sMathRandom.RandomDoubleUniform();
        {
            RouteVec P = RouteSum(RouteScaled(RouteDelta(E, S), t), S);
            c->mLoco.SetPosition(&P);
        }
        {
            const RouteVec d = RouteUnit(RouteDelta(E, S));
            Quaternion q;
            c->mLoco.SetOrientation(((PlanetModel_s00d9_64a0*)::SP::PlanetModel())->BuildSurfaceOrientation(&q, &S, &d));
        }
        path.push_back(Beyond(dE, E));
        path.push_back(Waypoint(E.x, E.y, E.z));
    }
    else
    {
        c->mLoco.SetPosition(&S);
        Quaternion q;
        c->mLoco.SetOrientation(((PlanetModel_s00d9_64a0*)::SP::PlanetModel())->BuildSurfaceOrientation(&q, &S, &dS));
        path.push_back(Beyond(dS, S));
        path.push_back(Beyond(dE, E));
        path.push_back(Waypoint(E.x, E.y, E.z));
    }
    c->mLoco.SetPath(PathRequest(path));
    c->SetMoveState(2);
    c->mField330 = 0;
    c->mpOwner->mCounter++;
    return true;
}
}}  // namespace SP::CitizenTree

struct cNavigationWaypoint {
    cSPVector3 m_vDestination;                             // +0x00
    float m_fStopDistance;                                 // +0x0c
    int32_t m_nType;                                       // +0x10
    cSPVector3 m_v1;                                       // +0x14
    cSPVector3 m_v2;                                       // +0x20
    cSPVector3 m_v3;                                       // +0x2c
    uint8_t m_nFlags;                                      // +0x38
    cNavigationWaypoint(const cSPVector3& vDestination) : m_vDestination(vDestination), m_fStopDistance(1.0f), m_nType(0), m_nFlags(0) {}
    cNavigationWaypoint(const cNavigationWaypoint& other)
        : m_vDestination(other.m_vDestination), m_fStopDistance(other.m_fStopDistance), m_nType(other.m_nType),
          m_v1(other.m_v1), m_v2(other.m_v2), m_v3(other.m_v3), m_nFlags(other.m_nFlags) {}
};
struct cNavigationPath {                                   // eastl::vector<tNavigationWaypoint>
    __declspec(noalias) void DoInsertValue(cNavigationWaypoint* pPosition, const cNavigationWaypoint& waypoint);  // 0x00ac45e0
    void push_back(const cNavigationWaypoint& waypoint)
    {
        if (m_pEnd < m_pCapacity)
            ::new (m_pEnd++) cNavigationWaypoint(waypoint);
        else
            DoInsertValue(m_pEnd, waypoint);
    }
    cNavigationWaypoint* m_pBegin;                         // +0x00
    cNavigationWaypoint* m_pEnd;                           // +0x04
    cNavigationWaypoint* m_pCapacity;                      // +0x08
    uint32_t m_allocator[2];                               // +0x0c
};
struct cNavigationGoal {
    cNavigationPath m_path;                                // +0x00
};
void BuildingAvoid();                                      // 0x00b3e5e0
static inline float Distance(const cSPVector3& a, const cSPVector3& b)
{
    float fX = a.x - b.x;
    float fY = a.y - b.y;
    float fZ = a.z - b.z;
    return sqrtf(fX * fX + fY * fY + fZ * fZ);
}

typedef eastl::vector<cSPVector3, eastl::sp_vector_allocator> tDoorVector;
class cBuilding_s00d97420 {
  public:
    const tDoorVector& GetDoorPositions();                 // 0x00bcc6c0
    const tDoorVector& GetDoorFacings();                   // 0x00bcc6d0
    PV16 PV16 PV2 PV_s00d9_5c40                            // +0x00 .. +0x88
    virtual cVector3* GetDestination();                    // +0x8c
    uint8_t m_pad004[0x30];                                // +0x04
    cSpatial m_spatial;                                    // +0x34
};
int32_t FindClosestPointIndex(const tDoorVector& points, const cVector3* pPosition);  // 0x00ac08f0

static inline bool IsSamePoint(const cVector3& a, const cVector3& b) { return a.m_fX == b.m_fX && a.m_fY == b.m_fY && a.m_fZ == b.m_fZ; }

// @ 0x00d97420
bool __cdecl EnterNearestBuilding_Activate(Simulator_cCreatureBase* pCitizen, double, uint32_t nDecisionFlags, uint32_t nBehaviorFlags, void* pBlock, void* pDBlock)
{
    cBuilding_s00d97420* pBuilding;
    if ((nDecisionFlags & 0x40000) != 0)
        pBuilding = ((City_s00d6_0ce0*)pCitizen->GetCity())->GetCityHall();
    else {
        void** pBuildings = (void**)((City_s00d6_0ce0*)pCitizen->GetCity())->GetMembers();
        pBuilding = (cBuilding_s00d97420*)SP::CitizenTree::FindNearestObj(pBuildings, (const Vector3*)pCitizen->m_spatial.GetPosition(),
                                                                           (bool (*)(void*))&SP::IsFunctional);
    }
    if (pBuilding == nullptr)
        return false;
    if ((nDecisionFlags & 0x8000000) != 0) {
        pCitizen->m_spatial.SetPosition(pBuilding->GetDestination());
        return false;
    }

    WaypointVector path;
    const tDoorVector& doorPositions = pBuilding->GetDoorPositions();
    const tDoorVector& doorFacings = pBuilding->GetDoorFacings();
    if (!doorPositions.empty()) {
        if (IsSamePoint(*pBuilding->GetDestination(), *pBuilding->m_spatial.GetPosition())) {
            int32_t nDoor = FindClosestPointIndex(doorPositions, pCitizen->m_spatial.GetPosition());
            cSPVector3 vPosition = doorPositions[nDoor];
            cSPVector3 vFacing = doorFacings[nDoor];
            {
                Waypoint approach(cSPVector3(vFacing.x * 3.0f + vPosition.x, vFacing.y * 3.0f + vPosition.y, vFacing.z * 3.0f + vPosition.z));
                path.Append(approach);
            }
            {
                Waypoint door(vPosition);
                path.Append(door);
            }
        }
    }
    if (path.mpBegin == path.mpEnd) {
        const cVector3* pDestination = pBuilding->GetDestination();
        path.push_back(Waypoint(pDestination->m_fX, pDestination->m_fY, pDestination->m_fZ));
    }
    ((RouteLocomotion*)&pCitizen->m_spatial)->SetPath(PathRequest(path));
    pCitizen->FUN_00c0cff0(2);
    pCitizen->InterruptAnimation(0x02481db0, -1, 0);
    return true;
}

// @ 0x00d97720
bool __cdecl EnterCity_Activate(void* pAgent, double, uint32_t nDecisionFlags, uint32_t nBehaviorFlags, void* pBlock, void* pDBlock)
{
    Simulator_cCreatureBase* pCitizen = (Simulator_cCreatureBase*)pAgent;
    SP::cCityWalls* pWalls = ((City_s00d6_0ce0*)pCitizen->GetCity())->GetWalls();
    cSPVector3 vCitizenPos = *(cSPVector3*)pCitizen->m_spatial.GetPosition();
    cSPVector3 vBestPos = pWalls->GetPosition();
    cSPVector3 vBestInnerPos = vBestPos;
    float fBestDistance = g147c0f4;
    for (int32_t nGate = 0; nGate < 6; ++nGate) {
        cSPVector3 vGatePos = pWalls->GetOuterGatePosition((SP::tGateIndexValues)nGate);
        float fDistance = Distance(vCitizenPos, vGatePos);
        if (fBestDistance > fDistance) {
            fBestDistance = fDistance;
            vBestPos = vGatePos;
            vBestInnerPos = pWalls->GetInnerGatePosition((SP::tGateIndexValues)nGate);
        }
    }
    pCitizen->MoveToPointAtSpeed(2, (cVector3*)&vBestPos, 1.0f, 2.0f);
    pCitizen->m_spatial.GetGoal()->m_path.push_back(cNavigationWaypoint(vBestInnerPos));
    pCitizen->m_spatial.RemoveSteeringFunction((int)((void*)&BuildingAvoid));
    pCitizen->InterruptAnimation(0x02481db0, -1, 0);
    return true;
}

typedef rw::math::fpu::Vector3Template<float, 0> tVector3;
static inline tVector3 Scale(const tVector3& v, float f) { tVector3 r; r.x = v.x * f; r.y = v.y * f; r.z = v.z * f; return r; }
static inline tVector3 Normalized(const tVector3& v) { return Scale(v, 1.0f / sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f)); }

// @ 0x00d979b0
bool __cdecl CultureAttack_Activate(void* pAgent, double, uint32_t nDecisionFlags, uint32_t nBehaviorFlags, void* pBlock, void* pDBlock)
{
    Simulator_cCreatureBase* pCitizen = (Simulator_cCreatureBase*)pAgent;
    tCultureAttackInfo* pInfo = (tCultureAttackInfo*)pBlock;
    if (pInfo != nullptr) {
        pInfo->m_nStage = -1;
        pInfo->m_nGroup = -1;
    }
    City_s00d6_0ce0* pCity = (City_s00d6_0ce0*)pCitizen->GetCity();
    cCityVisualizer* pVisualizer = pCitizen->m_pVisualizer;
    bool bInProgress = (nDecisionFlags & 1) != 0;
    int32_t nEndBucket = bInProgress ? 1 : 0;
    for (int32_t nStage = 0; nStage < 4; ++nStage) {
        cCityBuilding& stage = pVisualizer->m_buildings[nStage];
        for (int32_t nGroup = 0; nGroup <= nEndBucket; ++nGroup) {
            if (stage.m_nDeltaIn[nGroup] == 0)
                continue;
            cActionSlot* pSlot = stage.m_groups[nGroup].FindClosestFreeSlot(pCitizen->m_spatial.GetPosition());
            if (pSlot == nullptr)
                continue;
            pSlot->Reserve(pCitizen);
            stage.m_nDeltaIn[nGroup]--;
            stage.m_participants[nGroup].push_back(cCitizenVector::tRef(pCitizen));
            pVisualizer->m_nCultureActorsNeeded--;
            pInfo->m_nGroup = nGroup;
            pInfo->m_nStage = nStage;

            cBuildingState* pTarget = pCity->GetBuildingState(nStage);
            cSPVector3 vDesiredPosition = *(cSPVector3*)&pSlot->m_vPosition;
            const cSPVector3& vTargetPos = *(cSPVector3*)pTarget->m_position.GetPosition();
            cSPVector3 vDelta(vTargetPos.x - vDesiredPosition.x, vTargetPos.y - vDesiredPosition.y, vTargetPos.z - vDesiredPosition.z);
            cSPVector3 vDesiredFacing = Normalized(vDelta);
            if (bInProgress) {
                {
                    cMoveRequest request;
                    request.m_pPathBegin = nullptr;
                    request.m_pPathEnd = nullptr;
                    request.m_pPathCapacity = nullptr;
                    request.m_f014 = g169f20c;
                    request.m_f018 = g169f210;
                    request.m_f01C = g169f214;
                    request.m_f020 = DAT_01485720;
                    request.m_n024 = 0;
                    request.m_b04C = false;
                    request.m_f050 = 0.0f;
                    request.m_f054 = 0.0f;
                    request.m_f058 = 0.0f;
                    request.m_n05C = 0;
                    request.m_f060 = g_f1470f1c;
                    request.m_f064 = g13ec4b4;
                    request.m_f068 = g147c0f4;
                    request.m_f06C = 0.0f;
                    request.m_n070 = 0;
                    pCitizen->m_spatial.RequestMove(&request);
                }
                pCitizen->m_spatial.SetPosition((cVector3*)&vDesiredPosition);
                pCitizen->m_spatial.SetOrientation(&((cPlanetModel_s00d95c40*)SP::PlanetModel())->BuildSurfaceOrientation((cVector3&)vDesiredPosition, (cVector3&)vDesiredFacing));
            }
            else {
                pCitizen->InterruptAnimation(0x02481db0, -1, 0);
                pCitizen->MoveToPointAndFacingAtSpeed(3, (cVector3*)&vDesiredPosition, (cVector3*)&vDesiredFacing, 0.5f, 2.0f);
            }
            pInfo->m_nState = 0;
            return true;
        }
    }
    return false;
}

// @ 0x00d97d40
void __cdecl RemoveFromCultureStageGroup(cCityBuilding* pStage, int32_t nGroup, Simulator_cCreatureBase* pCitizen)
{
    pStage->m_groups[nGroup].RemoveAgent(pCitizen);
    spstl::remove_1st(&pStage->m_participants[nGroup], &pCitizen);
}

// @ 0x00d97d80
bool __cdecl CultureAttack_Tick(void* pAgent, double, uint32_t nDecisionFlags, uint32_t nBehaviorFlags, void* pBlock, void* pDBlock, float dt)
{
    Simulator_cCreatureBase* pCitizen = (Simulator_cCreatureBase*)pAgent;
    tCultureAttackInfo* pInfo = (tCultureAttackInfo*)pBlock;
    if ((nBehaviorFlags & 0x200) != 0)
        return false;

    cCityBuilding& stage = pCitizen->m_pVisualizer->m_buildings[pInfo->m_nStage];
    City_s00d6_0ce0* pCity = (City_s00d6_0ce0*)pCitizen->GetCity();
    cBuildingState* pTarget = pCity->GetBuildingState(pInfo->m_nStage);
    pCity->GetCultureTarget(pInfo->m_nStage);
    if (pTarget->m_nState != 2)
        return false;

    if (pCitizen->m_spatial.IsNearGoal()) {
        if (stage.m_nDeltaOut[pInfo->m_nGroup] != 0 && pInfo->m_nGroup == 0) {
            if (stage.m_nDeltaIn[1] != 0) {
                if (pCitizen->m_nToolPoliticalID != pTarget->m_nAttackerPoliticalID)
                    pCitizen->m_nToolPoliticalID = pTarget->m_nAttackerPoliticalID;
                cActionSlot* pSlot = stage.m_groups[1].FindClosestFreeSlot(pCitizen->m_spatial.GetPosition());
                if (pSlot != nullptr) {
                    RemoveFromCultureStageGroup(&stage, pInfo->m_nGroup, pCitizen);
                    pSlot->Reserve(pCitizen);
                    stage.m_nDeltaIn[1]--;
                    stage.m_nDeltaOut[pInfo->m_nGroup]--;
                    {
                        cCitizenRef participant(pCitizen);
                        stage.m_participants[1].push_back(participant);
                    }

                    cSPVector3 vDesiredFacing = *(cSPVector3*)&pSlot->m_vPosition;
                    cSPVector3 vTargetPos = *(cSPVector3*)pTarget->m_position.GetPosition();
                    vDesiredFacing.x = vTargetPos.x - vDesiredFacing.x;
                    vDesiredFacing.y = vTargetPos.y - vDesiredFacing.y;
                    vDesiredFacing.z = vTargetPos.z - vDesiredFacing.z;
                    cVector3 vDirection;
                    FUN_00449c20((f32*)&vDirection, (const f32*)&vDesiredFacing);
                    pCitizen->InterruptAnimation(0x02481db0, -1, 0);
                    pCitizen->MoveToPointAndFacingAtSpeed(2, &pSlot->m_vPosition, &vDirection, 0.2f, 2.0f);
                    pInfo->m_nGroup = 1;
                    pInfo->m_nState = 0;
                }
            }
            else {
                RemoveFromCultureStageGroup(&stage, 0, pCitizen);
                return false;
            }
        }
        else if (stage.m_nDeltaOut[pInfo->m_nGroup] != 0) {
            RemoveFromCultureStageGroup(&stage, pInfo->m_nGroup, pCitizen);
            stage.m_nDeltaOut[pInfo->m_nGroup]--;
            return false;
        }
    }

    bool bIsMoving = pInfo->m_nState == 0;
    if (pCitizen->m_spatial.IsNearGoal()) {
        if (!bIsMoving) {
            if (!pCitizen->AnimationFinished(0))
                return true;
            if (pInfo->m_nGroup == 1) {
                RemoveFromCultureStageGroup(&stage, 1, pCitizen);
                return false;
            }
        }
        else {
            pInfo->m_nState = 1;
        }
        uint32_t nAnim = 0x02d5f9c8;
        switch (pInfo->m_nGroup) {
        case 0: {
            SP::cCity::tCultureTargetInfo* pCulturalTarget = pCity->GetCultureTarget(pInfo->m_nStage);
            float fFactionRoll = (float)SP::sMathRandom.RandomDoubleUniform();
            if (pCulturalTarget->mAngryCrowdFraction > fFactionRoll) {
                double dSecond = SP::sMathRandom.RandomDoubleUniform();
                nAnim = g_fHalf > dSecond ? 0x02d5f9bf : 0x0459365d;
                pTarget->FUN_00bd7c80();
            }
            else if (pCulturalTarget->mDancingCrowdFraction + pCulturalTarget->mAngryCrowdFraction > fFactionRoll) {
                nAnim = SP::sMathRandom.RandomUint32Uniform(3) + 0x03dacc0a;
            }
            else {
                nAnim = g_anGateAnimIds[SP::sMathRandom.RandomUint32Uniform(4)];
            }
            break;
        }
        case 1:
            nAnim = SP::sMathRandom.RandomUint32Uniform(3) + 0x03dacc0a;
            break;
        }
        pCitizen->InterruptAnimation(nAnim, -1, 0);
    }
    return true;
}

// @ 0x00d980e0
void __cdecl CultureAttack_Deactivate(void* pAgent, double, uint32_t nDecisionFlags, uint32_t nBehaviorFlags, void* pBlock, void* pDBlock)
{
    Simulator_cCreatureBase* pCitizen = (Simulator_cCreatureBase*)pAgent;
    tCultureAttackInfo* pInfo = (tCultureAttackInfo*)pBlock;
    if (pInfo->m_nStage == -1)
        return;
    cCityBuilding& stage = pCitizen->m_pVisualizer->m_buildings[pInfo->m_nStage];
    RemoveFromCultureStageGroup(&stage, pInfo->m_nGroup, pCitizen);
}

// ---- items of slice s00d98140 begin (stand-ins for the stream effect)
struct Vector3T_s00d98140 {                                // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s00d98140() {}
    Vector3T_s00d98140(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3T_s00d98140(const Vector3T_s00d98140& v) : x(v.x), y(v.y), z(v.z) {}
};
inline Vector3T_s00d98140 operator+(const Vector3T_s00d98140& a, const Vector3T_s00d98140& b) { return Vector3T_s00d98140(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3T_s00d98140 operator-(const Vector3T_s00d98140& a, const Vector3T_s00d98140& b) { return Vector3T_s00d98140(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3T_s00d98140 operator*(const Vector3T_s00d98140& a, float s) { return Vector3T_s00d98140(a.x * s, a.y * s, a.z * s); }
inline float Magnitude(const Vector3T_s00d98140& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
struct cSPVector3_s00d98140 : Vector3T_s00d98140 {
    cSPVector3_s00d98140() {}
    cSPVector3_s00d98140(float ax, float ay, float az) : Vector3T_s00d98140(ax, ay, az) {}
    cSPVector3_s00d98140(const cSPVector3_s00d98140& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s00d98140(const Vector3T_s00d98140& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s00d98140& operator=(const Vector3T_s00d98140& v) { x = v.x; y = v.y; z = v.z; return *this; }
    cSPVector3_s00d98140& operator+=(const cSPVector3_s00d98140& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
inline cSPVector3_s00d98140 NormalizedSafe(const cSPVector3_s00d98140& v) { return v * (1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }
struct cSPMatrix3_s00d98140 {                             // rw::math::fpu::Matrix33Template<float,0>
    cSPMatrix3_s00d98140() {}
    cSPMatrix3_s00d98140(const Vector3T_s00d98140& x, const Vector3T_s00d98140& y, const Vector3T_s00d98140& z) : xAxis(x), yAxis(y), zAxis(z) {}
    cSPMatrix3_s00d98140(const cSPMatrix3_s00d98140& o)
    {
        xAxis = Vector3T_s00d98140(o.xAxis);
        yAxis = Vector3T_s00d98140(o.yAxis);
        zAxis = Vector3T_s00d98140(o.zAxis);
    }
    Vector3T_s00d98140 xAxis, yAxis, zAxis;
};
struct XformMsg {
    enum { kFlagScale = 1, kFlagRotation = 2, kFlagOffset = 4 };
    int16_t mnFlags;
    int16_t mnTransformCount;
    cSPVector3_s00d98140 mOffset;
    float mfScale;
    cSPMatrix3_s00d98140 mRotation;
    struct InlineInit {};
    XformMsg();                                              // 0x00434040 (SPGonzago/SPUISpace.cpp)
    XformMsg(InlineInit);
    void SetOffset(const cSPVector3_s00d98140& v) { mOffset = v; mnFlags |= kFlagOffset; ++mnTransformCount; }
    void SetRotation(const cSPMatrix3_s00d98140& m) { mRotation = m; mnFlags |= kFlagRotation; ++mnTransformCount; }
};
typedef XformMsg Transform_s00d98140;
cSPVector3_s00d98140 sZeroVector_s00d98140;  // 0x0169f28c (zero-initialized global)
cSPMatrix3_s00d98140 sIdentityMatrix_s00d98140(Vector3T_s00d98140(1.0f, 0.0f, 0.0f), Vector3T_s00d98140(0.0f, 1.0f, 0.0f), Vector3T_s00d98140(0.0f, 0.0f, 1.0f));  // 0x0169f268
inline cSPMatrix3_s00d98140 LoadMatrix3_s00d98140(const cSPMatrix3_s00d98140& s)
{
    return s;
}
inline XformMsg::XformMsg(InlineInit)
    : mnFlags(0), mnTransformCount(0), mOffset(sZeroVector_s00d98140), mfScale(1.0f), mRotation(sIdentityMatrix_s00d98140)
{
}
cSPMatrix3_s00d98140 RotationFromTo_s00d98140(const cSPVector3_s00d98140& from, const cSPVector3_s00d98140& to);  // 0x0069b1c0

struct IVisualEffect_s00d98140 {
    virtual void v00();
    virtual int Release();                                   // +0x04
    virtual void Start(int hardStart);                       // +0x08
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void SetTransform(const Transform_s00d98140& t); // +0x18
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10();
    virtual void SetParams(int id, const float* data, int count);  // +0x44
};
template <class T> struct AutoRefCount_s00d98140 {
    T* mpObject;
    void reset()
    {
        if (T* const pTemp = mpObject) {
            mpObject = 0;
            pTemp->Release();
        }
    }
    T* operator->() const { return mpObject; }
};
struct IEffectsManager_s00d98140 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool CreateVisualEffect(uint32_t instanceID, uint32_t groupID, AutoRefCount_s00d98140<IVisualEffect_s00d98140>* dst);  // +0x2c
};
static __forceinline IEffectsManager_s00d98140* Effects() { return (IEffectsManager_s00d98140*)::SP::EffectsManager(); }
struct cPlanetModel_s00d98140 {
    cSPVector3_s00d98140 DirectionToSurfacePosition(const cSPVector3_s00d98140& dir);  // 0x00b815a0
};
struct cSpatialObject_s00d98140 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const cSPVector3_s00d98140& GetPosition();     // +0x2c
};
struct cModel_s00d98140 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void GetTransform(Transform_s00d98140& out);   // +0x20
};
struct cOffsetSource_s00d98140 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual cSPVector3_s00d98140 GetOffset();              // +0x20
};
struct StreamPoint_s00d98140 {
    uint32_t pad0;
    cSPVector3_s00d98140 mPosition;   // +0x4
    uint32_t pad10[10];
};
struct cOwnerBase0_s00d98140 { virtual void ob0(); uint32_t pad4[12]; };  // 0x34 bytes
struct cCitizenOwner_s00d98140 : cOwnerBase0_s00d98140, cSpatialObject_s00d98140 {
    uint32_t pad38[58];                                     // +0x38
    cOffsetSource_s00d98140 mOffsetSource;                 // +0x120
    uint32_t pad124[121];                                  // +0x124
    StreamPoint_s00d98140* mPointsBegin;                    // +0x308
    StreamPoint_s00d98140* mPointsEnd;                      // +0x30c
};
struct cGroundSnapper_s00d98140 {
    bool SnapToGround(cSpatialObject_s00d98140* obj, const cSPVector3_s00d98140& from, const cSPVector3_s00d98140& to, cSPVector3_s00d98140& out);  // 0x00b35bf0
};
struct V_00473810 {
    cSPVector3_s00d98140* mpBegin;
    cSPVector3_s00d98140* mpEnd;
    cSPVector3_s00d98140* mpCapacity;
    uint32_t mAllocator;
    void resize(uint32_t n);                                // 0x00473810
    cSPVector3_s00d98140& operator[](int i) { return mpBegin[i]; }
};
struct CitizenStream_s00d98140 {
    uint32_t pad0[3];
    cCitizenOwner_s00d98140* mpOwner;                      // +0x0c
    cModel_s00d98140* mpModel;                             // +0x10
    AutoRefCount_s00d98140<IVisualEffect_s00d98140> mpStream; // +0x14
    AutoRefCount_s00d98140<IVisualEffect_s00d98140> mpEnd;    // +0x18
    uint32_t pad1c[3];
    V_00473810 mPoints;                       // +0x28
    uint32_t pad38;
    V_00473810 mTargets;                      // +0x3c
    uint32_t pad4c;
    float mTimer;                                          // +0x50
    cSPVector3_s00d98140 mTarget;                          // +0x54
    cSPVector3_s00d98140 mOrigin;                          // +0x60
};
namespace SP { namespace CitizenTree {
enum { kNumPoints_s00d98140 = 32 };

// @ 0x00d98140
void UpdateStream(CitizenStream_s00d98140* s, float dt)
{
    bool created = false;
    if (s->mpStream.mpObject == 0) {
        if (s->mpModel != 0) {
            IEffectsManager_s00d98140* mgr = Effects();
            s->mpStream.reset();
            bool started = mgr->CreateVisualEffect(0xc31f1a6c, 0, &s->mpStream);
            if (started) {
                Transform_s00d98140 xf;
                cModel_s00d98140* model = s->mpModel;
                model->GetTransform(xf);
                s->mpStream.mpObject->SetTransform(xf);
                s->mpStream.mpObject->Start(0);
                cSPVector3_s00d98140& origin = s->mOrigin;
                origin.x = xf.mOffset.x; origin.y = xf.mOffset.y; origin.z = xf.mOffset.z;
                s->mPoints.resize(kNumPoints_s00d98140);
                s->mTargets.resize(kNumPoints_s00d98140);
                created = true;
            }
            IEffectsManager_s00d98140* mgr2 = Effects();
            s->mpEnd.reset();
            bool endStarted = mgr2->CreateVisualEffect(0xbc1d5221, 0, &s->mpEnd);
            if (endStarted)
                s->mpEnd->Start(0);
        }
        if (s->mpStream.mpObject == 0)
            return;
    }

    s->mTimer -= dt;
    if (s->mTimer <= 0.0f) {
        cCitizenOwner_s00d98140* owner = s->mpOwner;
        if (owner->mPointsBegin == owner->mPointsEnd) {
            cOffsetSource_s00d98140& source = owner->mOffsetSource;
            cSpatialObject_s00d98140& object = *owner;
            s->mTarget = object.GetPosition() + source.GetOffset();
        } else {
            uint32_t count = (uint32_t)(owner->mPointsEnd - owner->mPointsBegin);
            uint32_t idx = SP::sMathRandom.RandomUint32Uniform(count);
            s->mTarget = owner->mPointsBegin[idx].mPosition;
        }
        ((cGroundSnapper_s00d98140*)::SP::GameViewManager())->SnapToGround(s->mpOwner, s->mOrigin, s->mTarget, s->mTarget);

        cSPVector3_s00d98140 from = ((cPlanetModel_s00d98140*)::SP::PlanetModel())->DirectionToSurfacePosition(s->mOrigin);
        cSPVector3_s00d98140 to = ((cPlanetModel_s00d98140*)::SP::PlanetModel())->DirectionToSurfacePosition(s->mTarget);
        float len = Magnitude(to - from);
        float halfSpan = len * 0.9f;
        float height = Magnitude(s->mTarget - to) * 1.1f;
        cSPVector3_s00d98140 dir = NormalizedSafe(to - from);
        cSPVector3_s00d98140 up = NormalizedSafe(from);
        float root = sqrtf(height);
        float r = root / halfSpan;
        float k = -(r * r);
        float step = len * 0.03125f;
        float t = -halfSpan;
        cSPVector3_s00d98140 mid = from + dir * halfSpan;
        for (int i = 0; i < kNumPoints_s00d98140; ++i) {
            float h = (t * t) * k + height;
            cSPVector3_s00d98140 tmp = (dir * t + mid) + up * h;
            cSPVector3_s00d98140& dst = s->mTargets[i];
            dst.x = tmp.x;
            dst.y = tmp.y;
            dst.z = tmp.z;
            if (created)
                s->mPoints[i] = s->mTargets[i];
            t += step;
        }
        s->mTimer = 3.0f;
    }

    for (int i = 0; i < kNumPoints_s00d98140; ++i) {
        cSPVector3_s00d98140 d = s->mTargets[i] - s->mPoints[i];
        float dist = Magnitude(d);
        if (dist > 0.0f) {
            float maxMove = ((float)i * 0.1f) * (dt * 2.0f);
            if (maxMove >= dist) {
                s->mPoints[i] = s->mTargets[i];
            } else {
                float f = maxMove / dist;
                cSPVector3_s00d98140& cur = s->mPoints[i];
                cur += d * f;
            }
        }
    }
    s->mpStream->SetParams(13, &s->mPoints.mpBegin->x, kNumPoints_s00d98140 * 3);

    if (s->mpEnd.mpObject != 0) {
        Transform_s00d98140 xf2((Transform_s00d98140::InlineInit()));
        cSPVector3_s00d98140 last = s->mPoints[kNumPoints_s00d98140 - 1];
        xf2.SetOffset(last);
        cSPVector3_s00d98140 fwd = NormalizedSafe(last - s->mPoints[kNumPoints_s00d98140 - 2]);
        xf2.SetRotation(RotationFromTo_s00d98140(NormalizedSafe(last), fwd));
        s->mpEnd->SetTransform(xf2);
    }
}
}}  // namespace SP::CitizenTree
// ---- items of slice s00d98140 end

// ---- items of slice s00d990a0 (extinguish-building tick) begin
struct Vector3Base_s00d990a0 {
    float x, y, z;
    Vector3Base_s00d990a0() {}
    Vector3Base_s00d990a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};
struct Vector3_s00d990a0 : public Vector3Base_s00d990a0 {
    Vector3_s00d990a0() {}
    Vector3_s00d990a0(const Vector3_s00d990a0& v) { x = v.x; y = v.y; z = v.z; }
    Vector3_s00d990a0(const Vector3Base_s00d990a0& v) { x = v.x; y = v.y; z = v.z; }
};
inline Vector3Base_s00d990a0 operator+(const Vector3Base_s00d990a0& a, const Vector3Base_s00d990a0& b) { return Vector3Base_s00d990a0(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3Base_s00d990a0 operator*(const Vector3Base_s00d990a0& a, float b) { return Vector3Base_s00d990a0(a.x * b, a.y * b, a.z * b); }
inline Vector3Base_s00d990a0 operator-(const Vector3Base_s00d990a0& a, const Vector3Base_s00d990a0& b) { return Vector3Base_s00d990a0(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Matrix3_s00d990a0 { float m[3][3]; };
struct XformMsg_s00d990a0 {
    uint16_t mnFlags;       // +0x00
    uint16_t mnVersion;     // +0x02
    Vector3_s00d990a0 mPos; // +0x04
    uint32_t mnPad10;       // +0x10
    Matrix3_s00d990a0 mMatrix;  // +0x14
    XformMsg_s00d990a0();   // 0x00434040
    void SetTranslation(const Vector3_s00d990a0& v) { mPos = v; mnFlags |= 4; ++mnVersion; }
    void SetRotation(const Matrix3_s00d990a0& m) { mMatrix = m; mnFlags |= 2; ++mnVersion; }
};
Vector3_s00d990a0 normalized_safe_s00d990a0(const Vector3_s00d990a0& v);   // 0x00449c20
void Matrix3FromQuaternion_s00d990a0(Matrix3_s00d990a0* pOut, const cVector4& q);  // 0x0059c190
struct IVisualEffect_s00d990a0 {
    virtual void v00(); virtual void v01();
    virtual bool Start(int32_t nFlags);                               // +0x08
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void SetTransform(const XformMsg_s00d990a0* pMsg);        // +0x18
};
template <class T> class AutoRefCount_s00d990a0 {
  public:
    T** AsPPTypeParam();                                              // 0x00a16f40
    T* mpObject;                                                      // +0x00
};
struct cIEffectsManager_s00d990a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool CreateVisualEffect(uint32_t nID, int32_t nFlags, IVisualEffect_s00d990a0** ppOut);  // +0x2c
};
class cPlanetModel_s00d990a0 {
  public:
    float GetWaterHeight();                                           // 0x00b7e390
    cVector4 BuildSurfaceOrientation(const Vector3_s00d990a0& pos, const Vector3_s00d990a0& dir);  // 0x00b7f250
    Vector3_s00d990a0 DirectionToSurfacePosition(const Vector3_s00d990a0& pos);  // 0x00b815a0
    Vector3_s00d990a0 SnapToSurface(const Vector3_s00d990a0& pos);    // 0x00b81630
};
class cCreatureStatus_s00d990a0 { public: uint8_t mOpaque[0x75]; bool mIsAlive; };  // +0x75
class cCreatureOwner_s00d990a0 {
  public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsUnavailable();                                     // +0x2c
};
class cLocomotiveObject_s00d990a0 {
  public:
    bool IsNearGoal();                                                // 0x00c42e20
    uint8_t mOpaque[0x60];
};
class cCombatant_s00d990a0 {
  public:
    __forceinline int32_t GetDamageState() { return CombatantDamageState(this); }                                         // 0x008e7f80 (reads +0x34)
    uint8_t mOpaque[0x15];                                            // +0x00 .. +0x14
};
class cAnimState_s00d990a0 { public: uint8_t mPad00[8]; float mfProgress; };  // +0x08
class cAnimationPlayer_s00d990a0 {
  public:
    cAnimState_s00d990a0* Play(uint32_t nAnimID, uint32_t nFlags);     // 0x00bc96a0
};
class cAnimation_s00d990a0 {
  public:
    uint8_t mPad00[8];
    cAnimationPlayer_s00d990a0 mPlayer;                               // +0x08
};
class cActionSlot_s00d990a0 {
  public:
    uint32_t GetOwnerID();                                            // 0x00fcc210 (reads +0x04)
    uint32_t mField00;                                                // +0x00
    void* mpField04;                                                  // +0x04
    uint8_t mPad08[4];
    Vector3_s00d990a0 mPos;                                           // +0x0c
};
class cActionCircle_s00d990a0 {
  public:
    uint8_t mPad00[0x14];
    Vector3_s00d990a0 mPos;                                           // +0x14
    uint8_t mPad20[0x30];                                             // +0x20 .. +0x4f
    cActionSlot_s00d990a0* mpBegin;                                   // +0x50
    cActionSlot_s00d990a0* mpEnd;                                     // +0x54
    uint8_t mPad58[0x0c];                                             // +0x58 .. +0x63
    cActionSlot_s00d990a0* SlotAt(uint32_t nIndex);                   // 0x00af9ff0
};
class cCreatureTree_s00d990a0 {
  public:
    uint8_t mPad000[0x220];
    cActionCircle_s00d990a0* mpCircles;                               // +0x220
};
class cSPCreatureBase_s00d990a0 {
  public:
    virtual void v00(); virtual void v01();
    virtual cCreatureStatus_s00d990a0* GetStatus();                   // +0x08
    virtual cCreatureOwner_s00d990a0* GetOwner();                     // +0x0c
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual uint32_t GetTypeID();                                     // +0x20
    virtual void v09(); virtual void v0a();
    virtual bool IsUnavailable();                                     // +0x2c
    __forceinline int32_t GetDamageState() { return CombatantDamageState(this); }                                         // 0x008e7f80 (reads +0x34)
    bool AnimationFinished(int32_t nFlags);                           // 0x00c123f0
    void PlayAnimation(uint32_t nAnimID, int32_t nLoops, int32_t nFlags);  // 0x00c12190
    uint8_t mPad04[0x30];                                             // +0x04 .. +0x33
    int32_t mnDamageState;                                            // +0x34
    float mf38;                                                       // +0x38
    uint8_t mPad3c[0x84];                                             // +0x3c .. +0xbf
    cLocomotiveObject_s00d990a0 mLocomotive;                          // +0xc0
    cCombatant_s00d990a0 mCombatant;                                  // +0x120
    bool mB135;                                                       // +0x135
    uint8_t mPad136[0x472];                                           // +0x136 .. +0x5a7
    uint8_t mB5a8;                                                    // +0x5a8
    uint8_t mPad5a9[0x5a3];                                           // +0x5a9 .. +0xb4b
    cAnimation_s00d990a0* mB4c;                                       // +0xb4c
    uint8_t mPadB50[8];                                               // +0xb50 .. +0xb57
    uint8_t mB58;                                                     // +0xb58 (flags)
    uint8_t mPadB59[5];                                               // +0xb59 .. +0xb5d
    bool mB5e;                                                        // +0xb5e
    uint8_t mPadB5f[0x459];                                           // +0xb5f .. +0xfb7
    cCreatureTree_s00d990a0* mFB8;                                    // +0xfb8
};
cSPCreatureBase_s00d990a0* AsCreature_s00d990a0(void* pObject);        // 0x00c0c380
bool HasDamage_s00d990a0(cCombatant_s00d990a0* pCombatant);                            // 0x00d91360
class cBuildingBase_s00d990a0 {
  public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsUnavailable();                                     // +0x2c
    uint8_t mPad04[0x11c];                                            // +0x04 .. +0x11f
};
class cBuilding_s00d990a0 : public cBuildingBase_s00d990a0, public cCombatant_s00d990a0 {
};
struct sExtinguishStep_s00d990a0 {
    uint32_t mnState;                                                 // +0x00
    uint32_t mnSlotIndex;                                             // +0x04
    uint32_t mnAnimIndex;                                             // +0x08
    cBuilding_s00d990a0* mpBuilding;                                  // +0x0c
    AutoRefCount_s00d990a0<IVisualEffect_s00d990a0> mEffect;          // +0x10
};

static inline int32_t DamageState(cBuilding_s00d990a0* pBuilding) { return pBuilding->GetDamageState(); }
// @ 0x00d990a0
bool ExtinguishBuilding_Tick(void* pAgent, double, uint32_t nDecisionFlags, uint32_t nBehaviorFlags, void* pBlock, void* pDBlock, float dt)
{
    cSPCreatureBase_s00d990a0* pCreature = (cSPCreatureBase_s00d990a0*)pAgent;
    sExtinguishStep_s00d990a0* pStep = (sExtinguishStep_s00d990a0*)pBlock;
    int32_t nAnimIndex = pStep->mnAnimIndex;
    if (pStep->mpBuilding->IsUnavailable() || DamageState(pStep->mpBuilding) == 2)
        return false;

    switch (pStep->mnState) {
    case 0:
        if (pCreature->mLocomotive.IsNearGoal()) {
            pStep->mnState = 1;
        }
        break;

    case 1: {
        cCreatureTree_s00d990a0* pTree = pCreature->mFB8;
        uint32_t nOther = pStep->mnAnimIndex == 0;
        cActionCircle_s00d990a0* pCircle = &pTree->mpCircles[pStep->mnSlotIndex];
        cActionSlot_s00d990a0* pSlot = pCircle->SlotAt(nOther);
        cSPCreatureBase_s00d990a0* pTarget = AsCreature_s00d990a0((void*)pSlot->GetOwnerID());
        if (pTarget != 0 && pTarget->mLocomotive.IsNearGoal()) {
            pStep->mnState = 2;
            pCreature->PlayAnimation(nAnimIndex * 3 + 0x5305141, 1, -1);
            if (pStep->mnAnimIndex == 0) {
                if (((cIEffectsManager_s00d990a0*)::SP::EffectsManager())->CreateVisualEffect(0x3b2cc158, 0,
                                                                     pStep->mEffect.AsPPTypeParam())) {
                    cActionCircle_s00d990a0* pSource = &pCreature->mFB8->mpCircles[pStep->mnSlotIndex];
                    cActionSlot_s00d990a0* pOne = pSource->SlotAt(1);
                    cActionSlot_s00d990a0* pZero = pSource->SlotAt(0);
                    Vector3_s00d990a0 vPumpPosition = (pZero->mPos + pOne->mPos) * 0.5f;
                    Vector3_s00d990a0 vToCenter = normalized_safe_s00d990a0(pSource->mPos - vPumpPosition);
                    XformMsg_s00d990a0 xf;
                    xf.SetTranslation(vPumpPosition);
                    Matrix3_s00d990a0 m;
                    Matrix3FromQuaternion_s00d990a0(&m, ((cPlanetModel_s00d990a0*)::SP::PlanetModel())->BuildSurfaceOrientation(vPumpPosition, vToCenter));
                    xf.SetRotation(m);
                    pStep->mEffect.mpObject->SetTransform(&xf);
                    pStep->mEffect.mpObject->Start(0);
                }
            }
        }
        break;
    }

    case 2:
        if (pCreature->AnimationFinished(0)) {
            pStep->mnState = 3;
            pCreature->PlayAnimation(nAnimIndex * 3 + 0x5305142, 1, -1);
        }
        break;

    case 3:
        if (pStep->mnAnimIndex == 0)
            SP::CitizenTree::UpdateStream((CitizenStream_s00d98140 *)pStep, dt);
        if (pCreature->AnimationFinished(0)) {
            if (HasDamage_s00d990a0(pStep->mpBuilding)) {
                pCreature->PlayAnimation(nAnimIndex * 3 + 0x5305142, 1, -1);
            } else {
                pStep->mnState = 4;
                pCreature->PlayAnimation(nAnimIndex * 3 + 0x5305143, 1, -1);
            }
        }
        break;

    case 4:
        if (pCreature->AnimationFinished(0))
            return false;
        break;
    }
    return true;
}
// ---- items of slice s00d990a0 (extinguish-building tick) end

// ---- items of slice s00d990a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cStreamSub_s00d99420 {
    uint8_t mOpaque[0x70];
};
struct cStreamSlot_s00d99420 {
    int32_t mNodeIndex;                                               // +0x00 (table +0x10)
    uint8_t mPad04[0x28];                                             // +0x04 .. +0x2b
    cStreamSub_s00d99420 mSub;                                        // +0x2c
    uint8_t mPadTail[0x10];                                           // +0x9c .. +0xab
};
struct cStreamTable_s00d99420 {
    uint8_t mPad00[0x10];                                             // +0x00 .. +0x0f
    cStreamSlot_s00d99420 mSlots[1];                                  // +0x10, stride 0xac
};
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420* pTable, uint32_t nIndex);
// ---- items of slice s00d990a0 end

// @ 0x00d99420
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420* pTable, uint32_t nIndex)
{
    cStreamSlot_s00d99420* pSlot = &pTable->mSlots[nIndex];
    if (pSlot->mNodeIndex != -1)
        return &pSlot->mSub;
    return 0;
}

// ---- moved from _at_00d90000.cpp (global cSPCreatureBase stand-in, from SPGonzago/GonzagoCreatureHelpers.h) ----
class cNearNoun;
class cCreatureStatus { public: uint8_t mOpaque[0x75]; bool mIsAlive; };
class cCreatureOwner {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsUnavailable();                                     // +0x2c
};
class cSpatialObject {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual Vector3* GetPosition(float fT);                           // +0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual float GetRadius(const Vector3* pToward);                  // +0x74
    uint8_t mPad04[0x10];                                             // +0x04 .. +0x13
    Vector3 mPos;                                                     // +0x14
    uint8_t mPad20[0x30];                                             // +0x20 .. +0x4f
    uint32_t mFlags50;                                                // +0x50
    uint8_t mPad54[8];                                                // +0x54 .. +0x5b
    int32_t mField5c;                                                 // +0x5c (size 0x60)
};
class cLocomotiveObject : public cSpatialObject {
public:
    __forceinline bool IsNearGoal() { return LocoNearGoal(this); }                                                // 0x00c42e20
};
class cCombatant {
public:
    __forceinline int32_t GetDamageState() { return CombatantDamageState(this); }                                         // 0x008e7f80 (reads +0x34)
    uint8_t mOpaque[0x15];                                            // +0x00 .. +0x14
};
class cAnimState { public: uint8_t mPad00[8]; float mfProgress; };     // +0x08
class cAnimationPlayer {
public:
    cAnimState* Play(uint32_t nAnimID, uint32_t nFlags);              // 0x00bc96a0
    __forceinline void ClearAll(uint32_t nMaskLo, uint32_t nMaskHi) { StimuliClearAll(this, nMaskLo, nMaskHi); }                // 0x00bc98f0
};
class cAnimation_s00d99470 { public: uint8_t mPad00[8]; cAnimationPlayer mPlayer; };  // +0x08
class cCreatureTree { public: uint8_t mPad000[0x220]; void* mpCircles; };   // +0x220
class cSPCreatureBase {
public:
    virtual void v00(); virtual void v01();
    virtual cCreatureStatus* GetStatus();                             // +0x08
    virtual cCreatureOwner* GetOwner();                               // +0x0c
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual uint32_t GetTypeID();                                     // +0x20
    virtual void v09(); virtual void v0a();
    virtual bool IsUnavailable();                                     // +0x2c

    __forceinline int32_t GetDamageState() { return CombatantDamageState(this); }                                         // 0x008e7f80
    bool AnimationFinished(int32_t nFlags);                           // 0x00c123f0
    void PlayAnimation(uint32_t nAnimID, int32_t nLoops, int32_t nFlags);  // 0x00c12190
    int FUN_00c22830(int nValue);                                     // 0x00c22830, sets the tool effect id
    cNearNoun* Get();                                                 // 0x00c04590
    void MoveToPointAtSpeed(int nSpeed, const Vector3* pPos, float fRadius, float fArrival);  // 0x00c1c1d0

    uint8_t mPad04[0x30];                                             // +0x04 .. +0x33
    int32_t mnDamageState;                                            // +0x34
    float mf38;                                                       // +0x38
    uint8_t mPad3c[0x84];                                             // +0x3c .. +0xbf
    cLocomotiveObject mLocomotive;                                    // +0xc0
    cCombatant mCombatant;                                            // +0x120
    bool mB135;                                                       // +0x135
    uint8_t mPad136[0x472];                                           // +0x136 .. +0x5a7
    uint8_t mB5a8;                                                    // +0x5a8
    uint8_t mPad5a9[0x5a3];                                           // +0x5a9 .. +0xb4b
    cAnimation_s00d99470* mB4c;                                       // +0xb4c
    uint8_t mPadB50[8];                                               // +0xb50 .. +0xb57
    uint8_t mB58;                                                     // +0xb58 (flags)
    uint8_t mPadB59[5];                                               // +0xb59 .. +0xb5d
    bool mB5e;                                                        // +0xb5e
    uint8_t mPadB5f[0x459];                                           // +0xb5f .. +0xfb7
    void* mFB8;                                                       // +0xfb8
};
__forceinline int SetToolEffectId_s00d9_3fd0(void* pCreature, int nId) { return ((cSPCreatureBase*)pCreature)->FUN_00c22830(nId); }
void* CastCreature(void* pObject, uint32_t nTypeID);                  // 0x00ac80d0

struct TimerData_s00d99440 {
    char pad[0x24];
    float mLimit;   // +0x24
    float mElapsed; // +0x28
};

// @ 0x00d99440
bool __cdecl FUN_00d99440(int, int, int, int, int, TimerData_s00d99440* pData, int, float dt)
{
    if (pData->mLimit > 1.52587890625e-05f) {
        pData->mElapsed += dt;
        if (pData->mElapsed > pData->mLimit)
            return false;
    }
    return true;
}

// @ 0x00d99470
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase* pCreature)
{
    if (pCreature != 0 && !pCreature->mB5e && pCreature->mB135 &&
        !pCreature->IsUnavailable()) {
        if (CastCreature(pCreature, 0x18eb45e) == 0 || (pCreature->mB58 & 4) == 0)
            return pCreature;
    }
    return 0;
}

// @ 0x00d994c0
cSPCreatureBase* FireTarget(cSPCreatureBase* pCreature)
{
    if (pCreature != 0 && pCreature->GetTypeID() == 0x18eb4b7 && !pCreature->mB5e &&
        pCreature->mB135 && !pCreature->IsUnavailable())
        return pCreature;
    return 0;
}

// globals this file uses, with the values the game starts with
f32 g140c6e8 = 32.0f;  // 0x0140c6e8
extern "C" char g_147c0fc[12] = { -30, 29, 72, 2, -29, 29, 72, 2, -32, 29, 72, 2 };  // 0x0147c0fc
extern "C" char g_147c108[20] = { -56, -7, -43, 2, -55, -7, -43, 2, -54, -7, -43, 2, -68, 54, 89, 4, -68, 54, 89, 4 };  // 0x0147c108
f32 g1485378 = 0.0f;  // 0x01485378
f32 g14853e0 = 4.0f;  // 0x014853e0
f32 g169ec74 = 0.0f;  // 0x0169ec74
f32 g169ec78 = 0.0f;  // 0x0169ec78
f32 g169ec7c = 0.0f;  // 0x0169ec7c

// Globals this file owns
float g169f218;   // 0x0169f218
float g169f21c;   // 0x0169f21c
float g169f220;   // 0x0169f220
float g169f224;   // 0x0169f224
extern "C" Vector3 g_169f20c;   // 0x0169f20c
namespace SP {
float gFleeChance = 0.7f;   // 0x01593334
}

// Globals this file owns
extern "C" Vector3 g_169f20c;   // 0x0169f20c
