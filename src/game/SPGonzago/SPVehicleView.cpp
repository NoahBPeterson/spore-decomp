// src/game/SPGonzago/SPVehicleView.cpp -- migrated from slice(s) s00e956f0, s00e94b60, s00e93c60 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPVehicleView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include "sse_helpers.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPTimer.h"
#include "SP/cTribe.h"

// unnamed retail callees and globals (address in the comment)
extern uint8_t  gShowVehiclePaths;                           // 0x016c5c88
static const float kZeroPoint1 = 0.1f;                           // 0x01488874  (0.1f)
extern const float    kExactlyOne;                           // 0x01485720  (1.0f)
extern const float    kEmitterDivisor;                       // 0x015a8aac
extern uint32_t kEffectId3c;                                 // 0x015a8a3c
extern uint32_t kEffectId40;                                 // 0x015a8a40
extern uint32_t kEffectId44;                                 // 0x015a8a44
#include <math.h>
#include <new>
#include "SP/cCityTerritory.h"
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cVehicle.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "rw/math/vpu/Quaternion.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/cSpatialObject.h"
#include "cSPTransform.h"
#include "SP/cGameTimeManager.h"
#include "SP/cGonzagoTimer.h"
#include "cSPVector3.h"
namespace EA { namespace Swarm { struct cTransform_s005a2600 { void PreRotateX(float); }; } }  // SPCinematicManager.cpp
struct Loco_s00d2_0610 { int* GetVelocity(); };  // defined in SPGonzago/SmallFunctions.cpp
namespace Simulator { struct SpatialEffect; }
struct Vec3;
struct cVehicle {  // defined in SPGonzago/SPVehicle.cpp
    float GetFraction();  // 0x00c9ec00
    bool IsFlying();  // 0x00c9eef0
};
struct cVehicle_s00c9_ebf0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetSoundPitch();  // 0x00c9ebf0
};
namespace SP {
struct cSPUIFeedListItem {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetWebpageID() const;  // 0x00cf74f0
}; }
struct CStub_s00c9_ef20 {  // defined in SPGonzago/SPVehicle.cpp
    float* FUN_00c9f650(Vec3&);  // 0x00c9f650
};
struct cCivModeStrategy {  // defined in SPGonzago/SPCityModeStrategy.cpp
    int HasCivTutorialOccurred(unsigned int);  // 0x00cf7830
    void* FindBuildableVehicle(unsigned int);  // 0x00cf7d40
};
namespace Simulator { struct SpatialEffect; }
namespace SP { class cCivilization; }
struct CommunityEditor_s00d0_9660 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsActive();  // 0x00d09660
};
namespace Simulator {
struct cSpatialObjectView {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void MakeView_740(void*, void*, void*, void*);  // 0x00e92740
}; }
void operator delete[](void*);  // 0x00f47380
struct MatX {  // defined in SPEngine/_at_006b0000.cpp
    void Rotate(float);  // 0x006b9050
};
struct Effects {  // defined in SPGonzago/_at_00c80000.cpp
    void F30(int, int*);  // 0x00c88a30
};
struct Obj {  // defined in SPGonzago/SPVehicle.cpp
    int GetAltTarget();  // 0x00ca0040
};
struct cCommunityEditor_s00d0_91c0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    bool FUN_00d09740(void*);  // 0x00d09740
};
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
extern "C" void Start3dSoundByName_00571f80(unsigned int, unsigned int, float, float, float) throw(...);  // 0x00571f80
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40
extern "C" void AudioSetListener3(int, float, float, float) throw(...);  // 0x009fbc50
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using rw::math::vpu::Quaternion;

// ---- items of slice s00e93c60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct Vec3 { float x, y, z; };
namespace EA {
namespace Random {
class RandomLinearCongruential_s00e9_3c60 {
 public:
};
}
}
extern uint8_t  gShowVehiclePaths;                           // 0x016c5c88
extern const float    kExactlyOne;                           // 0x01485720  (1.0f)
extern const float    kEmitterDivisor;                       // 0x015a8aac
extern uint32_t kEffectId3c;                                 // 0x015a8a3c
extern uint32_t kEffectId40;                                 // 0x015a8a40
extern uint32_t kEffectId44;                                 // 0x015a8a44
namespace SP {
class cSpatialObjectView;
}
namespace SP {
class cTribe_s00e9_3c60;
}
namespace SP {
class cTribeView;
}
namespace SP {
class cVehicleView;
}
namespace SP {
class cEmitter;
}
namespace SP {
class cEffectTarget;
}
namespace SP {
class cEffectsView;
}
namespace SP {
class cSPTimer_s00e9_3c60 {
 public:
    void               Restart();                            // 0x00bc3130
    unsigned long long GetElapsedTime();                     // 0x00bc3190
    void               FUN_00bc3170();                       // 0x00bc3170
    uint8_t pad[0x20];
};
}
namespace SP {
class cSpatial {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3* GetPosition();                       // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    virtual float* GetBounds();                              // +0x68
    PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36)
    virtual void  SetPos(const Vec3* p);                     // +0x94
    virtual Vec3* GetVec3();                                 // +0x98
    PV(39) PV(40) PV(41) PV(42)
    virtual cEffectsView* GetEffectsView();                  // +0xac
    virtual void* SlotB0();                                  // +0xb0
    uint8_t pad[0x1c];
};
}
namespace SP {
class cEffectsView {
 public:
    uint8_t  pad00[0x04];
    uint32_t mFlags_4;                                       // +0x04
    uint8_t  pad08[0x4c - 0x08];
    Vec3     mColor_4c;                                      // +0x4c
    float    mFloat_58;                                      // +0x58
    uint8_t  mState_5c;                                      // +0x5c
};
}
namespace SP {
class cEmitter {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24)
    virtual int  EmitterCount(void* target);                 // +0x64
    PV(26) PV(27)
    virtual void EmitterAdd(void* target, uint32_t id, int mode, float f, int i);   // +0x70
    virtual void EmitterAdd2(void* target, uint32_t id, float f, int i);            // +0x74
    PV(30)
    virtual void EmitterScale(void* target, float f);        // +0x7c
};
}
namespace SP {
struct cEffectFlags {
    union {
        struct {
            uint32_t mBit0_13  : 14;
            uint32_t mBit14    : 1;                          // visibility / hold flag
            uint32_t mBit15_17 : 3;
            uint32_t mBit18    : 1;                          // "hidden" flag
            uint32_t mBit19_31 : 13;
        };
        uint32_t mRaw;                                       // the whole word
    };
    uint32_t Raw() const { return mRaw; }
};
}
namespace SP {
class cEffectTarget {
 public:
    uint8_t  pad00[0x04];
    cEffectFlags mFlags_4;                                   // +0x04
};
}
namespace SP {
class cTribeSubObj {
 public:
    PV(0)
    virtual void Slot4();                                    // +0x04
    PV(2)
    virtual void SlotC(int a);                               // +0x0c
    PV(4)
    virtual bool Slot10();                                   // +0x10
};
}
namespace SP {
class cTribe_s00e9_3c60 {
 public:
    PV(0) PV(1) PV(2)
    virtual void* AsInterface(uint32_t id);                  // +0x0c 0x00c8e420
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    PV(18) PV(19) PV(20) PV(21)
    virtual void* GetTribe();                                // +0x58
    PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36)
    PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
    virtual void* GetList();                                 // +0xbc
    uint8_t  pad00[0x34 - 0x04];
    cSpatial mSpatial;                                       // +0x34
    uint8_t  pad54[0x120 - (0x34 + sizeof(cSpatial))];
    cTribe_s00e9_3c60*  mpTribe_120;                                    // +0x120
    uint8_t  pad124[0x170 - 0x124];
    uint32_t mFlags_170;                                     // +0x170
    uint8_t  pad174[0x1e8 - 0x174];
    Vec3     mPosA_1e8;                                      // +0x1e8
    Vec3     mPosB_1f4;                                      // +0x1f4
    Vec3     mPosC_200;                                      // +0x200
    Vec3     mPosD_20c;                                      // +0x20c
    uint8_t  mByte_218;                                      // +0x218
    uint8_t  pad219[0x21c - 0x219];
    int      mInt_21c;                                       // +0x21c
    uint8_t  pad220[0x234 - 0x220];
    void*    mpObj_234;                                      // +0x234
    uint8_t  pad238[0x2d0 - 0x238];
    cTribeSubObj* mpSub_2d0;                                 // +0x2d0
    uint8_t  pad2d4[0x556 - 0x2d4];
    uint8_t  mByte_556;                                      // +0x556

    bool FUN_00c9bf10();                                     // 0x00c9bf10
    int  FUN_00a1ad10b();                                    // 0x00a1ad10
    void ChooseNewHutModel();                                // 0x00c99c30
};
}
namespace SP {
struct OpaqueModel { uint8_t b[0x11]; };
}
namespace SP {
class cSpatialObjectView {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool  Slot24();                                  // +0x24
    virtual void  Slot28(void* a, void* model);              // +0x28
    virtual cEffectsView* Slot2c();                          // +0x2c
    virtual void* Slot30();                                  // +0x30
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual void* Slot58();                                  // +0x58
    PV(23) PV(24) PV(25)
    virtual float* Slot68();                                 // +0x68
    PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33)
    virtual bool  Slot88();                                  // +0x88
    PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
    virtual cEffectsView* SlotAC();                          // +0xac
    virtual void* SlotB0();                                  // +0xb0
    PV(45)
    virtual cTribe_s00e9_3c60* AsInterface(uint32_t id);                // +0xb8
    virtual void* SlotBC();                                  // +0xbc
    PV(48)
    virtual void  SlotC4(cEffectsView* e, int a, int b, int c);  // +0xc4

