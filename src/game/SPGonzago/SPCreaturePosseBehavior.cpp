// src/game/SPGonzago/SPCreaturePosseBehavior.cpp -- migrated from slice(s) s00d70080, s00d6f1c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreaturePosseBehavior.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "EA/AutoRefCount.h"
#include "SP/cGameNounManager.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include "SP/GonzagoSystems.h"
#include "nSPCreatureAnim/creature_instance_data.h"
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void d1e0(int);  // 0x00c0d1e0
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimationWithTarget(unsigned int, void*, int);  // 0x00c14910
    void UpdateLocomotion(int);  // 0x00c14750
    char WaitForAnimEventOrEnd(int event, uint32_t* out, int stopSlot, int otherSlot, int);  // 0x00c14ef0
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    uint32_t InterruptAnimation(uint32_t animID, int slotArg, char pausePlayback);  // 0x00c12310
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    void C0bf10(int a, int b, int c, int d, float e, int f, int g, int h, int i, int j, char k);  // 0x00c0bf10
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
};
struct Vec3;
struct ObstaclePoint;
bool FUN_00d9a360(ObstaclePoint* io, ObstaclePoint* out);  // 0x00d9a360, the camera's position and the avatar's offset from it across the avatar's axis
struct Vec3_s00b82470;
struct cPlanetModel_s00b82470 {  // defined in SPGonzago/SPPlanetModel.cpp
    Vec3_s00b82470* SnapB(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag);  // 0x00b82970
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a);  // 0x00b7f190
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct cStimulusContext;
class cSPCreatureBase;
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext* pContext);  // 0x00d99980
#pragma warning(disable : 4100)

// ---- items of slice s00d6f1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cBehaviorStimuli {
    uint8_t pad000[8];                                  // +0x00 .. +0x07

    void ClearAll(uint32_t mask, uint32_t flags);        // 0x00bc98f0
};
}
namespace SP {
struct cBehaviorTree {
    uint8_t        pad000[8];                           // +0x00 .. +0x07
    cBehaviorStimuli mStimuli;                          // +0x08
};
}
namespace SP {
class cBehaviorActor {
public:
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
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
    virtual void v080();
    virtual void PushTargetAction(void* pTarget, int mode, int flags); // +0x84

    uint8_t        pad004[0xb48];                       // +0x004 .. +0xb4b
    cBehaviorTree* mpBehavior;                          // +0xb4c
};
}
namespace SP {
struct cActionStatus {
    int32_t mResult;                                    // +0x00
    int32_t mDetail;                                    // +0x04
};
}
namespace SP {
void __cdecl CRY_TO_AVATAR_Tick(cBehaviorActor* pActor, cActionStatus* pStatus);        // 0x00d6f800
}
namespace SP {
class cSPCreatureBase_s00d7_0080;
struct cAvatarPartyStatus {
    int32_t mField0;                                                                    // +0x00
    int32_t mAnimHandle;                                                                // +0x04
    EA::AutoRefCount<cSPCreatureBase_s00d7_0080> mpAnimal;                              // +0x08 the animal being greeted
};
bool __cdecl AVATAR_PARTY_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, cAvatarPartyStatus* status);  // 0x00d6f910
}
namespace SP {
bool __cdecl POSSE_PARTY_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, cActionStatus* block);         // 0x00d6fa60
}
// ---- items of slice s00d6f1c0 end

