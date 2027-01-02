// src/game/SPGonzago/SPTribeGameBehaviorBabyPlay.cpp -- migrated from slice(s) s00d71f80 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeGameBehaviorBabyPlay.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cInteractionAgent.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cTribe.h"

// unnamed retail callees and globals (address in the comment)
extern const float kVectorEpsilon; // 0x013ec4b8  1e-8f
extern "C" float gGroupMaxSpeed;               // 0x0157206c
extern float kZeroB;               // 0x01572070
extern const float kFearRunDistance; // 0x01581340  0
extern const float kFearTurnAngle; // 0x01584190  pi/4
#include <float.h>
#include <math.h>
#include <string.h>
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
using SP::cSPCreatureCitizen;
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool ClosestBodyPosition(rw::math::fpu::Vector3Template<float, 0> const&, rw::math::fpu::Vector3Template<float, 0>&);  // 0x00a04d20
};
namespace sl_s00c1_e460 {
namespace SP {
struct cSPCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int Attack(unsigned int, unsigned int*);  // 0x00c1e460
}; } }
struct cSPCreatureBase_s00c0_bb10 {  // defined in SPGonzago/SmallFunctions.cpp
    float SomeValue();  // 0x00c0bb10
};
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
struct CLocoObject {  // defined in SPGonzago/SPLocomotiveObject.cpp
    bool IsNearGoal();  // 0x00c42e20
};
struct cCreatureModeStrategy {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    static void NotifyEvent(float);  // 0x00d2e8a0
};
class Citizen;
namespace SP { void EatFood(Citizen*, float, unsigned int, bool); }  // 0x00d85ad0
class cSPCreatureBase_s00d8_4c50;
void FUN_00d85540(cSPCreatureBase_s00d8_4c50*);  // 0x00d85540
struct cSPVector3;
namespace SP { class cPlanetModel_s00b8_15a0__match {  // defined in SPGonzago/SPPlanetModel.cpp
public:
    ::cSPVector3* DirectionToSurfacePosition(::cSPVector3*, ::cSPVector3 const*) const;  // 0x00b815a0
}; }
struct cVec3 { float x, y, z; };
struct cQuat;
namespace mig59acb0 {  // defined in SPEditors/_at_00590000.cpp
namespace port59aed0 { cVec3 Rotate(cVec3 const&, cQuat const&); }  // 0x0059aed0
}
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct Stimulus;
struct StimulusTarget;
struct EntryState {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int CurrentId();  // 0x00bc9b10
};
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void cff0(int);  // 0x00c0cff0
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e070(int);  // 0x00c0e070
};
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e0c0(int);  // 0x00c0e0c0
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* GetTargetAsCreature();  // 0x00c0ee70
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext*);  // 0x00d99980
namespace SP { class cSPCreatureBase_s00d7_0080; }
namespace SP { struct EatCtx; }
void FUN_00d70b10(float, SP::cSPCreatureBase_s00d7_0080*, SP::EatCtx*);  // 0x00d70b10
void* PosseSim_Instance();  // 0x00d539d0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// ---- items of slice s00d71f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
void operator delete(void* p) throw();        // 0x00f47380
void operator delete[](void* p) throw();      // 0x00f47380
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3(const cSPVector3& v) : x(v.x), y(v.y), z(v.z) {}
    float LengthSquared() const { return x * x + y * y + z * z; }
};
}
namespace SP {
struct cPlanetModel_s00d7_1f80 {
    float       GetWaterHeight();                                             // 0x00b7e390
    float       GetRadiusAt(const cSPVector3* pos);                           // 0x00b7ef70
    cSPVector3* MakeRandomWorldPosition(cSPVector3* out, const cSPVector3* center,
                                        float r0, float r1);                  // 0x00b81780
};
}
namespace SP {
cPlanetModel* PlanetModel();                                                  // 0x00b3d350
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct cVt32 {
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
    virtual cSPVector3* GetPosition();               // +0x2c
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
    virtual float GetFacingAngle();                  // +0x70
};
}
namespace SP {
class cLocomotiveObject_s00d7_1f80 {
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
virtual void v24();
virtual void v28();
    virtual cSPVector3* GetPosition();               // +0x2c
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
    virtual void GetSteerParams(void* params);       // +0xdc

