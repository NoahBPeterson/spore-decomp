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
namespace SP { class cIApp; }
namespace SP { ::SP::cIApp* App(); }  // 0x0067dd10
namespace EA { namespace Messaging { class Server; } }
namespace SP {
EA::Messaging::Server* MessageServer();  // 0x0067dcc0
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cActionCircle;
#pragma intrinsic(_ReadWriteBarrier)

// unnamed retail callees and globals (address in the comment)
extern "C" void FUN_00cd7d10();
extern "C" void FUN_00d3d420();
extern "C" void FUN_00ad48b0();
extern "C" void FUN_00ae72d0();
extern "C" void FUN_00b1e500();

// ---- items of slice s00d90640 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVN(n) virtual void pv##n();
typedef ObstaclePoint Vec3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
namespace nSPBehaviorTree {
struct behavior_stimuli_s00d9_0640 {
    int   Play(int a, int b);                           // 0x00bc96a0
    void  ClearAll(int a, int b);                       // 0x00bc98f0
    void* GetAny();                                     // 0x00d997e0
};
}
struct StimulusSlot { uint32_t mId; void* mpTarget; };
struct IterEntry { uint8_t pad0[8]; void* mpObject; };
struct AuxGeom { uint8_t pad00[8]; float f08; uint8_t pad0c[8]; float f14; };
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
class cActionCircle_s00d9_0640 {                                   // 0x00afae50 / 0x00d5c470 / 0x00d5c580
public:
    void RemoveAgent(void* agent);                      // 0x00afae50
};
class cAgentPos {                                       // 0x00afad70
public:
    int CheckPosition(Vec3* pos);                       // 0x00afad70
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

