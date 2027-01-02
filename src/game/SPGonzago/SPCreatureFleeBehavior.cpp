#define RW_MATH_CONSTRUCTORS
// src/game/SPGonzago/SPCreatureFleeBehavior.cpp -- migrated from slice(s) s00d6b020, s00d6aa30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureFleeBehavior.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPropertyList.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/EditorBaseHelpers.h"
#include "SPGonzago/GonzagoCreatureHelpers.h"
#include <math.h>
#include "cSPVector3.h"
#include "SP/GameMode.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/cViewer.h"
#include "SP/cGameNounManager.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
class cSPCreatureBase;
class cSpatialObject;
struct cStimulusContext;
struct cSPVector3;
struct cVec3 { float x, y, z; cVec3() {} };
struct cQuat;
struct Vec3_s00cb2770;
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase* c);                             // 0x00d99470
void* GetExtinguishAnchor(cSPCreatureBase* c);                                     // 0x00d998f0
int QueryStimulus(cStimulusContext* context, unsigned int id);                     // 0x00d998d0
float ComputeBodyDistance(cSpatialObject* a, cSpatialObject* b, unsigned int f);   // 0x00d99ac0
int __stdcall SP_IsValidNeighbourEntry(void* entry);                               // 0x00c02600
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* in);              // 0x00436ce0
namespace rw { namespace math { namespace fpu {
unsigned char operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x004232c0
}}}
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
extern "C" void RotationMatrix(float* mat9, const Vector3* axis, float angle);     // 0x00576b00
namespace SP {
extern "C" void* DramaManagerInstance();                                           // 0x00d51660
class cCreatureModeStrategy;
extern cCreatureModeStrategy* g_CreatureModeStrategy;                              // 0x0169e294
class cIApp;
cIApp* App();                                                                      // 0x0067dd10
}
class CLocoObject { public:
    Vec3_s00cb2770* GetGoalPosition();                                             // 0x00c42de0
    bool IsNearGoal();                                                             // 0x00c42e20
};
struct COps_s00c0_4590 { void* FUN_00c04590(); };
void operator delete[](void* p);                                                  // 0x00f47380
struct cSPCreatureBase_s00c0_b750 { int FUN_00c0b750(); };
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// ---- items of slice s00d6aa30 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Quat { float x, y, z, w; };
}
// Stand-ins naming definitions in other files.
struct Vec3f;
struct Vector3Ops;
struct VObj;
struct C_s00c0_bd70 { bool Flag388(); int CallFind13(); int Cdb0(); };  // defined in SPGonzago/SPCreatureBase.cpp
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void cff0(int);
    void d0c0(unsigned int, bool);
    bool d560(SP::cSPCreatureBase*, float, float);
};
struct CCM { bool e0c0(int); };  // defined in SPGonzago/SPCreatureBase.cpp
struct Simulator_cCreatureBase { void* GetTargetAsCreature(); int CountValid(); };  // defined in SPGonzago/SPCreatureBase.cpp
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    bool IsWithinSight(const Vector3Ops&, float, float);
    int PlayAnimation(unsigned int, bool, int);
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);
    unsigned int FUN_00c12410(unsigned int const*, float, char, char, char, char, char);
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);
};
struct cSPCreatureBase_s00c1_8b40 { void FUN_00c19940(bool); };  // defined in SPGonzago/SPCreatureBase.cpp
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);
};
extern "C" void* FUN_00ac8960(VObj*) throw(...);             // 0x00ac8960
extern "C" void** __fastcall FUN_00b3d850(void**) throw(...); // 0x00b3d850
namespace SP {
struct Vec3;
class cNearNoun { public: const Vec3* GetPosition(); };      // defined in SPGonzago/SPNest.cpp
struct cSPDramaManager_s00d4_bc60 { bool IsDramaEventActive(unsigned int); };  // SPDramaManager.cpp
}
namespace SP {
class cSPCreatureBase_s00c1_2310;
}
namespace SP {
struct LocoMoveParams;
}
namespace SP {
#define PVCAT2(a, b) a##b
}
namespace SP {
#define PVCAT(a, b) PVCAT2(a, b)
}
namespace SP {
#define PV  virtual void PVCAT(pv_, __COUNTER__)();
}
namespace SP {
#define PV2 PV PV
}
namespace SP {
#define PV4 PV2 PV2
}
namespace SP {
#define PV8 PV4 PV4
}
namespace SP {
struct Loco {
    PV8 PV2 PV                                   // 0x00 .. 0x28
    virtual Vector3* GetPosition();                 // +0x2c
    virtual Quat* GetOrientation();              // +0x30
    PV4 PV                                       // 0x34 .. 0x44
    virtual bool IsOnView();                     // +0x48
    PV4                                          // 0x4c .. 0x58
    virtual Vector3* GetDirection(Vector3* out);       // +0x5c
    PV4 PV                                       // 0x60 .. 0x70
    virtual float GetFootprintRadius();          // +0x74
    PV8 PV8 PV4 PV2 PV2 PV                       // 0x78 .. 0xd8
    virtual void vDC(LocoMoveParams* p);         // +0xdc
    PV2 PV                                       // 0xe0 .. 0xe8
    virtual void vEC();                          // +0xec
};
}
namespace SP {
struct ThreatOwner {
    PV8 PV2 PV                                   // 0x00 .. 0x28
    virtual Vector3* GetPosition();                 // +0x2c
};
}
namespace SP {
struct TargetRef {
    PV PV
    virtual ThreatOwner* GetOwner();             // +0x08
};
}
namespace SP {
class cSPCreatureBase_s00c1_2310 {
public:
    PV PV PV                                              // 0x00 .. 0x08
    virtual cSPCreatureBase_s00c1_2310* Cast(uint32_t type);         // +0x0c
    PV8 PV8 PV8 PV4 PV                                    // 0x10 .. 0x80
    virtual void SetTarget(void* obj, int a, int b);      // +0x84
    PV8 PV2 PV                                            // 0x88 .. 0xb0
    virtual void* GetObjectById(int id);                  // +0xb4
    PV PV                                                 // 0xb8 0xbc
    virtual bool CanReach(cSPCreatureBase_s00c1_2310* o, float a, float b);   // +0xc0

    uint32_t pad4[(0xc0 - 4) / 4];
    Loco mLoco;                                           // +0xc0
    uint32_t padc4[(0xb20 - (0xc0 + sizeof(Loco))) / 4];
    void* mGroup;                                         // +0xb20
    uint32_t padb24[(0xb4c - 0xb24) / 4];
    void* mBehav;                                         // +0xb4c
    uint32_t padb50[(0xb58 - 0xb50) / 4];
    uint32_t mFlags;                                      // +0xb58
    uint8_t mScared;                                      // +0xb5c
    uint8_t padb5d;
    uint8_t mDead;                                        // +0xb5e

