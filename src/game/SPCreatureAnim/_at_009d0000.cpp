#include "assign_trivial_vector.h"
// src/game/SPCreatureAnim/_at_009d0000.cpp -- migrated from slice(s) s009dd6a0, s009db6d0, s009da640, s009d9620, s009d8720, s009d75b0, s009d63e0, s009d5600, s009d3950, s009d29b0, s009d1b40, s009d0c90, s009cfd40 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/_at_009d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern float g_2pi;    // 0x0155145c = 6.28318548f   (2*pi)
extern float g_eps;    // 0x014479b0 = 1.0e-6f
extern float g_m1;     // 0x013eb1bc = -1.0f
extern float g_2;      // 0x01470f1c = 2.0f
extern float g_half;   // 0x01471064 = 0.5f
#pragma intrinsic(_ReadWriteBarrier)
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <new>
#include "checkerlib/vector_3.h"
using checkerlib::vector_3;
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/dynamics_walking.h"
#include "nSPCreatureAnim/gait_record.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "nSPCreatureAnim/GaitDynamics.h"
#include "EA/ArgScript/cArguments.h"
#include "SPCreatureAnim/GaitRecord.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
struct HostI {  // defined in SPCreatureAnim/_at_009cfd40.cpp
    bool FUN_009d0c10();  // 0x009d0c10
};
void operator delete[](void*);  // 0x00f47380
namespace nSPCreatureAnim { struct RetailGaitParams; }
namespace nSPCreatureAnim {
struct Solver {  // defined in SPCreatureAnim/creature.cpp
    int FindMinIndex(int*, int*);  // 0x009b57b0
}; }
struct PhaseGroup;
namespace nSPCreatureAnim { struct RetailDynamicsFoot; }
struct PhaseGroupVec {  // defined in SPCreatureAnim/creature.cpp
    void DestroyValues(PhaseGroup*, PhaseGroup*);  // 0x009c3240
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
double iat_floor(double);  // 0x011e0906
typedef char gait_record_size_check[(sizeof(nSPCreatureAnim::gait_record) == 0x12c0) ? 1 : -1];
typedef char dynamics_walking_size_check[(sizeof(nSPCreatureAnim::dynamics_walking) == 0x88) ? 1 : -1];
typedef char dynamics_phasegroup_size_check[(sizeof(nSPCreatureAnim::dynamics_phasegroup) == 0x104) ? 1 : -1];
typedef char dynamics_vertebra_size_check[(sizeof(nSPCreatureAnim::dynamics_vertebra) == 0x30) ? 1 : -1];

// ---- items of slice s009cfd40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
extern float g_2pi;    // 0x0155145c = 6.28318548f   (2*pi)
extern float g_eps;    // 0x014479b0 = 1.0e-6f
extern float g_m1;     // 0x013eb1bc = -1.0f
extern float g_2;      // 0x01470f1c = 2.0f
extern float g_half;   // 0x01471064 = 0.5f
struct SA {
    void*    q0_0;                // +0x00 pointer used by 009d0460/009d0b10
    void*    p04;                 // +0x04 pointer
    char     pad08[0x48 - 0x08];
    float    f48;                 // +0x48
    float    f4c;                 // +0x4c
    char     pad50[0x58 - 0x50];
    int      f58;                 // +0x58
    char     pad5c[0x6c - 0x5c];
    float    f6c;                 // +0x6c
    char     pad70[0x7c - 0x70];
    float    f7c;                 // +0x7c
    float    f80;                 // +0x80
    float    f84;                 // +0x84
    float    f88, f8c, f90, f94, f98;
    float    f9c;                 // +0x9c
    float    fa0;                 // +0xa0
    float    fa4;                 // +0xa4
    char     padA8[0xc8 - 0xa8];
    void*    fC8;                 // +0xc8
    char     padCC[0x114 - 0xcc];
    float    f114;                // +0x114
    char     pad118[0x350 - 0x118];
    float    f350;                // +0x350
    float    f354;                // +0x354
    float    f358;                // +0x358
    char     pad35c[0x434 - 0x35c];
    float    f434;                // +0x434

    void   Integrate(float dt, float* v, void* a3);                    // ?Bone_IntegrateVelocity@@..
    float* FA90(float* out, void* p, float a, float b, float c, float d);   // 0x009cfa90
    float* F370(float* out, void* p, float a, float b, float c);            // 0x009ce370
};
struct BN {
    float  f0, f4, f8;            // +0x00 vec3
    char   pad0c[0x58 - 0x0c];
    int    f58;                   // +0x58
    char   pad5c[0xc8 - 0x5c];
    void*  fC8;                   // +0xc8
};
struct BP {
    char  pad[0x350];
    float f350, f354, f358;       // +0x350
    char  pad35c[0x434 - 0x35c];
    float f434;                   // +0x434
};
struct HostR {
    char  pad[4];
    BN**  f4;                     // +0x04 -> array of 2 BN*
    char  pad08[0x28 - 0x08];
    float f28;                    // +0x28
    float f2c;                    // +0x2c
    float f30;                    // +0x30
    void  FUN_009d0280();
};
struct HostG {
    SA**   f0;                    // +0x00 -> one SA*
    SA**   begin;                 // +0x04
    SA**   end;                   // +0x08
    void FUN_009d0b10();
};
struct HostH {
    char  pad[4];
    SA**  begin;                  // +0x04
    SA**  end;                    // +0x08
    char  pad0c[0x34 - 0x0c];
    float f34;                    // +0x34
    void FUN_009d0b80();
};
// ---- items of slice s009cfd40 end

// ---- items of slice s009d0c90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float g_animEpsilon_014479b0;   // 0x014479b0  1.0e-6f
extern "C" const float g_animSentinel_014479b4;  // 0x014479b4  1.0e6f
extern "C" const float g_negSentinel_013ef654;   // 0x013ef654  -1.0e6f
extern "C" const float g_centi_013eb960;         // 0x013eb960  0.01f
extern "C" const float g_one_01485720;           // 0x01485720  1.0f
extern "C" const float g_twoPi_0155145c;         // 0x0155145c  2*pi
extern "C" const float g_dynClampLo_0166c090;    // 0x0166c090
extern "C" const float g_dynClampHi_0166c098;    // 0x0166c098
extern "C" const float g_angleScale_0166c78c;    // 0x0166c78c
#ifndef S009D0C90_H
#endif
struct AnimBone
{
    char pad0[0x6C];
    float m_field6C;        // +0x6C
    float m_field70;        // +0x70
    float m_field74;        // +0x74
    float m_field78;        // +0x78
    float m_field7C;        // +0x7C
    float m_field80;        // +0x80
    float m_field84;        // +0x84
    float m_field88;        // +0x88
    char pad8C[0x98 - 0x8C];
    float m_field98;        // +0x98
    char pad9C[0xAC - 0x9C];
    float m_fieldAC;        // +0xAC  (the scalar the min/max reductions read)
    char padB0[0xD4 - 0xB0];
    float m_fieldD4;        // +0xD4
    float m_fieldD8;        // +0xD8
    char padDC[0x108 - 0xDC];
};
struct AnimSkeleton
{
    char pad0[0x24];
    AnimBone* m_bones;      // +0x24
};
struct AnimDynamicsLayer
{
    char pad0[4];
    AnimBone** m_begin;     // +0x04
    AnimBone** m_end;       // +0x08
    char pad0C[0x38 - 0x0C];

};
struct AnimPhase
{
    float m_angle;          // +0x00
    float m_field04;        // +0x04
    float m_field08;        // +0x08
};
struct AnimPhaseData
{
    char pad0[4];
    float m_f04;            // +0x04
    int m_count;            // +0x08  (-1 = no phase data)
    AnimPhase* m_begin;     // +0x0C
    AnimPhase* m_end;       // +0x10
    char pad14[0x34 - 0x14];
    float m_f34;            // +0x34
    float m_f38;            // +0x38
    float m_f3c;            // +0x3C
    float m_f40;            // +0x40
    float m_f44;            // +0x44
    float m_f48;            // +0x48
    float m_f4c;            // +0x4C
    float m_f50;            // +0x50
    float m_f54;            // +0x54
    float m_f58;            // +0x58
    float m_f5c;            // +0x5C
    float m_f60;            // +0x60
    float m_f64;            // +0x64
    float m_f68;            // +0x68
    float m_f6c;            // +0x6C
    float m_f70;            // +0x70
    float m_f74;            // +0x74
    float m_f78;            // +0x78
    float m_f7c;            // +0x7C
    float m_f80;            // +0x80
    float m_f84;            // +0x84
    float m_f88;            // +0x88
    float m_f8c;            // +0x8C
    float m_f90;            // +0x90
    float m_f94;            // +0x94
    float m_f98;            // +0x98
};
struct Vec4
{
    float x, y, z, w;
};
class nSPCreatureAnimDynamics
{
public:
    char pad0[0x10];
    float m_field10[14];            // +0x10..+0x44
    AnimSkeleton* m_skeleton;       // +0x48
    AnimDynamicsLayer* m_layers;    // +0x4C
    AnimDynamicsLayer* m_layersEnd; // +0x50
    char pad54[0x60 - 0x54];
    float m_field60;                // +0x60
    float m_field64;                // +0x64
    float m_field68;                // +0x68
    float m_field6C;                // +0x6C
    float m_field70;                // +0x70
    float m_field74;                // +0x74
    float m_field78;                // +0x78
    float m_field7C;                // +0x7C
    float m_field80;                // +0x80
    float m_field84;                // +0x84
    float m_field88;                // +0x88
    char pad8C[0x98 - 0x8C];
    float m_field98;                // +0x98
    char pad9C[0xBC - 0x9C];
    int* m_activeBones;             // +0xBC
    int* m_activeBonesEnd;          // +0xC0
    char padC4[0xD4 - 0xC4];
    float m_fieldD4;                // +0xD4
    float m_fieldD8;                // +0xD8
    char padDC[0xE0 - 0xDC];
    float m_boundMin[3];            // +0xE0
    float m_boundMax[3];            // +0xEC
    float m_sum[3];                 // +0xF8