    int* GetCounter(uint32_t idx);                      // 0x00d576b0
    void EnterZone(void* p, int b);                     // 0x00d5c470
    void ExitZone(void* p);                             // 0x00d5c580
};
class cBehaviorStimuliOwner {
public:
    uint8_t  mPad000[8];                                // +0x00
    nSPBehaviorTree::behavior_stimuli_s00d9_0640 mStimuli;         // +0x08
    uint8_t  mPadStim[0x1c8 - 9];                       // +0x09 .. +0x1c7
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
    int GetDamageState();                               // 0x008e7f80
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
class cCity_s00d9_0640 {
public:
    PVN(0)
    uint8_t mPad04[0x2d0 - 0x04];                       // +0x04 .. +0x2cf
    int     mn2D0;                                      // +0x2d0
    int  GetVehicleSpecialty();                         // 0x00bd81d0
    int  FUN_00bd8190();                                // 0x00bd8190
    void FUN_00bd8170(int v);                           // 0x00bd8170
};
class cPlanetModel_s00d9_0640 {
public:
    PVN(0)
    void DirectionToSurfacePosition(Vec3& out, Vec3* dir);   // 0x00b815a0
};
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
    bool Flag388();                                     // 0x00c0c0e0
    int  GetAnimGuid();                                 // 0x00c0e040
    int  FUN_00c0e370();                                // 0x00c0e370
    void SetSprinting(int s);                           // 0x00c1ad10
    void InterruptAnimation(int anim, int a, int b);    // 0x00c12310
    int  PlayAnimation(int anim, int a, int b);         // 0x00c12190
    char AnimationFinished(int anim);                   // 0x00c123f0
    void Show();                                        // 0x00c0f2b0
    cCity_s00d9_0640* GetCity();                                   // 0x00c23e40
    uint32_t FUN_00c227b0();                            // 0x00c227b0
    void SetCurrentToolEffect(int a, int b);            // 0x00c24f40
    void FUN_00c0d0c0(int a, int b);                    // 0x00c0d0c0
};
void* FUN_00d51660();                                   // 0x00d51660
cPlanetModel_s00d9_0640* PlanetModel();                            // 0x00b3d350
cGameNounManager_s00d9_0640* NounManager();                        // 0x00b3d300
bool FUN_00c38990(void* self, int flag);                // 0x00c38990
bool FUN_00c03520(void* entry);                         // 0x00c03520
void FUN_00b3d870(void* ppIt);                          // 0x00b3d870
struct cLocoWrapper { void FUN_00b45410(cLocomotiveObject_s00d9_0640* p); }; // 0x00b45410
namespace SP { cLocoWrapper* GonzagoPhysics(); }                          // 0x00b3d310
int  FUN_00d99a10(int v);                               // 0x00d99a10
int* FUN_00d998f0(int v);                               // 0x00d998f0
extern "C" void FUN_00cd7d10();
extern "C" void FUN_00d3d420();
extern "C" void FUN_00ad48b0();
extern "C" void FUN_00ae72d0();
extern "C" void FUN_00b1e500();
// ---- items of slice s00d90640 end

// ---- items of slice s00d990a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SPGonzago/GonzagoCreatureHelpers.h"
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
struct DB {
    void* FUN_00f3e8a0(int nounID);                    // 0x00f3e8a0 (thiscall: self = *(DAT_016c7aa4+0x74))
};
void* FUN_00ac80d0(void* obj, int type);               // 0x00ac80d0
void* CastCreature(void* obj);                         // 0x00ae66f0
struct C41Obj { char* Method(); };                     // 0x00c41ec0 (__thiscall)
void  FUN_0059aed0(void* dst, const void* src, int a); // 0x0059aed0
void* FUN_00b3d240(...);                               // 0x00b3d240 (query builder)
namespace SP { cObstacleManager* ObstacleManager(); }                     // 0x00b3d3c0 (obstacle manager getter)
void* FUN_00b3d350(...);                               // 0x00b3d350 (planet model / query context)
struct Query     { bool Run(); };                      // 0x00b35bf0
void* FUN_00b815a0(...);                               // 0x00b815a0 (transform point)
float FUN_00b7e390(...);                               // 0x00b7e390 (distance/radius)
void  FUN_0059c190(...);                               // 0x0059c190
void* __fastcall FUN_00af9ff0(void* self, void* dummy, int i);  // 0x00af9ff0 (ret 4)
void  __fastcall FUN_00afa070(void* self, void* dummy, int kind); // 0x00afa070 (ret 4)
void* __fastcall FUN_00b81630(void* self, void* dummy, void* dst, void* src); // 0x00b81630 (ret 8)
typedef void* (__thiscall *PFN_Find)(void*, int);
typedef int   (__thiscall *PFN_Tag)(void*);
typedef bool  (__thiscall *PFN_Query)(void*);
struct ICamInfo {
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
    virtual Vec3* GetPos();      // 0x2c
    virtual Vec3* GetForward();  // 0x30
};
struct AvatarObj {
    uint8_t pad000[0xc0];
    ICamInfo* mCam;              // +0xc0
};
struct NounMgr {
    void* GetAvatar();           // 0x00b1fdb0
};
struct AppObj {};
struct Viewer { void __stdcall GetCameraLocationInfo(int, int, int, Vec3* out); }; // 0x007c3d30
typedef void* (__thiscall *PFN_NoArg)(void*);
typedef cSPBoundingBox* (__thiscall *PFN_BoundingBox)(void*);
NounMgr*  SP_NounManager();                       // 0x00b3d300
Vec3*     FUN_0059aed0(Vec3* dst, const float* src, void* a);                  // 0x0059aed0
typedef void* (__thiscall *PFN_Bounds)(void*, void*);   // vtable +0x6c: float* bounds
typedef bool  (__thiscall *PFN_Test)(void*);            // vtable +0x48/+0x58
typedef float (__thiscall *PFN_Float)(void*);           // vtable +0x74
struct TransformObj { void FUN_00c897e0(void* xf); };  // 0x00c897e0 LocalToWorld
struct Xf { void FUN_004ff6d0(Vector3f* p); };             // 0x004ff6d0 BackTransform
struct IObj {
virtual void d00();
virtual void d04();
virtual void d08();
    virtual void* Find(int tag);   // 0x0c
};
struct IObj2 {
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
    virtual bool Query();          // 0x2c
};
struct ScanRec {                 // candidate record produced by the query helpers
    uint8_t  mSkip;              // +0x00 non-zero = ignore
    uint8_t  pad01[0xb];
    float    mX, mY, mZ;         // +0x0c
};
struct ScanObj {
    uint8_t  pad00[0x38];
    float    mX, mY, mZ;         // +0x38
    float    mRadius;            // +0x44
    uint8_t  pad48[0x2f];
    uint8_t  mLocal;             // +0x77
};
typedef void  (__fastcall *PFN_Sort)(void* self, void* dummy, Vec3* centre, float tag,
                                     void*** list, void* a5,
                                     bool (__cdecl *cb)(void*, uint), void* a7);
typedef float (__thiscall *PFN_Radius)(void*);          // vtable +0x74
typedef float*(__thiscall *PFN_Point)(void*);           // vtable +0x2c
typedef void  (__thiscall *PFN_Release)(void*);         // vtable +0xc0
void* __fastcall FUN_00b815a0(void* self, void* dummy, void* dst, float* p); // 0x00b815a0 (ret 8)
struct PM {
    float FUN_00b7e390();                       // 0x00b7e390 water height (thiscall)
};
struct Playable {
    void* Play(int a, int b);              // 0x00bc96a0
    void  ClearAll(int a, int b);          // 0x00bc98f0
};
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
struct BehaviorStimuli {
    AnimHandle* Play(uint flags, uint a);                 // 0x00bc96a0 (ret 8)
    void        ClearAll(uint flags, uint a);             // 0x00bc98f0 (ret 8)
    void        ClearAll(unsigned __int64 flags);         // 0x00bc98f0 (ret 8)
    void        SetStimulus(uint flags, uint a, float f);// 0x00bc97f0 (ret 0x10)
    void*       GetAny();                                 // 0x00d997e0 (ret)
};
struct GoalTableEntry {               // at behaviour-tree-data + 0x1d0
    char pad0[8];
    int  mKey;                        // +0x08 (== 0x546e8804 when the table is live)
    int  mIndex;                      // +0x0c
};
struct BehaviorTreeData {
    char            pad0[0x8];
    BehaviorStimuli mStimuli;    // +0x08
    char            pad8[0x164 - 0x09];
    char            mTable[1];    // +0x164 (stride-0xac entries, field 0 read by 0x00d9b480)
    char            pad164[0x1d0 - 0x165];
    GoalTableEntry  mGoalTable;   // +0x1d0
};
struct BehaviorMgr;                       // cAgentOrderManager singleton
BehaviorMgr* FUN_00bc9b00();              // 0x00bc9b00 (0-arg getter)
struct BehaviorMgr {
    AnimHandle* FindNode(uint type, void* fn, void* blk);                          // 0x00bca620 (ret 0xc)
    AnimHandle* AddOrder(uint type, uint size, uint nounId, const char* name);     // 0x00bcb0b0 (ret 0x10)
    void        SetNode(AnimHandle* st, void* creature, void* res, void* fn);      // 0x00bcb480 (ret 0x10)
    void        Activate(int a, int b, void* c, float f, void* d, void* e);        // 0x00bca810 (ret 0x18)
    int         FindSlot(int a, int b, int c, int d);                              // 0x00bca0c0 (ret 0x10)
    Creature*   At(int idx);                                                       // 0x00bc9b10 (ret; [ecx+0x14]+idx)
    Creature*   At();                                                              // 0x00bc9b10 (0-arg overload)
    bool        IsEmpty();                                                         // 0x00bc9b50 (ret)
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

