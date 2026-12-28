// src/game/SPGonzago/_at_00d90000.cpp -- migrated from slice(s) s00d8f7a0, s00d9dce0, s00d9cd90, s00d9bee0, s00d9af60, s00d99ff0, s00d990a0, s00d90640 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d90000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cActionCircle.h"
#include "SP/cCity.h"
#include "SP/cCityVisualizer.h"
#include "SP/cCombatant.h"
#include "SP/cCommunity.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPGameDataUFO.h"
#include "cSPVector3.h"
#include "SP/cAnimState.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpatialObject.h"
#include <math.h>
#include "sse_helpers.h"
#include <stddef.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cObstacleManager.h"
#include "SP/MathUtilities.h"
#include "SP/MathHelpers.h"
#include "SP/GameMode.h"
#include "nSPBehaviorTree/Stimuli.h"
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8
class VObj;
extern "C" bool FUN_00b1e500(VObj* o, int id);      // 0x00b1e500
namespace SP { class cGameNounManager; cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { void* CastingManager(); }  // 0x00b3d480
namespace SP { extern "C" void* DramaManagerInstance() throw(...); }  // 0x00d51660
struct Node_s00bc_8ff0;
struct Cursor;
bool __cdecl WalkTree(float, double, Node_s00bc_8ff0*, int, Cursor*, int, int, int);  // 0x00bc8ff0
struct ObjB;
int __stdcall FUN_00c03520(ObjB*);  // 0x00c03520
extern "C" void** __fastcall FUN_00b3d870(void** self) throw(...);  // 0x00b3d870
struct cSPVector3;
namespace SP { struct cPlanetModel_s00b8_15a0__match {  // defined in SPGonzago/SPPlanetModel.cpp
    cSPVector3* DirectionToSurfacePosition(cSPVector3*, cSPVector3 const*) const;  // 0x00b815a0
}; }
struct cCargoManager { void FUN_00aca360(void* other); };  // 0x00aca360
namespace SP { void* CastingManager(); }                            // 0x00b3d480
struct VO { void FUN_00acd2d0(void*); };  // defined in SPGonzago/SPCityVisualizer.cpp
struct C_s00c0_bd70 { bool Flag388(); };  // defined in SPGonzago/SPCreatureBase.cpp
struct COps_s00c0_4590 { void* FUN_00c04590(); };  // defined in SPGonzago/SmallFunctions.cpp
struct CreatureBase { int PlayAnimation(unsigned int, bool, int); };  // defined in SPGonzago/SPCreatureBase.cpp
namespace SP { struct Vec3; class cNearNoun { public: const Vec3* GetPosition(); }; }  // 0x00c6acc0
class cSPCreatureBase;
extern "C" cSPCreatureBase* BuildingTarget(cSPCreatureBase* pCreature) throw(...);  // 0x00d99500
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900*, int);  // 0x00da6270
namespace SP { extern const float kFlThirty; }  // 0x014853bc
namespace SP { cPlanetModel* PlanetModel(); }
extern "C" void Fn_00d3d420(void* logHolder);
extern float const kOne;
namespace SP { class cIApp; }
namespace SP { ::SP::cIApp* App(); }  // 0x0067dd10
namespace EA { namespace Messaging { class Server; } }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cActionCircle;
#pragma intrinsic(_ReadWriteBarrier)

// unnamed retail callees and globals (address in the comment)

extern "C" void FUN_00ad48b0();
extern "C" void FUN_00ae72d0();


// ---- items of slice s00d90640 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVN(n) virtual void pv##n();
typedef ObstaclePoint Vec3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
struct StimulusSlot { uint32_t mId; void* mpTarget; };
struct IterEntry { uint8_t pad0[8]; void* mpObject; };
struct AuxGeom { uint8_t pad00[8]; float f08; uint8_t pad0c[8]; float f14; };
class cActionCircle_s00d9_0640 {                                   // 0x00afae50 / 0x00d5c470 / 0x00d5c580
public:
};
class cAgentPos {                                       // 0x00afad70
public:
};
class cBehaviorAgent {                                  // the object at cSPCreatureCitizen+0xfb8
public:
    uint8_t       mPad000[0x70];                        // +0x000
    cActionCircle_s00d9_0640 mCircle070;                           // +0x070
    uint8_t       mPad071[0xd4 - 0x71];                 // +0x071 .. +0x0d3
    cAgentPos     mPos;                                 // +0x0d4
    uint8_t       mPad0D5[0x1a8 - 0xd5];                // +0x0d5 .. +0x1a7
    int           mn1A8;                                // +0x1a8
    int           mn1AC;                                // +0x1ac
    uint8_t       mPad1B0[0x1bc - 0x1b0];               // +0x1b0 .. +0x1bb
    cActionCircle_s00d9_0640 mCircle1BC;                           // +0x1bc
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

};
class cBehaviorStimuliOwner {
public:
    uint8_t  mPad000[8];                                // +0x00
    uint8_t  mPadStim[0x1c8 - 8];                       // +0x08 .. +0x1c7
    uint32_t mn1C8;                                     // +0x1c8
};
class cLocomotiveObject_s00d9_0640 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    virtual Vec3* GetPosition();                        // +0x2c
    PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20) PVN(21)
    PVN(22) PVN(23) PVN(24) PVN(25)
    virtual void* GetAux68();                           // +0x68
    uint8_t mPad04[0x5c];                               // +0x04 .. +0x5f (size 0x60)
    char IsNearGoal();                                  // 0x00c42e20
};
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
};
class cCommunity_s00d9_0640 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20)
    PVN(21)
    virtual float GetCap58();                           // +0x58
    uint8_t mPad04[0x34];                               // +0x04 .. +0x37 (size 0x38)
};
class cPlanetModel_s00d9_0640;
class cGameNounManager_s00d9_0640 {
public:
    PVN(0)
    int* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, void* key);   // 0x00b21340
};
class cSPCreatureCitizen_s00d9_0640 {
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
    uint8_t  mPad160[0x448];                            // +0x160 .. +0x5a7
    cCommunity_s00d9_0640 mCommunity;                              // +0x5a8 (size 0x38)
    float    mf5E0;                                     // +0x5e0
    uint8_t  mPad5e4[0x568];                            // +0x5e4 .. +0xb4b
    cBehaviorStimuliOwner* mpB4C;                       // +0xb4c
    uint8_t  mPadB50[0x440];                            // +0xb50 .. +0xf8f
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
        void InterruptAnimation(int anim, int a, int b);    // 0x00c12310
    int  PlayAnimation(int anim, int a, int b);         // 0x00c12190
    char AnimationFinished(int anim);                   // 0x00c123f0
};

bool FUN_00c38990(void* self, int flag);                // 0x00c38990
struct cLocoWrapper { void FUN_00b45410(cLocomotiveObject_s00d9_0640* p); }; // 0x00b45410
namespace SP { cLocoWrapper* GonzagoPhysics(); }                          // 0x00b3d310

extern "C" void FUN_00ad48b0();
extern "C" void FUN_00ae72d0();

// ---- items of slice s00d90640 end

// ---- items of slice s00d990a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SPGonzago/GonzagoCreatureHelpers.h"
struct cCombatantSlot;
void * TribeArchetypeData(unsigned int);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
// ---- items of slice s00d990a0 end