// ---- items of slice s00d70080 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV  virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
class cSPCreatureBase_s00d7_0080;
}
namespace SP {
struct Loco {
    PV8 PV2 PV                                        // 0x00 .. 0x28
    virtual Vec3* GetPosition();                      // +0x2c
    virtual void* Slot30();                           // +0x30
    PV4                                               // 0x34 .. 0x40
    virtual void SetPositionAndOrientation(const cSPVector3& position, const rw::math::fpu::QuaternionTemplate<float, 0>& orientation);  // +0x44
    virtual bool IsInMotion();                        // +0x48
    PV4                                               // 0x4c .. 0x58
    virtual Vec3* GetDirection(Vec3* out);            // +0x5c
    PV4 PV                                            // 0x60 .. 0x70
    virtual float GetFootprintRadius();               // +0x74
    PV16 PV8 PV                                       // 0x78 .. 0xd8
    virtual void SlotDC(void* out);                   // +0xdc
    PV4 PV2                                           // 0xe0 .. 0xf4
    virtual bool SlotF8();                            // +0xf8
    bool IsNearGoal();                                // 0x00c42e20
};
}
namespace SP {
union FlagWord {
    uint32_t raw;
    struct { unsigned :8; unsigned f8:1; unsigned f9:1; unsigned f10:1; unsigned :21; } bits;
};
}
namespace SP {
struct Combatant {
    PV8 PV8 PV4 PV2                                   // 0x00 .. 0x54 (vtable slots 0..21)
    virtual float GetHealth();                        // +0x58
    uint32_t pad04[13];                               // 0x04 .. 0x38
    float    m38;                                     // +0x38 == creature +0x5e0
    void PartialRepair(float);                        // 0x00bfd1a0
    void FUN_00f924e0(float);                         // 0x00f924e0
};
}
namespace SP {
struct Stimulus { uint32_t m00, m04, m08; int m0c; };  // +0x0c = handle
}
namespace SP {
struct BehaviorStimuli {
    uint32_t pad[0x1d0 / 4];
    Stimulus* Play(int a, unsigned flags);            // 0x00bc96a0
    void      ClearAll(int a, unsigned flags);        // 0x00bc98f0
    void      Slot7f0(int a, int b, float f, void* c);// 0x00bc97f0
};
}
namespace SP {
struct BehaviorTree {
    uint32_t pad0[2];                                 // 0x00
    BehaviorStimuli mStimuli;                         // 0x08
    int m1d8;                                         // 0x1d8 (retail behaviour id)
};
}
namespace SP {
struct SpatialObj { uint32_t pad[0x34 / 4]; Loco mLoco; };   // loco embedded at +0x34
}
namespace SP {
struct HomeInfo {
    uint32_t pad0[0x40 / 4];
    int* m40;                                         // +0x40
    int* m44;                                         // +0x44
    uint32_t pad_48[(0x104 - 0x48) / 4];
    int m104;                                         // +0x104
    uint32_t pad_108[(0x160 - 0x108) / 4];
    SpatialObj* m160;                                 // +0x160
    cSPCreatureBase_s00d7_0080* m164;                            // +0x164
    Vec3* GetPosition();                              // 0x00c6acc0 (cNearNoun::GetPosition)
};
}
namespace SP {
struct Obj590 { uint32_t pad[0x590 / 4]; float m590; };   // reaches +0x590 (mpB20 target)
}
namespace SP {
class cSPCreatureBase_s00d7_0080 {
public:
    virtual void AddRef();                            // slot 0
    virtual void Release();                           // slot 1
    PV4 PV2 PV16 PV8 PV                               // vtable slots 2 .. 32
    virtual void AssignInteractor(Combatant* c, int a, int b);   // slot 33 = +0x84

    uint8_t  pad_004[0xc0 - 0x004];                   // 0x004 .. 0xc0
    Loco     mLoco;                                   // 0xc0
    uint8_t  pad_c4[0x135 - 0xc4];                    // 0xc4 .. 0x135
    int8_t   m135;                                    // 0x135
    uint8_t  pad_136[0x5a8 - 0x136];                  // 0x136 .. 0x5a8
    Combatant mCombatant;                             // 0x5a8
    uint8_t  pad_5e4[0xb20 - 0x5e4];                  // 0x5e4 .. 0xb20
    Obj590*  mpB20;                                   // 0xb20
    uint8_t  pad_b24[0x28];                           // 0xb24 .. 0xb4c
    BehaviorTree* mpBehaviorTree;                     // 0xb4c
    void*    mpB50;                                   // 0xb50
    void*    mpB54;                                   // 0xb54
    FlagWord mFlags;                                  // 0xb58
    uint8_t  pad_b5c[2];                              // 0xb5c .. 0xb5e
    int8_t   mB5e;                                    // 0xb5e
    uint8_t  pad_b5f[0xb84 - 0xb5f];                  // 0xb5f .. 0xb84
    float    mB84;                                    // 0xb84
    uint8_t  pad_b88[0xe38 - 0xb88];                  // 0xb88 .. 0xe38
    int8_t   mE38;                                    // 0xe38
    uint8_t  pad_e39[0xf90 - 0xe39];                  // 0xe39 .. 0xf90
    int8_t   mF90;                                    // 0xf90