    float getMaxBoneValue() const;                                  // 0x009D0C90
    float getMinBoneValue() const;                                  // 0x009D0DB0
    int findSteepestBone() const;                                   // 0x009D0EE0
    void destroyLayers();                                           // 0x009D1050
    void computeBounds(AnimBone** bones);                           // 0x009D1090
    void getExtentAndCentre(Vec4& extent, Vec4& centre) const;      // 0x009D12C0
    void resetBoneFields(const AnimPhaseData* data);                // 0x009D13A0
    void accumulate(float dt, const AnimPhaseData* data);           // 0x009D15E0
    void computeAngles(const AnimPhaseData* data);                  // 0x009D19B0
};
static __inline const float& hkMin2(const float& a, const float& b)
{
    return a > b ? b : a;
}
static __inline const float& hkMax2(const float& a, const float& b)
{
    return a > b ? a : b;
}
// ---- items of slice s009d0c90 end

// ---- items of slice s009d1b40 begin (TODO(rewrite): local stubs, replace by canonical classes)
int32_t  gAtlasLayoutMode = 5;   // 0x01550b6c  layout mode (5 -> derive from game data)
uint32_t gAtlasOffsetsEnabled = 1;   // 0x015515dc  enable per-entry atlas offsets
uint8_t  gShearCorrectionEnabled = 1;   // 0x01551256  enable per-entry shear correction
float    sMaxShearAngle;   // 0x0166c680  lazily initialised: pi/2
float    sMinAngleScale;   // 0x0166c684  lazily initialised: 75deg / 30deg
uint32_t sAngleScaleInitFlags;   // 0x0166c688  lazy-init bit flags
float g_big = 1e+06f;       // 0x014479b4  largest useful 1e6
extern float    g_tiny;      // 0x01551258  1e-12
struct Group                                        // 0x38 bytes
{
    void*       head;                               // +0x00  object whose +0x110 is a float
    uint8_t**   items;                              // +0x04  entry pointer array
    uint8_t**   end;                                // +0x08
    uint8_t     pad0c[0x2c];
};
struct Src                                          // layout description handed in
{
    uint8_t     pad00[0x10];
    int32_t     mode;                               // +0x10  -1 = no per-entry pass
    uint8_t*    first;                              // +0x14  0xc-byte records
    uint8_t*    last;                               // +0x18
    uint8_t     pad1c[0x20];
    float       f3c, f40, f44, f48;                 // +0x3c
    float       f4c, f50, f54, f58;                 // +0x4c
    float       f5c, f60, f64, f68;                 // +0x5c
    float       seq[14];                            // +0x6c .. +0xa3
    uint8_t     pad_a4[4];
    float       fa8;                                // +0xa8
    void*       pac;                                // +0xac
    void*       pb0;                                // +0xb0

};
struct Vec3
{
    float x, y, z;
};
struct Atlas                                        // object reached through Layout::f48
{
    uint8_t     pad00[0x24];
    uint8_t*    base;                               // +0x24  entry array base
};
struct Layout
{
    uint8_t     pad00[0x10];
    float       f10, f14, f18, f1c;                 // +0x10
    float       f20, f24, f28, f2c;                 // +0x20
    float       f30, f34, f38, f3c;                 // +0x30
    float       f40, f44;                           // +0x40
    Atlas*      f48;                                // +0x48
    Group*      gb;                                 // +0x4c  group array
    Group*      ge;                                 // +0x50
    uint8_t     pad54[0x0c];
    float       f60;                                // +0x60
    float       f64;                                // +0x64  accumulated advance
    float       f68, f6c, f70, f74;                 // +0x68
    float       f78, f7c, f80;                      // +0x78
    float       f84;                                // +0x84
    float       f88;                                // +0x88
    uint8_t     pad8c[0x0c];
    float       f98;                                // +0x98
    uint8_t     pad9c[0x20];
    int32_t*    ib;                                 // +0xbc
    int32_t*    ie;                                 // +0xc0
    uint8_t     padc4[0x10];
    float       fd4, fd8;                           // +0xd4
    uint8_t     paddc[0x1c];
    float       ff8;                                // +0xf8

    void        Apply(Src* s);                      // 0x009d1b40
    void        AlignLines();                       // 0x009d1c90
    void        SetupFrom(Src* s);                  // 0x009d2160
    void        BuildStops(int n, void* a2, void* a3, void* a4, int32_t* a5);  // 0x009d24c0
    float       MinThickness(Vec3 v);                // 0x009d25b0
    float       AngleScale(float angle);            // 0x009d2700

    void        GetExtents(void* extents, void* centres);   // 0x009d12c0
    void        BeginGradient(void* p);             // 0x009d13a0
    void        AddStop(float v, void* p);          // 0x009d15e0
    void        EndGradient(void* p);               // 0x009d19b0
};
struct Box                                          // six contiguous floats
{
    float ex, ey, ez;                               // extents
    float cx, cy, cz;                               // centres
};
static inline uint8_t* EntryOf(Atlas* a, int32_t i)
{
    return a->base + i * 0x108;
}
// ---- items of slice s009d1b40 end

// ---- items of slice s009d29b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) double __cdecl ceil(double);
extern const float kWaypointScale;     // 0x15514d0  0.5
extern const float kMinWeight;         // 0x15514cc  0.01
extern const float kLenToTime0;        // 0x15514d8  0.25
extern const float kLenToTime1;        // 0x15514d4  0.4
extern const float kSmooth;            // 0x15514dc  0.75
extern const float kTiny;              // 0x14479b0  1e-6
extern const float kSpeedBlend;        // 0x15514e0  1.0
extern const float kAmpA;              // 0x15514e8  1.0
extern const float kAmpB;              // 0x15514ec  1.0
float g_RampLow = 0.0f;                // 0x166c690  runtime tuning
float g_RampLowOut = 0.0f;             // 0x166c68c  runtime tuning
float g_RampScale = 0.1f;              // 0x1550b70  0.1
int g_RoundRatios = 0;              // 0x166c048
extern const float kEpsSq;             // 0x15514bc  2.0
extern const float kEpsK;              // 0x15514c0  0.11
extern const float kBlendNear;         // 0x141b034  0.625
extern const float kBlendFar;          // 0x13fe14c  0.375
extern const float kHalfPi;            // 0x1447a08
extern "C" const float g_1485548;     // 0x1485548  1.5
extern const float kZero;              // 0x1485378  0.0
extern const float kMaxAngle;          // 0x1447a2c  7.853982 (copied into a function-local static on first use)
#pragma intrinsic(sqrt, sin, cos, atan2, fabs)
static __forceinline float Sqrt(float x) { return (float)sqrt((double)x); }
static __forceinline float Sin(float x) { return (float)sin((double)x); }
static __forceinline float Cos(float x) { return (float)cos((double)x); }
static __forceinline float Fabs(float x) { return (float)fabs((double)x); }
struct Vec3Arg { float x, y, z; Vec3Arg(const Vec3Arg& v) : x(v.x), y(v.y), z(v.z) {} };
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline T Reload(const T& v) { return *(const volatile T*)&v; }
struct WaypointInfo { uint32_t pad0; uint8_t mFlag; };      // +4 byte tested by FUN_009d29b0
namespace nSPCreatureAnim { struct Bone { uint32_t pad[0x43]; float x, y, z; uint32_t pad2[(0x1f8 - 0x10c - 12) / 4]; int mChildCount; }; } using ::nSPCreatureAnim::Bone;  // x,y,z at +0x10c
struct Waypoint {                  // 0x30 bytes
    WaypointInfo* info;            // +0x00
    Bone** bone;                   // +0x04
    float x, y, z;                 // +0x08
    uint32_t pad14[(0x24 - 0x14) / 4];
    float mWeightA;                // +0x24
    float mWeightB;                // +0x28
    float mWeightC;                // +0x2c
};
struct WaypointList { Waypoint* mBegin; Waypoint* mEnd; };
struct SlotPair { int a, b; };
struct SlotOwner { uint32_t pad[9]; uint8_t* mItems; };     // items (0x108 stride) at +0x24
struct PathSection {
    uint32_t pad0;
    uint32_t mStart;               // +0x04
    uint32_t mEnd;                 // +0x08
    uint32_t mFirstFree;           // +0x0c
    uint32_t pad10[(0x48 - 0x10) / 4];
    SlotOwner* mOwner;             // +0x48
    uint32_t pad4c[(0xbc - 0x4c) / 4];
    SlotPair* mSlots;              // +0xbc