// ---- items of slice s00d99ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float sqrtf(float);
extern "C" extern float DAT_0169f2f4;    // 0x0169f2f4
extern "C" extern float DAT_0169f2a4;    // 0x0169f2a4
extern "C" extern float DAT_0169f2a8;    // 0x0169f2a8
extern "C" extern float DAT_0169f2ac;    // 0x0169f2ac
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
extern "C" extern const Matrix33 DAT_0169f300;    // 0x0169f300
extern "C" extern float DAT_01471064;    // 0x01471064 (0.5f)
extern "C" extern void* DAT_016c7aa4;    // 0x016c7aa4
typedef unsigned int uint;
void  FUN_0059aed0(void* dst, const void* src, int a); // 0x0059aed0
namespace SP { cObstacleManager* ObstacleManager(); }                     // 0x00b3d3c0 (obstacle manager getter)
void* FUN_00b815a0(...);                               // 0x00b815a0 (transform point)
void* __fastcall FUN_00af9ff0(void* self, void* dummy, int i);  // 0x00af9ff0 (ret 4)
typedef void* (__thiscall *PFN_Find)(void*, int);
typedef int   (__thiscall *PFN_Tag)(void*);
typedef bool  (__thiscall *PFN_Query)(void*);
typedef void* (__thiscall *PFN_NoArg)(void*);
typedef cSPBoundingBox* (__thiscall *PFN_BoundingBox)(void*);
Vec3*     FUN_0059aed0(Vec3* dst, const float* src, void* a);                  // 0x0059aed0
typedef void* (__thiscall *PFN_Bounds)(void*, void*);   // vtable +0x6c: float* bounds
typedef bool  (__thiscall *PFN_Test)(void*);            // vtable +0x48/+0x58
typedef float (__thiscall *PFN_Float)(void*);           // vtable +0x74
typedef void  (__fastcall *PFN_Sort)(void* self, void* dummy, Vec3* centre, float tag,
                                     void*** list, void* a5,
                                     bool (__cdecl *cb)(void*, uint), void* a7);
typedef float (__thiscall *PFN_Radius)(void*);          // vtable +0x74
typedef float*(__thiscall *PFN_Point)(void*);           // vtable +0x2c
typedef void  (__thiscall *PFN_Release)(void*);         // vtable +0xc0
void* __fastcall FUN_00b815a0(void* self, void* dummy, void* dst, float* p); // 0x00b815a0 (ret 8)
// ---- items of slice s00d99ff0 end

// ---- items of slice s00d9af60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" extern float g_fltMax;        // 0x0147c190 (FLT_MAX)
extern "C" extern char  kWildAnimalSocial[];   // 0x0147c198
extern "C" extern char  kGiftInField[];        // 0x0147c1ac
struct Creature;                       // cSPCreatureBase / cSPCreatureCitizen
struct Loco;                           // cLocomotiveObject, addressed as creature + 0xc0
struct AnimHandle {
    char  pad0[0xc];
    int   mState;         // +0xc
    int   mId;            // +0x10
    int   mKind;          // +0x14
    float mValue;         // +0x18
    int   mExtra;         // +0x1c
};
struct GoalTableEntry {               // at behaviour-tree-data + 0x1d0
    char pad0[8];
    int  mKey;                        // +0x08 (== 0x546e8804 when the table is live)
    int  mIndex;                      // +0x0c
};
struct BehaviorTreeData {
    char            pad0[0x8];
    char mStimuli[1];    // +0x08 (the Stimuli container)
    char            pad8[0x164 - 0x09];
    char            mTable[1];    // +0x164 (stride-0xac entries, field 0 read by 0x00d9b480)
    char            pad164[0x1d0 - 0x165];
    GoalTableEntry  mGoalTable;   // +0x1d0
};
struct BehaviorMgr;                       // cAgentOrderManager singleton
struct BehaviorMgr {
    void        Activate(int a, int b, void* c, float f, void* d, void* e);        // 0x00bca810 (ret 0x18)
    Creature*   At(int idx);                                                       // 0x00bc9b10 (ret; [ecx+0x14]+idx)
    Creature*   At();                                                              // 0x00bc9b10 (0-arg overload)
    char        pad0[0x1a4];
    int         mKey1a4;                                                           // +0x1a4
    int         mKey1a8;                                                           // +0x1a8
};
struct Creature {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s0a();
virtual void s0b();
virtual void s0c();
virtual void s0d();
virtual void s0e();
virtual void s0f();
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
virtual void s1a();
virtual void s1b();
virtual void s1c();
virtual void s1d();
virtual void s1e();
virtual void s1f();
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
virtual void s2a();
virtual void s2b();
virtual void s2c();
virtual void s2d();
virtual void s2e();
virtual void s2f();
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
virtual void s3a();
virtual void s3b();
virtual void s3c();
virtual void s3d();
virtual void s3e();
virtual void s3f();
    virtual void s40();
    virtual void SetTarget(void* o, int a, int b);        // +0x84 (slot 0x84/4)
    virtual void* QueryObj(uint id);                      // +0x18c (slot 0x18c/4)
    char   pad4[0xc - 4];
    float  mX;                                            // +0x0c (compared by 0x00d9b4e0)
    char   pad10[0x34 - 0x10];
    int    mSub34;                                        // +0x34 (agent-order node key)
    char   pad38[0x1a4 - 0x38];
    int    mOrderKey1a4;                                  // +0x1a4
    int    mOrderKey1a8;                                  // +0x1a8 (compared by 0x00d9b2d0)
    char   pad1ac[0xb20 - 0x1ac];
    void*  mpAux;                                         // +0xb20
    char   padb24[0xb28 - 0xb24];
    char   mGroupData[0x20];                              // +0xb28
    BehaviorMgr* mpAgentOrders;                           // +0xb48
    BehaviorTreeData* mpBehaviorTreeData;                 // +0xb4c
    char   padb50[0xb54 - 0xb50];
    int    mpAnimating;                                   // +0xb54 (cAnimatingCreature*)
    uint   mFlagsB58;                                     // +0xb58

    uint   GetNounID();                                   // virtual +0x20
    int    GetSocialGoal();                               // 0x00c0e6a0
    bool   IsLeader();                                    // 0x00c232d0 (citizen)
};
struct Loco {
    char pad0[0xc0];
};
// ---- items of slice s00d9af60 end

// ---- items of slice s00d9bee0 begin (TODO(rewrite): local stubs, replace by canonical classes)


extern "C" float g_147c194 = 1.5258789e-05f;    // 0x0147c194  1.5258789e-05
extern "C" float g_1473c70 = 10.0f;    // 0x01473c70  10.0f
#pragma warning(disable : 4100)
typedef unsigned int u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct Simulator_cCreatureBase;
struct IRefCount {
    virtual void AddRef();                               // +0x00 (slot 0)
    virtual void Release();                              // +0x04 (slot 1)
};
struct ICreatureNoun : VPad<6, IRefCount> {              // slots 0x08..0x1c
    virtual u32 GetNounID();                             // +0x20 (slot 8)
};
struct ICreatureVerb : VPad<24, ICreatureNoun> {         // slots 0x24..0x80
    virtual void* FUN_84(void* p, int a, int b);         // +0x84 (slot 33)
};
struct ICreatureCombat : VPad<11, ICreatureVerb> {       // slots 0x88..0xb0
    virtual void* FUN_b4(int slot);                      // +0xb4 (slot 45)
};
struct ICreatureMisc : VPad<7, ICreatureCombat> {        // slots 0xb8..0xd0
    virtual bool FUN_d4();                               // +0xd4 (slot 53)
};
struct ILocoPos : VPad<11, IEmpty> {
    virtual const Vec3* GetPosition();                   // +0x2c (slot 11)
};
struct ILocoRadius : VPad<17, ILocoPos> {
    virtual float GetRadius();                           // +0x74 (slot 29)
};
struct cLocomotiveObject_s00d9_bee0 : VPad<29, ILocoRadius> {
    virtual void FUN_ec();                               // +0xec (slot 59)