    char  mTail[0x3e0 - 4];                          // pad the class out to 0x3e0
};
}
namespace SP {
class cTribe_s00d7_1f80;
}
namespace SP {
class cSPCreatureCitizen_s00d7_1f80;
}
namespace SP {
class cTribeMember {
public:
virtual void v00();
virtual void v04();
    void SetCurrentToolEffect(int tool, unsigned a);                   // 0x00c24f40

    char pad00[0xc0];
    cLocomotiveObject_s00d7_1f80 mLoco;            // +0xc0
};
}
namespace SP {
class cTribe_s00d7_1f80 {
public:
    char  pad00[0x120];
    cLocomotiveObject_s00d7_1f80* mpLeader_120;    // +0x120  (GetPosition at vtable+0x2c)
    char  pad_124[0x260 - 0x124];
    void* mpLeader_260;                 // +0x260  (object whose +0x34 is a spatial base)
};
}
extern "C" void* GetOrderManager() throw(...);             // 0x00bc9b00
namespace SP {
class cSPCreatureCitizen_s00d7_1f80 : public cTribeMember {
public:
    char  pad_b4c[0xb4c - 0xc0 - 0x3e0];
    void* mpOrderManager;   // +0xb4c
};
}
extern const float kVectorEpsilon; // 0x013ec4b8  1e-8f
extern "C" float gGroupMaxSpeed;               // 0x0157206c
extern float kZeroB;               // 0x01572070
extern const float kFearRunDistance; // 0x01581340  0
extern const float kFearTurnAngle; // 0x01584190  pi/4
// ---- items of slice s00d71f80 end

// ---- items of slice s00d70fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTreeRing;
bool RingNodeMatches(cTreeRing* pRing, const unsigned int* pValue); // 0x00d995c0 (GonzagoCreatureHelpers.h declares it with local stand-ins that clash here)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

// ---------------------------------------------------------------------------
// shared math types
// ---------------------------------------------------------------------------

extern Vector3 g_v0169ee40;          // 0x0169ee40, unit Z
extern float   g_f01582e30;          // 0x01582e30
extern float   g_f01687a00;          // 0x01687a00
extern "C" float   g_f01687a48;          // 0x01687a48
extern float   g_f0169e278;          // 0x0169e278
extern float   g_f0156c194f;         // 0x0156c194
extern int     g_i0156c194;          // 0x0156c194
extern float   g_f01582e68;          // 0x01582e68
static const float g_f0148fddc = 8.9090996e+20f;          // 0x0148fddc (1.5258789e-05)
extern float   g_f0148fde0;          // 0x0148fde0 (10.0)

bool  Vector3Equal(const Vector3* a, const Vector3* b);        // 0x004232c0
bool  Vector3_NotEqual(const Vector3* a, const Vector3* b);    // 0x0041dd30


// ---------------------------------------------------------------------------
// stimuli and the behaviour-side object at creature+0xb4c
// ---------------------------------------------------------------------------
class Stimuli {
public:
    void ClearAll(unsigned int, unsigned int);    // 0x00bc98f0
    void* Find(unsigned int, unsigned int);          // 0x00bc96a0
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
    void ClearStimulus(int a);             // 0x00bc9770
};

class cSim5a8 {
public:
};

class cNotificationMgr {
public:
    void Send(int a, void* b, int c);      // 0x00ba48b0
};

// ---------------------------------------------------------------------------
// locomotion object, embedded at creature+0xc0
// ---------------------------------------------------------------------------
class cLocomotiveObject {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void* v2c();                    // +0x2c  GetPosition
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual bool v58();                     // +0x58
    virtual void* v5c(Vector3* out);        // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float v74();                    // +0x74  facing angle
    virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void vec();                     // +0xec
    virtual void vf0();

};

// ---------------------------------------------------------------------------
// tribe / citizen
// ---------------------------------------------------------------------------
class cTribe;

class cSPCreatureBase {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual bool v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80();
    virtual void v84(int a, int b, int c);               // +0x84
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void ve8(int a); virtual void vec(); virtual void vf0();

    bool  AnimationFinished(int anim);                   // 0x00c12400
    int   PlayAnimationWithTargetObj(int id, void* target, int a, int b);  // 0x00c14940
                                                         // 0x00c1c5c0
    void* GetFieldE7C();                                 // 0x00c0ee60
    bool  BehaviourFlag();                               // 0x00c0b780
    void* SomeObj();                                     // 0x00c0bc00
    void* PickAttackTarget(int, int, int, int, int, int, int);  // 0x00c12410