    uint8_t  pad04[0x08];
    cSpatialObjectView* mpObject;                            // +0x0c
    uint8_t  pad10[0x08];
    Vec3     mColor;                                         // +0x18
    OpaqueModel mModel_24;                                   // +0x24
    uint8_t  mbTransition_35;                                // +0x35
    uint8_t  pad36[0x02];
    uint32_t mTimerTarget_38;                                // +0x38
    uint32_t mTimerTargetHi_3c;                              // +0x3c
    cSPTimer_s00e9_3c60 mTimer_40;                                      // +0x40
    int      mState_60;                                      // +0x60
    uint8_t  pad64[0x78 - 0x64];
    cSPTimer_s00e9_3c60 mTimer_78;                                      // +0x78
    uint8_t  pad98[0x08];
    uint32_t mMovementSoundID_a0;                            // +0xa0
    uint8_t  padA4[0x0c];
    uint8_t  mbZoomOutScale_b0;                              // +0xb0

    void   Init(void* a);                                    // 0x00e92910
    void   HandleSimulationUpdateBase(void* a, void* b);     // 0x00e92ca0
    cTribeView* CreateTribeView(cTribe_s00e9_3c60* iface);              // 0x00e93c60
    void   SetupTribeView(void* a, void* b, void* c, void* d); // 0x00e93d70

    bool   GetEffect(uint32_t id);                           // 0x00c88910
    bool   IsEffectActive(uint32_t id);                      // 0x00c88940
    void   EnableEffect(uint32_t id, int on);                // 0x00c8ad30
    void*  CreateEffect(uint32_t id, int a, uint32_t id2);   // 0x00c8b130
    void*  GetEffectObj(uint32_t id);                        // 0x00c888e0
    void   RemoveEffect(uint32_t id);                        // 0x00c8b1a0
    void   SetEffectFloatA(uint32_t id, float f);            // 0x00c88a00
    void   SetEffectFloatB(uint32_t id, float f);            // 0x00c8a020
    void   SetEffectX(uint32_t id);                          // 0x00c8b210
};
}
namespace SP {
class cTribeView : public cSpatialObjectView {
 public:
    cTribeView();                                            // 0x00e93b80

    void Init(void* a, void* b, void* c, void* d);           // 0x00e94970
    void UpdateHighlight(cTribe_s00e9_3c60* param_2);                   // 0x00e93e10
    void UpdateDamageState(cTribe_s00e9_3c60* param_2, cTribe_s00e9_3c60* param_3);// 0x00e93f50
    void UpdateMatingEffect(cTribe_s00e9_3c60* param_2);                // 0x00e94450
    void HandleSimulationUpdate(void* a, void* b);           // 0x00e946b0
    void FUN_00e93160(int a, int b);                         // 0x00e93160
};
}
namespace SP {
class cVehicleView : public cSpatialObjectView {
 public:
    void Init(void* a);                                      // 0x00e949c0
    void ToggleShowPaths();                                  // 0x00e94a00
};
}
namespace SP {
class cEffectToggle {
 public:
    uint8_t mbActive;                                        // +0x00
    void Update(int a2, float t, float f2, cEmitter* emitter, cEffectTarget* target); // 0x00e94a10
    // members that never read `this` (Update passes it in ecx; they return with ret 8)
    void FUN_00e948b0(cEmitter* self, cEffectTarget* target);  // 0x00e948b0 start the target's emitters
    void FUN_00e94900(cEmitter* self, cEffectTarget* target);  // 0x00e94900 stop them
    void AttachEffect(cEmitter* emitter, cEffectTarget* target, int i);   // 0x00e94ad0
};
}
// ---- items of slice s00e93c60 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00e94b60 begin (TODO(rewrite): local stubs, replace by canonical classes)
void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);  // 0x00572020
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059C190
}
extern const char aSimulatorCVehicleView[] = "Simulator/cVehicleView";                       // 0x01460cdc "Simulator/cVehicleView"
extern float  DAT_014853e0;                    // 0x014853e0 tether angle bias
float gZeroVector3[3];                         // default position for mb4/mb8/mbc
float DAT_016c62ac = 0.0f;                    // 0x016c62ac
float DAT_016c62b0 = 0.0f;                    // 0x016c62b0
float DAT_016c62b4 = 0.0f;                    // 0x016c62b4
float DAT_016c6288[9];                  // 0x016c6288 identity matrix source
uint32_t DAT_015a8a48 = 0x3f800000;                  // 0x015a8a48
uint32_t DAT_015a8a4c = 0x3f800000;                  // 0x015a8a4c
uint32_t DAT_015a8a50 = 0x3f800000;                  // 0x015a8a50
#define VFN(obj, off) (*(void**)((char*)(*(void**)obj) + (off)))
extern "C" void* __cdecl FUN_00b3d520(cSPVector3* pos, void* parent);        // 0x00b3d520 SP::GonzagoModelWorld
class cSpatialObjectView_s00e9_4b60 {
public:
    cSpatialObjectView_s00e9_4b60();                       // 0x00e92af0
    virtual ~cSpatialObjectView_s00e9_4b60();              // 0x00e92660
    uint8_t m004[0x14];                         // +0x04
    cSPVector3    mColor;                             // +0x18
    uint8_t m024[0x14];                         // +0x24 -> +0x38
};
class cVehicleView_s00e9_4b60 : public cSpatialObjectView_s00e9_4b60 {
public:
    SP::cGonzagoTimer mEffectsTimer;
    SP::cGonzagoTimer mPathTimer;
    SP::cGonzagoTimer mTrailTimer;
    uint32_t m98;                               // +0x098 elapsed-timer running handle
    uint32_t m9c;                               // +0x09c elapsed-timer callback
    uint32_t ma0;                              // +0x0a0 movement sound id
    float    ma4;                               // +0x0a4 elapsed-timer offset
    float    ma8;                               // +0x0a8 desired scale
    float    mac;                               // +0x0ac current scale
    uint8_t  mb0;                               // +0x0b0 zoom-out scale (byte)
    uint8_t  mPad_b1[3];                        // +0x0b1
    float    mb4;                               // +0x0b4 animator / towed x
    float    mb8;                               // +0x0b8 towed position y
    float    mbc;                               // +0x0bc towed position z
    float    mc0;                               // +0x0c0
    float    mc4;                               // +0x0c4 current tilt angle
    void*    mc8;                               // +0x0c8 selection effect
    void*    mcc;                               // +0x0cc length-of-tether-at-rest handle

    cVehicleView_s00e9_4b60();
    ~cVehicleView_s00e9_4b60();

    void* __thiscall FUN_00e94d10(void* param_1);
    void  __thiscall SpawnCargoEffect(void* vehicle);  // 0x00e94e50
    void  __thiscall UpdateTowedItem(void* param_2, void* param_3, unsigned int param_4, char param_5);  // 0x00e94f30 (cVehicleView::UpdateTowedItem)
    void  __thiscall ConnectBalloonString(SP::cVehicle* vehicle, EA::Swarm::cIVisualEffect* effect);  // 0x00e953a0 (cVehicleView::ConnectBalloonString)
};
// ---- items of slice s00e94b60 end

