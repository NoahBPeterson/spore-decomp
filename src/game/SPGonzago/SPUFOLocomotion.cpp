// src/game/SPGonzago/SPUFOLocomotion.cpp -- migrated from slice(s) s01060df0, s0105f2d0, s0105e6d0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUFOLocomotion.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cStarManager.h"
int GetUniverseContext();                           // 0x01021080

// unnamed retail callees and globals (address in the comment)
extern float __cdecl GetStarRadius(int starType);
extern const float kHitMiss;               // 0x013eb1bc: -1.0f
extern const float kAvoidRadiusScale;      // 0x01485548: 1.5f
extern const float kPointNine;         // 0x013ec4b4: 0.9f
extern const float kMinTargetLength;       // 0x0149bfc0: 1.5258789e-05f
extern const float kRadiusForKindOne;      // 0x015b8e18
extern const float kRadiusForOtherKinds;   // 0x015b8e14
#include <math.h>
#include <stddef.h>
#include "SP/cCivData.h"
#include "SP/cSPTimer.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cCameraManager.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlanetModel.h"
#include "cSPQuaternion.h"
#include "SP/cSpatialObject.h"
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "rw/math/vpu/Vector3.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
#include "rw/math/vpu/Quaternion.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/cGameTimeManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSolarSystem.h"
#include "SP/cStar.h"
namespace SP { void* GetUFOSimulator(); }
struct cUFOKinestheticsTuning_s007d_bd40 {  // defined in SPEngine/MoreSmallFunctions.cpp
    float GetNoseTiltRate();  // 0x007dbd40
};
struct cUFOKinestheticsTuning_s00c3_7440 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetBrakeAcceleration();  // 0x00c37440
};
struct cUFOKinestheticsTuning_s00c3_7450 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetDescendFactor();  // 0x00c37450
};
struct cUFOKinestheticsTuning_s00c3_7460 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetAscendFactor();  // 0x00c37460
};
struct cUFOKinestheticsTuning_s00c3_7490 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetRotationRate();  // 0x00c37490
};
struct cUFOKinestheticsTuning_s00c3_74a0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetNoseTiltFactor();  // 0x00c374a0
};
struct cUFOKinestheticsTuning_s00c3_74b0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetMaxVerticalTilt();  // 0x00c374b0
};
struct cUFOKinestheticsTuning_s00c3_74c0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetVerticalTiltFactor();  // 0x00c374c0
};
struct cUFOKinestheticsTuning_s00c3_74d0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetBankTiltFactor();  // 0x00c374d0
};
struct cUFOKinestheticsTuning_s00c3_74e0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetBankTiltRate();  // 0x00c374e0
};
struct cUFOKinestheticsTuning_s00c3_74f0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetMaxBankTilt();  // 0x00c374f0
};
struct cUFOKinestheticsTuning_s00f1_9170 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetMaxNoseTilt();  // 0x00f19170
};
struct Owner;
struct Src;
extern "C" void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
struct cBiomeSub_s00fb_7ba0 {  // defined in SPTerrain/SmallFunctions.cpp
    float GetA();  // 0x00fb7ba0
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
struct cUFOKinestheticsTuning_s00c3_ae70 {  // defined in SPGonzago/SPGameDataUFO.cpp
    float GetGalaxyWarpMultiplier(int, int);  // 0x00c3b880
};
struct Obj48 {  // defined in SPGonzago/SPStar.cpp
    bool CanHavePlanets() const;  // 0x00c8b800
    bool IsBinary() const;        // 0x00c8b7e0
};
struct cSPSimPlanetHighLOD_s00ff_5d20 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    void FUN_00ff6520(void*, float);  // 0x00ff6520
};
using rw::math::vpu::Quaternion;
using SP::cSPTimer;
using SP::cCivData;
struct Vector2 {
    float x, y;
    Vector2(float ax, float ay) : x(ax), y(ay) {}
};

struct cSPVector3;
// noalias: writes only *out, and 0x0105eeb0 keeps values it read before the call.
__declspec(noalias) cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* v);  // 0x00436ce0
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out,
                                                        const rw::math::fpu::Vector3Template<float, 0>* v);  // 0x00449c20
}
// ---- items of slice s0105e6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char uchar;
extern bool __cdecl IntersectRaySphere(const Vector3* origin, const Vector3* dir,
                                       const Vector3* center, float radius, float* hitTime);
extern float __cdecl GetStarRadius(int starType);
extern const Vector3 kOrigin;              // 0x016e2114: (0,0,0)
extern "C" const Vector3 kAvoidOrigin;         // 0x016e2190: (0,0,0)
extern const float kHitMiss;               // 0x013eb1bc: -1.0f
extern const float kAvoidRadiusScale;      // 0x01485548: 1.5f
extern const float kPointNine;         // 0x013ec4b4: 0.9f
extern const float kMinTargetLength;       // 0x0149bfc0: 1.5258789e-05f
extern const float kRadiusForKindOne;      // 0x015b8e18
extern const float kRadiusForOtherKinds;   // 0x015b8e14
struct SpatialObject {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual Vector3* GetPosition();                 // +0x2c
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void SetOrientation(const rw::math::fpu::QuaternionTemplate<float, 0>& q); // +0x3c
};
struct cSPSimulatorSpaceGame;
struct UFOState {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void* GetPlanet();                      // +0x4c

    char mPad04[0x10];
    SpatialObject* mpSpatialObject;                 // +0x14: points at mSpatial
    char mPad18[0x1c];
    SpatialObject mSpatial;                         // +0x34
    char mPad38[0x718 - 0x38];
    Vector3 mDesiredVelocity;                       // +0x718
    char mPad724[0x730 - 0x724];
    Quaternion mOrientation;                        // +0x730
    char mPad740[0x74c - 0x740];
    uchar mIgnoreAvoidance;                         // +0x74c
    char mPad74d[0x13];
};
struct MotionOutput {
    Vector3 mVelocity;                              // +0x00
    float mPad0c;
    float mTurnAmount;                              // +0x10
    SpatialObject* mpSpatial;                       // +0x14
};
namespace SP {
class cUFOLocomotion {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    char mPad04[0xc];
    cSPVector3 mFacing;                             // +0x10

    void FUN_0105eb90(MotionOutput* out);
    void FUN_0105e6d0(::cSPSimulatorSpaceGame* sim, UFOState* ufo, Vector3* target, float radiusScale, Vector3* outPosition, float* outRadius);
    void AvoidSolarObstacles(::cSPSimulatorSpaceGame* sim, UFOState* ufo, Vector3* position);
};  // namespace SP
}
// ---- items of slice s0105e6d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern bool __cdecl IntersectRaySphere(const Vector3* origin, const Vector3* dir,
                                       const Vector3* center, float radius, float* hitTime);
extern const Vector3 kOrigin;              // 0x016e2114: (0,0,0)
extern "C" const Vector3 kAvoidOrigin;         // 0x016e2190: (0,0,0)

// ---- items of slice s0105f2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_fSolarZeroX;               // 0x016e2114 (zero-initialised)
float g_fSolarZeroY = 0.0f;               // 0x016e2118
float g_fSolarZeroZ = 0.0f;               // 0x016e211c
uint8_t g_bSolarAvoidEnabled = 1;      // 0x015b8e24
float g_fSolarArrivePlanet = 0.5f;        // 0x015b8e20 = 0.5f
float g_fSolarArriveStar = 0.001f;          // 0x015b8e1c = 0.001f
float g_fSolarBodyRadius = 20.0f;          // 0x015b8e28 = 20.0f
extern void* g_ufoBodyFilter;        // 0x018ebadc
extern "C" cSPVector3 g_vSolarAxisX;          // 0x015b8d9c = (1, 0, 0)
extern "C" cSPVector3 kLocalForward;          // 0x015b8da8 = (0, 1, 0)
extern "C" cSPVector3 kUnit;          // 0x015b8db4 = (0, 0, 1)
class cUFODockState {                                    // lives at ship + 0x628
public:
    uint8_t mnPad000[0x20];
};
class cUFOShipBase {
public:
    virtual void vf00();
    uint8_t mnPad004[0x30];         // +0x004
};
class cUFOShipState : public cUFOShipBase, public SpatialObject {   // SpatialObject at +0x34
public:
    uint8_t mnPad038[0x628 - 0x38]; // +0x038
    cUFODockState mDockState;       // +0x628
    cSPTimer mTimer;                // +0x648 (0x20 bytes)
    uint8_t mnPad668[0x28];         // +0x668
    bool mbSolarActive;             // +0x690
    uint8_t mnPad691[0x83];         // +0x691
    int32_t mnSolarTarget;          // +0x714
    cSPVector3 mSolarPosition;      // +0x718
    cSPVector3 mSolarVelocity;      // +0x724
    rw::math::fpu::QuaternionTemplate<float, 0> mSolarHeading;       // +0x730
    cSPVector3 mSolarTangential;    // +0x740
    bool mbSolarArrived;            // +0x74c
    uint8_t mnPad74d[3];            // +0x74d
    cSPVector3 mSolarDestination;   // +0x750
    SpatialObject* mpSolarWaypoint; // +0x75c
    uint32_t mnPad760;              // +0x760
    cCivData* mpCivData;            // +0x764
    uint32_t mnPad768;              // +0x768
    int32_t mnWarpGroup;            // +0x76c

    bool PopToDestination();                             // 0x00c37e60
};
class cSPSimulatorPlayerUFO_s00fff6a0 {
public:
    void OnStarMoveDone();                               // 0x00fff6a0
};
extern "C" void __fastcall FUN_01000520(char* self, int edx_unused);   // 0x01000520 OnPlanetMoveDone
class cUFOKinestheticsTuning {
public:
    uint8_t mnPad000[0x114];        // +0x000
    float mGalaxyMaxPlump;          // +0x114
    float mGalaxyMinPlumpDistance;  // +0x118
    float mGalaxyMaxPlumpDistance;  // +0x11c
    float mBaseUFODamagePush;       // +0x120
};
class cGameContext {
public:
    uint8_t mnPad000[0x2c];         // +0x000
    int32_t mnGameMode;             // +0x2c
    uint8_t mnPad030[0x118];        // +0x030
    int32_t mnModeToken;            // +0x148
};
class cUniverseContext {
public:
};
class cUFOState {
public:
    uint8_t mnPad000[0x10];         // +0x000
    float mDeltaSeconds;            // +0x10
    SpatialObject* mpShipBase;      // +0x14