    Loco*  GetLoco();                                     // this + 0xc0
    uint   GetNounID();                                   // virtual +0x20
    int    GetSocialGoal();                               // 0x00c0e6a0
    int    GetTribe();                                    // 0x00c22f50 (citizen)
    bool   IsLeader();                                    // 0x00c232d0 (citizen)
    bool   IsAnimFinished(void* h);                       // 0x00c12400 (ret 0x1c)
    uint   InterruptAnim(uint a, int b, int c);           // 0x00c12310
    void   FUN_00c14750(bool v);                          // 0x00c14750
    int    FUN_00c0c1a0();                                // 0x00c0c1a0
};
struct Loco {
    char pad0[0xc0];
};
struct cSPUISocialRainbow {
    void StartFill(int side, int seg, float minRate, float rate, float frac, uint color, int p); // 0x00e33ab0 (ret 0x1c)
};
struct SocialWidget {
    bool  Check0(int a, int b);              // 0x00e31aa0 (ret 8)
    bool  IsBusy();                          // 0x00e31a90 (ret)
    float Get(int a);                        // 0x00e31a30 (ret 4)
    void  Set(int a, float f);               // 0x00e319d0 (ret 8)
    void  Fade(int a, float f, float g);     // 0x00e32460 (ret 0xc)
    void  Clear(int a);                      // 0x00e324f0 (ret 4)
    void  Reset();                           // 0x00e31c90 (ret)
    void  SetNode(int a);                    // 0x00e31cb0 (ret 4)
};
struct SocialValues {
    float mTotal;                       // +0x00
    float mFillRate;                    // +0x04
    float mDrainAmount;                 // +0x08
    bool  mbDrain;                      // +0x0c
    bool  mbFailed;                     // +0x0d
    char  pad0e[6];
    bool  mbTimerRunning;               // +0x14
    char  pad15[3];
    int   mHandle0;                     // +0x18 (behaviour node / anim handle)
    int   mHandle1;                     // +0x1c
    SocialWidget* mpWidget;             // +0x20 (cSPUISocialRainbow-ish UI object)

    bool  AnyActive();                                             // 0x00d9b010 (thiscall)
    void  SetDrainDelay(bool v);                                  // 0x00d9b040
    void  StartFillRight(float rate, float d);                     // 0x00d9b090
    void  StartFillLeft(float rate, float d);                      // 0x00d9b0d0
    void  Update(int a0, int a1, Creature* c0, Creature* c1);     // 0x00d9ba60 (thiscall, ret 0x10)
};
int    FUN_00d998d0(int handle, uint key);                // 0x00d998d0
int    FUN_00d99500(void* p);                             // 0x00d99500
int    FUN_00d994c0(void* p);                             // 0x00d994c0
void*  FUN_00d999d0(int handle);                          // 0x00d999d0 (WatchMemoryBlock)
void   FUN_00da6270(Creature* c, int state);              // 0x00da6270
void* __stdcall FUN_00b3d2b0(int a, void* b);             // 0x00b3d2b0 (ret 8)
void   FUN_00ac7de0(void* p);                             // 0x00ac7de0 (thiscall)
void   GetAny_00d997e0(void* p);                          // 0x00d997e0
// ---- items of slice s00d9af60 end

// ---- items of slice s00d9bee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __stdcall FUN_00b3d480(void* p);
extern "C" void* __cdecl FUN_00c8ea70(void* p);
extern "C" float g_13ec4b8;    // 0x013ec4b8  1e-8f
extern "C" float g_1485720;    // 0x01485720  1.0f
extern "C" float g_147c194 = 1.5258789e-05f;    // 0x0147c194  1.5258789e-05
extern "C" float g_1473c70 = 10.0f;    // 0x01473c70  10.0f
#pragma warning(disable : 4100)
typedef unsigned int u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
extern "C" void* __cdecl FUN_00d99500_s00d9_bee0(void* p);
struct cSPCreatureBase_s00d9_bee0;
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
struct behavior_stimuli {
    void* Play(int a, int b);                            // 0x00bc96a0
    void  FUN_00bc97f0(int a, int b, float c, void* d);  // 0x00bc97f0
    void  ClearAll(int a, int b);                        // 0x00bc98f0
    void* GetAny();                                      // 0x00d997e0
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
    cSPCreatureBase_s00d9_bee0* mpOwner;                            // +0x1ac
    u32             mField_1b0;                          // +0x1b0
};
struct cBehaviorTree {
    void*            mpVtbl;                             // +0x00
    u8               pad04[0x04];
    behavior_stimuli mStimuli_08;                        // +0x08
    u8               pad09[0x600 - 0x09];
    cMemoryBlock*    mpBlock_600;                        // +0x600