    bool  IsNearGoal();                                  // 0x00c42e20
    void* FUN_00c41ec0();                                // 0x00c41ec0  -> object with flags at +0x70
};
struct cMemoryBlockSlot {                                // stride 0xc
    bool  mbUsed;                                        // +0x00
    u8    pad01[3];
    void* mpObject;                                      // +0x04
    u32   mExtra;                                        // +0x08
};
struct cMemoryBlock {
    u8              pad000[0x18];
    u32             mCount;                              // +0x18
    u8              pad01c[0x04];
    cMemoryBlockSlot mSlots_20[0x21];                    // +0x20 .. 0x1ac
    Simulator_cCreatureBase* mpOwner;                            // +0x1ac
    u32             mField_1b0;                          // +0x1b0
};
struct cBehaviorTree {
    void*            mpVtbl;                             // +0x00
    u8               pad04[0x04];
    Stimuli mStimuli_08;                                 // +0x08
    u8               pad1d0[0x600 - 8 - sizeof(Stimuli)];
    cMemoryBlock*    mpBlock_600;                        // +0x600

};
struct cCreatureCombatPart {                             // subobject at creature+0x34
    u8    pad00[0x01];
    void* FUN_00cee330();                                // 0x00cee330
};
struct Simulator_cCreatureBase : ICreatureMisc {
    u8                  pad04[0x34 - 0x04];
    cCreatureCombatPart mCombatPart_34;                  // +0x34
    u8                  pad35[0xc0 - 0x35];
    cLocomotiveObject_s00d9_bee0   mLoco_c0;                        // +0xc0
    u8                  padc4[0xb4c - 0xc4];
    cBehaviorTree*      mpTree_b4c;                      // +0xb4c
    u32                 padb50[0x02];
    u32                 mFlags_b58;                      // +0xb58
    u8                  padb5c[0xfc8 - 0xb5c];
    u32                 mStealthTime_fc8;                // +0xfc8

    void*                  ApplyCombatTarget();          // 0x00c0ee90
    void*                          GetTargetAsCreature();        // 0x00c0ee70
    void*                  GetSocialGoal();              // 0x00c0e6a0
    void                   MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* dir,
                                                        float a, float b);                        // 0x00c1c5c0
    bool                   AnimationFinished(void* h);                                            // 0x00c12400
    cCombatantSlot *FindSlotByCombatant(int slot, unsigned int *out);                                // 0x00c0fa10
};
struct cCombatTarget {                                   // result of cCreatureCombatPart::FUN_00cee330
    u8  pad000[0x12c];
    int mType_12c;                                       // +0x12c
    u8  pad130[0x04];
    u8  mSlot_134[0x01];                                 // +0x134
};
struct CONJURE_FOOD_out {
    int   mState;                                        // +0x00
    void* mAnimHandle;                                   // +0x04
    int   mField_08;                                     // +0x08
    int   mField_0c;                                     // +0x0c
    char  pad10[0x08];                                   // +0x10 .. +0x17
    float mf18;                                          // +0x18
};
struct cFloatVec {
    u8    pad00[0x10];
    void* mpData_10;                                     // +0x10  element base
    int   mCount_14;                                     // +0x14  element count
    int   mCap_18;                                       // +0x18  capacity

    void push_back(float a, float b);                    // 0x00e315f0
};
struct cScaleHelper {
    u8    pad000[0x0c];
    void* mpField_0c;                                    // +0x0c  -> object whose +0x550 is read
    u8    pad10[0x34 - 0x10];
    float mFloat_34;                                     // +0x34
    float mFloat_38;                                     // +0x38
    u8    pad3c[0xe8 - 0x3c];
    cFloatVec* mpVec_e8;                                 // +0xe8  spd vector of float pairs
    int   mField_ec;                                     // +0xec

    void FUN_00d9ccc0(float a, float b);                 // 0x00d9ccc0
};
// ---- items of slice s00d9bee0 end

// ---- items of slice s00d9cd90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00af9ff0(void* circle, int idx);      // SlotAt
extern "C" void* __cdecl FUN_00c41ec0(void* x);                    // 0x00c41ec0
extern "C" void  __cdecl FUN_00d9b950(void* arr, void* a, int n, float f1, float f2,
                                      float f3, float f4, float f5, float f6,
                                      float f7, float f8, void* cmp);  // 0x00d9b950

struct HeapBase0_d9da80 { char pad[0xc0]; };
struct HeapBase1_d9da80 { int key; };
struct HeapNode_d9da80 : HeapBase0_d9da80, HeapBase1_d9da80 { };
struct HeapCmp_d9da80 {
  float x, y, z;
  HeapCmp_d9da80(const HeapCmp_d9da80& o) : x(o.x), y(o.y), z(o.z) {}
};               // distance-to-point comparator (operator() at 0x00ac0730)
extern "C" void  __cdecl FUN_00d9b9b0(HeapNode_d9da80** arr, int top, int pos,
                                      HeapNode_d9da80* value, HeapCmp_d9da80 cmp);  // 0x00d9b9b0 promote_heap
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
inline void* VCall0(void* o, int off) { return ((void* (*)(void*))VFn(o, off))(o); }
struct S {
  void  FUN_00d9cd90();                              // 0x00d9cd90 SWARM tick
  // 0x00d9d1e0 retail is cdecl: creature, four unused dwords, then the state record (callback table entry)
  void  FUN_00d9d9a0(void* arr, int a, int n, int i, int v,
                     float f1, float f2, float f3, float f4,
                     float f5, float f6, float f7, void* cmp);  // 0x00d9d9a0
  void  FUN_00d9da80(void* arr, void* a, int n, int i, float f1,
                     float f2, float f3);                       // 0x00d9da80 (see the free function)
};
// ---- items of slice s00d9cd90 end

// ---- items of slice s00d9dce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
class cDispatchObject {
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
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void CallVoid();                    // +0xec
    virtual void v3c();
    virtual void v3d();
    virtual char CallChar();                    // +0xf8
};
class nBehaviorTree {
public:
    uint8_t mPad000[0x08];                      // 0x000
    Stimuli mStimuli;                  // 0x008

    uint8_t mPad_600[0x600 - 0x008 - sizeof(Stimuli)];
    void* mpCurrentTask;                        // 0x600
};
struct cFoundTarget {
    void* mpObject;                             // 0x000
    uint32_t mnField04;                         // 0x004
    uint32_t mnField08;                         // 0x008
    uint32_t mnField0c;                         // 0x00c
    float mfField10;                            // 0x010
    uint32_t mnField14;                         // 0x014
};
struct cBehaviorCallback {
    void* mpTarget;                             // 0x000
    void* mpOwner;                              // 0x004
    void* mpHandler;                            // 0x008
};
class cLocationComponent {
public:
};
class cSimCreature {
public:
    int32_t InterruptAnimation(uint32_t nAnimId, int32_t nA, int32_t nB);
    char AnimationFinished(uint32_t nAnimId);
    char WaitForAnimEvent(uint32_t nEventId, void* pData, int32_t nA,
                          uint32_t nAnimId, int32_t nB);
    void SetCombatEngaged(char bEngaged);