    cSPSimulatorPlayerUFO_s00fff6a0* GetSimulator();               // 0x00ffbe50
};
struct cUFOViewVTable {
    uint8_t mnPad000[0xc8];          // +0x000
    void (__thiscall* mpPushBody)(void* pThis, cSPVector3* pDirection,
                                  float fDistance, int32_t nMode);       // +0x0c8
};
class cUFOView {
public:
    cUFOViewVTable* mpVTable;        // +0x00
};
class cGameDataObject {
public:
    uint8_t mnPad000[0x34];          // +0x000
    void* mpVTableHolder;            // +0x34
    cSPVector3* GetCollisionPosition();                          // vtable slot +0x2c
};
struct cGameDataVector {
    cGameDataObject** mpBegin;       // +0x00
    cGameDataObject** mpEnd;         // +0x04
};
cGameDataVector* __cdecl FindGameDataVector(void* pContext, void* pFilter); // 0x00b21340
extern "C" cUFOKinestheticsTuning* __cdecl GetUFOKinestheticsTuning() throw(...);                  // 0x00c37360
void FUN_010426a0(float* pPosition, float* pVelocity, const float* pTarget,
                  float maxSpeed, float maxAccel, float dt);              // 0x010426a0
// 0x0069b600: SPMathUtilities.cpp defines this with C linkage (_QuaternionFromFacingAndUp_0069b600).
extern "C" void* __cdecl QuaternionFromFacingAndUp_0069b600(void* pOut, const void* pFacing, const void* pUp);
                                              
                                              
namespace port_00799320 { void __cdecl FUN_00799320(float* out, float* in); }  // 0x00799320: normalizes a quaternion
cSPVector3* __cdecl ClosestPointOnSegment(cSPVector3* pOut,
                                          const cSPVector3* pA,
                                          const cSPVector3* pB,
                                          const cSPVector3* pP);           // 0x00698e00
extern "C" cUFOView* __cdecl EffectsRenderer() throw(...);                                         // 0x0067de00
class cUFOLocomotion_s0105_f2d0 {
public:
    void UpdateSolarGalaxyLocomotion(cUFOState* pState, int32_t nDeltaMs);   // @ 0x0105f2d0
    void UpdateCourse(cUFOState* pState, int32_t nDeltaMs);                  // 0x0105e290
    void UpdateSolarCourse(cUFOShipState* pShip, cSPVector3* pTarget);       // 0x0105d200
};
extern "C" void UpdateSolarAvoidance(cUFOShipState* pShip, float fAmplitude,
                          unsigned int nDeltaMs) throw(...);                             // @ 0x0105f760
cSPVector3* __stdcall UpdateSolarBody(cSPVector3* pOut,
                                      cUFOShipState* pShip);             // @ 0x0105fbc0
// ---- items of slice s0105f2d0 end

// ---- items of slice s01060df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef NULL
#define NULL 0
#endif
extern const float   kPI;                    // 0x015B8D98
extern const float kDamageOffsetMaxLength;   // 0x015B8E2C 0.5
extern const float kDamageOffsetDecayRate;   // 0x015B8E30 0.7
extern const float kArriveDistanceSq;        // 0x015B8E34 1.0
extern const float kRecentCollisionMs;       // 0x015B8E38 300.0
extern const float kZoomAltitudeTolerance;   // 0x015B8E3C 2.0
extern const float kNearbyRadiusScale;       // 0x015B8E40 2.0
extern const float kNearbyMinAltitude;       // 0x015B8E44 30.0
#pragma intrinsic(sqrt, sin, cos, fabs)
namespace SP {
// A vector value as the math library defines it; Vector3_s0059aed0 derives from it.
struct Vector3_s0059aed0;
struct Vector3Base_s0059aed0 {
    float x, y, z;