    int PlayAnimation(uint32_t id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a != 0, b); }  // 0x00c12190
    unsigned int InterruptAnimation(unsigned int id, int a, char b) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, b); }  // 0x00c12310
    bool AnimationFinished2(int id);                      // 0x00c123f0 (ret 4)
    void PlayAnimationWithTarget(uint32_t id, ThreatOwner* a, int b, int c);   // 0x00c14940 (ret 16)
    bool Hover(int on);                                   // 0x00c13a30 (ret 4)
    void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }
    void SetStealthed(int a, int b);                      // 0x00c1aed0 (ret 8)
    TargetRef* GetTargetObj();                            // 0x00c0ee60
    cSPCreatureBase_s00c1_2310* GetTargetAsCreature() { return (cSPCreatureBase_s00c1_2310*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }  // 0x00c0ee70
    bool FUN_00c0c130();
    bool FUN_00c11480(const Vector3* p, float a, float b) { return ((::CreatureBase*)this)->IsWithinSight(*(const ::Vector3Ops*)p, a, b); }
    bool FUN_00c0d560(cSPCreatureBase_s00c1_2310* t, float a, float b) { return ((::CCB_s00c0_ce80*)this)->d560((SP::cSPCreatureBase*)t, a, b); }
};
}
namespace SP {
}
namespace SP {

}
namespace SP {

}
namespace SP {
struct ScaredState {                                      // per-node behaviour state block
    int mState;        // +0x00
    float mTimer1;     // +0x04
    float mTimer2;     // +0x08
    float mTimer3;     // +0x0c
    float mTimer4;     // +0x10
    bool mB14;         // +0x14
    bool mB15;         // +0x15
    uint16_t pad16;
    int mFreakOut;     // +0x18
    float mTimer5;     // +0x1c
    Vector3 mVec;         // +0x20
    float mF2c;        // +0x2c
    int mAnim;         // +0x30
};
}
namespace SP {
struct RefObj { uint32_t f0; void* f4; };
}
namespace SP {
struct Property {
    void* mpData;        // +0x00 (array data, or the inline value itself)
    uint32_t pad04;
    int mnItemCount;     // +0x08
    uint32_t pad0c;
    uint16_t mnFlags;    // +0x10 (0x30 = array)
    uint16_t mnType;     // +0x12

    void* GetItems()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
};
}
namespace SP {
class cPropertyList_s00d6_aa30 {
public:
    PV8 PV
    virtual bool GetProperty(uint32_t id, Property*& result);    // +0x24
};
}
namespace SP {
struct CreatureModeStrategy {
    uint32_t padb4[0xb4 / 4];
    cPropertyList_s00d6_aa30* mProps;                                // +0xb4
};
}
namespace SP {
class IObject {
public:
    PV8 PV8 PV4 PV2 PV
    virtual void* v5c(uint32_t type);                     // +0x5c
};
}
namespace SP {
struct BlockHeader { uint32_t mUsed; };                    // lives immediately before a heap block
}
namespace SP {
struct LocoMoveParams {
    void* mpResult;      // +0x00
    void* mp04;          // +0x04
    void* mp08;          // +0x08
    uint32_t pad0c;      // +0x0c
    uint32_t pad10;      // +0x10
    Vector3 mPos;           // +0x14
    float f20;           // +0x20
    uint32_t pad24;      // +0x24
    uint32_t pad28[9];   // +0x28 .. +0x4b
    uint8_t b4c;         // +0x4c
    uint8_t pad4d;       // +0x4d
    uint16_t pad4e;      // +0x4e
    float f50;           // +0x50
    float f54;           // +0x54
    float f58;           // +0x58
    uint32_t f5c;        // +0x5c
    float f60;           // +0x60
    float f64;           // +0x64
    float f68;           // +0x68
    float f6c;           // +0x6c
    uint32_t f70;        // +0x70
};
}
namespace SP {
extern float DAT_015d9c6c;                                // 0x015d9c6c
}
namespace SP {
float DAT_013ec4b4 = 0.9f;                                // 0x013ec4b4
}
namespace SP {
extern const float kMaxFloat;
}
namespace SP {
float FUN_00d38a30(int which, cSPCreatureBase_s00c1_2310* c);        // 0x00d38a30 (cdecl)
}
namespace SP {
extern Vector3 DAT_0169ed0c;                                 // 0x0169ed0c
}
// ---- items of slice s00d6aa30 end