// ---- items of slice s00e956f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sqrt(double);
#pragma warning(disable: 4100)
#pragma intrinsic(sin, cos, sqrt)
enum GameModeIDs {
    kGameCiv      = 0x1654C04,
    kGameSpace    = 0x1654C05,
    kScenarioMode = 0x1654C10,
};
enum VehicleLocomotion { kVehicleLand = 0, kVehicleWater = 1, kVehicleAir = 2 };
struct Matrix3 {
    float m[3][3];   // rows: x axis, y axis, z axis
};
template <> __declspec(noalias) rw::math::fpu::Matrix33Template<float, 0>& rw::math::fpu::Matrix33Template<float, 0>::Assign(const rw::math::fpu::Matrix33Template<float, 0>& m);
struct cAssignMatrix { __declspec(noalias) cAssignMatrix& Assign_0041cb40(const Matrix3& m); };   // 0x0041cb40
struct cSPTransform_s00e9_56f0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mOffset;
    float    mScale;
    Matrix3  mRotation;

    cSPTransform_s00e9_56f0& operator=(const cSPTransform_s00e9_56f0& other);   // 0x00537DC0
};
inline cSPVector3 ScaledByValue(const cSPVector3& v, float s) { cSPVector3 r(v.x * s, v.y * s, v.z * s); return r; }
inline cSPVector3 ScaledBy(const cSPVector3& v, const float& s) { cSPVector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static const float kSmallWobble = 0.002f;
static const float kLargeWobbleRoll = 0.012f;
static const float kLargeWobbleOffset = 0.15f;
static const float kHoverRoll = 0.025f;
static const float kHoverPitch = 0.0125f;
static const float kBobScale = 0.02f;
static const float kOneThird = 0.33f;
static const float kTwoThirds = 0.66f;
static const float kOneTenth = 0.1f;
static const float kHoverEffectScale = 0.083333336f;
inline cSPVector3 Rotated(const float (&m)[3][3], const cSPVector3& v)
{
    return cSPVector3(m[0][0] * v.x + m[1][0] * v.y + m[2][0] * v.z,
                      m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z,
                      m[0][2] * v.x + m[1][2] * v.y + m[2][2] * v.z);
}
// cSPTransform with its constructor inline
struct cViewTransform : cSPTransform_s00e9_56f0 {
    cViewTransform();
    void SetTranslation(const Vector3& v) { (Vector3&)mOffset = v; mFlags |= 4; mModificationCount++; }
    void SetScale(float scale) { mScale = scale; mModificationCount++; }
    void SetRotation(const Matrix3& rotation) { mRotation = rotation; mFlags |= 2; mModificationCount++; }
    void PreRotateX(float angle) { ((EA::Swarm::cTransform_s005a2600*)this)->PreRotateX(angle); }
    // offset += rotation * (v * scale)
    void PreTranslate(const cSPVector3& v) {
        const cSPVector3 r(Rotated(mRotation.m, ScaledBy(v, mScale)));
        mOffset.x += r.x; mOffset.y += r.y; mOffset.z += r.z;
        mFlags |= 4;
        mModificationCount++;
    }
};
namespace SP {
extern "C" const Matrix3 kIdentityMatrix3_16c624c;   // 0x016C624C
}
inline cViewTransform::cViewTransform() {
    mFlags = 0; mModificationCount = 0;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&SP::kIdentityMatrix3_16c624c);
}
namespace SP {
extern "C" const cSPVector3 kWobbleAxisSin;     // 0x016C6270
}
namespace SP {
extern "C" const cSPVector3 kWobbleAxisCos;     // 0x016C627C
}
namespace SP {
float gWobbleAmplitude = 3.1415927f;           // 0x015A8A54
}
namespace SP {
float gScaleOverrideThreshold = 0.0f;    // 0x0169CAB4
}
namespace SP {
bool gShowDebugVehicleEffect = false;    // 0x0168BCF4
}
namespace SP {
uint32_t gModelWorldEffectGroup = 0xe53090d6;  // 0x015A8A44
}
namespace SP {
uint32_t gVehicleSpeedSoundParam = 0x26341ede; // 0x015A8AB0
}
namespace SP {
}
namespace SP {
inline Matrix3* Matrix3FromQuaternion(Matrix3* out, const Quaternion& q) {
    return (Matrix3*)Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out,
                                           (const rw::math::fpu::QuaternionTemplate<float, 0>&)q);
}
}
namespace SP {
}
namespace SP {
}
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
extern "C" void FUN_01043860(class cSpatialObject_s00e9_56f0* obj, void* effect, int flag) throw(...);  // 0x01043860
}
namespace SP {
extern "C" void FUN_01043a50(class cSpatialObject_s00e9_56f0* obj, void* effect, int flag) throw(...);   // 0x01043A50
}
namespace SP {
class cSPTimer_s00e9_56f0 { public:
    char mData[0x20];
};
}
namespace SP {
struct cModel {
    void*        vtable;
    uint32_t     mFlags;                  // +0x04
    cSPTransform_s00e9_56f0 mTransform;              // +0x08
    char         _pad40[0x0c];
    Vector3      mSelectionPosition;      // +0x4c
    char         _pad58[4];
    uint8_t      mHighlight;              // +0x5c
};
}
namespace SP {
struct IModelWorld {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
virtual void _v58();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
virtual void _v68();
virtual void _v6c();
    /* 70h */ virtual void StopEffectGroup(cModel* model, uint32_t group, int a, float b, uint32_t id);
};
}
namespace SP {
}
namespace SP {
struct IVisualEffect {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
    virtual void _v40();
    /* 44h */ virtual void SetParams(int param, float* values, int count);
};
}
namespace SP {
class cSpatialObject_s00e9_56f0 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
    virtual void _v20();
    /* 24h */ virtual bool IsRolledOver();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
    /* 50h */ virtual bool IsSelected();
virtual void _v54();
virtual void _v58();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
virtual void _v68();
virtual void _v6c();
virtual void _v70();
virtual void _v74();
virtual void _v78();
virtual void _v7c();
virtual void _v80();
    virtual void _v84();
    /* 88h */ virtual bool HasModelChanged();
virtual void _v8c();
virtual void _v90();
virtual void _v94();
virtual void _v98();
virtual void _v9c();
virtual void _va0();
virtual void _va4();
virtual void _va8();
    /* ach */ virtual cModel* GetModel();
virtual void _vb0();
virtual void _vb4();
    /* b8h */ virtual void* Cast(uint32_t type);

    // effect list (non-virtual)
    void SetEffectScale(uint32_t id, float scale);                           // 0x00C8A020
};
}
namespace SP {
class cLocomotiveObject_s00e9_56f0 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    /* 2ch */ virtual const Vector3& GetPosition();
    /* 30h */ virtual const Quaternion& GetOrientation();
    /* 34h */ virtual float GetScale();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
    /* 58h */ virtual bool IsPlayerOwned();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
virtual void _v68();
    virtual void _v6c();
    /* 70h */ virtual float GetBoundingRadius();
    /* 74h */ virtual float GetFootprintRadius();
virtual void _v78();
virtual void _v7c();
virtual void _v80();
virtual void _v84();
virtual void _v88();
virtual void _v8c();
virtual void _v90();
virtual void _v94();
virtual void _v98();
virtual void _v9c();
virtual void _va0();
virtual void _va4();
virtual void _va8();
virtual void _vac();
virtual void _vb0();
virtual void _vb4();
virtual void _vb8();
virtual void _vbc();
virtual void _vc0();
virtual void _vc4();
    virtual void _vc8();
    /* cch */ virtual float GetStandardSpeed();

    const Vector3& GetVelocity() { return *(const Vector3*)((::Loco_s00d2_0610*)this)->GetVelocity(); }   // 0x00D20610
};
}
namespace SP {
class cCombatant_s00e9_56f0 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
    /* 3ch */ virtual bool IsStunned();

};
}
namespace SP {
struct tAttachedEffect {        // 16 bytes
    class cSPSpaceToolData_s0104_bcc0* mpObject;  // +0x00
    int      _pad04;
    uint32_t mEffectID;         // +0x08
    bool     mbActive;          // +0x0c
};
}
namespace SP {
struct tAttachedEffects { tAttachedEffect* mpBegin; tAttachedEffect* mpEnd; };
}
namespace SP {
class cSPSpaceToolData_s0104_bcc0 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
    /* 4ch */ virtual uint32_t GetPoliticalID();

    struct tOwnerInfo { void* mpOwner; int _pad[3]; int mKind; };
    tOwnerInfo* GetOwnerInfo();            // 0x00CA71D0
    unsigned int IsInUse();       // 0x0104BD50 (on tAttachedEffect::mpObject)
};
}
namespace SP {
struct tGameDataList { cSPSpaceToolData_s0104_bcc0** mpBegin; cSPSpaceToolData_s0104_bcc0** mpEnd; };
}
namespace SP {
} using namespace ::SP; class CStub {
public:
    char              _pad00[0x34];
    cLocomotiveObject_s00e9_56f0 mLocomotive;        // +0x34
    char              _pad38[0x84 - 0x38];
    uint32_t          mFlags;             // +0x84
    char              _pad88[0xd9 - 0x88];
    bool              mbHideZoomOut;      // +0xd9
    char              _padda[0x2a4 - 0xda];
    uint8_t           mCargoFlags;        // +0x2a4
    char              _pad2a5[0x508 - 0x2a5];
    cCombatant_s00e9_56f0        mCombatant;         // +0x508
    char              _pad50c[0xaf4 - 0x50c];
    bool              mbUFOCarried;       // +0xaf4
    char              _padaf5[0xb1c - 0xaf5];
    int               mLocomotion;        // +0xb1c
    char              _padb20[0xbcd - 0xb20];
    bool              mbDead;             // +0xbcd
    char              _padbce[0xc58 - 0xbce];
    float             mSpeedStat;         // +0xc58

    Vector3  GetSelectionPosition();       // 0x00C9F650
    tAttachedEffects* GetAttachedEffects();// 0x00C9EC70
    bool     IsHovering();                 // 0x00C9EF20
    int      PopViewEvent();               // 0x00CA6F70
}; namespace SP { using ::CStub;
}
namespace SP {
class cCityTerritory_s00e9_56f0 { public: char _pad[0x80]; class cCivTutorial* mpTutorial; };
}
namespace SP {
class cCivTutorial {
public:
};
}
namespace SP {
class cCivModeStrategy {
public:
    bool HasCivTutorialOccurred(uint32_t id) { return (uint8_t)((::cCivModeStrategy*)this)->HasCivTutorialOccurred(id) != 0; }
};
}
namespace SP {
extern "C" cCivModeStrategy* CivModeStrategy() throw(...);                   // 0x00CF74C0
}
namespace SP {
cGameTimeManager* GameTimeManager();                   // 0x00B3D380
}
namespace SP {
class cPlanetModel_s00e9_56f0 { public: char _pad[0xf0]; bool mbIsRetro; };
}
namespace SP {
class cNounManager {
public:
    tGameDataList* GetVehicleList();                   // 0x00AE73B0
};
}
namespace SP {
class InputHost { public: void GetAnglesB(float* a, float* b, float* c); };   // 0x00B0F240
}
namespace SP {
struct Property {
    char _pad[0x12];
    int16_t mnType;
};
}
namespace SP {
class PropertyList {
public:
virtual void AddRef();
virtual void Release();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
    /* 24h */ virtual bool GetProperty(uint32_t id, Property*& prop);
};
}
namespace SP {
class cPropertyManager_s00e9_56f0 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
    /* 30h */ virtual bool GetPropertyList(uint32_t id, PropertyList*& list);
};
}
namespace SP {
}
namespace SP {
struct PropertyListPtr {
    PropertyList* p;
    PropertyListPtr() : p(0) {}
    ~PropertyListPtr() { if (p) p->Release(); }
    void reset() { if (p) { PropertyList* t = p; p = 0; t->Release(); } }
};
}
namespace SP {
class IAudioSystem {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
    /* 10h */ virtual const float* GetListenerPosition(int index);
virtual void _v14();
virtual void _v18();
virtual void _v1c();
    /* 20h */ virtual uint32_t NewSoundHandle();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
    virtual void _v34();
    /* 38h */ virtual void BeginMessage(uint32_t msg);
    virtual void _v3c();
    /* 40h */ virtual void SetParam(uint32_t key, uint32_t value);
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
    virtual void _v54();
    /* 58h */ virtual void SendMessage();
};
}
namespace EA {
namespace Audio {
 extern "C" SP::IAudioSystem* GetSystemAT() throw(...);   // 0x00A206F0
}
}
namespace EA {
namespace Hash {
uint32_t FNV1_String8(const char* s, uint32_t seed, int lowercase);    // 0x00932E80
}
}
namespace SP {
class cVehicleAnimator { public:
    bool mbZoomedOut;   // +0x00
    char _pad[0x17];
    void Update(int deltaTimeMS, float speed, float maxSpeed, IModelWorld* world, cModel* model) {   // 0x00E94A10
        ((cEffectToggle*)this)->Update(deltaTimeMS, speed, maxSpeed, (cEmitter*)world, (cEffectTarget*)model);
    }
    void AttachEffect(IModelWorld* world, cModel* model, uint32_t effectID) {                       // 0x00E94AD0
        ((cEffectToggle*)this)->AttachEffect((cEmitter*)world, (cEffectTarget*)model, effectID);
    }
};
}
namespace SP {
class cSpatialObjectView_s00e9_56f0 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
    /* 10h */ virtual void SetVisible(int visible);
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    /* 2ch */ virtual cModel* GetViewModel();