    float ComputeLength(WaypointList* v, Waypoint* a, Waypoint* b);       // 0x9d2b90
    void AssignWeights(WaypointList* v, Waypoint* a, Waypoint* b);        // 0x9d2c80
    void Setup(WaypointList* v, Waypoint* a, Waypoint* b);                // 0x9d2dd0
    void GetSlotDirection(float* outLen, float* outDir);                  // 0x9d2f50
};
float __stdcall DistanceBetween(WaypointList* v, Waypoint* cur, bool useScale);   // 0x9d29b0
struct LimbPoint {                 // 0x38 bytes
    int mId;
    uint32_t pad04[(0x24 - 4) / 4];
    uint8_t mActive;               // +0x24
    uint32_t pad25[(0x38 - 0x28) / 4];
};
struct Limb {                      // 0x104 bytes
    uint32_t mCount;               // +0x00
    uint32_t pad04[(0x4c - 4) / 4];
    LimbPoint* mPointsBegin;       // +0x4c
    LimbPoint* mPointsEnd;         // +0x50
    uint32_t pad54[(0x84 - 0x54) / 4];
    float mAccum;                  // +0x84
    float mPhase;                  // +0x88
    uint32_t pad8c[(0xbc - 0x8c) / 4];
    uint32_t* mIdsBegin;           // +0xbc
    uint32_t* mIdsEnd;             // +0xc0
    uint32_t padc4[(0xd0 - 0xc4) / 4];
    float mRatio;                  // +0xd0
    uint32_t padd4[(0x104 - 0xd4) / 4];
    float GetStepTime2(Vec3Arg vel); // 0x9d25b0
};
struct LimbParams {
    uint32_t mCount;
    void* mItems[0x1e];
    // +0x7c, +0xdc, +0x13c, +0x140 are consecutive arrays indexed by limb
};
struct MoveInfo { uint32_t pad[0xd9]; float vx, vy; };      // +0x364, +0x368
struct MoveObj { MoveInfo* info; uint32_t pad[(0x70 - 4) / 4]; float mScale; };   // +0x70
struct Locomotion {
    uint32_t pad0[2];
    float mSmoothedSpeed;          // +0x08
    float mSmoothedTurn;           // +0x0c
    Limb* mLimbsBegin;             // +0x10
    Limb* mLimbsEnd;               // +0x14
    uint32_t pad18[(0x24 - 0x18) / 4];
    uint8_t* mItemsBegin;          // +0x24 (0x108 stride)
    uint8_t* mItemsEnd;            // +0x28
    uint32_t pad2c[(0x38 - 0x2c) / 4];
    Waypoint* mWaypointsBegin;     // +0x38
    Waypoint* mWaypointsEnd;       // +0x3c
    uint32_t pad40[(0x4c - 0x40) / 4];
    Vec3 mVelocity;                // +0x4c
    Vec3 mPrevVelocity;            // +0x58
    float mSpeed;                  // +0x64
    float mPrevSpeed;              // +0x68

    bool IsPointUnique(LimbPoint* p);                          // 0x9d3020
    void RefreshPoints();                                      // 0x9d30b0
    void ComputeLimbs(LimbParams* p);                          // 0x9d33a0
    Limb* FindLimbAboveThreshold(float threshold);             // 0x9d3410
    void ComputeRatios();                                      // 0x9d34a0
    float GetStepScale(float f);                               // 0x9d3580
    float GetAmplitude(MoveObj* o, float angle);               // 0x9d3610
    float GetStepRate(MoveObj* o, float f, float angle);       // 0x9d3710
    float GetStepScale2(float f);                              // 0x9d3790
    float GetTurnFactor(Vec3* v);                              // 0x9d3840
};
// ---- items of slice s009d29b0 end

// ---- items of slice s009d3950 begin (TODO(rewrite): local stubs, replace by canonical classes)
float DAT_01551258 = 1e-12f;   // distance threshold
float DAT_01551500 = 2.0f;   // sqrt domain constant
float DAT_01551504 = 0.15f;   // gait time scale
float  sInvSqrtScale;                             // sScale
typedef unsigned char  uint8;
typedef unsigned int   uint32;
struct R30 {
    int   i0, i4;                                   // 0x00
    float f8, fc;                                   // 0x08
    float f10[8];                                   // 0x10

    R30& operator=(const R30& o)
    {
        i0 = o.i0;
        i4 = o.i4;
        f8 = o.f8;
        fc = o.fc;
        f10[0] = o.f10[0];
        f10[1] = o.f10[1];
        f10[2] = o.f10[2];
        f10[3] = o.f10[3];
        f10[4] = o.f10[4];
        f10[5] = o.f10[5];
        f10[6] = o.f10[6];
        f10[7] = o.f10[7];
        return *this;
    }
};
struct Obj2;
struct Bone_s009d_3950 {                                       // the object the record points at (+0x48)
    uint8  _00[0x4c];
    float  f4c, f50, f54;                           // 0x4c
    uint8  _58[0x64 - 0x58];
    float  f64;                                     // 0x64
    uint8  _68[0x80 - 0x68];
    float  f80;                                     // 0x80
};
struct Rec {
    uint8  _00[0x48];
    void*  p48;                                     // 0x48  -> Bone
    uint8  _4c[0xa4 - 0x4c];
    float  fA4;                                     // 0xa4
    float  fA8, fAC, fB0, fB4;                      // 0xa8
    uint8  _b8[0xd0 - 0xb8];
    float  fD0;                                     // 0xd0
    uint8  _d4[0x104 - 0xd4];
};
struct GaitState {
    int    state;                                   // 0x00
    int    prev;                                    // 0x04
    float  f08;                                     // 0x08
    float  f0c;                                     // 0x0c
    uint8  _10[0x38 - 0x10];
    void*  p38;                                     // 0x38  begin of the 0x30-byte record vector
    void*  p3c;                                     // 0x3c  end

    void   FUN_009d3f70(Obj2* p);                   // 0x009d3f70
};
struct Obj2 {
    void*  p00;                                     // 0x00  -> [p00 + 0x3ec] float
    uint8  _04[0x70 - 0x04];
    float  f70;                                     // 0x70
    uint8  _74[0x84 - 0x74];
    float  f84;                                     // 0x84
    float  f88;                                     // 0x88
    uint8  _8c[0xa8 - 0x8c];
    float  fa8, fac, fb0, fb4;                      // 0xa8
    uint8  _b8[0xf8 - 0xb8];
    float  ff8;                                     // 0xf8
    uint8  _fc[0x2d5 - 0xfc];
    uint8  b2d5;                                    // 0x2d5
    uint8  _2d6[0x1684 - 0x2d6];
    int    i1684;                                   // 0x1684
};
struct AnimDyn {
    float  f00, f04, f08;                           // 0x00
    uint8  _0c[0x10 - 0x0c];
    void*  p10;                                     // 0x10  begin of the 0x104-byte record vector
    void*  p14;                                     // 0x14  end
    float  f18, f1c, f20;                           // 0x18  outputs of 0x009d42b0
    uint8  _24[0x4c - 0x24];
    float  f4c, f50, f54;                           // 0x4c
    int    i58;                                     // 0x58
    uint8  _5c[0x64 - 0x5c];
    float  f64, f68;                                // 0x64
    uint8  _6c[0x78 - 0x6c];
    float  f78, f7c, f80, f84;                      // 0x78
    uint8  _88[0xc0 - 0x88];
    float  fC0;                                     // 0xc0
    uint8  _c4[0xc8 - 0xc4];
    void*  pC8;                                     // 0xc8
    uint8  _cc[0xd0 - 0xcc];
    float  fD0, fD4, fD8;                           // 0xd0
    float  fDC, fE0, fE4, fE8, fEC, fF0, fF4;       // 0xdc
    float  fF8, fFC;                                // 0xf8