// ---- items of slice s00d6b020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char DAT_01654c10;                                      // game-mode object
float DAT_01582e18 = 5.0f;
float DAT_01582e08 = 10.0f;
float DAT_01583f98 = 1.5707964f;
#define PVCAT2_s00d6_b020(a, b) a##b
#define PVCAT_s00d6_b020(a, b) PVCAT2_s00d6_b020(a, b)
#define PV_s00d6_b020 virtual void PVCAT_s00d6_b020(pv_, __COUNTER__)();
#define PV2_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020
#define PV4_s00d6_b020 PV2_s00d6_b020 PV2_s00d6_b020
#define PV8 PV4_s00d6_b020 PV4_s00d6_b020
namespace SP {
class cSPCreatureBase_s00c1_8b40;
}
namespace SP {
struct Avatar;
}
namespace SP {
struct ThreatOwner_s00d6_b020 {                                   // the "owner" of the target object
    PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020                   // 0x00 .. 0x28
    virtual Vector3* GetPosition();                       // +0x2c
    PV8 PV2_s00d6_b020                                            // 0x30 .. 0x54
    virtual bool IsPlayerOwned();                      // +0x58
    PV4_s00d6_b020 PV2_s00d6_b020                                            // 0x5c .. 0x70
    virtual float GetFootprintRadius();                // +0x74
    PV8 PV8                                            // 0x78 .. 0xb4
    virtual void* Cast(uint32_t type);                 // +0xb8
};
}
namespace SP {
struct TargetRef_s00d6_b020 {                                     // result of cSPCreatureBase::GetTargetObj
    PV_s00d6_b020 PV_s00d6_b020
    virtual ThreatOwner_s00d6_b020* GetOwner();                   // +0x08
};
}
namespace SP {
struct LocoState {
    uint32_t pad[0x14 / 4];
    cSPVector3 mV14;                                         // +0x14
    uint32_t pad20[(0x5c - 0x20) / 4];
    int mHasPath;                                      // +0x5c
};
}
namespace SP {
struct Loco_s00d6_b020 {                                          // sub-object at creature+0xc0 (own vtable)
    PV8 PV2_s00d6_b020 PV_s00d6_b020                                         // 0x00 .. 0x28
    virtual Vector3* GetPosition();                       // +0x2c
    virtual Quat* GetOrientation();                    // +0x30
    PV4_s00d6_b020 PV_s00d6_b020                                             // 0x34 .. 0x44
    virtual bool IsOnView();                           // +0x48
    PV4_s00d6_b020                                                // 0x4c .. 0x58
    virtual Vector3* GetDirection(Vector3* out);             // +0x5c
    PV4_s00d6_b020 PV_s00d6_b020                                             // 0x60 .. 0x70
    virtual float GetFootprintRadius();                // +0x74
    bool IsNearGoal();                                 // 0x00c42e20
    Vector3* FUN_00c42de0();                              // 0x00c42de0
    LocoState* GetState();                             // 0x00c41ec0
};
}
namespace SP {
struct Avatar {                                        // GetAvatar() result
    uint32_t pad[0xc0 / 4];
    Loco_s00d6_b020 mLoco;                                        // +0xc0
};
}
namespace SP {
class cSPDramaManager { public:
    bool IsDramaEventActive(unsigned int type);                 // 0x00d4cb30
};
}
namespace SP {
}
namespace SP {
class cApp { public:
    PV8 PV8 PV4_s00d6_b020 PV2_s00d6_b020                                    // 0x00 .. 0x54
    virtual SP::cViewer* GetViewer();                      // +0x58
};
}
namespace SP {
}
namespace SP {
struct CreatureModeStrategy_s00d6_b020 {
    uint32_t pad[0xb4 / 4];
    void* mProperties;                                 // +0xb4
};
}
namespace SP {
}
namespace SP {
struct Behav {
    uint32_t pad0[2];
    uint32_t pad1[(0x1d8 - 8) / 4];
    uint32_t m1d8;                                     // +0x1d8
};
}
namespace SP {
struct NearEntry {                                     // element of the list at creature+0x1124 (via filter)
    float mDistance;                                   // +0x00
    uint32_t pad04;
    cSPCreatureBase_s00c1_8b40* mCreature;                        // +0x08
};
}
namespace SP {
struct HomeObj {
    Vector3* FUN_00c6acc0() { return (Vector3*)((SP::cNearNoun*)this)->GetPosition(); }  // 0x00c6acc0
};
}
namespace SP {
struct SpotObj {
    uint32_t pad[0x5c / 4];
    cSPVector3 mPos;                                         // +0x5c
    float FUN_00aff550();                              // 0x00aff550
};
}
namespace SP {
struct SpotEntry {
    uint32_t pad[3];
    SpotObj* mObj;                                     // +0x0c
};
struct SpotList {                                                     // the creature's hiding spots (a vector)
    SpotEntry** mpBegin;
    SpotEntry** mpEnd;
    SpotEntry** begin() { return mpBegin; }
    SpotEntry** end() { return mpEnd; }
    SpotEntry*& front() { return *begin(); }
    bool empty() const { return mpBegin == mpEnd; }
};
}
namespace SP {
struct ObjInfo {
    uint32_t pad[0x7c / 4];
    int m7c;                                           // +0x7c
};
}
namespace SP {
struct GroupObj {
    uint32_t pad[0x58c / 4];
    float mF58c;                                       // +0x58c
};
}
namespace SP {
struct OwnerCastObj {                                  // owner->Cast(0xb033b403) result
    uint32_t pad[0x714 / 4];
    int m714;                                          // +0x714
};
}
namespace SP {
class cSPCreatureBase_s00c1_8b40 {
public:
    PV_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020
    virtual cSPCreatureBase_s00c1_8b40* Cast(uint32_t type);      // +0x0c
    PV8 PV8 PV8 PV4_s00d6_b020 PV_s00d6_b020                                 // 0x10 .. 0x80
    virtual void SetTarget(void* obj, int a, int b);   // +0x84
    PV8 PV2_s00d6_b020 PV_s00d6_b020                                         // 0x88 .. 0xb0
    virtual ObjInfo* GetObjectById(int id);            // +0xb4
    PV_s00d6_b020 PV_s00d6_b020                                              // 0xb8 0xbc
    virtual bool CanReach(cSPCreatureBase_s00c1_8b40* o, float a, float b);   // +0xc0

    uint32_t padc4[(0xc0 - 4) / 4];
    Loco_s00d6_b020 mLoco;                                        // +0xc0
    uint32_t padc4b[(0xb20 - 0xc4) / 4];
    GroupObj* mGroup;                                  // +0xb20
    uint32_t padb24[(0xb4c - 0xb24) / 4];
    Behav* mBehav;                                     // +0xb4c
    uint32_t padb50[(0xb58 - 0xb50) / 4];
    uint32_t mFlags;                                   // +0xb58
    uint8_t mScared;                                   // +0xb5c
    uint8_t padb5d;
    uint8_t mDead;                                     // +0xb5e
    uint8_t padb5f[(0xe7c - 0xb5f)];
    uint32_t padE7c;                                   // +0xe7c (target ref)
    uint8_t pade80[(0xf90 - 0xe80)];
    uint8_t mF90;                                      // +0xf90
    uint8_t padf91[(0x108c - 0xf91)];
    SpotList mSpots;                                   // +0x108c
    uint8_t pad1094[(0x1124 - 0x1094)];
    NearEntry** mNearBegin;                            // +0x1124
    NearEntry** mNearEnd;                              // +0x1128