    char            _pad04[8];
    cSpatialObject_s00e9_56f0* mpObject;        // +0x0c
    char            _pad10[8];
    Vector3         mPosition;       // +0x18
    char            _pad24[0x40 - 0x24];

    void HandleSimulationUpdate(int realTimeMS, int deltaTimeMS);   // 0x00E92CA0
};
}
namespace SP {
class cVehicleView_s00e9_56f0 : public cSpatialObjectView_s00e9_56f0 {
public:
    void HandleSimulationUpdate(unsigned int realTimeMS, unsigned int deltaTimeMS);  // 0x00e956f0 (SP::cVehicleView::HandleSimulationUpdate)
    void SpawnCargoEffect(CStub* vehicle) { View()->SpawnCargoEffect(vehicle); }
    void UpdateTowedItem(CStub* vehicle, IVisualEffect* effect, unsigned int deltaTimeMS, bool tethered) {
        View()->UpdateTowedItem(vehicle, effect, deltaTimeMS, tethered);
    }
    void ConnectBalloonString(CStub* vehicle, IVisualEffect* balloon) { View()->ConnectBalloonString((SP::cVehicle*)vehicle, (EA::Swarm::cIVisualEffect*)balloon); }
    ::cVehicleView_s00e9_4b60* View() { return (::cVehicleView_s00e9_4b60*)this; }

    char             _pad40[0x58 - 0x40];
    cSPTimer_s00e9_56f0         mPathTimer;          // +0x58
    cSPTimer_s00e9_56f0         mWobbleTimer;        // +0x78
    uint32_t         mSoundHandle;        // +0x98
    uint32_t         mSoundName;          // +0x9c
    uint32_t         mWobbleOffset;       // +0xa0
    float            mTargetScale;        // +0xa4
    float            mScale;              // +0xa8
    float            mScaleOverride;      // +0xac
    cVehicleAnimator mAnimator;           // +0xb0
    char             mSelectionEffect[4]; // +0xc8
    char             mRolloverEffect[4];  // +0xcc
};
}
namespace SP {
static __forceinline float WobbleAngle(uint64_t t)
{
    return (float)(t % 6283) * 0.001f;
}
}
// ---- items of slice s00e956f0 end

// @ 0x00e948b0
namespace SP {
void cEffectToggle::FUN_00e948b0(cEmitter* self, cEffectTarget* target)
{
    if (self == 0)
        return;
    if (target == 0)
        return;
    int n = self->EmitterCount(target);
    for (int i = 0; i < n; ++i)
        self->EmitterAdd(target, kEffectId3c, 0, 0.0f, i);
}
}  // namespace SP

// @ 0x00e94900
namespace SP {
void cEffectToggle::FUN_00e94900(cEmitter* self, cEffectTarget* target)
{
    if (self == 0)
        return;
    if (target == 0)
        return;
    int n = self->EmitterCount(target);
    for (int i = 0; i < n; ++i)
    {
        self->EmitterAdd(target, kEffectId3c, 1, 0.0f, i);
        self->EmitterAdd2(target, kEffectId3c, 0.0f, i);
    }
}
}  // namespace SP
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// @ 0x00e94970
namespace SP {
void cTribeView::Init(void* a, void* b, void* c, void* d)
{
    ((Simulator::cSpatialObjectView*)this)->MakeView_740(a, b, c, d);
    mbZoomOutScale_b0 = 0;
    ((SP::cSPTimer*)&mTimer_78)->Start();
    mMovementSoundID_a0 = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(0x188b);
}
}  // namespace SP

// @ 0x00e949c0
namespace SP {
void cVehicleView::Init(void* a)
{
    cSpatialObjectView::Init(a);
    mbZoomOutScale_b0 = 0;
    ((SP::cSPTimer*)&mTimer_78)->Start();
    mMovementSoundID_a0 = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(0x188b);
}
}  // namespace SP

// @ 0x00e94a00
namespace SP {
void cVehicleView::ToggleShowPaths()
{
    gShowVehiclePaths = (gShowVehiclePaths == 0);
}
}  // namespace SP

// @ 0x00e94a10
namespace SP {
void cEffectToggle::Update(int a2, float t, float f2, cEmitter* emitter, cEffectTarget* target)
{
    (void)a2;
    if (target == 0)
        return;
    uint32_t flags = target->mFlags_4.Raw();
    if (((uint8_t)(flags >> 14) & 1) == 0)
        return;
    if (((uint8_t)(flags >> 18) & 1) != 0)
        return;
    if (kZeroPoint1 < t)
    {
        if (mbActive == 0)
        {
            FUN_00e948b0(emitter, target);
            mbActive = 1;
        }
        emitter->EmitterScale(target, (f2 / kEmitterDivisor) * (t / f2));
        return;
    }
    if (mbActive != 0)
    {
        FUN_00e94900(emitter, target);
        mbActive = 0;
        emitter->EmitterScale(target, 1.0f);
    }
}
}  // namespace SP

// @ 0x00e94ad0
namespace SP {
void cEffectToggle::AttachEffect(cEmitter* self, cEffectTarget* target, int i)
{
    if (self == 0)
        return;
    if (target == 0)
        return;
    if (((uint8_t)(target->mFlags_4.Raw() >> 14) & 1) == 0)   // the shifted word's low byte, not a bit-field test
        return;
    self->EmitterAdd2(target, kEffectId44, 0.0f, i);
    self->EmitterAdd(target, kEffectId44, 0, 0.0f, i);
    self->EmitterAdd2(target, kEffectId40, 0.0f, i);
    self->EmitterAdd(target, kEffectId40, 2, 0.0f, i);
}
}  // namespace SP

// @ 0x00e94b60
cVehicleView_s00e9_4b60::cVehicleView_s00e9_4b60()
    : m98(0)
    , m9c(0)
    , ma0(0)
    , ma4(1.0f)
    , ma8(1.0f)
    , mac(2.5f)
    , mb0(0)
    , mb4(gZeroVector3[0])
    , mb8(gZeroVector3[1])
    , mbc(gZeroVector3[2])
{
    // Keep the two float stores ahead of the pointer clears.
    static_cast<volatile float&>(mc0) = 0.0f;
    static_cast<volatile float&>(mc4) = 5.0f;
    _ReadWriteBarrier();
    mc8 = 0;
    mcc = 0;
    mColor = cSPVector3(1.0f, 1.0f, 1.0f);
}