    float  FUN_009d3950(Obj2* p, float dt, int x);  // 0x009d3950
    float  FUN_009d3a20(Obj2* p, float a, int x, float b);  // 0x009d3a20
    void   FUN_009d3b50(float t);                   // 0x009d3b50
    vector_3* SampleBlendPos(vector_3* out, float t);        // 0x009cede0
    float     CalcBendBlendFactor(Obj2* pRoot, float t);     // 0x009cf740
    void   FUN_009d42b0(Obj2* p);                   // 0x009d42b0
};
template <class T> inline const T& eastl_max(const T& a, const T& b) { return (a < b) ? b : a; }
uint32 sInvSqrtScaleGuard;                             // its guard dword
// ---- items of slice s009d3950 end

// ---- items of slice s009d5600 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float DAT_01485720;   // 0x01485720  1.0f
extern const float g_1485378;   // 0x01485378  0.0f
extern const float g_14479b0;   // 0x014479b0  1e-6f
extern const float g_1471064;   // 0x01471064  0.5f
extern const float g_13ec488;   // 0x013ec488 -0.5f
extern const float g_1551520;   // 0x01551520  3.0f
extern "C" const float DAT_013f89bc;   // 0x013f89bc  1e-5f
extern const float g_15514e4;   // 0x015514e4  1.0f
extern const float g_1551524;   // 0x01551524  0.1f
typedef unsigned char u8;
struct Q4 { float x, y, z, w; };
struct Ent;
struct Obj48
{
    u8     pad00[8];
    float  f08;            // +0x08
    float  f0c;            // +0x0c
    u8     pad10[0x24 - 0x10];
    void*  o24;            // +0x24
    u8     pad28[0x80 - 0x28];
    float  f80;            // +0x80
};
struct Obj2_s009d_5600
{
    u8 raw[0x1700];
};
struct Ent
{
    u8     pad00[0x24];
    Q4     v24;            // +0x24
    u8     pad34[0x48 - 0x34];
    Obj48* o48;            // +0x48
    u8     pad4c[0x58 - 0x4c];
    int    o58;            // +0x58
    u8     o5c;            // +0x5c
    u8     o5d;            // +0x5d
    u8     pad5e[2];
    float  f60;            // +0x60
    void*  o64;            // +0x64
    void*  o68;            // +0x68
    float  f6c;            // +0x6c
    u8     pad70[8];
    float  f78;            // +0x78
    float  f7c;            // +0x7c
    float  f80;            // +0x80
    float  f84;            // +0x84
    Q4     q88;            // +0x88
    float  f98;            // +0x98
    float  f9c;            // +0x9c
    float  fa0;            // +0xa0
    float  fa4;            // +0xa4
    float  fa8;            // +0xa8
    float  fac;            // +0xac
    float  fb0;            // +0xb0
    float  fb4;            // +0xb4
    u8     padb8[4];
    int*   o_bc;           // +0xbc
    u8     padc0[8];
    Obj2_s009d_5600*  o_c8;           // +0xc8
    u8     padcc[4];
    float  fd0;            // +0xd0
    float  fd4;            // +0xd4
    float  fd8;            // +0xd8
    float  fdc;            // +0xdc
    u8     pade0[8];
    float  fe8;            // +0xe8
    u8     padec[4];
    float  ff0;            // +0xf0
    u8     padf4[4];
    float  ff8;            // +0xf8
    u8     padfc[4];
    float  f100;           // +0x100
    float  f104;           // +0x104

    void  Fn5f10(Ent* p, float a, float b, float c, float d);             // 0x009d5f10
    float Fn62a0(float d);                                                // 0x009d62a0

    // Collaborators (bodies live in other translation units of the original).
    void  FnCeec0(float* out, float v);                                   // 0x009ceec0
    void  FnCf080(Ent* p, float a, float b);                              // 0x009cf080
    void  Fn49b0(Ent* p, float a, float b);                               // 0x009d49b0
};
// ---- items of slice s009d5600 end

// ---- items of slice s009d63e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float kExtentScale;    // 1.0f 0x015514e0
extern const float g_1447a38;    // 1.6651092f
static float g_166c7d4 = -13.81551075f;  // exp clamp threshold (0x0166c7d4 = logf(1e-6f))
extern int         g_15509f0;
typedef unsigned int u32;
#define EASTL_FILE                                                            \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define GAIT_NAME "Anim/gait/untagged"
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                          // 0x00f473a0
#define GAIT_ALLOC(n) operator new((n), GAIT_NAME, 0, 0, EASTL_FILE, 0xd1)
struct SA_s009d_63e0 {
    float f00, f04, f08;    // +0x00, +0x04, +0x08
    char  pad0c[0x18];
    float f24, f28, f2c, f30;   // +0x24 .. +0x30
    char  pad34[0x24];
    int   i58;          // +0x58
    char  pad5c[0x1c];
    float f78;          // +0x78
    float f7c;          // +0x7c
    float f80;          // +0x80
    char  pad84[0x28];
    float fac;          // +0xac
    char  padB0[0x14];
    int   iC4;          // +0xc4
    int   iC8;          // +0xc8  (phase/group object pointer)
    char  padCc[0x10];
    float fdc;          // +0xdc
    char  padE0[0x20];
    float f100;         // +0x100
    float f104;         // +0x104

    SA_s009d_63e0(const SA_s009d_63e0& o) { FUN_009ce790((SA_s009d_63e0*)&o); }
    SA_s009d_63e0& operator=(const SA_s009d_63e0& o) { FUN_009ce790((SA_s009d_63e0*)&o); return *this; }
    void FUN_009ce790(SA_s009d_63e0* src);  // 0x009ce790 (SA::FUN_009ce790)
};
struct Vec38 {
    char* b;
    char* e;
    char* c;
    Vec38* DoAllocate(unsigned n, void* a);      // 0x009d6a10
};
struct VecU32 {
    u32* b;
    u32* e;
    u32* c;
    void DoInsertValue(u32* pos, const u32& v);  // 0x009d6ef0
};
struct Anim {
    char  pad04[4];
    char* b4;           // +0x04
    char* e8;           // +0x08
    int   i0c;          // +0x0c
    char* p10;          // +0x10  (0x104-byte element array)
    char* p14;          // +0x14
    char  pad18[0xc];
    char* p24;          // +0x24  (0x108-byte SA array)
    char* p28;          // +0x28
    char  pad2c[0xc];
    char* p38;          // +0x38
    char  pad3c[0xc];
    void* ctx48;        // +0x48
    float f4c, f50, f54;    // +0x4c
    char  pad58[0xc];
    float f64;          // +0x64
    int   i68;          // +0x68
    float f6c;          // +0x6c
    float f70;          // +0x70
    float f74;          // +0x74
    char  pad78[0x2c];
    float fa4;          // +0xa4
    char  padA8[0x14];
    u32*  pbc;          // +0xbc  (indices into the SA table)