    TargetRef_s00d6_b020* GetTargetObj();                         // 0x00c0ee60
    cSPCreatureBase_s00c1_8b40* GetTargetAsCreature() { return (cSPCreatureBase_s00c1_8b40*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }  // 0x00c0ee70
    bool FUN_00c0c130();
    bool FUN_00c0c0e0() { return ((::C_s00c0_bd70*)this)->Flag388(); }
    uint32_t FUN_00c0cdb0() { return ((::C_s00c0_bd70*)this)->Cdb0(); }
    int FUN_00c0b750();
    void* FUN_00c04750();
    int FUN_00c0f570() { return ((::Simulator_cCreatureBase*)this)->CountValid(); }
    int FUN_00c0c140() { return ((::C_s00c0_bd70*)this)->CallFind13(); }
    bool FUN_00c11480(const Vector3* p, float a, float b) { return ((::CreatureBase*)this)->IsWithinSight(*(const ::Vector3Ops*)p, a, b); }
    bool FUN_00c0d560(cSPCreatureBase_s00c1_8b40* t, float a, float b) { return ((::CCB_s00c0_ce80*)this)->d560((SP::cSPCreatureBase*)t, a, b); }
    int FUN_00c12410(uint32_t* mask, float range, int a, int b, int c, int d, int e) { return ((::cSPCreatureBase_s00c1_2310*)this)->FUN_00c12410(mask, range, (char)a, (char)b, (char)c, (char)d, (char)e); }
    void InterruptAnimation(int id, int a, int b) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, (char)b); }  // 0x00c12310
    int PlayAnimation(int id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a != 0, b); }  // 0x00c12190
    bool FUN_00c0e0c0(int id) { return ((::CCM*)this)->e0c0(id); }
    bool AnimationFinished(int id);                              // 0x00c12400
    bool AnimationFinished2(int id);                             // 0x00c123f0
    bool WaitForAnimEventOrEnd(int id, float* out, int a, int b, int c) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(id, (unsigned int*)out, a, b, c) != 0; }  // 0x00c14ef0
    void SetStealthed(int a, int b);                             // 0x00c1aed0 (ret 8)
    bool Hover(int on);                                          // 0x00c13a30 (ret 4)
    void FUN_00c19940(bool a) { ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(a); }  // 0x00c19940
    void FUN_00c0cff0(int a) { ((::CCB_s00c0_ce80*)this)->cff0(a); }
    void FUN_00c0d0c0(uint32_t idx, bool on) { ((::CCB_s00c0_ce80*)this)->d0c0(idx, on); }
    void MoveToPointAndFacingAtSpeed(int a, const Vector3* p, const Vector3* facing, float s0, float s1) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)a, (::Vec3f*)p, (::Vec3f*)facing, s0, s1); }  // 0x00c1c5c0
    void MoveToPointAtSpeed(int a, const Vector3* p, float s0, float s1) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a, (::Vec3f*)p, s0, s1); }  // 0x00c1c1d0
    void TryJumpToTarget(int a, const Vector3* p, const Vector3* q, float f, int b);                     // 0x00c190e0 (ret 20)
    HomeObj* FUN_00c04590();                                     // helper object (ptr at +0x1674)
};
}
namespace SP {
struct FleeState {
    int mState;        // +0x00
    float mTimer1;     // +0x04
    float mTimer2;     // +0x08
    float mTimer3;     // +0x0c
    float mTimer4;     // +0x10
    bool mB14;         // +0x14
    bool mB15;         // +0x15
    uint16_t pad16;
    int mFreakOut;     // +0x18
    float mTimer5;     // +0x1c
    cSPVector3 mVec;         // +0x20
    float mF2c;        // +0x2c
    int mAnim;         // +0x30
};
}
namespace SP {
class cPlanetModel_s00d6_b020 {
public:
    void FUN_00b81630(Vector3* out, const Vector3* in);                // ret 8 (position -> direction)
    void DirectionToSurfacePosition(Vector3* out, const Vector3* in);  // 0x00b815a0, ret 8
};
}
namespace SP {
bool FLEE_Tick(cSPCreatureBase_s00c1_8b40* self, int, int, unsigned flags4, unsigned flags5, FleeState* st, int, float dt);
}
namespace SP {
float GetPropertyFloat(const cPropertyList* props, uint32_t hash, float def);   // 0x004e1c70
cPlanetModel* PlanetModel();                                                    // 0x00b3d350
cGameNounManager* NounManager();                                                // 0x00b3d300
}
namespace SP {
float FUN_00d38a30(int which, cSPCreatureBase_s00c1_8b40* c);
}
namespace SP {
}
namespace SP {
Vector3* normalized_safe(Vector3* out, const Vector3* in);               // 0x00449c20
}
namespace SP {
__forceinline cSPCreatureBase_s00c1_8b40* interface_cast_animal(cSPCreatureBase_s00c1_8b40* c) { return (cSPCreatureBase_s00c1_8b40*)::FUN_00ac8960((::VObj*)c); }  // 0x00ac8960
}

extern Vector3 DAT_0169ed58;
extern const float SP::kMaxFloat = 3.402823466e+38F;
// ---- items of slice s00d6b020 end

// @ 0x00d6aa30
namespace SP {
__declspec(noinline) uint32_t FreakOut(cSPCreatureBase_s00c1_2310* p, char b)
{
    typedef int PVCAT;   // keeps the slice's PV/PVCAT macro items (see report)
    if (b) {
        p->PlayAnimation(0x65e5226, 1, -1);
        return 0x65e5226;
    }
    p->InterruptAnimation(0x9238f939, -1, 0);
    p->PlayAnimation(0xf238f946, 1, -1);
    return 0xf238f946;
}
}  // namespace SP

// @ 0x00d6aa80
namespace SP {
void FUN_00d6aa80(cSPCreatureBase_s00c1_2310* p)
{
    p->SetTarget(0, 0, 0);
    p->Hover(0);
    if (!p->mDead)
        p->InterruptAnimation(0x2481de5, -1, 0);
}
}  // namespace SP

// @ 0x00d6aac0
namespace SP {
void FUN_00d6aac0(cSPCreatureBase_s00c1_2310* p)
{
    p->SetTarget(0, 0, 0);
    p->Hover(0);
    if (!p->mDead)
        p->FUN_00c14750(1);
}
}  // namespace SP

// @ 0x00d6ab00
namespace SP {
__declspec(noinline) void PlayScaredAnimation(cSPCreatureBase_s00c1_2310* p, ThreatOwner* param_2, int* slot)
{
    if (*slot == 0 || p->AnimationFinished2(*slot)) {
        int id;
        do {
            id = SP::sMathRandom.RandomUint32Uniform(3) + 0x40e01e0;
        } while (id == *slot);
        p->PlayAnimationWithTarget(id, param_2, -1, -1);
        *slot = id;
    }
}
}  // namespace SP