// @ 0x00e94c50
cVehicleView_s00e9_4b60::~cVehicleView_s00e9_4b60()
{
    uint32_t handle = m98;
    if (handle != 0) {
        PostSoundMessage(handle, 0);
    }

    if (mc8 != 0) {
        ((void(__thiscall*)(void*, int))VFN(mc8, 0xc))(mc8, 0);
        void* p = mc8;
        if (p != 0) {
            mc8 = 0;
            ((void(__thiscall*)(void*))VFN(p, 4))(p);
        }
    }

    if (mcc != 0) {
        ((void(__thiscall*)(void*, int))VFN(mcc, 0xc))(mcc, 0);
        void* p = mcc;
        if (p != 0) {
            mcc = 0;
            ((void(__thiscall*)(void*))VFN(p, 4))(p);
        }
    }

    if (mcc != 0) {
        ((void(__thiscall*)(void*))VFN(mcc, 4))(mcc);
    }
    if (mc8 != 0) {
        ((void(__thiscall*)(void*))VFN(mc8, 4))(mc8);
    }

}
namespace SP { SP::eGameMode GetCurrentGameMode(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_S3_s00e94d10 { int m[3]; };
struct il2c_so3_s00e94d10 { int m0; int m1; int m2; };
extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0_s00e94d10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00e94d10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
struct il2c_vc2_s00e94d10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct il2c_vc3_s00e94d10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int, int);
};
struct il2c_gm4_s00e94d10 { void m(unsigned int, unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm4_s00e94d10::*il2c_gp4_s00e94d10)(unsigned int, unsigned int, unsigned int, unsigned int);
struct il2c_vc5_s00e94d10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc6_s00e94d10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
extern "C" unsigned char g_01460cdc[];
extern "C" unsigned char g_015a8a48[];
extern "C" unsigned char g_015a8a4c[];
extern "C" unsigned char g_015a8a50[];
extern "C" unsigned char g_01654c10[];
struct C_00c9f650_s00e94d10 { int FUN_00c9f650(unsigned int); };
// @ 0x00e94d10
void* __thiscall cVehicleView_s00e9_4b60::FUN_00e94d10(void* param_1)
{
    int t1010;
    int t1003 = (int)operator new[](208, (char const *)g_01460cdc, 0, 0, (char const *)0, 0);
    if (t1003 != 0) {
        t1010 = ((int)(int)&((cVehicleView_s00e9_4b60*)t1003)->cVehicleView_s00e9_4b60::cVehicleView_s00e9_4b60());
    } else {
        t1010 = 0;
    }
    if ((int)param_1 != 0) {
        int t1016 = (int)((il2c_vc0_s00e94d10*)param_1)->s3((int)((int)&FUN_0137e8e0));
        if (t1016 != 0) {
            int t1023 = t1016 + 52;
            if ((unsigned char)((int)((il2c_vc1_s00e94d10*)t1023)->s36()) != (unsigned char)0) {
                int v_l24[3];
                *(il2c_so3_s00e94d10*)((char*)&v_l24) = *(il2c_so3_s00e94d10*)((int)((il2c_vc2_s00e94d10*)t1023)->s38());
                ((il2c_vc3_s00e94d10*)t1010)->s10((int)param_1, (int)((int)((int(__cdecl*)(...))&FUN_00b3d520)()), (int)(((int)((int)&v_l24))), ((int)this + 24));
                int t1052 = (int)((il2c_vc5_s00e94d10*)t1010)->s11();
                if (t1052 != 0) {
                    if ((int)SP::GetCurrentGameMode() == (int)g_01654c10) {
                        *(int*)((char*)t1052 + 4) &= (-5);
                        *(il2c_so3_s00e94d10*)((char*)t1010 + 24) = *(il2c_so3_s00e94d10*)g_015a8a48;
                    } else {
                        int v_l12[3];
                        *(int*)((char*)t1052 + 4) |= 4;
                        int t1064 = (int)((C_00c9f650_s00e94d10*)t1016)->FUN_00c9f650((unsigned int)(((int)((int)&v_l12))));
                        *(il2c_so3_s00e94d10*)((char*)t1010 + 24) = *(il2c_so3_s00e94d10*)t1064;
                    }
                    *(il2c_S3_s00e94d10*)((char*)t1052 + 76) = *(il2c_S3_s00e94d10*)((char*)t1010 + 24);
                }
            } else {
                ((il2c_vc6_s00e94d10*)t1010)->s9(t1016);
            }
        }
    }
    return (void*)t1010;
}

struct il2c_vc0_s00e94e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00e94e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual float s28();
};
struct il2c_vc2_s00e94e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
// @ 0x00e94e50
__declspec(noinline) void __thiscall cVehicleView_s00e9_4b60::SpawnCargoEffect(void* param_2)
{
    int v_l12[3];
    float t1001 = (float)0;
    int t1006 = (int)this;
    int t1007 = (int)param_2 + 52;
    *(float*)&mc0 = t1001;
    int t1010 = t1007;
    int t1011 = (int)((il2c_vc0_s00e94e50*)t1010)->s11();
    t1010 = *(int*)t1011;
    *(int*)&mb4 = t1010;
    t1010 = *(int*)((char*)t1011 + 4);
    *(int*)&mb8 = t1010;
    t1010 = *(int*)((char*)t1011 + 8);
    *(int*)&mbc = t1010;
    t1011 = t1007;
    t1001 = (float)((il2c_vc1_s00e94e50*)t1011)->s28();
    t1010 = (int)&v_l12;
    float t8 = -(t1001 + 4.0f);
    t1011 = t1007;
    t1007 = (int)((il2c_vc2_s00e94e50*)t1011)->s23(t1010);
    t1001 = *(float*)t1007;
    float t1031 = *(float*)((char*)t1007 + 4);
    float t1032 = *(float*)((char*)t1007 + 8);
    float t1033 = t8;
    t8 = t1001 * t1033;
    t1001 = t8 + *(float*)&mb4;
    t8 = t1031 * t1033;
    t1031 = t8 + *(float*)&mb8;
    t8 = t1032 * t1033;
    t1032 = t8 + *(float*)&mbc;
    *(float*)&mb4 = t1001;
    *(float*)&mb8 = t1031;
    *(float*)&mbc = t1032;
}

namespace towed_item {
// cSPTransform with its constructor inline
struct cItemTransform {
    uint16_t   mFlags;              // +0x00
    uint16_t   mModificationCount;  // +0x02
    cSPVector3 mTranslation;        // +0x04
    float      mScale;              // +0x10
    Matrix3    mRotation;           // +0x14
    cItemTransform()
        : mFlags(0), mModificationCount(0), mTranslation(DAT_016c62ac, DAT_016c62b0, DAT_016c62b4), mScale(1.0f)
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)DAT_016c6288);
    }
    void SetRotation(const Matrix3& rotation) { mRotation = rotation; mFlags |= 2; mModificationCount++; }
    void SetTranslation(const cSPVector3& translation) { mTranslation = translation; mFlags |= 4; mModificationCount++; }
};
struct cVisibleObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual bool GetIsVisible();                        // +0x48 (our name)
};
inline cSPVector3 Scaled(const cSPVector3& v, float s)
{
    cSPVector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline void Add(cSPVector3& r, const cSPVector3& v) { r.x += v.x; r.y += v.y; r.z += v.z; }
inline void Set(cSPVector3& r, const cSPVector3& v) { r.x = v.x; r.y = v.y; r.z = v.z; }
inline float Length(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}
// The vector over its length; a small number keeps the length from being 0.
inline cSPVector3 NormalizedSafe(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    const float sum = v.x * v.x + v.y * v.y + v.z * v.z;
    const float scale = 1.0f / sqrtf(sum + 1e-8f);
    const cSPVector3 r(scale * v.x, v.y * scale, v.z * scale);
    return r;
}
inline cSPVector3 Normalized(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    const float sum = v.x * v.x + v.y * v.y + v.z * v.z;
    const float scale = 1.0f / sqrtf(sum);
    return cSPVector3(scale * v.x, v.y * scale, v.z * scale);
}
inline cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = b.z * a.y - b.y * a.z;
    r.y = b.x * a.z - b.z * a.x;
    r.z = b.y * a.x - b.x * a.y;
    return r;
}
}

// @ 0x00e94f30
// Moves the towed item after the vehicle: a tethered one floats above it, the other one trails behind it.
void cVehicleView_s00e9_4b60::UpdateTowedItem(void* vehicle, void* effect, unsigned int deltaTimeMS, char tethered)
{
    using namespace towed_item;
    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)((char*)vehicle + 0x34);
    if (!((cVisibleObject*)spatial)->GetIsVisible())
        return;

    const float step = deltaTimeMS * 0.002f;
    const cSPVector3 position = spatial->GetPosition();
    const cSPVector3 above = NormalizedSafe(position);
    const cSPVector3 up = above;
    cSPVector3 offset(position);
    if (tethered)
        Add(offset, Scaled(up, spatial->GetLocalExtents().mMax.z + mc4));
    else
        Add(offset, Scaled(spatial->GetFacing(), -(spatial->GetRadius() + 4.0f)));
    offset.x -= mb4;
    offset.y -= mb8;
    offset.z -= mbc;
    Add((cSPVector3&)mb4, Scaled(offset, step));

    cSPVector3 right = Cross(spatial->GetFacing(), up);
    Set(right, Normalized(right));
    cSPVector3 forward;
    Set(forward, Normalized(Cross(up, right)));
    Matrix3 rotation;
    (cSPVector3&)rotation.m[0] = right;
    (cSPVector3&)rotation.m[1] = forward;
    (cSPVector3&)rotation.m[2] = up;

    cItemTransform transform;
    transform.SetRotation(rotation);
    mc0 += (Length(offset) * 0.035f - mc0) * step;
    ((EA::Swarm::cTransform_s005a2600*)&transform)->PreRotateX(mc0);
    transform.SetTranslation((cSPVector3&)mb4);
    ((EA::Swarm::cIVisualEffect*)effect)->SetSourceTransform((const EA::Swarm::cTransform&)transform);
}

struct cc4160_vec {  // defined in SPGonzago/SPWeaponsView.cpp
    // noalias promises more than insert keeps (it may move the list to new memory), but the callers only use the list
    // through this object, so they never see a stale pointer; 0x00e953a0 needs it for its registers.
    __declspec(noalias) void insert(float* pos, const float* value);        // 0x00cc4160
};
extern const float kPointEightFive;                     // 0x013f6a20
extern const float kSixteenth;                          // 0x013f115c
extern const float kEighth;                             // 0x01486d94
extern const float kVectorEpsilon;                      // 0x013ec4b8

namespace balloon_string {
// eastl::fixed_vector with an overflow allocator
template <typename T, int nodeCount> class tPointList {
public:
    tPointList()
    {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + nodeCount;
    }
    ~tPointList()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    const T* data() const { return mpBegin; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            ((cc4160_vec*)this)->insert(mpEnd, &value);
    }

private:
    T*       mpBegin;                                   // +0x00
    T*       mpEnd;                                     // +0x04
    T*       mpCapacity;                                // +0x08
    uint32_t mOverflowAllocator;                        // +0x0c
    T*       mpPoolBegin;                               // +0x10
    uint32_t mPad14;                                    // +0x14
    T        mBuffer[nodeCount];                        // +0x18
};

struct cVisibleObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual bool GetIsVisible();                        // +0x48 (our name)
};

const int kNumPoints = 17;
const int kStringPointsParam = 13;

inline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline void Add(cSPVector3& r, const cSPVector3& v) { r.x += v.x; r.y += v.y; r.z += v.z; }
inline void Subtract(cSPVector3& r, const cSPVector3& v) { r.x -= v.x; r.y -= v.y; r.z -= v.z; }
inline cSPVector3 Normalized(const cSPVector3& v)
{
    float sum = v.y * v.y;
    sum += v.z * v.z;
    sum += v.x * v.x;
    const float scale = 1.0f / sqrtf(sum + kVectorEpsilon);
    return cSPVector3(scale * v.x, scale * v.y, scale * v.z);
}
}