    void  m63e0(float dt);                        // 0x009d63e0
    float m65f0(float dt, void* e);               // 0x009d65f0
    void  m6700(float dt);                        // 0x009d6700
};
struct Host40_s009d_63e0 {                      // 0x30-byte element of Anim::p38
};
void  __cdecl FUN_009c0860(void* a);
// ---- items of slice s009d63e0 end

// ---- items of slice s009d75b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_01550b24, g_01550b28, g_01550b2c, g_01550b30, g_01550b34, g_01550b38, g_01550b3c;
extern const float g_01550b44, g_01550b48, g_01550b4c, g_01550b50, g_01550b54, g_01550b58, g_01550b5c;
extern const float g_01550b60, g_01550b64, g_01550b68, DAT_01471064;  // 0x01471064
extern const float g_0166c024, g_0166c028, g_0166c02c, g_0166c038, g_0166c03c, g_0166c040, g_0166c044;
extern const float g_01485720;   // 0x01485720 = 1.0f  (used by FUN_009d75b0)
static inline void FreeArr(void* p)
{
    if (p && ((int*)p)[-1])
        operator delete[](p);
}
struct Item;
struct ItemVec;
struct PtrVec {
    u32* b;
    u32* e;
    u32* c;
    u32 alloc;
    u32* AllocateAndCopy(u32 n, u32* first, u32* last); // 0x009d7560
    void DoAllocateN(u32 n, void* a);                   // 0x9d69b0
    PtrVec& Assign(const PtrVec& o);                    // 0x9d7bb0 operator= (named so the checker finds it)
};
struct Item {
    u32 key;
    PtrVec v;
    u32 pad14;
    float f18, f1c, f20;
    uint8_t b24;
    float f28, f2c, f30, f34;
    Item& operator=(const Item& o);                     // 0x9d7e50
    Item(const Item& o);                                // 0x9d7dd0
};
Item** __cdecl UninitCopyOut(Item** out, Item* first, Item* last, Item* dst, u32 n);   // 0x9d7ea0
void __cdecl SortRangeA(void* first, void* last, u32 pred);   // 0x9d7a40
void __cdecl SortRangeB(void* first, void* last, u32 pred);   // 0x9d79d0
void __cdecl SortRangeC(void* first, void* last, u32 pred);   // 0x9d7ab0
struct EmptyPred {};
u32 __cdecl MakePred(EmptyPred tag);                             // 0x921240
struct ItemVec {
    Item* b;
    Item* e;
    Item* c;
    u32 alloc;
    ItemVec* CopyInit(ItemVec* src);                    // 0x9d86c0
    void DestroyRange(Item* first, Item* last);         // 0x9c15f0
};
struct FloatVec {
    int* b;
    int* e;
    int* c;
    u32 alloc;
    u32 pad;
};
struct S;
struct Owner {
    char pad0[0x24];
    char* arr;        // array of 0x108-byte elements
};
struct S {
    u32 w0[4];
    float wf[14];
    Owner* owner;
    ItemVec items;
    u32 itemsPad;
    float w1[22];
    u32 hw;
    FloatVec idx;
    float w2[13];
    S(const S& o);                      // 0x9d8720
    S& operator=(const S& o);           // 0x9d9620
    ~S()
    {
        FreeArr(idx.b);
        items.DestroyRange(items.b, items.e);
        FreeArr(items.b);
    }
};
struct LessIdx { bool operator()(S a, S b); };    // 0x9d7840
struct LessWord { bool operator()(S a, S b); };   // 0x9d7920
template <class T> static inline T& at(void* p, int off) { return *(T*)((char*)p + off); }
struct GaitElemInit {
    char raw[0x108];
    GaitElemInit* Init();
};
struct GaitSorter {
    char pad[0x48];
    int dummy;
    void Sort3(PtrVec* vec, float a, float b);                                         // 0x9d8020
    void Sort4(PtrVec* vec, float a, float b, float c, float d, float e, float f);     // 0x9d81f0
    void SortAll();                                                                    // 0x9d84f0
};
static inline float PX(u32 p) { return *(float*)(p + 0x7c); }
static inline float PZ(u32 p) { return *(float*)(p + 0x80); }
static inline float Sq2(float dx, float dz) { return dz * dz + dx * dx; }
static inline void SortA(u32* b, u32* e, EmptyPred pr) { SortRangeA(b, e, MakePred(pr)); }
static inline void SortB(u32* b, u32* e, EmptyPred pr) { SortRangeB(b, e, MakePred(pr)); }
struct ItemOps {
};
// ---- items of slice s009d75b0 end

// ---- items of slice s009d8720 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl mem_copy(void* dst, const void* src, unsigned n);                        // 0x011e0744 (memcpy)
struct Step;
struct Gait;
Step* __cdecl uninit_copy_step(Step* first, Step* last, Step* dst);        // 0x009d7f20
Step* __cdecl copy_backward_step(Step* first, Step* last, Step* dst);      // 0x009d7fa0
Step* __cdecl uninit_move_step(Step* first, Step* last, Step* dst);        // 0x009d7ee0
extern "C" Step* __cdecl FUN_009d6aa0(Step* first, Step* last, Step* dst) throw(...);       // 0x009d6aa0
extern "C" void  __stdcall FUN_009c15f0(Step* first, Step* last) throw(...);                       // 0x009c15f0
Step* __cdecl copy_step(Step* first, Step* last, Step* dst);               // 0x009d6a70
struct StepTag_9d8fd0 { StepTag_9d8fd0() {} };
template <class P> struct StepIt_9d8fd0 {
    P mIterator;
    explicit StepIt_9d8fd0(P p) : mIterator(p) {}
};
StepIt_9d8fd0<Step*> __cdecl FUN_009d7ea0(StepIt_9d8fd0<const Step*> first, StepIt_9d8fd0<const Step*> last, StepIt_9d8fd0<Step*> dest, StepTag_9d8fd0) throw(...); // 0x009d7ea0
inline Step* StepUCP_9d8fd0(const Step* first, const Step* last, Step* result)
{
    const StepIt_9d8fd0<Step*> i(FUN_009d7ea0(StepIt_9d8fd0<const Step*>(first), StepIt_9d8fd0<const Step*>(last), StepIt_9d8fd0<Step*>(result), StepTag_9d8fd0()));
    return i.mIterator;
}
struct Vec32 {
    u32*  begin;   // +0x00
    u32*  end;     // +0x04
    u32*  cap;     // +0x08
    void* alloc;   // +0x0c
    Vec32() : begin(0), end(0), cap(0), alloc(0) {}
    Vec32* init_count(u32 n, const void* a);                            // 0x00a69430
    __forceinline Vec32(const Vec32& o) {
        init_count((u32)(o.end - o.begin), &o.alloc);
        ptrdiff_t bytes = (const char*)o.end - (const char*)o.begin;
        u32*      dst   = begin;
        u32* p = (u32*)mem_copy(dst, o.begin, (unsigned)bytes);
        end = p + (bytes >> 2);
    }
};
struct StepSub {
    u32*  begin;   // +0x00
    u32*  end;     // +0x04
    u32*  cap;     // +0x08
    void* alloc;   // +0x0c
    StepSub() : begin(0), end(0), cap(0), alloc(0) {}
    StepSub& operator=(const StepSub& o);                               // 0x009d7bb0
};
struct Step {
    void*  obj;       // +0x00
    StepSub sub;      // +0x04
    u32    unused14;  // +0x14
    float  f18;       // +0x18
    float  f1c;       // +0x1c
    float  f20;       // +0x20
    u8     b24;       // +0x24
    u8     pad25[3];
    float  f28;       // +0x28
    float  f2c;       // +0x2c
    float  f30;       // +0x30
    float  f34;       // +0x34

    Step() : obj(0), unused14(0), f18(0.f), f1c(0.f), f20(0.f), b24(0),
             f28(0.f), f2c(0.f), f30(0.f), f34(0.f) {}
    Step(const Step& o);                                                // 0x009d7dd0

    Step& operator=(const Step& o) {
        obj = o.obj;
        sub = o.sub;
        f18 = o.f18;
        f1c = o.f1c;
        f20 = o.f20;
        b24 = o.b24;
        f28 = o.f28;
        f2c = o.f2c;
        f30 = o.f30;
        f34 = o.f34;
        return *this;
    }
};
struct GaitSub {
    Step* begin;   // +0x00
    Step* end;     // +0x04
    Step* cap;     // +0x08
    void* alloc;   // +0x0c
    GaitSub() : begin(0), end(0), cap(0), alloc(0) {}
    GaitSub(const GaitSub& o);                                          // 0x009d86c0
};
struct Gait {
    u32 a00, a04, a08, a0c;                                             // +0x00
    float f10, f14, f18, f1c, f20, f24, f28, f2c;                       // +0x10
    float f30, f34, f38, f3c, f40, f44;                                 // +0x30
    u32 a48;                                                            // +0x48
    GaitSub sub;                                                        // +0x4c
    u32 pad5c;                                                          // +0x5c
    float f60, f64, f68, f6c, f70, f74, f78, f7c;                       // +0x60
    float f80, f84, f88, f8c, f90, f94, f98, f9c;                       // +0x80
    float fa0, fa4, fa8, fac, fb0, fb4;                                 // +0xa0
    u32 ab8;                                                            // +0xb8
    Vec32 v;                                                            // +0xbc
    u32 padcc;                                                          // +0xcc
    float fd0, fd4, fd8, fdc, fe0, fe4, fe8, fec;                       // +0xd0
    float ff0, ff4, ff8, ffc, f100;                                     // +0xf0

    Gait(const Gait& o);                                                // 0x009d8720
};
struct GaitCmp1 { bool operator()(Gait a, Gait b) const; };             // 0x009d7840
struct GaitCmp2 { bool operator()(Gait a, Gait b) const; };             // 0x009d7920
struct VectorStep {
    Step* begin;   // +0x00
    Step* end;     // +0x04
    Step* cap;     // +0x08
    void* alloc;   // +0x0c