    void PopFront();                                     // 0x00bcaf40
};
struct cCreatureCombatPart {                             // subobject at creature+0x34
    u8    pad00[0x01];
    void* FUN_00cee330();                                // 0x00cee330
};
struct cSPCreatureBase_s00d9_bee0 : ICreatureMisc {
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
    cSPCreatureBase_s00d9_bee0*       GetTargetAsCreature();        // 0x00c0ee70
    void*                  GetSocialGoal();              // 0x00c0e6a0
    void                   MoveToPointAtSpeed(int mode, const Vec3* p, float a, float b);       // 0x00c1c1d0
    void                   MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* dir,
                                                        float a, float b);                        // 0x00c1c5c0
    void*                  PlayAnimation(u32 id, int a, int b);                                  // 0x00c12190
    bool                   AnimationFinished(void* h);                                            // 0x00c12400
    void*                  PlayAnimationWithTarget(u32 id, void* target, int a, int b);           // 0x00c14940
    void*                  PlayAnimationWithTargetPos(u32 id, const Vec3* p, int a);              // 0x00c14910
    void*                  FindSlotByCombatant(int slot, u32* out);                                // 0x00c0fa10
    void                   ApplyWave(float f);                                                    // 0x00c15dc0
};
struct cCargoManager {
    void FUN_00aca360();                                 // 0x00aca360
    void FUN_00acd2d0();                                 // 0x00acd2d0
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
extern "C" char  __cdecl FUN_00a75010(void* x);                    // 0x00a75010
extern "C" int   __cdecl FUN_00afa5d0(void* pos);                  // FindClosestFreeSlot
extern "C" void* __cdecl FUN_00af9ff0(void* circle, int idx);      // SlotAt
extern "C" void  __cdecl FUN_00afa030(void* slot, void* creature); // tSlot::Reserve
extern "C" void  __cdecl FUN_00c1c5c0(void* creature, int style, void* dst, void* face, float a, float b); // MoveToPoint
extern "C" void* __cdecl FUN_00c41ec0(void* x);                    // 0x00c41ec0
extern "C" char  __cdecl FUN_00c42e20(void* x);                    // IsNearGoal
extern "C" void  __cdecl FUN_00c12310(void* creature, int a, int b, int c);   // InterruptAnimation
extern "C" char  __cdecl FUN_00c123f0(void* creature, int x);      // AnimationFinished
extern "C" void  __fastcall FUN_00bcb430(void* self);               // 0x00bcb430
extern "C" char  __cdecl FUN_00ac0730(void* a, void* b);           // 0x00ac0730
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
extern "C" void  __cdecl FUN_00c0ba10(void* creature);              // 0x00c0ba10
extern "C" int   __cdecl FUN_00c22dc0(void* creature);              // 0x00c22dc0
extern "C" void* __cdecl FUN_00c0bbd0(void* creature);             // 0x00c0bbd0 SP::cSPCreatureBase::GetSpeciesProfile
extern "C" char  __cdecl FUN_00c232d0(void* citizen);              // 0x00c232d0 SP::cSPCreatureCitizen::IsLeader
extern "C" void  __cdecl FUN_00d9ccc0(float a, float b);            // 0x00d9ccc0
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
inline void* VCall0(void* o, int off) { return ((void* (*)(void*))VFn(o, off))(o); }
struct S {
  void  FUN_00d9cd90();                              // 0x00d9cd90 SWARM tick
  void  FUN_00d9cf70();                              // 0x00d9cf70 AddAgent
  void  FUN_00d9d100(void* creature, int target);    // 0x00d9d100
  // 0x00d9d1e0 retail is cdecl: creature, four unused dwords, then the state record (callback table entry)
  static char FUN_00d9d1e0(void* creature, int a2, int a3, int a4, int a5, unsigned* st);
  float FUN_00d9d420(void* creature);                // 0x00d9d420
  void  FUN_00d9d570(void* owner);                   // 0x00d9d570
  char  FUN_00d9d5b0(void* creature, int block);     // 0x00d9d5b0
  int   FUN_00d9d840(int idx);                       // 0x00d9d840
  void  FUN_00d9d890(int* first, int* last);         // 0x00d9d890
  void  FUN_00d9d8d0(int* out, int* src, int* end, int* dst); // 0x00d9d8d0
  void  FUN_00d9d9a0(void* arr, int a, int n, int i, int v,
                     float f1, float f2, float f3, float f4,
                     float f5, float f6, float f7, void* cmp);  // 0x00d9d9a0
  void  FUN_00d9da80(void* arr, void* a, int n, int i, float f1,
                     float f2, float f3);                       // 0x00d9da80 (see the free function)
  void  FUN_00d9db30(void* src, void* end, void* dst);          // 0x00d9db30
  char  FUN_00d9dba0(void* creature);                            // 0x00d9dba0
  void  FUN_00d9dc80(void* creature, void* block);               // 0x00d9dc80
};
struct Elem20 { int a; float f[7]; };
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
class cBehaviorStimuli {
public:
    void ClearAll(uint32_t nFlags, uint32_t nValue);
    void* Play(uint32_t nFlags, uint32_t nValue);
};
class nBehaviorTree {
public:
    uint8_t mPad000[0x08];                      // 0x000
    cBehaviorStimuli mStimuli;                  // 0x008