// @ 0x00e953a0
// Draws the string from the top of the vehicle to the balloon it tows, bulging away from the planet in the middle.
void cVehicleView_s00e9_4b60::ConnectBalloonString(SP::cVehicle* vehicle, EA::Swarm::cIVisualEffect* effect)
{
    using namespace balloon_string;
    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)((char*)vehicle + 0x34);
    if (!((cVisibleObject*)spatial)->GetIsVisible())
        return;

    cSPVector3 top = spatial->GetPosition();
    const float height = spatial->GetLocalExtents().mMax.z * kPointEightFive;
    Matrix3 rotation;
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, (const rw::math::fpu::QuaternionTemplate<float, 0>&)spatial->GetOrientation());
    Add(top, Scaled((const cSPVector3&)rotation.m[2], height));

    tPointList<float, kNumPoints * 3> points;
    const cSPVector3 step = Scaled(Difference((const cSPVector3&)mb4, top), kSixteenth);
    cSPVector3 position = top;
    const cSPVector3 up = Normalized(top);
    for (int i = 0; i < kNumPoints; ++i) {
        const float t = fabsf(8.0f - i) * kEighth;
        const float bulge = 1.0f - t * t;
        cSPVector3 point;
        point = position;
        Subtract(point, Scaled(up, bulge));
        points.push_back(point.x);
        points.push_back(point.y);
        points.push_back(point.z);
        position.x += step.x;
        position.y += step.y;
        position.z += step.z;
    }
    effect->SetFloatParams((EA::Swarm::cIVisualEffect::tFloatParamType)kStringPointsParam, points.data(), kNumPoints * 3);
}