    Step* alloc_n_copy(u32 n, const Step* first, const Step* last);      // 0x009d8660
    Step* erase(Step* first, Step* last);
    void  destroy(Step* first, Step* last);                             // 0x009c15f0
    void  insert(Step* pos, const Step& value);
    VectorStep& operator=(const VectorStep& o);
};
// ---- items of slice s009d8720 end

// ---- items of slice s009d9620 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Item_s009d_9620;
struct PtrVec_s009d_9620 {
    u32* b;
    u32* e;
    u32* c;
    u32 alloc;
    void PushSlow(u32* pos, u32* val);      // 0x9d6ef0
};
struct Item_s009d_9620 {
    u32 key;
    PtrVec_s009d_9620 v;
    u32 pad14;
    float f18, f1c, f20;
    uint8_t b24;
    float f28, f2c, f30, f34;
    Item_s009d_9620() {}
    Item_s009d_9620(const Item_s009d_9620& o);                    // 0x9d7dd0
    ~Item_s009d_9620() { FreeArr(v.b); }
};
struct ItemVec_s009d_9620 {
    Item_s009d_9620* b;
    Item_s009d_9620* e;
    Item_s009d_9620* c;
    u32 alloc;
    ItemVec_s009d_9620& operator=(const ItemVec_s009d_9620& o);   // 0x9d8fd0
    void DestroyRange(Item_s009d_9620* first, Item_s009d_9620* last);    // 0x9c15f0 range destroy
    __forceinline void DestroyRangeInline(Item_s009d_9620* first, Item_s009d_9620* last)
    {
        if (first < last) {
            u32** p = &first->v.b;
            for (; first < last; ++first, p += sizeof(Item_s009d_9620) / sizeof(u32*))
                FreeArr(*p);
        }
    }
    void DoInsertValue(Item_s009d_9620* pos, const Item_s009d_9620& v);  // 0x9d8e80
};
struct FloatVec_s009d_9620 {
    int* b;
    int* e;
    int* c;
    u32 alloc;
    u32 pad;
    FloatVec_s009d_9620& operator=(const FloatVec_s009d_9620& o);        // eastl::vector<float,sp_vector_allocator>::operator=
};
struct S_s009d_9620;
struct S_s009d_9620 {
    u32 w0[4];
    float wf[14];
    Owner* owner;
    ItemVec_s009d_9620 items;
    u32 itemsPad;
    float w1[22];
    u32 hw;
    FloatVec_s009d_9620 idx;
    float w2[13];
    S_s009d_9620(const S_s009d_9620& o);                      // 0x9d8720
    S_s009d_9620& operator=(const S_s009d_9620& o);           // 0x9d9620
    ~S_s009d_9620()
    {
        FreeArr(idx.b);
        Item_s009d_9620* itemsBegin = items.b;
        items.DestroyRange(itemsBegin, items.e);
        FreeArr(itemsBegin);
    }
    void FillGroups(void* y);           // 0x9da000
    void SortGroups(u32 unused);        // 0x9da5b0 (ret 4: one unused stack arg)
};
struct LessIdx_s009d_9620 { bool operator()(S_s009d_9620 a, S_s009d_9620 b); };    // 0x9d7840
struct LessWord_s009d_9620 { bool operator()(S_s009d_9620 a, S_s009d_9620 b); };   // 0x9d7920
struct S_pushheap {
    u32 w0[4];
    float wf[14];
    Owner* owner;
    ItemVec_s009d_9620 items;
    u32 itemsPad;
    float w1[22];
    u32 hw;
    FloatVec_s009d_9620 idx;
    float w2[13];
    S_pushheap(const S_pushheap& o);           // 0x009d8720
    S_pushheap& operator=(const S_pushheap& o); // 0x009d9620
    __forceinline ~S_pushheap()
    {
        FreeArr(idx.b);
        items.DestroyRangeInline(items.b, items.e);
        FreeArr(items.b);
    }
};
struct LessIdx_pushheap {
    bool operator()(S_pushheap a, S_pushheap b); // 0x009d7840
};
struct LessWord_pushheap {
    bool operator()(S_pushheap a, S_pushheap b); // 0x009d7920
};
struct PredTag { char c; };
u32 __cdecl MakePred(PredTag tag);        // 0x921240
void __cdecl SortGroupsSmall(Item_s009d_9620* first, Item_s009d_9620* last, u32 pred);   // 0x9d9420
void __cdecl SortGroupsLarge(Item_s009d_9620* first, Item_s009d_9620* last, u32 pred);   // 0x9d9520
template <void (__cdecl *F)(Item_s009d_9620*, Item_s009d_9620*, u32)>
static inline void SortRange(Item_s009d_9620* first, Item_s009d_9620* last)
{
    F(first, last, MakePred(PredTag()));
}
static inline int ISize(const ItemVec_s009d_9620& v) { return v.e - v.b; }
static inline u32 FSize(const FloatVec_s009d_9620& v) { return v.e - v.b; }
// ---- items of slice s009d9620 end

// ---- items of slice s009da640 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete(void*);
struct Ops {
    void Copy(void* src);        // 0x009d8720  copy-construct this from src
    void Assign(void* src);      // 0x009d9620  assign src to this
    void Ctor();                 // 0x009d75b0  default-construct this
    void F5b0(void* p);          // 0x009da5b0
    void F84f0();                // 0x009d84f0
};
struct Elem {
    char b[0x104];