    uint8_t mPad_600[0x600 - 0x008 - sizeof(cBehaviorStimuli)];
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
    void* GetObject();
    void* GetOwner();
};
class cSimCreature {
public:
    void* GetCombatTarget();
    void* GetTargetCreature();
    void* GetActionObject();
    int32_t GetBehaviorPhase();
    char IsGroupLeader();
    int32_t InterruptAnimation(uint32_t nAnimId, int32_t nA, int32_t nB);
    char AnimationFinished(uint32_t nAnimId);
    char WaitForAnimEvent(uint32_t nEventId, void* pData, int32_t nA,
                          uint32_t nAnimId, int32_t nB);
    void SetCombatEngaged(char bEngaged);
    void StopLocomotion(int32_t nA, int32_t nB);
    void* GetTargetData();
    void UpdatePose();
    void ResetPose();
    void UpdateTargetPose();
    void UpdateAttackTarget();
    void NotifyTargetLost();
    void UpdateWorldTarget();
    void* GetTargetRecord();

    uint8_t mPad000[0x34];                      // 0x000
    cLocationComponent mLocation;               // 0x034
    uint8_t mPad038[0x88];                      // 0x038
    cDispatchObject mMovement;                  // 0x0c0
    uint8_t mPad0c4[0xa88];                     // 0x0c4
    nBehaviorTree* mpBehaviorTree;              // 0xb4c
};
class cEpisodeObject {
public:
    void* GetRecord();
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
void* __stdcall BehaviorManager(cSimCreature* pCreature);
void* GetObjectFromId(void* pId);
void* WatchMemoryBlock(void* pBlock);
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
struct behavior_stimuli_s00d8_f7a0 {                     // reached as nSPBehaviorTree + 0x08
    void ClearAll(i32 kind, i32 value);       // 0x00bc98f0
    i32  Play(i32 anim, i32 flags);           // 0x00bc96a0
};
struct nSPBehaviorTree_s00d8_f7a0 {
    u8               m_pad00[0x08];
    behavior_stimuli_s00d8_f7a0 m_stimuli;               // +0x08
};
struct cAgentOrderManager {                   // creature + 0xb48
    i32  Activate(i32 a, i32 b, void* sim, float f, void* p, void* sim2); // 0x00bca810
    void DeactivateSlot(i32 slot);                                        // 0x00bca040
};
struct cGameNounManager_s00d8_f7a0 {                     // SP::NounManager() (0x00b3d300)
    cSPCreatureBase_s00d8_f7a0* GetAvatar();                                         // 0x00b1fdb0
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

    i32  CanGrowl();                           // 0x00c0c0e0  (?Flag388@C@@QAE_NXZ)
};
cGameNounManager_s00d8_f7a0* SP_NounManager_s00d8_f7a0();                 // 0x00b3d300
void* FUN_00c04590(cSPCreatureBase_s00d8_f7a0* self);          // 0x00c04590
void* FUN_00c6acc0(cSPCreatureBase_s00d8_f7a0* self);          // 0x00c6acc0
void* FUN_00c0c1a0(cSPCreatureBase_s00d8_f7a0* self);          // 0x00c0c1a0
i32   FUN_00c03520_s00d8_f7a0(void* item);                     // 0x00c03520
void  FUN_00b3d870();                               // 0x00b3d870
void* FUN_00c9d9e0();                               // 0x00c9d9e0
void* FUN_00d99a10_s00d8_f7a0(i32 stimulus);                   // 0x00d99a10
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
    i32* pVec = SP_NounManager_s00d8_f7a0()->GetGameDataVector(
                    (void*)FUN_00c03520_s00d8_f7a0, (void*)(void (*)(void*))FUN_00b3d870, (void*)FUN_00c9d9e0,
                    (void*)FUN_00c03520_s00d8_f7a0, (void*)&DAT_018c6d19);
    if (pVec[1] == pVec[2])
        return 0;