    cSPCreatureBase_s00d7_0080* GetTargetAsCreature();           // 0x00c0ee70
    void* ApplyCombatTarget();                        // 0x00c0ee90
    bool  FUN_00c0b770();                             // 0x00c0b770
    HomeInfo* GetHomeInfo();                          // 0x00c04590
    float FUN_00c0bb10();                             // 0x00c0bb10
    float FUN_00c0b9c0();                             // 0x00c0b9c0
    int   CountValid();                               // 0x00c0f570
    void  FUN_00c14750(int a);                        // 0x00c14750
    void  FUN_00c19940(int a);                        // 0x00c19940
    int   PlayAnimation(unsigned id, int a, int b);                       // 0x00c12190
    int   InterruptAnimation(unsigned id, int a, int b);                  // 0x00c12310
    bool  AnimationFinished(int x) const;                                 // 0x00c123f0
    bool  AnimationFinishedHandle(int x) const;                           // 0x00c12400
    int   PlayAnimationWithTarget2(unsigned id, void* t, int a, int b);   // 0x00c14940
    bool  WaitForAnimEventOrEnd(unsigned a, unsigned& out, unsigned id, void* h, bool b);  // 0x00c14ef0
    void  MoveToPointAtSpeed(int stt, const Vec3* p, float f0, float f1);                   // 0x00c1c1d0
    void  MoveToPointAndFacingAtSpeed(int stt, const Vec3* p, const Vec3* d, float f0, float f1); // 0x00c1c5c0
};
}
namespace SP {
struct cGameNounManager_s00d7_0080 {
};
}
namespace SP {
struct WARN_AVATAR_memory_block {
    Vec3* FindAnimTargetPosition(Vec3* out, cSPCreatureBase_s00d7_0080* self);
};
}
namespace SP {
}
namespace SP {
Vec3* FUN_0059aed0(Vec3* out, const void* basis, void* x);        // 0x0059aed0
}
namespace SP {
static const float kEps_13ec4b8 = 1e-08f;   // 0x13ec4b8
}
namespace SP {
extern const float kZero;          // 0x1485378
}
namespace SP {
static const float kFive = 5.0f;          // 0x1486110
}
namespace SP {
extern const char  gBasis_169ee04[];   // 0x169ee04
}
namespace SP {
bool WARN_AVATAR_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
namespace SP {
bool AVATAR_PARTY_Activate(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
// ---- items of slice s00d70080 end

// @ 0x00d6f800
namespace SP {
void __cdecl CRY_TO_AVATAR_Tick(cBehaviorActor* pActor, cActionStatus* pStatus)
{
    (void)pActor;
    (void)pStatus;
}
}  // namespace SP

namespace SP {
// The creature as retail's class hierarchy has it: the combatant (+0x5a8) is a base class, so a pointer to it is a
// derived-to-base conversion of the creature pointer.
struct cCreatureHeadPart { virtual void v00(); uint8_t mPad004[0x5a4]; };
struct cCreatureParts : cCreatureHeadPart, Combatant {};

// @ 0x00d6f910
bool __cdecl AVATAR_PARTY_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, cAvatarPartyStatus* status)
{
    uint32_t event;
    if (status->mAnimHandle
        && ((CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0xa88053eb, &event, 0xd403b867, 0, 1)
        && status->mpAnimal.mpObject) {
        ((::Stimuli*)&status->mpAnimal.mpObject->mpBehaviorTree->mStimuli)->Add(0, 0x40000000, kFive, 0);
        status->mAnimHandle = 0;
    }
    cSPCreatureBase_s00d7_0080* animal = (cSPCreatureBase_s00d7_0080*)GetAnimalFromStimulus(
        (cStimulusContext*)((::Stimuli*)&self->mpBehaviorTree->mStimuli)->Find(0, 0x40000000));
    if (animal) {
        self->AssignInteractor(static_cast<Combatant*>((cCreatureParts*)animal), 1, 0);
        if (animal->mpBehaviorTree->m1d8 != 0x73fefa0d) {
            ((C_s00c0_bd70*)animal)->C0bf10(0, 0x40000000, 0x20030030, 0x40040000, 10.0f, 0x100000, 0, 0, 0, 0, 0);
            ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x5403b863, -1, 0);
        } else {
            status->mpAnimal = animal;
            status->mAnimHandle = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0xd403b867, -1, 0);
        }
    }
    ((::Stimuli*)&self->mpBehaviorTree->mStimuli)->ClearAll(0, 0x40000000);
    return true;
}
}  // namespace SP

namespace SP {
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
extern float kAvatarRange;                            // 0x01582e0c  (50.0)
static inline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float Length(const RwVector3& v) { return sqrtf(Dot(v, v)); }
static inline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline RwVector3 Minus(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline cSPVector3 Normalized(const cSPVector3& v) { return Scaled(v, 1.0f / sqrtf(Dot(v, v) + kEps_13ec4b8)); }
// The part of v along the unit axis.
static inline cSPVector3 Project(const cSPVector3& v, const cSPVector3& axis) { return Scaled(axis, Dot(v, axis)); }
static inline void DivideBy(RwVector3& v, const float& divisor)
{
    const float scale = 1.0f / divisor;
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
}
static __forceinline const float& Max(const float& a, const float& b) { return a > b ? a : b; }
static inline cSPVector3 SnapToSurface(const cSPVector3& position)
{
    cSPVector3 surface;
    ((cPlanetModel_s00b82470*)SP::PlanetModel())->SnapB((Vec3_s00b82470*)&surface, (const Vec3_s00b82470*)&position, 0);
    return surface;
}
struct cSurfaceOrientation : rw::math::fpu::QuaternionTemplate<float, 0> { cSurfaceOrientation() {} };

struct cHerdFlags { uint8_t mPad000[0x192]; bool mbPosse; };                              // +0x192
static inline bool IsHerdFlagged(COps_s00c0_4590* creature)
{
    return creature->FUN_00c04590() && ((cHerdFlags*)creature->FUN_00c04590())->mbPosse;
}

}
class cSpatialObject;
float ComputeBodyDistance(cSpatialObject* pA, cSpatialObject* pB, uint32_t nFlag);        // 0x00d99ac0
extern float g_hitBodyScale;                                                              // 0x01550ac4  (1.5)
extern float g_01582e10;                                                                  // 0x01582e10  (1.0), the push's strength
namespace SP {
__declspec(noalias) RwVector3* normalized_safe(RwVector3* out, const RwVector3* v);       // 0x00449c20
// The creature's place in the world (+0xc0) as a base class of it.
struct cCreaturePlacedHead { virtual void v00(); uint8_t mPad004[0xbc]; };
struct cCreaturePlaced : cCreaturePlacedHead, Loco {};
struct cPartyRadius { PV16 PV8 PV4 virtual float GetRadius(); };                          // +0x70
struct cAnimatedPart { uint8_t mPad000[0x17c]; nSPCreatureAnim::creature_instance_data* mpBody; };   // +0x17c
namespace PosseParty {
__forceinline ::cSpatialObject* SpatialOf(cSPCreatureBase_s00d7_0080* creature) { return (::cSpatialObject*)static_cast<Loco*>((cCreaturePlaced*)creature); }
__forceinline float RadiusOf(cSPCreatureBase_s00d7_0080* creature) { return ((cPartyRadius*)&creature->mLoco)->GetRadius(); }
__forceinline cSPVector3 Offset(const cSPVector3& a, const cSPVector3& b) { cSPVector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
__forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { cSPVector3 r(a); r.x -= b.x; r.y -= b.y; r.z -= b.z; return r; }
__forceinline float LengthSquared(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
__forceinline cSPVector3 Multiplied(const cSPVector3& v, float s) { cSPVector3 r(v); r.x *= s; r.y *= s; r.z *= s; return r; }
__forceinline cSPVector3 Divided(const cSPVector3& v, float length) { const float inverse = 1.0f / length; return Multiplied(v, inverse); }
__forceinline cSPVector3 Unit(const cSPVector3& v) { const float length = (float)sqrt(LengthSquared(v) + 1e-8f); return Divided(v, length); }
__forceinline cSPVector3 Step(const cSPVector3& v, const float& s) { const float z = v.z * s; const float y = v.y * s; const float x = v.x * s; return cSPVector3(x, y, z); }
__forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { RwVector3 r; r.x = b.x + a.x; r.y = b.y + a.y; r.z = b.z + a.z; return cSPVector3(r.x, r.y, r.z); }
__forceinline cSPVector3 Towards(const cSPVector3& a, const cSPVector3& b) { return ((cSPVector3 (__cdecl*)(const RwVector3&))normalized_safe)(Difference(a, b)); }
__forceinline cSPVector3 Impulse(const cSPVector3& direction, const float& strength)
{
    cSPVector3 r;
    const float z = direction.z;
    const float x = direction.x;
    const float pushX = x * strength;
    const float y = direction.y;
    const float pushY = y * strength;
    const float pushZ = z * strength;
    r.y = pushY;
    r.x = pushX;
    r.z = pushZ;
    return r;
}
}

// A posse member at the avatar's party: walks up to the avatar, then answers its call with a push and a dance.
// @ 0x00d6fa60
bool __cdecl POSSE_PARTY_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, cActionStatus* block)
{
    using namespace PosseParty;
    cSPCreatureBase_s00d7_0080* const avatar = (cSPCreatureBase_s00d7_0080*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    cActionStatus* const status = block;
    if (avatar->mpBehaviorTree->m1d8 != 0x13fefca7)
        return false;
    if (ComputeBodyDistance(SpatialOf(self), SpatialOf(avatar), 1) > 5.0f) {
        status->mResult = 0;
        ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
        const cSPVector3 offset = Offset(*(const cSPVector3*)self->mLoco.GetPosition(), *(const cSPVector3*)avatar->mLoco.GetPosition());
        const cSPVector3 away = Unit(offset);
        const float distance = RadiusOf(self) + RadiusOf(avatar) + 3.0f;
        const cSPVector3 step = Step(away, distance);
        const cSPVector3 goal = Sum(*(const cSPVector3*)avatar->mLoco.GetPosition(), step);
        ((cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (Vec3f*)&goal, 1.0f, 2.0f);
    } else {
        const bool called = ((::Stimuli*)&self->mpBehaviorTree->mStimuli)->Find(0, 0x40000000) != 0;
        ((::Stimuli*)&self->mpBehaviorTree->mStimuli)->ClearAll(0, 0x40000000);
        if (called) {
            const cSPVector3 direction = Towards(*(const cSPVector3*)self->mLoco.GetPosition(), *(const cSPVector3*)avatar->mLoco.GetPosition());
            ((cAnimatedPart*)self->mpB54)->mpBody->HitBody(0, (const checkerlib::vector_3&)Impulse(direction, g_01582e10), 0, false, g_hitBodyScale);
            ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x5462de8f, -1, 0);
            const uint32_t turns = status->mDetail;
            if (turns > 5) {
                ((CreatureBase*)self)->PlayAnimation(0x7462df68, true, -1);
            } else {
                status->mDetail = turns + 1;
                ((CreatureBase*)self)->PlayAnimation(0x3462df0b, true, -1);
            }
        }
    }
    return true;
}

// 1 for an idle creature that is far from the line through the planet's centre and the avatar, else 0.
// @ 0x00d6fd70
float __cdecl FUN_00d6fd70(void* object)
{
    cSPCreatureBase_s00d7_0080* self = (cSPCreatureBase_s00d7_0080*)object;
    cSPCreatureBase_s00d7_0080* avatar = (cSPCreatureBase_s00d7_0080*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    if (IsHerdFlagged((COps_s00c0_4590*)self) || self->mLoco.IsInMotion())
        return 0.0f;
    float range = kAvatarRange * 3.0f;
    const cSPVector3 axis = Normalized(*(const cSPVector3*)avatar->mLoco.GetPosition());
    const cSPVector3& position = *(const cSPVector3*)self->mLoco.GetPosition();
    const cSPVector3 away = Minus(position, Project(position, axis));
    if (Dot(away, away) > range * range)
        return 1.0f;
    return 0.0f;
}
}  // namespace SP

namespace SP {
// Set the creature on the ground on the camera's side of the avatar, at least far enough away to clear both of them.
// @ 0x00d6fef0
bool __cdecl FUN_00d6fef0(void* object)
{
    cSPCreatureBase_s00d7_0080* self = (cSPCreatureBase_s00d7_0080*)object;
    cSPVector3 camera, offset;
    if (FUN_00d9a360((ObstaclePoint*)&camera, (ObstaclePoint*)&offset)) {
        cSPCreatureBase_s00d7_0080* avatar = (cSPCreatureBase_s00d7_0080*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
        float reach = avatar->mLoco.GetFootprintRadius() + self->mLoco.GetFootprintRadius() + kAvatarRange;
        float length = Length(offset);
        if (length > 1.52587890625e-05f)
            DivideBy(offset, length);
        const cSPVector3 step = Scaled(offset, Max(length, reach));
        const cSPVector3 surface = SnapToSurface(Minus(*(const cSPVector3*)avatar->mLoco.GetPosition(), step));
        self->mLoco.SetPositionAndOrientation(surface,
            *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&cSurfaceOrientation(), (const ::Vec3*)&surface));
    }
    return false;
}
}  // namespace SP

// @ 0x00d70080
SP::Vec3* SP::WARN_AVATAR_memory_block::FindAnimTargetPosition(SP::Vec3* out, SP::cSPCreatureBase_s00d7_0080* self)
{
    (void)this;
    SP::cSPCreatureBase_s00d7_0080* avatar = ((cSPCreatureBase_s00d7_0080*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
    SP::Vec3* ap = avatar->mLoco.GetPosition();
    out->x = ap->x;
    out->y = ap->y;
    out->z = ap->z;

    SP::Vec3* sp = self->mLoco.GetPosition();
    SP::Vec3* ap2 = avatar->mLoco.GetPosition();
    float dy = ap2->y - sp->y;
    float dz = ap2->z - sp->z;
    float dx = ap2->x - sp->x;
    float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + SP::kEps_13ec4b8);
    float nx = dx * inv, ny = dy * inv, nz = dz * inv;

    SP::Vec3 face;
    SP::Vec3* fp = self->mLoco.GetDirection(&face);
    float dot = fp->x * nx + fp->y * ny + fp->z * nz;
    if (dot < 0.0f) {
        void* x = self->mLoco.Slot30();
        SP::Vec3 tmp;
        SP::Vec3* v = SP::FUN_0059aed0(&tmp, SP::gBasis_169ee04, x);
        float vx = v->x * SP::kFive;
        float vy = v->y * SP::kFive;
        float vz = v->z * SP::kFive;
        float dot2 = v->x * fp->x + v->y * fp->y + v->z * fp->z;
        SP::Vec3* p = self->mLoco.GetPosition();
        if (dot2 > SP::kZero) {
            out->x = p->x + vx;
            out->y = p->y + vy;
            out->z = p->z + vz;
        } else {
            out->x = p->x - vx;
            out->y = p->y - vy;
            out->z = p->z - vz;
        }
    }
    return out;
}

// @ 0x00d70280
bool SP::WARN_AVATAR_Tick(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    SP::Vec3 va, vb;
    switch (*st) {
    case 0:
        if (self->AnimationFinishedHandle(st[1])) {
            *st = 1;
            st[2] = ((CreatureBase_s00c1_4350*)self)->PlayAnimationWithTarget(
                0xf403b869,
                ((SP::WARN_AVATAR_memory_block*)st)->FindAnimTargetPosition(&vb, self), -1);
        }
        break;
    case 1: {
        SP::Vec3* p = ((SP::WARN_AVATAR_memory_block*)st)->FindAnimTargetPosition(&va, self);
        ((::CCB_s00c0_ce80*)self)->d1e0((int)(p));
        if (self->AnimationFinishedHandle(st[2]))
            return false;
        break;
    }
    }
    return true;
}

// @ 0x00d70310
bool SP::AVATAR_PARTY_Activate(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    if (st)
        st[2] = 0;
    ((SP::cSPCreatureBase*)self)->SetForcedIdleAnimation(0x5406e32d);
    st[1] = 0;
    return true;
}