    Elem() { ((Ops*)this)->Ctor(); }
    Elem(const Elem& o);  // 0x009d8720
    Elem& operator=(const Elem& o) { ((Ops*)this)->Assign((void*)&o); return *this; }
    ~Elem()
    {
        // the element owns an eastl::vector of 0x38-byte records (each holding a counted buffer
        // at +4) at +0x4c; the record vector and its buffer are released with the -4 cookie test.
        char* p = *(char**)(b + 0x4c);
        char* e = *(char**)(b + 0x50);
        if (p != e) {
            int n = (int)(e - p - 1) / 0x38 + 1;
            do {
                void* q = *(void**)(p + 4);
                if (q && *(int*)((char*)q - 4))
                    ::operator delete(q);
                p += 0x38;
            } while (--n);
        }
        void* buf = *(void**)(b + 0x4c);
        if (buf && *(int*)((char*)buf - 4))
            ::operator delete(buf);
    }
};
struct Compare {
    bool CmpA(Elem a, Elem b);   // 0x009d7840
    bool CmpB(Elem a, Elem b);   // 0x009d7920
};
struct PhaseVec {
    Elem* mpBegin;
    Elem* mpEnd;
    Elem* mpCap;
    void Grow(Elem* pos, const Elem* value);         // 0x009dada0
};
struct SpUIntVector {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;
    void DoInsertValue(u32* pos, const u32& value);  // 0x004558a0
};
struct Solver;
namespace nSPCreatureAnim { struct Bone; } 
struct Solver {
    bool Fn3430(Bone* a, Bone* b);   // 0x009b3430
    bool IsDeeperRatio(Bone* a, Bone* b);   // 0x009b5700
    int  Fn57b0(Bone* a, Bone* b);   // 0x009b57b0
};
int  FUN_009da170(Elem* first, int hole, int len, int top, Elem value, Compare cmp);  // 0x009da170
int  FUN_009da2d0(Elem* first, int hole, int len, int top, Elem value, Compare cmp);  // 0x009da2d0
void FUN_009d9f80(Elem* a, Elem* b);                                                  // 0x009d9f80
Elem* FUN_009d8be0(Elem* a, Elem* b, Elem* c, Compare cmp);                            // 0x009d8be0
Elem* FUN_009d8ce0(Elem* a, Elem* b, Elem* c, Compare cmp);                            // 0x009d8ce0
void FUN_009d9840(Elem* first, Elem* last, Compare cmp);                              // 0x009d9840
void FUN_009d9970(Elem* first, Elem* last, Compare cmp);                              // 0x009d9970
void FUN_009d9a90(Elem* first, Elem* last, Compare cmp);                              // 0x009d9a90
void FUN_009d9bc0(Elem* first, Elem* last, Compare cmp);                              // 0x009d9bc0
extern "C" void FUN_009da730(Elem* first, Elem* last, Compare cmp) throw(...);                              // 0x009da730
extern "C" void FUN_009da800(Elem* first, Elem* last, Compare cmp) throw(...);                              // 0x009da800
void FUN_009da980(Elem* first, Elem* middle, Elem* last, Compare cmp);                                      // 0x009da980
void FUN_009dac20(Elem* first, Elem* middle, Elem* last, Compare cmp);                                      // 0x009dac20
extern "C" void* FUN_009d9ce0(void* a, void* b, void* c) throw(...);                                        // 0x009d9ce0
struct Anim_s009d_a640 {
    void A640(void* ctx);                     // 0x009da640
    void A1d0();                              // 0x009db1d0
    void A270();                              // 0x009db270
    Elem* A330();                             // 0x009db330
    void A3f0(void* vec, int count);          // 0x009db3f0
    void A4d0(float f);                       // 0x009db4d0
    int  A590(void* a, void* b, int c);       // 0x009db590
    int  A630(Solver** ps, Bone** a, Bone** b, int c);  // 0x009db630
};
// ---- items of slice s009da640 end

// ---- items of slice s009db6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The byte of a vertebra's body that marks it as lying on the ground.
struct VertebraBody { uint8_t mPad[4]; bool mOnGround; };
// creature_static_data past the end of the header's class: how many bodies are flagged as ground vertebrae.
struct GroundBodyCount { uint8_t mPad[0x3e0]; int mNumGroundBodies; };
// The two sort functions of gait_dynamics.cpp: longest smallest step first, then largest step first.
extern "C" void FUN_009db0b0(Elem* first, Elem* last, Compare cmp) throw(...);  // 0x009db0b0
extern "C" void FUN_009db140(Elem* first, Elem* last, Compare cmp) throw(...);  // 0x009db140
extern "C" float* __cdecl FUN_0099cc70(float* out, const float* a, const float* b, float t) throw(...);  // 0x0099cc70
struct Val3 {               // 0x0c -- one interpolated sample
    float x;                // +0x00
    float y;                // +0x04
    int z;                  // +0x08
};
struct Blend9 {
    char pad0[8];
    float v[3];             // +0x08
    float r[3][4];          // +0x14, only the first two floats of every row blend
    void Pos(const Blend9* a, float t, const Blend9* b);
    void All(const Blend9* a, float t, const Blend9* b);
};
struct BlendQ {
    char pad0[8];
    float q[4];             // +0x08
    float r[4][4];          // +0x18, only the first two floats of every row blend
    void All(const BlendQ* a, float t, const BlendQ* b);
};
struct Path104 {            // 0xa4
    char pad0[0x10];
    Val3* begin;            // +0x10
    Val3* end;              // +0x14
    char pad1[0x8c];
};
struct Track2 {
    char pad0[0x18];
    int count;              // +0x18
    Path104* paths;         // +0x1c
    int TotalItems();
};
// ---- items of slice s009db6d0 end

// ---- items of slice s009dd6a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef int            i32;
namespace {

struct cArguments;                                        // EA::ArgScript::cArguments
struct Curve760 {
    unsigned mnCount;                                     // +0x00
    const float* mpData;                                  // +0x04
    void __thiscall CopyInto(char* dst);                   // 0x009dc760
};
void  FUN_009dc760(Curve760* c, char* dst);               // 0x009dc760  CopyInto

// The ArgScript argument block.  MainArguments returns the raw 32-bit argument array.
struct cArguments : EA::ArgScript::cArguments {
};

// The evaluated float object: picks the +0x98 vtable slot (a thiscall returning float).
struct FloatEval {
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
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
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
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
    virtual float Eval(i32 v);                // +0x98
};

// The evaluated-argument host: self+0xc is the track2/block owner chain, self+4 is the
// float-evaluator object whose +0x98 vtable slot converts script tokens to float.
struct Self {
    u8  pad00[0x04];
    FloatEval* mEval;        // +0x04
    u8  pad08[0x04];
    i32 mOwner;              // +0x0c

    void Cmd3(cArguments* a);                         // 0x009ddca0
    void Cmd4(cArguments* a);                         // 0x009ddcf0
    void CmdTable8(cArguments* a);                    // 0x009ddd70
    void CmdTable16(cArguments* a);                   // 0x009ddf80
};

}  // (anonymous)

// A Track2 block descriptor (0xa4 bytes).  Only the touched members are named.
struct Block {
    u8  pad00[0x0c];
    i32 mHitTest;            // +0x0c  (0xffffffff = empty slot)
    i32 mPointsBegin;        // +0x10
    i32 mPointsEnd;          // +0x14
    u8  pad18[0x08];
    i32 mIdsBegin;           // +0x20
    i32 mIdsEnd;             // +0x24
    i32 mGroupsBegin;        // +0x28
    u32 mGroupsEnd;          // +0x2c
    u8  pad30[0x08];
    float mTime;             // +0x38
    float mCone[7];          // +0x3c .. +0x57
    u8  pad58[0x4c];
};

// The Track2 object.  `mBlockCount`/`mBlocks` prefix an inline data region; the walk uses
// 0xa4-byte strides.
struct Track2_s009d_d6a0 {
    u8  pad00[0x18];
    u32 mCount;              // +0x18
    Block* mBlocks;          // +0x1c

    void Grids(void* p);                              // 0x009dd780
    i32  ItemCount();                                 // 0x009dd6a0
    i32  TotalItems();                                // 0x009dc6a0
};

i32   Track2_TotalItems(Track2_s009d_d6a0* t);                       // 0x009dc6a0  Track2::TotalItems
// ---- items of slice s009dd6a0 end

// @ 0x009d0c90
float nSPCreatureAnimDynamics::getMaxBoneValue() const
{
    float best = g_animEpsilon_014479b0;
    // The original reads the active-bone range twice; keeping the two
    // expressions separate reproduces its two loads of +0xbc / +0xc0.
    int count = (int)(m_activeBonesEnd - m_activeBones);
    int n = (int)(m_activeBonesEnd - m_activeBones);
    (void)count;
    for (int i = 0; i < n; i++)
    {
        const AnimBone* bone = &m_skeleton->m_bones[m_activeBones[i]];
        if (bone->m_fieldAC > best)
            best = bone->m_fieldAC;
    }
    return best;
}

// @ 0x009d0db0
float nSPCreatureAnimDynamics::getMinBoneValue() const
{
    float best = g_animSentinel_014479b4;
    // The original reloads the active-bone range for the loop; keeping two separate
    // range expressions reproduces its loads of +0xbc / +0xc0 (see getMaxBoneValue).
    int count = (int)(m_activeBonesEnd - m_activeBones);
    int n = (int)(m_activeBonesEnd - m_activeBones);
    (void)count;
    for (int i = 0; i < n; i++)
    {
        const AnimBone* bone = &m_skeleton->m_bones[m_activeBones[i]];
        if (bone->m_fieldAC < best)
            best = bone->m_fieldAC;
    }
    return hkMax2(g_animEpsilon_014479b0, best);
}

// @ 0x009d3410
Limb* Locomotion::FindLimbAboveThreshold(float threshold)
{
    uint32_t n = (uint32_t)(mLimbsEnd - mLimbsBegin);
    Limb* result = 0;
    if (n <= 6) {
        int i = 0;
        if ((int)n > 0) {
            Limb* const& lb = mLimbsBegin;
            Limb* limb = lb;
            do {
                float ratio = ((nSPCreatureAnimDynamics*)limb)->getMaxBoneValue() / ((nSPCreatureAnimDynamics*)limb)->getMinBoneValue();
                if (threshold < ratio && ratio > 1.0f) {
                    result = limb;
                    break;
                }
                ++i;
                ++limb;
            } while (i < (int)n);
        }
    }
    return result;
}

// @ 0x009d34a0
void Locomotion::ComputeRatios()
{
    float base = ((nSPCreatureAnimDynamics*)&mLimbsBegin[0])->getMinBoneValue();
    struct LimbRange { Limb* b; Limb* e; };
    LimbRange* r = (LimbRange*)&mLimbsBegin;
    int n = (int)(r->e - r->b);
    for (int i = 1; i < n; ++i) {
        Limb* limb = &mLimbsBegin[i];
        limb->mRatio = base / ((nSPCreatureAnimDynamics*)limb)->getMinBoneValue();
        if (g_RoundRatios != 0)
            limb->mRatio = (float)ceil(limb->mRatio);
    }
}

Elem* FUN_009da860(Elem* first, Elem* last, Elem pivot, Compare cmp);  // 0x009da860
Elem* FUN_009dab00(Elem* first, Elem* last, Elem pivot, Compare cmp);  // 0x009dab00
struct Elem_009da860 {
    union {
        char b[0x104];
        struct {
            u32 w0[4];
            float wf[14];
            Owner* owner;
            Item_s009d_9620* items_b;
            Item_s009d_9620* items_e;
            Item_s009d_9620* items_c;
            u32 items_alloc;
            u32 itemsPad;
            float w1[22];
            u32 hw;
            int* idx_b;
            int* idx_e;
            int* idx_c;
            u32 idx_alloc;
            u32 idx_pad;
            float w2[13];
        };
    };