    Vector3* pSelfPos = Spatial_Position((void*)&pSelf->m_spatial_vftable);
    void** itEnd   = pSelf->m_iterEnd1410;
    void** itBegin = pSelf->m_iterBegin140C;
    if (itBegin == itEnd)
        return 0;

    if (FUN_00c03520_s00d8_f7a0(*itBegin) == 0)
        FUN_00b3d870();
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
                    i32 stim = pSelf->m_pBehaviorTree->m_stimuli.Play(0, 0x4000);
                    void* pAnim = (void*)FUN_00d99a10_s00d8_f7a0(stim);
                    if (pAnim != 0) {
                        void* a = ((Fn_p_v)VTSLOT(pAnim, 0xc))(pAnim);
                        i32 b = ((Fn_i_v)VTSLOT(a, 0x4c))(a);
                        i32 c = ((Fn_i_v)VTSLOT(pTarget, 0x4c))(pTarget);
                        if (b == c)
                            break;
                    }
                    void* pOwner = FUN_00c04590(pSelf);
                    if (pOwner != 0) {
                        Vector3* q1 = Spatial_Position(pResolved->m_pSpatial120);
                        Vector3* q2 = (Vector3*)FUN_00c6acc0(pSelf);
                        float ex = q2->x - q1->x;
                        float ey = q2->y - q1->y;
                        float ez = q2->z - q1->z;
                        float lim = Spatial_Radius(pResolved->m_pSpatial120);
                        void* pm = FUN_00c0c1a0(pSelf);
                        float scale;
                        if (pm == 0)
                            scale = 1.25f;
                        else
                            scale = *(float*)((u8*)pm + 900);
                        if (!pSelf->CanGrowl()) {
                            float lim2 = (float)sqrt((double)((float)(*(i32*)((u8*)FUN_00c04590(pSelf) + 0xf4) *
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
        } while (FUN_00c03520_s00d8_f7a0(*itBegin) == 0);
        if (itBegin == itEnd)
            return 0;
    }
    return 0;
}
}  // namespace SP

// @ 0x00d90640
namespace SP {
float FUN_00d90640(cSPCreatureCitizen_s00d9_0640* p, void* a2, void* a3, uint32_t flags, void* pStimuli, char* pOut)
{
    cGameObject* pSel = 0;
    void* pVar = FUN_00d51660();
    if ((flags & 0x800000) != 0)
        return 0.0f;
    if ((flags & 0x400) == 0) {
        if (pVar == 0)
            return 0.0f;
        if ((((uint32_t*)pVar)[0x6c / 4] >> 2 & 1) == 0)
            return 0.0f;
    }

    Vec3* pPos = p->mLoco.GetPosition();
    float bestSq;

    if (p->Flag388()) {
        AuxGeom* pAux = (AuxGeom*)p->mLoco.GetAux68();
        float r = (pAux->f14 - pAux->f08) + 20.0f;
        bestSq = r * r + 1600.0f;

        void** it = (void**)p->mp140C;
        void** itEnd = (void**)p->mp1410;
        if (it == itEnd)
            return 0.0f;
        if (!FUN_00c03520(*it))
            FUN_00b3d870(&it);
        if (it == itEnd)
            return 0.0f;
        do {
            void* pObj = ((IterEntry*)*it)->mpObject;
            if (pObj != 0) {
                cGameObject* pGO = (cGameObject*)pObj;
                if (pGO->GetType20() == (int)0x018ebadc && !FUN_00c38990(pObj, 1)) {
                    Vec3* pV = pGO->mLoco34.GetPosition();
                    float dz = pV->z - pPos->z, dy = pV->y - pPos->y, dx = pV->x - pPos->x;
                    float d = (dz * dz + dy * dy) + dx * dx;
                    if (bestSq > d) {
                        pSel = pGO;
                        bestSq = d;
                    }
                }
            }
            do {
                ++it;
                if (it == itEnd)
                    goto done;
            } while (!FUN_00c03520(*it));
        } while (it != itEnd);
    } else {
        cPlanetModel_s00d9_0640* pPlanet = PlanetModel();
        bestSq = 2900.0f;
        int* pVec = NounManager()->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420, FUN_00ad48b0,
                                                     FUN_00b1e500, (void*)0x018ebadc);
        void** pBegin = (void**)pVec[1];
        void** pEnd = (void**)pVec[2];
        if (pBegin == pEnd)
            return 0.0f;
        do {
            cGameObject* pObj = (cGameObject*)*pBegin;
            if (!FUN_00c38990(pObj, 1)) {
                Vec3* pV = pObj->mLoco34.GetPosition();
                float dz = pV->z - pPos->z, dy = pV->y - pPos->y, dx = pV->x - pPos->x;
                float d = (dz * dz + dy * dy) + dx * dx;
                if (bestSq > d) {
                    Vec3 surf;
                    pPlanet->DirectionToSurfacePosition(surf, pV);
                    float sz = pV->z - surf.z, sy = pV->y - surf.y, sx = pV->x - surf.x;
                    if (!(2500.0f <= (sz * sz + sy * sy) + sx * sx)) {
                        pSel = pObj;
                        bestSq = d;
                    }
                }
            }
            ++pBegin;
        } while (pBegin != pEnd);
    }

done:
    if (pSel == 0)
        return 0.0f;
    if (pStimuli != 0)
        ((nSPBehaviorTree::behavior_stimuli_s00d9_0640*)pStimuli)->GetAny();
    *pOut = 1;
    ((StimulusSlot*)pStimuli)->mpTarget = &pSel->mStimulus508;
    return 1.0f;
}
}  // namespace SP

namespace SP {
const int kVehicleClassId_d90950 = 0x18c6de8;            // the class id RegisterNounType gives cVehicle
// A filtering iterator over the neighbour list of a citizen: the current and end positions plus the
// predicate that skips entries.
struct cNeighbourFilter_d90950 { bool IsValid(IterEntry* pEntry); };        // 0x00c03520 (thiscall, ret 4)
struct cNeighbourIterator_d90950 {
    IterEntry** mpCur;
    IterEntry** mpEnd;
    cNeighbourFilter_d90950 mFilter;                    // +8
    void Next();                                        // 0x00b3d870 (advance to the next valid entry)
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
// The vehicle with its stimulus-target part (+0x508) as a base class.
struct cVehicleHead_d90950 { uint8_t mPad00[0x508]; };
struct cVehicleStimulusPart_d90950 { uint8_t mStimulus508; };
struct cVehicleParts_d90950 : cVehicleHead_d90950, cVehicleStimulusPart_d90950 {};

}  // namespace SP

// @ 0x00d90950
namespace SP {
float FUN_00d90950(cSPCreatureCitizen_s00d9_0640* p, void* a2, void* a3, uint32_t a4, void* pStimuli, char* pOut)
{
    cGameNounManager_s00d9_0640* const pNouns = NounManager();
    cGameObjectVector_d90950& vehicles = ((cVehicleList_d90950*)pNouns->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420, FUN_00ae72d0, FUN_00b1e500, (void*)kVehicleClassId_d90950))->mVehicles;
    if (vehicles.empty())
        return 0.0f;