    uint8_t mPad000[0x34];                      // 0x000
    cLocationComponent mLocation;               // 0x034
    uint8_t mPad038[0x88];                      // 0x038
    cDispatchObject mMovement;                  // 0x0c0
    uint8_t mPad0c4[0xa88];                     // 0x0c4
    nBehaviorTree* mpBehaviorTree;              // 0xb4c
};
class cBehaviorHandler {
public:
    virtual void Method00();                    // slot 0x00
    virtual void Method04();                    // slot 0x04
};
class cPoolObject {
public:
    virtual void AddRef();                      // slot 0x00
    char pad04[4];                              // +0x04
    virtual void Destroy();                     // slot 0x08
};
cSPCreatureBase *WatchMemoryBlock(cStimulusContext *pBlock);
// ---- items of slice s00d9dce0 end

// ---- items of slice s00d8f7a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
typedef signed   int   i32;
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
typedef i32      (__thiscall *Fn_i_v)(void*);
typedef float    (__thiscall *Fn_f_v)(void*);
typedef Vector3* (__thiscall *Fn_v3_v)(void*);
typedef void*    (__thiscall *Fn_p_v)(void*);
struct cSPCreatureBase_s00d8_f7a0;                       // defined below
struct nSPBehaviorTree_s00d8_f7a0 {
    u8               m_pad00[0x08];
    Stimuli m_stimuli;               // +0x08
};
struct cAgentOrderManager {                   // creature + 0xb48
    i32  Activate(i32 a, i32 b, void* sim, float f, void* p, void* sim2); // 0x00bca810
    void PopFront();                           // 0x00bcaf40
};
struct cGameNounManager_s00d8_f7a0 {                     // SP::NounManager() (0x00b3d300)
    i32* GetGameDataVector(void* a, void* b, void* c, void* d, void* id); // 0x00b21340
};
struct cSPCreatureBase_s00d8_f7a0 {
    void*  m_vftable;                          // +0x000
    u8     m_pad004[0xc0 - 0x004];
    void*  m_spatial_vftable;                  // +0x0c0  embedded spatial object
    u8     m_pad0c4[0x5a8 - 0x0c4];
    u8     m_contact5a8[0x8];                  // +0x5a8  (arg of FUN_00bfc430)
    u8     m_pad5b0[0xb20 - 0x5b0];
    void*  m_pB20;                             // +0xb20
    u8     m_padB24[0xb28 - 0xb24];
    u8     m_subB28[0x20];                     // +0xb28  (arg of FUN_00b3d4c0)
    cAgentOrderManager* m_pOrderMgr;           // +0xb48
    nSPBehaviorTree_s00d8_f7a0*    m_pBehaviorTree;       // +0xb4c
    void*  m_pB54;                             // +0xb54  owner; +0x17c is a list head
    u32    m_flagsB58;                         // +0xb58
    u8     m_padB5c[0xb5e - 0xb5c];
    u8     m_flagB5E;                          // +0xb5e
    u8     m_padB5f[0xe8c - 0xb5f];
    i32    m_combatActiveE8C;                  // +0xe8c
    i32    m_combatNextE90;                    // +0xe90
    float  m_combatStrikeE94;                  // +0xe94
    u32*   m_bitsBeginE98;                     // +0xe98  eastl bit vector
    u32*   m_bitsEndE9C;                       // +0xe9c
    u32*   m_bitsCapEA0;                       // +0xea0
    u8     m_padEA4[0x140c - 0xea4];
    void** m_iterBegin140C;                    // +0x140c
    void** m_iterEnd1410;                      // +0x1410

};
void* FUN_00c9d9e0();                               // 0x00c9d9e0
extern "C" u32    DAT_018c6d19;
static Vector3* Spatial_Position(void* spatial) { return ((Fn_v3_v)VTSLOT(spatial, 0x2c))(spatial); }
static float    Spatial_Radius  (void* spatial) { return ((Fn_f_v )VTSLOT(spatial, 0x74))(spatial); }
namespace SP {
struct cGrowlTarget {
    void* m_vftable;          // +0x000
    u8    m_pad004[0x10 - 0x4];
    void* m_pObserver10;      // +0x010
    u8    m_pad14[0x120 - 0x14];
    void* m_pSpatial120;      // +0x120
};
}
// ---- items of slice s00d8f7a0 end

// @ 0x00d90320
namespace SP {
i32 Creature_GrowlTargetInRange(cSPCreatureBase_s00d8_f7a0* pSelf, float range)
{
    i32* pVec = ((cGameNounManager_s00d8_f7a0*)SP::NounManager())->GetGameDataVector(
                    (void*)FUN_00c03520, (void*)FUN_00b3d870, (void*)FUN_00c9d9e0,
                    (void*)FUN_00c03520, (void*)&DAT_018c6d19);
    if (pVec[1] == pVec[2])
        return 0;

    Vector3* pSelfPos = Spatial_Position((void*)&pSelf->m_spatial_vftable);
    void** itEnd   = pSelf->m_iterEnd1410;
    void** itBegin = pSelf->m_iterBegin140C;
    if (itBegin == itEnd)
        return 0;

    if (FUN_00c03520((ObjB*)*itBegin) == 0)
        FUN_00b3d870((void**)&itBegin);
    if (itBegin == itEnd)
        return 0;

    for (;;) {
        void* pItem = *itBegin;
        cGrowlTarget* pTarget = (cGrowlTarget*)*(void**)((u8*)pItem + 0x10);
        if (pTarget != 0) {
            void* id = ((Fn_v3_v)VTSLOT(pTarget, 0x20))(pTarget);
            cGrowlTarget* pResolved;
            if (id == (void*)0x018c8f0c)
                pResolved = (cGrowlTarget*)FUN_00c9d9e0();
            else if (id == (void*)0x1e4daae)
                pResolved = (cGrowlTarget*)((Fn_v3_v)VTSLOT(pTarget, 0x20))(pTarget);
            else
                goto advance;

            if (pResolved != 0) {
                Vector3* pPos = Spatial_Position(pResolved->m_pSpatial120);
                float dx = pSelfPos->x - pPos->x;
                float dy = pSelfPos->y - pPos->y;
                float dz = pSelfPos->z - pPos->z;
                float r  = Spatial_Radius(pResolved->m_pSpatial120);
                if (dx * dx + dy * dy + dz * dz < r * r) {
                    i32 stim = (i32)pSelf->m_pBehaviorTree->m_stimuli.Find(0, 0x4000);
                    void* pAnim = (void*)GetStimulusCreature((cStimulusContext *)stim);
                    if (pAnim != 0) {
                        void* a = ((Fn_p_v)VTSLOT(pAnim, 0xc))(pAnim);
                        i32 b = ((Fn_i_v)VTSLOT(a, 0x4c))(a);
                        i32 c = ((Fn_i_v)VTSLOT(pTarget, 0x4c))(pTarget);
                        if (b == c)
                            break;
                    }
                    void* pOwner = ((COps_s00c0_4590*)pSelf)->FUN_00c04590();
                    if (pOwner != 0) {
                        Vector3* q1 = Spatial_Position(pResolved->m_pSpatial120);
                        Vector3* q2 = (Vector3*)((SP::cNearNoun*)pSelf)->GetPosition();
                        float ex = q2->x - q1->x;
                        float ey = q2->y - q1->y;
                        float ez = q2->z - q1->z;
                        float lim = Spatial_Radius(pResolved->m_pSpatial120);
                        void* pm = ((void*)((SP::cSPCreatureBase*)pSelf)->GetArchetype());
                        float scale;
                        if (pm == 0)
                            scale = 1.25f;
                        else
                            scale = *(float*)((u8*)pm + 900);
                        if (!((C_s00c0_bd70*)pSelf)->Flag388()) {
                            float lim2 = (float)sqrt((double)((float)(*(i32*)((u8*)((COps_s00c0_4590*)pSelf)->FUN_00c04590() + 0xf4) *
                                                                 (lim * scale)) * (lim * scale)));
                            if (ex * ex + ey * ey + ez * ez > (lim + lim2) * (lim + lim2))
                                ;
                        }
                        if (ex * ex + ey * ey + ez * ez <= (lim + 0.0f) * (lim + 0.0f))
                            return 0;
                    }
                    return 1;
                }
            }
        }
    advance:
        do {
            itBegin++;
            if (itBegin == itEnd)
                return 0;
        } while (FUN_00c03520((ObjB*)*itBegin) == 0);
        if (itBegin == itEnd)
            return 0;
    }
    return 0;
}
}  // namespace SP