static __forceinline float Distance(const cSPVector3& a, const cSPVector3& b)
{
    const cSPVector3 d(b.x - a.x, b.y - a.y, b.z - a.z);
    float sum = d.x * d.x;
    sum += d.z * d.z;
    sum += d.y * d.y;
    return (float)sqrt(sum);
}
static __forceinline float ListenerDistance(const cSPVector3& position)
{
    if (EA::Audio::GetSystemAT() != 0) {
        SP::IAudioSystem* const audio = EA::Audio::GetSystemAT();
        return Distance(position, *(const cSPVector3*)audio->GetListenerPosition(1));
    }
    return 3.402823466e+38f;
}
static __forceinline Simulator::cSpatialObject* SpatialObject(void* object) { return (Simulator::cSpatialObject*)object; }
static __forceinline bool ToggleEffect(void* object, int effect, int id, bool create, int out) { return ((Simulator::cSpatialObject*)object)->sub_b220(effect, id, create, (void**)out); }
static __forceinline bool HasFlag(uint32_t flags, int bit) { return (uint8_t)(flags >> bit) & 1; }
static __forceinline bool IsStunned(void* combatant) { typedef bool (SP::cCombatant::*Test)(); return (((SP::cCombatant*)combatant)->*(Test)&SP::cCombatant::IsStunned)(); }
static __forceinline SP::cCityTerritory_s00e9_56f0* EditedCommunity() { return (SP::cCityTerritory_s00e9_56f0*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID(); }
static __forceinline bool IsUsed(void* tutorial, void* vehicle) { return ((cCommunityEditor_s00d0_91c0*)tutorial)->FUN_00d09740(vehicle); }
static __forceinline bool IsEditing(void* tutorial) { return ((CommunityEditor_s00d0_9660*)tutorial)->IsActive(); }
static __forceinline void SetFlag(uint32_t& flags, uint32_t flag, const bool& on) { if (on) flags |= flag; else flags &= ~flag; }
// the transform's own members; retail's compiler knew that they touch nothing else
struct cNoAliasTransform {
    __declspec(noalias) void Rz_006b9050(float angle);
    __declspec(noalias) void Ry_004099b0(float angle);
    __declspec(noalias) void Rx_005a2d90(float angle);
    __declspec(noalias) cNoAliasTransform& Assign_00537dc0(const cNoAliasTransform& other);
};
typedef Simulator::SpatialEffect* (Simulator::cSpatialObject::*StartEffectFunction)(uint64_t effect, uint32_t key);
namespace SP {
template<class T> static __forceinline void SetSelectionPosition(T* object, const Vector3& position) { object->GetModel()->mSelectionPosition = position; }

// @ 0x00e956f0
void cVehicleView_s00e9_56f0::HandleSimulationUpdate(unsigned int realTimeMS, unsigned int deltaTimeMS)
{
    CStub* vehicle = mpObject ? (CStub*)mpObject->Cast(0x137e8e0) : 0;
    uint32_t gameMode = SP::GetCurrentGameMode();

    struct Wobble {
        static __forceinline void PreTranslate(cViewTransform& t, float x, const cSPVector3& a, const cSPVector3& b)
        {
            const float (&m)[3][3] = t.mRotation.m;
            const cSPVector3 r(m[0][0] * x + m[1][0] * a.y + m[2][0] * b.z,
                               m[0][1] * x + m[1][1] * a.y + m[2][1] * b.z,
                               m[0][2] * x + m[1][2] * a.y + m[2][2] * b.z);
            t.mOffset.x += r.x; t.mOffset.y += r.y; t.mOffset.z += r.z;
            t.mFlags |= 4;
            t.mModificationCount++;
        }
    };
    if (mpObject->HasModelChanged() && mpObject->GetModel()) {
        Vector3 pos = vehicle->GetSelectionPosition();
        mPosition = pos;
        SetSelectionPosition(mpObject, pos);
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            mpObject->GetModel()->mFlags &= ~0x800;
            mpObject->GetModel()->mFlags &= ~4;
        } else {
            if (vehicle->mLocomotive.IsPlayerOwned())
                mpObject->GetModel()->mFlags &= ~0x800;
            else
                mpObject->GetModel()->mFlags |= 0x800;
            mpObject->GetModel()->mFlags |= 4;
        }
        ((Effects*)mpObject)->F30(0x2b255e5, (int*)&mPosition);
    }
    if (vehicle->mbHideZoomOut)
        mAnimator.mbZoomedOut = false;

    cSpatialObjectView_s00e9_56f0::HandleSimulationUpdate(realTimeMS, deltaTimeMS);

    mpObject->IsSelected();
    bool rolledOver = mpObject->IsRolledOver();
    bool underAttack = ((SP::cCombatant*)&vehicle->mCombatant)->GetIsHighlighting();
    cModel* model = mpObject->GetModel();
    bool isSpace = gameMode == kGameSpace;

    const bool tutorialActive = CivModeStrategy() && EditedCommunity() && EditedCommunity()->mpTutorial && IsEditing(EditedCommunity()->mpTutorial);

    if (SP::GetCurrentGameMode() != 0x1654c10 && model) {
        bool highlight = false;
        if (tutorialActive) {
            if (vehicle->mLocomotive.IsPlayerOwned() && (rolledOver || IsUsed(EditedCommunity()->mpTutorial, vehicle))) {
                highlight = true;
                model->mHighlight = 2;
            }
        } else if ((rolledOver || underAttack) && !(GameTimeManager()->mCachedPauseState & 1) && !isSpace) {
            highlight = true;
            model->mHighlight = 2;
        }
        SetFlag(model->mFlags, 8, highlight);
    }

    if (isSpace) {
        FUN_01043860(mpObject, mSelectionEffect, 0);
        FUN_01043a50(mpObject, mRolloverEffect, 0);
    }

    if (gShowDebugVehicleEffect && !SpatialObject(mpObject)->HasEffect(0x2b255e5)) {
        (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x8568321f, 0x2b255e5);
        ((Effects*)mpObject)->F30(0x2b255e5, (int*)&mPosition);
    } else if (!gShowDebugVehicleEffect && SpatialObject(mpObject)->HasEffect(0x2b255e5)) {
        SpatialObject(mpObject)->DestroyEffect(0x2b255e5, 1);
    }

    if (ToggleEffect(mpObject, 0xdb4e05f3, 0x5f8d751, vehicle->IsHovering(), 0))
        mpObject->SetEffectScale(0x5f8d751, vehicle->mLocomotive.GetBoundingRadius() * kHoverEffectScale);

    // zoom-out scale override
    float angleA = 0.0f, angleB = 0.0f, zoom = 0.0f;
    if (SP::ActiveGameCamera())
        ((SP::InputHost*)SP::ActiveGameCamera())->GetAnglesB(&angleA, &angleB, &zoom);
    if (zoom > gScaleOverrideThreshold) {
        PropertyListPtr propList;
        cPropertyManager_s00e9_56f0* propManager = (cPropertyManager_s00e9_56f0*)SP::PropertyManager();
        propList.reset();
        Property* prop;
        if (propManager->GetPropertyList(0xb6a5c63d, propList.p) && propList.p &&
            propList.p->GetProperty(0x1c3818d, prop) && prop->mnType == 0xd)
            mScaleOverride = *((EA::Variant*)prop)->GetFloat();
        mTargetScale = mScaleOverride;
    } else {
        mTargetScale = 1.0f;
    }

    if (mScale != mTargetScale) {
        float t = (float)realTimeMS * 0.008f;
        t = SseClamp(t, 0.0f, 1.0f);
        if (t == 1.0f)
            mScale = mTargetScale;
        else
            mScale = (mTargetScale - mScale) * t + mScale;
    }
    if (model) {
        ((cViewTransform&)model->mTransform).SetScale(mScale);
    }

    // model transform from the vehicle, plus wobble
    cViewTransform transform;
    transform.SetTranslation(vehicle->mLocomotive.GetPosition());
    transform.SetScale(vehicle->mLocomotive.GetScale());
    Matrix3 rotation;
    transform.SetRotation(*Matrix3FromQuaternion(&rotation, vehicle->mLocomotive.GetOrientation()));

    int locomotion = vehicle->mLocomotion;
    bool bobbing = (vehicle->mFlags & 0x1000) == 0x1000;
    if (locomotion == kVehicleWater && !((SP::cPlanetModel_s00e9_56f0*)PlanetModel())->mbIsRetro && bobbing) {
        float roll, amplitude;
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            roll = gWobbleAmplitude * kSmallWobble;
            amplitude = kSmallWobble;
        } else {
            roll = gWobbleAmplitude * kLargeWobbleRoll;
            amplitude = kLargeWobbleOffset;
        }
        uint64_t half = (((SP::cSPTimer*)&mWobbleTimer)->GetElapsedTime() + mWobbleOffset) / 2;
        float angle = WobbleAngle(half + half / 4);
        float s = sin(angle);
        ((cNoAliasTransform&)transform).Rz_006b9050((float)(cos(angle) * roll));
        roll = s * roll;
        ((cNoAliasTransform&)transform).Ry_004099b0(roll * 0.5f);
        ((cNoAliasTransform&)transform).Rx_005a2d90(roll);
        transform.PreTranslate(ScaledBy(ScaledBy(kWobbleAxisSin, s), amplitude));
    } else if (vehicle->mbUFOCarried) {
        uint64_t t = ((SP::cSPTimer*)&mWobbleTimer)->GetElapsedTime() + mWobbleOffset;
        float angle = WobbleAngle(t * 16);
        float s = (float)sin(angle);
        ((cNoAliasTransform&)transform).Rz_006b9050((float)(cos(angle) * kHoverRoll));
        ((cNoAliasTransform&)transform).Rx_005a2d90(s * kHoverPitch);
        const cSPVector3 offset = ScaledBy(ScaledBy(ScaledByValue(kWobbleAxisSin, s), 0.05f), transform.mScale);
        Wobble::PreTranslate(transform, offset.x, offset, offset);
    } else if (locomotion == kVehicleAir) {
        uint64_t half = (((SP::cSPTimer*)&mWobbleTimer)->GetElapsedTime() + mWobbleOffset) / 2;
        float angle = WobbleAngle(half + half / 4);
        float s = sin(angle);
        float c = cos(angle);
        float k = SP::GetCurrentGameMode() == 0x1654c10 ? kBobScale : 1.0f;
        const cSPVector3 sine = ScaledBy(ScaledBy(kWobbleAxisSin, s), k);
        const cSPVector3 first = ScaledBy(sine, transform.mScale);
        const cSPVector3 again = sine;
        Wobble::PreTranslate(transform, first.x, first, ScaledBy(again, transform.mScale));
        const cSPVector3 cosine = ScaledBy(ScaledBy(kWobbleAxisCos, c), k);
        const cSPVector3 second = ScaledBy(cosine, transform.mScale);
        Wobble::PreTranslate(transform, second.x, second, second);
    }
    if (model)
        ((cNoAliasTransform&)model->mTransform).Assign_00537dc0((const cNoAliasTransform&)transform);

    if (vehicle->mbDead) {
        SetVisible(0);
        SpatialObject(mpObject)->DestroyAllEffects(0);
        return;
    }

    // queued view events
    int event;
    while ((event = vehicle->PopViewEvent()) != 0) {
        switch (event) {
        case 1:
        case 7:
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x24b83dde, 0x1a2c90a);
            break;
        case 3:
            (((Simulator::cSpatialObject*)SpatialObject(mpObject))->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x525a3ae7, 0x1a2c90a);
            break;
        case 5:
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x2b09618, 0x1a2c90a);
            break;
        case 2:
        case 4:
        case 6:
        case 8:
            SpatialObject(mpObject)->DestroyEffect(0x1a2c90a, 1);
            break;
        case 9:
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x2f81eb6c, 0x2cb4945);
            break;
        case 10:
            SpatialObject(mpObject)->sub_b1b0((void*)0x754300d, 0, (void*)0x2ce1024);
            SpatialObject(mpObject)->F00(0x2ce1024, 3.402823466e+38f);
            ((Effects*)mpObject)->F30(0x2ce1024, (int*)&mPosition);
            break;
        case 15:
            if (!SpatialObject(mpObject)->HasEffect(0x4288910)) {
                (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x540964f0, 0x4288910);
                ((Effects*)mpObject)->F30(0x4288910, (int*)&mPosition);
            }
            break;
        case 16:
            SpatialObject(mpObject)->DestroyEffect(0x4288910, 1);
            if (!SpatialObject(mpObject)->HasEffect(0x4dbff4e)) {
                (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x2c6ea0c4, 0x4dbff4e);
                ((Effects*)mpObject)->F30(0x4dbff4e, (int*)&mPosition);
            } else {
                SpatialObject(mpObject)->StartEffect(0x4dbff4e, 1);
            }
            break;
        case 17:
            SpatialObject(mpObject)->DestroyEffect(0x4dbff4e, 1);
            SpatialObject(mpObject)->DestroyEffect(0x4ffb17f, 1);
            break;
        case 18:
            if (!SpatialObject(mpObject)->HasEffect(0x428890e))
                (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x8caee048, 0x428890e);
            break;
        case 19:
            SpatialObject(mpObject)->DestroyEffect(0x428890e, 1);
            break;
        case 20:
            SpatialObject(mpObject)->sub_b1b0((void*)0x2abf6155, 0, (void*)0x428890f);
            ((Effects*)mpObject)->F30(0x428890f, (int*)&mPosition);
            SpatialObject(mpObject)->F00(0x428890f, 1024.0f);
            break;
        case 22:
            SpatialObject(mpObject)->DestroyEffect(0x428890f, 1);
            SpatialObject(mpObject)->sub_b1b0((void*)0x4f014cd5, 0, (void*)0x4288914);
            ((Effects*)mpObject)->F30(0x4288914, (int*)&mPosition);
            SpatialObject(mpObject)->F00(0x4288914, 1024.0f);
            break;
        case 21:
            SpatialObject(mpObject)->sub_b1b0((void*)0x2241f9c6, 0, (void*)0x4ebf115);
            ((Effects*)mpObject)->F30(0x4ebf115, (int*)&mPosition);
            SpatialObject(mpObject)->F00(0x4ebf115, 1024.0f);
            break;
        case 23:
            SpatialObject(mpObject)->DestroyEffect(0x4ebf115, 1);
            SpatialObject(mpObject)->sub_b1b0((void*)0x4683e546, 0, (void*)0x4ebeeac);
            ((Effects*)mpObject)->F30(0x4ebeeac, (int*)&mPosition);
            SpatialObject(mpObject)->F00(0x4ebeeac, 1024.0f);
            break;
        case 24: {
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0xc6adcb63, 0x41a447a);
            tGameDataList* vehicles = ((SP::cNounManager*)NounManager())->GetVehicleList();
            int count = (int)(vehicles->mpEnd - vehicles->mpBegin);
            for (int i = 0; i < count; i++) {
                cSPSpaceToolData_s0104_bcc0* other = vehicles->mpBegin[i];
                cSPSpaceToolData_s0104_bcc0::tOwnerInfo* info = other->GetOwnerInfo();
                if (info->mKind == 1 && info->mpOwner == vehicle) {
                    char* city = ((char*)NounManager()->GetCivilizationById(other->GetPoliticalID()));
                    if (city)
                        ((Effects*)mpObject)->F30(0x41a447a, (int*)((const Vector3*)(city + 0xc4)));
                }
            }
            break;
        }
        case 25:
            SpatialObject(mpObject)->DestroyEffect(0x41a447a, 1);
            break;
        case 26:
            if (!SpatialObject(mpObject)->HasEffect(0x4b72043)) {
                uint32_t effectID = 0x70352681;
                switch (locomotion) {
                case kVehicleAir:   effectID = 0xda1b35e4; break;
                case kVehicleWater: effectID = 0xd1f896dd; break;
                }
                (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(effectID, 0x4b72043);
            }
            break;
        case 27:
            SpatialObject(mpObject)->DestroyEffect(0x4b72043, 0);
            break;
        case 28:
            SpatialObject(mpObject)->DestroyEffect(0x4b72043, 1);
            break;
        case 12:
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0xd68766, 0x4a34ef1);
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0x4ceb8dd6, 0x4dbff4f);
            ((Effects*)mpObject)->F30(0x4dbff4f, (int*)&mPosition);
            if (!SpatialObject(mpObject)->HasEffect(0x4ffb17f)) {
                (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0xda481c1f, 0x4ffb17f);
                SpawnCargoEffect(vehicle);
            } else {
                SpatialObject(mpObject)->StartEffect(0x4ffb17f, 1);
                SpawnCargoEffect(vehicle);
            }
            break;
        case 14:
            SpatialObject(mpObject)->DestroyEffect(0x4ffb17f, 1);
            // fall through
        case 13:
            SpatialObject(mpObject)->DestroyEffect(0x4a34ef1, 1);
            SpatialObject(mpObject)->DestroyEffect(0x4dbff4f, 1);
            break;
        }
    }

    // damage effect
    if (vehicle->mFlags & 0x800) {
        if (!SpatialObject(mpObject)->HasEffect(0x30e8895)) {
            const uint32_t effectID = vehicle->mLocomotion != kVehicleAir ? 0x56192017 : 0x36150560;
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(effectID, 0x30e8895);
            mpObject->SetEffectScale(0x30e8895, vehicle->mLocomotive.GetFootprintRadius());
            SpatialObject(mpObject)->F00(0x30e8895, 512.0f);
        }
        vehicle->mFlags &= ~0x800;
    } else if (SpatialObject(mpObject)->HasEffect(0x30e8895)) {
        SpatialObject(mpObject)->DestroyEffect(0x30e8895, 1);
    }

    // towed item / balloon
    IVisualEffect* balloon = ((IVisualEffect*)SpatialObject(mpObject)->FindEntry(0x4ffb17f));
    if (balloon) {
        if (SpatialObject(mpObject)->HasEffect(0x4dbff4f))
            View()->UpdateTowedItem(vehicle, (IVisualEffect*)SpatialObject(mpObject)->FindEntry(0x4dbff4f), deltaTimeMS, false);
        else if (SpatialObject(mpObject)->HasEffect(0x4288910))
            View()->UpdateTowedItem(vehicle, (IVisualEffect*)SpatialObject(mpObject)->FindEntry(0x4288910), deltaTimeMS, true);
        else if (SpatialObject(mpObject)->HasEffect(0x4dbff4e))
            View()->UpdateTowedItem(vehicle, (IVisualEffect*)SpatialObject(mpObject)->FindEntry(0x4dbff4e), deltaTimeMS, false);
        ConnectBalloonString(vehicle, balloon);
    }

    // cargo effect
    if (vehicle->mCargoFlags & 8) {
        if (!((Simulator::cSpatialObject*)mpObject)->HasEffect(0x3572487))
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0xe489024c, 0x3572487);
    } else {
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x3572487, 1);
    }

    // animator
    const Vector3& velocity = vehicle->mLocomotive.GetVelocity();
    float speed = (float)sqrt(velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z);
    float animSpeed = speed;
    float maxSpeed = vehicle->mLocomotive.GetStandardSpeed();
    if (((::cVehicle*)vehicle)->IsFlying()) {
        float minFraction;
        switch (vehicle->mLocomotion) {
        case kVehicleLand:  minFraction = 0.3f; break;
        case kVehicleAir:   minFraction = 0.4f; break;
        case kVehicleWater: minFraction = kOneTenth; break;
        default:            minFraction = 0.3f; break;
        }
        const float minSpeed = minFraction * maxSpeed;
        animSpeed = (maxSpeed - minSpeed) * (SseClamp(speed, 0.0f, maxSpeed) / maxSpeed) + minSpeed;
    }
    ((cEffectToggle*)&mAnimator)->Update(deltaTimeMS, animSpeed, maxSpeed, (cEmitter*)SP::GonzagoModelWorld(), (cEffectTarget*)GetViewModel());

    // effects attached to the vehicle's attached objects
    tAttachedEffects* attached = vehicle->GetAttachedEffects();
    int attachedCount = (int)(attached->mpEnd - attached->mpBegin);
    for (int i = 0; i < attachedCount; i++) {
        tAttachedEffect& entry = attached->mpBegin[i];
        if ((uint8_t)entry.mpObject->IsInUse()) {
            if (!entry.mbActive) {
                entry.mbActive = true;
                ((cEffectToggle*)&mAnimator)->AttachEffect((cEmitter*)SP::GonzagoModelWorld(), (cEffectTarget*)GetViewModel(), entry.mEffectID);
            }
        } else if (entry.mbActive) {
            entry.mbActive = false;
            uint32_t effectID = entry.mEffectID;
            cModel* viewModel = GetViewModel();
            IModelWorld* world = (IModelWorld*)SP::GonzagoModelWorld();
            if (world && viewModel && HasFlag(viewModel->mFlags, 14))
                world->StopEffectGroup(viewModel, gModelWorldEffectGroup, 1, 0.0f, effectID);
        }
    }

    // 3D movement sound
    uint32_t soundName = ((Obj*)vehicle)->GetAltTarget();
    cSPVector3 position(vehicle->mLocomotive.GetPosition());
    const bool inRange = ListenerDistance(position) < 250.0f;
    if (!inRange || soundName != mSoundName) {
        uint32_t handle = mSoundHandle;
        if (handle) {
            IAudioSystem* audio = EA::Audio::GetSystemAT();
            if (audio) {
                audio->BeginMessage(0x347536b);
                audio->SetParam(0x3475385, handle);
                audio->SetParam(0x34753a0, 0);
                audio->SendMessage();
            }
            mSoundHandle = 0;
            mSoundName = 0;
        }
    }
    if (inRange && !mSoundHandle && soundName) {
        IAudioSystem* audio = EA::Audio::GetSystemAT();
        uint32_t handle = audio ? audio->NewSoundHandle() : 0;
        mSoundHandle = handle;
        mSoundName = soundName;
        Start3dSoundByName_00571f80(soundName, handle, position.x, position.y, position.z);
        RecordEvent4(mSoundHandle, 0x71bc3009, 1.0f / ((::cVehicle_s00c9_ebf0*)vehicle)->GetSoundPitch(), 1);
    }
    if (mSoundHandle) {
        const float speedStat = vehicle->mSpeedStat > kOneThird ? vehicle->mSpeedStat : kOneThird;
        float volume = SseClamp01(speedStat * (speed / vehicle->mLocomotive.GetStandardSpeed()));
        AudioSetListener3(mSoundHandle, position.x, position.y, position.z);
        RecordEvent4(mSoundHandle, gVehicleSpeedSoundParam, volume, 0);
        RecordEvent4(mSoundHandle, 0x70e47545, ((::cVehicle*)vehicle)->GetFraction(), 0);
    }

    // path effect (ground dust / boat wake / air contrails)
    if (speed > kOneTenth) {
        if (!((Simulator::cSpatialObject*)mpObject)->HasEffect(0x2b216c7)) {
            ((SP::cSPTimer*)&mPathTimer)->Stop();
            float speedStat = vehicle->mSpeedStat;
            const char* name = 0;
            switch (locomotion) {
            case kVehicleAir:
                if (speedStat < kOneThird)      name = "civ_vehicle_air_contrails_slow";
                else if (speedStat < kTwoThirds) name = "civ_vehicle_air_contrails_medium";
                else                        name = "civ_vehicle_air_contrails_fast";
                break;
            case kVehicleWater:
                if (speedStat < kOneThird)      name = "civ_vehicle_boat_wake_slow";
                else if (speedStat < kTwoThirds) name = "civ_vehicle_boat_wake_medium";
                else                        name = "civ_vehicle_boat_wake_fast";
                break;
            case kVehicleLand:
                if (speedStat < kOneThird)      name = "civ_vehicle_ground_moving_slow";
                else if (speedStat < kTwoThirds) name = "civ_vehicle_ground_moving_medium";
                else                        name = "civ_vehicle_ground_moving_fast";
                break;
            }

            const uint64_t effectID = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
            (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(effectID, 0x2b216c7);

            ((Simulator::cSpatialObject*)mpObject)->F00(0x2b216c7, 3.402823466e+38f);
            ((Effects*)mpObject)->F30(0x2b216c7, (int*)&mPosition);
        } else if (((SP::cSPTimer*)&mPathTimer)->IsRunning()) {
            ((SP::cSPTimer*)&mPathTimer)->Stop();
            IVisualEffect* effect = ((IVisualEffect*)SpatialObject(mpObject)->FindEntry(0x2b216c7));
            float intensity = 1.0f;
            effect->SetParams(4, &intensity, 1);
        }
    } else {
        if (((Simulator::cSpatialObject*)mpObject)->HasEffect(0x2b216c7)) {
            if (!((SP::cSPTimer*)&mPathTimer)->IsRunning())
                ((SP::cSPTimer*)&mPathTimer)->Restart();
            if (((SP::cSPTimer*)&mPathTimer)->GetElapsedTime() > 1000) {
                ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x2b216c7, 1);
            } else {
                IVisualEffect* effect = ((IVisualEffect*)SpatialObject(mpObject)->FindEntry(0x2b216c7));
                if (effect) {
                    float intensity = (float)(1000 - ((SP::cSPTimer*)&mPathTimer)->GetElapsedTime()) * 0.001f;
                    effect->SetParams(4, &intensity, 1);
                }
            }
        }
        if (((Simulator::cSpatialObject*)mpObject)->HasEffect(0x2def079))
            ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x2def079, 1);
    }

    // damage smoke by health
    cCombatant_s00e9_56f0* combatant = &vehicle->mCombatant;
    float health = ((SP::cCombatant*)combatant)->GetHealthPointPercent();
    bool startSmoke = false, startFire = false, stopSmoke = false, stopFire = false;
    if (health >= kTwoThirds) {
        stopSmoke = true;
        stopFire = true;
    } else if (health >= kOneThird) {
        startSmoke = true;
        stopFire = true;
    } else if (health >= 0.0f) {
        stopSmoke = true;
        startFire = true;
    }
    if (stopSmoke && ((Simulator::cSpatialObject*)mpObject)->HasEffect(0x49b925c))
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x49b925c, 0);
    if (stopFire && ((Simulator::cSpatialObject*)mpObject)->HasEffect(0x49b925d))
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x49b925d, 0);
    if (startSmoke && !((Simulator::cSpatialObject*)mpObject)->HasEffect(0x49b925c))
        (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0xfb03011e, 0x49b925c);
    if (startFire && !((Simulator::cSpatialObject*)mpObject)->HasEffect(0x49b925d))
        (((Simulator::cSpatialObject*)mpObject)->*(StartEffectFunction)&Simulator::cSpatialObject::CreateAndStartEffect)(0xb44e37a2, 0x49b925d);

    ToggleEffect(mpObject, 0x55ca6d6, 0x591d09c, combatant->IsStunned(), 0);
    uint32_t clingEffect = EA::Hash::FNV1_String8("SG_ufo_static_cling_stunned_vehicle", 0x811c9dc5, 1);
    ToggleEffect(mpObject, clingEffect, 0x5f8d750, IsStunned(combatant), 0);

    // civ tutorial: highlight the player's first vehicle
    if (gameMode == kGameCiv) {
        cCivModeStrategy* civ = CivModeStrategy();
        bool highlight = civ && civ->HasCivTutorialOccurred(0x64e6678) &&
                         !civ->HasCivTutorialOccurred(0x64e6679) && vehicle == ((::cCivModeStrategy*)civ)->FindBuildableVehicle(0);
        ToggleEffect(mpObject, 0xc66a87f2, 0x6553e09, highlight, 0);
    }
}
}  // namespace SP

// globals this file uses, with the values the game starts with
float DAT_014853e0 = 4.0f;  // 0x014853e0
uint32_t kEffectId3c = 0xb37b55b2u;  // 0x015a8a3c
uint32_t kEffectId40 = 0x267d6797u;  // 0x015a8a40
uint32_t kEffectId44 = 0xe53090d6u;  // 0x015a8a44
uint8_t gShowVehiclePaths = 0;  // 0x016c5c88