    const int id = p->GetIdentity();
    cNeighbourIterator_d90950 it;
    it.mpCur = (IterEntry**)p->mp140C;
    it.mpEnd = (IterEntry**)p->mp1410;
    if (it.mpCur != it.mpEnd && !it.mFilter.IsValid(*it.mpCur))
        it.Next();
    while (it.mpCur != it.mpEnd) {
        cGameObject* pVehicle = (cGameObject*)(*it.mpCur)->mpObject;
        if (pVehicle != 0 && pVehicle->GetType20() == kVehicleClassId_d90950 && pVehicle->GetIdentity4c() != id) {
            if (pStimuli != 0)
                ((nSPBehaviorTree::behavior_stimuli_s00d9_0640*)pStimuli)->GetAny();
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

extern "C" float g_1470f1c;   // 2.0f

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
    cAnimState* pState = pCreature->mB4c->mPlayer.Play(nAnimID, nFlags);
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
    WalkTree(fA, dB, pC, pD, pE, pF, pG, pH);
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
    self->mpBehaviorTreeData->mStimuli.ClearAll(0x10000, 0);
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
struct OrderQueue_s00d9c5a0 {
    void* Play(unsigned int lo, unsigned int hi);   // 0x00bc96a0
};
struct StimOwner_s00d9c5a0 {
    char pad[8];
    OrderQueue_s00d9c5a0 mQueue;
    char pad2[0x600 - 8 - 1];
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
    void* pRecord = pCreature->mpStim->mQueue.Play(0x8000000, 0);
    if (pRecord) {
        Creature_s00d9c5a0* pTarget = (Creature_s00d9c5a0*)FUN_00d99500(FUN_00d999d0((int)pRecord));
        if (!pTarget) {
            FUN_00da6270((Creature*)pCreature, 0x14);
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

// @ 0x00d9c6f0
bool __cdecl FUN_00d9c6f0(cSPCreatureBase_s00d9_bee0* c, int, int, int, int, CONJURE_FOOD_out* out)
{
    void* h = c->mpTree_b4c->mStimuli_08.Play(0x8000000, 0);
    if (h == 0) {
        FUN_00da6270((Creature*)c, 0x14);
        return false;
    }
    void* r = FUN_00d99500_s00d9_bee0(FUN_00d999d0((int)h));
    if (r == 0) {
        FUN_00da6270((Creature*)c, 0x14);
        return false;
    }
    c->FUN_84((u8*)r + 0x5a8, 1, 2);
    ((cCargoManager*)FUN_00b3d480(r))->FUN_00acd2d0();

    cMemoryBlock* mb = c->mpTree_b4c->mpBlock_600;
    mb->mpOwner = c;
    for (u32 i = 0; i < mb->mCount; ++i) {
        cMemoryBlockSlot* s = &mb->mSlots_20[i];
        if (s->mbUsed && s->mpObject != c) {
            cBehaviorTree* t = ((cSPCreatureBase_s00d9_bee0*)s->mpObject)->mpTree_b4c;
            t->PopFront();
            t->mStimuli_08.ClearAll(0x1d3fbffa, 0x8124080);
        }
    }

    cCombatTarget* ct = (cCombatTarget*)c->mCombatPart_34.FUN_00cee330();
    if (ct == 0) {
        out->mAnimHandle = c->PlayAnimation(0x2c39200, 1, c->mStealthTime_fc8);
        out->mState = 1;
        out->mField_08 = 0;
        return true;
    }
    if (ct->mType_12c != 6) {
        u32 mask = c->mStealthTime_fc8;
        void* slot = c->FindSlotByCombatant((int)((u8*)ct + 0x34), 0);
        if (slot != 0)
            mask = *(u32*)slot;
        out->mAnimHandle = c->PlayAnimation(0x4ffb325, 1, (int)mask);
        out->mState = 0;
        out->mField_08 = 0;
        return true;
    }
    // close enough: align, then face and approach
    const Vec3* tp = c->GetTargetAsCreature()->mLoco_c0.GetPosition();
    const Vec3* sp = c->mLoco_c0.GetPosition();
    float dx = tp->x - sp->x;
    float dy = tp->y - sp->y;
    float dz = tp->z - sp->z;
    float inv = 1.0f / sqrtf((dz * dz + dy * dy) + dx * dx + g_13ec4b8);
    Vec3 dir;
    dir.x = inv * dx;
    dir.y = inv * dy;
    dir.z = inv * dz;
    float r2 = c->GetTargetAsCreature()->mLoco_c0.GetRadius();
    float r1 = c->mLoco_c0.GetRadius();
    float rad = r1 + r2 + g_1485720;
    c->MoveToPointAndFacingAtSpeed(2, tp, &dir, rad, rad);
    out->mState = 2;
    out->mField_08 = 0;
    return true;
}

// @ 0x00d9c960
void __cdecl FUN_00d9c960(cSPCreatureBase_s00d9_bee0* c)
{
    void* r = FUN_00d99500_s00d9_bee0(c->ApplyCombatTarget());
    if (r != 0)
        ((cCargoManager*)FUN_00b3d480(r))->FUN_00aca360();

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
struct OrderQueue_s00d9cb50 {
    void* Play(unsigned int lo, unsigned int hi);   // 0x00bc96a0
    void ClearAll(unsigned int lo, unsigned int hi);   // 0x00bc98f0
};
struct StimOwner_s00d9cb50 {
    char pad[8];
    OrderQueue_s00d9cb50 mQueue;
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
    void* GetAny();   // 0x00d997e0
    char pad[8];
    Creature_s00d9cb50* mpTarget;   // +8
    char pad2[0x18 - 0xc];
    int mField18;
    int mField1c;
    int mField20;
};
extern "C" float g_14853bc;

// @ 0x00d9cb50
float __cdecl FUN_00d9cb50(Creature_s00d9cb50* pCreature, int, int, int, Result_s00d9cb50* pResult, char* pFound)
{
    void* pRecord = pCreature->mpStim->mQueue.Play(0x10000, 0);
    if (pRecord) {
    Creature_s00d9cb50* pTarget = (Creature_s00d9cb50*)FUN_00d994c0(FUN_00d999d0((int)pRecord));
    if (!pTarget) {
        if (pCreature->GetType() == 0x18eb4b7) {
            Creature_s00d9cb50* pSelf = pCreature->GetType() == 0x18eb4b7 ? pCreature : 0;
            FUN_00da6270((Creature*)pSelf, 0x1a);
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
    float reach = ((Locomotion_s00d9cb50*)&pCreature->mpLoco)->GetSpeed() * 2.0f + g_14853bc;
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    if (s > reach * reach) {
        if (pResult)
            pResult->GetAny();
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
    u8* r = (u8*)FUN_00c8ea70(p);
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
        int kind = FUN_00c22dc0((void*)obj);
        if (kind == 4) { local_c = *(float*)0x01581308 + local_c; b5 = true; }
        else if (kind == 5) { local_c = *(float*)0x01581308 + local_c; b7 = true; }
        else if (kind == 6) { local_c = *(float*)0x01581308 + local_c; b6 = true; }
        local_c = *(float*)0x01581300 + local_c;
        int prof = (int)FUN_00c0bbd0((void*)obj);
        local_8 = *(int*)(prof + 0x62c);
        char leader = FUN_00c232d0((void*)citizen);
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
  FUN_00d9ccc0(f4 * *(float*)0x01581304 + local_c, f3 * *(float*)(self + 0x4c));
}

// @ 0x00d9ea30
char StartFindTargetBehavior(cSimCreature* pCreature, void* pA, void* pB, void* pC, void* pD, cFoundTarget* pFound)
{
    if (pFound != nullptr)
        pFound->mpObject = nullptr;

    void* pAnimation = pCreature->mpBehaviorTree->mStimuli.Play(0x2000000, 0);
    void* pResult = GetObjectFromId(WatchMemoryBlock(pAnimation));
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