namespace SP {
// A filtering iterator over the neighbour list of a citizen: the current and end positions plus the
// predicate that skips entries.
struct cNeighbourFilter_d90950 { bool IsValid(IterEntry* pEntry); };        // 0x00c03520 (thiscall, ret 4)
struct cNeighbourIterator_d90950 {
    IterEntry** mpCur;
    IterEntry** mpEnd;
    cNeighbourFilter_d90950 mFilter;                    // +8
};
struct cGameObjectVector_d90950 {
    cGameObject** mpBegin;
    cGameObject** mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
};
// cGameNounManager::GetGameDataVector's result: the nouns of one class.
struct cVehicleList_d90950 {
    uint32_t mField00;
    cGameObjectVector_d90950 mVehicles;                   // +4
};
}  // namespace SP

// The vehicle with its stimulus-target part (+0x508) as a base class.
struct cVehicleHead_d90950 { uint8_t mPad00[0x508]; };
struct cVehicleStimulusPart_d90950 { uint8_t mStimulus508; };
struct cVehicleParts_d90950 : cVehicleHead_d90950, cVehicleStimulusPart_d90950 {};

const int kUFOClassId_d90640 = 0x018ebadc;               // the class id RegisterNounType gives cSPGameDataUFO
static __forceinline float DistanceSq_d90640(const ::Vec3& a, const ::Vec3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}
struct DramaState_d90640 {
    uint8_t mPad00[0x6c];
    uint32_t mField6c : 2;
    uint32_t mbActive : 1;                               // +0x6c, bit 2
    bool IsActive() const { return mbActive; }
};

// @ 0x00d90640
namespace SP {
float FUN_00d90640(cSPCreatureCitizen_s00d9_0640* p, void* a2, void* a3, uint32_t flags, void* pStimuli, char* pOut)
{
    cSPCreatureCitizen_s00d9_0640* const pSelf = p;
    DramaState_d90640* const pDrama = (DramaState_d90640*)SP::DramaManagerInstance();
    if ((flags & 0x800000) == 0 && ((flags & 0x400) != 0 || (pDrama != 0 && pDrama->IsActive()))) {
        ::Vec3* const pPos = pSelf->mLoco.GetPosition();
        cGameObject* pBest = 0;
        float bestSq;
        if (((C_s00c0_bd70*)pSelf)->Flag388()) {
            const AuxGeom* const pBounds = (AuxGeom*)pSelf->mLoco.GetAux68();
            const float range = (pBounds->f14 - pBounds->f08) + 20.0f;
            bestSq = range * range + 1600.0f;

            cNeighbourIterator_d90950 it;
            it.mpCur = (IterEntry**)pSelf->mp140C;
            it.mpEnd = (IterEntry**)pSelf->mp1410;
            if (it.mpCur != it.mpEnd && !it.mFilter.IsValid(*it.mpCur))
                FUN_00b3d870((void**)&it);    // advance to the next valid entry
            if (it.mpCur == it.mpEnd)
                return 0.0f;
            while (it.mpCur != it.mpEnd) {
                cGameObject* const pObject = (cGameObject*)(*it.mpCur)->mpObject;
                if (pObject != 0 && pObject->GetType20() == kUFOClassId_d90640 && !((SP::cSPGameDataUFO*)pObject)->TestFlag(SP::cSPGameDataUFO::kFlagCloaked)) {
                    ::Vec3* const pOther = pObject->mLoco34.GetPosition();
                    const float distSq = DistanceSq_d90640(*pOther, *pPos);
                    if (distSq < bestSq) {
                        pBest = pObject;
                        bestSq = distSq;
                    }
                }
                do {
                    ++it.mpCur;
                    if (it.mpCur == it.mpEnd)
                        break;
                } while (!it.mFilter.IsValid(*it.mpCur));
            }
        } else {
            cPlanetModel_s00d9_0640* const pPlanet = ((cPlanetModel_s00d9_0640*)SP::PlanetModel());
            bestSq = 2900.0f;
            cGameNounManager_s00d9_0640* const pNouns = ((cGameNounManager_s00d9_0640*)SP::NounManager());
            cGameObjectVector_d90950& ufos = ((cVehicleList_d90950*)pNouns->GetGameDataVector(CreateGameDataVector, Fn_00d3d420, FUN_00ad48b0, (void*)FUN_00b1e500, (void*)kUFOClassId_d90640))->mVehicles;
            cGameObject** i = ufos.mpBegin;
            cGameObject** const iEnd = ufos.mpEnd;
            if (i == iEnd)
                return 0.0f;
            for (; i != iEnd; ++i) {
                cGameObject* const pObject = *i;
                if (!((SP::cSPGameDataUFO*)pObject)->TestFlag(SP::cSPGameDataUFO::kFlagCloaked)) {
                    ::Vec3* const pOther = pObject->mLoco34.GetPosition();
                    const float distSq = DistanceSq_d90640(*pOther, *pPos);
                    if (distSq < bestSq) {
                        ::Vec3 surface;
                        ((SP::cPlanetModel_s00b8_15a0__match*)pPlanet)->DirectionToSurfacePosition((cSPVector3*)&surface, (const cSPVector3*)pOther);
                        if (DistanceSq_d90640(*pOther, surface) < 2500.0f) {
                            pBest = pObject;
                            bestSq = distSq;
                        }
                    }
                }
            }
        }

        if (pBest != 0) {
            if (pStimuli != 0)
                ((behavior_stimuli*)pStimuli)->GetAny();
            *pOut = 1;
            ((StimulusSlot*)pStimuli)->mpTarget = static_cast<cVehicleStimulusPart_d90950*>((cVehicleParts_d90950*)pBest);
            return 1.0f;
        }
    }
    return 0.0f;
}
}  // namespace SP

namespace SP {
const int kVehicleClassId_d90950 = 0x18c6de8;            // the class id RegisterNounType gives cVehicle
}  // namespace SP