// @ 0x00d6ab50
namespace SP {
bool FUN_00d6ab50(cSPCreatureBase_s00c1_2310* p, int a1, int a2, int a3, int a4, ScaredState* st, RefObj* o)
{
    st->mState = 0;
    st->mTimer1 = 2.0f;
    TargetRef* obj = (TargetRef*)GetExtinguishAnchor((::cSPCreatureBase*)o->f4);
    if (obj) {
        p->mLoco.vEC();
        p->SetTarget(obj, 1, 0);
        p->SetStealthed(0, 0);
        PlayScaredAnimation(p, obj->GetOwner(), (int*)st);
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00d6abe0
namespace SP {
bool FUN_00d6abe0(cSPCreatureBase_s00c1_2310* p, int a1, int a2, int a3, int a4, ScaredState* st, int a6, float dt)
{
    cSPCreatureBase_s00c1_2310* c = p;
    TargetRef* obj = (TargetRef*)GetExtinguishAnchor((::cSPCreatureBase*)((cSPCreatureBase*)c)->GetTargetObject());
    if (!obj)
        return false;
    cSPCreatureBase_s00c1_2310* tgt = c->GetTargetAsCreature();
    if (tgt != 0 && ((cSPCreatureBase*)tgt)->IsStealthed()) {
        ((Stimuli*)((char*)c->mBehav + 8))->Add(0x1000000, 0, 10.0f, (StimulusTarget*)tgt);
        return false;
    }
    st->mTimer1 = st->mTimer1 - dt;
    if (!(st->mTimer1 < 0.0f))
        return true;
    st->mTimer1 = 2.0f;
    Loco* loco = &c->mLoco;
    loco->GetPosition();
    Vector3* ownerPos = obj->GetOwner()->GetPosition();
    float f2 = ComputeBodyDistance((::cSpatialObject*)loco, (::cSpatialObject*)obj->GetOwner(), 1);
    float f9 = FUN_00d38a30(1, c);
    float f10 = FUN_00d38a30(2, c);
    bool ok;
    if (tgt != 0)
        ok = c->FUN_00c0d560(tgt, f9, f2) || c->CanReach(tgt, f10, f2);
    else
        ok = c->FUN_00c11480(ownerPos, f2, f10);
    if (!ok)
        return false;
    PlayScaredAnimation(c, obj->GetOwner(), (int*)st);
    return true;
}
}  // namespace SP

// @ 0x00d6ad60
namespace SP {
bool FUN_00d6ad60(cSPCreatureBase_s00c1_2310* p, int a2, int a3, unsigned a4, unsigned char a5, ScaredState* st, RefObj* o)
{
    st->mTimer1 = 5.0f;
    st->mTimer2 = 0.0f;
    st->mTimer3 = 0.0f;
    st->mState = 1;
    st->mTimer4 = 1.1f;
    st->mB14 = false;
    st->mB15 = false;
    st->mFreakOut = 0;

    Property* prop;
    float f;
    cPropertyList_s00d6_aa30* props = ((CreatureModeStrategy*)g_CreatureModeStrategy)->mProps;
    if (props != 0 && props->GetProperty(0x82fb1acc, prop)) {
        const float* pData;
        if (prop->mnType == 0xd || prop->mnType == 0x10) {
            if (prop->mnFlags & 0x30)
                pData = *(const float**)prop;
            else
                pData = prop->mnType ? (const float*)prop : 0;
        } else {
            pData = &DAT_015d9c6c;
        }
        f = *pData;
    } else {
        f = 5.0f;
    }
    st->mTimer5 = f;

    st->mVec = DAT_0169ed0c;
    st->mF2c = 0.0f;
    st->mAnim = 0;

    if (a5 & 1) {
        st->mAnim = p->InterruptAnimation(0x5f0abb5, -1, 0);
        st->mState = 0;
    } else if (a4 & 0x2000000) {
        st->mAnim = p->InterruptAnimation(0x65e535c, -1, 0);
        st->mState = 0;
    } else {
        if (((Stimuli*)((char*)p->mBehav + 8))->Find(0, 0x100)) {
            st->mAnim = p->InterruptAnimation(0x5f0abb5, -1, 0);
            st->mState = 0;
        }
    }

    IObject* found = 0;
    if (o != 0)
        found = (IObject*)o->f4;
    if (found == 0) {
        void* r = ((Stimuli*)((char*)p->mBehav + 8))->Find(0, 0x40);
        if (r != 0)
            found = (IObject*)QueryStimulus((cStimulusContext*)r, 0x13f94d4);
        if (found == 0) {
            void* r2 = ((Stimuli*)((char*)p->mBehav + 8))->Find(0, 2);
            if (r2 != 0)
                found = (IObject*)QueryStimulus((cStimulusContext*)r2, 0x13f94d4);
            if (found == 0)
                return false;
        }
    }
    IObject* sub = (IObject*)found->v5c(0xce9f6639);
    if (sub != 0) {
        if (ExtinguishTarget((::cSPCreatureBase*)sub) == 0)
            return false;
    } else {
        st->mTimer1 = 1.0f;
    }

    p->SetTarget(found, 0, 0);

    LocoMoveParams s;
    s.mpResult = 0;
    s.mp04 = 0;
    s.mp08 = 0;
    s.mPos.x = DAT_0169ed0c.x;
    s.mPos.y = DAT_0169ed0c.y;
    s.mPos.z = DAT_0169ed0c.z;
    s.f20 = 1.0f;
    s.pad24 = 0;
    s.b4c = 0;
    s.f50 = 0.0f;
    s.f54 = 0.0f;
    s.f58 = 0.0f;
    s.f5c = 0;
    s.f60 = 2.0f;
    s.f64 = DAT_013ec4b4;
    s.f68 = kMaxFloat;
    s.f6c = 0.0f;
    s.f70 = 0;
    p->mLoco.vDC(&s);
    if (s.mpResult != 0 && ((BlockHeader*)s.mpResult)[-1].mUsed != 0)
        ::operator delete[](s.mpResult);
    p->SetStealthed(0, 0);
    return true;
}
}  // namespace SP

// ---- vector arithmetic by value
typedef cSPVector3 V3;
typedef Vector3 VectorValue;
inline cSPVector3& cSPVector3::operator=(const VectorValue& v) { x = v.x; y = v.y; z = v.z; return *this; }
static inline VectorValue operator-(const V3& a, const VectorValue& b) {
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    VectorValue r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static inline VectorValue operator+(const VectorValue& a, const VectorValue& b) {
    VectorValue r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline VectorValue operator*(const VectorValue& a, const float& s) {
    return V3(a.x * s, a.y * s, a.z * s);
}
static inline VectorValue operator*(float s, const V3& a) {
    const float x = s * a.x, y = s * a.y, z = s * a.z;
    VectorValue r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static inline float Dot(const VectorValue& a, const VectorValue& b) {
    return (a.x * b.x + a.y * b.y) + a.z * b.z;
}
static inline float TuningValue(const SP::cPropertyList* pList, uint32_t id, const float& defaultValue)
{
    const float value = SP::GetPropertyFloat(pList, id, defaultValue);
    return value;
}
// eastl::bitset<N>::flip(), which eastl/bitset.h does not have yet.
template <size_t N> static inline void FlipBits(eastl::bitset<N>& bits)
{
    size_t i = 0;
    do {
        bits.mWord[i] = ~bits.mWord[i];
        ++i;
    } while (i < (N + 31) / 32);
    if (N & 31)
        bits.mWord[(N + 31) / 32 - 1] &= ~(~(uint32_t)0 << (N & 31));
}
static inline float FleeDistance(int kind, SP::cSPCreatureBase_s00c1_8b40* pSelf)
{
    float distance = SP::FUN_00d38a30(kind, pSelf);
    return distance;
}
static inline float LengthSquared(const V3& v)
{
    float r = v.x * v.x;
    r += v.y * v.y;
    r += v.z * v.z;
    return r;
}
static inline void SetState(SP::FleeState* st, int state) { st->mState = state; }
static inline bool NearGoal(SP::cSPCreatureBase_s00c1_8b40* pCreature) { return ((CLocoObject*)&pCreature->mLoco)->IsNearGoal(); }
static inline bool IsCurrentGameMode(uint32_t mode) { return SP::GetCurrentGameMode() == mode; }
static inline const float& Min(const float& a, const float& b) { return b < a ? b : a; }
static inline const float& Max(const float& a, const float& b) { return a < b ? b : a; }
struct Matrix3x3 {
    Vector3 xAxis, yAxis, zAxis;
    Matrix3x3() {}
    Matrix3x3(const Matrix3x3& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis) {}
};
static inline VectorValue operator*(const Matrix3x3& m, const V3& v)
{
    const float x = m.xAxis.x * v.x + m.zAxis.x * v.z + m.yAxis.x * v.y, y = m.xAxis.y * v.x + m.zAxis.y * v.z + m.yAxis.y * v.y, z = m.xAxis.z * v.x + m.zAxis.z * v.z + m.yAxis.z * v.y;
    VectorValue r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
typedef V3 (*NormalizeFunction)(const V3&);
#define kNormalized ((NormalizeFunction)&::Vector3_Normalize)
#define kNormalizedSafe ((NormalizeFunction)&SP::normalized_safe)
typedef VectorValue (*RotateFunction)(const V3&, const SP::Quat&);
#define kRotate ((RotateFunction)&mig59acb0::port59aed0::Rotate)
namespace SP {
struct LiveNeighbours {                                              // stateless, passed by address
    LiveNeighbours() {}
    bool IsValid(NearEntry* entry) const { return ((bool (__thiscall*)(const LiveNeighbours*, NearEntry*))::SP_IsValidNeighbourEntry)(this, entry); }
};
struct NearFilterIterator {
    NearEntry** mpCur;
    NearEntry** mpEnd;
    LiveNeighbours mFilter;
    // 0x00b41a40: a header template that retail keeps out of line; cl still sees that it does not write the filter.
    __declspec(noinline) NearFilterIterator* FUN_00b41a40(const void* list, const LiveNeighbours&)
    {
        mpCur = ((NearEntry** const*)list)[0];
        mpEnd = ((NearEntry** const*)list)[1];
        if (mpCur != mpEnd && !mFilter.IsValid(*mpCur))
            ++*this;
        return this;
    }
    NearFilterIterator& operator++() { ::FUN_00b3d850((void**)this); return *this; }
};
enum { kFleeCanFight = 0x100000, kFleeStartled = 0x2000000 };
}
struct CreatureHead { char mPad00[0x5a8]; };
struct CombatantPart { int mField00; };
struct CreatureParts : CreatureHead, CombatantPart {};                // the creature's cCombatant base
struct LocoByValue {
    PV8 PV2_s00d6_b020 PV_s00d6_b020 PV8 PV2_s00d6_b020 PV_s00d6_b020 PV_s00d6_b020
    virtual V3 GetDirection();
};
static inline bool TestBit(unsigned flags, int bit) { return (bool)((flags >> bit) & 1); }
static __forceinline V3 SafeNormalized(V3 v) { V3 r; ::SP::normalized_safe(&r, &v); return r; }
static __forceinline V3 NormalizedCopy(const V3& v) { V3 r; ::Vector3_Normalize((cSPVector3*)&r, (const cSPVector3*)&v); return r; }

// 0x00449c20 and 0x00436ce0: header inlines that retail keeps out of line; cl still sees that they only read the vector
// passed in.
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* out, const Vector3* v)
{
    const float inverse = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + 1e-08f);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}
inline __declspec(noinline) cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v)
{
    const float inverse = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}

// 0x004232c0: the same, for the vector comparison.
namespace rw { namespace math { namespace fpu {
inline __declspec(noinline) unsigned char operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
}}}

// @ 0x00d6b020
bool SP::FLEE_Tick(SP::cSPCreatureBase_s00c1_8b40* self, int, int, unsigned flags, unsigned flags5, SP::FleeState* st, int, float dt)
{
    SP::TargetRef_s00d6_b020* tgtObj = (SP::TargetRef_s00d6_b020*)((SP::cSPCreatureBase*)self)->GetTargetObject();
    SP::cSPCreatureBase_s00c1_8b40* tgt = self->GetTargetAsCreature();
    if (!tgtObj)
        return false;
    if (tgt) {
        if (!ExtinguishTarget((::cSPCreatureBase*)tgt))
            return false;
        if (((SP::cSPCreatureBase*)tgt)->IsStealthed()) {
            ((Stimuli*)((char*)self->mBehav + 8))->Add(0x1000000, 0, 10.0f, (StimulusTarget*)tgt);
            return false;
        }
    }
    const unsigned dramaFlag = flags5 & 1;
    if (dramaFlag && !((SP::cSPDramaManager_s00d4_bc60*)SP::DramaManagerInstance())->IsDramaEventActive(3))
        return false;

    if (TestBit(self->mFlags, 8)) {
        SP::Avatar* avatar = (SP::Avatar*)SP::NounManager()->GetAvatar();
        if (avatar) {
            const V3& from = (const V3&)*self->mLoco.GetPosition();
            const V3 offset((const V3&)*avatar->mLoco.GetPosition() - from);
            const float limit = DAT_01582e08 + DAT_01582e18;
            const float distance2 = LengthSquared(offset);
            if (!(distance2 < limit * limit))
                return false;
        }
    }

    SP::cSPCreatureBase_s00c1_8b40* animal = tgt ? tgt->Cast(0xd0036e08) : 0;
    SP::ThreatOwner_s00d6_b020* owner = tgtObj->GetOwner();
    SP::OwnerCastObj* ownerCast = owner ? (SP::OwnerCastObj*)owner->Cast(0xb033b403) : 0;
    const bool scaredOrCaster = owner->IsPlayerOwned() || ownerCast != 0;

    const SP::cPropertyList* props = (const SP::cPropertyList*)((SP::CreatureModeStrategy_s00d6_b020*)SP::g_CreatureModeStrategy)->mProperties;
    float fleeDist;
    if (flags & kFleeStartled)
        fleeDist = TuningValue(props, 0x1eb2ca6d, 50.0f);
    else if (dramaFlag)
        fleeDist = TuningValue(props, 0xd6379aa9, 50.0f);
    else
        fleeDist = TuningValue(props, 0x679d56bb, 50.0f);
    const float restTime = TuningValue(props, 0x6a3e31f9, 5.0f);
    const float margin = TuningValue(props, 0x322d5dd6, 0.25f);
    const float scaredTime = TuningValue(props, 0x45ee098c, 3.0f);
    const float unusedDistance = TuningValue(props, 0x35cd8f0c, 30.0f);
    const float hideTime = TuningValue(props, 0x3d3e2988, 10.0f);
    const float hideTime2 = TuningValue(props, 0x2eba30a8, 10.0f);
    const float timerLimit = TuningValue(props, 0x3757372c, 10.0f);
    const float timerReset = TuningValue(props, 0x9c2ad71b, 5.0f);
    const float jumpTime = TuningValue(props, 0x82fb1acc, 5.0f);
    const float randDist = FleeDistance(5, self);
    const float stopDist = Min(FleeDistance(3, self), fleeDist);
    const float neighbourWeight = TuningValue(props, 0xbd82fae8, 0.5f);
    const float dirScale = TuningValue(props, 0x8836316c, 1.0f);
    const float viewWeight = TuningValue(props, 0x82e52579, 1.0f);
    const float friendWeight = TuningValue(props, 0x5be9d5f9, 1.0f);

    const V3& myPos = (const V3&)*self->mLoco.GetPosition();
    const V3& ownerDir = ((const SP::cPlanetModel*)PlanetModel())->DirectionToSurfaceOrWaterPosition((const V3&)*owner->GetPosition());
    const float dist = DistanceBetweenBodies(&myPos, self->mLoco.GetFootprintRadius(), &ownerDir, owner->GetFootprintRadius(), true);
    const float scale1 = FleeDistance(1, self);
    const float scale2 = FleeDistance(2, self);
    const bool nearEnough = (tgt && (self->FUN_00c0d560(tgt, scale1, dist) || self->CanReach(tgt, scale2, dist))) ||
                            (!tgt && self->FUN_00c11480(&ownerDir, dist, scale2));

    const uint32_t selfCount = self->FUN_00c0cdb0();
    if (tgt) {
        const uint32_t tgtCount = tgt->FUN_00c0cdb0();
        if (st->mState != 1 && tgtCount >= selfCount && dist < fleeDist && ((cSPCreatureBase_s00c0_b750*)self)->FUN_00c0b750() >= 2) {
            if (st->mTimer3 >= timerLimit) {
                st->mTimer2 = timerReset;
                st->mTimer3 = 0.0f;
            }
            st->mTimer3 = st->mTimer3 + dt;
        }
    }
    st->mTimer1 -= dt;
    st->mTimer2 -= dt;

    if (IsCurrentGameMode(0x1654c10) && ((CreatureBase_s00c0_45a0*)self)->Sub4750() != 0 &&
        *(int*)((char*)((CreatureBase_s00c0_45a0*)self)->Sub4750() + 0x4b8) == 1) {
        SP::PlayScaredAnimation((SP::cSPCreatureBase_s00c1_2310*)self, (SP::ThreatOwner*)owner, &st->mFreakOut);
        if (st->mTimer1 <= 0.0f) {
            if (self->FUN_00c0f570() > 0) {
                self->InterruptAnimation(0x3a74a08, -1, 0);
                SetState(st, 2);
            }
            return false;
        }
        return true;
    }

    const bool hasTimer = st->mTimer2 > 0.0f;
    st->mB15 = hasTimer;
    const bool waitOk = !hasTimer || selfCount > 0;

    if (st->mAnim == 0 && (flags & kFleeCanFight) && scaredOrCaster && nearEnough && !hasTimer && animal &&
        !dramaFlag && st->mState != 5 && st->mState != 1 && st->mState != 7) {
        eastl::bitset<88> mask;
        FlipBits(mask);
        if (animal->FUN_00c0c0e0())
            mask.set(31, false);
        const int id = animal->FUN_00c12410(mask.mWord, dist + margin, 0, 0, 0, 0, 0);
        if (id != -1 && animal->GetObjectById(id)->m7c != 1) {
            st->mTimer1 = scaredTime;
            SetState(st, 4);
            if (st->mB14)
                st->mFreakOut = SP::FreakOut((SP::cSPCreatureBase_s00c1_2310*)self, (flags & SP::kFleeStartled) != 0);
        }
    }

    if (dist >= fleeDist && st->mState != 6 && st->mState != 1 && st->mState != 7) {
        bool runAway = true;
        if (dramaFlag) {
            SP::NearFilterIterator it;
            for (it.FUN_00b41a40(&self->mNearBegin, SP::LiveNeighbours()); it.mpCur != it.mpEnd; ++it) {
                const SP::NearEntry* e = *it.mpCur;
                if (e->mDistance < fleeDist) {
                    void* target = e->mCreature;
                    SP::cSPCreatureBase_s00c1_8b40* creature = e->mCreature;
                    if (target != self->GetTargetAsCreature() && !creature->mDead) {
                        target = static_cast<CombatantPart*>((CreatureParts*)target);
                        self->SetTarget(target, 0, 0);
                        SetState(st, 0);
                        runAway = false;
                    }
                }
            }
        }
        if (runAway) {
            st->mTimer1 = hideTime;
            SetState(st, 6);
            const V3 myDir(((const SP::cPlanetModel*)PlanetModel())->DirectionToSurfaceOrWaterPosition(myPos));
            self->MoveToPointAndFacingAtSpeed(2, &myDir, &(const V3&)kNormalized(ownerDir - myDir), 1.0f, 2.0f);
        }
    }
    self->mScared = (st->mState == 6 || st->mState == 1) ? 1 : 0;

    switch (st->mState) {
    case 0:
        if (self->AnimationFinished(st->mAnim)) {
            st->mAnim = 0;
            st->mB14 = true;
            st->mFreakOut = SP::FreakOut((SP::cSPCreatureBase_s00c1_2310*)self, (flags & SP::kFleeStartled) != 0);
            self->SetStealthed(0, 0);
            self->Hover(1);
            SetState(st, 3);
        }
        break;

    case 1:
        st->mTimer4 += dt;
        if (st->mTimer4 > 1.0f) {
            const V3 away(SafeNormalized(myPos - ownerDir));
            const float radius = (owner->GetFootprintRadius() + self->mLoco.GetFootprintRadius() + Max(dist, stopDist));
            V3 surface(PlanetModel()->DirectionToSurfacePosition(ownerDir + away * radius));
            ProjectToSurface(&myPos, &surface);
            self->MoveToPointAtSpeed(2, &surface, 1.0f, 2.0f);
            st->mTimer4 = 0.0f;
        }
        SP::PlayScaredAnimation((SP::cSPCreatureBase_s00c1_2310*)self, (SP::ThreatOwner*)owner, &st->mFreakOut);
        if (!(flags & kFleeCanFight) || (st->mTimer1 <= 0.0f && (stopDist > dist || ((CLocoObject*)&self->mLoco)->IsNearGoal()))) {
            if (self->FUN_00c0f570() > 0) {
                self->InterruptAnimation(0x3a74a08, -1, 0);
                SetState(st, 2);
            }
            else if ((flags & kFleeCanFight) && self->FUN_00c0c140() != -1 && !self->mSpots.empty()) {
                SP::SpotEntry* spot = self->mSpots.front();
                st->mVec = spot->mObj->mPos;
                st->mF2c = spot->mObj->FUN_00aff550();
                st->mTimer1 = hideTime2;
                SetState(st, 7);
                const V3 away(SafeNormalized(st->mVec - ownerDir));
                V3 surface(PlanetModel()->DirectionToSurfacePosition(st->mVec + away * (self->mLoco.GetFootprintRadius() + st->mF2c)));
                ProjectToSurface(&myPos, &surface);
                self->MoveToPointAtSpeed(2, &surface, 1.0f, 2.0f);
            }
            else {
                st->mB14 = true;
                st->mFreakOut = SP::FreakOut((SP::cSPCreatureBase_s00c1_2310*)self, (flags & SP::kFleeStartled) != 0);
                SetState(st, 3);
                self->Hover(1);
            }
        }
        break;

    case 2: {
        float eventTime;
        if (self->WaitForAnimEventOrEnd(0x81d12704, &eventTime, -1, 0, 1) || self->AnimationFinished2(0)) {
            self->FUN_00c19940(0);
            st->mB14 = true;
            st->mFreakOut = SP::FreakOut((SP::cSPCreatureBase_s00c1_2310*)self, (flags & SP::kFleeStartled) != 0);
            SetState(st, 3);
            self->Hover(1);
        }
        break;
    }

    case 3:
        st->mTimer5 -= dt;
        self->FUN_00c19940(0);
        if (waitOk && (((CLocoObject*)&self->mLoco)->IsNearGoal() || st->mTimer1 <= 0.0f)) {
            if ((flags & kFleeCanFight) && self->FUN_00c0c140() != -1 && !self->mSpots.empty() && dist >= stopDist * 0.5f) {
                SP::SpotEntry* spot = self->mSpots.front();
                st->mVec = spot->mObj->mPos;
                st->mF2c = spot->mObj->FUN_00aff550();
                SetState(st, 7);
                const V3 away(SafeNormalized(st->mVec - ownerDir));
                V3 surface(PlanetModel()->DirectionToSurfacePosition(st->mVec + away * (self->mLoco.GetFootprintRadius() + st->mF2c)));
                ProjectToSurface(&myPos, &surface);
                self->MoveToPointAtSpeed(2, &surface, 1.0f, 2.0f);
            }
            else {
                V3 direction;
                if (nearEnough) direction = kNormalizedSafe(myPos - ownerDir) * dirScale;
                else direction = ((LocoByValue*)&self->mLoco)->GetDirection() * dirScale;
                SP::HomeObj* home = (SP::HomeObj*)((COps_s00c0_4590*)self)->FUN_00c04590();
                if (!scaredOrCaster || (dist > randDist && (int)SP::sMathRandom.RandomUint32Uniform(100) < 50))
                {
                    const V3& toHome = SafeNormalized((const V3&)*home->FUN_00c6acc0() - myPos);
                    direction = toHome * neighbourWeight + direction;
                }
                if (scaredOrCaster && (self->mF90 || (flags & kFleeCanFight))) {
                    for (SP::NearEntry **it = self->mNearEnd, **begin = self->mNearBegin; it != begin; --it) {
                        SP::NearEntry* e = it[-1];
                        SP::cSPCreatureBase_s00c1_8b40* other = (SP::cSPCreatureBase_s00c1_8b40*)::FUN_00ac8960((::VObj*)e->mCreature);
                        SP::LiveNeighbours filter;
                        if (filter.IsValid(e) && other && other->mGroup == self->mGroup &&
                            (SP::TargetRef_s00d6_b020*)((SP::cSPCreatureBase*)other)->GetTargetObject() == tgtObj &&
                            other->mBehav->m1d8 == 0x2d852e0) {
                            const SP::LocoState* request = other->mLoco.GetState();
                            if (request->mHasPath != 0) {
                                direction = kNormalized(request->mV14 - myPos) * friendWeight + direction;
                                break;
                            }
                        }
                    }
                }
                if (self->mLoco.IsOnView() && ((animal && TestBit(animal->mFlags, 9)) || (ownerCast && ownerCast->m714 == 0))) {
                    V3 camPos, camDir;
                    ((SP::cApp*)SP::App())->GetViewer()->GetCameraLocationInfo((cSPVector3*)&camPos, (cSPVector3*)&camDir, 0, 0);
                    const V3 up(NormalizedCopy(myPos));
                    direction = kNormalized(camDir - up * Dot(camDir, up)) * viewWeight + direction;
                }
                direction = kNormalizedSafe(direction);
                V3 surface(PlanetModel()->DirectionToSurfacePosition(myPos + direction * fleeDist));
                ProjectToSurface(&myPos, &surface);
                self->MoveToPointAtSpeed(2, &surface, 1.0f, 2.0f);
                self->mLoco.GetState()->mHasPath = 2;
                st->mTimer1 = restTime;
            }
        }
        else if (!((CLocoObject*)&self->mLoco)->IsNearGoal() && !self->FUN_00c0c0e0()) {
            if (st->mTimer5 <= 0.0f) {
                st->mTimer5 = jumpTime;
                self->TryJumpToTarget(0, (Vector3*)((CLocoObject*)&self->mLoco)->GetGoalPosition(), &DAT_0169ed0c, 0.0f, 0);
            }
            self->FUN_00c0cff0(2);
        }
        break;

    case 4: {
        V3 direction(SafeNormalized(myPos - ownerDir));
        if (rw::math::fpu::operator==(direction, SP::DAT_0169ed0c)) {
            direction = kRotate((const V3&)DAT_0169ed58, *self->mLoco.GetOrientation());
        }
        Matrix3x3 turn;
        ::RotationMatrix((float*)&turn, &(const Vector3&)kNormalized((const V3&)*self->mLoco.GetPosition()), RandomSigned(DAT_01583f98));
        direction = kNormalized(turn * direction);
        V3 surface(PlanetModel()->DirectionToSurfacePosition(myPos + direction * fleeDist));
        ProjectToSurface(&myPos, &surface);
        self->MoveToPointAtSpeed(2, &surface, 1.0f, 2.0f);
        self->mLoco.GetState()->mHasPath = 2;
        if (!self->Hover(1) && self->mGroup->mF58c > 1.52587890625e-05f) {
            const SP::cPropertyList* modeProps = (const SP::cPropertyList*)((SP::CreatureModeStrategy_s00d6_b020*)SP::g_CreatureModeStrategy)->mProperties;
            const float chance = TuningValue(modeProps, 0x04f7cf2c, 0.25f);
            if (SP::sMathRandom.RandomDoubleUniform() < chance)
                self->TryJumpToTarget(0, &surface, &DAT_0169ed0c, 0.0f, 0);
        }
        SetState(st, 5);
        break;
    }

    case 5:
        if (st->mTimer1 <= 0.0f || NearGoal(self))
            SetState(st, 3);
        else
            self->FUN_00c0cff0(2);
        break;

    case 6:
        self->Hover(0);
        SP::PlayScaredAnimation((SP::cSPCreatureBase_s00c1_2310*)self, (SP::ThreatOwner*)owner, &st->mFreakOut);
        if (st->mTimer1 <= 0.0f && NearGoal(self))
            return false;
        if (nearEnough && stopDist > dist) {
            if (st->mB14)
                st->mFreakOut = SP::FreakOut((SP::cSPCreatureBase_s00c1_2310*)self, (flags & SP::kFleeStartled) != 0);
            SetState(st, 3);
            self->Hover(1);
            st->mTimer1 = 0.0f;
        }
        break;

    case 7:
        if (stopDist * 0.5f > dist) {
            st->mB14 = true;
            st->mFreakOut = SP::FreakOut((SP::cSPCreatureBase_s00c1_2310*)self, (flags & SP::kFleeStartled) != 0);
            SetState(st, 3);
        }
        else if (st->mTimer1 < 0.0f) {
            st->mTimer1 = hideTime;
            SetState(st, 6);
        }
        else {
            const V3& mine = SafeNormalized(myPos - st->mVec);
            const V3& theirs = SafeNormalized(ownerDir - st->mVec);
            if (theirs.x * mine.x + (theirs.y * mine.y + theirs.z * mine.z) >= 0.0f) {
                const V3 away(SafeNormalized(st->mVec - ownerDir));
                V3 surface(PlanetModel()->DirectionToSurfacePosition(st->mVec + away * (self->mLoco.GetFootprintRadius() + st->mF2c)));
                ProjectToSurface(&myPos, &surface);
                self->MoveToPointAtSpeed(2, &surface, 1.0f, 2.0f);
            }
            else if (NearGoal(self) && !self->FUN_00c0e0c0(0x52b0e04))
                self->PlayAnimation(0x52b0e04, 1, -1);
        }
        break;
    }

    self->FUN_00c0d0c0(2, hasTimer);
    return true;
}

// Globals this file owns
Vector3 DAT_0169ed58;   // 0x0169ed58
namespace SP {
Vector3 DAT_0169ed0c;   // 0x0169ed0c
}