    Elem_009da860() { ((Ops*)this)->Ctor(); }
    Elem_009da860(const Elem_009da860& o);  // 0x009d8720
    Elem_009da860& operator=(const Elem_009da860& o) { ((Ops*)this)->Assign((void*)&o); return *this; }
    __forceinline ~Elem_009da860()
    {
        FreeArr(idx_b);
        ((ItemVec_s009d_9620*)&items_b)->DestroyRangeInline(items_b, items_e);
        FreeArr(items_b);
    }
};
struct Compare_009da860 {
    bool CmpA(Elem_009da860 a, Elem_009da860 b);   // 0x009d7840
    bool CmpB(Elem_009da860 a, Elem_009da860 b);   // 0x009d7920
};

// @ 0x009db590
int Anim_s009d_a640::A590(void* a, void* b, int c)
{
    Elem* e = A330();
    SpUIntVector* sv = (SpUIntVector*)((char*)e + 0xbc);
    u32* p = sv->mpEnd;
    int val = c++;
    const u32& r1 = (const u32&)val;
    if (p < sv->mpCap) {
        sv->mpEnd = p + 1;
        if (p)
            *p = (u32)val;
    } else {
        sv->DoInsertValue(p, r1);
    }
    int r = 1;
    if (a != b) {
        p = sv->mpEnd;
        int val2 = c;
        const u32& r2 = (const u32&)val2;
        if (p < sv->mpCap) {
            sv->mpEnd = p + 1;
            if (p)
                *p = (u32)val2;
        } else {
            sv->DoInsertValue(p, r2);
        }
        r = 2;
    }
    ((PathSection*)e)->Setup((WaypointList*)((char*)this + 0x38), (Waypoint*)a, (Waypoint*)b);
    return r;
}

// @ 0x009db630
int Anim_s009d_a640::A630(Solver** ps, Bone** pa, Bone** pb, int c)
{
    Solver* s = *ps;
    Bone* a = *pa;
    Bone* b = *pb;
    if (!s->Fn3430(a, b) || s->IsDeeperRatio(a, b)) {
        int i = s->Fn57b0(a, b);
        pa = pb = (Bone**)(i * 0x30 + *(int*)((char*)this + 0x38));
    }
    unsigned n = (unsigned)((*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0x10)) / 0x104);
    if (n < 6)
        return A590(pa, pb, c);
    return 0;
}

// The two step lengths of a foot (dynamics_foot::mStepLength).
struct StepLengthPair {
    float x, y;
    __forceinline void operator*=(const float& scale)
    {
        const float factor = scale;
        x *= factor;
        y *= scale;
    }
};
static __forceinline void ScaleStepLength(nSPCreatureAnim::RetailDynamicsFoot* pFoot, const float& scale)
{
    *(StepLengthPair*)&pFoot->f_a8 *= scale;
}

// @ 0x009db6d0
// Builds the phase groups of a creature that crawls: one group for every run of vertebrae on the ground (or one for the
// whole spine). Groups whose smallest step is within maxRatio of the longest get the same smallest step.
void nSPCreatureAnim::dynamics_walking::InitPseudoGroups(float maxRatio, nSPCreatureAnim::creature_instance_data* pCreature)
{
    typedef eastl::vector<unsigned long, eastl::sp_vector_allocator> FeetIdcs;
    const uint32_t numVertebrae = mVertebrae.size();
    dynamics_vertebra* pHead = 0;
    uint32_t numFeet = 0;
    dynamics_vertebra* pTail = 0;

    if ((*(const GroundBodyCount* const*)&pCreature->static_data)->mNumGroundBodies != 0) {
        for (uint32_t i = 0; i < numVertebrae; ++i) {
            dynamics_vertebra* const pVertebra = &mVertebrae[i];
            const bool onGround = ((const VertebraBody*)pVertebra->mBodyPtr)->mOnGround;
            if (onGround) {
                if (pHead == 0)
                    pHead = pVertebra;
                pTail = pVertebra;
            }
            if (pHead != 0 && pTail != 0 && (!onGround || i == numVertebrae - 1)) {
                numFeet += ((Anim_s009d_a640*)this)->A630((::Solver**)pCreature, (Bone**)pHead, (Bone**)pTail, numFeet);
                pTail = 0;
                pHead = 0;
            }
        }
    } else {
        ((Anim_s009d_a640*)this)->A630((::Solver**)pCreature, (Bone**)&mVertebrae[0], (Bone**)&mVertebrae[numVertebrae - 1], 0);
    }

    FUN_009db0b0((Elem*)mGroups.begin(), (Elem*)mGroups.end(), Compare());

    const uint32_t numGroups = mGroups.size();
    if (numGroups > 1) {
        dynamics_phasegroup* const pGroups = mGroups.begin();
        const float longest = ((nSPCreatureAnimDynamics*)pGroups)->getMinBoneValue();
        uint32_t split = 1;
        for (; split < numGroups; ++split) {
            if (longest / ((nSPCreatureAnimDynamics*)&pGroups[split])->getMinBoneValue() > maxRatio)
                break;
        }
        if (split > 1) {
            const float shortest = ((nSPCreatureAnimDynamics*)&pGroups[split - 1])->getMinBoneValue();
            const uint32_t numScaled = split - 1;
            if (0 < numScaled) {
                dynamics_phasegroup* pGroup = pGroups;
                for (uint32_t i = 0; i < numScaled; ++pGroup, ++i) {
                    const float scale = shortest / ((nSPCreatureAnimDynamics*)pGroup)->getMinBoneValue();
                    const FeetIdcs& feetIdcs = pGroups[i].mFeetIdcs;
                    const uint32_t numIdcs = feetIdcs.size();
                    for (uint32_t j = 0; j < numIdcs; ++j)
                        ScaleStepLength(&((RetailDynamicsFoot*)mFeet.mpBegin)[feetIdcs[j]], scale);
                }
            }
        }
    }

    FUN_009db140((Elem*)mGroups.begin(), (Elem*)mGroups.end(), Compare());

    for (uint32_t i = 0; i < numGroups; ++i) {
        const FeetIdcs& feetIdcs = mGroups[i].mFeetIdcs;
        const uint32_t numIdcs = feetIdcs.size();
        for (uint32_t j = 0; j < numIdcs; ++j)
            ((RetailDynamicsFoot*)mFeet.mpBegin)[feetIdcs[j]].f_c4 = (int)i;
    }
}

// @ 0x009dba20
void Blend9::Pos(const Blend9* a, float t, const Blend9* b)
{
    float inv = 1.0f - t;
    v[0] = a->v[0] * inv + b->v[0] * t;
    v[1] = a->v[1] * inv + b->v[1] * t;
    v[2] = a->v[2] * inv + b->v[2] * t;
}

// Animation curve helpers (slice s009dc760).  The find/eval members are defined in
// this translation unit; their names have no address claim, so targets.py leaves
// the calls alone.
extern float g_f3;               // 0x013eb95c  3.0f
extern float g_f2p32;            // 0x013f4fd0  4294967296.0f  (negative int -> float fixup)
extern float g_fEps;             // 0x01447c88  1e-6f
extern float g_fAlmost1;         // 0x01447ccc  ~1.0f
extern void* g_vtbl_c0;          // 0x01447cc0  (3-component curve key, stride 0x44)
extern void* g_vtbl_c4;          // 0x01447cc4  (curve key, stride 0x58)
extern void* g_vtbl_c8;          // 0x01447cc8  (curve key, stride 0x1c)
struct Curve3c44 {
    void __thiscall Find(float t, int* out);                     // 0x009dc860
    void __thiscall Eval(void* out, float t, int* range);        // 0x009dc930
    void* __thiscall Sample(void* out, float t);                 // 0x009dcc50
};
struct Curve1c58 {
    void __thiscall Find(float t, int* out);                     // 0x009dcc90
    void __thiscall Eval(void* out, float t, int* range);        // 0x009dcd60
    void* __thiscall Sample(void* out, float t);                 // 0x009dd0c0
};
struct Curve1c1c {
    void __thiscall Find(float t, int* out);                     // 0x009dd100
    void __thiscall Eval(void* out, float t, int* range);        // 0x009dd1d0
    void* __thiscall Sample(void* out, float t);                 // 0x009dd440
};

// globals this file uses, with the values the game starts with
float g_m1 = -1.0f;  // 0x013eb1bc
float g_2 = 2.0f;  // 0x01470f1c
int g_15509f0 = 1;  // 0x015509f0
float g_2pi = 6.2831855f;  // 0x0155145c

#include "eastl/memory.h"