// @ 0x00d90950
namespace SP {
float FUN_00d90950(cSPCreatureCitizen_s00d9_0640* p, void* a2, void* a3, uint32_t a4, void* pStimuli, char* pOut)
{
    cGameNounManager_s00d9_0640* const pNouns = ((cGameNounManager_s00d9_0640*)SP::NounManager());
    cGameObjectVector_d90950& vehicles = ((cVehicleList_d90950*)pNouns->GetGameDataVector(CreateGameDataVector, Fn_00d3d420, FUN_00ae72d0, (void*)FUN_00b1e500, (void*)kVehicleClassId_d90950))->mVehicles;
    if (vehicles.empty())
        return 0.0f;

    const int id = p->GetIdentity();
    cNeighbourIterator_d90950 it;
    it.mpCur = (IterEntry**)p->mp140C;
    it.mpEnd = (IterEntry**)p->mp1410;
    if (it.mpCur != it.mpEnd && !it.mFilter.IsValid(*it.mpCur))
        FUN_00b3d870((void**)&it);    // advance to the next valid entry
    while (it.mpCur != it.mpEnd) {
        cGameObject* pVehicle = (cGameObject*)(*it.mpCur)->mpObject;
        if (pVehicle != 0 && pVehicle->GetType20() == kVehicleClassId_d90950 && pVehicle->GetIdentity4c() != id) {
            if (pStimuli != 0)
                ((behavior_stimuli*)pStimuli)->GetAny();
            *pOut = 1;
            ((StimulusSlot*)pStimuli)->mpTarget = static_cast<cVehicleStimulusPart_d90950*>((cVehicleParts_d90950*)pVehicle);
            return 1.0f;
        }
        do {
            ++it.mpCur;
            if (it.mpCur == it.mpEnd)
                return 0.0f;
        } while (!it.mFilter.IsValid(*it.mpCur));
    }
    return 0.0f;
}
}  // namespace SP

namespace SP {
static inline bool IsBelowCap_d90a60(cSPCreatureCitizen_s00d9_0640* q, float& slot)
{
    slot = q->mf5E0;
    return slot < q->mCommunity.GetCap58();
}
}  // namespace SP

// @ 0x00d90a60
namespace SP {
float FUN_00d90a60(cSPCreatureCitizen_s00d9_0640* p)
{
    SP::eGameMode mode = SP::GetCurrentGameMode();
    _ReadWriteBarrier();
    cSPCreatureCitizen_s00d9_0640* q = p;
    if ((mode == SP::kSpaceMode && q->mf5E0 <= 0.0f) ||
        (SP::GetCurrentGameMode() == SP::kCivMode && IsBelowCap_d90a60(q, (float&)p)))
        return 1.0f;
    return 0.0f;
}
}  // namespace SP


// @ 0x00d99550
int32_t IsAnimRunning(cAnimState* pState)
{
    if (pState == 0 || pState->mfProgress < 1.0f)
        return true;
    return false;
}

// @ 0x00d99570
unsigned char PlayIdleAnimation(cSPCreatureBase* pCreature, uint32_t nAnimID, uint32_t nFlags)
{
    if (pCreature == 0 || pCreature->mB4c == 0)
        return false;
    cAnimState* pState = (cAnimState*)((Stimuli*)&pCreature->mB4c->mPlayer)->Find(nAnimID, nFlags);
    int running = (pState == 0 || pState->mfProgress < 1.0f) ? 1 : 0;
    return static_cast<unsigned char>(running);
}

// @ 0x00d995c0
bool RingNodeMatches(cTreeRing* pRing, const uint32_t* pValue)
{
    uint32_t nValue = *pValue;
    bool bMatches = pRing->mpNodes[(pRing->mnIndex + 3) * 3]->GetID() == nValue;
    return bMatches;
}

// @ 0x00d995f0
void ForwardWalkTree(float fA, double dB, void* pC, void* pD, void* pE, void* pF, void* pG, void* pH)
{
    WalkTree(fA, dB, (Node_s00bc_8ff0*)pC, (int)pD, (Cursor*)pE, (int)pF, (int)pG, (int)pH);
}

// @ 0x00d99630
bool StepIndex(int32_t* pnValue, int32_t* pnStep, bool* pbBounced, int32_t nLimit, int32_t nMode)
{
    *pbBounced = false;
    switch (nMode) {
    case 0: {
        if (*pnValue + *pnStep < 0 || *pnValue + *pnStep >= nLimit) {
            *pbBounced = true;
            *pnStep = -*pnStep;
        }
        *pnValue += *pnStep;
        return true;
    }
    case 1:
        if (*pnValue == nLimit - 1)
            return false;
        (*pnValue)++;
        return true;
    case 2:
        if (*pnValue == nLimit - 1)
            *pnValue = 0;
        else
            (*pnValue)++;
        return true;
    }
    return false;
}

// @ 0x00d996b0
void MakeStimulusDesc(uint32_t nID, uint32_t nUnused, const Vector3* pOffset, sStimulusDesc* pOut)
{
    pOut->mID = nID;
    pOut->mMax = 1;
    pOut->mCount = 1;
    pOut->mOffset = *pOffset;
}

// @ 0x00d996e0
void CopyStimulusFlat(const sStimulusFlat* pSrc, sStimulusRotated* pDst)
{
    pDst->mFieldSrc00 = pSrc->mField00;
    pDst->mFieldSrc04 = pSrc->mField04;
    pDst->mOffset = pSrc->mOffset;
    pDst->mFieldSrc08 = pSrc->mField08;
    pDst->mField18 = pSrc->mField18;
    pDst->mField1c = pSrc->mField1c;
    pDst->mField20 = pSrc->mField20;
    pDst->mf24 = pSrc->mf24;
}

// @ 0x00d99730
void AssignStimulus(const sStimulusRecord* pSrc, sStimulusAssignment* pDst)
{
    pDst->mpA = pSrc->mpA;
    pDst->mpB = pSrc->mpB;
    pDst->mOffset = pSrc->mOffset;
    pDst->mpC = pSrc->mpC;
    pDst->mField18 = pSrc->mField18;
    pDst->mField1c = pSrc->mField1c;
    pDst->mField20 = pSrc->mField20;
    pDst->mf24 = pSrc->mf24;
}

// @ 0x00d9afe0
void FUN_00d9afe0(Creature* self)
{
    ((Stimuli*)self->mpBehaviorTreeData->mStimuli)->ClearAll(0x10000, 0);
    typedef void (__thiscall *SetTargetFn)(Creature*, void*, int, int);
    ((SetTargetFn)(*(void***)self)[0x84 / 4])(self, 0, 0, 0);
}

// ---- moved from slice s00d9c5a0 ----
struct Vec3_s00d9c5a0 { float x, y, z; };
struct Creature_s00d9c5a0;
struct Locomotion_s00d9c5a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00d9c5a0* GetPosition();   // slot 0xb (+0x2c)
};
struct Member_s00d9c5a0 {
    char mActive;
    char pad[3];
    Creature_s00d9c5a0* mpCreature;   // +4
    int pad8;
};
struct TreeBlock_s00d9c5a0 {
    char pad[0x18];
    unsigned int mCount;   // +0x18
    char pad2[0x20 - 0x1c];
    Member_s00d9c5a0 mMembers[1];   // +0x20 (stride 0xc)
    char pad3[0x1ac - 0x2c];
    int mField1ac;
};
struct StimOwner_s00d9c5a0 {
    char pad[8];
    Stimuli mQueue;
    char pad2[0x600 - 8 - sizeof(Stimuli)];
    TreeBlock_s00d9c5a0* mpBlock;   // +0x600
};
struct Creature_s00d9c5a0 {
    char pad[0xc0];
    Locomotion_s00d9c5a0* mpLoco;   // +0xc0 (object with a vtable at its start)
    char pad2[0xb4c - 0xc4];
    StimOwner_s00d9c5a0* mpStim;   // +0xb4c
};