    char pad004[0x34 - 0x004];
    void* mpField34;         // +0x34
    char pad038[0x110 - 0x038];
    u32  mFlags110;          // +0x110
    char pad114[0x135 - 0x114];
    u8   mb135;              // +0x135
    char pad136[0x137 - 0x136];
    u8   mb137;              // +0x137
    char pad138[0x1e8 - 0x138];
    int  mField1e8;          // +0x1e8
    char pad1ec[0x1f4 - 0x1ec];
    void* mpField1f4;        // +0x1f4
    char pad1f8[0x5a8 - 0x1f8];
    cSim5a8 mObj5a8;         // +0x5a8
    char pad5a9[0x5e0 - 0x5a9];
    float mField5e0;         // +0x5e0
    char pad5e4[0xb20 - 0x5e4];
    void* mpFieldB20;        // +0xb20
    char pad_b24[0xb4c - 0xb24];
    void* mpStimuliMgr;      // +0xb4c
    cSPCreatureBase* mpTarget;  // +0xb50
    void* mpFieldB54;        // +0xb54
    u32  mFlagsB58;          // +0xb58
    char pad_b5c[0xb5e - 0xb5c];
    u8   mbB5e;              // +0xb5e
    u8   mbB5f;              // +0xb5f
    char pad_b60[0x1014 - 0xb60];
    cTribe* mpTribe;         // +0x1014
};


class cTribeMember;

class cTribe {
public:
    void SetStimuli(int a, int b, float c, void* d);     // 0x00c8f470
};

struct cAgentOrder;

class cAgentOrderManager {
public:
    cAgentOrder* FindNode(int a, bool (*fn)(void*, void*), void* ctx);  // 0x00bca620
};

namespace SP {
SP::cSPUIEventLog* EventLog();                               // 0x00b3d3e0
}
using SP::EventLog;

// ---------------------------------------------------------------------------
// behaviour state objects (sixth stack argument of the behaviour callbacks)
// ---------------------------------------------------------------------------
struct AutoRef {
    cSPCreatureBase* mp;
    AutoRef& operator=(cSPCreatureBase* v);              // 0x00b5f950
};

struct CarcassCtx {
    int      mState;        // +0x00
    AutoRef  mTarget;       // +0x04
    u8       mbField08;     // +0x08
    u8       mbField09;     // +0x09
    u16      pad0a;
    int      mAnimId;       // +0x0c
    int      mAnimArgA;     // +0x10
    int      mAnimArgB;     // +0x14
};

struct EggCtx {
    int      mState;        // +0x00
    float    mTimer;        // +0x04
    cSPCreatureBase* mpFood; // +0x08
    int      mAnimId;       // +0x0c
};

struct AchievementCtx {
    cSPCreatureBase* mpSelf;
    cSPCreatureBase* mpTarget;
    int              mField08;
};

class cStimulusPayload {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cSPCreatureBase* Lookup(int id);             // +0x0c
};

class cStimulus {
public:
    char pad00[0x0c];
    int  mField0c;                                       // +0x0c
    char pad10[0x1c];
    cStimulusPayload* mpPayload;                         // +0x2c
};

// ---- external helpers used by the two large behaviour ticks -----------------
int    FUN_00c0b8e0(cSPCreatureBase* animal);            // 0x00c0b8e0
void   FUN_00ba48b0(int a, void* b, int c);              // 0x00ba48b0
void   FUN_00d39360(int event, void* data);              // 0x00d39360
void   FUN_00d52e40(int a);                              // 0x00d52e40
extern "C" void*  GetController_00675250() throw(...);                                   // 0x00675250
extern "C" void*  FUN_00675370(void* c) throw(...);                    // 0x00675370
bool   AchievementsHas(void* c, int id);                 // 0x00675e80
void   AchievementsClear(void* c);                       // 0x00675770
void   AchievementsAutoTest(void* c, int id, int v);      // 0x00676e90
void*  AchievementsLookup(void* c, void* key, void* out); // 0x00675b60


// ---- items of slice s00d70fe0 end

// @ 0x00d71f80
bool FUN_00d71f80(SP::cTribeMember* citizen, int, int, int, int, unsigned* out)
{
    *out = 0;
    citizen->SetCurrentToolEffect(0, 0xffffffff);
    return true;
}