    Vector3Base_s0059aed0() {}
    __forceinline Vector3Base_s0059aed0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline Vector3Base_s0059aed0(const Vector3Base_s0059aed0& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline void Set(const Vector3Base_s0059aed0& o) { x = o.x; y = o.y; z = o.z; }
    Vector3Base_s0059aed0 operator+(const Vector3Base_s0059aed0& o) const;
    Vector3Base_s0059aed0 operator-(const Vector3Base_s0059aed0& o) const;
    Vector3Base_s0059aed0 operator-() const;
    Vector3Base_s0059aed0 operator*(float s) const;
    Vector3Base_s0059aed0 Cross(const Vector3Base_s0059aed0& o) const;
    __forceinline float Dot(const Vector3Base_s0059aed0& o) const { return x * o.x + y * o.y + z * o.z; }
    __forceinline float SquaredLength() const { return x * x + y * y + z * z; }
    __forceinline float Length() const { return sqrtf(x * x + y * y + z * z); }
    __forceinline Vector3_s0059aed0 Normalized() const;
    __forceinline Vector3_s0059aed0 SafeNormalized() const;
};
struct Vector3_s0059aed0 : Vector3Base_s0059aed0 {
    Vector3_s0059aed0() {}
    __forceinline Vector3_s0059aed0(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline Vector3_s0059aed0(const Vector3Base_s0059aed0& o) { x = o.x; y = o.y; z = o.z; }
    __forceinline Vector3_s0059aed0(const Vector3_s0059aed0& o) { x = o.x; y = o.y; z = o.z; }
    operator cSPVector3() const { return cSPVector3(x, y, z); }
    __forceinline Vector3_s0059aed0& operator=(const Vector3Base_s0059aed0& o) { x = o.x; y = o.y; z = o.z; return *this; }

    static const Vector3_s0059aed0 ZERO;     // 0x016E2114
};
__forceinline Vector3Base_s0059aed0 Vector3Base_s0059aed0::operator+(const Vector3Base_s0059aed0& o) const { return Vector3Base_s0059aed0(x + o.x, y + o.y, z + o.z); }
__forceinline Vector3Base_s0059aed0 Vector3Base_s0059aed0::operator-(const Vector3Base_s0059aed0& o) const { return Vector3Base_s0059aed0(x - o.x, y - o.y, z - o.z); }
__forceinline Vector3Base_s0059aed0 Vector3Base_s0059aed0::operator-() const { return Vector3Base_s0059aed0(-x, -y, -z); }
__forceinline Vector3Base_s0059aed0 Vector3Base_s0059aed0::operator*(float s) const { return Vector3Base_s0059aed0(x * s, y * s, z * s); }
__forceinline Vector3Base_s0059aed0 Vector3Base_s0059aed0::Cross(const Vector3Base_s0059aed0& o) const { return Vector3Base_s0059aed0(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
// v / |v| (no epsilon)
__forceinline Vector3_s0059aed0 Vector3Base_s0059aed0::Normalized() const { const float inverse = 1.0f / Length(); return *this * inverse; }
// v / sqrt(|v|^2 + 1e-8)
__forceinline Vector3_s0059aed0 Vector3Base_s0059aed0::SafeNormalized() const { const float inverse = 1.0f / sqrtf(x * x + y * y + z * z + 1e-08f); return *this * inverse; }
} using ::SP::Vector3_s0059aed0;
struct cQuat {
    float x, y, z, w;

    cQuat() {}
    cQuat(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    cQuat(const cSPQuaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    __forceinline void Set(const cQuat& q) { x = q.x; y = q.y; z = q.z; w = q.w; }

    // rotation of `angle` radians about a unit axis (no normalization)
    static __forceinline cQuat AxisAngle(const Vector3_s0059aed0& axis, float angle)
    {
        float half = angle * 0.5f;
        float s = sinf(half);
        float c = cosf(half);
        return cQuat(axis.x * s, axis.y * s, axis.z * s, c);
    }
    __forceinline cQuat Normalized() const
    {
        const float lengthSq = x * x + y * y + z * z + w * w;
        const float length = sqrtf(lengthSq);
        cQuat q;
        q.Set(*this * (1.0f / length));
        return q;
    }
    __forceinline cQuat operator*(float s) const { return cQuat(x * s, y * s, z * s, w * s); }
    // *this = *this * q (Hamilton product, inline)
    __forceinline cQuat& operator*=(const cQuat& q)
    {
        const Vector3_s0059aed0 a(x, y, z), b(q.x, q.y, q.z);
        const Vector3_s0059aed0 v = b * w + a * q.w + a.Cross(b);
        float& scalar = w;
        const float nw = scalar * q.w - a.Dot(b);
        x = v.x; y = v.y; z = v.z;
        scalar = nw;
        return *this;
    }
};
cQuat operator*(const cQuat& a, const cQuat& b);                    // 0x007DCB00
Vector3_s0059aed0    RotateVector(const Vector3_s0059aed0& v, const cQuat& q);                     // 0x0059AED0
Vector3_s0059aed0    Normalize(const Vector3_s0059aed0& v);                                             // 0x00436CE0
cQuat Normalize(const cQuat& q);                                          // 0x00799320
extern "C" cQuat SlerpWrap(const cQuat& from, const cQuat& to, float t) throw(...);            // 0x005B26F0
template <typename T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
template <typename T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
static const float kRadiansPerDegree = 0.017453292f;   // 0x0149bfb0
// 0x0069B600 is called through the C-linkage QuaternionFromFacingAndUp_0069b600 declaration above.
namespace SP {
class cGonzagoTimer_s0106_0df0 {                              // 0x20 bytes
public:
    uint32_t pad[8];
};
}
namespace SP {
class cUFOKinestheticsTuning_s0106_0df0 {
public:
    // 0x00C37360: SPGameDataUFO.cpp defines GetUFOKinestheticsTuning with C linkage.

    uint32_t pad00[0x17C / 4];
    float mMaxDamageSpeed;                         // +0x17C
    float mDamageVelocityDecayTime;                // +0x180
};
}
namespace SP {
class cSpatialObject_s0106_0df0 {                             // cLocomotiveObject's primary base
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
virtual void v10();
    virtual const Vector3_s0059aed0& GetPosition();          // slot 11 (+0x2C)
virtual void v12();
virtual void v13();
    virtual void SetPosition(const Vector3_s0059aed0& pos);  // slot 14 (+0x38)
};
}
namespace SP {
class cNounBounds {                                // returned by cGameData slot 27
public:
    uint32_t pad00[0x25C / 4];
    float mRadius;                                 // +0x25C
};
}
namespace SP {
class cGameDataBase {
public:
virtual void g00();
virtual void g01();
virtual void g02();
virtual void g03();
virtual void g04();
virtual void g05();
virtual void g06();
virtual void g07();
virtual void g08();
virtual void g09();
virtual void g10();
virtual void g11();
virtual void g12();
virtual void g13();
virtual void g14();
virtual void g15();
virtual void g16();
virtual void g17();
virtual void g18();
virtual void g19();
virtual void g20();
virtual void g21();
virtual void g22();
virtual void g23();
virtual void g24();
virtual void g25();
virtual void g26();
    virtual cNounBounds* GetBounds();              // slot 27 (+0x6C)
};
}
namespace SP {
class cNearbyNounPad : public cGameDataBase { public: uint32_t pad04[(0x120 - 4) / 4]; };
}
namespace SP {
class cNearbyNoun : public cNearbyNounPad, public cSpatialObject_s0106_0df0 {};
}
namespace SP {
class cGameDataUFOPad : public cGameDataBase { public: uint32_t pad04[(0x34 - 4) / 4]; };
}
namespace SP {
} namespace mig_s00c37a90 { using namespace ::SP; class cSPGameDataUFO_s00c37a90 : public cGameDataUFOPad, public cSpatialObject_s0106_0df0 {
public:
    float GetMaxSpeedForAltitude();                           // 0x00C38900
    float GetStandardSpeedForAltitude();                       // 0x00C38840

    uint32_t pad038[(0x5EC - 0x38) / 4];
    float         mCurrentBankAmount;              // +0x5EC
    float         mCurrentNoseTilt;                // +0x5F0
    Vector3_s0059aed0       mLastTangentialVelocity;         // +0x5F4
    float         field_600;                       // +0x600
    float         mKeyboardRotation;               // +0x604
    uint32_t      field_608;                       // +0x608
    Vector3_s0059aed0       mOffsetDueToDamage;              // +0x60C
    Vector3_s0059aed0       mDamageVelocity;                 // +0x618
    bool          mRotateTowardsDestination;       // +0x624
    uint8_t       pad625[3];
    cGonzagoTimer_s0106_0df0 mMovementTimer;                  // +0x628
    cGonzagoTimer_s0106_0df0 mHoverTimer;                     // +0x648
    cGonzagoTimer_s0106_0df0 mCollisionTimer;                 // +0x668
    bool          mHittingTheBrakes;               // +0x688
    bool          mBackingUp;                      // +0x689
    uint8_t       pad68a[2];
    uint32_t      mNPCFollowUFO;                   // +0x68C
    bool          mIgnoreAvoidance;                // +0x690
    bool          mIgnoreLocomotion;               // +0x691
    uint8_t       pad692[2];
    uint32_t      pad694[(0x714 - 0x694) / 4];
    int           mUFOType;                        // +0x714
    Vector3_s0059aed0       mNextPosition;                   // +0x718
    Vector3_s0059aed0       mNextVelocity;                   // +0x724
    cQuat    mNextOrientation;                // +0x730
    Vector3_s0059aed0       mOffsetFromPosition;             // +0x740
    bool          mAtDestination;                  // +0x74C
    uint8_t       pad74d[3];
    Vector3_s0059aed0       mDestination;                    // +0x750
    uint32_t      mDestinationPlanet;              // +0x75C
    uint32_t      mPreviousPlanet;                 // +0x760
    uint32_t      field_764;                       // +0x764
    float         mZoomAltitude;                   // +0x768
}; } namespace SP { using ::mig_s00c37a90::cSPGameDataUFO_s00c37a90;
}
namespace SP {
struct cNearbyNounRange { cNearbyNoun** mpBegin; cNearbyNoun** mpEnd; };
struct tGameDataVector_s0106_0df0 {
    void*         vtbl;
    cNearbyNounRange mNouns;                       // +0x04
};
}
namespace SP {
class cGameNounManager_s0106_0df0 {
public:
    tGameDataVector_s0106_0df0* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);  // 0x00B21340
};
typedef cGameNounManager_s0106_0df0 GameDataMgrLocal;
}
namespace SP {
class cAvatar {
public:
};
}
namespace SP {
class cSpaceGame {
public:
};
}
namespace SP {
class cUFOSimulator {
public:
    uint8_t pad00[0x55];
    bool    mbMouseSteering;                       // +0x55
};
}
namespace SP {
}
struct Vec3;
class cPlanetModel_s00b7_ea80 {
public:
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a, const Vec3* b);   // 0x00b7f250
};
namespace SP {
class cPlanetModel_s0106_0df0 {
public:
    __forceinline cQuat BuildSurfaceOrientation(const Vector3_s0059aed0& pos, const Vector3_s0059aed0 forward)  // 0x00B7F250
    {
        cQuat result;
        ((::cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)&result, (const ::Vec3*)&pos, (const ::Vec3*)&forward);
        return result;
    }
};
typedef cPlanetModel_s0106_0df0 PlanetModelLocal;
}
namespace SP {
class cPlanetCamera {                              // QueryInterface(0x303154CD) result
public:
    float GetUFOEscapeAltitude();                  // 0x01017240
    uint32_t pad00[0x94 / 4];
    Vector3_s0059aed0 mFacing;                               // +0x94
};
}
namespace SP {
class cCameraInterface {
public:
virtual void c00();
virtual void c01();
virtual void c02();
    virtual cPlanetCamera* QueryCamera(uint32_t id);   // slot 3 (+0x0C)
};
}
namespace SP {
class cCameraManager_s0106_0df0 {
public:
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
    virtual cCameraInterface* GetActiveCamera();   // slot 14 (+0x38)
};
}
namespace SP {
class cApp {
public:
virtual void a00();
virtual void a01();
virtual void a02();
virtual void a03();
virtual void a04();
virtual void a05();
virtual void a06();
virtual void a07();
virtual void a08();
virtual void a09();
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
virtual void a19();
    virtual cCameraManager_s0106_0df0* GetCameraManager();    // slot 20 (+0x50)
};
}
namespace SP {
struct cGameModeState   { uint32_t pad00[0x2C / 4]; int mState; };
}
namespace SP {
}
namespace SP {
cGameTimeManager*  GameTimeManager();              // 0x00B3D380
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" cGameNounManager* SpaceGameGet() throw(...);                 // 0x01002BD0
}
namespace SP {
cUFOSimulator*     GetUFOSimulator_s0106_0df0();              // 0x00FFBE50
}
// 0x00CD7D10: SPTribeModeStrategy.cpp defines this with C++ linkage.
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();
namespace SP {
extern "C" void  Fn_00d3d420() throw(...);                           // 0x00D3D420
}
namespace SP {
}
namespace SP {
extern "C" void  FUN_00b1e500() throw(...);                           // 0x00B1E500
}
namespace SP {
extern uint32_t kNearbyNounTypeData;               // 0x018C43E8
}
namespace SP {
void SpringToTarget(Vector3_s0059aed0* pos, Vector3_s0059aed0* vel, const Vector3_s0059aed0* target, const Vector3_s0059aed0* targetVel,
                    const Vector2* params, float accel, float maxSpeed, float dtMs);       // 0x01042AA0
}
namespace SP {
void SeekTarget(Vector3_s0059aed0* pos, Vector3_s0059aed0* vel, const Vector3_s0059aed0* target,
                float accel, float speed, float dtMs);                                     // 0x010426A0
}
namespace SP {
struct cLocomotionContext {
    uint32_t        pad00[5];
    cSpatialObject_s0106_0df0* mpObject;                      // +0x14 (the UFO's cLocomotiveObject base)
};
}
namespace SP {
class cGameDataUFO;
struct Vector3_s0106_0df0;
class cUFOLocomotion_s0106_0df0 {
public:
    void UpdatePlanetLocomotion(cLocomotionContext* pContext, unsigned int deltaTime);

    void ClampAltitude(cGameDataUFO* ufo, Vector3_s0106_0df0* pos, float minAltitude);  // 0x0105C7E0
    void UpdateAltitude(cSPGameDataUFO_s00c37a90* ufo);                                  // 0x0105C8D0
    void ResolvePlanetaryCollisions(cSPGameDataUFO_s00c37a90* ufo, float dt);            // 0x01060150
    cSPVector3 GetTargetPosition(cSPGameDataUFO_s00c37a90* ufo);                            // 0x0105FBC0
    // 0x0105F760: defined in this file as the C-linkage UpdateSolarAvoidance.

    uint32_t pad[4];
};
}
namespace SP {
static __forceinline cPlanetCamera* GetPlanetCamera()
{
    cCameraInterface* pCamera = ((cApp*)SP::App())->GetCameraManager()->GetActiveCamera();
    if (pCamera == NULL) return NULL;
    return pCamera->QueryCamera(0x303154CD);
}
}
// 0x0069b600 returns its quaternion by value
typedef cQuat (__cdecl* QuaternionFromVectorsFn)(const Vector3_s0059aed0& facing, const Vector3_s0059aed0& up);
static inline float MinDamageOffsetSq() { return 1.0f / 65536.0f; }
// true when the UFO's direction from the planet centre differs much from the target's
static __forceinline bool IsHeadingAway(const Vector3_s0059aed0& target, const Vector3_s0059aed0& position)
{
    return (Normalize(position) - Normalize(target)).SquaredLength() > 0.25f;
}
static __forceinline Vector3_s0059aed0 Lerp(const Vector3_s0059aed0& from, const Vector3_s0059aed0& to, float t)
{
    return from + (to - from) * t;
}
// the part of v at right angles to the unit vector n
static __forceinline Vector3_s0059aed0 Tangential(const Vector3_s0059aed0& v, const Vector3_s0059aed0& n) { const float along = n.Dot(v); return Vector3_s0059aed0(v.x - n.x * along, v.y - n.y * along, v.z - n.z * along); }
// turn the hull toward `target`, at the tuning's rotation rate
static __forceinline void TurnTowards(cQuat& orientation, const cQuat& target,
                                               SP::cUFOKinestheticsTuning_s0106_0df0* pTuning, float dt)
{
    float t = Min(1.0f, ((::cUFOKinestheticsTuning_s00c3_7490*)pTuning)->GetRotationRate() * dt);
    orientation = SlerpWrap(orientation, target, t);
}
// ---- items of slice s01060df0 end


// Declarations 0x0105eb90 used in its former object file.
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;
extern const float kVectorEpsilon;         // 0x013ec4b8: 1e-8f
extern const float kNormalSpeed;           // 0x015b8d8c
extern const float kBoostSpeed;            // 0x015b8d90
struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} };
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }  // 0x0059aed0
namespace SP { RwVector3* FindOrthoVector(RwVector3* out, const RwVector3& v); }        // 0x006985b0
extern "C" cSPVector3 RotateTowards_00b0fd00(const cSPVector3& from, const cSPVector3& to, float t) throw(...);
float __cdecl FUN_00c376b0();                      // 0x00c376b0
struct Obj_s0088_5c90 { char pad[0x1d8]; int field; int m_885c90(); };  // 0x00885c90

// Vector helpers of the locomotion functions.
inline RwVector3 SafeNormalized(const RwVector3& v)
{
    float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + kVectorEpsilon);
    RwVector3 unit;
    unit.x = v.x * inverse;
    unit.y = v.y * inverse;
    unit.z = v.z * inverse;
    return unit;
}
inline float DotProduct(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float SquareRoot(const float& value) { return sqrtf(value); }
inline float VectorLength(const RwVector3& v) { return SquareRoot(v.x * v.x + v.y * v.y + v.z * v.z); }
inline bool IsEqual(const RwVector3& a, const RwVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
inline bool IsLess(const float& a, const float& b) { return a < b; }
inline RwVector3 Scaled(const RwVector3& v, const float& scale)
{
    RwVector3 result;
    result.x = v.x * scale;
    result.y = v.y * scale;
    result.z = v.z * scale;
    return result;
}
inline RwVector3 Difference(const RwVector3& a, const RwVector3& b)
{
    RwVector3 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
inline void GetFacingOrientation(cQuat& out, const RwVector3& direction, const RwVector3& up)
{
    RwQuaternion facing;
    port_00799320::FUN_00799320(&out.x, (float*)QuaternionFromFacingAndUp_0069b600(&facing, &direction, &up));
}
inline RwVector3 Unit(const RwVector3& v, float lengthSq)
{
    float inverse = 1.0f / sqrtf(lengthSq);
    RwVector3 result;
    result.x = v.x * inverse;
    result.y = v.y * inverse;
    result.z = v.z * inverse;
    return result;
}
inline RwVector3 UnitVector(const RwVector3& v)
{
    float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    RwVector3 result;
    result.x = v.x * inverse;
    result.y = v.y * inverse;
    result.z = v.z * inverse;
    return result;
}
extern "C" cQuat Slerp_005b2500(const cQuat& a, const cQuat& b, float t) throw(...);  // 0x005b2500
inline cSPVector3 operator*(const RwVector3& v, const float& scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cSPVector3 operator+(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 operator-(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 Normalized(const RwVector3& v) { return UnitVector(v); }
__forceinline RwQuaternion UnitQuaternion(const RwQuaternion& q)
{
    float inverse = 1.0f / sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    RwQuaternion unit;
    unit.x = q.x * inverse;
    unit.y = q.y * inverse;
    unit.z = q.z * inverse;
    unit.w = q.w * inverse;
    return unit;
}
inline void SetQuaternion(cQuat& out, const RwQuaternion& q)
{
    out.x = q.x;
    out.y = q.y;
    out.z = q.z;
    out.w = q.w;
}
inline void Assign(RwVector3& out, const RwVector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

// This function's former object used a 4-byte-aligned quaternion in UFOState; the
// UFOState above carries a 16-byte-aligned __m128 quaternion and so has different
// member offsets. Keep the original layout here so the function builds the same.
struct UFOStateBase_0105eb90 {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void* GetPlanet();                      // +0x4c

    char mPad04[0x10];
    SpatialObject* mpSpatialObject;                 // +0x14: points at mSpatial
    char mPad18[0x1c];
};
struct UFOState_0105eb90 : UFOStateBase_0105eb90, SpatialObject {      // SpatialObject at +0x34
    char mPad38[0x718 - 0x38];
    RwVector3 mDesiredVelocity;                       // +0x718
    char mPad724[0x730 - 0x724];
    RwQuaternion mOrientation;                        // +0x730
    char mPad740[0x74c - 0x740];
    uchar mIgnoreAvoidance;                         // +0x74c
    char mPad74d[0x13];
};

// @ 0x0105eb90
void __thiscall SP::cUFOLocomotion::FUN_0105eb90(MotionOutput* out)
{
    UFOState_0105eb90* ufo = static_cast<UFOState_0105eb90*>(out->mpSpatial);
    cSPVector3 facing = (const RwVector3&)mig59acb0::port59aed0::Rotate(*(const cVec3*)&kLocalForward, *(const cQuat*)&ufo->mOrientation);
    cSPVector3 up = SafeNormalized(ufo->mDesiredVelocity);
    if (IsEqual(mFacing, kOrigin)) {
        mFacing = facing;
        if (IsLess(DotProduct(up, facing), 0.0f)) {
            RwVector3 side;
            mFacing = cSPVector3(SafeNormalized(*SP::FindOrthoVector(&side, up)));
        }
    }
    facing = RotateTowards_00b0fd00(facing, mFacing, Min(out->mTurnAmount * 0.5f, 1.0f));

    {
        RwQuaternion orientation;
        ufo->SetOrientation(*(const RwQuaternion*)QuaternionFromFacingAndUp_0069b600(&orientation, &facing, &up));
    }

    float speed = kNormalSpeed;
    if (ufo->GetPlanet() == (void*)((Obj_s0088_5c90*)SP::StarManager())->m_885c90())
        speed = kBoostSpeed;
    Assign(out->mVelocity, Scaled(facing, speed * 25.0f));
    if (VectorLength(*ufo->GetPosition()) > FUN_00c376b0())
        out->mVelocity = kOrigin;
}

inline float LengthNeverZero(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
// Inline here with its body visible: 0x0105eeb0 shares stack slots across the call, which cl does only when it can see
// what the callee writes. The matched definition is in SPCastingManager.cpp; precise, so that these stay plain divisions.
#pragma float_control(precise, on, push)
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* out, const Vector3* v)  // 0x00449c20
{
    const float length = LengthNeverZero(*v);
    out->x = v->x / length;
    out->y = v->y / length;
    out->z = v->z / length;
    return out;
}
#pragma float_control(pop)

namespace SP { cSPVector3 __cdecl ClosestPointOnLine(const Vector3& point, const Vector3& start, const Vector3& end); }  // 0x00698e00
struct Vec3_s00b82470;                             // a Vector3 in SPEditorManipulationRotationHandle.cpp
// noalias: writes only *hitTime. cl needs that to reuse the stack slots of `path` for `direction` in 0x0105e6d0, as retail does.
__declspec(noalias) bool __cdecl IntersectRaySphere(const Vec3_s00b82470& origin, const Vec3_s00b82470& direction, const Vec3_s00b82470& center,
                                float radius, float* hitTime);                               // 0x005a9c40
inline float LengthSquared_0105eeb0(const RwVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float Length_0105eeb0(const RwVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
// The same length again, read through operator[] from a copy: cl adds the three squares in another order.
inline float LengthOfCopy_0105eeb0(cSPVector3 v) { return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); }
inline cSPVector3 Quotient_0105eeb0(const RwVector3& v, float divisor) { return Scaled(v, 1.0f / divisor); }
// Whether the way along `direction` meets the sphere within `distance`; also true when `start` is inside it.
__forceinline bool IsPathBlocked_0105eeb0(const RwVector3& start, const RwVector3& direction, float distance, const RwVector3& center, float radius)
{
    float hit = 0.0f;
    return (LengthSquared_0105eeb0(Difference(start, center)) < radius * radius ||
            IntersectRaySphere((const Vec3_s00b82470&)start, (const Vec3_s00b82470&)direction, (const Vec3_s00b82470&)center, radius, &hit)) &&
           hit < distance;
}

inline cSPVector3 DirectionTo(const RwVector3& from, const RwVector3& to) { const cSPVector3 path = Difference(to, from); return Quotient_0105eeb0(path, Length_0105eeb0(path)); }
inline void ScaleBy(RwVector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
inline float SquareOfCopy(cSPVector3 v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
inline float SquareOfCopy2(const RwVector3& v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
// The star and its system, as the solar system avoidance reads them. The calls go to the functions other files define.
struct SimPlanet { int GetPlanetType() const; };                               // 0x00c70880 (SPPlanet.cpp)
struct SolarStarBody { char mPad00[0xa0]; RwVector3 mPosition; };
struct SolarPlanet : SpatialObject {
    int GetPlanetType() const { return ((const SimPlanet*)this)->GetPlanetType(); }
};
struct SolarSystem {
    char mPad00[0x10];
    SolarPlanet** mpPlanets;                        // +0x10
    SolarPlanet** mpPlanetsEnd;                     // +0x14
    SolarStarBody* GetStar(bool primary) { return (SolarStarBody*)((const SP::cSolarSystem*)this)->GetStarBody(primary); }
};
struct SolarStar {
    char mPad00[0x34];
    int mType;                                      // +0x34
    // Retail has one body for every getter of the pointer at +0x40.
    SolarSystem* GetSolarSystem() { return (SolarSystem*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }
    bool IsBinary() { return ((const Obj48*)this)->IsBinary(); }
};
namespace SP { void* GetActivePlanet(); }          // 0x01021260

// A copy read through operator[]: cl adds the three squares in another order (as in LengthOfCopy_0105eeb0 below).
inline float LengthSquaredOfCopy(cSPVector3 v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
__forceinline bool IsInside(const RwVector3& point, const RwVector3& center, float radius)
{
    return LengthSquaredOfCopy(Difference(point, center)) < radius * radius;
}
// The same test; it also clears the hit distance for the ray test that follows.
__forceinline bool IsInside(const RwVector3& point, const RwVector3& center, float radius, float& hit)
{
    const RwVector3 offset = Difference(point, center);
    hit = 0.0f;
    return LengthSquaredOfCopy(offset) < radius * radius;
}
inline bool HitSphere(const RwVector3& origin, const RwVector3& direction, const RwVector3& center, float radius, float* hitTime)
{
    return IntersectRaySphere((const Vec3_s00b82470&)origin, (const Vec3_s00b82470&)direction, (const Vec3_s00b82470&)center, radius, hitTime);
}

// @ 0x0105e6d0
void SP::cUFOLocomotion::FUN_0105e6d0(::cSPSimulatorSpaceGame* sim, UFOState* ufo, Vector3* target, float radiusScale, Vector3* outPosition, float* outRadius)
{
    float nearest = -1.0f;
    const RwVector3& position = *((UFOState_0105eb90*)ufo)->GetPosition();
    const cSPVector3 path = Difference(*target, position);
    const cSPVector3 direction = Quotient_0105eeb0(path, Length_0105eeb0(path));
    const bool isPlayer = (void*)ufo == (void*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory();
    SolarStar* const star = (SolarStar*)sim;
    SolarSystem* const system = star->GetSolarSystem();

    if (star->IsBinary()) {
        {
            const RwVector3& body = system->GetStar(true)->mPosition;
            const float radius = GetStarRadius(star->mType);
            float hit = 0.0f;
            if (IsInside(position, body, radius * radiusScale) || HitSphere(position, direction, body, radius * radiusScale, &hit)) {
                *outPosition = body;
                nearest = hit;
                *outRadius = radius;
            }
        }
        {
            const RwVector3& body = system->GetStar(false)->mPosition;
            const float radius = GetStarRadius(star->mType);
            float hit;
            if ((IsInside(position, body, radius * radiusScale, hit) ||
                 HitSphere(position, direction, body, radius * radiusScale, &hit)) &&
                (nearest < 0.0f || nearest > hit)) {
                *outPosition = body;
                nearest = hit;
                *outRadius = radius;
            }
        }
    }
    else {
        const float radius = GetStarRadius(((const SP::cStar*)star)->GetType());
        float hit = 0.0f;
        if (IsInside(position, kOrigin, radius * radiusScale) || HitSphere(position, direction, kOrigin, radius * radiusScale, &hit)) {
            *outPosition = kOrigin;
            nearest = hit;
            *outRadius = radius;
        }
    }

    const int count = (int)(system->mpPlanetsEnd - system->mpPlanets);
    for (int i = 0; i < count; ++i) {
        SolarPlanet* const planet = system->mpPlanets[i];
        if (planet->GetPlanetType() != 0 && !(isPlayer && SP::GetActivePlanet() == planet)) {
            const RwVector3& body = *planet->GetPosition();
            const float radius = planet->GetPlanetType() == 1 ? kRadiusForKindOne : kRadiusForOtherKinds;
            float hit;
            if ((IsInside(position, body, radius * radiusScale, hit) ||
                 HitSphere(position, direction, body, radius * radiusScale, &hit)) &&
                (nearest < 0.0f || nearest > hit)) {
                *outPosition = body;
                nearest = hit;
                *outRadius = radius;
            }
        }
    }
}

// @ 0x0105eeb0
void __thiscall SP::cUFOLocomotion::AvoidSolarObstacles(::cSPSimulatorSpaceGame* sim, UFOState* ufo, Vector3* position)
{
    UFOState_0105eb90* const state = (UFOState_0105eb90*)ufo;
    if (state->mIgnoreAvoidance)
        return;

    const Vector3* start;
    cSPVector3 surfacePoint;                       // on the sphere around the obstacle, next to the way to the target
    {
        cSPVector3 obstacle(kAvoidOrigin);
        float obstacleRadius = 0.0f;
        FUN_0105e6d0(sim, ufo, position, 1.5f, &obstacle, &obstacleRadius);
        if (!(obstacleRadius > 0.0f))
            return;

        start = state->GetPosition();
        const cSPVector3 path = *position - *start;
        const float pathLength = Length_0105eeb0(Difference(*position, *start));
        if (!(pathLength > 1.5258789e-05f))
            return;

        float radius;
        {
            const cSPVector3 direction = Quotient_0105eeb0(path, pathLength);
            // Keep 1.5 radii away, but less when the UFO or its target is already closer than that.
            radius = obstacleRadius * 1.5f;
            radius = Min(radius, Length_0105eeb0(Difference(*start, obstacle)) * 0.9f);
            radius = Min(radius, Length_0105eeb0(*position - obstacle));
            radius = Max(radius, obstacleRadius);
            if (!IsPathBlocked_0105eeb0(*start, direction, pathLength, obstacle, radius))
                return;
        }

        Vector3 away = SP::ClosestPointOnLine(obstacle, *start, *position);
        away.x -= obstacle.x;
        away.y -= obstacle.y;
        away.z -= obstacle.z;
        {
            Vector3 unit;
            away = *SP::normalized_safe(&unit, &away);
        }
        Assign(surfacePoint, away * radius + obstacle);
    }

    // Go as far as before, but towards that point. Nothing below writes to the start position (__restrict).
    const Vector3* __restrict from = start;
    const cSPVector3 course = Difference(surfacePoint, *from);
    cSPVector3 heading;
    Vector3_Normalize(&heading, &course);
    const float distance = LengthOfCopy_0105eeb0(*position - *from);
    Assign(*position, Scaled(heading, distance) + *from);
}

// @ 0x0105f2d0
void cUFOLocomotion_s0105_f2d0::UpdateSolarGalaxyLocomotion(cUFOState* pState, int32_t nDeltaMs)
{
    float fDeltaMs = (float)(uint32_t)nDeltaMs;
    float fDeltaSeconds = fDeltaMs * 0.001f;
    cUFOShipState* pShip = static_cast<cUFOShipState*>(pState->mpShipBase);
    cSPSimulatorPlayerUFO_s00fff6a0* pSimulator = (cSPSimulatorPlayerUFO_s00fff6a0*)SP::GetUFOSimulator();
    bool bIsPlayer = pShip == (void*)((SP::cSPSimulatorSpaceGame*)pSimulator)->GetPlayerInventory();
    cUFOKinestheticsTuning* pTuning = GetUFOKinestheticsTuning();
    cSPVector3 target(kOrigin);
    float fTurnScale = Min(1.0f, fDeltaSeconds * 5.0f);
    int32_t nContext = GetUniverseContext();

    if (nContext == 1) {
        unsigned int nStar = SP::GetActiveStarID();
        if (!((Obj48*)nStar)->CanHavePlanets()) {
            int32_t nMode = ((cGameContext*)SP::TribeRelationshipManager())->mnGameMode;
            if ((nMode == 1 || nMode == 2) &&
                ((cGameContext*)SP::TribeRelationshipManager())->mnModeToken == 0x2f7c7bda)
                return;
            UpdateCourse(pState, nDeltaMs);
            return;
        }
        if (pShip->mpSolarWaypoint)
            pShip->mSolarDestination = *(const cSPVector3*)pShip->mpSolarWaypoint->GetPosition();
        target = pShip->mSolarDestination;
        ((SP::cUFOLocomotion*)this)->AvoidSolarObstacles((::cSPSimulatorSpaceGame*)nStar, (UFOState*)pShip, &target);
    } else {
        if (pShip->mpCivData)
            pShip->mSolarDestination = *(const cSPVector3*)&pShip->mpCivData->GetCities();
        target = pShip->mSolarDestination;
    }

    if (pShip->mbSolarArrived) {
        ((SP::cSPGameDataUFO*)pShip)->PopToDestination();
        ((SP::cSPTimer*)&pShip->mDockState)->Reset();
        pShip->mnWarpGroup = 0;
        return;
    }

    float fMaxSpeed;
    float fMaxAccel;
    if (nContext == 1) {
        fMaxSpeed = pTuning->mGalaxyMaxPlump;
        fMaxAccel = pTuning->mGalaxyMinPlumpDistance;
    } else {
        UpdateSolarCourse(pShip, &target);
        int warpTarget = pShip->mnSolarTarget;
        float fMultiplier = ((cUFOKinestheticsTuning_s00c3_ae70*)pTuning)->GetGalaxyWarpMultiplier(pShip->mnWarpGroup, warpTarget);
        fMaxSpeed = pTuning->mGalaxyMaxPlumpDistance * fMultiplier;
        fMaxAccel = pTuning->mBaseUFODamagePush * fMultiplier;
    }

    const cSPVector3 previous = pShip->mSolarPosition;
    FUN_010426a0(&pShip->mSolarPosition.x, &pShip->mSolarVelocity.x, &target.x, fMaxSpeed, fMaxAccel, fDeltaMs);

    const cSPVector3 delta = Difference(target, previous);
    float fLengthSq = DotProduct(delta, delta);
    if (fLengthSq > 1.5258789e-05f) {
        const cSPVector3 direction = Unit(delta, fLengthSq);
        if (fabsf(DotProduct(direction, kUnit)) < 0.999f) {
            cQuat orientation;
            GetFacingOrientation(orientation, direction, kUnit);
            pShip->mSolarHeading = (const RwQuaternion&)SlerpWrap(*(const cQuat*)&pShip->mSolarHeading, orientation, fTurnScale);
        }
    }

    float fDistance = VectorLength(Difference(pShip->mSolarPosition, target));
    if (fDistance < (nContext == 1 ? g_fSolarArrivePlanet : g_fSolarArriveStar)) {
        pShip->mbSolarArrived = true;
        pShip->mTimer.Restart();
        if (bIsPlayer) {
            switch (nContext) {
            case 1:
                ((void(__thiscall*)(void*))FUN_01000520)(pSimulator);
                break;
            case 2:
                pSimulator->OnStarMoveDone();
                break;
            }
        }
    }

    cUFOView* pView = EffectsRenderer();
    pView->mpVTable->mpPushBody(pView, &target, 500.0f, 1);
}

// @ 0x0105f760
extern "C" void UpdateSolarAvoidance(cUFOShipState* pShip, float fAmplitude, unsigned int nDeltaMs) throw(...)
{
    if (!g_bSolarAvoidEnabled) {
        pShip->mSolarPosition = pShip->mSolarDestination;
        return;
    }

    float fSwing = fAmplitude * 1.5f;
    float fTime = (float)(uint64_t)pShip->mTimer.GetElapsedTime() * 0.001f;
    cQuat& heading = *(cQuat*)&pShip->mSolarHeading;
    cSPVector3 forward = (const RwVector3&)mig59acb0::port59aed0::Rotate(*(const cVec3*)&kLocalForward, heading);
    cSPVector3 side = (const RwVector3&)mig59acb0::port59aed0::Rotate(*(const cVec3*)&g_vSolarAxisX, heading);
    cSPVector3 up = (const RwVector3&)mig59acb0::port59aed0::Rotate(*(const cVec3*)&kUnit, heading);

    Assign(pShip->mSolarPosition, pShip->mSolarDestination + forward * (fSwing * sinf(fTime * 1.01f))
                            + side * (fSwing * sinf(fTime * 0.61f))
                            + up * (sinf(fTime * 0.23f) * (fAmplitude * 0.75f)));

    int32_t nContext = GetUniverseContext();
    if (nContext == 2 || nContext == 1) {
        const float& fStep = Min(1.0f, (float)(uint32_t)nDeltaMs * 0.002f);
        cSPVector3 facing = (const RwVector3&)mig59acb0::port59aed0::Rotate(*(const cVec3*)&kLocalForward, heading);
        facing = Normalized(facing - kUnit * DotProduct(facing, kUnit));
        {
            cQuat target;
            SetQuaternion(target, UnitQuaternion(*(const RwQuaternion*)QuaternionFromFacingAndUp_0069b600(&target, &facing, &kUnit)));
            SetQuaternion(target, (const RwQuaternion&)Slerp_005b2500(heading, target, fStep));
            heading = target;
        }
    }
}

static __forceinline cSPVector3 Sub3(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Add3(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Scale3(const RwVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline float Dot3(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float DotZYX3(const RwVector3& a, const RwVector3& b)
{
    float sum = a.z * b.z;
    sum += a.y * b.y;
    sum += a.x * b.x;
    return sum;
}
static __forceinline float LengthSquared3(const RwVector3& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
static __forceinline float Length3(const RwVector3& v) { return sqrtf(LengthSquared3(v)); }
static __forceinline float LengthOfCopy3(const cSPVector3 v) { return sqrtf(LengthSquared3(v)); }
static __forceinline float LengthNeverZero3(const RwVector3& v) { return sqrtf(LengthSquared3(v) + kVectorEpsilon); }
static __forceinline cSPVector3 Over3(const RwVector3& v, float d) { return Scale3(v, 1.0f / d); }
static __forceinline cSPVector3 UnitNeverZero3(const RwVector3& v)
{
    return Over3(v, LengthNeverZero3(v));
}

// Vector3_Normalize with its body visible, for 0x0105fbc0: cl keeps the ship's position across the call only when it can see
// that the callee writes just *out (noalias is not enough there). A copy, not verified against retail: the matched function
// is in SPEditorManipulationUtilities.cpp, and a second definition under its name would break the link.
inline __declspec(noinline) cSPVector3* Vector3_Normalize_00436ce0(cSPVector3* out, const cSPVector3* v)  // 0x00436ce0
{
    const float length = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    out->x = v->x / length;
    out->y = v->y / length;
    out->z = v->z / length;
    return out;
}

// A UFO closer to its destination than this flies straight to it. A named constant, not a literal: cl numbers it apart
// from the 1.0f in Over3, and that decides the order of the two reloads at the end of the loop below.
static const float kMinTargetDistance = 1.0f;

// @ 0x0105fbc0
// Where a UFO heading for a point in a solar system should steer: the destination, bent around any other UFO in the way.
struct cUFORange { cUFOShipState** mpBegin; cUFOShipState** mpEnd; };
extern "C" void FUN_00ad48b0();                                      // 0x00ad48b0

cSPVector3 SP::cUFOLocomotion_s0106_0df0::GetTargetPosition(SP::cSPGameDataUFO_s00c37a90* ufo)
{
    cUFOShipState* pShip = (cUFOShipState*)ufo;
    cSPVector3 result = pShip->mSolarDestination;
    const RwVector3& dest = result;

    if (pShip->mnSolarTarget != 0 && !pShip->mbSolarActive) {
        const cSPVector3 toTarget = Sub3(dest, pShip->mSolarPosition);
        const float distance = sqrtf(toTarget.x * toTarget.x + toTarget.z * toTarget.z + toTarget.y * toTarget.y);
        if (distance > kMinTargetDistance) {
            SP::GameDataMgrLocal* pMgr = (SP::GameDataMgrLocal*)SP::NounManager();
            SP::tGameDataVector_s0106_0df0* pList = pMgr->GetGameDataVector(
                (void*)CreateGameDataVector, (void*)SP::Fn_00d3d420, (void*)&FUN_00ad48b0,
                (void*)SP::FUN_00b1e500, (void*)0x018ebadc);
            const cUFORange& ufos = *(const cUFORange*)&pList->mNouns;
            for (cUFOShipState** it = ufos.mpBegin; it != ufos.mpEnd; ++it) {
                cUFOShipState* pOther = *it;
                if (pOther == pShip)
                    continue;
                const cSPVector3* const pOtherPos = (const cSPVector3*)pOther->GetPosition();
                const cSPVector3 start = pShip->mSolarPosition;
                const cSPVector3 toOther = Sub3(*pOtherPos, start);
                const cSPVector3 toDestination = Sub3(dest, start);
                if (DotZYX3(toDestination, toOther) > 0.0f) {
                    const cSPVector3 closest = SP::ClosestPointOnLine((const Vector3&)*pOtherPos,
                                                                      (const Vector3&)pShip->mSolarPosition,
                                                                      *(const Vector3*)&result);
                    const RwVector3& position = pShip->mSolarPosition;
                    const float squareYZ = position.z * position.z + position.y * position.y;
                    const float orbitRadius = sqrtf(squareYZ + position.x * position.x);
                    const float otherX = pOtherPos->x;
                    const float otherY = pOtherPos->y;
                    const float otherZ = pOtherPos->z;
                    const cSPVector3 onOrbit = Scale3(UnitNeverZero3(closest), orbitRadius);
                    if (Length3(Sub3(onOrbit, cSPVector3(otherX, otherY, otherZ))) < g_fSolarBodyRadius) {
                        cSPVector3 delta = Sub3(dest, cSPVector3(otherX, otherY, otherZ));
                        if (LengthSquared3(delta) < kMinTargetLength)
                        {
                            Assign(delta, Sub3(dest, position));
                        }
                        const cSPVector3 radial(onOrbit.x - otherX, onOrbit.y - otherY, onOrbit.z - otherZ);
                        cSPVector3 unit;
                        const cSPVector3& away = *(const cSPVector3*)SP::normalized_safe(&unit, &delta);
                        const cSPVector3 tangent = Sub3(radial, Scale3(away, Dot3(radial, away)));
                        cSPVector3 up;
                        const cSPVector3& axis = *Vector3_Normalize_00436ce0(&up, pOtherPos);
                        cSPVector3 flat;
                        Assign(flat, Sub3(tangent, Scale3(axis, Dot3(tangent, axis))));
                        cSPVector3 flatUnit;
                        SP::normalized_safe(&flatUnit, &flat);
                        cSPVector3 around;
                        {
                            const cSPVector3 offset(flatUnit.x * g_fSolarBodyRadius + otherX,
                                                    flatUnit.y * g_fSolarBodyRadius + otherY,
                                                    flatUnit.z * g_fSolarBodyRadius + otherZ);
                            Assign(around, Sub3(offset, position));
                        }
                        cSPVector3 aroundUnit;
                        const cSPVector3& heading = *(const cSPVector3*)SP::normalized_safe(&aroundUnit, &around);
                        cSPVector3 target;
                        Assign(target, Add3(Scale3(heading, distance), position));
                        cSPVector3 targetUnit;
                        Assign(result, Scale3(*Vector3_Normalize_00436ce0(&targetUnit, &target), Length3(dest)));
                    }
                }
            }
        }
    }
    return result;
}


static __forceinline void SetLength(Vector3_s0059aed0& v, float length) { v.Set(v.Normalized() * length); }
// Takes N of cl's symbol numbers and emits no code. The numbers decide the operand order of the float products below.
template <int N, bool Many = (N >= 16)> struct SymbolNumbers_s0106_0df0 {
    static __forceinline void Reserve()
    {
        int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0;
        int n8 = 0, n9 = 0, n10 = 0, n11 = 0, n12 = 0, n13 = 0, n14 = 0, n15 = 0;
        SymbolNumbers_s0106_0df0<N - 16>::Reserve();
    }
};
template <int N> struct SymbolNumbers_s0106_0df0<N, false> {
    static __forceinline void Reserve() { int number = 0; SymbolNumbers_s0106_0df0<N - 1>::Reserve(); }
};
template <> struct SymbolNumbers_s0106_0df0<0, false> { static __forceinline void Reserve() {} };

// @ 0x01060df0
void SP::cUFOLocomotion_s0106_0df0::UpdatePlanetLocomotion(SP::cLocomotionContext* pContext, unsigned int deltaTime)
{
    SP::cUFOKinestheticsTuning_s0106_0df0* pTuning = (SP::cUFOKinestheticsTuning_s0106_0df0*)::GetUFOKinestheticsTuning();
    SP::cSPGameDataUFO_s00c37a90* ufo = static_cast<SP::cSPGameDataUFO_s00c37a90*>(pContext->mpObject);

    if (ufo->mIgnoreLocomotion)
        return;

    const Vector3_s0059aed0& destination = ufo->mDestination;
    float minAltitude = ((cBiomeSub_s00fb_7ba0*)pTuning)->GetA();

    // A nearby noun (within twice its radius) raises the minimum altitude toward 30.
    if (ufo->mUFOType == 0 && minAltitude < kNearbyMinAltitude) {
        float minDistSq = 3.402823466e+38F;
        SP::cNearbyNoun* pNearest = NULL;
        SP::GameDataMgrLocal* pMgr = (SP::GameDataMgrLocal*)SP::NounManager();
        SP::tGameDataVector_s0106_0df0* pVec = pMgr->GetGameDataVector(
            (void*)CreateGameDataVector, (void*)SP::Fn_00d3d420, (void*)&FUN_00acdff0,
            (void*)SP::FUN_00b1e500, &SP::kNearbyNounTypeData);
        const SP::cNearbyNounRange& nouns = pVec->mNouns;
        for (SP::cNearbyNoun** it = nouns.mpBegin; it != nouns.mpEnd; ++it) {
            SP::cNearbyNoun* pNoun = *it;
            const Vector3_s0059aed0& myPos = ufo->GetPosition();
            const Vector3_s0059aed0& pos = pNoun->GetPosition();
            float distSq = (pos - myPos).SquaredLength();
            if (distSq < minDistSq) {
                minDistSq = distSq;
                pNearest = pNoun;
            }
        }
        if (pNearest != NULL) {
            const Vector3_s0059aed0& myPos = ufo->GetPosition();
            const Vector3_s0059aed0& pos = pNearest->GetPosition();
            float dist = (pos - myPos).Length();
            float radius = pNearest->GetBounds()->mRadius;
            const float range = kNearbyRadiusScale * radius;
            if (range > dist) {
                float t = (kNearbyRadiusScale - dist / radius) / (kNearbyRadiusScale - 1.0f);
                SymbolNumbers_s0106_0df0<183>::Reserve();
                t = SseClamp(t, 0.0f, 1.0f);
                minAltitude = (kNearbyMinAltitude - minAltitude) * t + minAltitude;
            }
        }
    }

    float maxSpeed = ufo->GetMaxSpeedForAltitude();
    float accel = ufo->GetStandardSpeedForAltitude();

    // Paused game (outside game-mode states 1 and 2): only settle vertically, then return.
    const unsigned int pauseState = SP::GameTimeManager()->mCachedPauseState;
    if ((pauseState & 1) != 0) {
        const cGameModeState* pGameMode = (cGameModeState*)SP::TribeRelationshipManager();
        int state = pGameMode->mState;
        if (state != 1 && state != 2) {
            Vector3_s0059aed0 oldPos = ufo->mNextPosition;
            ClampAltitude((cGameDataUFO*)ufo, (Vector3_s0106_0df0*)&ufo->mDestination, minAltitude);

            Vector2 params(0.3f, 0.0f);
            if (ufo->mNextPosition.SquaredLength() > destination.SquaredLength())
                params.x = ((::cUFOKinestheticsTuning_s00c3_7450*)pTuning)->GetDescendFactor();
            else
                params.x = ((::cUFOKinestheticsTuning_s00c3_7460*)pTuning)->GetAscendFactor();

            Vector3_s0059aed0 up = ufo->mNextPosition.Normalized();
            SymbolNumbers_s0106_0df0<197>::Reserve();
            Vector3_s0059aed0 vel = ufo->mDamageVelocity + ufo->mNextVelocity;
            Vector3_s0059aed0 verticalVel;
            float vertical = fabsf(vel.Dot(up));
            {
                verticalVel.Set(vel * vertical);
                Vector3_s0059aed0 lateralVel = vel - verticalVel;

                SP::SpringToTarget(&ufo->mNextPosition, &verticalVel, &ufo->mDestination, &Vector3_s0059aed0::ZERO,
                               &params, accel, maxSpeed, (float)deltaTime);
                ufo->mNextVelocity.Set((lateralVel + verticalVel) - ufo->mDamageVelocity);
            }
            UpdateAltitude(ufo);

            // keep the horizontal position, take only the new altitude
            float altitude = ufo->mNextPosition.Length();
            ufo->mNextPosition.Set(oldPos.Normalized() * altitude);
            ufo->SetPosition(ufo->mNextPosition);
            return;
        }
    }

    Vector3_s0059aed0 oldPos = ufo->mNextPosition;
    Vector3_s0059aed0 target = ufo->mNextVelocity;

    if (ufo->mHittingTheBrakes) {
        if (target.SquaredLength() > 1.5258789e-05f) {
            float speed = ufo->GetMaxSpeedForAltitude();
            const float brakeFactor = ((::cUFOKinestheticsTuning_s00c3_7440*)pTuning)->GetBrakeAcceleration();
            float brake = brakeFactor * speed;
            const float speedSq = target.SquaredLength();
            float stopDistance = speedSq / (brake + brake);
            ufo->mDestination.Set(target.SafeNormalized() * stopDistance + oldPos);
            ClampAltitude((cGameDataUFO*)ufo, (Vector3_s0106_0df0*)&ufo->mDestination, minAltitude);
        }
        ufo->mHittingTheBrakes = false;
    }

    if (ufo->mAtDestination) {
        const float zoomError = ufo->mZoomAltitude - destination.Length();
        if (fabsf(zoomError) > kZoomAltitudeTolerance) {
            // zoom altitude changed: leave the hover state and snap to the destination
            ufo->mAtDestination = false;
            SP::cSPTimer* pHoverTimer = (SP::cSPTimer*)&ufo->mHoverTimer;
            pHoverTimer->Stop();
            ufo->mNextPosition = ufo->mDestination;
            ufo->SetPosition(ufo->mNextPosition);
        } else {
            ufo->mNextPosition = ufo->mDestination;
            ufo->mNextVelocity = Vector3_s0059aed0::ZERO;
            ufo->mLastTangentialVelocity = Vector3_s0059aed0::ZERO;
            SymbolNumbers_s0106_0df0<177>::Reserve();
            SP::cPlanetCamera* pCamera = SP::GetPlanetCamera();
            if (pCamera != NULL && pCamera->GetUFOEscapeAltitude() > ufo->mZoomAltitude)
                UpdateSolarAvoidance((cUFOShipState*)ufo, 1.0f, deltaTime);
        }
        UpdateAltitude(ufo);
    } else {
        ClampAltitude((cGameDataUFO*)ufo, (Vector3_s0106_0df0*)&ufo->mNextPosition, minAltitude);

        SP::cSPTimer* pCollisionTimer = (SP::cSPTimer*)&ufo->mCollisionTimer;
        bool bRecentCollision = pCollisionTimer->IsRunning()
            && (float)pCollisionTimer->GetElapsedTime() < kRecentCollisionMs;

        const Vector3_s0059aed0& position = ufo->mNextPosition;
        Vector2 params(0.3f, 1.0f);
        if (position.SquaredLength() > destination.SquaredLength())
            params.x = ((::cUFOKinestheticsTuning_s00c3_7450*)pTuning)->GetDescendFactor();
        else
            params.x = ((::cUFOKinestheticsTuning_s00c3_7460*)pTuning)->GetAscendFactor();

        const float knockback = ufo->mDamageVelocity.Length();
        if (knockback > pTuning->mMaxDamageSpeed) {
            const float maxDamageSpeed = pTuning->mMaxDamageSpeed;
            SetLength(ufo->mDamageVelocity, maxDamageSpeed);
        }

        SymbolNumbers_s0106_0df0<1>::Reserve();
        Vector3_s0059aed0 desiredVel = ufo->mDamageVelocity + ufo->mNextVelocity;
        const cSPVector3 seekPosition = GetTargetPosition(ufo);
        const Vector3_s0059aed0& seekTarget = *(const Vector3_s0059aed0*)&seekPosition;

        if (!bRecentCollision && (ufo->mUFOType == 0 || IsHeadingAway(seekTarget, ufo->mNextPosition) ||
                                  SP::GetCurrentGameMode() == SP::kCreatureMode || SP::GetCurrentGameMode() == SP::kTribeMode))
            SP::SpringToTarget(&ufo->mNextPosition, &desiredVel, &seekTarget, &Vector3_s0059aed0::ZERO,
                           &params, accel, maxSpeed, (float)deltaTime);
        else
            SP::SeekTarget(&ufo->mNextPosition, &desiredVel, &seekTarget, accel,
                           bRecentCollision ? maxSpeed * 0.2f : maxSpeed, (float)deltaTime);

        ufo->mNextVelocity.Set(desiredVel - ufo->mDamageVelocity);
        UpdateAltitude(ufo);

        // damage knock-back decays linearly
        float decay = (float)deltaTime / pTuning->mDamageVelocityDecayTime;
        float damageSpeed = ufo->mDamageVelocity.Length();
        if (decay > damageSpeed)
            decay = damageSpeed;
        if (damageSpeed > 0.0f)
            SetLength(ufo->mDamageVelocity, damageSpeed - decay);
        else
            ufo->mDamageVelocity = Vector3_s0059aed0::ZERO;

        SymbolNumbers_s0106_0df0<143>::Reserve();
        if ((position - destination).SquaredLength() < kArriveDistanceSq) {
            ufo->mDestination = ufo->mNextPosition;
            ufo->mAtDestination = true;
            ufo->mNextVelocity = Vector3_s0059aed0::ZERO;
            ufo->mRotateTowardsDestination = true;
            ((SP::cSPTimer*)&ufo->mHoverTimer)->Restart();
        }
    }

    float dt = (float)deltaTime * 0.001f;
    if (!ufo->mAtDestination)
        ResolvePlanetaryCollisions(ufo, dt);

    SP::cGameNounManager* pSpaceGame = SP::SpaceGameGet();
    if (pSpaceGame != NULL) {
        SP::cSPCreatureAnimal* pAvatar = pSpaceGame->GetAvatar();
        if (pAvatar != NULL)
            ((cSPSimPlanetHighLOD_s00ff_5d20*)pAvatar)->FUN_00ff6520(ufo, dt);
    }

    // ---- orientation
    Vector3_s0059aed0 up = ufo->mNextPosition.Normalized();

    const Vector3_s0059aed0& velocity = ufo->mNextVelocity;
    Vector3_s0059aed0 tangentVel = velocity - up * up.Dot(velocity);
    float tangentSq = tangentVel.SquaredLength();
    if (tangentSq > accel * 0.01f) {
        SymbolNumbers_s0106_0df0<172>::Reserve();
        ufo->mLastTangentialVelocity = tangentVel.Normalized();
    }
    const Vector3_s0059aed0& last = ufo->mLastTangentialVelocity;
    Vector3_s0059aed0 lastTangent = last - up * up.Dot(last);
    SymbolNumbers_s0106_0df0<189>::Reserve();
    ufo->mLastTangentialVelocity = lastTangent.SafeNormalized();

    Vector3_s0059aed0 forward((const SP::Vector3Base_s0059aed0&)RotateVector(*(const Vector3_s0059aed0*)&kLocalForward, ufo->mNextOrientation));
    typedef cQuat (::cPlanetModel_s00b7_ea80::*SurfaceOrientationFn)(const Vector3_s0059aed0&, const Vector3_s0059aed0&);
    ufo->mNextOrientation = (((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(SurfaceOrientationFn)&::cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(ufo->mNextPosition, forward);

    SP::cUFOSimulator* pSim = SP::GetUFOSimulator_s0106_0df0();
    SP::cSPSimulatorSpaceGame* pSimReal = (SP::cSPSimulatorSpaceGame*)pSim;
    bool bIsPlayer = pSim != NULL && (void*)ufo == (void*)pSimReal->GetPlayerInventory();

    Vector3_s0059aed0 facing = forward - up * forward.Dot(up);

    if (bIsPlayer && ufo->mKeyboardRotation != 0.0f) {
        // keyboard rotation about the local up axis
        float rotation = SseClamp(ufo->mKeyboardRotation, -1.0f, 1.0f);
        ufo->mKeyboardRotation = 0.0f;
        rotation *= 0.5f;
        const Vector3_s0059aed0& axisSource = ufo->mAtDestination && (SP::GameTimeManager()->mCachedPauseState & 1) == 0
            ? ufo->mDestination : ufo->mNextPosition;
        Vector3_s0059aed0 axis = axisSource.SafeNormalized();
        SymbolNumbers_s0106_0df0<56>::Reserve();
        facing.Set(RotateVector(forward, cQuat::AxisAngle(axis, rotation).Normalized()));
        {
            const cQuat targetOrientation = Normalize(((QuaternionFromVectorsFn)&QuaternionFromFacingAndUp_0069b600)(facing, up));
            TurnTowards(ufo->mNextOrientation, targetOrientation, pTuning, dt);
        }
    } else if (bIsPlayer && pSim->mbMouseSteering && !ufo->mAtDestination) {
        // mouse steering: face where the planet camera looks
        SP::cPlanetCamera* pCamera = SP::GetPlanetCamera();
        if (pCamera != NULL) {
            facing = pCamera->mFacing;
            const cQuat targetOrientation = Normalize(((QuaternionFromVectorsFn)&QuaternionFromFacingAndUp_0069b600)(facing, up));
            TurnTowards(ufo->mNextOrientation, targetOrientation, pTuning, dt);
        }
    } else if (ufo->mRotateTowardsDestination && !ufo->mAtDestination &&
               ufo->mDamageVelocity.SquaredLength() < 1.5258789e-05f) {
        // turn toward the destination (projected onto the tangent plane)
        const Vector3_s0059aed0 offset = destination - oldPos;
        Vector3_s0059aed0 toDest = offset - up * offset.Dot(up);
        if (ufo->mBackingUp)
            toDest.Set(-toDest);
        float dist = toDest.Length();
        if (dist > 5.0f)
            facing.Set(toDest * (1.0f / dist));
        const cQuat targetOrientation = Normalize(((QuaternionFromVectorsFn)&QuaternionFromFacingAndUp_0069b600)(facing, up));
        TurnTowards(ufo->mNextOrientation, targetOrientation, pTuning, dt);
    }

    // ---- nose tilt from forward speed and climb rate
    float smoothed;
    if (ufo->mUFOType != 1) {
        float noseFactor = ((::cUFOKinestheticsTuning_s00c3_74a0*)pTuning)->GetNoseTiltFactor();
        float maxNose = ((::cUFOKinestheticsTuning_s00f1_9170*)pTuning)->GetMaxNoseTilt() * kRadiansPerDegree;
        float verticalFactor = ((::cUFOKinestheticsTuning_s00c3_74c0*)pTuning)->GetVerticalTiltFactor();
        float maxVertical = ((::cUFOKinestheticsTuning_s00c3_74b0*)pTuning)->GetMaxVerticalTilt() * kRadiansPerDegree;
        SymbolNumbers_s0106_0df0<309>::Reserve();
        float maxTilt = Max(maxNose, maxVertical);
        float rate = ((::cUFOKinestheticsTuning_s007d_bd40*)pTuning)->GetNoseTiltRate();

        Vector3_s0059aed0 heading((const SP::Vector3Base_s0059aed0&)RotateVector(*(const Vector3_s0059aed0*)&kLocalForward, ufo->mNextOrientation));
        float forwardAmount = SseClamp(ufo->mNextVelocity.Dot(heading) * noseFactor, -1.0f, 1.0f);
        const Vector3_s0059aed0 moved = ufo->mNextPosition - oldPos;
        const float invDt = 1.0f / (dt + 0.001f);
        Vector3_s0059aed0 climbVel = moved * invDt;
        float climbAmount = SseClamp(climbVel.Dot(up) * verticalFactor, -1.0f, 1.0f);

        float tilt = SseClamp(maxNose * forwardAmount - maxVertical * climbAmount, -maxTilt, maxTilt);
        float blend = Min(1.0f, rate * dt);
        smoothed = (tilt - ufo->mCurrentNoseTilt) * blend + ufo->mCurrentNoseTilt;
        ufo->mCurrentNoseTilt = smoothed;
        ufo->mNextOrientation *= cQuat::AxisAngle(*(const Vector3_s0059aed0*)&g_vSolarAxisX, -ufo->mCurrentNoseTilt);
    }

    // ---- bank from sideways turning
    if (ufo->mUFOType != 1) {
        float bankFactor = ((::cUFOKinestheticsTuning_s00c3_74d0*)pTuning)->GetBankTiltFactor();
        float bankRate = ((::cUFOKinestheticsTuning_s00c3_74e0*)pTuning)->GetBankTiltRate();
        float maxBank = ((::cUFOKinestheticsTuning_s00c3_74f0*)pTuning)->GetMaxBankTilt() * kRadiansPerDegree;

        Vector3_s0059aed0 right((const SP::Vector3Base_s0059aed0&)RotateVector(*(const Vector3_s0059aed0*)&g_vSolarAxisX, ufo->mNextOrientation));
        float bank = right.Dot(facing) * bankFactor;
        float blend = Min(1.0f, bankRate * dt);
        smoothed = (bank - ufo->mCurrentBankAmount) * blend + ufo->mCurrentBankAmount;
        ufo->mCurrentBankAmount = smoothed;
        ufo->mNextOrientation *= cQuat::AxisAngle(*(const Vector3_s0059aed0*)&kLocalForward, maxBank * smoothed);
    }

    // ---- damage wobble: the offset decays and tilts the hull away from it
    ufo->mOffsetDueToDamage = Lerp(ufo->mOffsetDueToDamage, Vector3_s0059aed0::ZERO, Min(1.0f, dt * kDamageOffsetDecayRate));

    static const float sMinOffsetSq = MinDamageOffsetSq();
    if (ufo->mOffsetDueToDamage.SquaredLength() > sMinOffsetSq) {
        static const float sMaxWobbleAngle = kPI * 0.125f;
        const float amount = Min(1.0f, ufo->mOffsetDueToDamage.Length() / kDamageOffsetMaxLength);
        Vector3_s0059aed0 axis = ufo->mOffsetDueToDamage.Cross(ufo->mNextPosition);
        float axisLength = axis.Length();
        if (axisLength > 1.5258789e-05f) {
            cQuat wobble;
            wobble.Set(cQuat::AxisAngle(axis * (1.0f / axisLength), amount * sMaxWobbleAngle));
            ufo->mNextOrientation.Set(wobble * ufo->mNextOrientation);
        }
    }
}

// globals this file uses, with the values the game starts with
float g_fSolarZeroX = 0.0f;  // 0x016e2114