// @ 0x00d9c5a0
float __cdecl FUN_00d9c5a0(Creature_s00d9c5a0* pCreature)
{
    void* pRecord = pCreature->mpStim->mQueue.Find(0x8000000, 0);
    if (pRecord) {
        Creature_s00d9c5a0* pTarget = (Creature_s00d9c5a0*)BuildingTarget(WatchMemoryBlock((cStimulusContext*)pRecord));
        if (!pTarget) {
            FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pCreature, 0x14);
        } else {
            TreeBlock_s00d9c5a0* pBlock = pCreature->mpStim->mpBlock;
            if (pBlock && pBlock->mField1ac == 0) {
                const Vec3_s00d9c5a0* pTargetPos = ((Locomotion_s00d9c5a0*)&pTarget->mpLoco)->GetPosition();
                const Vec3_s00d9c5a0* pPos = ((Locomotion_s00d9c5a0*)&pCreature->mpLoco)->GetPosition();
                float dx = pPos->x - pTargetPos->x;
                float dy = pPos->y - pTargetPos->y;
                float dz = pPos->z - pTargetPos->z;
                float myDist = dx * dx + dy * dy;
                myDist += dz * dz;
                for (unsigned int i = 0; i < pBlock->mCount; ++i) {
                    Member_s00d9c5a0* pMember = &pBlock->mMembers[i];
                    if (pMember->mActive) {
                        Creature_s00d9c5a0* pMem = pMember->mpCreature;
                        if (pMem == pCreature)
                            continue;
                        const Vec3_s00d9c5a0* pOther = ((Locomotion_s00d9c5a0*)&pMem->mpLoco)->GetPosition();
                        float ox = pOther->x - pTargetPos->x;
                        float oy = pOther->y - pTargetPos->y;
                        float oz = pOther->z - pTargetPos->z;
                        if (myDist > ox * ox + oy * oy + oz * oz)
                            return 0.0f;
                    }
                }
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

struct CombatantPart_d9c6f0 { u8 mPad[4]; };                // SP::cCombatant as a base of the two nouns below
struct CreatureNoun_d9c6f0 { u8 mPad[0x5a8]; };
struct CreatureTarget_d9c6f0 : CreatureNoun_d9c6f0, CombatantPart_d9c6f0 {};   // combatant at +0x5a8
struct BundleNoun_d9c6f0 { u8 mPad[0x34]; };
struct BundleTarget_d9c6f0 : BundleNoun_d9c6f0, CombatantPart_d9c6f0 {         // combatant at +0x34
    u8  mPad38[0x12c - 0x38];
    int mType;                                               // +0x12c
};
__forceinline cLocomotiveObject_s00d9_bee0* Locomotion(Simulator_cCreatureBase* pCreature) { return &pCreature->mLoco_c0; }

// @ 0x00d9c6f0
bool __cdecl FUN_00d9c6f0(Simulator_cCreatureBase* c, int, int, int, int, CONJURE_FOOD_out* out)
{
    void* stimulus = c->mpTree_b4c->mStimuli_08.Find(0x8000000, 0);
    if (!stimulus) {
        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 0x14);
        return false;
    }
    CreatureTarget_d9c6f0* target = (CreatureTarget_d9c6f0*)BuildingTarget(WatchMemoryBlock((cStimulusContext*)stimulus));
    if (!target) {
        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 0x14);
        return false;
    }

    CombatantPart_d9c6f0* targetCombatant = target;
    c->FUN_84(targetCombatant, 1, 2);
    ((VO*)SP::CastingManager())->FUN_00acd2d0(target);
    cMemoryBlock* order = c->mpTree_b4c->mpBlock_600;
    order->mpOwner = c;
    for (u32 i = 0; i < order->mCount; ++i) {
        cMemoryBlockSlot* s = &order->mSlots_20[i];
        if (s->mbUsed) {
            Simulator_cCreatureBase* other = (Simulator_cCreatureBase*)s->mpObject;
            if (other != c) {
                ((cAgentOrderManager*)other->mpTree_b4c)->PopFront();
                other->mpTree_b4c->mStimuli_08.ClearAll(0x1d3fbffa, 0x8124080);
            }
        }
    }

    BundleTarget_d9c6f0* bundle = (BundleTarget_d9c6f0*)c->mCombatPart_34.FUN_00cee330();
    if (!bundle) {
        out->mAnimHandle = (void*)((CreatureBase*)c)->PlayAnimation(0x2c39200, true, c->mStealthTime_fc8);
        out->mState = 1;
    } else if (bundle->mType != 6) {
        u32 variant = c->mStealthTime_fc8;
        CombatantPart_d9c6f0* bundleCombatant = bundle;
        u32* slot = (u32*)c->FindSlotByCombatant((int)bundleCombatant, 0);
        if (slot)
            variant = *slot;
        out->mAnimHandle = (void*)((CreatureBase*)c)->PlayAnimation(0x4ffb325, true, variant);
        out->mState = 0;
    } else {
        const Vec3* pTargetPos = Locomotion((Simulator_cCreatureBase*)c->GetTargetAsCreature())->GetPosition();
        const Vec3* pPos = Locomotion(c)->GetPosition();
        Vec3 d;
        d.x = pTargetPos->x - pPos->x;
        d.y = pTargetPos->y - pPos->y;
        d.z = pTargetPos->z - pPos->z;
        float distSq = d.x * d.x;
        distSq += d.y * d.y;
        distSq += d.z * d.z;
        float inv = 1.0f / (float)sqrt(distSq + g_13ec4b8);
        Vec3 dir;
        dir.x = inv * d.x;
        dir.y = inv * d.y;
        dir.z = inv * d.z;
        float targetRadius = Locomotion((Simulator_cCreatureBase*)c->GetTargetAsCreature())->GetRadius();
        float reach = Locomotion(c)->GetRadius() + targetRadius + kOne;
        c->MoveToPointAndFacingAtSpeed(2, pTargetPos, &dir, reach, reach);
        out->mState = 2;
    }
    out->mField_08 = 0;
    return true;
}

// @ 0x00d9c960
void __cdecl FUN_00d9c960(Simulator_cCreatureBase* c)
{
    void* r = BuildingTarget((cSPCreatureBase*)c->ApplyCombatTarget());
    if (r != 0)
        ((cCargoManager*)SP::CastingManager())->FUN_00aca360(r);

    cMemoryBlock* mb = c->mpTree_b4c->mpBlock_600;
    if (mb != 0 && mb->mpOwner == c)
        mb->mpOwner = 0;

    c->FUN_84(0, 0, 0);
}

// ---- moved from slice s00d9cb50 ----
struct Vec3_s00d9cb50 { float x, y, z; };
struct Locomotion_s00d9cb50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00d9cb50* GetPosition();   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual float GetSpeed();   // slot 0x1d (+0x74)
};
struct StimOwner_s00d9cb50 {
    char pad[8];
    Stimuli mQueue;
};
struct Creature_s00d9cb50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual unsigned int GetType();   // slot 8 (+0x20)
    char pad[0xc0 - 4];
    Locomotion_s00d9cb50* mpLoco;   // +0xc0 (object with a vtable at its start)
    char pad2[0xb4c - 0xc4];
    StimOwner_s00d9cb50* mpStim;   // +0xb4c
};
struct Result_s00d9cb50 {
    char pad[8];
    Creature_s00d9cb50* mpTarget;   // +8
    char pad2[0x18 - 0xc];
    int mField18;
    int mField1c;
    int mField20;
};