// @ 0x00d71fa0
bool SP_FOOD_CRY_Tick(SP::cSPCreatureCitizen_s00d7_1f80* citizen, int, int, int, int, uint32_t* state)
{
    switch (*state) {
    case 0: {
        SP::cTribe_s00d7_1f80* tribe = (SP::cTribe_s00d7_1f80*)((SP::cSPCreatureCitizen*)citizen)->GetTribe();
        void* leader = tribe->mpLeader_260;
        SP::cVt32* sp = (SP::cVt32*)((char*)leader + 0x34);
        SP::cSPVector3 buf;
        ((SP::cPlanetModel_s00d7_1f80*)SP::PlanetModel())->MakeRandomWorldPosition(&buf, sp->GetPosition(), 0.0f,
                                                   sp->GetFacingAngle());
        SP::cSPVector3* pos = ((SP::cLocomotiveObject_s00d7_1f80*)((char*)citizen + 0xc0))->GetPosition();
        SP::cSPVector3 diff;
        diff.x = buf.x - pos->x;
        diff.y = buf.y - pos->y;
        diff.z = buf.z - pos->z;
        float inv = 1.0f / sqrtf(diff.x * diff.x + diff.z * diff.z + diff.y * diff.y + kVectorEpsilon);
        SP::cSPVector3 facing(inv * diff.x, inv * diff.y, inv * diff.z);
        ((::cSPCreatureBase_s00c1_bad0*)citizen)->MoveToPointAndFacingAtSpeed((void*)2, (Vec3f*)&buf, (Vec3f*)&facing, gGroupMaxSpeed, kZeroB);
        *state = 1;
        break;
    }
    case 1:
        if (((CLocoObject*)((char*)citizen + 0xc0))->IsNearGoal()) {
            *state = 2;
            ((CreatureBase*)citizen)->PlayAnimation(0x2fc3666, true, -1);
            return true;
        }
        break;
    }
    return true;
}

// Inlined in retail; the headers only declare them.
template <> inline eastl::vector<SP::tNavigationWaypoint, eastl::sp_vector_allocator>::~vector()
{
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}
inline SP::tNavigationWaypoint::tNavigationWaypoint(const ::cSPVector3& position, float distance)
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
extern ::cSPVector3 gGoalOrigin;                                  // 0x0169eea4  (0, 0, 0)
inline SP::tNavigationGoal::tNavigationGoal()
    : nextWaypoint((ClearPath(path), gGoalOrigin), 1.0f), facing(0.0f, 0.0f, 0.0f), movementMode(kNoGoal),
      acceptableStopDistance(2.0f), stopFacing(0.9f), cachedDistanceToGoal(FLT_MAX), noProgressTime(0.0f), movementFlags(0)
{
}
inline SP::tNavigationGoal::~tNavigationGoal() {}

struct LocomotiveView : SP::cSpatialObject {                     // the locomotive part as far as its goal slot goes
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void SetGoal(const SP::tNavigationGoal& goal);       // +0xdc
};
struct TribeSpatialView {                                        // SP::cTribe up to its cSpatialObject part
    char           mPad000[0x120];
    LocomotiveView mSpatial;                                     // +0x120
};
struct StimuliManagerView {
    char               mPad000[0x1c8];
    unsigned long long mStimulusFlags;                           // +0x1c8
};
struct AttackerKey {
    SP::cCombatant*  mpCombatant;
    cSPCreatureBase* mpCreature;
};
struct AxisAngleQuaternion {
    float x, y, z, w;
    AxisAngleQuaternion(const ::cSPVector3& axis, const float& angle);
};
static inline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    Vector3 result;
    result.x = x;
    result.y = y;
    result.z = z;
    return result;
}
static inline ::cSPVector3 Scaled(const ::cSPVector3& v, float scale)
{
    ::cSPVector3 result = v;
    result.x *= scale;
    result.y *= scale;
    result.z *= scale;
    return result;
}
static inline ::cSPVector3 Product(const ::cSPVector3& v, float scale)
{
    float x = v.x;
    float y = v.y;
    float z = v.z;
    const float factor = scale;
    x *= factor;
    y *= factor;
    z *= factor;
    return ::cSPVector3(x, y, z);
}
static inline void Normalize(::cSPVector3* out, const ::cSPVector3& v) { SP::normalized_safe(out, &v); }
inline AxisAngleQuaternion::AxisAngleQuaternion(const ::cSPVector3& axis, const float& angle)
{
    ::cSPVector3 v = Product(axis, (float)sin(angle * 0.5f));
    x = v.x;
    y = v.y;
    z = v.z;
    w = (float)cos(angle * 0.5f);
}
typedef ::cSPVector3 (*NormalizeFn)(const ::cSPVector3& v);       // SP::normalized_safe, the result returned by value
typedef ::cSPVector3 (*RotateFn)(const ::cSPVector3& v, const AxisAngleQuaternion& rotation);