// @ 0x00d9cb50
float __cdecl FUN_00d9cb50(Creature_s00d9cb50* pCreature, int, int, int, Result_s00d9cb50* pResult, char* pFound)
{
    void* pRecord = pCreature->mpStim->mQueue.Find(0x10000, 0);
    if (pRecord) {
    Creature_s00d9cb50* pTarget = (Creature_s00d9cb50*)FireTarget((cSPCreatureBase *)(WatchMemoryBlock((cStimulusContext*)pRecord)));
    if (!pTarget) {
        if (pCreature->GetType() == 0x18eb4b7) {
            Creature_s00d9cb50* pSelf = pCreature->GetType() == 0x18eb4b7 ? pCreature : 0;
            FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pSelf, 0x1a);
            return 0.0f;
        }
        pCreature->mpStim->mQueue.ClearAll(0x10000, 0);
        return 0.0f;
    }
    const Vec3_s00d9cb50* pPos = ((Locomotion_s00d9cb50*)&pCreature->mpLoco)->GetPosition();
    const Vec3_s00d9cb50* pTargetPos = ((Locomotion_s00d9cb50*)&pTarget->mpLoco)->GetPosition();
    Vec3_s00d9cb50 d;
    d.x = pTargetPos->x - pPos->x;
    d.y = pTargetPos->y - pPos->y;
    d.z = pTargetPos->z - pPos->z;
    float reach = ((Locomotion_s00d9cb50*)&pCreature->mpLoco)->GetSpeed() * 2.0f + SP::kFlThirty;
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    if (s > reach * reach) {
        if (pResult)
            ((behavior_stimuli*)pResult)->GetAny();
        pResult->mpTarget = pTarget;
        pResult->mField18 = 0x1e;
        pResult->mField1c = 2;
        pResult->mField20 = 0x190;
        *pFound = 1;
        return 1.0f;
    }
    }
    return 0.0f;
}

// @ 0x00d9ccc0
void cScaleHelper::FUN_00d9ccc0(float a, float b)
{
    mFloat_34 = a + mFloat_34;
    void* p = *(void**)((u8*)mpField_0c + 0x550);
    if (p == 0)
        return;
    u8* r = (u8*)TribeArchetypeData((unsigned int)p);
    float f = *(float*)(r + 0x94);
    if (mField_ec == 1)
        f = *(float*)(r + 0x90);
    if (f > g_147c194) {
        if (mpVec_e8 != 0) {
            a = a / f;
            mpVec_e8->push_back(a, a / b);
        }
        float ten = g_1473c70;
        float t = (mFloat_34 / f) * ten;
        float* p = (t > ten) ? &ten : &t;
        mFloat_38 = *p;
    }
}

// @ 0x00d9cd90
void S::FUN_00d9cd90()
{
  char* self = (char*)this;
  char* cur = *(char**)(self + 100);
  char* end = *(char**)(self + 0x68);
  float local_c = 0.0f;
  *(int*)(self + 0x3c) = *(int*)0x01581314;
  *(int*)(self + 0x40) = *(int*)0x01581318;
  bool b5 = false, b6 = false, b7 = false;
  int local_8 = 0;
  if (cur != end) {
    do {
      int obj = *(int*)cur;
      int citizen = 0;
      if (obj != 0)
        citizen = ((int (__thiscall*)(void*, unsigned))VFn((void*)(obj + 0x34), 0xc))((void*)(obj + 0x34), 0x4f176642u);
      if (obj == 0 || citizen == 0) {
        local_c = *(float*)0x01581310 + local_c;
      } else {
        int kind = ((SP::cSPCreatureCitizen*)(obj))->GetSpecializedTool();
        if (kind == 4) { local_c = *(float*)0x01581308 + local_c; b5 = true; }
        else if (kind == 5) { local_c = *(float*)0x01581308 + local_c; b7 = true; }
        else if (kind == 6) { local_c = *(float*)0x01581308 + local_c; b6 = true; }
        local_c = *(float*)0x01581300 + local_c;
        int prof = (int)((SP::cSPCreatureBase*)(obj))->GetSpeciesProfile();
        local_8 = *(int*)(prof + 0x62c);
        char leader = ((SP::cSPCreatureCitizen*)(citizen))->IsLeader();
        if (leader != 0) {
          *(float*)(self + 0x3c) = *(float*)0x0158130c + *(float*)(self + 0x3c);
          *(float*)(self + 0x40) = *(float*)(self + 0x40) + *(float*)0x0158130c;
        }
      }
      cur += 4;
    } while (cur != end);
    if (b5) local_c = *(float*)0x015812fc + local_c;
    if (b6) local_c = *(float*)0x015812fc + local_c;
    if (b7) local_c = *(float*)0x015812fc + local_c;
  }
  float f3 = (float)*(int*)(self + 0x48);
  if (*(int*)(self + 0x48) < 0) f3 = f3 + 4294967296.0f;
  float f4 = (float)local_8;
  if (local_8 < 0) f4 = f4 + 4294967296.0f;
  ((cScaleHelper*)this)->FUN_00d9ccc0(f4 * *(float*)0x01581304 + local_c, f3 * *(float*)(self + 0x4c));
}

// @ 0x00d9ea30
char StartFindTargetBehavior(cSimCreature* pCreature, void* pA, void* pB, void* pC, void* pD, cFoundTarget* pFound)
{
    if (pFound != nullptr)
        pFound->mpObject = nullptr;

    void* pAnimation = pCreature->mpBehaviorTree->mStimuli.Find(0x2000000, 0);
    void* pResult = ExtinguishTarget((cSPCreatureBase *)(WatchMemoryBlock((cStimulusContext *)pAnimation)));
    if (pResult == nullptr || pResult == pCreature) {
        pCreature->mpBehaviorTree->mStimuli.ClearAll(0x2000000, 0);
        return 0;
    }

    pCreature->mMovement.CallVoid();
    pCreature->SetCombatEngaged(!pCreature->mMovement.CallChar());

    void* pPrevious = pFound->mpObject;
    pFound->mnField14 = 0;
    if (pResult != pPrevious) {
        ((cPoolObject*)pResult)->AddRef();
        pFound->mpObject = pResult;
        if (pPrevious != nullptr)
            ((cPoolObject*)pPrevious)->Destroy();
    }

    const uint32_t* pAnimationData = (const uint32_t*)pAnimation;
    pFound->mnField04 = pAnimationData[3];
    pFound->mnField08 = pAnimationData[4];
    pFound->mnField0c = pAnimationData[5];
    pFound->mfField10 = ((const float*)pAnimationData)[6];
    return 1;
}

// @ 0x00d9eb20
void CancelBehaviorTask(cSimCreature* pCreature, void* pA, void* pB, void* pC, void* pD, cBehaviorCallback* pCallback)
{
    pCreature->mMovement.CallVoid();
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0x2000000, 0);
    if (pCallback != nullptr && pCallback->mpTarget != nullptr)
        ((cBehaviorHandler*)pCallback->mpTarget)->Method04();
}