// @ 0x00d72100
// A frightened child stands still while an agent order names it; otherwise it keeps moving to a point turned around the
// tribe's centre.
bool SP_FEAR_Tick(cSPCreatureBase* citizen, int, int, int, int, uint32_t*)
{
    if (((SP::cSPCreatureBase*)citizen)->IsAdult())
        return false;

    AttackerKey key;
    key.mpCombatant = citizen ? (SP::cCombatant*)&citizen->mObj5a8 : 0;
    key.mpCreature = citizen;
    if (((cAgentOrderManager*)GetOrderManager())->FindNode(0x060995fc, (bool (*)(void*, void*))RingNodeMatches, &key) != 0) {
        ((LocomotiveView*)((char*)citizen + 0xc0))->SetGoal(SP::tNavigationGoal());
        ((CCB_s00c0_ce80*)citizen)->cff0(0);
        if (!((CCM*)citizen)->e0c0(0x2fc3667))
            ((CreatureBase*)citizen)->PlayAnimation(0x2fc3667, true, -1);
        return true;
    }

    if ((((StimuliManagerView*)citizen->mpStimuliMgr)->mStimulusFlags & 0x10000000000ull) != 0) {
        LocomotiveView* loco = (LocomotiveView*)((char*)citizen + 0xc0);
        if (((CLocoObject*)loco)->IsNearGoal() || (*(byte*)((char*)citizen + 0x330) & 1) != 0) {
            TribeSpatialView* tribe = (TribeSpatialView*)((SP::cSPCreatureCitizen*)citizen)->GetTribe();
            float distance = kFearRunDistance;
            const ::cSPVector3& center = tribe->mSpatial.GetPosition();
            ::cSPVector3 target;
            Normalize(&target, Difference(loco->GetPosition(), center));
            ::cSPVector3 offset = Scaled(((RotateFn)mig59acb0::port59aed0::Rotate)(
                target, AxisAngleQuaternion(((NormalizeFn)SP::normalized_safe)(center), kFearTurnAngle)), distance);
            const ::cSPVector3& home = tribe->mSpatial.GetPosition();
            offset.x += home.x;
            offset.y += home.y;
            offset.z += home.z;
            target.x = offset.x;
            target.y = offset.y;
            target.z = offset.z;
            ::cSPVector3 surface;
            ((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, &target);
            ((::cSPCreatureBase_s00c1_bad0*)citizen)->MoveToPointAtSpeed((void*)3, (Vec3f*)&surface, 1.0f, 2.0f);
        }
        if (!((CCM*)citizen)->e0c0(0x2c38d92))
            ((CreatureBase*)citizen)->PlayAnimation(0x2c38d92, true, -1);
        return true;
    }
    return false;
}

// @ 0x00d71f50
void FUN_00d71f50(cSPCreatureBase* self)
{
    Stimuli* stimuli = (Stimuli*)((char*)self->mpStimuliMgr + 8);
    stimuli->ClearAll(0, 0x100);
    ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
}

// @ 0x00d71eb0
bool TRIBE_BABY_FEAR_Activate(cSPCreatureCitizen* self)
{
    cLocomotiveObject* loco = (cLocomotiveObject*)((char*)self + 0xc0);
    if (loco->v58())
    {
        EventLog()->PostFeedbackEvent(0x9cb7ee45, 0x182cd6ce, (const float*)loco->v2c(), 0, 1, 0);
        return true;
    }
    cAgentOrder* node = ((cAgentOrderManager*)GetOrderManager())->FindNode(0x60995fc, (bool (*)(void*, void*))RingNodeMatches, self);
    if (node)
    {
        int id = ((EntryState*)node)->CurrentId();
        if (id)
            ((cTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe())->SetStimuli(0, 0x4000, 25.0f, (void*)id);
    }
    return true;
}

struct AbilityBits;
struct GetBestAttackView {                                        // cSPCreatureBase, defined in SPGonzago/SPCreatureBase.cpp
    int GetBestAttack(AbilityBits const*, float, bool, bool, bool, bool, bool);  // 0x00c12410
};
namespace Simulator { class cCreatureBase; }
struct TimerDeltaView { int TimerDelta(Simulator::cCreatureBase*); };           // 0x00c0b8e0
struct CreatureEventView { void FUN_00d39360(unsigned int id, void* data); };   // 0x00d39360
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }   // 0x0169e294
struct cKillInfo {
    cSPCreatureBase* mpCreature;
    cSPCreatureBase* mpOther;
    int              mField08;
    int              mPad0c[3];
    cKillInfo(cSPCreatureBase* creature, cSPCreatureBase* other) : mpCreature(creature), mpOther(other), mField08(0) {}
};
static inline LocomotiveView* LocomotionOf(cSPCreatureBase* creature) { return (LocomotiveView*)((char*)creature + 0xc0); }
static inline SP::cSpatialObject* SpatialOf(cSPCreatureBase* creature) { return (SP::cSpatialObject*)((char*)creature + 0x34); }
static inline Stimuli* StimuliOf(cSPCreatureBase* creature) { return (Stimuli*)((char*)creature->mpStimuliMgr + 8); }
static inline void Set(Vector3& r, const Vector3& v) { r.x = v.x; r.y = v.y; r.z = v.z; }
static inline Vector3 Sum(const Vector3& a, const Vector3& b)
{
    const float x = a.x + b.x;
    const float y = a.y + b.y;
    const float z = a.z + b.z;
    Vector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static inline Vector3 Negated(const Vector3& v)
{
    const float x = -v.x;
    const float y = -v.y;
    const float z = -v.z;
    Vector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static inline void SetComponents(Vector3& r, float x, float y, float z) { r.x = x; r.y = y; r.z = z; }
static inline void* SpeciesKeyOf(cSPCreatureBase* creature)
{
    char* species = (char*)creature->mpField1f4;
    return species + 0x98;
}
static inline bool IsPlayerControlled(cSPCreatureBase* creature) { return (creature->mFlagsB58 >> 9) & 1; }

// ---------------------------------------------------------------------------
// 00d71060 : SP::EAT_CARCASS_Tick
// ---------------------------------------------------------------------------
// ---------------------------------------------------------------------------
// 00d71780 : SP::EAT_EGG_Tick
// ---------------------------------------------------------------------------
namespace SP {
// 0x00449c20, a header function in the original. Its body has to be visible here: the compiler then knows that it keeps
// neither argument, so the vectors EAT_EGG_Tick passes to it share their stack slots with later ones.
__declspec(noinline) inline rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v)
{
    const float length = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + 1e-8f);
    const float scale = 1.0f / length;
    out->x = v->x * scale;
    out->y = v->y * scale;
    out->z = v->z * scale;
    return out;
}
}

// @ 0x00d71780
bool EAT_EGG_Tick(cSPCreatureBase* self, int, int, int, int, EggCtx* ctx, int, float dt)
{
    ::cSPVector3 target;
    ::cSPVector3 offset;
    cSPCreatureBase* food = ctx->mpFood;
    if (!food || food->v2c())
        return false;

    ctx->mTimer -= dt;
    if (ctx->mTimer > 0.0f)
        return true;

    if (!IsPlayerControlled(self)) {
        cStimulus* stimulus = (cStimulus*)((Stimuli*)((char*)self->mpStimuliMgr + 8))->Find(0x400, 0);
        if (stimulus && stimulus->mpPayload) {
            cSPCreatureBase* animal = GetAnimalFromStimulus((cStimulusContext*)stimulus);
            if (animal && animal->mb135 && ((TimerDeltaView*)self)->TimerDelta((Simulator::cCreatureBase*)animal) >= g_i0156c194) {
                StimuliOf(self)->ClearAll(0x400, 0);
                ctx->mState = 3;
                // an animal is close: back away from the egg, still facing it
                const ::cSPVector3& from = SpatialOf(food)->GetPosition();
                const ::cSPVector3& to = LocomotionOf(self)->GetPosition();
                Normalize(&target, Difference(to, from));
                {
                    ::cSPVector3 facing = Negated(target);
                    SetComponents(offset, target.x * 10.0f, target.y * 10.0f, target.z * 10.0f);
                    const ::cSPVector3& position = LocomotionOf(self)->GetPosition();
                    Set(target, Sum(position, offset));
                    ::cSPVector3 surface;
                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2,
                        (Vec3f*)((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, &target),
                        (Vec3f*)&facing, 1.0f, 2.0f);
                }
                ctx->mTimer = 0.0f;
            }
        }
    }

    switch (ctx->mState) {
    case 0: {
        int state = food->mField1e8;
        if (state == 4 || state == 5 || state == 3)
            return false;
        ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
        // walk up to the egg until the two radii touch
        ::cSPVector3 facing;
        const ::cSPVector3& from = LocomotionOf(self)->GetPosition();
        const ::cSPVector3& to = SpatialOf(food)->GetPosition();
        Set(offset, Difference(to, from));
        Normalize(&facing, offset);
        const float reach = LocomotionOf(self)->SpatialSlot29();
        float distance = SpatialOf(food)->SpatialSlot29() + reach;
        const float gap = LocomotionOf(self)->SpatialSlot29();
        offset.x = facing.x * gap;
        offset.y = facing.y * gap;
        offset.z = facing.z * gap;
        const ::cSPVector3& position = SpatialOf(food)->GetPosition();
        Set(target, Difference(position, offset));
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (Vec3f*)&target, (Vec3f*)&facing,
                                                                          distance, distance + 1.0f);
        if (((CLocoObject*)LocomotionOf(self))->IsNearGoal()) {
            if (LocomotionOf(self)->GetIsPlayerOwned())
                ((cNotificationMgr*)SP::SpeciesRelationshipManager())->Send(6, SpeciesKeyOf(food), 0);
            ctx->mTimer = 1.0f;
            ctx->mState = 1;
            return true;
        }
        break;
    }

    case 1:
        if (food->mField1e8 == 5 || food->mField1e8 == 3)
            return false;
        if (self->mb137) {
            if (IsPlayerControlled(self)) {
                ctx->mTimer = 1.0f;
                ((sl_s00c1_e460::SP::cSPCreatureBase*)self)->Attack(
                    ((GetBestAttackView*)self)->GetBestAttack(0, 0.0f, false, false, false, false, false), 0);
            } else {
                ctx->mTimer = (int)SP::sMathRandom.RandomUint32Uniform(3000) * 0.001f + 4.0f;
                ((CreatureBase*)self)->PlayAnimation(0xf14faa42, 1, -1);
            }
        }
        FUN_00d85540((cSPCreatureBase_s00d8_4c50*)self);
        if (food->mField1e8 == 4) {
            ctx->mAnimId = ((CreatureBase*)self)->PlayAnimation(0x282d205, 1, -1);
            ctx->mState = 2;
            ctx->mTimer = 0.0f;

            SP::cCombatant* combatant = (SP::cCombatant*)&self->mObj5a8;
            float health = self->mField5e0;
            health += combatant->GetMaxHealthPoints() * g_f01582e68;
            health = SseClamp(health, 0.0f, combatant->GetMaxHealthPoints());
            combatant->SetHealthPoints(health);

            if (LocomotionOf(self)->GetIsPlayerOwned())
                cCreatureModeStrategy::NotifyEvent(g_f0169e278);
            if (LocomotionOf(self)->GetIsPlayerOwned())
                ((cNotificationMgr*)SP::SpeciesRelationshipManager())->Send(7, SpeciesKeyOf(food), 0);

            SP::EatFood((Citizen*)self, g_f01687a48, 0x133b8599, true);
            ((CreatureEventView*)SP::g_CreatureModeStrategy)->FUN_00d39360(0xd335362e, &cKillInfo(self, food));
            return true;
        }
        break;

    case 2:
        if (self->AnimationFinished(ctx->mAnimId)) {
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
            return false;
        }
        break;

    case 3:
        if (((CLocoObject*)LocomotionOf(self))->IsNearGoal()) {
            self->PlayAnimationWithTargetObj(0x320446ba, SpatialOf(food), -1, -1);
            ctx->mTimer = (int)SP::sMathRandom.RandomUint32Uniform(3000) * 0.001f + 2.0f;
            ctx->mState = 0;
        }
        break;
    }
    return true;
}

// globals this file uses, with the values the game starts with
Vector3 g_v0169ee40;  // 0x0169ee40
::cSPVector3 gGoalOrigin;  // 0x0169eea4
