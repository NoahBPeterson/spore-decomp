// src/game/SPCreatureAnim/ik_solver.cpp -- migrated from slice(s) s009f9b40, s009e5070, s009f16a0, s009ecac0, s009e5f50, s009f2970, s009f1990, s009f09a0, s009eddc0, s009ec360 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/ik_solver.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <math.h>
#include <stddef.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "checkerlib/matrix_3x3.h"
#include "nSPCreatureAnim/gait_record_static_data.h"
#include <string.h>
inline void* operator new(unsigned int, void* p) { return p; }
void PerpPair(float*, float*, float*);  // 0x009a4a70

#pragma intrinsic(sin, cos, atan2, sqrt, fabs, pow)

typedef rw::math::fpu::Vector3Template<float, 0> Vec3;

struct Quat {
    float x, y, z, w;
    Quat* __thiscall FromAxisSC(const Vec3* axis, float s, float c, int flag); // 0x009edcf0
};

struct Mat3 {
    float m[9];
    float& operator()(int row, int col) { return m[row * 3 + col]; }
    void __thiscall RotateY(float angle);                                      // 0x009e5f50
    void __thiscall SetAxisCosSin(const Vec3& axis, float c, float s);         // 0x009e6cf0
};

// unnamed retail callees and globals (address in the comment)
namespace nSPCreatureAnim { float __cdecl SmoothBlend(float a, float b, float t); }          // 0x009b01e0
__forceinline float Smoothstep(float a, float b, float t) { return nSPCreatureAnim::SmoothBlend(a, b, t); }
#include "cSPVector3.h"
#include "cSPQuaternion.h"
namespace nSPCreatureAnim { cSPVector3 __cdecl QuatRotate(const cSPQuaternion& q, const cSPVector3& v); }   // 0x0099c1a0
typedef Vec3* (__cdecl *QuatRotateOut)(Vec3* out, const Quat* q, const Vec3* v);
__forceinline Vec3* QuaternionVectorTransform(Vec3* out, const Quat* q, const Vec3* v) { return ((QuatRotateOut)&nSPCreatureAnim::QuatRotate)(out, q, v); }
extern "C" Quat* __cdecl checkerlib_matrix_to_quaternion(Quat* out, const Mat3* m) throw(...);                         // 0x009a4f10
Mat3 Matrix33_Multiply(const Mat3& a, const Mat3& b);                                           // 0x009e5c30
namespace checkerlib { static vector_3 SolvePlaneTarget(const vector_3& off, const vector_3& anchor, const vector_3& n, float d); }   // 0x009ed8c0
extern "C" Quat* __cdecl QuaternionFromTwoVectors(Quat* out, const Vec3* a, const Vec3* b, int flag); // 0x009ac7a0

int g_splineMinCount = 3;    // 0x01550a3c
int g_ikUseRatioScale = 0;   // 0x0166bffc
float g_ikRatioScale = 1.0f;      // 0x01550a58
float g_ikPushRange = 0.3f;       // 0x01550a08
float g_ikHeavyWeight = 50.0f;     // 0x01550a04
extern float kLimbRatioGain;         // 0x01550a10
float g_leashExtra = 0.12f;        // 0x01550a14
float g_leashAlt = 0.0f;          // 0x0166bff4
int g_collideFlag = 1;       // 0x01550a68
int g_holdEnabled = 1;       // 0x01550ad4
float g_blend = 0.0f;             // 0x0166c000

// IK solver tunables and debug switches
float g_IKSpineCollinearTolerance = 0.01f;    // 0x01550a0c
float g_IKSpineGoalInvMass = 0.1f;    // 0x01550a18
int g_IKSpineIterations = 5;    // 0x01550a1c
int g_IKParticleIterations = 5;    // 0x01550a20
int g_IKEnforceAltitudes = 1;    // 0x01550a24
float g_IKInheritGoalsMin = 0.48f;    // 0x01550a2c
float g_IKInheritGoalsRate = 0.3f;    // 0x01550a30
float g_IKInheritGoalsBias = 0.4f;    // 0x01550a34
int g_IKRelaxSpineAlphas = 1;    // 0x01550a38
int g_IKDebugConstraintLimit = -1;    // 0x01550a40
int g_IKSpineSoftMode = 1;    // 0x01550a44
int g_IKPermuteAltitudesNum = 1;    // 0x01550a48
int g_IKAltitudeNormalize = 1;    // 0x01550a4c
int g_IKMaxSerialConstraintCount = 256;    // 0x01550a50
float g_IKSpineSoftAlphaScale = 0.2f;    // 0x01550a54
float g_IKInheritGoalsExponent = 0.5f;    // 0x01550a5c
float g_tension = 1.5f;    // 0x01550a64
bool g_IKOrderConstraintsBackward = true;    // 0x01551630
bool g_IKOrderLeavesFirst = true;    // 0x01551631
int g_IKDebugSplines = 0;    // 0x0166bff8
void* g_IKDebugCreature = 0;    // 0x0166c948 (creature instance data)

static const float g_negOne = -1.0f;      // 0x013eb1bc (-1.0f)
extern "C" const float DAT_01485720;   // 0x01485720
extern const float g_01470f1c;   // 0x01470f1c
static const float g_IKConst84 = 4.0f;   // 0x014853e0
static const float g_IKConst1c = -2.0f;   // 0x013ef61c

// Retail nSPCreatureAnim::creature_body_static_data (0x468 bytes; differs from dev header layout)
struct BodyStatic {
    uint8_t  pad000[0x114];
    float    radiusScale;               // +0x114
    float    restQ[4];                  // +0x118
    float    restRelQ[4];               // +0x128
    uint8_t  pad138[0x144 - 0x138];
    Vec3     pivot;                     // +0x144
    uint32_t flags;                     // +0x150
    uint8_t  pad154[0x204 - 0x154];
    uint32_t first_child_bidx;          // +0x204
    uint32_t num_children;              // +0x208
    uint32_t num_all_children;          // +0x20c
    uint8_t  pad210[0x344 - 0x210];
    Vec3     offset;                    // +0x344
    Vec3     local_pos;                 // +0x350
};

// Retail nSPCreatureAnim::creature_body_instance_data (700 / 0x2bc bytes; differs from dev header layout)
struct Body {
    BodyStatic* static_data;            // +0x000
    uint32_t    pad004;
    Body*       parent;                 // +0x008
    uint8_t     pad00c[0x38 - 0x0c];
    uint8_t     dirty;                  // +0x038
    uint8_t     pad039[0x78 - 0x39];
    float       f078;                   // +0x078
    uint8_t     pad07c[0x144 - 0x7c];
    int         holdCount;              // +0x144
    uint8_t     pad148[0x190 - 0x148];
    Vec3        pivotPos;               // +0x190
    Quat        quat;                   // +0x19c
    uint8_t     goal_mode;              // +0x1ac (low 3 bits)
    uint8_t     pad1ad[2];
    uint8_t     goal_count;             // +0x1af (bidx for mode 2, count for modes 1/3)
    Vec3        pos;                    // +0x1b0 (particle)
    Vec3        particle_rest;          // +0x1bc
    Vec3        particle_goal;          // +0x1c8
    Vec3        prev;                   // +0x1d4
    uint8_t     pad1e0[0x1fc - 0x1e0];
    uint8_t     particle_valid;         // +0x1fc
    uint8_t     push_out;               // +0x1fd
    uint8_t     pad1fe[0x210 - 0x1fe];
    float       boneRadius;             // +0x210
    float       radius;                 // +0x214
    uint8_t     pad218[0x234 - 0x218];
    uint8_t     active;                 // +0x234
    uint8_t     pad235[3];
    int         solveMode;              // +0x238
    float       turnLimit;              // +0x23c
    uint32_t    pad240;
    int         noEase;                 // +0x244
    uint8_t     pad248[0x254 - 0x248];
    float       t;                      // +0x254
    Vec3        offset;                 // +0x258
    Vec3        splinePos;              // +0x264
    Quat        localRot;               // +0x270
    uint8_t     pad280[0x2a0 - 0x280];
    uint8_t     hasPlane;               // +0x2a0
    uint8_t     pad2a1[3];
    Vec3        planeN;                 // +0x2a4
    Vec3        planeP;                 // +0x2b0
};

struct SplineCtx {                      // one chain spline, 0x10c bytes
    Body*    end;                       // +0x00
    Body*    start;                     // +0x04
    uint8_t  pad008[0x1c - 0x08];
    Vec3     endVel;                    // +0x1c
    Vec3     endAcc;                    // +0x28
    Vec3     endTan;                    // +0x34
    Vec3     endUp;                     // +0x40
    Vec3     startVel;                  // +0x4c
    Vec3     startAcc;                  // +0x58
    Vec3     startTan;                  // +0x64
    Vec3     startUp;                   // +0x70
    uint8_t  pad07c[0x94 - 0x7c];
    uint32_t flags;                     // +0x94  0x800: do not scale end derivatives by distance
    uint8_t  pad098[0xc8 - 0x98];
    float    length;                    // +0xc8
    int      count;                     // +0xcc
    uint8_t  pad0d0[0x10c - 0xd0];
};

// Retail nSPCreatureAnim::creature_instance_data (relevant IK fields)
struct Creature {
    uint8_t    pad000[0x18];
    Vec3       offset;                  // +0x018
    uint8_t    pad024[0x3c - 0x24];
    Quat       orientation;             // +0x03c
    uint8_t    pad04c[0x70 - 0x4c];
    float      scale;                   // +0x070
    uint8_t    pad074[0xe8 - 0x74];
    Vec3       position;                // +0x0e8
    Vec3       up;                      // +0x0f4
    uint8_t    pad100[0x24c - 0x100];
    SplineCtx* splineCtxBegin;          // +0x24c
    SplineCtx* splineCtxEnd;            // +0x250
    uint8_t    pad254[0x2e4 - 0x254];
    Body*      bodies;                  // +0x2e4
    Body*      bodiesEnd;               // +0x2e8
    uint8_t    pad2ec[0x168c - 0x2ec];
    char       enabled;                 // +0x168c
    uint8_t    pad168d[0x1794 - 0x168d];
    char       hold;                    // +0x1794
};

struct IKContext {
    Creature* creature;                 // +0x00
    Quat*     rootQuat;                 // +0x04
    Vec3      planeNormal;              // +0x08
    Vec3      planePoint;               // +0x14
    float     d;                        // +0x20

    void __thiscall Update(Body* p);                    // 0x009f1990
    void __thiscall UpdateBone(Body* p);                // 0x009ecac0
    void __thiscall WriteParticles(BodyStatic** ppBody);// 0x009f2970
    void ComputeBodyParticles(Body* node);              // 0x009f1730
    void FollowBodyRig(Body* node);                     // 0x009f16a0
};

struct ScaleSrc { uint8_t pad[0x70]; float scale; };
struct ScaleOwner { ScaleSrc* src; };

struct GoalState {
    unsigned char mFlags;                               // +0x00
    unsigned char mReserved;                            // +0x01
    unsigned char mIndex;                               // +0x02
    unsigned char mCount;                               // +0x03

    void Reset();                                       // 0x009e6740
    void MergeThisBIdx(unsigned childIdx);              // 0x009e6750
    void MergeChild(unsigned childState, unsigned childIdx); // 0x009e67c0
};

struct IkBonePair {
    Body*    mAim;                                      // +0x000
    Body*    mTarget;                                   // +0x004
    Vec3*    mAimSub;                                   // +0x008
    Vec3*    mTargetSub;                                // +0x00c
    float    mWeight;                                   // +0x010
    float    mBoneALength;                              // +0x014
    float    mBoneBLength;                              // +0x018
    float    mPosA[3];                                  // +0x01c
    float    mPosB[3];                                  // +0x028
    float    mPosC[3];                                  // +0x034
    float    mPosD[3];                                  // +0x040
    float    mPosE[3];                                  // +0x04c
    float    mPosF[3];                                  // +0x058
    float    mPosG[3];                                  // +0x064
    float    mPosH[3];                                  // +0x070
    float    mPosI[3];                                  // +0x07c
    float    mRadiiCacheA;                              // +0x088
    float    mCachedALength;                            // +0x08c
    float    mCachedBLength;                            // +0x090
    unsigned mMode;                                     // +0x094
    float    mCoef98;                                   // +0x098
    float    mCoef9c;                                   // +0x09c
    float    mCoefA0;                                   // +0x0a0
    float    mCoefA4;                                   // +0x0a4
    float    mCoefA8;                                   // +0x0a8
    float    mCoefAc;                                   // +0x0ac
    float    mCoefB0;                                   // +0x0b0
    float    mCoefB4;                                   // +0x0b4
    float    mCoefB8;                                   // +0x0b8
    float    mCoefBc;                                   // +0x0bc
    float    mCoefC0;                                   // +0x0c0
    float    mCoefC4;                                   // +0x0c4
    uint8_t  pad0c8[0x0cc - 0x0c8];
    unsigned mCC;                                       // +0x0cc
    unsigned mD0;                                       // +0x0d0
    unsigned mD4;                                       // +0x0d4
    uint8_t  pad0d8[0x108 - 0x0d8];
    unsigned m108;                                      // +0x108

    IkBonePair* Construct(Body* aim, Body* target, float weight, unsigned mode);     // 0x009e68f0
    IkBonePair* ConstructEx(Body* aim, Vec3* aimSub, float aLen, Body* target,
                            Vec3* targetSub, float bLen, float weight, unsigned mode); // 0x009e6a20
    void BuildCoefficients(float a, float b, float c, float d);                      // 0x009e6b40
};

struct IkCreature {
    uint8_t  pad00[0x18c];
    unsigned m18c;                                      // +0x18c
    uint8_t  pad190[0x1c8 - 0x190];
    float    m1c8;                                      // +0x1c8
    float    m1cc;                                      // +0x1cc
    float    m1d0;                                      // +0x1d0
    uint8_t  pad1d4[0x1fc - 0x1d4];
    uint8_t  m1fc;                                      // +0x1fc
    uint8_t  m1fd;                                      // +0x1fd
    uint8_t  pad1fe[0x224 - 0x1fe];
    unsigned m224;                                      // +0x224
    unsigned m228;                                      // +0x228
    unsigned m22c;                                      // +0x22c
    unsigned m230;                                      // +0x230
    uint8_t  m234;                                      // +0x234
    uint8_t  m235;                                      // +0x235
    unsigned m238;                                      // +0x238
    float    m23c;                                      // +0x23c
    unsigned m240;                                      // +0x240
    unsigned m244;                                      // +0x244
    uint8_t  pad248[0x264 - 0x248];
    float    m264;                                      // +0x264
    float    m268;                                      // +0x268
    float    m26c;                                      // +0x26c

    void ClearIkCache();                                // 0x009e6c60
};

void __stdcall ReconstructSpineSpline(ScaleOwner* so, SplineCtx* ctx); // 0x009eddc0
void __stdcall IKRigidFollow(IKContext* ctx, Body* self);                // 0x009f09a0
static void __stdcall AccumulateReference(Body* self, Body* other, Vec3* sumGoal, Vec3* sumCur,
                                        float* ratio, float* weight);    // 0x009ed370

static __forceinline void SetColumns(Mat3& m, const float* a, const float* b, const float* c)
{
    int i = 0;
    do {
        m.m[i * 3 + 0] = a[i];
        m.m[i * 3 + 1] = b[i];
        m.m[i * 3 + 2] = c[i];
    } while (++i < 3);
}

// Matrix copy, one column per turn: retail keeps it a loop.
static __forceinline void CopyColumns(Mat3& d, const Mat3& s)
{
    int i = 0;
    do {
        d.m[i] = s.m[i];
        d.m[i + 3] = s.m[i + 3];
        d.m[i + 6] = s.m[i + 6];
    } while (++i < 3);
}

static __forceinline void QuatMul(Quat& o, const Quat& q, const Quat& r)
{
    o.x = ((q.w * r.x + q.x * r.w) - q.z * r.y) + q.y * r.z;
    o.y = ((q.w * r.y + q.z * r.x) + q.y * r.w) - q.x * r.z;
    o.z = ((q.z * r.w - q.y * r.x) + q.w * r.z) + q.x * r.y;
    o.w = ((q.w * r.w - q.x * r.x) - q.y * r.y) - q.z * r.z;
}

static __forceinline void QuatToMat3(Mat3& o, float x, float y, float z, float w)
{
    o.m[0] = 1.0f - (z * z + y * y) * 2.0f;
    o.m[1] = (y * x - w * z) * 2.0f;
    o.m[2] = (w * y + z * x) * 2.0f;
    o.m[3] = (w * z + y * x) * 2.0f;
    o.m[4] = 1.0f - (z * z + x * x) * 2.0f;
    o.m[5] = (z * y - w * x) * 2.0f;
    o.m[6] = (z * x - w * y) * 2.0f;
    o.m[7] = (w * x + z * y) * 2.0f;
    o.m[8] = 1.0f - (y * y + x * x) * 2.0f;
}

static __forceinline void UpdatePivotPos(Body* b, ScaleOwner* so)
{
    float s = so->src->scale;
    float vx = b->static_data->pivot.x * s;
    float vy = b->static_data->pivot.y * s;
    float vz = b->static_data->pivot.z * s;
    float x = b->quat.x, y = b->quat.y, z = b->quat.z, w = b->quat.w;
    b->pivotPos.x = b->pos.x - ((((z * x + y * w) * vz + (y * x - z * w) * vy)
                                 + (-(z * z) + -(y * y)) * vx) * 2.0f + vx);
    b->pivotPos.y = b->pos.y - ((((z * y - x * w) * vz + (y * x + z * w) * vx)
                                 + (-(z * z) + -(x * x)) * vy) * 2.0f + vy);
    b->pivotPos.z = b->pos.z - ((((z * y + x * w) * vy + (z * x - y * w) * vx)
                                 + (-(y * y) + -(x * x)) * vz) * 2.0f + vz);
}

static __forceinline Vec3 RotateByInverse(const Quat& q, const Vec3& v)
{
    float x = q.x, y = q.y, z = q.z, w = q.w;
    Vec3 r;
    r.x = 2.0f * (-(y * y + z * z) * v.x + (x * y + z * w) * v.y + (x * z - y * w) * v.z) + v.x;
    r.y = 2.0f * ((x * y - z * w) * v.x - (x * x + z * z) * v.y + (y * z + x * w) * v.z) + v.y;
    r.z = 2.0f * ((x * z + y * w) * v.x + (y * z - x * w) * v.y - (x * x + y * y) * v.z) + v.z;
    return r;
}

static inline float rsqrt_fast(float x)
{
    union { float f; int i; } u;
    u.i = 0x5f375a86 - (((int)x) >> 1);
    float y = u.f;
    return (1.5f - ((x * 0.5f) * y) * y) * y;
}

// ---- items of slice s009e5f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_negOne;                            // 0x013eb1bc (-1.0f)
extern const float HK_REAL_ONE;                         // 0x01485720
extern const float g_IKConst70;                         // 0x01470f1c
extern const float g_IKConst84;                         // 0x014853e0
extern const float g_IKConst1c;                         // 0x013ef61c
#pragma intrinsic(fabs)
#pragma intrinsic(sin, cos)
struct GoalState_s009e_5f50 {
    unsigned char mFlags;                               // +0x00
    unsigned char mPad01;                               // +0x01
    unsigned char mIndex;                               // +0x02
    unsigned char mCount;                               // +0x03

    void Reset();                                       // 0x009e6740
    void MergeThisBIdx(unsigned childIdx);              // 0x009e6750
    void MergeChild(unsigned childState, unsigned childIdx); // 0x009e67c0
};
struct IkBone {
    unsigned char pad00[0x210];
    float mBoneRadius;                                  // +0x210
    unsigned char pad214[0x234 - 0x214];
    unsigned char mDirty;                               // +0x234
};
struct IkBonePair_s009e_5f50 {
    IkBone*       mAim;                                 // +0x000
    IkBone*       mTarget;                              // +0x004
    IkBone*       mAimSub;                              // +0x008  = mAim + 0x1b0
    IkBone*       mTargetSub;                           // +0x00c  = mTarget + 0x1b0 (Construct)
                                                        //           or arg5 (ConstructEx)
    float         mWeight;                              // +0x010
    float         mBoneALength;                         // +0x014  = mAim->mBoneRadius
    float         mBoneBLength;                         // +0x018  = mTarget->mBoneRadius
    float         mPosA[3];                             // +0x01c
    float         mPosB[3];                             // +0x028
    float         mPosC[3];                             // +0x034
    float         mPosD[3];                             // +0x040
    float         mPosE[3];                             // +0x04c
    float         mPosF[3];                             // +0x058
    float         mPosG[3];                             // +0x064
    float         mPosH[3];                             // +0x070
    float         mPosI[3];                             // +0x07c
    float         mRadiiCacheA;                         // +0x088
    float         mCachedALength;                       // +0x08c  = mAim->mBoneRadius
    float         mCachedBLength;                       // +0x090  = mTarget->mBoneRadius
    unsigned      mMode;                                // +0x094
    float         mCoef98;                              // +0x098
    float         mCoef9c;                              // +0x09c
    float         mCoefA0;                              // +0x0a0
    float         mCoefA4;                              // +0x0a4
    float         mCoefA8;                              // +0x0a8
    float         mCoefAc;                              // +0x0ac
    float         mCoefB0;                              // +0x0b0
    float         mCoefB4;                              // +0x0b4
    float         mCoefB8;                              // +0x0b8
    float         mCoefBc;                              // +0x0bc
    float         mCoefC0;                              // +0x0c0
    float         mCoefC4;                              // +0x0c4
    unsigned char pad0c8[(0x0cc - 0x0c8)];
    unsigned      mCC;                                  // +0x0cc
    unsigned      mD0;                                  // +0x0d0
    unsigned      mD4;                                  // +0x0d4
    unsigned char padD8[(0x108 - 0x0d8)];
    unsigned      m108;                                 // +0x108

    void Construct(IkBone* aim, IkBone* target, float weight, unsigned mode);      // 0x009e68f0
    void ConstructEx(IkBone* aim, IkBone* aimSub, float aLen, IkBone* target,
                     IkBone* targetSub, float bLen, float weight, unsigned mode); // 0x009e6a20
    void BuildCoefficients(float a, float b, float c, float d);                    // 0x009e6b40
};
struct IkCreature_s009e_5f50 {
    unsigned char pad00[0x18c];
    unsigned      m18c;                                 // +0x18c
    unsigned char pad190[0x1c8 - 0x190];
    float         m1c8;                                 // +0x1c8
    float         m1cc;                                 // +0x1cc
    float         m1d0;                                 // +0x1d0
    unsigned char pad1d4[0x1fc - 0x1d4];
    unsigned char m1fc;                                 // +0x1fc
    unsigned char m1fd;                                 // +0x1fd
    unsigned char pad1fe[0x224 - 0x1fe];
    unsigned      m224;                                 // +0x224
    unsigned      m228;                                 // +0x228
    unsigned      m22c;                                 // +0x22c
    unsigned      m230;                                 // +0x230
    unsigned char m234;                                 // +0x234
    unsigned char m235;                                 // +0x235
    unsigned      m238;                                 // +0x238
    float         m23c;                                 // +0x23c
    unsigned      m240;                                 // +0x240
    unsigned      m244;                                 // +0x244
    unsigned char pad248[0x264 - 0x248];
    float         m264;                                 // +0x264
    float         m268;                                 // +0x268
    float         m26c;                                 // +0x26c

    void ClearIkCache();                                // 0x009e6c60
};
// ---- items of slice s009e5f50 end

// ---- items of slice s009f9b40_lift begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned char g_015509fc[];
extern "C" unsigned char g_01550a28[];
// ---- items of slice s009f9b40_lift end

// @ 0x009e5c30
// conjugation: transpose(a) * b * a
__declspec(noinline) Mat3 Matrix33_Multiply(const Mat3& a, const Mat3& b)
{
    Mat3 r;
    r(0, 0) = (a.m[0] * b.m[0] + a.m[3] * b.m[3] + a.m[6] * b.m[6]) * a.m[0]
            + (a.m[0] * b.m[1] + a.m[3] * b.m[4] + a.m[6] * b.m[7]) * a.m[3]
            + (a.m[0] * b.m[2] + a.m[3] * b.m[5] + a.m[6] * b.m[8]) * a.m[6];
    r(0, 1) = (a.m[0] * b.m[0] + a.m[3] * b.m[3] + a.m[6] * b.m[6]) * a.m[1]
            + (a.m[0] * b.m[1] + a.m[3] * b.m[4] + a.m[6] * b.m[7]) * a.m[4]
            + (a.m[0] * b.m[2] + a.m[3] * b.m[5] + a.m[6] * b.m[8]) * a.m[7];
    r(0, 2) = (a.m[0] * b.m[0] + a.m[3] * b.m[3] + a.m[6] * b.m[6]) * a.m[2]
            + (a.m[0] * b.m[1] + a.m[3] * b.m[4] + a.m[6] * b.m[7]) * a.m[5]
            + (a.m[0] * b.m[2] + a.m[3] * b.m[5] + a.m[6] * b.m[8]) * a.m[8];
    r(1, 0) = (a.m[1] * b.m[0] + a.m[4] * b.m[3] + a.m[7] * b.m[6]) * a.m[0]
            + (a.m[1] * b.m[1] + a.m[4] * b.m[4] + a.m[7] * b.m[7]) * a.m[3]
            + (a.m[1] * b.m[2] + a.m[4] * b.m[5] + a.m[7] * b.m[8]) * a.m[6];
    r(1, 1) = (a.m[1] * b.m[0] + a.m[4] * b.m[3] + a.m[7] * b.m[6]) * a.m[1]
            + (a.m[1] * b.m[1] + a.m[4] * b.m[4] + a.m[7] * b.m[7]) * a.m[4]
            + (a.m[1] * b.m[2] + a.m[4] * b.m[5] + a.m[7] * b.m[8]) * a.m[7];
    r(1, 2) = (a.m[1] * b.m[0] + a.m[4] * b.m[3] + a.m[7] * b.m[6]) * a.m[2]
            + (a.m[1] * b.m[1] + a.m[4] * b.m[4] + a.m[7] * b.m[7]) * a.m[5]
            + (a.m[1] * b.m[2] + a.m[4] * b.m[5] + a.m[7] * b.m[8]) * a.m[8];
    r(2, 0) = (a.m[2] * b.m[0] + a.m[5] * b.m[3] + a.m[8] * b.m[6]) * a.m[0]
            + (a.m[2] * b.m[1] + a.m[5] * b.m[4] + a.m[8] * b.m[7]) * a.m[3]
            + (a.m[2] * b.m[2] + a.m[5] * b.m[5] + a.m[8] * b.m[8]) * a.m[6];
    r(2, 1) = (a.m[2] * b.m[0] + a.m[5] * b.m[3] + a.m[8] * b.m[6]) * a.m[1]
            + (a.m[2] * b.m[1] + a.m[5] * b.m[4] + a.m[8] * b.m[7]) * a.m[4]
            + (a.m[2] * b.m[2] + a.m[5] * b.m[5] + a.m[8] * b.m[8]) * a.m[7];
    r(2, 2) = (a.m[2] * b.m[0] + a.m[5] * b.m[3] + a.m[8] * b.m[6]) * a.m[2]
            + (a.m[2] * b.m[1] + a.m[5] * b.m[4] + a.m[8] * b.m[7]) * a.m[5]
            + (a.m[2] * b.m[2] + a.m[5] * b.m[5] + a.m[8] * b.m[8]) * a.m[8];
    return r;
}

#include <math.h>
float* NormalizeVec3(float* out, const float* v, float* lengthOut);   // 0x009a49d0
float* __cdecl FUN_0099c0b0(float* out, const float* a, const float* b);   // 0x0099c0b0
namespace checkerlib { class vector_4; vector_4 __cdecl Normalize(const vector_4& q, float* pLength); }   // 0x0099cae0
namespace mig_s009e5f50 {
// checkerlib 4x4 Gauss-Jordan solver (A x = B in place, partial pivoting, B = numRhs 4-vectors).
// Built /O2 /arch:SSE.  cl itself unrolls the simple loops by four.
#pragma intrinsic(fabs)
#pragma intrinsic(sin, cos)

namespace checkerlib
{
class vector_4_s009e_5f50
{
public:
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
};
class matrix_4x4
{
public:
    float el[16];
    float& operator()(int row, int col) { return el[row * 4 + col]; }
};

inline void SwapF(float& a, float& b) { float t = b; b = a; a = t; }

// @ 0x009e6040
// returns false when the matrix is singular.
__declspec(noinline) bool LinearSolveInPlace(matrix_4x4& m, vector_4_s009e_5f50* bv, int numRhs)
{
    const int N = 4;
    int i, j;

    for (int k = 0; k < N; ++k)
    {
        // pivot search over column k
        float best = 1.1754944e-38f;
        int piv = N;
        for (i = k; i < N; ++i)
        {
            float v = (float)fabs(m(i, k));
            if (best < v) { best = v; piv = i; }
        }
        if (piv >= N)
            return false;

        if (piv != k)
        {
            for (j = k; j < N; ++j)
                SwapF(m(k, j), m(piv, j));
            for (j = 0; j < numRhs; ++j)
                SwapF(bv[j](k), bv[j](piv));
        }

        float p = m(k, k);
        if (fabs(p) < 1e-6)
            return false;
        float inv = 1.0f / p;

        // scale the pivot row
        for (j = k + 1; j < N; ++j)
            m(k, j) *= inv;
        for (j = 0; j < numRhs; ++j)
            bv[j](k) *= inv;

        // eliminate below
        for (i = k + 1; i < N; ++i)
        {
            float f = m(i, k);
            for (j = k + 1; j < N; ++j)
            {
                const float d = m(i, j);
                m(i, j) = d - m(k, j) * f;
            }
            for (j = 0; j < numRhs; ++j)
            {
                float& d = bv[j](i);
                d -= bv[j](k) * f;
            }
        }
    }

    // back substitution
    for (i = N - 1; i >= 0; --i)
    {
        for (int jj = N - 1; jj > i; --jj)
        {
            for (int n = 0; n < numRhs; ++n)
                bv[n](i) -= bv[n](jj) * m(i, jj);
        }
    }
    return true;
}

class matrix_3x3_s009e_5f50
{
public:
    float el[9];

    // (defined below, 0x009e5f50)
    // Post-multiply by a rotation about the Y axis: this = this * Ry(angle).
    matrix_3x3_s009e_5f50& ConcatenateYRotation(float angle);
};

// @ 0x009e5f50
__declspec(noinline) matrix_3x3_s009e_5f50& matrix_3x3_s009e_5f50::ConcatenateYRotation(float angle)
{
    const float s = (float)sin(angle);
    const float c = (float)cos(angle);
    const float n0 = el[6] * c - el[0] * s;
    const float n1 = el[7] * c - el[1] * s;
    const float n2 = el[8] * c - el[2] * s;
    el[0] = el[0] * c + el[6] * s;
    el[1] = el[1] * c + el[7] * s;
    el[2] = el[2] * c + el[8] * s;
    el[6] = n0;
    el[7] = n1;
    el[8] = n2;
    return *this;
}
} // namespace checkerlib
} // namespace mig_s009e5f50

__forceinline void Mat3::RotateY(float angle) { ((mig_s009e5f50::checkerlib::matrix_3x3_s009e_5f50*)this)->ConcatenateYRotation(angle); }


// @ 0x009e6740
void GoalState::Reset()
{
    mFlags = 4;
    mReserved = 0;
    mIndex = 0xff;
    mCount = 0xff;
}

// @ 0x009e6750
void GoalState::MergeThisBIdx(unsigned childIdx)
{
    switch ((mFlags & 7) - 1)
    {
    case 2:
        mFlags = (unsigned char)((mFlags & 0xf9) | 0x11);
        ++mCount;
        mIndex = 0xff;
        break;
    case 0:
        mFlags |= 0x10;
        ++mCount;
        break;
    case 1:
        mFlags = (unsigned char)((mFlags & 0xf9) | 0x11);
        mCount = 2;
        mIndex = 0xff;
        break;
    case 3:
        mFlags = 0x10;
        mCount = (unsigned char)childIdx;
        mIndex = 0xff;
        break;
    }
}

// @ 0x009e67c0
__declspec(noinline) void GoalState::MergeChild(unsigned childState, unsigned childIdx)
{
    unsigned char childFlags = (unsigned char)childState;
    if ((childFlags & 7) == 4)
        return;

    switch (mFlags & 7)
    {
    case 3:
        if (childIdx != mIndex)
        {
            mFlags = (mFlags & 0xf9) | 1;
            mIndex = 0xff;
        }
        // fall through to the shared tail
    case 1:
        switch (childFlags & 7)
        {
        case 1:
        case 3:
            mCount += (unsigned char)(childState >> 24);
            break;
        case 0:
        case 2:
            ++mCount;
            break;
        }
        return;
    case 0:
        mFlags = (mFlags & 0xf9) | 1;
        mIndex = 0xff;
        mCount = 1;
        switch (childFlags & 7)
        {
        case 1:
        case 3:
            mCount = (unsigned char)(childState >> 24) + 1;
            break;
        case 0:
        case 2:
            mCount = 2;
            break;
        }
        return;
    case 2:
        mCount = 1;
        if (childIdx == mIndex)
            mFlags = (mFlags & 0xfb) | 3;
        else
        {
            mFlags = (mFlags & 0xf9) | 1;
            mIndex = 0xff;
        }
        switch (childFlags & 7)
        {
        case 1:
        case 3:
            mCount = (unsigned char)(childState >> 24) + 1;
            break;
        case 0:
        case 2:
            mCount = 2;
            break;
        }
        return;
    case 4:
        mFlags = (unsigned char)((childFlags & 1) | 2);
        mCount = (unsigned char)(childState >> 24);
        mIndex = (unsigned char)childIdx;
        return;
    default:
        return;
    }
}

// @ 0x009e68f0
IkBonePair* IkBonePair::Construct(Body* aim, Body* target, float weight, unsigned mode)
{
    Body* aimBody = *(Body* volatile*)&aim;
    _ReadWriteBarrier();
    Body* targetBody = *(Body* volatile*)&target;
    mTarget = targetBody;
    _ReadWriteBarrier();
    mAim = aimBody;
    _ReadWriteBarrier();
    float w = weight;
    _ReadWriteBarrier();
    mWeight = w;
    Vec3** targetSubSlot = &mTargetSub;
    *targetSubSlot = &targetBody->pos;
    mAimSub = &aimBody->pos;
    mPosA[2] = 0.0f; mPosA[1] = 0.0f; mPosA[0] = 0.0f;
    mPosB[2] = 0.0f; mPosB[1] = 0.0f; mPosB[0] = 0.0f;
    mPosC[2] = 0.0f; mPosC[1] = 0.0f; mPosC[0] = 0.0f;
    mPosD[2] = 0.0f; mPosD[1] = 0.0f; mPosD[0] = 0.0f;
    mPosE[2] = 0.0f; mPosE[1] = 0.0f; mPosE[0] = 0.0f;
    mPosF[2] = 0.0f; mPosF[1] = 0.0f; mPosF[0] = 0.0f;
    mPosG[2] = 0.0f; mPosG[1] = 0.0f; mPosG[0] = 0.0f;
    mPosH[2] = 0.0f; mPosH[1] = 0.0f; mPosH[0] = 0.0f;
    mPosI[2] = 0.0f; mPosI[1] = 0.0f; mPosI[0] = 0.0f;
    _ReadWriteBarrier();
    Body* a = mAim;
    Body* b = mTarget;
    mCachedALength = a->boneRadius;
    unsigned m = mode;
    mCachedBLength = b->boneRadius;
    mMode = m;
    mBoneALength = mCachedALength;
    mCC = 0;
    mD0 = 0;
    mD4 = 0;
    mBoneBLength = mCachedBLength;
    m108 = 0;
    a->active = 1;
    _ReadWriteBarrier();
    mTarget->active = 1;
    return this;
}

// @ 0x009e6a20
IkBonePair* IkBonePair::ConstructEx(Body* aim, Vec3* aimSub, float aLen, Body* target, Vec3* targetSub, float bLen, float weight, unsigned mode)
{    __assume(this != 0);
    struct ZeroVec3 {
        float x, y, z;
        __forceinline ZeroVec3() { z = 0.0f; y = 0.0f; x = 0.0f; }
    };
    struct LocalCtor {
        Body*    mAim;
        Body*    mTarget;
        Vec3*    mAimSub;
        Vec3*    mTargetSub;
        float    mWeight;
        float    mBoneALength;
        float    mBoneBLength;
        ZeroVec3 mPosA;
        ZeroVec3 mPosB;
        ZeroVec3 mPosC;
        ZeroVec3 mPosD;
        ZeroVec3 mPosE;
        ZeroVec3 mPosF;
        ZeroVec3 mPosG;
        ZeroVec3 mPosH;
        ZeroVec3 mPosI;
        float    mRadiiCacheA;
        float    mCachedALength;
        float    mCachedBLength;
        unsigned mMode;
        uint8_t  pad098[0x0cc - 0x098];
        unsigned mCC;
        unsigned mD0;
        unsigned mD4;
        uint8_t  pad0d8[0x108 - 0x0d8];
        unsigned m108;

        __forceinline LocalCtor(Body* aim, Vec3* aimSub, float aLen, Body* target, Vec3* targetSub, float bLen, float weight, unsigned mode)
            : mAim(aim)
            , mTarget(target)
            , mAimSub(aimSub)
            , mTargetSub(targetSub)
            , mWeight(weight)
            , mMode(mode)
            , mCC(0)
            , mD0(0)
            , mD4(0)
            , m108(0)
        {
            mCachedALength = aLen;
            mCachedBLength = bLen;
            mBoneALength = aLen;
            mBoneBLength = bLen;
            mAim->active = 1;
            mTarget->active = 1;
        }
    };
    return (IkBonePair*)::new ((void*)this) LocalCtor(aim, aimSub, aLen, target, targetSub, bLen, weight, mode);
}

// @ 0x009e6b40
__declspec(noinline) void IkBonePair::BuildCoefficients(float a, float b, float c, float d)
{
    mCoef98 = a - c;
    mCoef9c = 1.0f / a;
    float acSum = a + c;
    float ca = 0.0f;
    float f1 = -1.0f / ((a * c) * 4.0f);
    mCoefA4 = f1;
    mCoefA8 = (f1 * acSum) * -2.0f;
    mCoefA0 = acSum;
    ca = c - a;
    if ((uintptr_t)this & 0x100) {
        mCoefAc = (f1 * ca) * ca;
        mCoefB0 = b - d;
    } else if ((uintptr_t)this & 0x200) {
        mCoefAc = (f1 * ca) * ca;
        mCoefB0 = b - d;
    } else if ((uintptr_t)this & 0x400) {
        mCoefAc = (f1 * ca) * ca;
        mCoefB0 = b - d;
    } else {
        mCoefAc = (f1 * ca) * ca;
        mCoefB0 = b - d;
    }

    float bdSum = 0.0f;
    float f2 = 1.0f / ((b * d) * 4.0f);
    mCoefB4 = f2;
    mCoefB8 = ((d - b) * f2) * 2.0f;
    bdSum = b + d;
    mCoefBc = (f2 * bdSum) * bdSum;
    mCoefC0 = bdSum;
    if ((uintptr_t)this & 0x800) {
        mCoefC4 = 1.0f / b;
    } else if ((uintptr_t)this & 0x1000) {
        mCoefC4 = 1.0f / b;
    } else if ((uintptr_t)this & 0x2000) {
        mCoefC4 = 1.0f / b;
    } else if ((uintptr_t)this & 0x4000) {
        mCoefC4 = 1.0f / b;
    } else {
        mCoefC4 = 1.0f / b;
    }
}

// @ 0x009e6c60
__declspec(noinline) void IkCreatureClear(IkCreature* obj)
{
    obj->m18c = 0;
    obj->m22c = 0xffffffff;
    obj->m230 = 0;
    obj->m224 = 0;
    obj->m228 = 0;
    obj->m234 = 0;
    obj->m240 = 0;
    obj->m244 = 0;
    obj->m235 = 0;
    obj->m23c = 0.0f;
    obj->m238 = 0;
    obj->m1fc = 0;
    obj->m1fd = 0;
    obj->m1c8 = 0.0f;
    obj->m1cc = 0.0f;
    obj->m1d0 = 0.0f;
    obj->m264 = 0.0f;
    obj->m268 = 0.0f;
    obj->m26c = 0.0f;
}

namespace checkerlib {
// The rotation about the unit vector `axis`, from the cosine and sine of its angle (Rodrigues).
inline void matrix_3x3::InitWith(const vector_3& axis, float cosine, float sine)
{
    const float x = axis.x, y = axis.y, z = axis.z;
    const float x2 = x * x, y2 = y * y, z2 = z * z;

    el[0] = x2 + (1.0f - x2) * cosine;
    el[1] = x * y * (1.0f - cosine) - z * sine;
    el[2] = x * z * (1.0f - cosine) + y * sine;

    el[3] = x * y * (1.0f - cosine) + z * sine;
    el[4] = y2 + (1.0f - y2) * cosine;
    el[5] = y * z * (1.0f - cosine) - x * sine;

    el[6] = x * z * (1.0f - cosine) - y * sine;
    el[7] = y * z * (1.0f - cosine) + x * sine;
    el[8] = z2 + (1.0f - z2) * cosine;
}

// @ 0x009e6cf0  (noinline: retail's callers in this file call it; inline: a header function, so callers know only its declaration)
inline __declspec(noinline) matrix_3x3::matrix_3x3(const vector_3& axis, float cosine, float sine)
{
    InitWith(axis, cosine, sine);
}
} // namespace checkerlib

#include <math.h>
__forceinline void Mat3::SetAxisCosSin(const Vec3& axis, float c, float s) { ((checkerlib::matrix_3x3*)this)->checkerlib::matrix_3x3::matrix_3x3((const checkerlib::vector_3&)axis, c, s); }

namespace mig_s009e6e10 {
// Slice s009e6e10 -- ik_solver.cpp altitude + soft-distance constraint solvers
// (nSPCreatureAnim).  Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace nSPCreatureAnim
{

struct vector_3_s009e_6e10
{
    float x, y, z;

    vector_3_s009e_6e10() {}
    explicit vector_3_s009e_6e10(float f) { x = y = z = f; }
    vector_3_s009e_6e10(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    vector_3_s009e_6e10(const vector_3_s009e_6e10& v) : x(v.x), y(v.y), z(v.z) {}
    vector_3_s009e_6e10& operator=(const vector_3_s009e_6e10& v) { x = v.x; y = v.y; z = v.z; return *this; }
    vector_3_s009e_6e10& operator*=(float s) { x = s * x; y = s * y; z = s * z; return *this; }
    vector_3_s009e_6e10& operator/=(float s) { return *this *= 1.0f / s; }

    // The value getters matter: a length or dot product written with them reads x from the vector and y, z from copies.
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    float LengthSquared() const
    {
        float sum = GetX() * GetX();
        sum += GetY() * GetY();
        sum += GetZ() * GetZ();
        return sum;
    }
};
inline vector_3_s009e_6e10 operator-(const vector_3_s009e_6e10& a, const vector_3_s009e_6e10& b)
{
    return vector_3_s009e_6e10(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline vector_3_s009e_6e10 operator*(float s, const vector_3_s009e_6e10& a)
{
    return vector_3_s009e_6e10(s * a.x, s * a.y, s * a.z);
}
inline void operator+=(vector_3_s009e_6e10& a, const vector_3_s009e_6e10& b)
{
    a.x += b.GetX(); a.y += b.GetY(); a.z += b.GetZ();
}
inline void operator-=(vector_3_s009e_6e10& a, const vector_3_s009e_6e10& b)
{
    a.x -= b.GetX(); a.y -= b.GetY(); a.z -= b.GetZ();
}
inline float DotProduct(const vector_3_s009e_6e10& a, const vector_3_s009e_6e10& b)
{
    return a.GetX() * b.GetX() + a.GetY() * b.GetY() + a.GetZ() * b.GetZ();
}
inline vector_3_s009e_6e10 CrossProduct(vector_3_s009e_6e10 a, const vector_3_s009e_6e10& b)
{
    return vector_3_s009e_6e10(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct vector_4_s009e_6e10 { float x, y, z, w; };

struct creature_body_instance_data_s009e_6e10;

// one altitude entry: the moving body, its target altitude and an enable flag (stride 0xc)
struct ik_altitude
{
    creature_body_instance_data_s009e_6e10* body;   // +0x00
    float                        altitude; // +0x04
    unsigned char                enabled;  // +0x08
    unsigned char                pad[3];   // +0x09
};

struct ik_constraint_s009e_6e10
{
    uint32_t      pad_000[2];             // +0x00
    vector_3_s009e_6e10*     p_i;                    // +0x08
    vector_3_s009e_6e10*     p_j;                    // +0x0c
    float         rest_length;            // +0x10
    uint32_t      pad_014[(0x7c - 0x14) / 4];
    vector_3_s009e_6e10      chord;                  // +0x7c
    float         inv_chord_length;       // +0x88
    float         invmass_i;              // +0x8c
    float         invmass_j;              // +0x90
    unsigned long Flags;                  // +0x94
    float         soft[12];               // +0x98
    uint32_t      pad_c8[4];              // +0xc8
    ik_altitude   altitudes[4];           // +0xd8
    int           num_altitudes;          // +0x108
};

struct creature_body_instance_data_s009e_6e10
{
    uint32_t  pad_000[0x1b0 / 4];
    vector_3_s009e_6e10  ik_particle;                // +0x1b0
    vector_3_s009e_6e10  ik_particle_rest;           // +0x1bc
    uint32_t  pad_1c8[(0x210 - 0x1c8) / 4];
    float     ik_invmass;                 // +0x210
};

// debug switches / tunables (.data)

// fast inverse square root (integer bit hack, as in the original)
static inline float rsqrt_fast(float x)
{
    const float xhalf = 0.5f * x;
    int i = *(int*)&x;
    i = 0x5f375a86 - (i >> 1);
    x = *(float*)&i;
    return x * (1.5f - xhalf * x * x);
}

// Distance from point C to line AB: returns the perpendicular distance and the
// unit direction from the line towards C.  false when the triangle degenerates.
// @ 0x009e6e10
bool ComputeAltitudeLine(const vector_3_s009e_6e10& a, const vector_3_s009e_6e10& b, const vector_3_s009e_6e10& c,
                                float* outDist, vector_3_s009e_6e10* outNormal)
{
    vector_3_s009e_6e10 v = b - a;
    vector_3_s009e_6e10 u = c - a;
    vector_3_s009e_6e10 n = CrossProduct(v, u);
    if (n.LengthSquared() > 1e-5)
    {
        vector_3_s009e_6e10 m = CrossProduct(n, v);
        float inv = (float)(1.0 / (sqrt(m.LengthSquared()) + 1e-08f));
        m = inv * m;
        *outDist = DotProduct(m, u);
        if (outNormal)
            *outNormal = m;
        return true;
    }
    return false;
}

// Signed distance of point D from the plane through A, B, C; normal is the
// normalized (B-A)x(C-A).  false when the triangle degenerates.
// @ 0x009e6fa0
bool ComputeAltitudePlane(const vector_3_s009e_6e10& a, const vector_3_s009e_6e10& b, const vector_3_s009e_6e10& c,
                                 const vector_3_s009e_6e10& d, float* outDist, vector_3_s009e_6e10* outNormal)
{
    vector_3_s009e_6e10 v = b - a;
    vector_3_s009e_6e10 u = c - a;
    vector_3_s009e_6e10 w = d - a;
    vector_3_s009e_6e10 n = CrossProduct(v, u);
    float n2 = n.LengthSquared();
    if (n2 > 1e-5)
    {
        n /= (float)sqrt(n2) + 1e-08f;
        *outDist = DotProduct(n, w);
        if (outNormal)
            *outNormal = n;
        return true;
    }
    return false;
}

// @ 0x009e7100
void SolveAltitudeLine(creature_body_instance_data_s009e_6e10* b0, creature_body_instance_data_s009e_6e10* b1,
                              creature_body_instance_data_s009e_6e10* b2, float dist, float weight)
{
    if (g_IKAltitudeNormalize != 0)
        if (b2->ik_invmass <= 0.0f)
            if (b0->ik_invmass <= 0.0f || b1->ik_invmass <= 0.0f)
                return;

    float cur;
    vector_3_s009e_6e10 normal(0.0f);
    ComputeAltitudeLine(b0->ik_particle, b1->ik_particle, b2->ik_particle, &cur, &normal);
    float err = dist - cur;
    float f0 = b0->ik_invmass * err * weight * 0.5f;
    b0->ik_particle -= f0 * normal;
    float f1 = b1->ik_invmass * err * weight * 0.5f;
    b1->ik_particle -= f1 * normal;
    float f2 = b2->ik_invmass * err * weight * 0.5f;
    b2->ik_particle += f2 * normal;
}

// @ 0x009e72b0
void SolveAltitudePlane(creature_body_instance_data_s009e_6e10* b0, creature_body_instance_data_s009e_6e10* b1,
                               creature_body_instance_data_s009e_6e10* b2, creature_body_instance_data_s009e_6e10* b3,
                               float dist, float weight)
{
    if (g_IKAltitudeNormalize != 0)
        if (b3->ik_invmass <= 0.0f)
            if (b0->ik_invmass <= 0.0f || b1->ik_invmass <= 0.0f || b2->ik_invmass <= 0.0f)
                return;

    float cur;
    vector_3_s009e_6e10 normal(0.0f);
    ComputeAltitudePlane(b0->ik_particle, b1->ik_particle, b2->ik_particle, b3->ik_particle, &cur, &normal);
    float err = dist - cur;
    float f0 = b0->ik_invmass * err * weight * 0.5f;
    b0->ik_particle -= f0 * normal;
    float f1 = b1->ik_invmass * err * weight * 0.5f;
    b1->ik_particle -= f1 * normal;
    float f2 = b2->ik_invmass * err * weight * 0.5f;
    b2->ik_particle -= f2 * normal;
    float f3 = b3->ik_invmass * err * weight * 0.5f;
    b3->ik_particle += f3 * normal;
}

// @ 0x009e7510
__declspec(noinline) void EnforceAltitudes(ik_constraint_s009e_6e10* con, int seed)
{
    int n = con->num_altitudes;
    if (n == 3)
    {
        if (con->altitudes[0].enabled)
            SolveAltitudeLine(con->altitudes[0].body, con->altitudes[1].body,
                              con->altitudes[2].body, con->altitudes[0].altitude, 1.0f);
        if (con->altitudes[1].enabled)
            SolveAltitudeLine(con->altitudes[1].body, con->altitudes[2].body,
                              con->altitudes[0].body, con->altitudes[1].altitude, 1.0f);
        if (con->altitudes[2].enabled)
            SolveAltitudeLine(con->altitudes[2].body, con->altitudes[0].body,
                              con->altitudes[1].body, con->altitudes[2].altitude, 1.0f);
    }
    else if (n == 4 && (con->altitudes[0].enabled || con->altitudes[1].enabled))
    {
        int numIter = g_IKPermuteAltitudesNum + 1;
        for (int i = 0; i < numIter; ++i)
        {
            int order[4] = { 2, 3, 1, 0 };
            if (i != 0)
            {
                int p = ((numIter - 1) * seed + i - 1) % 24;
                for (int j = 3; j >= 0; --j)
                {
                    int& a = order[p % (j + 1)];
                    int& b = order[j];
                    int t = b;
                    b = a;
                    a = t;
                    p /= j + 1;
                }
            }
            float w = 1.0f / (float)(numIter - i);
            for (int k = 0; k < 4; ++k)
            {
                switch (order[k])
                {
                case 0:
                    if (con->altitudes[0].enabled)
                        SolveAltitudePlane(con->altitudes[0].body, con->altitudes[1].body,
                                           con->altitudes[2].body, con->altitudes[3].body,
                                           con->altitudes[0].altitude, w);
                    break;
                case 1:
                    if (con->altitudes[1].enabled)
                        SolveAltitudePlane(con->altitudes[0].body, con->altitudes[3].body,
                                           con->altitudes[1].body, con->altitudes[2].body,
                                           con->altitudes[1].altitude, w);
                    break;
                case 2:
                    if (con->altitudes[2].enabled)
                        SolveAltitudePlane(con->altitudes[0].body, con->altitudes[2].body,
                                           con->altitudes[3].body, con->altitudes[1].body,
                                           con->altitudes[2].altitude, w);
                    break;
                case 3:
                    if (con->altitudes[3].enabled)
                        SolveAltitudePlane(con->altitudes[1].body, con->altitudes[3].body,
                                           con->altitudes[2].body, con->altitudes[0].body,
                                           con->altitudes[3].altitude, w);
                    break;
                }
            }
        }
    }
}

// The same estimate, reading the bits of the argument in place.
static inline float InvSqrtEstimate(float x)
{
    const float half = x * 0.5f;
    int i = *(int*)&x;
    i = 0x5f375a86 - (i >> 1);
    x = *(float*)&i;
    return x * (1.5f - half * x * x);
}

inline vector_3_s009e_6e10 operator*(const vector_3_s009e_6e10& a, const float& s)
{
    return vector_3_s009e_6e10(a.x * s, a.y * s, a.z * s);
}

// @ 0x009e7840
__declspec(noinline) void SolveSoftDistance(ik_constraint_s009e_6e10* con, int seed, float weight)
{
    if (con->Flags & 0x80)
        return;
    const float rest = con->rest_length;
    vector_3_s009e_6e10& p_i = *con->p_i;
    vector_3_s009e_6e10& p_j = *con->p_j;
    const vector_3_s009e_6e10 chord = p_j - p_i;
    con->chord = chord;
    const float inv = rsqrt_fast((float)(DotProduct(chord, chord) + 1e-8));
    con->inv_chord_length = inv;
    float t = inv * rest;
    if (con->Flags & 0x400)
    {
        const float* const soft = con->soft;
        if (t <= soft[0])
            t = soft[1] * t;
        else if (t < soft[2])
            t = (soft[3] * t + soft[4]) * t + soft[5];
        else if (t <= soft[6])
            return;
        else if (t < soft[10])
            t = (soft[7] * t + soft[8]) * t + soft[9];
        else
            t = soft[11] * t;
    }
    const float f = 0.5f * weight * (1.0f - t);
    const float fi = con->invmass_i * f;
    p_i += fi * chord;
    const float fj = con->invmass_j * f;
    p_j -= fj * chord;
}

// @ 0x009e7a60
__declspec(noinline) void SetConstraintAltitudes(creature_body_instance_data_s009e_6e10* a, creature_body_instance_data_s009e_6e10* b,
                                   creature_body_instance_data_s009e_6e10* c, creature_body_instance_data_s009e_6e10* d,
                                   ik_constraint_s009e_6e10* con)
{
    if (d == 0)
    {
        const vector_3_s009e_6e10& pa = a->ik_particle_rest;
        const vector_3_s009e_6e10& pb = b->ik_particle_rest;
        const vector_3_s009e_6e10& pc = c->ik_particle_rest;
        con->altitudes[0].enabled =
            ComputeAltitudeLine(pa, pb, pc,
                                &con->altitudes[0].altitude, 0);
        con->altitudes[1].enabled =
            ComputeAltitudeLine(pb, pc, pa,
                                &con->altitudes[1].altitude, 0);
        con->altitudes[2].enabled =
            ComputeAltitudeLine(pc, pa, pb,
                                &con->altitudes[2].altitude, 0);
        con->altitudes[0].body = a;
        con->altitudes[1].body = b;
        con->altitudes[2].body = c;
        con->num_altitudes = 3;
    }
    else
    {
        const vector_3_s009e_6e10& pa = a->ik_particle_rest;
        const vector_3_s009e_6e10& pb = b->ik_particle_rest;
        const vector_3_s009e_6e10& pc = c->ik_particle_rest;
        const vector_3_s009e_6e10& pd = d->ik_particle_rest;
        con->altitudes[0].enabled =
            ComputeAltitudePlane(pa, pb, pc,
                                 pd, &con->altitudes[0].altitude, 0);
        con->altitudes[1].enabled =
            ComputeAltitudePlane(pa, pd, pb,
                                 pc, &con->altitudes[1].altitude, 0);
        con->altitudes[2].enabled =
            ComputeAltitudePlane(pa, pc, pd,
                                 pb, &con->altitudes[2].altitude, 0);
        con->altitudes[3].enabled =
            ComputeAltitudePlane(pb, pd, pc,
                                 pa, &con->altitudes[3].altitude, 0);
        con->altitudes[0].body = a;
        con->altitudes[1].body = b;
        con->altitudes[2].body = c;
        con->altitudes[3].body = d;
        con->num_altitudes = 4;
    }
}
} // namespace nSPCreatureAnim
} // namespace mig_s009e6e10


#include <stddef.h>
// The body of 0x0099c1a0 (animation.cpp) is here as well: with it in view cl knows that it keeps no address of its arguments.
__declspec(noinline) inline cSPVector3 nSPCreatureAnim::QuatRotate(const cSPQuaternion& q, const cSPVector3& v)
{
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return cSPVector3(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                      2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}

#include "nSPCreatureAnim/ik_goals_data.h"
inline nSPCreatureAnim::ik_goals_data::ik_goals_data() : TypeAndFlags(TYPE_NO_GOAL), Reserved(0), ChildIdx(0xff), NumBIdx(0xff) {}

// The body of 0x0099cae0 (animation.cpp) is here too, for the same reason as QuatRotate above.
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/animation_helpers.h"
#include "checkerlib/normalize.h"
namespace checkerlib
{
__forceinline vector_4::vector_4(const vector_4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
struct rotation : vector_4
{
    __forceinline rotation(const vector_4& o) : vector_4(o) {}
    __forceinline rotation& operator/=(float s) { s = 1.0f / s; x *= s; y *= s; z *= s; w *= s; return *this; }
};
__forceinline float LengthOf(vector_4 q) { return (float)sqrt((double)(((q.w * q.w + q.x * q.x) + q.y * q.y) + q.z * q.z)); }

__declspec(noinline) inline vector_4 __cdecl Normalize(const vector_4& q, float* pLength)
{
    rotation result = q;
    const float length = LengthOf(result);
    if (pLength)
        *pLength = length;
    if (length != 0.0f)
        result /= length;
    return result;
}
}  // namespace checkerlib

namespace mig_s009e7bb0 {
// Slice s009e7bb0 -- two helpers of the IK goal solver (nSPCreatureAnim::IKCreatureToGoals, 0x009f4660):
//   0x009e7bb0  `IKCreatureToGoals'::ik_utils::DelegateGoals: for every child body of `body` that carries
//               goals, merge its goal summary and accumulate the weighted goal position / orientation that
//               the child delegates upwards.
//   0x009e8210  IKComputeRootGoal: fold the extra goal of the root body into its goal, derive the root
//               goal position / orientation and reset the root's IK particle state.
// Layouts come from the sibling slice s009f4660 (same translation unit in the original).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace checkerlib
{
// The value getters matter: the operators written with them read x from the vector and y, z from copies.
// The same goes for the setter in the quaternion's constructor and for Add, which assigns a whole vector where += adds in place.
class vector_3_s009e_7bb0
{ public:
    float x, y, z;
    vector_3_s009e_7bb0() {}
    vector_3_s009e_7bb0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    vector_3_s009e_7bb0(const vector_3_s009e_7bb0& o) : x(o.x), y(o.y), z(o.z) {}
    vector_3_s009e_7bb0& operator=(const vector_3_s009e_7bb0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    vector_3_s009e_7bb0& operator+=(const vector_3_s009e_7bb0& o) { x += o.x; y += o.y; z += o.z; return *this; }
    vector_3_s009e_7bb0& operator/=(float s) { x /= s; y /= s; z /= s; return *this; }
    void  Add(const vector_3_s009e_7bb0& o) { *this = vector_3_s009e_7bb0(GetX() + o.GetX(), GetY() + o.GetY(), GetZ() + o.GetZ()); }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};
class vector_4_s009e_7bb0
{ public:
    float x, y, z, w;
    vector_4_s009e_7bb0() {}
    vector_4_s009e_7bb0(float x_, float y_, float z_, float w_) { Set(x_, y_, z_, w_); }
    vector_4_s009e_7bb0(const vector_4_s009e_7bb0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    vector_4_s009e_7bb0& operator=(const vector_4_s009e_7bb0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void  Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    float GetW() const { return w; }
};

inline vector_3_s009e_7bb0 operator+(const vector_3_s009e_7bb0& a, const vector_3_s009e_7bb0& b) { return vector_3_s009e_7bb0(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ()); }
inline vector_3_s009e_7bb0 operator-(const vector_3_s009e_7bb0& a, const vector_3_s009e_7bb0& b) { return vector_3_s009e_7bb0(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ()); }
inline vector_3_s009e_7bb0 operator*(const vector_3_s009e_7bb0& a, float s) { return vector_3_s009e_7bb0(a.GetX() * s, a.GetY() * s, a.GetZ() * s); }
inline vector_4_s009e_7bb0 operator+(const vector_4_s009e_7bb0& a, const vector_4_s009e_7bb0& b) { return vector_4_s009e_7bb0(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
inline vector_4_s009e_7bb0 operator-(const vector_4_s009e_7bb0& a, const vector_4_s009e_7bb0& b) { return vector_4_s009e_7bb0(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
inline vector_4_s009e_7bb0 operator*(const vector_4_s009e_7bb0& a, float s) { return vector_4_s009e_7bb0(a.x * s, a.y * s, a.z * s, a.w * s); }
inline float DotProduct(const vector_4_s009e_7bb0& a, const vector_4_s009e_7bb0& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }

// a * conjugate(b): the rotation that takes b's orientation to a's.
inline vector_4_s009e_7bb0 QuaternionRelative(const vector_4_s009e_7bb0& a, const vector_4_s009e_7bb0& b)
{
    vector_4_s009e_7bb0 r;
    r.x = b.GetW() * a.x - a.GetW() * b.x + a.GetZ() * b.GetY() - a.GetY() * b.GetZ();
    r.y = a.GetY() * b.GetW() - a.GetZ() * b.x - a.GetW() * b.GetY() + a.x * b.GetZ();
    r.z = a.GetY() * b.x + a.GetZ() * b.GetW() - a.x * b.GetY() - a.GetW() * b.GetZ();
    r.w = a.GetY() * b.GetY() + a.GetZ() * b.GetZ() + a.x * b.x + a.GetW() * b.GetW();
    return r;
}

// a + b with b flipped into the hemisphere of a (b and -b are the same rotation).
inline vector_4_s009e_7bb0 QuaternionAddAligned(const vector_4_s009e_7bb0& a, const vector_4_s009e_7bb0& b)
{
    if (DotProduct(a, b) < 0.0f)
        return a - b;
    return a + b;
}

typedef vector_3_s009e_7bb0 (__cdecl* RotateFn)(const vector_4_s009e_7bb0& q, const vector_3_s009e_7bb0& v);   // 0x0099c1a0
vector_4_s009e_7bb0 Normalize(const vector_4_s009e_7bb0& q, float* pLength);                       // 0x0099cae0
}  // namespace checkerlib
using namespace checkerlib;

namespace nSPCreatureAnim
{
struct creature_instance_data_s009e_7bb0;

// Goal summary of a body subtree: bits 0-2 = type (4 = no goals), bit 4 = own goal.
struct ik_goals_data_s009e_7bb0
{
    unsigned char TypeAndFlags;  // +0x0
    unsigned char Reserved;      // +0x1
    unsigned char ChildIdx;      // +0x2
    unsigned char NumBIdx;       // +0x3

    ik_goals_data_s009e_7bb0() : TypeAndFlags(4), Reserved(0), ChildIdx(0xff), NumBIdx(0xff) {}
    void Clear() { TypeAndFlags = 4; Reserved = 0; ChildIdx = 0xff; NumBIdx = 0xff; }
};

struct goal_pos_rot_s009e_7bb0                                   // size 0x24
{
    vector_3_s009e_7bb0 pos;          // +0x00
    float    pos_weight;   // +0x0c
    vector_4_s009e_7bb0 rot;          // +0x10
    float    rot_weight;   // +0x20
};

struct creature_body_static_data_s009e_7bb0                      // retail layout (partial)
{
    uint32_t      pad_000[0x10c / 4];
    vector_3_s009e_7bb0      rest_center__SCALABLE;           // +0x10c
    vector_4_s009e_7bb0      rest_orientation_q;              // +0x118
    vector_4_s009e_7bb0      joint_orientation_q;             // +0x128 (name guessed)
    uint32_t      pad_138[(0x208 - 0x138) / 4];
    unsigned long num_children;                    // +0x208
    uint32_t      pad_20c[(0x344 - 0x20c) / 4];
    vector_3_s009e_7bb0      ik_joint_r__SCALABLE;            // +0x344 (name guessed)
    vector_3_s009e_7bb0      parent_local_joint_r__SCALABLE;  // +0x350 (name guessed)
};

struct creature_body_instance_data_s009e_7bb0                    // size 0x2bc (retail)
{
    creature_body_static_data_s009e_7bb0*   static_data;                  // +0x000
    creature_instance_data_s009e_7bb0*      creature;                     // +0x004
    creature_body_instance_data_s009e_7bb0* parent;                       // +0x008
    creature_body_instance_data_s009e_7bb0* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x38 - 0x10) / 4];
    unsigned char                ik_goal_ready;                // +0x038 (name guessed)
    unsigned char                pad_039[0x58 - 0x39];
    goal_pos_rot_s009e_7bb0                 goal;                         // +0x058
    goal_pos_rot_s009e_7bb0                 goal_extra;                   // +0x07c (name guessed)
    uint32_t                     pad_0a0[(0x190 - 0xa0) / 4];
    vector_3_s009e_7bb0                     ik_root_pos;                  // +0x190 (name guessed)
    vector_4_s009e_7bb0                     ik_goal_orientation;          // +0x19c (name guessed)
    ik_goals_data_s009e_7bb0                ik_goals;                     // +0x1ac
    vector_3_s009e_7bb0                     ik_particle;                  // +0x1b0
    vector_3_s009e_7bb0                     ik_particle_rest;             // +0x1bc
    vector_3_s009e_7bb0                     ik_particle_goal;             // +0x1c8
    vector_3_s009e_7bb0                     ik_particle_extra;            // +0x1d4 (name guessed)
    vector_3_s009e_7bb0                     ik_delegate_pos;              // +0x1e0 (name guessed)
    vector_4_s009e_7bb0                     ik_delegate_rot;              // +0x1ec (name guessed)
    uint32_t                     pad_1fc;
    vector_4_s009e_7bb0                     ik_orientation_rest;          // +0x200
    float                        ik_invmass;                   // +0x210
    float                        ik_parent_length;             // +0x214
    uint32_t                     pad_218[(0x238 - 0x218) / 4];
    int                          ik_goal_mode;                 // +0x238 (name guessed)
    uint32_t                     pad_23c[(0x2bc - 0x23c) / 4];
};

struct creature_instance_data_s009e_7bb0
{
    uint32_t pad_000[0x70 / 4];
    float    requested_scale;                                        // +0x070
};

typedef char AssertBodySize[sizeof(creature_body_instance_data_s009e_7bb0) == 0x2bc ? 1 : -1];
typedef char AssertBodyGoalExtra[offsetof(creature_body_instance_data_s009e_7bb0, goal_extra) == 0x7c ? 1 : -1];
typedef char AssertBodyFlag[offsetof(creature_body_instance_data_s009e_7bb0, ik_goal_ready) == 0x38 ? 1 : -1];
typedef char AssertBodyRoot[offsetof(creature_body_instance_data_s009e_7bb0, ik_root_pos) == 0x190 ? 1 : -1];
typedef char AssertBodyOrient[offsetof(creature_body_instance_data_s009e_7bb0, ik_goal_orientation) == 0x19c ? 1 : -1];
typedef char AssertBodyDelegate[offsetof(creature_body_instance_data_s009e_7bb0, ik_delegate_rot) == 0x1ec ? 1 : -1];
typedef char AssertBodyRest[offsetof(creature_body_instance_data_s009e_7bb0, ik_orientation_rest) == 0x200 ? 1 : -1];
typedef char AssertBodyMode[offsetof(creature_body_instance_data_s009e_7bb0, ik_goal_mode) == 0x238 ? 1 : -1];
typedef char AssertStaticQ2[offsetof(creature_body_static_data_s009e_7bb0, joint_orientation_q) == 0x128 ? 1 : -1];
typedef char AssertStaticJoint[offsetof(creature_body_static_data_s009e_7bb0, parent_local_joint_r__SCALABLE) == 0x350 ? 1 : -1];

// `IKCreatureToGoals'::ik_utils::DelegateGoals
// Child goal modes (ik_goal_mode): 0 = child keeps its own goal (only the summary is merged),
// 1 = blended goal (second goal in ik_delegate_pos/rot), 2 = anchored goal (ik_particle_goal/orientation),
// delegated up to this body.
// @ 0x009e7bb0
void ik_utils_DelegateGoals(creature_instance_data_s009e_7bb0* creature, creature_body_instance_data_s009e_7bb0* body,
                            int* numDelegated, int* numPos, int* numRot, vector_3_s009e_7bb0* sumPos,
                            vector_4_s009e_7bb0* sumRot, ik_goals_data_s009e_7bb0* goals)
{
    for (unsigned long i = 0, numChildren = body->static_data->num_children; i < numChildren; ++i)
    {
        creature_body_instance_data_s009e_7bb0& child = body->first_child[i];
        if ((child.ik_goals.TypeAndFlags & 7) == 4)
            continue;

        ++*numRot;
        switch (child.ik_goal_mode)
        {
        case 0:
            ((::GoalState*)goals)->MergeChild(*(const unsigned*)&child.ik_goals, i);
            break;
        case 1:
        {
            ++*numPos;
            ((::GoalState*)goals)->MergeChild(*(const unsigned*)&child.ik_goals, i);
            const vector_4_s009e_7bb0 rot = QuaternionRelative(child.ik_delegate_rot, child.static_data->joint_orientation_q);
            *sumRot = QuaternionAddAligned(*sumRot, rot);
            const vector_3_s009e_7bb0 link = body->static_data->ik_joint_r__SCALABLE * creature->requested_scale
                - child.static_data->parent_local_joint_r__SCALABLE * creature->requested_scale;
            sumPos->Add(child.ik_delegate_pos + ((RotateFn)&::nSPCreatureAnim::QuatRotate)(rot, link));
            break;
        }
        case 2:
        {
            ++*numPos;
            ++*numDelegated;
            child.ik_goals.Clear();
            child.ik_invmass = -1.0f;
            const vector_4_s009e_7bb0 rot = QuaternionRelative(child.ik_goal_orientation, child.static_data->joint_orientation_q);
            *sumRot = QuaternionAddAligned(*sumRot, rot);
            const vector_3_s009e_7bb0 link = body->static_data->ik_joint_r__SCALABLE * creature->requested_scale
                - child.static_data->parent_local_joint_r__SCALABLE * creature->requested_scale;
            sumPos->Add(child.ik_particle_goal + ((RotateFn)&::nSPCreatureAnim::QuatRotate)(rot, link));
            break;
        }
        }
    }
}

// Smaller of two values, returned by reference (std::min semantics).
template <typename T> inline const T& min_ref(const T& a, const T& b) { return (b < a) ? b : a; }

inline void AddWeight(float& sum, const float& weight) { sum += weight; }

// Folds the extra goal of the root body into its goal and derives the root goal position / orientation;
// rootRot receives the root orientation relative to the rest pose, rootPos the scaled rest centre.
// @ 0x009e8210
__declspec(noinline) void IKComputeRootGoal(creature_instance_data_s009e_7bb0* creature, creature_body_instance_data_s009e_7bb0* root,
                       vector_4_s009e_7bb0* rootRot, vector_3_s009e_7bb0* rootPos)
{
    *rootPos = root->static_data->rest_center__SCALABLE * creature->requested_scale;

    // goal += goal_extra, the rotation aligned to the goal's hemisphere
    root->goal.pos += root->goal_extra.pos;
    AddWeight(root->goal.pos_weight, root->goal_extra.pos_weight);
    root->goal.rot = QuaternionAddAligned(root->goal.rot, root->goal_extra.rot);
    AddWeight(root->goal.rot_weight, root->goal_extra.rot_weight);

    // Root position: average of the goals, blended with the rest centre while the weight is below 1.
    if (root->goal.pos_weight > 0.0f)
    {
        root->goal.pos /= root->goal.pos_weight;
        const float t = min_ref(root->goal.pos_weight, 1.0f);
        const float s = 1.0f - t;
        root->ik_root_pos = root->goal.pos * t + *rootPos * s;
        root->goal.pos_weight = 1.0f;
    }
    else
    {
        root->ik_root_pos = *rootPos;
    }

    // Root orientation: the same with the rest orientation.
    if (root->goal.rot_weight > 0.0f)
    {
        root->goal.rot = Normalize(root->goal.rot, 0);
        if (root->goal.rot_weight < 1.0f)
        {
            const float t = min_ref(root->goal.rot_weight, 1.0f);
            const float s = 1.0f - t;
            root->ik_goal_orientation = Normalize(QuaternionAddAligned(root->goal.rot * t, root->static_data->rest_orientation_q * s), 0);
            root->goal.rot_weight = 1.0f;
        }
        else
        {
            root->ik_goal_orientation = root->goal.rot;
            root->goal.rot_weight = 1.0f;
        }
    }
    else
    {
        root->ik_goal_orientation = root->static_data->rest_orientation_q;
    }

    root->ik_goal_ready = 1;
    *rootRot = QuaternionRelative(root->ik_goal_orientation, root->static_data->rest_orientation_q);
    root->ik_orientation_rest = root->ik_goal_orientation;
    root->ik_particle = root->ik_root_pos;
    root->ik_particle_rest = root->ik_root_pos;
    root->ik_particle_goal = root->ik_root_pos;
    root->ik_particle_extra = root->ik_root_pos;
    root->ik_invmass = 0.0f;
    root->ik_parent_length = 0.0f;
}

} // namespace nSPCreatureAnim
} // namespace mig_s009e7bb0


#include <math.h>
namespace mig_s009e8860 {
// Slice s009e8860 -- the vectors and body layout of the goal helpers below (IKFinishGoals, 0x009e8860, is with
// IKSumDelegatedGoals further down).
//
// Layouts come from the retail disassembly; names marked "(name guessed)" are not confirmed.
//
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace checkerlib
{
class vector_3_s009e_8860
{
public:
    float x, y, z;
    void Set(float fx, float fy, float fz) { x = fx; y = fy; z = fz; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    vector_3_s009e_8860& Divide(float s) { Set(x / s, y / s, z / s); return *this; }
    vector_3_s009e_8860& operator=(const vector_3_s009e_8860& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
class vector_4_s009e_8860
{
public:
    float x, y, z, w;
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    float GetW() const { return w; }
    vector_4_s009e_8860& operator=(const vector_4_s009e_8860& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
__forceinline vector_4_s009e_8860 Normalize(const vector_4_s009e_8860& q, float* pLength)   // 0x0099cae0
{ return ((vector_4_s009e_8860 (__cdecl*)(const vector_4_s009e_8860&, float*))&::checkerlib::Normalize)(q, pLength); }
__forceinline vector_3_s009e_8860 QuaternionVectorTransform(const vector_4_s009e_8860& q, const vector_3_s009e_8860& v)   // 0x0099c1a0
{ return ((vector_3_s009e_8860 (__cdecl*)(const vector_4_s009e_8860&, const vector_3_s009e_8860&))&::nSPCreatureAnim::QuatRotate)(q, v); }
__forceinline void Normalize(vector_4_s009e_8860* out, const vector_4_s009e_8860& q, float* pLength)          // out-pointer form
{ ((void (__cdecl*)(vector_4_s009e_8860*, const vector_4_s009e_8860&, float*))&::checkerlib::Normalize)(out, q, pLength); }
__forceinline void QuaternionVectorTransform(vector_3_s009e_8860* out, const vector_4_s009e_8860& q, const vector_3_s009e_8860& v) // out-pointer form
{ ((void (__cdecl*)(vector_3_s009e_8860*, const vector_4_s009e_8860&, const vector_3_s009e_8860&))&::nSPCreatureAnim::QuatRotate)(out, q, v); }
}
using namespace checkerlib;

namespace nSPCreatureAnim
{
struct creature_instance_data_s009e_8860;

struct creature_body_static_data_s009e_8860                      // retail layout (partial)
{
    uint32_t      pad_000[0x208 / 4];
    unsigned long num_children;                    // +0x208
};

struct creature_body_instance_data_s009e_8860                    // size 0x2bc (retail)
{
    creature_body_static_data_s009e_8860*   static_data;                  // +0x000
    creature_instance_data_s009e_8860*      creature;                     // +0x004
    creature_body_instance_data_s009e_8860* parent;                       // +0x008
    creature_body_instance_data_s009e_8860* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x58 - 0x10) / 4];
    vector_3_s009e_8860                     ik_blend_pos;                 // +0x58
    float                        ik_blend_pos_weight;          // +0x64
    vector_4_s009e_8860                     ik_blend_rot;                 // +0x68
    float                        ik_blend_rot_weight;          // +0x78
    vector_3_s009e_8860                     ik_in_pos;                    // +0x7c
    float                        ik_in_pos_weight;             // +0x88
    vector_4_s009e_8860                     ik_in_rot;                    // +0x8c
    float                        ik_in_rot_weight;             // +0x9c
    uint32_t                     pad_0a0[(0x190 - 0xa0) / 4];
    vector_3_s009e_8860                     ik_goal_pos;                  // +0x190 (name guessed)
    vector_4_s009e_8860                     ik_goal_orientation;          // +0x19c (name guessed)
    ::nSPCreatureAnim::ik_goals_data        ik_goals;                     // +0x1ac
    vector_3_s009e_8860                     ik_particle;                  // +0x1b0
    vector_3_s009e_8860                     ik_particle_rest;             // +0x1bc
    vector_3_s009e_8860                     ik_particle_goal;             // +0x1c8
    vector_3_s009e_8860                     ik_particle_goal_prev;        // +0x1d4 (name guessed)
    uint32_t                     pad_1e0[(0x200 - 0x1e0) / 4];
    vector_4_s009e_8860                     ik_cached_rot;                // +0x200
    uint32_t                     pad_210[(0x2bc - 0x210) / 4];
};

inline vector_3_s009e_8860 operator+(const vector_3_s009e_8860& a, const vector_3_s009e_8860& b)
{
    vector_3_s009e_8860 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

inline vector_3_s009e_8860& operator/=(vector_3_s009e_8860& v, float s)
{
    const float inv = 1.0f / s;
    v.x *= inv;
    const float y = v.y;
    v.y = y * inv;
    v.z *= inv;
    return v;
}

// The two helpers of animation.cpp, seen with this slice's vector types.
typedef vector_4_s009e_8860 (__cdecl* NormalizeFn)(const vector_4_s009e_8860& q, float* pLength);
typedef vector_3_s009e_8860 (__cdecl* RotateFn)(const vector_4_s009e_8860& q, const vector_3_s009e_8860& v);

inline float DotProduct(const vector_4_s009e_8860& a, const vector_4_s009e_8860& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}

// The result of a vector sum: built by a constructor, which the plain vector class of this slice does not have.
struct vector_sum_3 : vector_3_s009e_8860
{
    vector_sum_3(float fx, float fy, float fz) { x = fx; y = fy; z = fz; }
};

inline vector_sum_3 Add(const vector_3_s009e_8860& a, const vector_3_s009e_8860& b)
{
    return vector_sum_3(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ());
}

// @ 0x009e90a0
void FUN_009e90a0(creature_body_instance_data_s009e_8860* body, const vector_3_s009e_8860* fallbackPos,
                  const vector_3_s009e_8860* vec, vector_3_s009e_8860* outPos, vector_4_s009e_8860* outRot)
{
    body->ik_blend_pos.x += body->ik_in_pos.x;
    body->ik_blend_pos.y += body->ik_in_pos.y;
    body->ik_blend_pos.z += body->ik_in_pos.z;
    body->ik_blend_pos_weight += body->ik_in_pos_weight;

    // Add the new rotation, flipped into the hemisphere of the running sum (q and -q are the same rotation).
    vector_4_s009e_8860& sum = body->ik_blend_rot;
    const vector_4_s009e_8860& in = body->ik_in_rot;
    const float dot = DotProduct(sum, in);
    float rx, ry, rz, rw;
    if (dot < 0.0f)
    {
        rx = sum.x - in.x;
        ry = sum.y - in.y;
        rz = sum.z - in.z;
        rw = sum.w - in.w;
    }
    else
    {
        rx = sum.x + in.x;
        ry = sum.y + in.y;
        rz = sum.z + in.z;
        rw = sum.w + in.w;
    }
    sum.x = rx;
    sum.y = ry;
    sum.z = rz;
    sum.w = rw;
    body->ik_blend_rot_weight += body->ik_in_rot_weight;

    if (body->ik_blend_rot_weight > 0.0f)
    {
        body->ik_blend_rot = ((NormalizeFn)&::checkerlib::Normalize)(body->ik_blend_rot, 0);
        body->ik_blend_rot_weight = 1.0f;
        *outRot = body->ik_blend_rot;
    }
    else
    {
        *outRot = body->ik_cached_rot;
    }

    if (body->ik_blend_pos_weight > 0.0f)
    {
        body->ik_blend_pos.Divide(body->ik_blend_pos_weight);
        body->ik_blend_pos_weight = 1.0f;
        *outPos = Add(((RotateFn)&::nSPCreatureAnim::QuatRotate)(*outRot, *vec), body->ik_blend_pos);
    }
    else
    {
        *outPos = *fallbackPos;
    }
}

// @ 0x009e92f0
void FUN_009e92f0(creature_body_instance_data_s009e_8860* body, const vector_3_s009e_8860* fallbackPos,
                  const vector_3_s009e_8860* vec, vector_3_s009e_8860* outPos, vector_4_s009e_8860* outRot)
{
    if (body->ik_blend_rot_weight > 0.0f)
    {
        body->ik_blend_rot = ((NormalizeFn)&::checkerlib::Normalize)(body->ik_blend_rot, 0);
        body->ik_blend_rot_weight = 1.0f;
        *outRot = body->ik_blend_rot;
    }
    else
    {
        *outRot = body->ik_cached_rot;
    }

    if (body->ik_blend_pos_weight > 0.0f)
    {
        body->ik_blend_pos /= body->ik_blend_pos_weight;
        body->ik_blend_pos_weight = 1.0f;
        *outPos = ((RotateFn)&::nSPCreatureAnim::QuatRotate)(*outRot, *vec) + body->ik_blend_pos;
    }
    else
    {
        *outPos = *fallbackPos;
    }
}
} // namespace nSPCreatureAnim
} // namespace mig_s009e8860


#include <stddef.h>
#include <math.h>
namespace mig_s009e9430 {
// Slice s009e9430 -- 0x009e9af0 nSPCreatureAnim::IKSumDelegatedGoals (name guessed; the IK goal solver, same
// translation unit as s009e7bb0 / s009eab60):
//   for every child body of `body` whose ik_goal_mode is 1 (blended goal in ik_delegate_pos/rot) or 2 (anchored
//   goal in ik_particle_goal / ik_goal_orientation), count it, accumulate the goal orientation (relative to the
//   child's joint orientation; sign-flipped to stay in the hemisphere of the running sum) into sumRot and the
//   goal position (rotated child-joint offset + goal position) into sumPos.  The caller averages / normalizes.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace checkerlib
{
// The getters and Set matter: they decide which components an inlined operator reads through a copy.
class vector_3_s009e_9430
{ public:
    float x, y, z;
    vector_3_s009e_9430() {}
    vector_3_s009e_9430(float x_, float y_, float z_) { Set(x_, y_, z_); }
    vector_3_s009e_9430(const vector_3_s009e_9430& o) : x(o.x), y(o.y), z(o.z) {}
    vector_3_s009e_9430& operator=(const vector_3_s009e_9430& o) { x = o.x; y = o.y; z = o.z; return *this; }
    vector_3_s009e_9430& operator+=(const vector_3_s009e_9430& o) { Set(GetX() + o.GetX(), GetY() + o.GetY(), GetZ() + o.GetZ()); return *this; }
    void  Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};
class vector_4_s009e_9430
{ public:
    float x, y, z, w;
    vector_4_s009e_9430() {}
    vector_4_s009e_9430(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    vector_4_s009e_9430(const vector_4_s009e_9430& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    vector_4_s009e_9430& operator=(const vector_4_s009e_9430& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
    void __thiscall assign(const vector_4_s009e_9430* src);   // 0x00572600
};

inline vector_3_s009e_9430 operator+(const vector_3_s009e_9430& a, const vector_3_s009e_9430& b) { return vector_3_s009e_9430(a.x + b.GetX(), a.y + b.GetY(), a.z + b.GetZ()); }
inline vector_3_s009e_9430 operator-(const vector_3_s009e_9430& a, const vector_3_s009e_9430& b) { return vector_3_s009e_9430(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ()); }
inline vector_3_s009e_9430 operator*(const vector_3_s009e_9430& a, float s) { return vector_3_s009e_9430(a.x * s, a.y * s, a.z * s); }
inline vector_4_s009e_9430 operator+(const vector_4_s009e_9430& a, const vector_4_s009e_9430& b) { return vector_4_s009e_9430(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
inline vector_4_s009e_9430 operator-(const vector_4_s009e_9430& a, const vector_4_s009e_9430& b) { return vector_4_s009e_9430(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
inline float DotProduct(const vector_4_s009e_9430& a, const vector_4_s009e_9430& b) { return b.w * a.w + b.z * a.z + b.x * a.x + b.y * a.y; }

__forceinline vector_4_s009e_9430* QuatNormalize(vector_4_s009e_9430* out, const vector_4_s009e_9430* in, float* lenOut)  // 0x0099cae0
{ return ((vector_4_s009e_9430* (__cdecl*)(vector_4_s009e_9430*, const vector_4_s009e_9430*, float*))&::checkerlib::Normalize)(out, in, lenOut); }
__forceinline vector_3_s009e_9430* QuaternionVectorTransform(vector_3_s009e_9430* out, const vector_4_s009e_9430* q,
                                            const vector_3_s009e_9430* v)                    // 0x0099c1a0
{ return ((vector_3_s009e_9430* (__cdecl*)(vector_3_s009e_9430*, const vector_4_s009e_9430*, const vector_3_s009e_9430*))&::nSPCreatureAnim::QuatRotate)(out, q, v); }
}  // namespace checkerlib
using namespace checkerlib;

namespace nSPCreatureAnim
{
struct creature_instance_data_s009e_9430
{
    uint32_t pad_000[0x70 / 4];
    float    requested_scale;   // +0x070
};

struct creature_body_static_data_s009e_9430   // retail layout (partial)
{
    uint32_t      pad_000[0x128 / 4];
    vector_4_s009e_9430      joint_orientation_q;             // +0x128 (name guessed)
    uint32_t      pad_138[(0x208 - 0x138) / 4];
    unsigned long num_children;                    // +0x208
    uint32_t      pad_20c[(0x344 - 0x20c) / 4];
    vector_3_s009e_9430      ik_joint_r__SCALABLE;            // +0x344
    vector_3_s009e_9430      parent_local_joint_r__SCALABLE;  // +0x350
};

struct creature_body_instance_data_s009e_9430   // size 0x2bc (retail)
{
    creature_body_static_data_s009e_9430*   static_data;                  // +0x000
    uint32_t                     pad_004[2];
    creature_body_instance_data_s009e_9430* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x58 - 0x10) / 4];
    vector_3_s009e_9430                     ik_center_local;              // +0x58
    float                        ik_center_weight;             // +0x64
    vector_4_s009e_9430                     ik_orientation_local;         // +0x68
    float                        ik_orientation_weight;        // +0x78
    vector_3_s009e_9430                     ik_parent_r_local;            // +0x7c
    float                        ik_parent_r_weight;           // +0x88
    vector_4_s009e_9430                     ik_parent_q_local;            // +0x8c
    float                        ik_parent_q_weight;           // +0x9c
    uint32_t                     pad_0a0[(0x190 - 0xa0) / 4];
    vector_3_s009e_9430                     ik_goal_pos;                  // +0x190
    vector_4_s009e_9430                     ik_goal_orientation;          // +0x19c
    ::nSPCreatureAnim::ik_goals_data        ik_goals;                     // +0x1ac
    vector_3_s009e_9430                     ik_particle;                  // +0x1b0
    uint32_t                     pad_1bc[(0x1c8 - 0x1bc) / 4];
    vector_3_s009e_9430                     ik_particle_goal;             // +0x1c8
    vector_3_s009e_9430                     ik_particle_extra;            // +0x1d4
    vector_3_s009e_9430                     ik_delegate_pos;              // +0x1e0
    vector_4_s009e_9430                     ik_delegate_rot;              // +0x1ec
    uint32_t                     pad_1fc[(0x200 - 0x1fc) / 4];
    vector_4_s009e_9430                     ik_rest_orientation;          // +0x200
    uint32_t                     pad_210[(0x238 - 0x210) / 4];
    int                          ik_goal_mode;                 // +0x238
    uint32_t                     pad_23c[(0x2bc - 0x23c) / 4];
};

typedef char AssertBodySize[sizeof(creature_body_instance_data_s009e_9430) == 0x2bc ? 1 : -1];
typedef char AssertBodyDelegate[offsetof(creature_body_instance_data_s009e_9430, ik_delegate_rot) == 0x1ec ? 1 : -1];
typedef char AssertBodyMode[offsetof(creature_body_instance_data_s009e_9430, ik_goal_mode) == 0x238 ? 1 : -1];
typedef char AssertStaticJoint[offsetof(creature_body_static_data_s009e_9430, parent_local_joint_r__SCALABLE) == 0x350 ? 1 : -1];
typedef char AssertBodyCenter[offsetof(creature_body_instance_data_s009e_9430, ik_center_local) == 0x58 ? 1 : -1];
typedef char AssertBodyRest[offsetof(creature_body_instance_data_s009e_9430, ik_rest_orientation) == 0x200 ? 1 : -1];

// a * conjugate(b): the rotation that takes b's orientation to a's.
inline vector_4_s009e_9430 QuaternionRelative(const vector_4_s009e_9430& a, const vector_4_s009e_9430& b)
{
    return vector_4_s009e_9430(b.w * a.x - a.w * b.x + a.z * b.y - a.y * b.z,
             a.y * b.w - a.z * b.x - a.w * b.y + a.x * b.z,
             a.y * b.x + a.z * b.w - a.x * b.y - a.w * b.z,
             a.y * b.y + a.z * b.z + a.x * b.x + a.w * b.w);
}

// a + b with b flipped into the hemisphere of a (b and -b are the same rotation).
inline vector_4_s009e_9430 QuaternionAddAligned(const vector_4_s009e_9430& a, const vector_4_s009e_9430& b)
{
    if (DotProduct(a, b) < 0.0f)
        return a - b;
    return a + b;
}

// v rotated by the unit quaternion q (the same body as 0x0099c1a0, inlined here).
__forceinline vector_3_s009e_9430 RotateVector(const vector_4_s009e_9430& q, const vector_3_s009e_9430& v)
{
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return vector_3_s009e_9430(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
             2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
             2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}

inline vector_4_s009e_9430& Normalize(vector_4_s009e_9430& out, const vector_4_s009e_9430& q) { return *QuatNormalize(&out, &q, 0); }
inline vector_3_s009e_9430& Rotate(vector_3_s009e_9430& out, const vector_4_s009e_9430& q, const vector_3_s009e_9430& v) { return *QuaternionVectorTransform(&out, &q, &v); }

inline vector_3_s009e_9430 Sum(const vector_3_s009e_9430& a, const vector_3_s009e_9430& b)
{
    vector_3_s009e_9430 r;
    r.Set(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ());
    return r;
}

// @ 0x009e9430
void FUN_009e9430(creature_body_instance_data_s009e_9430* self, const vector_3_s009e_9430* jointOffset,
                  const vector_3_s009e_9430* parentGoal, bool hasCenter, bool hasOrientation,
                  bool hasParentPos, bool hasParentRot)
{
    const vector_3_s009e_9430& joint = *jointOffset;
    const vector_3_s009e_9430& parent = *parentGoal;

    if (hasCenter) {
        const float weight = self->ik_center_weight;
        self->ik_center_local.x /= weight;
        self->ik_center_local.y /= weight;
        self->ik_center_local.z /= weight;
        self->ik_center_weight = 1.0f;
    }
    if (hasOrientation) {
        vector_4_s009e_9430 unit;
        self->ik_orientation_local = Normalize(unit, self->ik_orientation_local);
        self->ik_orientation_weight = 1.0f;
    }
    if (hasParentPos) {
        const float weight = self->ik_parent_r_weight;
        self->ik_parent_r_local.x /= weight;
        self->ik_parent_r_local.y /= weight;
        self->ik_parent_r_local.z /= weight;
        self->ik_parent_r_weight = 1.0f;
    }
    if (hasParentRot) {
        vector_4_s009e_9430 unit;
        self->ik_parent_q_local = Normalize(unit, self->ik_parent_q_local);
        self->ik_parent_q_weight = 1.0f;
    }

    if (hasCenter) {
        if (hasOrientation) {
            self->ik_delegate_rot = self->ik_orientation_local;
            {
                vector_3_s009e_9430 rotated;
                self->ik_delegate_pos = Sum(self->ik_center_local, Rotate(rotated, self->ik_orientation_local, joint));
            }
            if (hasParentPos) {
                if (hasParentRot) {
                    self->ik_goal_orientation = self->ik_parent_q_local;
                    {
                        vector_3_s009e_9430 rotated;
                        self->ik_particle_goal = Sum(self->ik_parent_r_local, Rotate(rotated, self->ik_parent_q_local, joint));
                    }
                } else {
                    self->ik_goal_orientation = self->ik_orientation_local;
                    {
                        vector_3_s009e_9430 rotated;
                        self->ik_particle_goal = Sum(self->ik_parent_r_local, Rotate(rotated, self->ik_orientation_local, joint));
                    }
                }
            } else if (hasParentRot) {
                self->ik_goal_orientation.assign(&self->ik_parent_q_local);
                self->ik_particle_goal = self->ik_delegate_pos;
            }
        } else {
            self->ik_delegate_rot = self->ik_rest_orientation;
            if (hasParentPos) {
                if (hasParentRot) {
                    self->ik_goal_orientation = self->ik_parent_q_local;
                    {
                        vector_3_s009e_9430 rotated;
                        self->ik_particle_goal = Sum(self->ik_parent_r_local, Rotate(rotated, self->ik_parent_q_local, joint));
                    }
                } else {
                    self->ik_goal_orientation.assign(&self->ik_rest_orientation);
                    {
                        vector_3_s009e_9430 rotated;
                        self->ik_particle_goal = Sum(self->ik_parent_r_local, Rotate(rotated, self->ik_rest_orientation, joint));
                    }
                }
            } else if (hasParentRot) {
                self->ik_goal_orientation.assign(&self->ik_parent_q_local);
                {
                    vector_3_s009e_9430 rotated;
                    self->ik_particle_goal = Sum(parent, Rotate(rotated, self->ik_goal_orientation, joint));
                }
            }
            {
                vector_3_s009e_9430 rotated;
                self->ik_delegate_pos = Sum(self->ik_center_local, Rotate(rotated, self->ik_goal_orientation, joint));
            }
        }
    } else if (hasOrientation) {
        self->ik_delegate_rot = self->ik_orientation_local;
        if (hasParentPos) {
            if (hasParentRot) {
                self->ik_goal_orientation.assign(&self->ik_parent_q_local);
                {
                    vector_3_s009e_9430 rotated;
                    self->ik_particle_goal = Sum(self->ik_parent_r_local, Rotate(rotated, self->ik_parent_q_local, joint));
                }
            } else {
                self->ik_goal_orientation.assign(&self->ik_orientation_local);
                {
                    vector_3_s009e_9430 rotated;
                    self->ik_particle_goal = Sum(self->ik_parent_r_local, Rotate(rotated, self->ik_orientation_local, joint));
                }
            }
        } else if (hasParentRot) {
            self->ik_goal_orientation.assign(&self->ik_parent_q_local);
            {
                vector_3_s009e_9430 rotated;
                const vector_3_s009e_9430* const offset = QuaternionVectorTransform(&rotated, &self->ik_goal_orientation, jointOffset);
                self->ik_particle_goal = Sum(parent, *offset);
            }
        }
        self->ik_delegate_pos = self->ik_particle_goal;
    }
}

// @ 0x009e9af0
__declspec(noinline) void IKSumDelegatedGoals(creature_instance_data_s009e_9430* creature, creature_body_instance_data_s009e_9430* body,
                         int* count, vector_3_s009e_9430* sumPos, vector_4_s009e_9430* sumRot)
{
    unsigned long numChildren = body->static_data->num_children;
    for (unsigned long i = 0; i < numChildren; ++i)
    {
        creature_body_instance_data_s009e_9430& child = body->first_child[i];
        switch (child.ik_goal_mode)
        {
        case 1:
        {
            ++*count;
            const vector_4_s009e_9430 rot = QuaternionRelative(child.ik_delegate_rot, child.static_data->joint_orientation_q);
            *sumRot = QuaternionAddAligned(*sumRot, rot);
            const vector_3_s009e_9430 link = body->static_data->ik_joint_r__SCALABLE * creature->requested_scale
                - child.static_data->parent_local_joint_r__SCALABLE * creature->requested_scale;
            *sumPos += child.ik_delegate_pos + RotateVector(rot, link);
            break;
        }
        case 2:
        {
            ++*count;
            const vector_4_s009e_9430 rot = QuaternionRelative(child.ik_goal_orientation, child.static_data->joint_orientation_q);
            *sumRot = QuaternionAddAligned(*sumRot, rot);
            const vector_3_s009e_9430 link = body->static_data->ik_joint_r__SCALABLE * creature->requested_scale
                - child.static_data->parent_local_joint_r__SCALABLE * creature->requested_scale;
            *sumPos += child.ik_particle_goal + RotateVector(rot, link);
            break;
        }
        }
    }
}
extern float g_IKGoalBlend;   // 0x01550a60

inline vector_4_s009e_9430 operator*(const vector_4_s009e_9430& a, float s)
{
    vector_4_s009e_9430 r;
    r.Set(a.x * s, a.y * s, a.z * s, a.w * s);
    return r;
}
inline vector_3_s009e_9430 Add(const vector_3_s009e_9430& a, const vector_3_s009e_9430& b)
{
    return vector_3_s009e_9430(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ());
}
inline float Length(const vector_4_s009e_9430& q)
{
    return (float)sqrt((double)q.x * q.x + (double)q.y * q.y + (double)q.z * q.z + (double)q.w * q.w);
}
inline void Scale(vector_4_s009e_9430& v, float s) { v.x *= s; v.y *= s; v.z *= s; v.w *= s; }
inline void Divide(vector_4_s009e_9430& v, float s) { Scale(v, 1.0f / s); }
inline void Divide(vector_3_s009e_9430& v, float s) { v.Set(v.x / s, v.y / s, v.z / s); }
inline void Average(vector_3_s009e_9430& sum, int count) { Divide(sum, (float)count); }

inline void Store(const vector_3_s009e_9430& v, vector_3_s009e_9430& out)
{
    const float x = v.x;
    const float y = v.y;
    const float z = v.z;
    out.Set(x, y, z);
}
inline void Store(const vector_4_s009e_9430& v, vector_4_s009e_9430& out)
{
    const float x = v.x;
    const float y = v.y;
    const float z = v.z;
    const float w = v.w;
    out.Set(x, y, z, w);
}

// QuaternionAddAligned into an existing quaternion.
inline void AddAligned(vector_4_s009e_9430& out, const vector_4_s009e_9430& a, const vector_4_s009e_9430& b)
{
    if (DotProduct(a, b) < 0.0f)
        out.Set(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
    else
        out.Set(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}

typedef void (__cdecl* DelegateGoalsFn)(creature_instance_data_s009e_9430* creature, creature_body_instance_data_s009e_9430* body,
                                       int* numDelegated, int* numPos, int* numRot, vector_3_s009e_9430* sumPos,
                                       vector_4_s009e_9430* sumRot, ::nSPCreatureAnim::ik_goals_data* goals);

// Called by IKCreatureToGoals right after IKComputeRootGoal. Collects the goals that the children of the root
// body delegate up to it, averages the summed position, normalises the summed rotation and blends both with the
// body's current pose. Every child's particles then turn with the body about its old position and move to the new
// one, and the body and its own particles take the blended pose.
// @ 0x009e8860
__declspec(noinline) void IKFinishGoals(creature_instance_data_s009e_9430* creature, creature_body_instance_data_s009e_9430* body)
{
    int numDelegated = 0;
    int numPos = 0;
    int numRot = 0;
    vector_4_s009e_9430 sumRot;
    sumRot.Set(0.0f, 0.0f, 0.0f, 0.0f);
    vector_3_s009e_9430 sumPos;
    sumPos.Set(0.0f, 0.0f, 0.0f);
    ::nSPCreatureAnim::ik_goals_data goals;
    ((DelegateGoalsFn)&::mig_s009e7bb0::nSPCreatureAnim::ik_utils_DelegateGoals)(creature, body, &numDelegated, &numPos, &numRot, &sumPos, &sumRot, &goals);
    if (numPos == 0)
        return;

    Average(sumPos, numPos);
    const float length = Length(sumRot);
    if (length != 0.0f)
        Divide(sumRot, length);
    sumPos = Add(sumPos * g_IKGoalBlend, body->ik_goal_pos * (1.0f - g_IKGoalBlend));
    AddAligned(sumRot, sumRot * g_IKGoalBlend, body->ik_goal_orientation * (1.0f - g_IKGoalBlend));

    {
        vector_4_s009e_9430 orientation;
        QuatNormalize(&orientation, &sumRot, 0);
        vector_4_s009e_9430 delta;
        delta = QuaternionRelative(orientation, body->ik_goal_orientation);

        const creature_body_static_data_s009e_9430* const shape = body->static_data;
        const unsigned long numChildren = shape->num_children;
        for (unsigned long i = 0; i < numChildren; ++i)
        {
            creature_body_instance_data_s009e_9430* const child = &body->first_child[i];
            child->ik_particle_goal = sumPos + RotateVector(delta, child->ik_particle_goal - body->ik_goal_pos);
            child->ik_particle = sumPos + RotateVector(delta, child->ik_particle - body->ik_goal_pos);
        }
        Store(orientation, body->ik_goal_orientation);
    }
    Store(sumPos, body->ik_goal_pos);
    Store(sumPos, body->ik_particle);
    Store(sumPos, body->ik_particle_goal);
    Store(sumPos, body->ik_particle_extra);
}

// Goal transform for a body in blended-goal mode (mode 1).  Normalises the four
// optional joint contributions first, then resolves the goal orientation and
// position from whichever of them are enabled.  p2 is the body-space offset of
// the child joint, p3 the fallback world-space goal position.
}  // namespace nSPCreatureAnim
} // namespace mig_s009e9430


#include <math.h>
namespace mig_s009ea370 {
// Slice s009ea370 -- 0x009ea370 nSPCreatureAnim::IKFinishRetargetGoals (name guessed; called by
// IKCreatureRetargetGoals 0x009eab60 on the root body after the per-body retarget loop).
// It re-sums the delegated goals of the root's children (IKSumDelegatedGoals 0x009e9af0), blends the averaged
// position / orientation into the root's own (kWeight toward the goals), then rigidly moves every child's
// particle and particle-goal by the position/rotation change and stores the new root pose in all the
// duplicated root slots (+0x190 / +0x1b0 / +0x1c8 / +0x1d4).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace checkerlib
{
class vector_3_s009e_a370
{ public:
    float x, y, z;
};
class vector_4_s009e_a370
{ public:
    float x, y, z, w;
};
__forceinline vector_4_s009e_a370 Normalize(const vector_4_s009e_a370& q, float* pLength)   // 0x0099cae0
{ return ((vector_4_s009e_a370 (__cdecl*)(const vector_4_s009e_a370&, float*))&::checkerlib::Normalize)(q, pLength); }
}  // namespace checkerlib
using namespace checkerlib;

extern float g_ikRetargetBlend;   // DAT 0x01550a60 (blend weight toward the summed goals)

namespace nSPCreatureAnim
{
struct creature_instance_data_s009e_a370;

struct creature_body_static_data_s009e_a370   // retail layout (partial)
{
    uint32_t      pad_000[0x208 / 4];
    unsigned long num_children;                    // +0x208
};

struct creature_body_instance_data_s009e_a370   // size 0x2bc (retail)
{
    creature_body_static_data_s009e_a370*   static_data;                  // +0x000
    uint32_t                     pad_004[2];
    creature_body_instance_data_s009e_a370* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x190 - 0x10) / 4];
    vector_3_s009e_a370                     ik_pos;                       // +0x190 (name guessed)
    vector_4_s009e_a370                     ik_goal_orientation;          // +0x19c
    uint32_t                     pad_1ac[1];
    vector_3_s009e_a370                     ik_particle;                  // +0x1b0
    uint32_t                     pad_1bc[(0x1c8 - 0x1bc) / 4];
    vector_3_s009e_a370                     ik_particle_goal;             // +0x1c8
    vector_3_s009e_a370                     ik_particle_extra;            // +0x1d4
    uint32_t                     pad_1e0[(0x2bc - 0x1e0) / 4];
};
typedef char AssertBodySize[sizeof(creature_body_instance_data_s009e_a370) == 0x2bc ? 1 : -1];

// 0x009e9af0
__forceinline void IKSumDelegatedGoals(creature_instance_data_s009e_a370* creature, creature_body_instance_data_s009e_a370* body, int* count, vector_3_s009e_a370* sumPos, vector_4_s009e_a370* sumRot)
{ ((void (__cdecl*)(creature_instance_data_s009e_a370*, creature_body_instance_data_s009e_a370*, int*, vector_3_s009e_a370*, vector_4_s009e_a370*))&::mig_s009e9430::nSPCreatureAnim::IKSumDelegatedGoals)(creature, body, count, sumPos, sumRot); }   // 0x009e9af0

// @ 0x009ea370
__declspec(noinline) void IKFinishRetargetGoals(creature_instance_data_s009e_a370* creature, creature_body_instance_data_s009e_a370* body)
{
    int      count = 0;
    vector_3_s009e_a370 sumPos;
    vector_4_s009e_a370 sumRot;
    sumRot.x = 0.0f; sumRot.y = 0.0f; sumRot.z = 0.0f; sumRot.w = 0.0f;
    sumPos.x = 0.0f; sumPos.y = 0.0f; sumPos.z = 0.0f;

    IKSumDelegatedGoals(creature, body, &count, &sumPos, &sumRot);
    if (count == 0)
        return;

    float inv = 1.0f / (float)count;

    // normalize the summed orientation (exact zero test, x87 double length)
    float len = (float)sqrt((double)sumRot.x * sumRot.x +
                            ((double)sumRot.y * sumRot.y + ((double)sumRot.z * sumRot.z + (double)sumRot.w * sumRot.w)));
    if (len != 0.0f)
    {
        float il = 1.0f / len;
        sumRot.x = il * sumRot.x;
        sumRot.y = sumRot.y * il;
        sumRot.w = sumRot.w * il;
        sumRot.z = sumRot.z * il;
    }

    const float s = g_ikRetargetBlend;
    const float t = 1.0f - s;

    // blended position
    float newX = s * (inv * sumPos.x) + body->ik_pos.x * t;
    float newY = (inv * sumPos.y) * s + body->ik_pos.y * t;
    float newZ = (inv * sumPos.z) * s + body->ik_pos.z * t;

    // blended orientation, in the hemisphere of the old one
    float ow_x = body->ik_goal_orientation.x * t;
    float ow_y = body->ik_goal_orientation.y * t;
    float ow_z = body->ik_goal_orientation.z * t;
    float ow_w = body->ik_goal_orientation.w * t;
    float sx = s * sumRot.x, sy = sumRot.y * s, sz = sumRot.z * s, sw = sumRot.w * s;
    vector_4_s009e_a370 b;
    if (0.0f <= ((sx * ow_x + sw * ow_w) + sz * ow_z) + sy * ow_y)
    {
        b.z = sz + ow_z;
        b.x = sx + ow_x;
        b.y = sy + ow_y;
        b.w = sw + ow_w;
    }
    else
    {
        b.z = sz - ow_z;
        b.x = sx - ow_x;
        b.y = sy - ow_y;
        b.w = sw - ow_w;
    }
    vector_4_s009e_a370 n = Normalize(b, 0);

    // delta = n * conj(old orientation)
    const float bx = body->ik_goal_orientation.x;
    const float by = body->ik_goal_orientation.y;
    const float bz = body->ik_goal_orientation.z;
    const float bw = body->ik_goal_orientation.w;
    unsigned long numChildren = body->static_data->num_children;
    float qx = ((bw * n.x - bx * n.w) + by * n.z) - bz * n.y;
    float qy = ((bw * n.y - bx * n.z) - by * n.w) + bz * n.x;
    float qz = ((bx * n.y + bw * n.z) - by * n.x) - bz * n.w;
    float qw = ((bz * n.z + by * n.y) + bw * n.w) + bx * n.x;

    if (numChildren != 0)
    {
        float wx = qw * qx;
        float wy = qw * qy;
        float wz = qw * qz;
        float yx = qy * qx;
        float xx = -(qx * qx);
        float zx = qz * qx;
        float yy = -(qy * qy);
        float zy = qz * qy;
        float zz = -(qz * qz);
        unsigned long off = 0;
        do
        {
            creature_body_instance_data_s009e_a370* c =
                (creature_body_instance_data_s009e_a370*)((char*)body->first_child + off);
            float dy = c->ik_particle_goal.y - body->ik_pos.y;
            float dz = c->ik_particle_goal.z - body->ik_pos.z;
            float dx = c->ik_particle_goal.x - body->ik_pos.x;
            c->ik_particle_goal.x = ((((yx - wz) * dy + (zx + wy) * dz) + (zz + yy) * dx) * 2.0f + dx) + newX;
            c->ik_particle_goal.y = ((((zz + xx) * dy + (zy - wx) * dz) + (yx + wz) * dx) * 2.0f + dy) + newY;
            c->ik_particle_goal.z = ((((yy + xx) * dz + (zy + wx) * dy) + (zx - wy) * dx) * 2.0f + dz) + newZ;

            float py = c->ik_particle.y - body->ik_pos.y;
            float pz = c->ik_particle.z - body->ik_pos.z;
            float px = c->ik_particle.x - body->ik_pos.x;
            off += 0x2bc;
            --numChildren;
            c->ik_particle.x = (((pz * (zx + wy) + py * (yx - wz)) + px * (zz + yy)) * 2.0f + px) + newX;
            c->ik_particle.y = (((pz * (zy - wx) + py * (zz + xx)) + px * (yx + wz)) * 2.0f + py) + newY;
            c->ik_particle.z = (((py * (zy + wx) + pz * (yy + xx)) + px * (zx - wy)) * 2.0f + pz) + newZ;
        } while (numChildren != 0);
    }

    body->ik_goal_orientation = n;
    body->ik_pos.x = newX;
    body->ik_pos.y = newY;
    body->ik_pos.z = newZ;
    body->ik_particle.x = newX;
    body->ik_particle.y = newY;
    body->ik_particle.z = newZ;
    body->ik_particle_goal.x = newX;
    body->ik_particle_goal.y = newY;
    body->ik_particle_goal.z = newZ;
    body->ik_particle_extra.x = newX;
    body->ik_particle_extra.y = newY;
    body->ik_particle_extra.z = newZ;
}
}  // namespace nSPCreatureAnim
} // namespace mig_s009ea370


#include <math.h>
#include <stdio.h>
namespace mig_s009eab60 {
// Slice s009eab60 -- nSPCreatureAnim IK goal retarget pass (0x009eab60, 6140 bytes).
//
// Retail-only ik_solver function (no dev-PDB counterpart; name guessed). It re-targets the
// IK goals of an already set-up creature to a new root orientation and scale without
// rebuilding the constraint set (IKCreatureToGoals, 0x009f4660, does the full build):
//   1. root goal (IKComputeRootGoal), delta rotation old root orientation -> rootRot,
//      scale ratio requested_scale / ik_root_scale;
//   2. bodies, leaf to root (index n-1 .. 1): rest orientation, rest particle, and the goal
//      particle/orientation per ik_state; rotate the cached spine tangent and parent link by
//      the delta rotation and rescale the cached lengths;
//   3. IKFinishRetargetGoals on the root (0x009ea370);
//   4. constraints: reset the rest inverse masses and rescale the rest lengths and spine
//      spline coefficients.
//
// Types are shared with s009f4660 (copied, since slices are self-contained).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace eastl
{
struct sp_vector_allocator_s009e_ab60 { int mFlags; };

// Minimal EASTL vector_s009e_ab60: just the members this function uses.
template <typename T, typename Allocator = sp_vector_allocator_s009e_ab60>
class vector_s009e_ab60
{
public:
    typedef unsigned int size_type;

    T*        mpBegin;
    T*        mpEnd;
    T*        mpCapacity;
    Allocator mAllocator;

    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    T& operator[](size_type n) { return *(mpBegin + n); }
    T& back() { return *(mpEnd - 1); }

    void resize(size_type n);                            // 0x009c2ef0 (ik_constraint_s009e_ab60)

    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }

protected:
    void DoInsertValue(T* position, const T& value);     // 0x009f3e20 (ik_constraint_s009e_ab60)
};
} // namespace eastl

namespace checkerlib
{
class vector_3_s009e_ab60
{
public:
    float x, y, z;

    vector_3_s009e_ab60& operator=(const vector_3_s009e_ab60& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

class vector_4_s009e_ab60
{
public:
    float x, y, z, w;

    vector_4_s009e_ab60& operator=(const vector_4_s009e_ab60& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

class matrix_3x3_s009e_ab60
{
public:
    float el[9];

    void InitIdentity()
    {
        el[1] = 0.0f; el[2] = 0.0f; el[3] = 0.0f;
        el[5] = 0.0f; el[6] = 0.0f; el[7] = 0.0f;
        el[8] = 1.0f; el[4] = 1.0f; el[0] = 1.0f;
    }
    __forceinline void ConcatenateYRotation(float radians)            // 0x009e5f50
    { ((::Mat3*)this)->RotateY(radians); }
};

class matrix_4x4
{
public:
    float el[16];

    float& operator()(int r, int c) { return el[r * 4 + c]; }
    void InitZero()
    {
        for (int i = 0; i < 16; ++i)
            el[i] = 0.0f;
    }
};

inline vector_3_s009e_ab60 make_v3(float x, float y, float z)
{
    vector_3_s009e_ab60 r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
inline vector_3_s009e_ab60 operator+(const vector_3_s009e_ab60& a, const vector_3_s009e_ab60& b) { return make_v3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline vector_3_s009e_ab60 operator-(const vector_3_s009e_ab60& a, const vector_3_s009e_ab60& b) { return make_v3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline vector_3_s009e_ab60 operator*(const vector_3_s009e_ab60& a, float s) { return make_v3(a.x * s, a.y * s, a.z * s); }
inline vector_3_s009e_ab60 operator*(float s, const vector_3_s009e_ab60& a) { return make_v3(s * a.x, s * a.y, s * a.z); }

inline float DotProduct(const vector_3_s009e_ab60& a, const vector_3_s009e_ab60& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Length2(const vector_3_s009e_ab60& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
inline float Length(const vector_3_s009e_ab60& a) { return (float)sqrt((double)a.x * a.x + (double)a.y * a.y + (double)a.z * a.z); }
inline vector_3_s009e_ab60 CrossProduct(const vector_3_s009e_ab60& a, const vector_3_s009e_ab60& b)
{
    return make_v3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// Normalize with an exact zero test (zero vectors stay zero).
inline vector_3_s009e_ab60 Normalize(const vector_3_s009e_ab60& v)
{
    vector_3_s009e_ab60 r = v;
    float len = Length(v);
    if (len != 0.0f)
    {
        float inv = 1.0f / len;
        r.x = inv * v.x;
        r.y = inv * v.y;
        r.z = inv * v.z;
    }
    return r;
}

// Normalize with a 1e-8 bias in the length (never divides by zero).
inline vector_3_s009e_ab60 NormalizeSafe(const vector_3_s009e_ab60& v)
{
    float inv = (float)(1.0 / (sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z) + 1e-8f));
    return make_v3(v.x * inv, v.y * inv, v.z * inv);
}

inline float DotProduct(const vector_4_s009e_ab60& a, const vector_4_s009e_ab60& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }

inline vector_4_s009e_ab60 Normalize(const vector_4_s009e_ab60& q, float* pLength)    // 0x0099cae0
{
    float x = q.x, y = q.y, z = q.z, w = q.w;
    float len = (float)sqrt((double)w * w + (double)x * x + (double)y * y + (double)z * z);
    if (pLength)
        *pLength = len;
    if (len != 0.0f)
    {
        float inv = 1.0f / len;
        x = inv * x;
        y = inv * y;
        z = inv * z;
        w = w * inv;
    }
    vector_4_s009e_ab60 r;
    r.x = x; r.y = y; r.z = z; r.w = w;
    return r;
}

inline vector_4_s009e_ab60 QuaternionConjugate(const vector_4_s009e_ab60& q)
{
    vector_4_s009e_ab60 r;
    r.x = -q.x; r.y = -q.y; r.z = -q.z; r.w = q.w;
    return r;
}

// Hamilton product a*b (rotation b, then a).
inline vector_4_s009e_ab60 QuaternionProduct(const vector_4_s009e_ab60& a, const vector_4_s009e_ab60& b)
{
    vector_4_s009e_ab60 r;
    r.x = ((b.x * a.w + b.w * a.x) - a.z * b.y) + a.y * b.z;
    r.y = ((a.y * b.w + a.z * b.x) + b.y * a.w) - b.z * a.x;
    r.z = ((a.z * b.w - a.y * b.x) + b.z * a.w) + b.y * a.x;
    r.w = ((b.w * a.w - b.x * a.x) - a.y * b.y) - b.z * a.z;
    return r;
}

// Rotates v by the unit quaternion q.                          (out of line: 0x0099c1a0)
inline vector_3_s009e_ab60 QuaternionVectorTransform(const vector_4_s009e_ab60& q, const vector_3_s009e_ab60& v)
{
    vector_3_s009e_ab60 r;
    r.x = (((-(q.z * q.z) + -(q.y * q.y)) * v.x + (q.z * q.x + q.y * q.w) * v.z) + (q.y * q.x - q.z * q.w) * v.y) * 2.0f + v.x;
    r.y = (((q.y * q.x + q.z * q.w) * v.x + (q.z * q.y - q.x * q.w) * v.z) + (-(q.z * q.z) + -(q.x * q.x)) * v.y) * 2.0f + v.y;
    r.z = (((q.z * q.x - q.y * q.w) * v.x + (-(q.y * q.y) + -(q.x * q.x)) * v.z) + (q.z * q.y + q.x * q.w) * v.y) * 2.0f + v.z;
    return r;
}

// Rotates v by the inverse of the unit quaternion q.           (out of line: 0x0099c310)
inline vector_3_s009e_ab60 QuaternionVectorTransformInverse(const vector_4_s009e_ab60& q, const vector_3_s009e_ab60& v)
{
    return QuaternionVectorTransform(QuaternionConjugate(q), v);
}

vector_4_s009e_ab60   matrix_to_quaternion(const matrix_3x3_s009e_ab60& m);                                  // 0x009a4f10
matrix_3x3_s009e_ab60 RotationAtoB(const vector_3_s009e_ab60& a, const vector_3_s009e_ab60& b, float* pCos,
                        const matrix_3x3_s009e_ab60* pFallback);                                  // 0x009edb70
bool       LinearSolveInPlace(matrix_4x4& a, vector_4_s009e_ab60* b, int numRhs);                  // 0x009e6040

// Orthonormal frame with the given column vectors: [n | t | n x t].
inline matrix_3x3_s009e_ab60 FrameFromNormalTangent(const vector_3_s009e_ab60& n, const vector_3_s009e_ab60& t)
{
    matrix_3x3_s009e_ab60 m;
    m.el[0] = n.x; m.el[1] = t.x; m.el[2] = n.y * t.z - n.z * t.y;
    m.el[3] = n.y; m.el[4] = t.y; m.el[5] = n.z * t.x - t.z * n.x;
    m.el[6] = n.z; m.el[7] = t.z; m.el[8] = t.y * n.x - n.y * t.x;
    return m;
}
} // namespace checkerlib

using namespace checkerlib;

namespace nSPCreatureAnim
{
struct creature_instance_data_s009e_ab60;
struct creature_body_instance_data_s009e_ab60;

struct goal_pos_rot_s009e_ab60                                   // size 0x24
{
    vector_3_s009e_ab60 pos;          // +0x00
    float    pos_weight;   // +0x0c
    vector_4_s009e_ab60 rot;          // +0x10
    float    rot_weight;   // +0x20
};

// Goal summary of a body subtree: bits 0-2 = type (4 = no goals), bit 4 = own goal.
struct ik_goals_data_s009e_ab60                                  // size 0x4
{
    unsigned char TypeAndFlags;  // +0x0
    unsigned char Reserved;      // +0x1
    unsigned char ChildIdx;      // +0x2
    unsigned char NumBIdx;       // +0x3

    ik_goals_data_s009e_ab60() : TypeAndFlags(4), Reserved(0), ChildIdx(0xff), NumBIdx(0xff) {}

    void MergeThisBIdx(unsigned char bidx)            // 0x009e6750
    {
        unsigned char f = TypeAndFlags;
        switch (f & 7)
        {
        case 1:
            ++NumBIdx;
            TypeAndFlags = f | 0x10;
            break;
        case 2:
            TypeAndFlags = (f & 0xf9) | 0x11;
            NumBIdx = 2;
            ChildIdx = 0xff;
            break;
        case 3:
            ++NumBIdx;
            TypeAndFlags = (f & 0xf9) | 0x11;
            ChildIdx = 0xff;
            break;
        case 4:
            TypeAndFlags = 0x10;
            NumBIdx = bidx;
            ChildIdx = 0xff;
            break;
        }
    }
    __forceinline void MergeChild(ik_goals_data_s009e_ab60 child, unsigned long childIdx)  // 0x009e67c0
    { ((::GoalState*)this)->MergeChild(*(const unsigned*)&child, childIdx); }
};

struct creature_body_static_data_s009e_ab60                      // retail layout (partial)
{
    uint32_t      pad_000[0x10c / 4];
    vector_3_s009e_ab60      rest_center__SCALABLE;           // +0x10c
    vector_4_s009e_ab60      rest_orientation_q;              // +0x118
    uint32_t      pad_128[(0x144 - 0x128) / 4];
    vector_3_s009e_ab60      local_joint_r__SCALABLE;         // +0x144 (name guessed)
    unsigned long caps_flags;                      // +0x150 (2 = ?, 8 = spine root / anchor)
    uint32_t      pad_154[(0x204 - 0x154) / 4];
    unsigned long first_child_bidx;                // +0x204
    unsigned long num_children;                    // +0x208
    uint32_t      pad_20c[(0x344 - 0x20c) / 4];
    vector_3_s009e_ab60      ik_joint_r__SCALABLE;            // +0x344 (name guessed)
    vector_3_s009e_ab60      parent_local_joint_r__SCALABLE;  // +0x350 (name guessed)
};

struct ik_constraint_s009e_ab60;

struct creature_body_instance_data_s009e_ab60                    // size 0x2bc (retail)
{
    creature_body_static_data_s009e_ab60*   static_data;                  // +0x000
    creature_instance_data_s009e_ab60*      creature;                     // +0x004
    creature_body_instance_data_s009e_ab60* parent;                       // +0x008
    creature_body_instance_data_s009e_ab60* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x58 - 0x10) / 4];
    goal_pos_rot_s009e_ab60                 goal;                         // +0x058
    goal_pos_rot_s009e_ab60                 goal_extra;                   // +0x07c (name guessed)
    uint32_t                     pad_0a0[(0x18c - 0xa0) / 4];
    int                          ik_state;                     // +0x18c (name guessed)
    uint32_t                     pad_190[(0x19c - 0x190) / 4];
    vector_4_s009e_ab60                     ik_goal_orientation;          // +0x19c (name guessed)
    ik_goals_data_s009e_ab60                ik_goals;                     // +0x1ac
    vector_3_s009e_ab60                     ik_particle;                  // +0x1b0
    vector_3_s009e_ab60                     ik_particle_rest;             // +0x1bc
    vector_3_s009e_ab60                     ik_particle_goal;             // +0x1c8
    uint32_t                     pad_1d4[(0x1fc - 0x1d4) / 4];
    bool                         ik_limb_aimed;                // +0x1fc
    bool                         ik_limb_straight;             // +0x1fd (name guessed)
    unsigned char                pad_1fe[2];
    vector_4_s009e_ab60                     ik_orientation_rest;          // +0x200
    float                        ik_invmass;                   // +0x210
    float                        ik_parent_length;             // +0x214
    vector_3_s009e_ab60                     ik_parent_r_rest;             // +0x218
    unsigned long                ik_num_active_children;       // +0x224
    unsigned long                ik_goal_to_spine_num;         // +0x228
    unsigned long                ik_constraint_idx;            // +0x22c
    unsigned long                ik_constraint_num;            // +0x230
    bool                         ik_in_constraint;             // +0x234
    bool                         ik_in_spine;                  // +0x235
    unsigned char                pad_236[2];
    int                          ik_goal_mode;                 // +0x238 (name guessed)
    float                        ik_inherit_goals;             // +0x23c
    ik_constraint_s009e_ab60*               ik_own_spine_constraint;      // +0x240
    ik_constraint_s009e_ab60*               ik_end_spine_constraint;      // +0x244
    vector_3_s009e_ab60                     ik_spine_spline_secant_tangent_rest; // +0x248
    float                        ik_spine_t;                   // +0x254
    vector_3_s009e_ab60                     ik_spine_local_pos;           // +0x258
    vector_3_s009e_ab60                     ik_spine_pos;                 // +0x264
    vector_4_s009e_ab60                     ik_spine_local_rot;           // +0x270
    uint32_t                     pad_280[(0x2bc - 0x280) / 4];
};

struct ik_spine_spline_end                            // size 0x30 (name guessed)
{
    vector_3_s009e_ab60 coef0;     // +0x00  hermite coefficient (first derivative), body-local
    vector_3_s009e_ab60 coef1;     // +0x0c  hermite coefficient (second derivative), body-local
    vector_3_s009e_ab60 tangent;   // +0x18  body-local
    vector_3_s009e_ab60 normal;    // +0x24  body-local
};

struct ik_constraint_s009e_ab60                                  // size 0x10c (retail)
{
    creature_body_instance_data_s009e_ab60* b_i;               // +0x00
    creature_body_instance_data_s009e_ab60* b_j;               // +0x04
    vector_3_s009e_ab60*                    p_i;               // +0x08
    vector_3_s009e_ab60*                    p_j;               // +0x0c
    float                        rest_length;       // +0x10
    float                        invmass_i;         // +0x14
    float                        invmass_j;         // +0x18
    ik_spine_spline_end          spine_spline_i;    // +0x1c
    ik_spine_spline_end          spine_spline_j;    // +0x4c
    vector_3_s009e_ab60                     chord;             // +0x7c
    float                        inv_chord_length;  // +0x88
    float                        rest_invmass_i;    // +0x8c (name guessed)
    float                        rest_invmass_j;    // +0x90 (name guessed)
    unsigned long                Flags;             // +0x94
    float                        soft[12];          // +0x98
    float                        spine_chord_rest_length; // +0xc8
    int                          spine_count;       // +0xcc
    ik_constraint_s009e_ab60*               multi_branch_base_start; // +0xd0
    ik_constraint_s009e_ab60*               multi_branch_child_next; // +0xd4
    uint32_t                     altitude[12];      // +0xd8
    int                          num_altitudes;     // +0x108

    ik_constraint_s009e_ab60(creature_body_instance_data_s009e_ab60* bi, creature_body_instance_data_s009e_ab60* bj,
                  float restLength, unsigned long flags);                       // 0x009e68f0
    ik_constraint_s009e_ab60(creature_body_instance_data_s009e_ab60* bi, vector_3_s009e_ab60* pi, float invmassI,
                  creature_body_instance_data_s009e_ab60* bj, vector_3_s009e_ab60* pj, float invmassJ,
                  float restLength, unsigned long flags);                       // 0x009e6a20
    ik_constraint_s009e_ab60(const ik_constraint_s009e_ab60& other);                                  // 0x009be850
    __forceinline void SetSoft(float sMin, float sMax, float deltaMin, float deltaMax)       // 0x009e6b40
    { ((::IkBonePair*)this)->BuildCoefficients(sMin, sMax, deltaMin, deltaMax); }
};

struct creature_instance_data_s009e_ab60                         // retail layout (partial)
{
    uint32_t pad_000[0x70 / 4];
    float    requested_scale;                                        // +0x070
    uint32_t pad_074[(0x1b0 - 0x74) / 4];
    float    ik_spine_rest_alpha;                                    // +0x1b0
    uint32_t pad_1b4[(0x238 - 0x1b4) / 4];
    vector_4_s009e_ab60 ik_root_orientation;                                    // +0x238 (name guessed)
    float    ik_root_scale;                                          // +0x248 (name guessed)
    eastl::vector_s009e_ab60<ik_constraint_s009e_ab60, eastl::sp_vector_allocator_s009e_ab60> ik_constraints; // +0x24c
    uint32_t pad_25c[(0x2e4 - 0x25c) / 4];
    eastl::vector_s009e_ab60<creature_body_instance_data_s009e_ab60, eastl::sp_vector_allocator_s009e_ab60> Bodies; // +0x2e4
};

// --- tunables / debug switches (.data) ---

__forceinline void IKComputeRootGoal(creature_instance_data_s009e_ab60* creature, creature_body_instance_data_s009e_ab60* root, const vector_4_s009e_ab60* rootOrientation, vector_3_s009e_ab60* rootPos)
{ ((void (__cdecl*)(creature_instance_data_s009e_ab60*, creature_body_instance_data_s009e_ab60*, const vector_4_s009e_ab60*, vector_3_s009e_ab60*))&::mig_s009e7bb0::nSPCreatureAnim::IKComputeRootGoal)(creature, root, rootOrientation, rootPos); }   // 0x009e8210
void IKBodyGoal(creature_body_instance_data_s009e_ab60* body, const vector_3_s009e_ab60* restPos, const vector_3_s009e_ab60* jointR,
                vector_3_s009e_ab60* outPos, vector_4_s009e_ab60* outRot);                                    // 0x009e90a0
void IKBodyGoalAnchored(creature_body_instance_data_s009e_ab60* body, const vector_3_s009e_ab60* restPos,
                        const vector_3_s009e_ab60* jointR, vector_3_s009e_ab60* outPos, vector_4_s009e_ab60* outRot);    // 0x009e92f0
void IKBodyGoalAnchoredBlend(creature_body_instance_data_s009e_ab60* body, const vector_3_s009e_ab60* jointR,
                             const vector_3_s009e_ab60* center, bool hasPos, bool hasRot,
                             bool hasPosExtra, bool hasRotExtra);                       // 0x009e9430
// Sums the goal positions/orientations delegated to this body by its subtree (name guessed).
__forceinline void IKSumDelegatedGoals(creature_instance_data_s009e_ab60* creature, creature_body_instance_data_s009e_ab60* body, int* count, vector_3_s009e_ab60* sumPos, vector_4_s009e_ab60* sumRot)
{ ((void (__cdecl*)(creature_instance_data_s009e_ab60*, creature_body_instance_data_s009e_ab60*, int*, vector_3_s009e_ab60*, vector_4_s009e_ab60*))&::mig_s009e9430::nSPCreatureAnim::IKSumDelegatedGoals)(creature, body, count, sumPos, sumRot); }   // 0x009e9af0
// Root pass after the per-body retarget (name guessed).
__forceinline void IKFinishRetargetGoals(creature_instance_data_s009e_ab60* creature, creature_body_instance_data_s009e_ab60* root)
{ ((void (__cdecl*)(creature_instance_data_s009e_ab60*, creature_body_instance_data_s009e_ab60*))&::mig_s009ea370::nSPCreatureAnim::IKFinishRetargetGoals)(creature, root); }   // 0x009ea370

// a * conjugate(b): the rotation that takes b to a.
inline vector_4_s009e_ab60 QuaternionProductConjugate(const vector_4_s009e_ab60& a, const vector_4_s009e_ab60& b)
{
    vector_4_s009e_ab60 r;
    r.x = ((a.x * b.w - b.x * a.w) + a.z * b.y) - a.y * b.z;
    r.y = ((a.y * b.w - a.z * b.x) - b.y * a.w) + b.z * a.x;
    r.z = ((a.y * b.x + a.z * b.w) - b.y * a.x) - b.z * a.w;
    r.w = ((b.z * a.z + a.y * b.y) + b.x * a.x) + a.w * b.w;
    return r;
}

// QuaternionVectorTransform, always inlined (the original hoists the q products out of the body loop).
__forceinline vector_3_s009e_ab60 QuaternionVectorTransformInl(const vector_4_s009e_ab60& q, const vector_3_s009e_ab60& v)
{
    vector_3_s009e_ab60 r;
    r.x = (((-(q.z * q.z) + -(q.y * q.y)) * v.x + (q.z * q.x + q.y * q.w) * v.z) + (q.y * q.x - q.z * q.w) * v.y) * 2.0f + v.x;
    r.y = (((q.y * q.x + q.z * q.w) * v.x + (q.z * q.y - q.x * q.w) * v.z) + (-(q.z * q.z) + -(q.x * q.x)) * v.y) * 2.0f + v.y;
    r.z = (((q.z * q.x - q.y * q.w) * v.x + (-(q.y * q.y) + -(q.x * q.x)) * v.z) + (q.z * q.y + q.x * q.w) * v.y) * 2.0f + v.z;
    return r;
}

inline void SetZero(vector_3_s009e_ab60& v) { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; }
inline void SetZero(vector_4_s009e_ab60& v) { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f; }
inline void Scale(vector_3_s009e_ab60& v, float s) { v.x = v.x * s; v.y = v.y * s; v.z = v.z * s; }

// @ 0x009eab60
__declspec(noinline) void IKCreatureRetargetGoals(creature_instance_data_s009e_ab60& c, const vector_4_s009e_ab60& rootRot)
{
    creature_body_instance_data_s009e_ab60* root = &c.Bodies[0];
    vector_3_s009e_ab60 rootPos;
    IKComputeRootGoal(&c, root, &rootRot, &rootPos);
    root->ik_limb_aimed = false;
    SetZero(root->ik_particle_goal);
    SetZero(root->ik_spine_pos);

    const vector_4_s009e_ab60 dq = QuaternionProductConjugate(rootRot, c.ik_root_orientation);
    c.ik_root_orientation = rootRot;

    float scaleRatio = 1.0f;
    const float scale = c.requested_scale;
    if (scale != c.ik_root_scale)
    {
        scaleRatio = scale / c.ik_root_scale;
        c.ik_root_scale = scale;
    }

    for (int i = (int)c.Bodies.size() - 1; i >= 1; --i)
    {
        creature_body_instance_data_s009e_ab60& b = c.Bodies[i];
        b.ik_limb_aimed = false;
        SetZero(b.ik_particle_goal);
        SetZero(b.ik_spine_pos);
        b.ik_orientation_rest = QuaternionProduct(rootRot, b.static_data->rest_orientation_q);

        const creature_body_static_data_s009e_ab60* sd = b.static_data;
        const float s = c.requested_scale;
        const vector_3_s009e_ab60 center = sd->rest_center__SCALABLE * s;
        const vector_3_s009e_ab60 jointR = sd->ik_joint_r__SCALABLE * s;
        const vector_3_s009e_ab60 local = (QuaternionVectorTransform(sd->rest_orientation_q, jointR) + center) - rootPos;
        vector_3_s009e_ab60 restPos = QuaternionVectorTransform(rootRot, local) + root->ik_particle_rest;
        const bool anchored = ((sd->caps_flags >> 3) & 1) != 0;

        switch (b.ik_state)
        {
        case 1:
            switch (b.ik_goal_mode)
            {
            case 0:
                IKBodyGoal(&b, &restPos, &jointR, &b.ik_particle_goal, &b.ik_goal_orientation);
                break;
            case 1:
                IKBodyGoalAnchoredBlend(&b, &jointR, &center,
                                        b.goal.pos_weight > 0.0f, b.goal.rot_weight > 0.0f,
                                        b.goal_extra.pos_weight > 0.0f, b.goal_extra.rot_weight > 0.0f);
                break;
            case 2:
                IKBodyGoalAnchored(&b, &restPos, &jointR, &b.ik_particle_goal, &b.ik_goal_orientation);
                break;
            }
            b.ik_particle_rest = restPos;
            b.ik_particle = b.ik_particle_goal;
            break;

        case 2:
        {
            b.ik_particle_rest = restPos;
            int count = 0;
            vector_4_s009e_ab60 sumRot;
            SetZero(sumRot);
            vector_3_s009e_ab60 sumPos;
            SetZero(sumPos);
            IKSumDelegatedGoals(&c, &b, &count, &sumPos, &sumRot);
            const float inv = 1.0f / (float)count;
            b.ik_particle_goal.x = inv * sumPos.x;
            b.ik_particle_goal.y = sumPos.y * inv;
            b.ik_particle_goal.z = sumPos.z * inv;
            b.ik_goal_orientation = Normalize(sumRot, 0);
            b.ik_particle = b.ik_particle_goal;
            if (anchored && b.parent == root)
                b.ik_particle_goal = b.ik_particle_rest;
            break;
        }

        case 3:
        {
            b.ik_particle_rest = restPos;
            int count = 0;
            vector_4_s009e_ab60 sumRot;
            SetZero(sumRot);
            vector_3_s009e_ab60 sumPos;
            SetZero(sumPos);
            IKSumDelegatedGoals(&c, &b, &count, &sumPos, &sumRot);
            vector_3_s009e_ab60 goalPos;
            vector_4_s009e_ab60 goalRot;
            IKBodyGoal(&b, &restPos, &jointR, &goalPos, &goalRot);
            // Add the body's own goal orientation in the same hemisphere as the sum.
            if (DotProduct(goalRot, sumRot) < 0.0f)
            {
                sumRot.x = sumRot.x - goalRot.x;
                sumRot.y = sumRot.y - goalRot.y;
                sumRot.z = sumRot.z - goalRot.z;
                sumRot.w = sumRot.w - goalRot.w;
            }
            else
            {
                sumRot.x = goalRot.x + sumRot.x;
                sumRot.y = goalRot.y + sumRot.y;
                sumRot.z = goalRot.z + sumRot.z;
                sumRot.w = goalRot.w + sumRot.w;
            }
            const float inv = 1.0f / (float)(count + 1);
            b.ik_particle_goal.x = inv * (goalPos.x + sumPos.x);
            b.ik_particle_goal.y = (goalPos.y + sumPos.y) * inv;
            b.ik_particle_goal.z = (goalPos.z + sumPos.z) * inv;
            b.ik_goal_orientation = Normalize(sumRot, 0);
            b.ik_particle = b.ik_particle_goal;
            if (anchored && b.parent == root)
                b.ik_particle_goal = b.ik_particle_rest;
            break;
        }

        case 4:
            b.ik_particle_rest = restPos;
            IKBodyGoal(&b, &restPos, &jointR, &b.ik_particle_goal, &b.ik_goal_orientation);
            b.ik_particle = b.ik_particle_goal;
            if (anchored && b.parent == root)
                b.ik_particle_goal = b.ik_particle_rest;
            break;

        case 5:
            b.ik_particle_rest = restPos;
            b.ik_particle_goal = b.ik_particle_rest;
            b.ik_particle = b.ik_particle_goal;
            if (anchored && b.parent == root)
                b.ik_particle_goal = b.ik_particle_rest;
            break;
        }

        // Cached rest vectors follow the root rotation.
        if (b.ik_own_spine_constraint != 0 &&
            (b.ik_end_spine_constraint != 0 || b.ik_own_spine_constraint->b_i->ik_own_spine_constraint != 0))
        {
            b.ik_spine_spline_secant_tangent_rest =
                QuaternionVectorTransformInl(dq, b.ik_spine_spline_secant_tangent_rest);
        }
        b.ik_parent_r_rest = QuaternionVectorTransformInl(dq, b.ik_parent_r_rest);

        if (scaleRatio != 1.0f)
        {
            b.ik_parent_length = b.ik_parent_length * scaleRatio;
            Scale(b.ik_parent_r_rest, scaleRatio);
            if (b.ik_in_spine)
                Scale(b.ik_spine_local_pos, scaleRatio);
        }
    }

    IKFinishRetargetGoals(&c, root);

    const unsigned int numConstraints = c.ik_constraints.size();
    for (unsigned int i = 0; i < numConstraints; ++i)
    {
        ik_constraint_s009e_ab60& k = c.ik_constraints[i];
        k.rest_invmass_i = k.invmass_i;
        k.rest_invmass_j = k.invmass_j;
        if (scaleRatio != 1.0f)
        {
            k.rest_length = k.rest_length * scaleRatio;
            if (k.Flags & 1)
            {
                k.spine_chord_rest_length = k.spine_chord_rest_length * scaleRatio;
                if (k.spine_count >= g_splineMinCount)
                {
                    Scale(k.spine_spline_i.coef0, scaleRatio);
                    Scale(k.spine_spline_i.coef1, scaleRatio);
                    Scale(k.spine_spline_j.coef0, scaleRatio);
                    Scale(k.spine_spline_j.coef1, scaleRatio);
                }
            }
        }
    }
}
} // namespace nSPCreatureAnim
} // namespace mig_s009eab60


// @ 0x009ec360
void __cdecl ApplyConstraintRotation(Body* bone, const Quat* target, const Vec3* tangent, const Vec3* up)
{
    float limit = bone->turnLimit;
    Quat* cur = &bone->quat;
    if (!(limit > 0.0f)) {
        cur->x = target->x;
        cur->y = target->y;
        cur->z = target->z;
        cur->w = target->w;
        return;
    }

    // where the tangent points now (a) and where it should point (b)
    Vec3 a, b, c;
    QuaternionVectorTransform(&a, cur, tangent);
    QuaternionVectorTransform(&b, target, tangent);

    // axis between them (b x a), its squared length, and the step limit shrunk for tiny angles
    float cy = b.z * a.x - a.z * b.x;
    float cx = a.z * b.y - a.y * b.z;
    float cz = a.y * b.x - b.y * a.x;
    float len2 = (cy * cy + cz * cz) + cx * cx;
    float step = limit;
    if (len2 < 0.001f)
        step = (len2 * limit) * 999.99994f;

    if (step <= 1e-05f) {
        cur->x = target->x;
        cur->y = target->y;
        cur->z = target->z;
        cur->w = target->w;
        return;
    }

    // r = normalized (axis * |axis|, 1 + a.b)
    float w = (b.z * a.z + (a.y * b.y + b.x * a.x)) + 1.0f;
    union { float f; int i; } rs;
    rs.f = len2;
    rs.i = 0x5f375a86 - (rs.i >> 1);
    float inv = rs.f;
    inv = (1.5f - ((len2 * 0.5f) * inv) * inv) * inv;
    inv = (1.5f - ((len2 * 0.5f) * inv) * inv) * inv;
    float len = ((cx * inv) * cx + (cz * inv) * cz) + (cy * inv) * cy;
    float ux = len * (cx * inv);
    float uz = (cz * inv) * len;
    float uy = (cy * inv) * len;
    float n = (float)sqrt((uy * uy + (uz * uz + ux * ux)) + w * w);
    Quat r;
    r.x = ux;
    r.y = uy;
    r.z = uz;
    r.w = w;
    if (n != 0.0f) {
        float k = 1.0f / n;
        r.w = k * w;
        r.z = uz * k;
        r.x = ux * k;
        r.y = uy * k;
    }

    // T' = r * target
    float tx = target->x, ty = target->y, tz = target->z, tw = target->w;
    Quat t2;
    t2.x = ((tx * r.w + tw * r.x) - ty * r.z) + tz * r.y;
    t2.y = ((ty * r.w + tx * r.z) + tw * r.y) - tz * r.x;
    t2.z = ((tw * r.z - tx * r.y) + tz * r.w) + ty * r.x;
    t2.w = ((tw * r.w - tx * r.x) - ty * r.y) - tz * r.z;

    QuaternionVectorTransform(&b, cur, up);
    QuaternionVectorTransform(&c, &t2, up);
    float d = c.y * b.y + (c.z * b.z + c.x * b.x);
    float s = Smoothstep(-0.7660444f, -0.17364818f, d);
    if (s > 0.0f) {
        step = s * step;
        float qx = r.x * step;
        float qw = r.w * step + (1.0f - step);
        float qz = r.z * step;
        float qy = r.y * step;
        double angle = atan2(((double)b.y * c.x - (double)c.y * b.x) * a.z +
                                 (((double)c.z * b.x - (double)b.z * c.x) * a.y +
                                  ((double)b.z * c.y - (double)c.z * b.y) * a.x),
                             (double)d);
        double nn = sqrt((double)qy * qy + ((double)qz * qz + ((double)qw * qw + (double)qx * qx)));
        if (nn != 0.0) {
            float k = 1.0f / (float)nn;
            qx = qx * k;
            qy = qy * k;
            qz = qz * k;
            qw = k * qw;
        }
        Quat q2;
        q2.x = ((qx * tw + tx * qw) - qz * ty) + qy * tz;
        q2.y = ((tx * qz + qy * tw) + qw * ty) - qx * tz;
        q2.z = ((qz * tw - tx * qy) + qx * ty) + qw * tz;
        q2.w = ((qw * tw - tx * qx) - qy * ty) - qz * tz;
        Quat q3 = q2;
        QuaternionVectorTransform(&c, &q2, tangent);
        float half = ((float)angle * step) * 0.5f;
        float sn = (float)sin((double)half);
        float cs = (float)cos((double)half);
        c.x = c.x * sn;
        c.y = c.y * sn;
        c.z = c.z * sn;
        cur->x = ((q3.w * c.x + cs * q3.x) - c.z * q3.y) + c.y * q3.z;
        cur->y = ((c.y * q3.w + cs * q3.y) + c.z * q3.x) - q3.z * c.x;
        cur->z = ((c.z * q3.w - c.y * q3.x) + cs * q3.z) + q3.y * c.x;
        cur->w = ((cs * q3.w - c.x * q3.x) - c.y * q3.y) - c.z * q3.z;
        return;
    }
    cur->x = tx;
    cur->y = target->y;
    cur->z = target->z;
    cur->w = target->w;
}

#include <math.h>
namespace mig_s009ecac0 {
// Slice s009ecac0 -- 0x009ecac0, 2214 bytes (thiscall, ret 4).
//
// nSPCreatureAnim IK solver, per-bone finish pass (retail-only function, name guessed:
// IkSolver::UpdateBone).  Called on a bone and recursed over its children:
//
//  1. Distance clamp.  An "anchored" bone (+0x234) remembers its position (+0x1d4) and is pulled back
//     towards the end bone of its constraint (+0x240) when it is further away than
//     (kStretch + 1.0) * constraint.reach; a free bone with mode 0 is pulled towards its previous
//     position (+0x1bc) when it moved further than 0.01.
//  2. Recurse over the child bones [def->firstChild, +childCount) of the shared bone array.
//  3. Orientation.  A free bone only refreshes its pivot position.  An anchored bone either copies a
//     stored quaternion (+0x68, when +0x78 > 0), or (mode != 0) re-aims itself along its constraints:
//       - constraints at +0x240 and +0x244: quat = fromTwoVectors(v248, end-of-0x240 - start-of-0x244)
//         * solver rotation * def rotation, applied with the register helper 0x009ec360;
//       - only +0x240: Hermite tangent frame built from the end bone's rest vectors and positions
//         (damped by count/kMinCount when below the spline threshold), same product and helper;
//       - only +0x244: parent quat * def rotation applied with the +0x244 constraint's tangent/up;
//       - neither: quat = stored quat at +0x200.
//  4. pivotPos = pos - quat.Rotate(def->pivot * solver scale); dirty = 1.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (x87 fsqrt/fcompi for the lengths, SSE for the rest).
//
// @ 0x009ecac0

#pragma intrinsic(sqrt)

typedef unsigned char u8;
typedef unsigned int  u32;

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Quat {
    float x, y, z, w;
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct Bone;
struct Ctx;

struct BoneDef {                // *bone (static data of the bone)
    u8   pad000[0x118];
    Quat q118;                  // +0x118
    Quat q128;                  // +0x128
    u8   pad138[0x150 - 0x138];
    u8   flags150;              // +0x150 (bit 3 = enabled)
    u8   pad151[0x204 - 0x151];
    u32  firstChild;            // +0x204
    u32  childCount;            // +0x208
    u8   pad20c[0x344 - 0x20c];
    Vec3 pivot;                 // +0x344
};

struct Ctx {                    // IK constraint (spline context)
    Bone* end;                  // +0x00
    Bone* start;                // +0x04
    u8   pad08[0x10 - 0x8];
    float reach;                // +0x10
    u8   pad14[0x34 - 0x14];
    Vec3 endTan;                // +0x34
    Vec3 endUp;                 // +0x40
    u8   pad4c[0x64 - 0x4c];
    Vec3 startTan;              // +0x64
    Vec3 startUp;               // +0x70
    u8   pad7c[0xc8 - 0x7c];
    float length;               // +0xc8
    int  count;                 // +0xcc
};

struct Bone {                   // 0x2bc bytes
    BoneDef* def;               // +0x000
    u8   pad004[4];
    Bone* ref8;                 // +0x008 (object whose +0x19c / +0x200 hold quaternions)
    u8   pad00c[0x38 - 0xc];
    u8   dirty;                 // +0x038
    u8   pad039[0x68 - 0x39];
    Quat storedQuat;            // +0x068
    float storedWeight;         // +0x078
    u8   pad07c[0x190 - 0x7c];
    Vec3 pivotPos;              // +0x190
    Quat quat;                  // +0x19c
    u8   mode;                  // +0x1ac (low 3 bits)
    u8   pad1ad[3];
    Vec3 pos;                   // +0x1b0
    Vec3 prevPos;               // +0x1bc
    u8   pad1c8[0x1d4 - 0x1c8];
    Vec3 lastPos;               // +0x1d4
    u8   pad1e0[0x200 - 0x1e0];
    Quat restQuat;              // +0x200
    u8   pad210[0x234 - 0x210];
    u8   anchored;              // +0x234
    u8   pad235[0x23c - 0x235];
    float f23c;
    Ctx* ctxA;                  // +0x240
    Ctx* ctxB;                  // +0x244
    Vec3 v248;                  // +0x248
    u8   pad254[0x2bc - 0x254];
};

struct Anim {
    u8   pad00[0x70];
    float scale;                // +0x70
    u8   pad74[0x2e4 - 0x74];
    Bone* bones;                // +0x2e4
};

extern "C" {
    void  __cdecl FUN_009ac7a0(Quat* out, const Vec3* a, const Vec3* b, int flag);        // QuaternionFromTwoVectors
    // 0x009ec360: register convention in the original (EAX = bone, ESI = quaternion); modeled as
    // ordinary leading arguments.
    void  __cdecl FUN_009ec360(Bone* bone, const Quat* q, const Vec3* tan, const Vec3* up);
}

__forceinline Vec3* QuatRotateInto(Vec3* out, const Quat* q, const Vec3* v)
{ return ((Vec3* (__cdecl*)(Vec3*, const Quat*, const Vec3*))&::nSPCreatureAnim::QuatRotate)(out, q, v); }
__forceinline Quat* QuatProduct(Quat* out, const Quat* a, const Quat* b) { return (Quat*)::FUN_0099c0b0(&out->x, &a->x, &b->x); }
__forceinline Vec3* NormalizeInto(Vec3* out, const Vec3* v, float* lengthOut) { return (Vec3*)::NormalizeVec3(&out->x, &v->x, lengthOut); }

struct QuatRect {               // EA::RectT<float> used as a 16-byte copy
    float v[4];
    QuatRect& operator=(const QuatRect& o);     // 0x00572600
};

struct Vec4 {
    float x, y, z, w;
    Vec4* Normalize(float* lengthOut);          // 0x0099c020
};

static __forceinline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline float Sqrt(float v) { return (float)sqrt((double)v); }

struct IkSolver {
    Anim* anim;                 // +0
    Quat* rootQuat;             // +4
    void UpdateBone(Bone* b);   // 0x009ecac0
};

// pivotPos = pos - quat.Rotate(def->pivot * scale); dirty = 1
static __forceinline void UpdatePivot(IkSolver* s, Bone* b)
{
    float scale = s->anim->scale;
    Vec3 v;
    v.x = b->def->pivot.x * scale;
    v.y = b->def->pivot.y * scale;
    v.z = b->def->pivot.z * scale;
    Vec3 tmp;
    Vec3* r = QuatRotateInto(&tmp, &b->quat, &v);
    b->pivotPos.x = b->pos.x - r->x;
    b->pivotPos.y = b->pos.y - r->y;
    b->pivotPos.z = b->pos.z - r->z;
    b->dirty = 1;
}

__declspec(noinline) void IkSolver::UpdateBone(Bone* b)
{
    if ((b->mode & 7) == 4)
        return;
    if ((b->def->flags150 & 8) == 0)
        return;

    if (b->anchored != 0) {
        b->lastPos = b->pos;
        Ctx* c = b->ctxA;
        if (c != 0) {
            Bone* e = c->end;
            Vec3 d = b->pos - e->pos;
            float dx = d.x, dy = d.y, dz = d.z;
            float limit = (kLimbRatioGain + 1.0f) * c->reach;
            float dist = Sqrt((dx * dx + dy * dy) + dz * dz) + 1e-08f;
            if (dist > limit) {
                float s = limit / dist;
                b->pos.x = e->pos.x + dx * s;
                b->pos.y = e->pos.y + dy * s;
                b->pos.z = e->pos.z + dz * s;
            }
        }
    } else if ((b->mode & 7) == 0) {
        Vec3 d = b->pos - b->prevPos;
        float dx = d.x, dy = d.y, dz = d.z;
        float dist = Sqrt((dx * dx + dy * dy) + dz * dz) + 1e-08f;
        if (dist > 0.01f) {
            float s = 0.01f / dist;
            b->pos.x = dx * s + b->prevPos.x;
            b->pos.y = b->prevPos.y + dy * s;
            b->pos.z = b->prevPos.z + dz * s;
        }
    }

    for (u32 i = 0; i < b->def->childCount; i++)
        UpdateBone(&anim->bones[b->def->firstChild + i]);

    if (b->anchored == 0) {
        UpdatePivot(this, b);
        return;
    }

    if (b->storedWeight > 0.0f) {
        b->quat = b->storedQuat;
    } else if ((b->mode & 7) != 0) {
        Ctx* a = b->ctxA;
        if (a != 0) {
            if (b->ctxB != 0) {
                Bone* s2 = b->ctxB->start;
                Bone* e = a->end;
                Vec3 d;
                d.x = e->pos.x - s2->pos.x;
                d.y = e->pos.y - s2->pos.y;
                d.z = e->pos.z - s2->pos.z;
                Quat q, t1, t2;
                FUN_009ac7a0(&q, &b->v248, &d, 0);
                Quat* m = QuatProduct(&t1, &q, rootQuat);
                QuatProduct(&t2, m, &b->def->q118);
                FUN_009ec360(b, &t2, &b->ctxA->startTan, &b->ctxA->startUp);
            } else {
                Bone* e = a->end;
                Vec3 bPrev = b->prevPos;
                Vec3 ePrev = e->prevPos;
                Vec3 bPos = b->pos;
                Vec3 ePos = e->pos;
                Vec3 x;
                Vec3* dir;
                Vec3 tmp;
                if (e->ctxA != 0) {
                    x = e->v248;
                    Vec3 diff;
                    diff.x = e->ctxA->end->pos.x - b->pos.x;
                    diff.y = e->ctxA->end->pos.y - b->pos.y;
                    diff.z = e->ctxA->end->pos.z - b->pos.z;
                    dir = NormalizeInto(&tmp, &diff, 0);
                } else {
                    Vec3* r = QuatRotateInto(&tmp, &e->ref8->restQuat, &a->endTan);
                    x = *r;
                    dir = QuatRotateInto(&tmp, &e->ref8->quat, &a->endTan);
                }
                Vec3 d0;
                d0.x = dir->x; d0.y = dir->y; d0.z = dir->z;
                float f = a->length * g_tension;
                float dx = ePos.x - bPos.x;
                float dy = ePos.y - bPos.y;
                float dz = ePos.z - bPos.z;
                Vec3 T;
                T.x = (ePrev.x - bPrev.x) * 1.5f - (f * x.x) * 0.5f;
                T.y = (ePrev.y - bPrev.y) * 1.5f - (x.y * f) * 0.5f;
                T.z = (ePrev.z - bPrev.z) * 1.5f - (x.z * f) * 0.5f;
                float len = Sqrt((dy * dy + dz * dz) + dx * dx) * g_tension;
                d0.x = d0.x * len;
                d0.y = d0.y * len;
                d0.z = d0.z * len;
                Vec3 U;
                U.x = dx * 1.5f - d0.x * 0.5f;
                U.y = dy * 1.5f - d0.y * 0.5f;
                U.z = dz * 1.5f - d0.z * 0.5f;
                Quat q;
                FUN_009ac7a0(&q, &T, &U, 0);
                if (a->count < g_splineMinCount) {
                    float r = (float)a->count / (float)g_splineMinCount;
                    r = r * r;
                    q.x = q.x * r;
                    q.y = q.y * r;
                    q.z = q.z * r;
                    float w = q.w * r;
                    float one = 1.0f - r;
                    if (w >= 0.0f)
                        q.w = one + w;
                    else
                        q.w = w - one;
                    ((Vec4*)&q)->Normalize(0);
                }
                Quat t1, t2;
                Quat* m = QuatProduct(&t1, &q, rootQuat);
                QuatProduct(&t2, m, &b->def->q118);
                FUN_009ec360(b, &t2, &a->startTan, &a->startUp);
            }
        } else {
            Ctx* c2 = b->ctxB;
            if (c2 != 0) {
                Quat t;
                QuatProduct(&t, &b->ref8->quat, &b->def->q128);
                FUN_009ec360(b, &t, &c2->endTan, &c2->endUp);
            } else {
                ((QuatRect*)&b->quat)->operator=(*(QuatRect*)&b->restQuat);
            }
        }
    }

    UpdatePivot(this, b);
}

// ============================================================================================
// 0x009ed370 / 0x009ed560 -- two IK-solver helpers that MSVC gave an internal register ABI
// (they are static helpers in ik_solver.cpp; the caller at 0x009f3af0 passes the record in EAX and
// keeps its other arguments in registers).  Both are reconstructed here as ordinary functions with
// the same arguments in a natural order; the register assignment itself is not reproducible from C++
// source, so neither is byte-exact.
// ============================================================================================

// creature_body_static_data, the two fields the helpers read (same record as BoneDef above).
struct IkBodyDef {
    u8   pad000[0x150];
    u32  flags;                       // +0x150 (bit 2 = "heavy" weight)
};

// creature_body_instance_data (700 bytes) seen through its particle fields
// (same record as Bone above, +0x1b0 .. +0x1fc).
struct IkBody {
    IkBodyDef* def;                   // +0x000
    u8   pad004[0x1b0 - 4];
    Vec3 pos;                         // +0x1b0 current particle position
    Vec3 rest;                        // +0x1bc rest particle position
    Vec3 goal;                        // +0x1c8 goal particle position
    u8   pad1d4[0x1fc - 0x1d4];
    u8   valid;                       // +0x1fc particle has a valid current position
};

extern float g_ikHeavyWeight;         // 0x01550a04 (same constant as slice s009f09a0)

} // namespace mig_s009ecac0

__forceinline void IKContext::UpdateBone(Body* p) { ((mig_s009ecac0::IkSolver*)this)->UpdateBone((mig_s009ecac0::Bone*)p); }


// A Vec3 with constructors: what the vector helpers below take and return.
struct IkDelta : Vec3
{
    IkDelta() {}
    IkDelta(float px, float py, float pz) { x = px; y = py; z = pz; }
    IkDelta(const IkDelta& o) { x = o.x; y = o.y; z = o.z; }
    IkDelta& operator=(const IkDelta& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline IkDelta operator-(const Vec3& a, const Vec3& b) { return IkDelta(a.x - b.x, a.y - b.y, a.z - b.z); }
inline IkDelta operator*(IkDelta v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
inline void operator+=(Vec3& a, const IkDelta& b) { a.x += b.x; a.y += b.y; a.z += b.z; }

// Both are the length of the vector; the squares are summed in another order.
inline float LengthXYZ(const IkDelta& v)
{
    const double z = v.z;
    return (float)sqrt(v.x * v.x + (v.y * v.y + z * z));
}
inline float LengthXZY(const IkDelta& v)
{
    const double y = v.y;
    return (float)sqrt(v.x * v.x + (v.z * v.z + y * y));
}

// @ 0x009ed370
static __declspec(noinline) void __stdcall AccumulateReference(Body* self, Body* other, Vec3* sumGoal, Vec3* sumCur,
                                        float* ratio, float* weight)
{
    IkDelta goal = other->particle_goal - self->particle_goal;
    IkDelta current;
    if (other->particle_valid == 0)
        current = other->particle_rest - self->particle_rest;
    else
        current = other->pos - self->pos;

    const float invCurrent = 1.0f / (LengthXYZ(current) + 1e-8);
    const float goalLength = LengthXZY(goal);
    const float invGoal = 1.0f / (goalLength + 1e-8);
    const float w = (other->static_data->flags & 4) ? g_ikHeavyWeight : 1.0f;

    const float goalScale = w * invGoal;
    goal = goal * goalScale;
    *sumGoal += goal;
    const float currentScale = w * invCurrent;
    *sumCur += current * currentScale;
    *ratio += w * goalLength * invCurrent;
    *weight += w;
}

static __forceinline void SetZero(Vec3& v) { v.x = v.y = v.z = 0.0f; }

static __forceinline void SetVec3(Vec3& out, const Vec3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}

static __forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// Component reads by value.  A difference built from them makes the compiler sum the rotation of it in retail's order.
static __forceinline float GetX(const Vec3& v) { return v.x; }
static __forceinline float GetY(const Vec3& v) { return v.y; }
static __forceinline float GetZ(const Vec3& v) { return v.z; }

static __forceinline IkDelta Difference(const Vec3& a, const Vec3& b)
{
    return IkDelta(GetX(a) - GetX(b), GetY(a) - GetY(b), GetZ(a) - GetZ(b));
}

// Rotates v by the inverse of the unit quaternion q.
static __forceinline IkDelta RotateInverse(const Quat& q, const Vec3& v)
{
    const float xw = -(q.x * q.w);
    const float yw = -(q.y * q.w);
    const float zw = -(q.z * q.w);
    const float xx = -(q.x * q.x);
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -(q.y * q.y);
    const float yz = q.y * q.z;
    const float zz = -(q.z * q.z);
    return IkDelta(2.0f * ((yy + zz) * v.x + (xy - zw) * v.y + (yw + xz) * v.z) + v.x,
                   2.0f * ((zw + xy) * v.x + (xx + zz) * v.y + (yz - xw) * v.z) + v.y,
                   2.0f * ((xz - yw) * v.x + (xw + yz) * v.y + (xx + yy) * v.z) + v.z);
}

// @ 0x009ed560
static __declspec(noinline) IKContext* __stdcall BuildIKContext(IKContext* ctx, Creature* world, Quat* rootQuat)
{
    ctx->creature = world;
    ctx->rootQuat = rootQuat;
    SetZero(ctx->planeNormal);
    SetZero(ctx->planePoint);

    // Plane normal: the world up direction in the creature's frame.
    SetVec3(ctx->planeNormal, RotateInverse(ctx->creature->orientation, ctx->creature->up));

    // Plane point: where the creature's frame sits, in the same frame.
    SetVec3(ctx->planePoint, RotateInverse(ctx->creature->orientation,
                                           Difference(ctx->creature->position, ctx->creature->offset)));

    ctx->d = Dot(ctx->planeNormal, ctx->planePoint);
    return ctx;
}

#include <math.h>
namespace mig_s009ed8c0 {
// Slice s009ed8c0 -- checkerlib vector / matrix / quaternion helpers used by the
// nSPCreatureAnim IK solver.  Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
//   0x009edb70  ordinary cdecl with a hidden sret matrix pointer (first stack arg).
//   0x009edcf0  ordinary __thiscall (ECX = out quaternion, 4 stack args, ret 0x10).
#pragma intrinsic(sqrt)

namespace checkerlib
{

class vector_3_s009e_d8c0 { public: float x, y, z; };
class vector_4_s009e_d8c0 { public: float x, y, z, w; };

} // namespace checkerlib
} // namespace mig_s009ed8c0

namespace checkerlib
{
// The value getters matter: a length or dot product written with them reads x from the vector and y, z from copies.
inline float vector_3::GetX() const { return x; }
inline float vector_3::GetY() const { return y; }
inline float vector_3::GetZ() const { return z; }

inline vector_3& vector_3::operator=(const vector_3& v)
{
    x = v.x; y = v.y; z = v.z;
    return *this;
}

inline vector_3& vector_3::operator*=(float s)
{
    x = s * x; y = s * y; z = s * z;
    return *this;
}

inline vector_3& vector_3::operator/=(float s) { return *this *= 1.0f / s; }

inline float vector_3::Length() const
{
    return (float)sqrt(GetX() * GetX() + (GetY() * GetY() + GetZ() * GetZ()));
}

inline float DotProduct(const vector_3& a, const vector_3& b)
{
    return a.GetX() * b.GetX() + a.GetY() * b.GetY() + a.GetZ() * b.GetZ();
}

inline void SetXYZ(vector_3& v, const float& x, const float& y, const float& z) { v.x = x; v.y = y; v.z = z; }

// The result of a cross product.  Retail's code needs a constructor that takes its components by reference, which the
// header's vector_3 does not have.
struct cross_product_3 : vector_3
{
    cross_product_3(const float& x, const float& y, const float& z) { SetXYZ(*this, x, y, z); }
};

inline cross_product_3 CrossProduct(const vector_3& a, const vector_3& b)
{
    return cross_product_3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

inline vector_3 operator+(const vector_3& a, const vector_3& b)
{
    return vector_3(a.GetX() + b.GetX(), a.GetY() + b.GetY(), a.GetZ() + b.GetZ());
}
inline vector_3 operator-(const vector_3& a, const vector_3& b)
{
    return vector_3(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ());
}
inline vector_3 operator*(const vector_3& a, const float& s) { return vector_3(a.x * s, a.y * s, a.z * s); }

// Scales v to unit length; the small term keeps a zero vector finite.
inline void NormalizeSafe(vector_3& v) { v /= v.Length() + 1e-8f; }

inline void matrix_3x3::InitIdentity()
{
    el[1] = 0.0f; el[2] = 0.0f; el[3] = 0.0f;
    el[5] = 0.0f; el[6] = 0.0f; el[7] = 0.0f;
    el[8] = 1.0f; el[4] = 1.0f; el[0] = 1.0f;
}

inline matrix_3x3::matrix_3x3(mode m)
{
    if (m == Identity)
        InitIdentity();
}

// The point on the plane { x : n.x = d } that is as far from `anchor` as `anchor + off` is.  Only this file calls it, so
// the compiler passes off, anchor and n in registers.
// @ 0x009ed8c0
static __declspec(noinline) vector_3 SolvePlaneTarget(const vector_3& off, const vector_3& anchor, const vector_3& n, float d)
{
    vector_3 moved = off + n * d - n * DotProduct(n, anchor + off);
    vector_3 perp = off - n * DotProduct(n, off);
    float a = DotProduct(perp, perp);
    float b = DotProduct(perp, moved);
    float disc = b * b - (DotProduct(moved, moved) - DotProduct(off, off)) * a;
    float root = disc > 0.0f ? sqrtf(disc) : 0.0f;
    return anchor + (moved + perp * ((root - b) / (a + 1e-8f)));
}

// The rotation that takes unit direction a onto unit direction b.  *pCos (if given) receives a.b.  Parallel directions
// give the identity; opposite ones a half turn about *pAxis, or about any axis perpendicular to a if there is none.
// @ 0x009edb70
matrix_3x3 RotationAtoB(const vector_3& a, const vector_3& b, float* pCos, const vector_3* pAxis)
{
    const float cosine = DotProduct(a, b);
    if (pCos)
        *pCos = cosine;

    cross_product_3 axis = CrossProduct(a, b);
    float sine = 0.0f;
    vector_3 unitAxis;
    ::NormalizeVec3(unitAxis.el, axis.el, &sine);

    if (sine > 0.0f)
        return matrix_3x3(unitAxis, cosine, sine);
    if (cosine > 0.0f)
        return matrix_3x3(matrix_3x3::Identity);
    if (pAxis)
        return matrix_3x3(*pAxis, -1.0f, 0.0f);

    axis.x = axis.y = axis.z = 0.0f;
    ::PerpPair(const_cast<float*>(a.el), axis.el, unitAxis.el);
    return matrix_3x3(axis, -1.0f, 0.0f);
}
} // namespace checkerlib

namespace mig_s009ed8c0 {
namespace checkerlib
{

// Quaternion from a rotation axis: (axis*c, s + 1), normalised when non-zero.  The 4th argument
// is not used (the callee pops it with ret 0x10).
struct quaternion
{
    float x, y, z, w;
    quaternion* FromAxisSC(const vector_3_s009e_d8c0* axis, float s, float c, int flag);   // 0x009edcf0
};

struct Vec3_s009edcf0 {
    float x, y, z;
    Vec3_s009edcf0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s009edcf0 operator*(float s) const { return Vec3_s009edcf0(x * s, y * s, z * s); }
};
struct Quat_s009edcf0 {
    float x, y, z, w;
    __forceinline void Set(const Vec3_s009edcf0& v, float aw) { x = v.x; y = v.y; z = v.z; w = aw; }
    __forceinline void Normalize()
    {
        const float xw = w * w + x * x;
        const float length = sqrtf(xw + z * z + y * y);
        if (length != 0.0f)
        {
            const float inverse = 1.0f / length;
            x = x * inverse;
            y = y * inverse;
            z = z * inverse;
            w = w * inverse;
        }
    }
};

// @ 0x009edcf0
__declspec(noinline) quaternion* quaternion::FromAxisSC(const vector_3_s009e_d8c0* axis, float s, float c, int flag)
{
    Quat_s009edcf0* self = (Quat_s009edcf0*)this;
    self->Set(*(const Vec3_s009edcf0*)axis * c, s + 1.0f);
    self->Normalize();
    return this;
}
} // namespace checkerlib
} // namespace mig_s009ed8c0

__forceinline Quat* Quat::FromAxisSC(const Vec3* axis, float s, float c, int flag)
{
    return (Quat*)((mig_s009ed8c0::checkerlib::quaternion*)this)->FromAxisSC((const mig_s009ed8c0::checkerlib::vector_3_s009e_d8c0*)axis, s, c, flag);
}


// a vector that is copied float by float
struct SplineVec : Vec3 {
    SplineVec() {}
    SplineVec(const SplineVec& v) { x = v.x; y = v.y; z = v.z; }
    SplineVec(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    SplineVec& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

static __forceinline void SetIdentity(Mat3& m)
{
    memset(m.m, 0, sizeof(m.m));
    m.m[8] = 1.0f; m.m[4] = 1.0f; m.m[0] = 1.0f;
}

// the spline terms are temporaries: retail stores each product before summing
static __forceinline SplineVec operator*(const SplineVec& v, float s)
{
    SplineVec r;
    r.x = v.x * s; r.y = v.y * s; r.z = v.z * s;
    return r;
}
static __forceinline SplineVec operator+(const SplineVec& a, const SplineVec& b)
{
    SplineVec r;
    r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z;
    return r;
}

extern float g_zero;                    // 0x01485378 (the half turn's sine)

// the rotation about the unit vector (x, y, z) from the cosine and sine of its angle, as checkerlib::matrix_3x3::InitWith
static __forceinline void SetRotation(Mat3& m, const Vec3& axis, float cosine, float sine)
{
    const float x = axis.x, y = axis.y, z = axis.z;
    const float x2 = x * x, y2 = y * y, z2 = z * z;

    m.m[0] = x2 + (1.0f - x2) * cosine;
    m.m[1] = x * y * (1.0f - cosine) - z * sine;
    m.m[2] = x * z * (1.0f - cosine) + y * sine;

    m.m[3] = x * y * (1.0f - cosine) + z * sine;
    m.m[4] = y2 + (1.0f - y2) * cosine;
    m.m[5] = y * z * (1.0f - cosine) - x * sine;

    m.m[6] = x * z * (1.0f - cosine) - y * sine;
    m.m[7] = y * z * (1.0f - cosine) + x * sine;
    m.m[8] = z2 + (1.0f - z2) * cosine;
}

static __forceinline SplineVec Cross(const Vec3& a, const Vec3& b)
{
    SplineVec r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}

// rows of m applied to v
static __forceinline SplineVec operator*(const Mat3& m, const SplineVec& v)
{
    SplineVec r;
    r.x = (v.x * m.m[0] + m.m[2] * v.z) + m.m[1] * v.y;
    r.y = (m.m[3] * v.x + m.m[5] * v.z) + m.m[4] * v.y;
    r.z = (m.m[6] * v.x + m.m[8] * v.z) + m.m[7] * v.y;
    return r;
}

// @ 0x009eddc0
void __stdcall ReconstructSpineSpline(ScaleOwner* so, SplineCtx* ctx)
{
    Vec3 tmp;
    SplineVec p0 = ctx->start->pos;
    Body* end = ctx->end;
    SplineVec p1 = end->pos;

    // Start/end frames in world space.
    SplineVec tan0 = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startTan);
    SplineVec up0  = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startUp);
    SplineVec vel0, acc0, vel1, acc1;
    if (ctx->count >= g_splineMinCount) {
        vel0 = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startVel);
        acc0 = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startAcc);
    }
    SplineVec tan1 = *QuaternionVectorTransform(&tmp, &end->quat, &ctx->endTan);
    SplineVec up1  = *QuaternionVectorTransform(&tmp, &end->quat, &ctx->endUp);
    if (ctx->count >= g_splineMinCount) {
        vel1 = *QuaternionVectorTransform(&tmp, &end->quat, &ctx->endVel);
        acc1 = *QuaternionVectorTransform(&tmp, &end->quat, &ctx->endAcc);
    }

    float blend = 1.0f;
    if ((ctx->flags & 0x800) == 0) {
        float dx = p1.x - p0.x, dy = p1.y - p0.y, dz = p1.z - p0.z;
        blend = sqrtf(dx * dx + dy * dy + dz * dz) / ctx->length;
        if (blend > 0.0f) {
            if (blend > 1.0f)
                blend = 1.0f;
        } else {
            blend = 0.0f;
        }
        vel0.x *= blend; vel0.y *= blend; vel0.z *= blend;
        vel1.x *= blend; vel1.y *= blend; vel1.z *= blend;
        acc0.x *= blend; acc0.y *= blend; acc0.z *= blend;
        acc1.x *= blend; acc1.y *= blend; acc1.z *= blend;
    }

    Mat3 basis;
    Vec3 side;
    Quat q0, q1;

    if (ctx->count < g_splineMinCount) {
        // ---------------- linear blend of the two end frames ----------------
        side.x = up0.y * tan0.z - up0.z * tan0.y;
        side.y = up0.z * tan0.x - tan0.z * up0.x;
        side.z = tan0.y * up0.x - up0.y * tan0.x;
        SetColumns(basis, &up0.x, &tan0.x, &side.x);
        checkerlib_matrix_to_quaternion(&q0, &basis);

        side.x = up1.y * tan1.z - up1.z * tan1.y;
        side.y = up1.z * tan1.x - tan1.z * up1.x;
        side.z = tan1.y * up1.x - up1.y * tan1.x;
        SetColumns(basis, &up1.x, &tan1.x, &side.x);
        checkerlib_matrix_to_quaternion(&q1, &basis);

        if (((q1.x * q0.x + q1.w * q0.w) + q1.z * q0.z) + q1.y * q0.y < 0.0f) {
            q1.x = -q1.x; q1.y = -q1.y; q1.z = -q1.z; q1.w = -q1.w;
        }

        Body* b = ctx->start->parent;
        if (b == end->parent)
            return;
        do {
            float t = b->t;
            float s = 1.0f - t;
            float px = p0.x * s + p1.x * t;
            float pz = p0.z * s + p1.z * t;
            float py = p0.y * s + p1.y * t;
            float x = q0.x * s + q1.x * t;
            float w = q0.w * s + q1.w * t;
            float z = q0.z * s + q1.z * t;
            float y = q0.y * s + q1.y * t;
            float len = sqrtf(y * y + (z * z + (w * w + x * x)));
            if (len != 0.0f) {
                float inv = 1.0f / len;
                y *= inv; z *= inv; w *= inv; x = inv * x;
            }
            b->splinePos.x = px;
            b->splinePos.y = py;
            b->splinePos.z = pz;
            Mat3 m;
            QuatToMat3(m, x, y, z, w);
            Vec3 r;
            r.x = (b->offset.y * m.m[1] + b->offset.z * m.m[2]) + b->offset.x * m.m[0];
            r.y = (b->offset.x * m.m[3] + b->offset.y * m.m[4]) + b->offset.z * m.m[5];
            r.z = (b->offset.x * m.m[6] + b->offset.y * m.m[7]) + b->offset.z * m.m[8];
            b->pos.x = r.x + px;
            b->pos.y = r.y + py;
            b->pos.z = r.z + pz;
            Quat q = { x, y, z, w };
            QuatMul(b->quat, q, b->localRot);
            UpdatePivotPos(b, so);
            b->dirty = 1;
            b = b->parent;
        } while (b != ctx->end->parent);
        return;
    }

    // ---------------- quintic Hermite spline with transported frame ----------------
    Body* b = ctx->start->parent;
    if (b != end->parent) {
        do {
            float t = b->t;
            if (ctx->start->noEase == 0 && blend < 1.0f)
                t = powf(t, blend);

            float t2 = t * t;
            float t3 = t2 * t;
            float t4 = t3 * t;
            float t5 = t4 * t;
            float t4x15 = t4 * 15.0f;

            // position basis
            float h1 = (t3 * 10.0f - t4x15) + t5 * 6.0f;
            float h0 = ((1.0f - t3 * 10.0f) + t4x15) - t5 * 6.0f;
            float h2 = ((t - t3 * 6.0f) + t4 * 8.0f) - t5 * 3.0f;
            float h3 = (t4 * 7.0f - t3 * 4.0f) - t5 * 3.0f;
            float h4 = (((t2 - t3 * 3.0f) + t4 * 3.0f) - t5) * 0.5f;
            float h5 = ((t3 - t4 * 2.0f) + t5) * 0.5f;
            SplineVec sp = p0 * h0 + p1 * h1 + vel0 * h2 + vel1 * h3 + acc0 * h4 + acc1 * h5;

            // derivative basis
            float d1 = (t2 * 30.0f - t3 * 60.0f) + t4 * 30.0f;
            float d0 = (t3 * 60.0f - t2 * 30.0f) - t4 * 30.0f;
            float d2 = ((1.0f - t2 * 18.0f) + t3 * 32.0f) - t4x15;
            float d3 = (t3 * 28.0f - t2 * 12.0f) - t4x15;
            float d5 = ((t2 * 3.0f - t3 * 8.0f) + t4 * 5.0f) * 0.5f;
            float d4 = (((t * 2.0f - t2 * 9.0f) + t3 * 12.0f) - t4 * 5.0f) * 0.5f;
            SplineVec dv = p0 * d0 + p1 * d1 + vel0 * d2 + vel1 * d3 + acc0 * d4 + acc1 * d5;

            float inv = 1.0f / (sqrtf(dv.z * dv.z + (dv.y * dv.y + dv.x * dv.x)) + 1e-08f);
            Vec3 tan;
            tan.x = dv.x * inv;
            tan.z = inv * dv.z;
            tan.y = inv * dv.y;

            // rotation taking the previous tangent onto the new one
            float c = (tan.z * tan0.z + tan.y * tan0.y) + tan0.x * tan.x;
            float ax = tan.z * tan0.y - tan.y * tan0.z;
            float ay = tan0.z * tan.x - tan.z * tan0.x;
            float az = tan.y * tan0.x - tan0.y * tan.x;
            float s = sqrtf(ax * ax + (az * az + ay * ay));
            if (s != 0.0f) {
                float r = 1.0f / s;
                ax = r * ax;
                ay = ay * r;
                az = az * r;
            }
            Mat3 rot;
            if (s > 0.0f) {
                float omc = 1.0f - c;
                float azomc = az * omc;
                float ayomcax = (ay * omc) * ax;
                float ays = ay * s;
                float ayazomc = ay * azomc;
                float sax = s * ax;
                rot.m[0] = (1.0f - ax * ax) * c + ax * ax;
                rot.m[1] = ayomcax - az * s;
                rot.m[2] = ays + azomc * ax;
                rot.m[3] = az * s + ayomcax;
                rot.m[4] = (1.0f - ay * ay) * c + ay * ay;
                rot.m[5] = ayazomc - sax;
                rot.m[6] = azomc * ax - ays;
                rot.m[7] = sax + ayazomc;
                rot.m[8] = (1.0f - az * az) * c + az * az;
            } else if (c > 0.0f) {
                SetIdentity(rot);
            } else {
                // antiparallel: half turn about any axis perpendicular to tan0
                Vec3 axis = { 0.0f, 0.0f, 0.0f };
                Vec3 other;
                PerpPair((float*)&tan0, (float*)&axis, (float*)&other);
                SetRotation(rot, axis, -1.0f, g_zero);
            }

            tan0 = tan;
            Vec3 up;
            up.x = (up0.x * rot.m[0] + rot.m[2] * up0.z) + rot.m[1] * up0.y;
            up.y = (rot.m[3] * up0.x + rot.m[5] * up0.z) + rot.m[4] * up0.y;
            up.z = (rot.m[6] * up0.x + rot.m[8] * up0.z) + rot.m[7] * up0.y;
            up0 = up;

            b->splinePos = sp;
            SplineVec sd = Cross(up, tan);
            SetColumns(basis, &up.x, &tan.x, &sd.x);
            checkerlib_matrix_to_quaternion(&q1, &basis);

            float ox = b->offset.x, oy = b->offset.y, oz = b->offset.z;
            b->pos.x = sp.x + ((oy * basis.m[1] + oz * basis.m[2]) + ox * basis.m[0]);
            b->pos.y = ((ox * basis.m[3] + oy * basis.m[4]) + oz * basis.m[5]) + sp.y;
            b->pos.z = ((ox * basis.m[6] + oy * basis.m[7]) + oz * basis.m[8]) + sp.z;
            QuatMul(b->quat, q1, b->localRot);
            UpdatePivotPos(b, so);
            b->dirty = 1;
            b = b->parent;
        } while (b != ctx->end->parent);
    }

    // ---------------- spread the remaining twist over the chain ----------------
    Vec3 axis;
    axis.y = up0.z * up1.x - up1.z * up0.x;
    axis.x = up1.z * up0.y - up1.y * up0.z;
    axis.z = up1.y * up0.x - up0.y * up1.x;
    if (axis.x * axis.x + (axis.z * axis.z + axis.y * axis.y) > 1e-06) {
        Mat3 step;
        SetIdentity(step);
        float y = axis.y * tan1.y + axis.z * tan1.z + tan1.x * axis.x;
        float x = up1.x * up0.x + (up1.y * up0.y + up1.z * up0.z);
        step.RotateY(atan2f(y, x) / ctx->count);
        Mat3 accum;
        CopyColumns(accum, step);

        Body* n = ctx->start->parent;
        if (n == ctx->end->parent)
            return;
        do {
            Mat3 local, conj, rq, rt, rm;
            QuatToMat3(local, n->localRot.x, n->localRot.y, n->localRot.z, n->localRot.w);
            ((void (__cdecl*)(float*, const float*, const float*))Matrix33_Multiply)(conj.m, local.m, accum.m);

            QuatToMat3(rq, n->quat.x, n->quat.y, n->quat.z, n->quat.w);
            // rt = rq * conj
            rt.m[0] = (conj.m[6] * rq.m[2] + conj.m[3] * rq.m[1]) + conj.m[0] * rq.m[0];
            rt.m[1] = (conj.m[7] * rq.m[2] + conj.m[4] * rq.m[1]) + conj.m[1] * rq.m[0];
            rt.m[2] = (conj.m[8] * rq.m[2] + conj.m[5] * rq.m[1]) + conj.m[2] * rq.m[0];
            rt.m[3] = (conj.m[6] * rq.m[5] + conj.m[3] * rq.m[4]) + conj.m[0] * rq.m[3];
            rt.m[4] = (conj.m[7] * rq.m[5] + conj.m[4] * rq.m[4]) + conj.m[1] * rq.m[3];
            rt.m[5] = (conj.m[8] * rq.m[5] + conj.m[5] * rq.m[4]) + conj.m[2] * rq.m[3];
            rt.m[6] = (conj.m[6] * rq.m[8] + conj.m[3] * rq.m[7]) + conj.m[0] * rq.m[6];
            rt.m[7] = (conj.m[7] * rq.m[8] + conj.m[4] * rq.m[7]) + conj.m[1] * rq.m[6];
            rt.m[8] = (conj.m[8] * rq.m[8] + conj.m[5] * rq.m[7]) + conj.m[2] * rq.m[6];
            // rm = rt * rq^T
            rm.m[0] = (rt.m[2] * rq.m[2] + rt.m[1] * rq.m[1]) + rq.m[0] * rt.m[0];
            rm.m[1] = (rt.m[2] * rq.m[5] + rt.m[1] * rq.m[4]) + rq.m[3] * rt.m[0];
            rm.m[2] = (rt.m[2] * rq.m[8] + rt.m[1] * rq.m[7]) + rq.m[6] * rt.m[0];
            rm.m[3] = (rt.m[5] * rq.m[2] + rt.m[4] * rq.m[1]) + rq.m[0] * rt.m[3];
            rm.m[4] = (rt.m[5] * rq.m[5] + rt.m[4] * rq.m[4]) + rq.m[3] * rt.m[3];
            rm.m[5] = (rt.m[5] * rq.m[8] + rt.m[4] * rq.m[7]) + rq.m[6] * rt.m[3];
            rm.m[6] = (rt.m[8] * rq.m[2] + rt.m[7] * rq.m[1]) + rq.m[0] * rt.m[6];
            rm.m[7] = (rt.m[8] * rq.m[5] + rt.m[7] * rq.m[4]) + rq.m[3] * rt.m[6];
            rm.m[8] = (rt.m[8] * rq.m[8] + rt.m[7] * rq.m[7]) + rq.m[6] * rt.m[6];

            float dx = n->pos.x - n->splinePos.x;
            float dz = n->pos.z - n->splinePos.z;
            float dy = n->pos.y - n->splinePos.y;
            float yz = dz * rm.m[5] + dy * rm.m[4];
            n->pos.y = n->splinePos.y + (yz + rm.m[3] * dx);
            n->pos.x = ((dx * rm.m[0] + dz * rm.m[2]) + dy * rm.m[1]) + n->splinePos.x;
            n->pos.z = n->splinePos.z + ((dz * rm.m[8] + dy * rm.m[7]) + rm.m[6] * dx);

            dx = n->pivotPos.x - n->splinePos.x;
            dy = n->pivotPos.y - n->splinePos.y;
            dz = n->pivotPos.z - n->splinePos.z;
            n->pivotPos.x = ((dz * rm.m[2] + dy * rm.m[1]) + dx * rm.m[0]) + n->splinePos.x;
            n->pivotPos.y = n->splinePos.y + ((dz * rm.m[5] + dy * rm.m[4]) + rm.m[3] * dx);
            n->pivotPos.z = n->splinePos.z + ((dz * rm.m[8] + dy * rm.m[7]) + rm.m[6] * dx);

            n->quat = *checkerlib_matrix_to_quaternion(&q1, &rt);

            // accum = accum * step
            Mat3 next;
            next.m[0] = (accum.m[2] * step.m[6] + accum.m[1] * step.m[3]) + accum.m[0] * step.m[0];
            next.m[1] = (accum.m[2] * step.m[7] + accum.m[1] * step.m[4]) + accum.m[0] * step.m[1];
            next.m[2] = (accum.m[2] * step.m[8] + accum.m[1] * step.m[5]) + accum.m[0] * step.m[2];
            next.m[3] = (accum.m[5] * step.m[6] + accum.m[4] * step.m[3]) + accum.m[3] * step.m[0];
            next.m[4] = (accum.m[5] * step.m[7] + accum.m[4] * step.m[4]) + accum.m[3] * step.m[1];
            next.m[5] = (accum.m[5] * step.m[8] + accum.m[4] * step.m[5]) + accum.m[3] * step.m[2];
            next.m[6] = (accum.m[8] * step.m[6] + accum.m[7] * step.m[3]) + accum.m[6] * step.m[0];
            next.m[7] = (accum.m[8] * step.m[7] + accum.m[7] * step.m[4]) + accum.m[6] * step.m[1];
            next.m[8] = (accum.m[8] * step.m[8] + accum.m[7] * step.m[5]) + accum.m[6] * step.m[2];
            n = n->parent;
            accum = next;
        } while (n != ctx->end->parent);
    }
}

// @ 0x009f09a0
void __stdcall IKRigidFollow(IKContext* ctx, Body* self)
{
    Vec3  sumGoal = { 0.0f, 0.0f, 0.0f };
    Vec3  sumCur  = { 0.0f, 0.0f, 0.0f };
    float ratio   = 0.0f;
    float weight  = 0.0f;

    switch (self->goal_mode & 7) {
    case 0:
        return;
    case 1:
    case 3: {
        uint32_t n = self->static_data->num_all_children;
        uint32_t start = self->static_data->first_child_bidx;
        uint32_t found = 0;
        for (uint32_t i = 0; i < n; ++i) {
            if (found >= self->goal_count)
                break;
            Body* other = &ctx->creature->bodies[start + i];
            if ((other->goal_mode & 7) == 0) {
                ++found;
                AccumulateReference(self, other, &sumGoal, &sumCur, &ratio, &weight);
            }
        }
        break;
    }
    case 2:
        AccumulateReference(self, &ctx->creature->bodies[self->goal_count], &sumGoal, &sumCur,
                            &ratio, &weight);
        break;
    }

    if (weight != 1.0f) {
        ratio = ratio / weight;
        float inv = 1.0f / (sqrtf(sumGoal.x * sumGoal.x + sumGoal.y * sumGoal.y +
                                  sumGoal.z * sumGoal.z) + 1e-08f);
        sumGoal.x = inv * sumGoal.x;
        sumGoal.y = sumGoal.y * inv;
        sumGoal.z = sumGoal.z * inv;
        inv = 1.0f / (sqrtf(sumCur.x * sumCur.x + sumCur.y * sumCur.y +
                            sumCur.z * sumCur.z) + 1e-08f);
        sumCur.x = inv * sumCur.x;
        sumCur.y = sumCur.y * inv;
        sumCur.z = sumCur.z * inv;
    }

    // R: rotation taking sumCur onto sumGoal
    float c = (sumCur.x * sumGoal.x + sumCur.z * sumGoal.z) + sumCur.y * sumGoal.y;
    Vec3 axis;
    axis.x = sumCur.y * sumGoal.z - sumCur.z * sumGoal.y;
    axis.y = sumCur.z * sumGoal.x - sumGoal.z * sumCur.x;
    axis.z = sumGoal.y * sumCur.x - sumCur.y * sumGoal.x;
    float s = sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z);
    if (s != 0.0f) {
        float inv = 1.0f / s;
        axis.x = inv * axis.x;
        axis.y = inv * axis.y;
        axis.z = inv * axis.z;
    }
    Mat3 R;
    if (s > 0.0f) {
        float x = axis.x, y = axis.y, z = axis.z;
        float yy = y * y;
        float zz = z * z;
        float xx = x * x;
        R.m[0] = (1.0f - xx) * c + xx;
        float t = 1.0f - c;
        float txy = (t * y) * x;
        float zs = z * s;
        float tz = t * z;
        R.m[1] = txy - zs;
        R.m[3] = zs + txy;
        float tyz = y * tz;
        float ys = y * s;
        float tzx = tz * x;
        R.m[2] = ys + tzx;
        R.m[6] = tzx - ys;
        R.m[4] = (1.0f - yy) * c + yy;
        float xs = s * x;
        R.m[5] = tyz - xs;
        R.m[7] = xs + tyz;
        R.m[8] = (1.0f - zz) * c + zz;
    } else if (c > 0.0f) {
        R.m[0] = 1.0f; R.m[1] = 0.0f; R.m[2] = 0.0f;
        R.m[3] = 0.0f; R.m[4] = 1.0f; R.m[5] = 0.0f;
        R.m[6] = 0.0f; R.m[7] = 0.0f; R.m[8] = 1.0f;
    } else {
        Vec3 perp = { 0.0f, 0.0f, 0.0f };
        Vec3 other;
        PerpPair((float*)&sumCur, (float*)&perp, (float*)&other);
        R.SetAxisCosSin(perp, -1.0f, 0.0f);
    }

    // stretch: C = t*I + (ratio - t) * a (x) a ;  M = C * R
    float t = g_ikUseRatioScale ? g_ikRatioScale / ratio : 1.0f;
    float k = ratio - t;
    float v[3];
    v[0] = sumGoal.x * k;
    v[1] = sumGoal.y * k;
    v[2] = sumGoal.z * k;
    Mat3 O;
    for (uint32_t i = 0; i < 3; ++i) {
        float vi = v[i];
        O.m[i * 3 + 0] = vi * sumGoal.x;
        O.m[i * 3 + 1] = vi * sumGoal.y;
        O.m[i * 3 + 2] = vi * sumGoal.z;
    }
    Mat3 S;
    {
        float* r = S.m;
        int n = 3;
        do {
            r[0] = 0.0f; r[1] = 0.0f; r[2] = 0.0f;
            r += 3;
        } while (--n != 0);
    }
    S.m[0] = t; S.m[4] = t; S.m[8] = t;
    Mat3 C;
    for (int i = 0; i < 3; ++i) {
        C.m[i]     = S.m[i] + O.m[i];
        C.m[3 + i] = O.m[3 + i] + S.m[3 + i];
        C.m[6 + i] = O.m[6 + i] + S.m[6 + i];
    }
    Mat3 M;
    M.m[0] = (C.m[2] * R.m[6] + C.m[1] * R.m[3]) + C.m[0] * R.m[0];
    M.m[1] = (R.m[1] * C.m[0] + C.m[2] * R.m[7]) + C.m[1] * R.m[4];
    M.m[2] = (R.m[2] * C.m[0] + C.m[2] * R.m[8]) + C.m[1] * R.m[5];
    M.m[3] = (C.m[3] * R.m[0] + C.m[5] * R.m[6]) + C.m[4] * R.m[3];
    M.m[4] = (C.m[5] * R.m[7] + C.m[4] * R.m[4]) + C.m[3] * R.m[1];
    M.m[5] = (C.m[5] * R.m[8] + C.m[4] * R.m[5]) + C.m[3] * R.m[2];
    M.m[6] = (C.m[6] * R.m[0] + C.m[7] * R.m[3]) + C.m[8] * R.m[6];
    M.m[7] = (C.m[7] * R.m[4] + C.m[8] * R.m[7]) + C.m[6] * R.m[1];
    M.m[8] = (C.m[7] * R.m[5] + C.m[8] * R.m[8]) + C.m[6] * R.m[2];

    uint32_t n = self->static_data->num_all_children;
    uint32_t start = self->static_data->first_child_bidx;
    for (uint32_t i = 0; i < n; ++i) {
        Body* o = &ctx->creature->bodies[start + i];
        uint32_t mode = o->goal_mode & 7;
        if (mode == 0) {
            if ((self->goal_mode & 7) == 2) {
                o->pos = o->particle_goal;
                o->particle_valid = 1;
                continue;
            }
        } else if (!(mode > 0 && mode <= 3)) {
            continue;
        }

        Vec3 d;
        if (o->particle_valid == 0) {
            d.x = o->particle_rest.x - self->particle_rest.x;
            d.y = o->particle_rest.y - self->particle_rest.y;
            d.z = o->particle_rest.z - self->particle_rest.z;
        } else {
            d.x = o->pos.x - self->pos.x;
            d.y = o->pos.y - self->pos.y;
            d.z = o->pos.z - self->pos.z;
        }

        float px, py, pz;
        if ((d.x * sumCur.x + d.z * sumCur.z) + d.y * sumCur.y < 0.0f) {
            float rx = (d.z * R.m[2] + d.y * R.m[1]) + d.x * R.m[0];
            float ry = (R.m[3] * d.x + d.z * R.m[5]) + d.y * R.m[4];
            float rz = (R.m[6] * d.x + d.z * R.m[8]) + d.y * R.m[7];
            if (ratio <= 1.0f) {
                o->pos.x = rx + self->particle_goal.x;
                o->pos.y = self->particle_goal.y + ry;
                o->pos.z = self->particle_goal.z + rz;
                o->particle_valid = 1;
                continue;
            }
            float f = (ratio > 2.0f) ? 1.0f : ratio - 1.0f;
            float proj = ((rx * sumGoal.x + rz * sumGoal.z) + ry * sumGoal.y) * f;
            px = (self->particle_goal.x + rx) - sumGoal.x * proj;
            py = (self->particle_goal.y + ry) - sumGoal.y * proj;
            pz = (self->particle_goal.z + rz) - sumGoal.z * proj;
        } else {
            float rx = (d.x * M.m[0] + d.z * M.m[2]) + d.y * M.m[1];
            float ry = (M.m[3] * d.x + d.z * M.m[5]) + d.y * M.m[4];
            float rz = (M.m[6] * d.x + d.z * M.m[8]) + d.y * M.m[7];
            o->pos.x = rx + self->particle_goal.x;
            o->pos.y = self->particle_goal.y + ry;
            o->pos.z = self->particle_goal.z + rz;
            if (o->push_out == 0 || !(ratio < 1.0f)) {
                o->particle_valid = 1;
                continue;
            }
            float proj = (rx * sumGoal.x + rz * sumGoal.z) + ry * sumGoal.y;
            rx = rx - sumGoal.x * proj;
            ry = ry - sumGoal.y * proj;
            rz = rz - sumGoal.z * proj;
            float inv = 1.0f / (sqrtf(rx * rx + ry * ry + rz * rz) + 1e-08f);
            float rad = o->radius;
            Vec3 push;
            push.x = (rx * inv) * rad;
            push.y = (ry * inv) * rad;
            push.z = (rz * inv) * rad;
            float w = Smoothstep(0.0f, g_ikPushRange, 1.0f - ratio);
            px = push.x * w + o->pos.x;
            py = push.y * w + o->pos.y;
            pz = push.z * w + o->pos.z;
        }
        o->pos.z = pz;
        o->pos.y = py;
        o->pos.x = px;
        o->particle_valid = 1;
    }
}

// @ 0x009f16a0
void IKContext::FollowBodyRig(Body* node)
{
    uint32_t start = node->static_data->first_child_bidx;
    uint32_t count = node->static_data->num_children;
    for (uint32_t i = 0; i < count; ++i) {
        Body* body = &creature->bodies[start + i];
        if ((body->goal_mode & 7) == 4)
            continue;
        if ((node->goal_mode & 7) == 1)
            IKRigidFollow(this, body);
        if (body->goal_mode & 1)
            FollowBodyRig(body);
    }
}

// @ 0x009f1730
__declspec(noinline) void IKContext::ComputeBodyParticles(Body* node)
{
    struct H {
        static Vec3 Scale(const Vec3& v, float s) {
            Vec3 r;
            r.x = v.x * s;
            r.y = v.y * s;
            r.z = v.z * s;
            return r;
        }
    };
    struct R2 { float y, z; };
    uint32_t start = node->static_data->first_child_bidx;
    uint32_t count = node->static_data->num_children;
    for (uint32_t i = 0; i < count; ++i) {
        Body* body = &creature->bodies[start + i];
        if ((body->goal_mode & 7) == 4)
            continue;
        BodyStatic* sd = body->static_data;
        if (sd->flags & 8) {
            ComputeBodyParticles(body);
        } else {
            Vec3 v = H::Scale(sd->local_pos, creature->scale);
            float qw = node->quat.w;
            float qx = node->quat.x;
            float qy = node->quat.y;
            float xw = qx * qw;
            float qz = node->quat.z;
            float zw = qz * qw, yw = qy * qw;
            float nx2 = -(qx * qx);
            float yx = qy * qx, zx = qz * qx;
            float ny2 = -(qy * qy);
            float zy = qz * qy;
            float nz2 = -(qz * qz);
            float px = ((((zx + yw) * v.z + (yx - zw) * v.y) + (nz2 + ny2) * v.x) * 2.0f + v.x) + node->pivotPos.x;
            R2 r;
            r.y = (((nz2 + nx2) * v.y + (zy - xw) * v.z) + (yx + zw) * v.x) * 2.0f + v.y;
            r.z = (((ny2 + nx2) * v.z + (zy + xw) * v.y) + (zx - yw) * v.x) * 2.0f + v.z;
            float py = node->pivotPos.y + r.y;
            float pz = node->pivotPos.z + r.z;
            body->particle_goal.x = px;
            body->particle_goal.y = py;
            body->particle_goal.z = pz;
            _ReadWriteBarrier();
            body->pos.x = px;
            body->pos.y = py;
            body->pos.z = pz;
            IKRigidFollow(this, body);
            FollowBodyRig(body);
        }
    }
}

// @ 0x009f1990
void __thiscall IKContext::Update(Body* p)
{
    float curLen, slideX, slideY, slideZ;
    Vec3 v1;

    if ((p->goal_mode & 7) == 4)
        return;

    uint32_t flagsBit = (p->static_data->flags >> 3) & 1;
    Body* parent = p->parent;

    if (flagsBit == 0 && p->active != 0) {
        p->prev = p->pos;

        bool near_ = ((p->goal_mode & 7) == 0) && ((p->static_data->flags & 4) != 0);
        float lo = kLimbRatioGain;
        if (((p->goal_mode & 7) == 0) && ((p->static_data->flags & 2) == 0) && ((parent->static_data->flags & 2) != 0))
            lo = 0.0f;
        float hi = near_ ? g_leashExtra : g_leashAlt;
        if (((p->static_data->flags & 0x80) != 0) || ((parent->static_data->flags & 0x80) != 0)) {
            lo = 0.0f;
            hi = 0.0f;
        }

        // The original squares the x difference unrounded (x87) and the y/z differences
        // after rounding them to float (SSE); dx is double and vy/vz volatile to keep that rounding.
        double dx = (double)p->pos.x - (double)parent->pos.x;
        Vec3 c;
        c.x = (float)dx;
        volatile float vy = p->pos.y - parent->pos.y;
        volatile float vz = p->pos.z - parent->pos.z;
        c.y = vy;
        c.z = vz;
        float maxLen = (lo + 1.0f) * p->radius;
        float len = (float)(sqrt(dx * dx + (double)(c.y * c.y) + (double)(c.z * c.z)) + 1e-08f);
        curLen = len;
        if (len > maxLen) {
            float s = maxLen / len;
            p->pos.x = c.x * s + parent->pos.x;
            p->pos.y = parent->pos.y + c.y * s;
            p->pos.z = parent->pos.z + c.z * s;
            curLen = maxLen;
        } else {
            float minLen = (1.0f - hi) * p->radius;
            if (len < minLen) {
                float s = minLen / len;
                p->pos.x = parent->pos.x + c.x * s;
                p->pos.y = parent->pos.y + c.y * s;
                p->pos.z = parent->pos.z + c.z * s;
                curLen = minLen;
            }
        }

        if (g_collideFlag != 0 && near_ && creature->enabled != 0) {
            Vec3 n;
            float planeD;
            if (p->hasPlane == 0) {
                n = planeNormal;
                planeD = creature->scale * p->static_data->radiusScale + this->d;
            } else {
                n = p->planeP;
                planeD = (p->planeN.z * n.z + p->planeN.y * n.y) + p->planeN.x * n.x;
            }
            float sc = creature->scale;
            Vec3 loc;
            loc.x = p->static_data->offset.x * sc;
            loc.y = p->static_data->offset.y * sc;
            loc.z = p->static_data->offset.z * sc;
            Vec3* r = QuaternionVectorTransform(&v1, &p->quat, &loc);
            planeD = ((r->z * n.z + r->y * n.y) + n.x * r->x) + planeD;
            if (((p->pos.z * n.z + p->pos.y * n.y) + n.x * p->pos.x) < planeD) {
                Vec3 a = parent->pos;
                c.x = p->pos.x - a.x;
                c.y = p->pos.y - a.y;
                c.z = p->pos.z - a.z;
                float proj = (c.z * n.z + c.y * n.y) + c.x * n.x;
                float blend = Smoothstep(curLen * -0.9396926f, curLen * -0.70710677f, proj);
                if (blend > 0.0f) {
                    const checkerlib::vector_3& s = checkerlib::SolvePlaneTarget((const checkerlib::vector_3&)c, (const checkerlib::vector_3&)a, (const checkerlib::vector_3&)n, planeD);
                    slideX = s.x;
                    slideY = s.y;
                    slideZ = s.z;
                }
                float rx = v1.x, ry = v1.y, rz = v1.z;
                if (blend < 1.0f) {
                    float k;
                    if (fabsf(proj) <= 1e-06f)
                        k = 1.0f;
                    else
                        k = (((planeD - a.z * n.z) - a.y * n.y) - a.x * n.x) / proj;
                    rx = c.x * k + a.x;
                    rz = c.z * k + a.z;
                    ry = c.y * k + a.y;
                    if (k < 0.7f) {
                        v1.x = c.x * 0.7f;
                        v1.y = c.y * 0.7f;
                        v1.z = c.z * 0.7f;
                        const checkerlib::vector_3& s = checkerlib::SolvePlaneTarget((const checkerlib::vector_3&)v1, (const checkerlib::vector_3&)a, (const checkerlib::vector_3&)n, planeD);
                        rx = s.x;
                        ry = s.y;
                        rz = s.z;
                    }
                }
                if (blend == 1.0f) {
                    p->pos.x = slideX;
                    p->pos.y = slideY;
                    p->pos.z = slideZ;
                } else {
                    if (blend != 0.0f) {
                        float ib = 1.0f - blend;
                        rx = rx * ib + slideX * blend;
                        ry = ry * ib + slideY * blend;
                        rz = rz * ib + slideZ * blend;
                    }
                    p->pos.z = rz;
                    p->pos.y = ry;
                    p->pos.x = rx;
                }
            }
        }
    }

    {
        uint32_t n = p->static_data->num_children;
        for (uint32_t i = 0; i < n; ++i)
            Update(&creature->bodies[p->static_data->first_child_bidx + i]);
    }

    if (flagsBit != 0)
        return;

    if (p->active != 0) {
        if (p->f078 <= 0.0f && (p->goal_mode & 7) != 0) {
            Body* top1 = 0;
            Body* top2 = 0;
            if (p->static_data->num_children != 0) {
                Body* c = &creature->bodies[p->static_data->first_child_bidx];
                int cnt = p->static_data->num_children;
                do {
                    if ((c->goal_mode & 7) != 4) {
                        Body* a = top1;
                        Body* b = top2;
                        top1 = c;
                        if (a != 0) {
                            float r = c->radius;
                            top2 = a;
                            if (r < a->radius &&
                                (b == 0 || (b->radius <= r && r != b->radius))) {
                                top1 = a;
                                top2 = c;
                            } else if (r < a->radius) {
                                top1 = a;
                                top2 = b;
                            }
                        }
                    }
                    ++c;
                } while (--cnt != 0);
            }

            Vec3 d1, e1;
            Quat qq;
            d1.x = top1->pos.x - p->pos.x;
            d1.y = top1->pos.y - p->pos.y;
            d1.z = top1->pos.z - p->pos.z;
            e1.x = top1->particle_rest.x - p->particle_rest.x;
            e1.y = top1->particle_rest.y - p->particle_rest.y;
            e1.z = top1->particle_rest.z - p->particle_rest.z;
            QuaternionFromTwoVectors(&qq, &e1, &d1, 0);

            if (top2 != 0) {
                float len = sqrtf(d1.x * d1.x + (d1.y * d1.y + d1.z * d1.z));
                if (len != 0.0f) {
                    len = 1.0f / len;
                    d1.x = d1.x * len;
                    d1.y = d1.y * len;
                    d1.z = d1.z * len;
                }
                Vec3 g;
                g.x = top2->pos.x - p->pos.x;
                g.y = top2->pos.y - p->pos.y;
                g.z = top2->pos.z - p->pos.z;
                e1.x = top2->particle_rest.x - p->particle_rest.x;
                e1.y = top2->particle_rest.y - p->particle_rest.y;
                e1.z = top2->particle_rest.z - p->particle_rest.z;
                Vec3 h;
                QuaternionVectorTransform(&h, &qq, &e1);
                float s1 = ((h.x * g.x + h.z * g.z) + h.y * g.y) -
                           ((h.x * d1.x + h.z * d1.z) + h.y * d1.y) *
                           ((g.x * d1.x + g.z * d1.z) + g.y * d1.y);
                float s2 = ((h.z * d1.y - h.y * d1.z) * g.x +
                            (h.y * d1.x - d1.y * h.x) * g.z) +
                           (d1.z * h.x - h.z * d1.x) * g.y;
                float m = s2 * s2 + s1 * s1;
                if (1e-05f < m) {
                    float y = rsqrt_fast(m);
                    Quat q2;
                    Quat* r = q2.FromAxisSC(&d1, y * s1, y * s2, 0);
                    float a = qq.w * r->x;
                    float b = qq.y * r->z;
                    float c = qq.z * r->y;
                    float dd = qq.w * r->y;
                    float e = qq.z * r->x;
                    float f = qq.z * r->z;
                    qq.z = ((qq.w * r->z - qq.x * r->y) + qq.y * r->x) + qq.z * r->w;
                    qq.w = ((qq.w * r->w - qq.x * r->x) - qq.y * r->y) - f;
                    qq.y = ((dd + qq.y * r->w) + qq.x * r->z) - e;
                    qq.x = ((a + qq.x * r->w) - b) + c;
                }
            }

            Quat* R = rootQuat;
            float rw = R->w;
            float rx = ((qq.w * R->x + qq.x * rw) - qq.z * R->y) + qq.y * R->z;
            float ry = ((qq.w * R->y + qq.z * R->x) + qq.y * rw) - qq.x * R->z;
            float rz = ((qq.z * rw - qq.y * R->x) + qq.w * R->z) + qq.x * R->y;
            BodyStatic* b = p->static_data;
            float b0 = b->restQ[0], b1 = b->restQ[1], b2 = b->restQ[2], b3 = b->restQ[3];
            float rqw = ((qq.w * R->w - qq.x * R->x) - qq.y * R->y) - qq.z * R->z;
            p->quat.x = ((rqw * b0 + rx * b3) - rz * b1) + ry * b2;
            p->quat.y = ((rqw * b1 + rz * b0) + ry * b3) - rx * b2;
            p->quat.z = ((rz * b3 - ry * b0) + rqw * b2) + rx * b1;
            p->quat.w = ((rqw * b3 - rx * b0) - ry * b1) - rz * b2;
        }

        float sc = creature->scale;
        BodyStatic* b = p->static_data;
        float qw = p->quat.w;
        float qy = p->quat.y;
        float o0 = b->offset.x * sc;
        float o1 = b->offset.y * sc;
        float o2 = b->offset.z * sc;
        float qx = p->quat.x;
        float qz = p->quat.z;
        p->pivotPos.x = p->pos.x -
                     ((((qz * qx + qy * qw) * o2 + (qy * qx - qz * qw) * o1) +
                       (-(qz * qz) + -(qy * qy)) * o0) * 2.0f + o0);
        p->pivotPos.y = p->pos.y -
                     ((((-(qz * qz) + -(qx * qx)) * o1 + (qz * qy - qx * qw) * o2) +
                       (qy * qx + qz * qw) * o0) * 2.0f + o1);
        p->pivotPos.z = p->pos.z -
                     ((((-(qy * qy) + -(qx * qx)) * o2 + (qz * qy + qx * qw) * o1) +
                       (qz * qx - qy * qw) * o0) * 2.0f + o2);
        p->dirty = 1;
    } else {
        BodyStatic* b = p->static_data;
        float sc = creature->scale;
        Vec3 loc;
        loc.x = b->offset.x * sc;
        loc.y = b->offset.y * sc;
        loc.z = b->offset.z * sc;
        Vec3* r = QuaternionVectorTransform(&v1, &p->quat, &loc);
        float ry = r->y, rz = r->z;
        p->pivotPos.x = p->pos.x - r->x;
        p->pivotPos.y = p->pos.y - ry;
        p->pivotPos.z = p->pos.z - rz;
        p->dirty = 1;
    }
}

struct SplineVec_9f2970 {
    SplineCtx* mpBegin;
    SplineCtx* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    SplineCtx& operator[](int i) const { return mpBegin[i]; }
};
// @ 0x009f2970
static void __stdcall IKContext_WriteParticles(IKContext* self, BodyStatic** ppBody)
{
    uint32_t const count = (*ppBody)->num_children;
    for (uint32_t i = 0; i < count; ++i)
        self->UpdateBone(&self->creature->bodies[(*ppBody)->first_child_bidx + i]);

    SplineVec_9f2970& ctxs = *(SplineVec_9f2970*)&self->creature->splineCtxBegin;
    for (uint32_t i = 0, n = ctxs.size(); i < n; ++i) {
        SplineCtx* ctx = self->creature->splineCtxBegin + i;
        if (ctx->flags & 1)
            ReconstructSpineSpline((ScaleOwner*)self, ctx);
    }
}

void __thiscall IKContext::WriteParticles(BodyStatic** ppBody) { IKContext_WriteParticles(this, ppBody); }

// Values of the particle pass below.  The getters matter: they decide which components an inlined operator reads through
// a copy, and with that the order of its operands.
namespace ik_particles {
struct Position {
    float x, y, z;

    Position(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Position(const Position& v) : x(v.x), y(v.y), z(v.z) {}
    Position& operator=(const Position& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};

struct Orientation {
    float x, y, z, w;

    Orientation() {}
    Orientation(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    Orientation(const Orientation& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Orientation& operator=(const Orientation& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    float GetW() const { return w; }
};

struct BodyVector {
    Body* mpBegin;
    Body* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Body& operator[](uint32_t i) const { return mpBegin[i]; }
};

inline Position operator+(const Position& a, const Position& b) { return Position(a.x + b.GetX(), a.y + b.GetY(), a.z + b.GetZ()); }
inline Position operator-(const Position& a, const Position& b) { return Position(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ()); }
inline Position operator*(const Position& a, float s) { return Position(a.x * s, a.y * s, a.z * s); }
inline Orientation operator+(const Orientation& a, const Orientation& b) { return Orientation(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
inline Orientation operator-(const Orientation& a, const Orientation& b) { return Orientation(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
inline Orientation operator*(const Orientation& a, float s) { return Orientation(a.x * s, a.y * s, a.z * s, a.w * s); }
inline float DotProduct(const Orientation& a, const Orientation& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }

inline float LengthOf(Orientation q) { return (float)sqrt((double)(((q.w * q.w + q.x * q.x) + q.z * q.z) + q.y * q.y)); }

struct UnitOrientation : Orientation {
    UnitOrientation(const Orientation& q) : Orientation(q) {}
    UnitOrientation& operator/=(float s) { s = 1.0f / s; x *= s; y *= s; z *= s; w *= s; return *this; }
};

// The same as checkerlib::Normalize (0x0099cae0, animation.cpp), inlined here.
inline Orientation Normalize(const Orientation& q, float* pLength)
{
    UnitOrientation result = q;
    const float length = LengthOf(result);
    if (pLength)
        *pLength = length;
    if (length != 0.0f)
        result /= length;
    return result;
}

// a + b with b flipped into the hemisphere of a (b and -b are the same rotation).
inline Orientation QuaternionAddAligned(const Orientation& a, const Orientation& b)
{
    if (DotProduct(a, b) < 0.0f)
        return a - b;
    return a + b;
}

// The product a * b (the same as 0x0099c0b0, animation.cpp).  The three differ only in the components they read through
// a getter.
inline Orientation QuatMultiply(const Orientation& a, const Orientation& b)
{
    return Orientation(b.x * a.GetW() + a.x * b.w - b.y * a.z + b.z * a.y,
                       a.z * b.x + b.y * a.GetW() + a.y * b.w - b.z * a.x,
                       a.z * b.w - a.y * b.x + b.z * a.GetW() + b.y * a.x,
                       a.GetW() * b.w - b.x * a.x - a.y * b.y - b.z * a.z);
}
inline Orientation TurnBy(const Orientation& a, const Orientation& b)
{
    Orientation q;
    q.x = b.x * a.w + a.x * b.GetW() - b.y * a.z + b.z * a.y;
    q.y = a.z * b.x + b.y * a.w + a.y * b.GetW() - b.z * a.x;
    q.z = a.z * b.GetW() - a.y * b.x + b.z * a.w + b.y * a.x;
    q.w = a.w * b.GetW() - b.x * a.x - a.y * b.y - b.z * a.z;
    return q;
}
inline Orientation GoalOrientation(const Orientation& a, const Orientation& b)
{
    return Orientation(b.x * a.w + a.x * b.GetW() - b.y * a.GetZ() + b.z * a.GetY(),
                       a.GetZ() * b.x + b.y * a.w + a.GetY() * b.GetW() - b.z * a.x,
                       a.GetZ() * b.GetW() - a.GetY() * b.x + b.z * a.w + b.y * a.x,
                       a.w * b.GetW() - b.x * a.x - a.GetY() * b.y - b.z * a.GetZ());
}

// v turned by the unit quaternion q (the same as 0x0099c1a0, animation.cpp).
inline Position Rotate(const Orientation& q, const Position& v)
{
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return Position(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                    2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                    2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}
} // namespace ik_particles

// After the children of the root have been solved: every body without a goal of its own takes its orientation from its
// parent (solve mode 0: rigidly, 2: blended with its last one) and its position from that.
// @ 0x009f2a00
void __stdcall IKSolveParticles(IKContext* ctx, Body* root)
{
    using namespace ik_particles;

    const uint32_t count = root->static_data->num_children;
    for (uint32_t i = 0; i < count; i++)
        ctx->Update(&((BodyVector&)ctx->creature->bodies)[root->static_data->first_child_bidx + i]);

    const uint32_t n = ((BodyVector&)ctx->creature->bodies).size();
    for (uint32_t i = 1; i < n; ++i) {
        Body& body = ((BodyVector&)ctx->creature->bodies)[i];
        if ((body.goal_mode & 7) == 4) {
            const Body* const parent = body.parent;
            switch (body.solveMode) {
            case 0:
                if (g_holdEnabled != 0 && ctx->creature->hold) {
                    ++body.holdCount;
                } else {
                    (Orientation&)body.quat = QuatMultiply((const Orientation&)parent->quat, (const Orientation&)body.static_data->restRelQ);
                    body.holdCount = 0;
                }
                break;
            case 2:
                if (g_blend > 0.0f) {
                    const float goalWeight = 1.0f - g_blend;
                    (Orientation&)body.quat = Normalize(
                        QuaternionAddAligned((const Orientation&)body.quat * g_blend,
                                             GoalOrientation((const Orientation&)parent->quat, (const Orientation&)body.static_data->restRelQ) * goalWeight),
                        0);
                } else {
                    (Orientation&)body.quat = TurnBy((const Orientation&)parent->quat, (const Orientation&)body.static_data->restRelQ);
                }
                body.holdCount = 0;
                break;
            }
            if (body.holdCount == 0) {
                (Position&)body.pos = (const Position&)parent->pivotPos
                    + Rotate((const Orientation&)parent->quat, (const Position&)body.static_data->local_pos * ctx->creature->scale);
                (Position&)body.pivotPos = (const Position&)body.pos
                    - Rotate((const Orientation&)body.quat, (const Position&)body.static_data->offset * ctx->creature->scale);
                body.dirty = 1;
            }
        } else {
            body.holdCount = 0;
        }
    }
}

#include <math.h>
#include <stdio.h>
#include <string.h>
struct IKVec { void Resize(unsigned int n); };   // 0x009c2ef0
struct Copy108c { Copy108c& operator=(const Copy108c& o); };   // SPCreatureAnim/creature.cpp, 0x009be850
struct Copy108 { Copy108& operator=(const Copy108& o); };     // SPCreatureAnim/creature.cpp, 0x009befa0
struct S_009bf600;
S_009bf600* FUN_009bf600(S_009bf600* first, S_009bf600* last, S_009bf600* dest);   // SPCreatureAnim/SmallFunctions3.cpp
void* FUN_009bf500(void* first, void* last, void* dst);

namespace mig_s009f3390 {
// Slice s009f3390 -- nSPCreatureAnim IK solver iteration helpers (ik_solver.cpp).
//
//   009f3390  nSPCreatureAnim::IKSolveSpineAlphas   (register-arg: creature in eax)
//   009f3af0  nSPCreatureAnim::IKSolveDistances     (creature at [esp+4])
//   009f3e20  eastl::vector_s009f_3390<ik_constraint_s009f_3390>::DoInsertValue   (this = vector_s009f_3390, args on stack, ret 8)
//   009f3f40  nSPCreatureAnim::AddSerialSpineConstraint      (this = vector_s009f_3390, args on stack)
//   009f4100  nSPCreatureAnim::AddSerialSpineConstraints     (creature at [esp+8], this = vector_s009f_3390)
//
// The retail build is newer than the 2008 dev PDB (quaternions instead of matrices, bigger
// structs), so the layouts below come from the disassembly; member names follow the dev PDB
// where the order lines up, and the ones marked "(name guessed)" are not confirmed.
//
// 009f3390 reads one of its arguments from a register (eax) instead of the stack, so its
// prototype is illustrative only; 009f3af0, 009f3e20, 009f3f40 and 009f4100 have a stack ABI.
//
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

// The retail eastl allocator's allocate() is an out-of-line 6-argument operator new at
// 0x00f473a0: ??2@YAPAXIPBDHI0H@Z (size, name, flags, debugFlags, file, line).
void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags,
                   const char* file, int line);

namespace eastl
{
struct sp_vector_allocator_s009f_3390 { int mFlags; };

// Minimal EASTL vector_s009f_3390: just the members these functions use.
template <typename T, typename Allocator = sp_vector_allocator_s009f_3390>
class vector_s009f_3390
{
public:
    typedef unsigned int size_type;

    T*        mpBegin;
    T*        mpEnd;
    T*        mpCapacity;
    Allocator mAllocator;

    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    T& operator[](size_type n) { return *(mpBegin + n); }

    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }

    void DoInsertValue(T* position, const T& value);     // 0x009f3e20 (ik_constraint_s009f_3390)
};
} // namespace eastl

namespace checkerlib
{
class vector_3_s009f_3390
{
public:
    float x, y, z;
    vector_3_s009f_3390() {}
    vector_3_s009f_3390(const vector_3_s009f_3390& o) : x(o.x), y(o.y), z(o.z) {}
    vector_3_s009f_3390(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
};

class vector_4_s009f_3390
{
public:
    float x, y, z, w;
};

inline vector_3_s009f_3390 make_v3(float x, float y, float z)
{
    vector_3_s009f_3390 r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
} // namespace checkerlib

using namespace checkerlib;

namespace nSPCreatureAnim
{
struct creature_instance_data_s009f_3390;
struct creature_body_instance_data_s009f_3390;

struct ik_goals_data_s009f_3390                                  // size 0x4
{
    unsigned char TypeAndFlags;  // +0x0 (bit 1 = chain continues, bit 2 = no own constraint)
    unsigned char Reserved;      // +0x1
    unsigned char ChildIdx;      // +0x2
    unsigned char NumBIdx;       // +0x3
};

struct creature_body_instance_data_s009f_3390;
struct creature_body_static_data_s009f_3390                      // retail layout (partial)
{
    uint32_t      pad_000[2];
    creature_body_instance_data_s009f_3390* owner;            // +0x008 (body instance this static data belongs to)
    uint32_t      pad_00c[(0x150 - 0xc) / 4];
    unsigned long body_flags;                      // +0x150 (2 = ?, 8 = spine root / anchor)
    uint32_t      pad_154[(0x1ac - 0x154) / 4];
    ik_goals_data_s009f_3390 ik_goals;                        // +0x1ac
};

struct ik_constraint_s009f_3390;

struct creature_body_instance_data_s009f_3390                    // size 0x2bc (retail)
{
    creature_body_static_data_s009f_3390*   static_data;                  // +0x000
    creature_instance_data_s009f_3390*      creature;                     // +0x004
    creature_body_instance_data_s009f_3390* parent;                       // +0x008
    creature_body_instance_data_s009f_3390* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x94 - 0x10) / 4];
    unsigned long                Flags;                        // +0x094
    uint32_t                     pad_098[(0x150 - 0x98) / 4];
    unsigned long                body_flags;                   // +0x150 (name guessed; 8 = spine anchor)
    uint32_t                     pad_154[(0x19c - 0x154) / 4];
    vector_4_s009f_3390                     ik_goal_orientation;          // +0x19c (name guessed)
    ik_goals_data_s009f_3390                ik_goals;                     // +0x1ac
    vector_3_s009f_3390                     ik_particle;                  // +0x1b0
    vector_3_s009f_3390                     ik_particle_rest;             // +0x1bc
    vector_3_s009f_3390                     ik_particle_goal;             // +0x1c8
    uint32_t                     pad_1d4[(0x200 - 0x1d4) / 4];
    vector_4_s009f_3390                     ik_orientation_rest;          // +0x200 (name guessed)
    float                        ik_invmass;                   // +0x210
    float                        ik_parent_length;             // +0x214
    uint32_t                     pad_218[(0x23c - 0x218) / 4];
    float                        ik_inherit_goals;             // +0x23c
    ik_constraint_s009f_3390*               ik_own_spine_constraint;      // +0x240
    ik_constraint_s009f_3390*               ik_end_spine_constraint;      // +0x244
    uint32_t                     pad_248[(0x2bc - 0x248) / 4];
};

struct ik_spine_spline_end                            // size 0x30 (name guessed)
{
    vector_3_s009f_3390 coef0;     // +0x00
    vector_3_s009f_3390 coef1;     // +0x0c
    vector_3_s009f_3390 tangent;   // +0x18
    vector_3_s009f_3390 normal;    // +0x24
};

struct ik_constraint_s009f_3390                                  // size 0x10c (retail)
{
    creature_body_instance_data_s009f_3390* b_i;               // +0x00
    creature_body_instance_data_s009f_3390* b_j;               // +0x04
    vector_3_s009f_3390*                    p_i;               // +0x08
    vector_3_s009f_3390*                    p_j;               // +0x0c
    float                        rest_length;       // +0x10
    float                        invmass_i;         // +0x14
    float                        invmass_j;         // +0x18
    ik_spine_spline_end          spine_spline_i;    // +0x1c
    ik_spine_spline_end          spine_spline_j;    // +0x4c
    vector_3_s009f_3390                     chord;             // +0x7c
    float                        inv_chord_length;  // +0x88
    float                        soft_s_min;        // +0x8c
    float                        soft_s_max;        // +0x90
    unsigned long                Flags;             // +0x94
    float                        soft_delta_min;    // +0x98
    float                        soft_delta_max;    // +0x9c
    uint32_t                     pad_0a0[(0xc8 - 0xa0) / 4];
    float                        spine_chord_rest_length; // +0xc8
    int                          spine_count;       // +0xcc
    ik_constraint_s009f_3390*               multi_branch_base_start; // +0xd0
    ik_constraint_s009f_3390*               multi_branch_child_next; // +0xd4
    uint32_t                     pad_0d8[(0x10c - 0xd8) / 4];

    ik_constraint_s009f_3390() {}
    ik_constraint_s009f_3390(creature_body_instance_data_s009f_3390* bi, creature_body_instance_data_s009f_3390* bj,
                  float restLength, unsigned long flags);                       // 0x009e68f0
    ik_constraint_s009f_3390(const ik_constraint_s009f_3390& other);                                  // 0x009be850
    __forceinline void SetSoft(float sMin, float sMax, float deltaMin, float deltaMax)       // 0x009e6b40
    { ((::IkBonePair*)this)->BuildCoefficients(sMin, sMax, deltaMin, deltaMax); }
};

struct creature_instance_data_s009f_3390                         // retail layout (partial)
{
    uint32_t pad_000[0x70 / 4];
    float    requested_scale;                                        // +0x070
    uint32_t pad_074[(0x1b0 - 0x74) / 4];
    float    ik_spine_rest_alpha;                                    // +0x1b0
    float    ik_inherit_goals_blend;                                 // +0x1b4 (name guessed)
    uint32_t pad_1b8[(0x24c - 0x1b8) / 4];
    eastl::vector_s009f_3390<ik_constraint_s009f_3390, eastl::sp_vector_allocator_s009f_3390> ik_constraints; // +0x24c
    uint32_t pad_25c[(0x2e4 - 0x25c) / 4];
    eastl::vector_s009f_3390<creature_body_instance_data_s009f_3390, eastl::sp_vector_allocator_s009f_3390> Bodies; // +0x2e4
};

// --- tunables / debug switches (.data) ---

// --- other ik_solver functions (each read their creature/handle from a register) ---
__forceinline void IKSolveSoftDistance(ik_constraint_s009f_3390* c, int iteration, float weight)
{ ((void (__cdecl*)(ik_constraint_s009f_3390*, int, float))&::mig_s009e6e10::nSPCreatureAnim::SolveSoftDistance)(c, iteration, weight); }   // 0x009e7840
void IKEnforceAltitudesClash(ik_constraint_s009f_3390* c, int iteration);             // 0x009e7510 (unused)
__forceinline void IKComputeBodyParticles(creature_instance_data_s009f_3390* c, int zero)          // 0x009f1730
{ ((::IKContext*)c)->ComputeBodyParticles((::Body*)zero); }
void* IKGetParticleContext(int unused);                                    // 0x009ed560
__forceinline void IKSolveParticles(void* ctx, void* particles)                         // 0x009f2a00
{ ::IKSolveParticles((::IKContext*)ctx, (::Body*)particles); }

// Enforce the altitude limits of one spine-tip body; like IKSolveSpineAlphas its creature
// argument travels in a register, so this is modeled as a plain single-body helper.
__forceinline void IKEnforceAltitudesBody(creature_body_instance_data_s009f_3390* b, int iteration)
{ ((void (__cdecl*)(creature_body_instance_data_s009f_3390*, int))&::mig_s009e6e10::nSPCreatureAnim::EnforceAltitudes)(b, iteration); }   // 0x009e7510

// The body whose spine sits above b, one chain level up (0 when b is the chain end).
inline creature_body_instance_data_s009f_3390* IKSpineParent(creature_body_instance_data_s009f_3390* b)
{
    return b->parent;
}

// Soft constraint of the spine chain that ends at b.
inline ik_constraint_s009f_3390* IKEndSpineConstraint(creature_body_instance_data_s009f_3390* b)
{
    return b->ik_end_spine_constraint;
}

inline float Dot(const vector_3_s009f_3390& a, const vector_3_s009f_3390& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
inline const float& MinOf(const float& a, const float& b) { return a < b ? a : b; }

// v turned by the unit quaternion q.
inline vector_3_s009f_3390 Rotate(const vector_4_s009f_3390& q, const vector_3_s009f_3390& v)
{
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return vector_3_s009f_3390(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                               2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                               2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}

// The context IKContext_WriteParticles works on: the creature and (the address of) the orientation of its root.
struct IKSolveContext
{
    creature_instance_data_s009f_3390* creature;
    int rootOrientation;

    IKSolveContext(creature_instance_data_s009f_3390* c, int q) : creature(c), rootOrientation(q) {}
};

inline bool ReachedDebugLimit(int& count)
{
    return g_IKDebugConstraintLimit >= 0 && count++ >= g_IKDebugConstraintLimit;
}

inline void WriteParticles(const IKSolveContext& context, creature_body_instance_data_s009f_3390* root)
{
    ::IKContext_WriteParticles((::IKContext*)&context, (::BodyStatic**)root);
}

inline float MaxF(float a, float b) { return a > b ? a : b; }
inline float MinF(float a, float b) { return a > b ? b : a; }

// ---------------------------------------------------------------------------
// Spine alpha relaxation + distance/inherit solve. `creature` arrives in eax.
// ---------------------------------------------------------------------------
// @ 0x009f3390
__declspec(noinline) void IKSolveSpineAlphas(creature_instance_data_s009f_3390* creature, int rootOrientation)
{
    const int numBodies = creature->Bodies.size();
    const int numConstraints = creature->ik_constraints.size();
    creature_body_instance_data_s009f_3390* const root = creature->Bodies.mpBegin;

    int count = 0;
    bool stop = false;
    for (int iteration = 0; iteration < g_IKSpineIterations; ++iteration)
    {
        if (g_IKDebugSplines != 0 && creature == g_IKDebugCreature)
            fprintf((FILE*)((char*)__iob_func() + 0x40), "%.2f(%.2f) ",
                    (double)creature->ik_spine_rest_alpha, (double)creature->ik_inherit_goals_blend);

        if (g_IKRelaxSpineAlphas != 0)
        {
            // Scale the soft bounds / rest masses of every constraint by the spine alpha.
            for (int i = 0; i < numConstraints; ++i)
            {
                ik_constraint_s009f_3390& c = creature->ik_constraints[i];
                if ((c.Flags & 0x100) != 0)
                {
                    if (c.soft_s_min != 0.0f)
                        c.soft_s_min = (1.0f - creature->ik_spine_rest_alpha) * g_IKSpineSoftAlphaScale;
                }
                else if ((c.Flags & 8) != 0)
                    c.soft_s_max = creature->ik_spine_rest_alpha;
                else if ((c.Flags & 0x10) != 0)
                    c.soft_s_max = 1.0f - creature->ik_spine_rest_alpha;
            }
        }

        // Every distance constraint without flag 0x200, last to first if
        // g_IKOrderConstraintsBackward is set.
        int i, last, step;
        if (g_IKOrderConstraintsBackward)
        {
            i     = numConstraints - 1;
            last  = -1;
            step  = -1;
        }
        else
        {
            i     = 0;
            last  = numConstraints;
            step  = 1;
        }

        for (; i != last; i += step)
        {
            ik_constraint_s009f_3390& c = creature->ik_constraints[i];
            if ((c.Flags & 0x200) != 0)
                continue;
            if (ReachedDebugLimit(count))
            {
                stop = true;
                break;
            }
            IKSolveSoftDistance(&c, iteration, 1.0f);
        }

        if (stop)
            break;

        // The smallest cosine between a body's own spine chord and the chord of its end
        // constraint, or the turned rest tangent when the body hangs off a root.
        float blend = 1.0f;
        for (int i = 0; i < numBodies; ++i)
        {
            creature_body_instance_data_s009f_3390* b = &creature->Bodies[i];
            const ik_constraint_s009f_3390* c = b->ik_own_spine_constraint;
            if (c == 0 || (c->Flags & 0x800) != 0)
                continue;

            const ik_constraint_s009f_3390* e = b->ik_end_spine_constraint;
            if (e != 0)
            {
                if ((e->Flags & 0x800) != 0)
                    continue;
                const vector_3_s009f_3390 chord = c->chord;
                const vector_3_s009f_3390 endChord = b->ik_end_spine_constraint->chord;
                const float cosine = Dot(chord, endChord) * b->ik_end_spine_constraint->inv_chord_length
                                     * c->inv_chord_length;
                blend = MinOf(cosine, blend);
            }
            else
            {
                if (c->b_i->parent->parent != 0)
                    continue;
                const vector_3_s009f_3390 chord = b->ik_own_spine_constraint->chord;
                const float cosine = -(Dot(Rotate(b->ik_own_spine_constraint->b_i->parent->ik_goal_orientation,
                                                  b->ik_own_spine_constraint->spine_spline_i.tangent),
                                           chord)
                                       * b->ik_own_spine_constraint->inv_chord_length);
                blend = MinOf(cosine, blend);
            }
        }
        creature->ik_inherit_goals_blend = blend;

        if (g_IKRelaxSpineAlphas != 0)
        {
            creature->ik_spine_rest_alpha *= 1.0f - (blend - g_IKInheritGoalsBias) * g_IKInheritGoalsRate;
            creature->ik_spine_rest_alpha = MinF(MaxF(creature->ik_spine_rest_alpha, g_IKInheritGoalsMin), 1.0f);
        }
    }

    if (g_IKDebugSplines != 0 && creature == g_IKDebugCreature)
        fprintf((FILE*)((char*)__iob_func() + 0x40), "\n");

    WriteParticles(IKSolveContext(creature, rootOrientation), root);
}

// What ComputeBodyParticles reads of its context: only the creature.
struct ParticleWorld
{
    creature_instance_data_s009f_3390* creature;

    ParticleWorld(creature_instance_data_s009f_3390* c) : creature(c) {}
    void ComputeBodyParticles(::Body* bodies) { ((::IKContext*)this)->ComputeBodyParticles(bodies); }
};

template <typename T> inline void swap_s009f_3390(T& a, T& b)
{
    T tmp(a);
    a = b;
    b = tmp;
}

// One pass over the constraints per iteration, then the altitude limits from the last constraint to the first. Stops when
// the debug limit on the number of solved constraints is reached.
__forceinline void RelaxConstraints(creature_instance_data_s009f_3390* creature, const int numConstraints)
{
    int count = 0;
    for (int iteration = 0; iteration < g_IKParticleIterations; ++iteration)
    {
        int i, last, step;
        if (g_IKOrderLeavesFirst)
        {
            i     = numConstraints - 1;
            last  = -1;
            step  = -1;
        }
        else
        {
            i     = 0;
            last  = numConstraints;
            step  = 1;
        }

        for (; i != last; i += step)
        {
            ik_constraint_s009f_3390& c = creature->ik_constraints[i];
            if ((c.Flags & 0x200) == 0)
                continue;

            if ((c.b_i->parent->static_data->body_flags & 8) != 0)
                c.soft_s_min = 0.0f;

            if ((c.Flags & 2) != 0)
            {
                const int levels = g_IKSpineSoftMode + 1;
                for (int level = 0; level < levels; ++level)
                {
                    ik_constraint_s009f_3390* chain[255];
                    ik_constraint_s009f_3390* branch = c.multi_branch_base_start;
                    int numChain = 0;
                    int permutations = 1;
                    do
                    {
                        chain[numChain++] = branch;
                        branch = branch->multi_branch_child_next;
                        permutations *= numChain;
                    } while (branch != 0);
                    if (numChain > 12)
                        permutations = 0x7fffffff;

                    if (level != 0)
                    {
                        int index = ((levels - 1) * iteration + level - 1) % permutations;
                        for (int k = numChain; k > 0; --k)
                        {
                            swap_s009f_3390(chain[k - 1], chain[index % k]);
                            index /= k;
                        }
                    }

                    for (int k = 0; k < numChain; ++k)
                    {
                        if (ReachedDebugLimit(count))
                            return;
                        IKSolveSoftDistance(chain[k], iteration, 1.0f / (float)(levels - level));
                    }
                }

                if (ReachedDebugLimit(count))
                    return;
                if ((c.Flags & 4) == 0)
                    IKSolveSoftDistance(&c, iteration, 1.0f);
            }
            else if ((c.Flags & 4) == 0)
            {
                if (ReachedDebugLimit(count))
                    return;
                IKSolveSoftDistance(&c, iteration, 1.0f);
            }
        }

        if (g_IKEnforceAltitudes != 0)
        {
            for (int i = numConstraints - 1; i >= 0; --i)
            {
                ik_constraint_s009f_3390& c = creature->ik_constraints[i];
                if ((c.Flags & 0x200) != 0)
                    IKEnforceAltitudesBody((creature_body_instance_data_s009f_3390*)&c, iteration);
            }
        }
    }
}

// ---------------------------------------------------------------------------
// Particle distance solve: per iteration, relax the soft chains, then enforce
// the altitude limits from the spine tip down. `creature` is at [esp+4].
// ---------------------------------------------------------------------------
// @ 0x009f3af0
__declspec(noinline) void IKSolveDistances(creature_instance_data_s009f_3390* creature, ::Quat* rootQuat)
{
    const int numConstraints = creature->ik_constraints.mpEnd - creature->ik_constraints.mpBegin;
    creature_body_instance_data_s009f_3390* const bodies = creature->Bodies.mpBegin;

    ParticleWorld(creature).ComputeBodyParticles((::Body*)bodies);

    RelaxConstraints(creature, numConstraints);

    ::IKContext context;
    ::IKSolveParticles(::BuildIKContext(&context, (::Creature*)creature, rootQuat), (::Body*)bodies);
}

template <typename T> inline const T& max_ref_s009f_3390(const T& a, const T& b) { return (a < b) ? b : a; }
template <typename T> inline const T& min_ref_s009f_3390(const T& a, const T& b) { return (b < a) ? b : a; }
inline vector_3_s009f_3390 operator-(const vector_3_s009f_3390& a, const vector_3_s009f_3390& b)
{
    return make_v3(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline float Length(const vector_3_s009f_3390& v) { return sqrtf(v.GetX() * v.GetX() + (v.GetY() * v.GetY() + v.GetZ() * v.GetZ())); }

// ---------------------------------------------------------------------------
// Build one ik_constraint_s009f_3390 spanning the < maximum> bodies from `start` up to
// `end`, and append it to the vector_s009f_3390. Returns the body where the walk stopped.
// ---------------------------------------------------------------------------
// @ 0x009f3f40
creature_body_instance_data_s009f_3390* AddSerialSpineConstraint(
    eastl::vector_s009f_3390<ik_constraint_s009f_3390, eastl::sp_vector_allocator_s009f_3390>* constraints,
    creature_body_instance_data_s009f_3390* start, creature_body_instance_data_s009f_3390* end,
    int maximum)
{
    float parentLength = 0.0f;
    int count = 0;
    creature_body_instance_data_s009f_3390* b = start;
    while (b != 0 && b != end && count < maximum)
    {
        parentLength += b->ik_parent_length;
        b = b->parent;
        ++count;
    }

    ik_constraint_s009f_3390 made;
    constraints->push_back(*(ik_constraint_s009f_3390*)((::IkBonePair*)&made)->Construct((::Body*)b, (::Body*)start, parentLength, 0x401));

    const vector_3_s009f_3390 chord = start->ik_particle_rest - b->ik_particle_rest;
    ik_constraint_s009f_3390* c = constraints->mpEnd - 1;
    c->spine_count = count;
    const float restLength = Length(chord);
    c->spine_chord_rest_length = restLength;
    const float ratio = (1.0f / restLength) * parentLength;
    const float maxLimit = 5.0f;
    const float minLimit = 0.8f;
    c->SetSoft(min_ref_s009f_3390(minLimit, ratio - 0.5f) - 0.01f, max_ref_s009f_3390(maxLimit, ratio + 0.7f) + 0.01f, 0.5f, 0.7f);

    return b;
}

// ---------------------------------------------------------------------------
// Split the spine chain that starts at `body` into arcs of at most
// g_IKMaxSerialConstraintCount bodies and build a constraint for each.
// Returns false when there is no chain above `body`. Both arguments are on the stack.
// ---------------------------------------------------------------------------
// @ 0x009f4100
__declspec(noinline) bool AddSerialSpineConstraints(eastl::vector_s009f_3390<ik_constraint_s009f_3390, eastl::sp_vector_allocator_s009f_3390>* constraints,
                               creature_body_instance_data_s009f_3390* body)
{
    int count = 0;
    creature_body_instance_data_s009f_3390* last = body;
    for (creature_body_instance_data_s009f_3390* next = body->parent;
         (next->ik_goals.TypeAndFlags & 2) != 0 && next->parent != 0;
         next = last->parent)
    {
        last = next;
        ++count;
    }
    if (last->parent->parent != 0)
    {
        last = last->parent;
        ++count;
    }

    if (body != last)
    {
        const int maxCount = g_IKMaxSerialConstraintCount;
        const int segments = SseCeilToInt((float)count / (float)maxCount);

        creature_body_instance_data_s009f_3390* walk = body;
        for (int i = 0; i < segments; ++i)
            walk = AddSerialSpineConstraint(constraints, walk, last, maxCount);

        return true;
    }
    return false;
}

} // namespace nSPCreatureAnim

namespace nSPCreatureAnim {}

// ---------------------------------------------------------------------------
// eastl vector_s009f_3390<ik_constraint_s009f_3390> grow-and-insert slow path.
// ---------------------------------------------------------------------------
// @ 0x009f3e20
__declspec(noinline) void eastl::vector_s009f_3390<nSPCreatureAnim::ik_constraint_s009f_3390, eastl::sp_vector_allocator_s009f_3390>::DoInsertValue(
    nSPCreatureAnim::ik_constraint_s009f_3390* position, const nSPCreatureAnim::ik_constraint_s009f_3390& value)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1032;
    int t1034;
    int t1035;
    int t1037;
    int t1040;
    int t1042;
    int t1043;
    int t1046;
    int t1048;
    int t1052;
    int t1054;
    int t1055;
    int t1058;
    int t1063;
    int t1064;
    t1003 = (int)this;
    int a4 = (int)position;
    int a8 = (int)&value;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)268);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-268));
            (((::Copy108c*)t1004)->*reinterpret_cast<void (::Copy108c::*)(unsigned int)>(&::Copy108c::operator=))((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-268));
        ((void (__cdecl*)(...))&::FUN_009bf600)((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        (((::Copy108*)t1018)->*reinterpret_cast<void (::Copy108::*)(unsigned int)>(&::Copy108::operator=))((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)268;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)268);
    if (t1032 != (int)0) {
        t1034 = (int)(t1032 + t1032);
    } else {
        t1034 = (int)((int)1);
    }
    if (t1034 != (int)0) {
        t1035 = (int)(t1034);
        t1037 = (int)operator new(t1035 * 268, "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\"
            "EASTL\\include\\EASTL/allocator.h", 0xd1);
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = ((int (__cdecl*)(...))&::FUN_009bf500)((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1040));
    t1046 = (int)(t1043);
    if (t1046 != (int)0) {
        t1048 = (int)(t1046);
        (((::Copy108c*)t1048)->*reinterpret_cast<void (::Copy108c::*)(unsigned int)>(&::Copy108c::operator=))((unsigned int)((int)(a8)));
    }
    t1052 = (int)(*(int*)((char*)(t1003) + 4));
    t1054 = (int)(t1046 + (int)268);
    t1055 = ((int (__cdecl*)(...))&::FUN_009bf500)((unsigned int)((int)(a4)), (unsigned int)(t1052), (unsigned int)(t1054));
    t1058 = (int)(t1055);
    int oldBegin = *(int*)t1003;
    if (oldBegin != 0) {
        if (*(int*)(oldBegin - 4) != 0)
            operator delete[]((void*)oldBegin);
    }
    t1063 = (int)(t1034 * (int)268);
    t1064 = (int)(t1063 + t1040);
    *(int*)((char*)(t1003)) = (int)(t1040);
    *(int*)((char*)(t1003) + 4) = (int)(t1058);
    *(int*)((char*)(t1003) + 8) = (int)(t1064);
    return;
}

} // namespace mig_s009f3390


#include <math.h>
namespace mig_s009f41b0 {
// Slice s009f41b0 -- nSPCreatureAnim::AddCrossConstraints (0x009f41b0, 1188 bytes).
//
// Builds the "cross" IK constraints of one body: it walks the body's children and
// keeps only the goal-bearing ones (ik_goals type != 4).  The first such child is the
// common anchor; the second forms a single distance constraint, and every further
// child is tied to both the first and the second one (two distance constraints) plus
// an altitude constraint over (body, first, second, child).  When exactly two
// goal-bearing children exist, the single constraint between them is completed with
// the three point/line altitudes instead.  Returns the number of goal-bearing
// children processed.
//
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace eastl
{
struct sp_vector_allocator_s009f_41b0 { int mFlags; };

// Minimal EASTL vector_s009f_41b0: just the members this function uses.
template <typename T, typename Allocator = sp_vector_allocator_s009f_41b0>
class vector_s009f_41b0
{
public:
    typedef unsigned int size_type;

    T*        mpBegin;
    T*        mpEnd;
    T*        mpCapacity;
    Allocator mAllocator;

    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    T& operator[](size_type n) { return *(mpBegin + n); }

    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }

protected:
    __forceinline void DoInsertValue(T* position, const T& value)     // 0x009f3e20 (ik_constraint_s009f_41b0)
    {
        ((::mig_s009f3390::eastl::vector_s009f_3390< ::mig_s009f3390::nSPCreatureAnim::ik_constraint_s009f_3390, ::mig_s009f3390::eastl::sp_vector_allocator_s009f_3390>*)this)
            ->DoInsertValue((::mig_s009f3390::nSPCreatureAnim::ik_constraint_s009f_3390*)position, *(const ::mig_s009f3390::nSPCreatureAnim::ik_constraint_s009f_3390*)&value);
    }
};
} // namespace eastl

namespace nSPCreatureAnim
{
struct vector_3_s009f_41b0
{
    float x, y, z;
};

struct vector_4_s009f_41b0
{
    float x, y, z, w;
};

struct goal_pos_rot_s009f_41b0                                   // size 0x24
{
    vector_3_s009f_41b0 pos;          // +0x00
    float    pos_weight;   // +0x0c
    vector_4_s009f_41b0 rot;          // +0x10
    float    rot_weight;   // +0x20
};

// Goal summary of a body subtree: bits 0-2 = type (4 = no goals), bit 4 = own goal.
struct ik_goals_data_s009f_41b0                                  // size 0x4
{
    unsigned char TypeAndFlags;  // +0x0
    unsigned char Reserved;      // +0x1
    unsigned char ChildIdx;      // +0x2
    unsigned char NumBIdx;       // +0x3
};

struct creature_body_static_data_s009f_41b0                      // retail layout (partial)
{
    uint32_t      pad_000[0x10c / 4];
    vector_3_s009f_41b0      rest_center__SCALABLE;           // +0x10c
    vector_4_s009f_41b0      rest_orientation_q;              // +0x118
    uint32_t      pad_128[(0x144 - 0x128) / 4];
    vector_3_s009f_41b0      local_joint_r__SCALABLE;         // +0x144 (name guessed)
    unsigned long caps_flags;                      // +0x150
    uint32_t      pad_154[(0x204 - 0x154) / 4];
    unsigned long first_child_bidx;                // +0x204
    unsigned long num_children;                    // +0x208
};

struct ik_constraint_s009f_41b0;
struct creature_instance_data_s009f_41b0;

struct creature_body_instance_data_s009f_41b0                    // size 0x2bc (retail)
{
    creature_body_static_data_s009f_41b0*   static_data;                  // +0x000
    creature_instance_data_s009f_41b0*      creature;                     // +0x004
    creature_body_instance_data_s009f_41b0* parent;                       // +0x008
    creature_body_instance_data_s009f_41b0* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x58 - 0x10) / 4];
    goal_pos_rot_s009f_41b0                 goal;                         // +0x058
    goal_pos_rot_s009f_41b0                 goal_extra;                   // +0x07c (name guessed)
    uint32_t                     pad_0a0[(0x1ac - 0xa0) / 4];
    ik_goals_data_s009f_41b0                ik_goals;                     // +0x1ac
    vector_3_s009f_41b0                     ik_particle;                  // +0x1b0
    vector_3_s009f_41b0                     ik_particle_rest;             // +0x1bc
    uint32_t                     pad_1c8[(0x2bc - 0x1c8) / 4];
};

struct ik_spine_spline_end                            // size 0x30 (name guessed)
{
    vector_3_s009f_41b0 coef0;     // +0x00
    vector_3_s009f_41b0 coef1;     // +0x0c
    vector_3_s009f_41b0 tangent;   // +0x18
    vector_3_s009f_41b0 normal;    // +0x24
};

// one altitude entry: the moving body, its target altitude and an enable flag (stride 0xc)
struct ik_altitude
{
    creature_body_instance_data_s009f_41b0* body;      // +0x00
    float                        altitude;  // +0x04
    unsigned char                enabled;   // +0x08
    unsigned char                pad[3];    // +0x09
};

struct ik_constraint_s009f_41b0                                  // size 0x10c (retail)
{
    creature_body_instance_data_s009f_41b0* b_i;               // +0x00
    creature_body_instance_data_s009f_41b0* b_j;               // +0x04
    vector_3_s009f_41b0*                    p_i;               // +0x08
    vector_3_s009f_41b0*                    p_j;               // +0x0c
    float                        rest_length;       // +0x10
    float                        invmass_i;         // +0x14
    float                        invmass_j;         // +0x18
    ik_spine_spline_end          spine_spline_i;    // +0x1c
    ik_spine_spline_end          spine_spline_j;    // +0x4c
    vector_3_s009f_41b0                     chord;             // +0x7c
    float                        inv_chord_length;  // +0x88
    float                        rest_invmass_i;    // +0x8c (name guessed)
    float                        rest_invmass_j;    // +0x90 (name guessed)
    unsigned long                Flags;             // +0x94
    float                        soft[12];          // +0x98
    float                        spine_chord_rest_length; // +0xc8
    int                          spine_count;       // +0xcc
    ik_constraint_s009f_41b0*               multi_branch_base_start;   // +0xd0
    ik_constraint_s009f_41b0*               multi_branch_child_next;   // +0xd4
    ik_altitude                  altitudes[4];      // +0xd8
    int                          num_altitudes;     // +0x108

    ik_constraint_s009f_41b0(creature_body_instance_data_s009f_41b0* bi, creature_body_instance_data_s009f_41b0* bj,
                  float restLength, unsigned long flags);                       // 0x009e68f0
    ik_constraint_s009f_41b0(const ik_constraint_s009f_41b0& other);                                  // 0x009be850
};

struct creature_instance_data_s009f_41b0                         // retail layout (partial)
{
    uint32_t pad_000[0x24c / 4];
    eastl::vector_s009f_41b0<ik_constraint_s009f_41b0, eastl::sp_vector_allocator_s009f_41b0> ik_constraints; // +0x24c
    uint32_t pad_25c[(0x2e4 - 0x25c) / 4];
    eastl::vector_s009f_41b0<creature_body_instance_data_s009f_41b0, eastl::sp_vector_allocator_s009f_41b0> Bodies; // +0x2e4
};

typedef eastl::vector_s009f_41b0<ik_constraint_s009f_41b0, eastl::sp_vector_allocator_s009f_41b0> ik_constraint_vector;

// Offset from b to a. The lengths below read it through value getters (y and z go through copies).
static __forceinline ::checkerlib::vector_3 Offset(const vector_3_s009f_41b0& a, const vector_3_s009f_41b0& b)
{
    return ::checkerlib::vector_3(a.x - b.x, a.y - b.y, a.z - b.z);
}

// The three spellings add the squares in the order each call site was compiled with.
static inline float Distance(const vector_3_s009f_41b0& a, const vector_3_s009f_41b0& b)
{
    const ::checkerlib::vector_3 v = Offset(a, b);
    return sqrtf(v.GetX() * v.GetX() + (v.GetY() * v.GetY() + v.GetZ() * v.GetZ()));
}

static inline float DistanceZFirst(const vector_3_s009f_41b0& a, const vector_3_s009f_41b0& b)
{
    const ::checkerlib::vector_3 v = Offset(a, b);
    return sqrtf(v.GetZ() * v.GetZ() + (v.GetX() * v.GetX() + v.GetY() * v.GetY()));
}

static inline float DistanceSummed(const vector_3_s009f_41b0& a, const vector_3_s009f_41b0& b)
{
    const ::checkerlib::vector_3 v = Offset(a, b);
    float sum = v.GetY() * v.GetY();
    sum += v.GetX() * v.GetX();
    sum += v.GetZ() * v.GetZ();
    return sqrtf(sum);
}

__forceinline void SetConstraintAltitudes(creature_body_instance_data_s009f_41b0* a, creature_body_instance_data_s009f_41b0* b, creature_body_instance_data_s009f_41b0* c, creature_body_instance_data_s009f_41b0* d, ik_constraint_s009f_41b0* con)
{ ((void (__cdecl*)(creature_body_instance_data_s009f_41b0*, creature_body_instance_data_s009f_41b0*, creature_body_instance_data_s009f_41b0*, creature_body_instance_data_s009f_41b0*, ik_constraint_s009f_41b0*))&::mig_s009e6e10::nSPCreatureAnim::SetConstraintAltitudes)(a, b, c, d, con); }   // 0x009e7a60
__forceinline bool ComputeAltitudeLine(const vector_3_s009f_41b0& a, const vector_3_s009f_41b0& b, const vector_3_s009f_41b0& c,
                         float* outDist, vector_3_s009f_41b0* outNormal)
{ return ((bool (__cdecl*)(const vector_3_s009f_41b0&, const vector_3_s009f_41b0&, const vector_3_s009f_41b0&, float*, vector_3_s009f_41b0*))&::mig_s009e6e10::nSPCreatureAnim::ComputeAltitudeLine)(a, b, c, outDist, outNormal); }                   // 0x009e6e10

// @ 0x009f41b0
__declspec(noinline) unsigned long AddCrossConstraints(creature_instance_data_s009f_41b0* creature,
                                  creature_body_instance_data_s009f_41b0* body, unsigned long flags)
{
    unsigned long freeCount = 0;
    ik_constraint_vector& constraints = creature->ik_constraints;
    const int existing = (int)(constraints.mpEnd - constraints.mpBegin);
    const unsigned long conFlags = flags | 0x24;
    creature_body_instance_data_s009f_41b0* anchors[3];

    for (unsigned long idx = 0; idx < body->static_data->num_children; ++idx)
    {
        creature_body_instance_data_s009f_41b0* child =
            &creature->Bodies.mpBegin[body->static_data->first_child_bidx + idx];

        if ((child->ik_goals.TypeAndFlags & 7) != 4)
        {
            ++freeCount;

            if (freeCount == 1)
            {
                anchors[0] = child;
            }
            else if (freeCount == 2)
            {
                anchors[1] = child;
                float dist = DistanceZFirst(anchors[0]->ik_particle_rest, child->ik_particle_rest);
                constraints.push_back(ik_constraint_s009f_41b0(anchors[0], child, dist, conFlags));
            }
            else if (freeCount == 3)
            {
                float d1 = Distance(anchors[0]->ik_particle_rest, child->ik_particle_rest);
                constraints.push_back(ik_constraint_s009f_41b0(anchors[0], child, d1, conFlags));
                float d2 = Distance(anchors[1]->ik_particle_rest, child->ik_particle_rest);
                constraints.push_back(ik_constraint_s009f_41b0(anchors[1], child, d2, conFlags));
                SetConstraintAltitudes(body, anchors[0], anchors[1], child, &constraints.mpBegin[existing]);
            }
            else if (freeCount > 3)
            {
                float d1 = Distance(anchors[0]->ik_particle_rest, child->ik_particle_rest);
                constraints.push_back(ik_constraint_s009f_41b0(anchors[0], child, d1, conFlags));
                float d2 = DistanceSummed(anchors[1]->ik_particle_rest, child->ik_particle_rest);
                constraints.push_back(ik_constraint_s009f_41b0(anchors[1], child, d2, conFlags));
                SetConstraintAltitudes(body, anchors[0], anchors[1], child,
                                       &constraints.mpBegin[existing + 2 * freeCount - 5]);
            }
        }
    }

    if (freeCount == 2)
    {

    // Exactly two goal-bearing children: complete the single constraint with the three
    // point/line altitudes over (body, anchors[0], anchors[1]).
    ik_constraint_s009f_41b0* con = &constraints.mpBegin[existing];
    const vector_3_s009f_41b0& p0 = body->ik_particle_rest;
    const vector_3_s009f_41b0& p1 = anchors[0]->ik_particle_rest;
    con->altitudes[0].enabled = ComputeAltitudeLine(p0, p1, anchors[1]->ik_particle_rest, &con->altitudes[0].altitude, 0);
    con->altitudes[1].enabled = ComputeAltitudeLine(p1, anchors[1]->ik_particle_rest, p0, &con->altitudes[1].altitude, 0);
    con->altitudes[2].enabled = ComputeAltitudeLine(anchors[1]->ik_particle_rest, p0, p1, &con->altitudes[2].altitude, 0);
    con->altitudes[0].body = body;
    con->altitudes[1].body = anchors[0];
    con->altitudes[2].body = anchors[1];
    con->num_altitudes = 3;
    }
    return freeCount;
}
} // namespace nSPCreatureAnim
} // namespace mig_s009f41b0


#include <math.h>
#include <stdio.h>
namespace mig_s009f4660 {
// Slice s009f4660 -- nSPCreatureAnim::IKCreatureToGoals (0x009f4660, 21728 bytes).
//
// The retail IK goal solver for one creature (ik_solver.cpp). It runs in four passes:
//   A. bodies, leaf to root: clear the IK state, merge the goal summaries of the children,
//      compute the rest particle and the goal particle/orientation of every body;
//   B. bodies, root to leaf: rebuild creature.ik_constraints (parent links, spine chains,
//      goal and rest constraints, cross constraints);
//   C. constraints: link the multi-branch lists and the spine begin/end pointers;
//   D. spine constraints: fit a quintic Hermite spine curve through the rest joints (or
//      slerp a frame along the chord for short spines) and store every spine body's
//      position/orientation relative to that curve.
//
// The retail build is newer than the 2008 dev PDB (quaternions instead of matrices,
// a second root-orientation argument, bigger structs), so the layouts below come from
// the disassembly; member names follow the dev PDB where the order lines up, and the
// ones marked "(name guessed)" are not confirmed.
//
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

namespace eastl
{
struct sp_vector_allocator_s009f_4660 { int mFlags; };

// Minimal EASTL vector_s009f_4660: just the members this function uses.
template <typename T, typename Allocator = sp_vector_allocator_s009f_4660>
class vector_s009f_4660
{
public:
    typedef unsigned int size_type;

    T*        mpBegin;
    T*        mpEnd;
    T*        mpCapacity;
    Allocator mAllocator;

    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    T& operator[](size_type n) { return *(mpBegin + n); }
    T& back() { return *(mpEnd - 1); }

    __forceinline void resize(size_type n) { ((::IKVec*)this)->Resize(n); }  // 0x009c2ef0 (ik_constraint_s009f_4660)

    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }

protected:
    __forceinline void DoInsertValue(T* position, const T& value)     // 0x009f3e20 (ik_constraint_s009f_4660)
    {
        ((::mig_s009f3390::eastl::vector_s009f_3390< ::mig_s009f3390::nSPCreatureAnim::ik_constraint_s009f_3390, ::mig_s009f3390::eastl::sp_vector_allocator_s009f_3390>*)this)
            ->DoInsertValue((::mig_s009f3390::nSPCreatureAnim::ik_constraint_s009f_3390*)position, *(const ::mig_s009f3390::nSPCreatureAnim::ik_constraint_s009f_3390*)&value);
    }
};
} // namespace eastl

namespace checkerlib
{
class vector_3_s009f_4660
{
public:
    float x, y, z;

    // Member-wise float copies (retail copies vectors with movss / fld, never as dwords).
    vector_3_s009f_4660() {}
    vector_3_s009f_4660(const vector_3_s009f_4660& v) : x(v.x), y(v.y), z(v.z) {}
    vector_3_s009f_4660& operator=(const vector_3_s009f_4660& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

class vector_4_s009f_4660
{
public:
    float x, y, z, w;

    vector_4_s009f_4660() {}
    vector_4_s009f_4660(const vector_4_s009f_4660& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    vector_4_s009f_4660& operator=(const vector_4_s009f_4660& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};

class matrix_3x3_s009f_4660
{
public:
    float el[9];

    void InitIdentity()
    {
        el[1] = 0.0f; el[2] = 0.0f; el[3] = 0.0f;
        el[5] = 0.0f; el[6] = 0.0f; el[7] = 0.0f;
        el[8] = 1.0f; el[4] = 1.0f; el[0] = 1.0f;
    }
    __forceinline void ConcatenateYRotation(float radians)            // 0x009e5f50
    { ((::Mat3*)this)->RotateY(radians); }
};

class matrix_4x4
{
public:
    float el[16];

    float& operator()(int r, int c) { return el[r * 4 + c]; }
    void InitZero()
    {
        float* row = el;
        for (int r = 0; r < 4; ++r, row += 4)
        {
            row[0] = 0.0f; row[1] = 0.0f; row[2] = 0.0f; row[3] = 0.0f;
        }
    }
};

__forceinline vector_3_s009f_4660 make_v3(float x, float y, float z)
{
    vector_3_s009f_4660 r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
__forceinline vector_3_s009f_4660 operator+(const vector_3_s009f_4660& a, const vector_3_s009f_4660& b) { return make_v3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline vector_3_s009f_4660 operator-(const vector_3_s009f_4660& a, const vector_3_s009f_4660& b) { return make_v3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline vector_3_s009f_4660 operator*(const vector_3_s009f_4660& a, float s) { return make_v3(a.x * s, a.y * s, a.z * s); }
__forceinline vector_3_s009f_4660 operator*(float s, const vector_3_s009f_4660& a) { return make_v3(s * a.x, s * a.y, s * a.z); }

__forceinline float DotProduct(const vector_3_s009f_4660& a, const vector_3_s009f_4660& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float Length2(const vector_3_s009f_4660& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
__forceinline float Length(const vector_3_s009f_4660& a) { return (float)sqrt((double)a.x * a.x + (double)a.y * a.y + (double)a.z * a.z); }
__forceinline vector_3_s009f_4660 CrossProduct(const vector_3_s009f_4660& a, const vector_3_s009f_4660& b)
{
    return make_v3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// Normalize with an exact zero test (zero vectors stay zero).
__forceinline vector_3_s009f_4660 Normalize(const vector_3_s009f_4660& v)
{
    vector_3_s009f_4660 r = v;
    float len = Length(v);
    if (len != 0.0f)
    {
        float inv = 1.0f / len;
        r.x = inv * v.x;
        r.y = inv * v.y;
        r.z = inv * v.z;
    }
    return r;
}

// Normalize with a 1e-8 bias in the length (never divides by zero).
__forceinline vector_3_s009f_4660 NormalizeSafe(const vector_3_s009f_4660& v)
{
    float inv = (float)(1.0 / (sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z) + 1e-8f));
    return make_v3(v.x * inv, v.y * inv, v.z * inv);
}

__forceinline float DotProduct(const vector_4_s009f_4660& a, const vector_4_s009f_4660& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }

__forceinline vector_4_s009f_4660 Normalize(const vector_4_s009f_4660& q, float* pLength)    // 0x0099cae0
{
    float x = q.x, y = q.y, z = q.z, w = q.w;
    float len = (float)sqrt((double)w * w + (double)x * x + (double)y * y + (double)z * z);
    if (pLength)
        *pLength = len;
    if (len != 0.0f)
    {
        float inv = 1.0f / len;
        x = inv * x;
        y = inv * y;
        z = inv * z;
        w = w * inv;
    }
    vector_4_s009f_4660 r;
    r.x = x; r.y = y; r.z = z; r.w = w;
    return r;
}

__forceinline vector_4_s009f_4660 QuaternionConjugate(const vector_4_s009f_4660& q)
{
    vector_4_s009f_4660 r;
    r.x = -q.x; r.y = -q.y; r.z = -q.z; r.w = q.w;
    return r;
}

// Hamilton product a*b (rotation b, then a).
__forceinline vector_4_s009f_4660 QuaternionProduct(const vector_4_s009f_4660& a, const vector_4_s009f_4660& b)
{
    vector_4_s009f_4660 r;
    r.x = ((b.x * a.w + b.w * a.x) - a.z * b.y) + a.y * b.z;
    r.y = ((a.y * b.w + a.z * b.x) + b.y * a.w) - b.z * a.x;
    r.z = ((a.z * b.w - a.y * b.x) + b.z * a.w) + b.y * a.x;
    r.w = ((b.w * a.w - b.x * a.x) - a.y * b.y) - b.z * a.z;
    return r;
}

// Rotates v by the unit quaternion q.                          (out of line: 0x0099c1a0)
__forceinline vector_3_s009f_4660 QuaternionVectorTransform(const vector_4_s009f_4660& q, const vector_3_s009f_4660& v)
{
    vector_3_s009f_4660 r;
    r.x = (((-(q.z * q.z) + -(q.y * q.y)) * v.x + (q.z * q.x + q.y * q.w) * v.z) + (q.y * q.x - q.z * q.w) * v.y) * 2.0f + v.x;
    r.y = (((q.y * q.x + q.z * q.w) * v.x + (q.z * q.y - q.x * q.w) * v.z) + (-(q.z * q.z) + -(q.x * q.x)) * v.y) * 2.0f + v.y;
    r.z = (((q.z * q.x - q.y * q.w) * v.x + (-(q.y * q.y) + -(q.x * q.x)) * v.z) + (q.z * q.y + q.x * q.w) * v.y) * 2.0f + v.z;
    return r;
}

// Rotates v by the inverse of the unit quaternion q.           (out of line: 0x0099c310)
__forceinline vector_3_s009f_4660 QuaternionVectorTransformInverse(const vector_4_s009f_4660& q, const vector_3_s009f_4660& v)
{
    return QuaternionVectorTransform(QuaternionConjugate(q), v);
}

__forceinline vector_4_s009f_4660 matrix_to_quaternion(const matrix_3x3_s009f_4660& m)   // 0x009a4f10
{ return ((vector_4_s009f_4660 (__cdecl*)(const matrix_3x3_s009f_4660&))&::checkerlib_matrix_to_quaternion)(m); }
matrix_3x3_s009f_4660 RotationAtoB(const vector_3_s009f_4660& a, const vector_3_s009f_4660& b, float* pCos,
                        const matrix_3x3_s009f_4660* pFallback);                                  // 0x009edb70
__forceinline bool LinearSolveInPlace(matrix_4x4& a, vector_4_s009f_4660* b, int numRhs)                  // 0x009e6040
{ return ((bool (__cdecl*)(matrix_4x4&, vector_4_s009f_4660*, int))&::mig_s009e5f50::checkerlib::LinearSolveInPlace)(a, b, numRhs); }

// The out-of-line copies of the helpers above (animation.obj): retail's inliner stopped expanding them part way
// through IKCreatureToGoals.
__forceinline cSPVector3 QuatRotateCall(const vector_4_s009f_4660& q, const vector_3_s009f_4660& v)        // 0x0099c1a0
{ return ::nSPCreatureAnim::QuatRotate(*(const cSPQuaternion*)&q, *(const cSPVector3*)&v); }
__forceinline cSPVector3 QuatRotateInverseCall(const vector_4_s009f_4660& q, const vector_3_s009f_4660& v) // 0x0099c310
{ return ::nSPCreatureAnim::QuatRotateInverse(*(const cSPQuaternion*)&q, *(const cSPVector3*)&v); }

// Orthonormal frame with the given column vectors: [n | t | n x t].
__forceinline matrix_3x3_s009f_4660 FrameFromNormalTangent(const vector_3_s009f_4660& n, const vector_3_s009f_4660& t)
{
    matrix_3x3_s009f_4660 m;
    m.el[0] = n.x; m.el[1] = t.x; m.el[2] = n.y * t.z - n.z * t.y;
    m.el[3] = n.y; m.el[4] = t.y; m.el[5] = n.z * t.x - t.z * n.x;
    m.el[6] = n.z; m.el[7] = t.z; m.el[8] = t.y * n.x - n.y * t.x;
    return m;
}
} // namespace checkerlib

using namespace checkerlib;

namespace nSPCreatureAnim
{
struct creature_instance_data_s009f_4660;
struct creature_body_instance_data_s009f_4660;

struct goal_pos_rot_s009f_4660                                   // size 0x24
{
    vector_3_s009f_4660 pos;          // +0x00
    float    pos_weight;   // +0x0c
    vector_4_s009f_4660 rot;          // +0x10
    float    rot_weight;   // +0x20
};

// Goal summary of a body subtree: bits 0-2 = type (4 = no goals), bit 4 = own goal.
struct ik_goals_data_s009f_4660                                  // size 0x4
{
    unsigned char TypeAndFlags;  // +0x0
    unsigned char Reserved;      // +0x1
    unsigned char ChildIdx;      // +0x2
    unsigned char NumBIdx;       // +0x3

    ik_goals_data_s009f_4660() : TypeAndFlags(4), Reserved(0), ChildIdx(0xff), NumBIdx(0xff) {}

    void MergeThisBIdx(unsigned char bidx)            // 0x009e6750
    {
        unsigned char f = TypeAndFlags;
        switch (f & 7)
        {
        case 1:
            ++NumBIdx;
            TypeAndFlags = f | 0x10;
            break;
        case 2:
            TypeAndFlags = (f & 0xf9) | 0x11;
            NumBIdx = 2;
            ChildIdx = 0xff;
            break;
        case 3:
            ++NumBIdx;
            TypeAndFlags = (f & 0xf9) | 0x11;
            ChildIdx = 0xff;
            break;
        case 4:
            TypeAndFlags = 0x10;
            NumBIdx = bidx;
            ChildIdx = 0xff;
            break;
        }
    }
    __forceinline void MergeChild(ik_goals_data_s009f_4660 child, unsigned long childIdx)  // 0x009e67c0
    { ((::GoalState*)this)->MergeChild(*(const unsigned*)&child, childIdx); }
};

struct creature_body_static_data_s009f_4660                      // retail layout (partial)
{
    uint32_t      pad_000[0x10c / 4];
    vector_3_s009f_4660      rest_center__SCALABLE;           // +0x10c
    vector_4_s009f_4660      rest_orientation_q;              // +0x118
    uint32_t      pad_128[(0x144 - 0x128) / 4];
    vector_3_s009f_4660      local_joint_r__SCALABLE;         // +0x144 (name guessed)
    unsigned long caps_flags;                      // +0x150 (2 = ?, 8 = spine root / anchor)
    uint32_t      pad_154[(0x204 - 0x154) / 4];
    unsigned long first_child_bidx;                // +0x204
    unsigned long num_children;                    // +0x208
    uint32_t      pad_20c[(0x344 - 0x20c) / 4];
    vector_3_s009f_4660      ik_joint_r__SCALABLE;            // +0x344 (name guessed)
    vector_3_s009f_4660      parent_local_joint_r__SCALABLE;  // +0x350 (name guessed)
};

struct ik_constraint_s009f_4660;

struct creature_body_instance_data_s009f_4660                    // size 0x2bc (retail)
{
    creature_body_static_data_s009f_4660*   static_data;                  // +0x000
    creature_instance_data_s009f_4660*      creature;                     // +0x004
    creature_body_instance_data_s009f_4660* parent;                       // +0x008
    creature_body_instance_data_s009f_4660* first_child;                  // +0x00c
    uint32_t                     pad_010[(0x58 - 0x10) / 4];
    goal_pos_rot_s009f_4660                 goal;                         // +0x058
    goal_pos_rot_s009f_4660                 goal_extra;                   // +0x07c (name guessed)
    uint32_t                     pad_0a0[(0x18c - 0xa0) / 4];
    int                          ik_state;                     // +0x18c (name guessed)
    uint32_t                     pad_190[(0x19c - 0x190) / 4];
    vector_4_s009f_4660                     ik_goal_orientation;          // +0x19c (name guessed)
    ik_goals_data_s009f_4660                ik_goals;                     // +0x1ac
    vector_3_s009f_4660                     ik_particle;                  // +0x1b0
    vector_3_s009f_4660                     ik_particle_rest;             // +0x1bc
    vector_3_s009f_4660                     ik_particle_goal;             // +0x1c8
    uint32_t                     pad_1d4[(0x1fc - 0x1d4) / 4];
    bool                         ik_limb_aimed;                // +0x1fc
    bool                         ik_limb_straight;             // +0x1fd (name guessed)
    unsigned char                pad_1fe[2];
    vector_4_s009f_4660                     ik_orientation_rest;          // +0x200
    float                        ik_invmass;                   // +0x210
    float                        ik_parent_length;             // +0x214
    vector_3_s009f_4660                     ik_parent_r_rest;             // +0x218
    unsigned long                ik_num_active_children;       // +0x224
    unsigned long                ik_goal_to_spine_num;         // +0x228
    unsigned long                ik_constraint_idx;            // +0x22c
    unsigned long                ik_constraint_num;            // +0x230
    bool                         ik_in_constraint;             // +0x234
    bool                         ik_in_spine;                  // +0x235
    unsigned char                pad_236[2];
    int                          ik_goal_mode;                 // +0x238 (name guessed)
    float                        ik_inherit_goals;             // +0x23c
    ik_constraint_s009f_4660*               ik_own_spine_constraint;      // +0x240
    ik_constraint_s009f_4660*               ik_end_spine_constraint;      // +0x244
    vector_3_s009f_4660                     ik_spine_spline_secant_tangent_rest; // +0x248
    float                        ik_spine_t;                   // +0x254
    vector_3_s009f_4660                     ik_spine_local_pos;           // +0x258
    vector_3_s009f_4660                     ik_spine_pos;                 // +0x264
    vector_4_s009f_4660                     ik_spine_local_rot;           // +0x270
    uint32_t                     pad_280[(0x2bc - 0x280) / 4];
};

struct ik_spine_spline_end                            // size 0x30 (name guessed)
{
    vector_3_s009f_4660 coef0;     // +0x00  hermite coefficient (first derivative), body-local
    vector_3_s009f_4660 coef1;     // +0x0c  hermite coefficient (second derivative), body-local
    vector_3_s009f_4660 tangent;   // +0x18  body-local
    vector_3_s009f_4660 normal;    // +0x24  body-local
};

struct ik_constraint_s009f_4660                                  // size 0x10c (retail)
{
    creature_body_instance_data_s009f_4660* b_i;               // +0x00
    creature_body_instance_data_s009f_4660* b_j;               // +0x04
    vector_3_s009f_4660*                    p_i;               // +0x08
    vector_3_s009f_4660*                    p_j;               // +0x0c
    float                        rest_length;       // +0x10
    float                        invmass_i;         // +0x14
    float                        invmass_j;         // +0x18
    ik_spine_spline_end          spine_spline_i;    // +0x1c
    ik_spine_spline_end          spine_spline_j;    // +0x4c
    vector_3_s009f_4660                     chord;             // +0x7c
    float                        inv_chord_length;  // +0x88
    float                        rest_invmass_i;    // +0x8c (name guessed)
    float                        rest_invmass_j;    // +0x90 (name guessed)
    unsigned long                Flags;             // +0x94
    float                        soft[12];          // +0x98
    float                        spine_chord_rest_length; // +0xc8
    int                          spine_count;       // +0xcc
    ik_constraint_s009f_4660*               multi_branch_base_start; // +0xd0
    ik_constraint_s009f_4660*               multi_branch_child_next; // +0xd4
    uint32_t                     altitude[12];      // +0xd8
    int                          num_altitudes;     // +0x108

    ik_constraint_s009f_4660(creature_body_instance_data_s009f_4660* bi, creature_body_instance_data_s009f_4660* bj,
                  float restLength, unsigned long flags);                       // 0x009e68f0
    ik_constraint_s009f_4660(creature_body_instance_data_s009f_4660* bi, vector_3_s009f_4660* pi, float invmassI,
                  creature_body_instance_data_s009f_4660* bj, vector_3_s009f_4660* pj, float invmassJ,
                  float restLength, unsigned long flags);                       // 0x009e6a20
    ik_constraint_s009f_4660(const ik_constraint_s009f_4660& other);                                  // 0x009be850
    __forceinline void SetSoft(float sMin, float sMax, float deltaMin, float deltaMax)       // 0x009e6b40
    { ((::IkBonePair*)this)->BuildCoefficients(sMin, sMax, deltaMin, deltaMax); }
};

struct creature_instance_data_s009f_4660                         // retail layout (partial)
{
    uint32_t pad_000[0x70 / 4];
    float    requested_scale;                                        // +0x070
    uint32_t pad_074[(0x1b0 - 0x74) / 4];
    float    ik_spine_rest_alpha;                                    // +0x1b0
    uint32_t pad_1b4[(0x238 - 0x1b4) / 4];
    vector_4_s009f_4660 ik_root_orientation;                                    // +0x238 (name guessed)
    float    ik_root_scale;                                          // +0x248 (name guessed)
    eastl::vector_s009f_4660<ik_constraint_s009f_4660, eastl::sp_vector_allocator_s009f_4660> ik_constraints; // +0x24c
    uint32_t pad_25c[(0x2e4 - 0x25c) / 4];
    eastl::vector_s009f_4660<creature_body_instance_data_s009f_4660, eastl::sp_vector_allocator_s009f_4660> Bodies; // +0x2e4
};

// --- tunables / debug switches (.data) ---

// --- same-TU helpers (`IKCreatureToGoals'::ik_utils / nest) and other ik_solver functions ---
__forceinline void ik_utils_Clear(creature_body_instance_data_s009f_4660& body)
{ ((void (__cdecl*)(creature_body_instance_data_s009f_4660&))&::IkCreatureClear)(body); }   // 0x009e6c60
__forceinline void ik_utils_DelegateGoals(creature_instance_data_s009f_4660* creature, creature_body_instance_data_s009f_4660* body, int* numDelegated, int* numPos, int* numRot, vector_3_s009f_4660* sumPos, vector_4_s009f_4660* sumRot, ik_goals_data_s009f_4660* goals)
{ ((void (__cdecl*)(creature_instance_data_s009f_4660*, creature_body_instance_data_s009f_4660*, int*, int*, int*, vector_3_s009f_4660*, vector_4_s009f_4660*, ik_goals_data_s009f_4660*))&::mig_s009e7bb0::nSPCreatureAnim::ik_utils_DelegateGoals)(creature, body, numDelegated, numPos, numRot, sumPos, sumRot, goals); }   // 0x009e7bb0
__forceinline void IKComputeRootGoal(creature_instance_data_s009f_4660* creature, creature_body_instance_data_s009f_4660* root, const vector_4_s009f_4660* rootOrientation, vector_3_s009f_4660* rootPos)
{ ((void (__cdecl*)(creature_instance_data_s009f_4660*, creature_body_instance_data_s009f_4660*, const vector_4_s009f_4660*, vector_3_s009f_4660*))&::mig_s009e7bb0::nSPCreatureAnim::IKComputeRootGoal)(creature, root, rootOrientation, rootPos); }   // 0x009e8210
__forceinline void IKFinishGoals(creature_instance_data_s009f_4660* creature, creature_body_instance_data_s009f_4660* root)
{ ((void (__cdecl*)(creature_instance_data_s009f_4660*, creature_body_instance_data_s009f_4660*))&::mig_s009e9430::nSPCreatureAnim::IKFinishGoals)(creature, root); }   // 0x009e8860
void IKBodyGoal(creature_body_instance_data_s009f_4660* body, const vector_3_s009f_4660* restPos, const vector_3_s009f_4660* jointR,
                vector_3_s009f_4660* outPos, vector_4_s009f_4660* outRot);                                    // 0x009e90a0
void IKBodyGoalAnchored(creature_body_instance_data_s009f_4660* body, const vector_3_s009f_4660* restPos,
                        const vector_3_s009f_4660* jointR, vector_3_s009f_4660* outPos, vector_4_s009f_4660* outRot);    // 0x009e92f0
void IKBodyGoalAnchoredBlend(creature_body_instance_data_s009f_4660* body, const vector_3_s009f_4660* jointR,
                             const vector_3_s009f_4660* center, bool hasPos, bool hasRot,
                             bool hasPosExtra, bool hasRotExtra);                       // 0x009e9430
__forceinline bool AddSerialSpineConstraints(eastl::vector_s009f_4660<ik_constraint_s009f_4660, eastl::sp_vector_allocator_s009f_4660>* constraints, creature_body_instance_data_s009f_4660* body)
{ return ((bool (__cdecl*)(eastl::vector_s009f_4660<ik_constraint_s009f_4660, eastl::sp_vector_allocator_s009f_4660>*, creature_body_instance_data_s009f_4660*))&::mig_s009f3390::nSPCreatureAnim::AddSerialSpineConstraints)(constraints, body); }   // 0x009f4100
__forceinline unsigned long AddCrossConstraints(creature_instance_data_s009f_4660* creature, creature_body_instance_data_s009f_4660* body, unsigned long flags)
{ return ((unsigned long (__cdecl*)(creature_instance_data_s009f_4660*, creature_body_instance_data_s009f_4660*, unsigned long))&::mig_s009f41b0::nSPCreatureAnim::AddCrossConstraints)(creature, body, flags); }   // 0x009f41b0

// The same body again, for the one call site retail's inliner expanded. It is a second copy because routing the
// out-of-line function above through an inline helper changes its register allocation.
static __forceinline void ComputeSplineNormalInline(const ::checkerlib::vector_3& t, const creature_body_instance_data_s009f_4660& body, ::checkerlib::vector_3& out)
{
    const vector_4_s009f_4660& q = body.ik_orientation_rest;
    ::checkerlib::vector_3 axis;
    axis.x = 1.0f - (q.y * q.y + q.z * q.z) * 2.0f;
    const float x = q.x;   // read here, after axis.x: retail's register choice depends on it
    axis.y = (q.w * q.z + q.y * x) * 2.0f;
    axis.z = (q.z * x - q.w * q.y) * 2.0f;

    ::checkerlib::cross_product_3 normal = ::checkerlib::CrossProduct(::checkerlib::CrossProduct(t, axis), t);
    ::checkerlib::NormalizeSafe(normal);
    out = normal;
}
// `IKCreatureToGoals'::nest::ComputeSplineNormal (0x009e99a0, register-arg static helper):
// the body's rest x axis made perpendicular to the tangent. Retail takes body in eax and out in
// ecx; the tangent-first parameter order is what gives that.
// @ 0x009e99a0
static __declspec(noinline) void ComputeSplineNormal(const ::checkerlib::vector_3& t, const creature_body_instance_data_s009f_4660& body, ::checkerlib::vector_3& out)
{
    const vector_4_s009f_4660& q = body.ik_orientation_rest;
    ::checkerlib::vector_3 axis;
    axis.x = 1.0f - (q.y * q.y + q.z * q.z) * 2.0f;
    const float x = q.x;   // read here, after axis.x: retail's register choice depends on it
    axis.y = (q.w * q.z + q.y * x) * 2.0f;
    axis.z = (q.z * x - q.w * q.y) * 2.0f;

    ::checkerlib::cross_product_3 normal = ::checkerlib::CrossProduct(::checkerlib::CrossProduct(t, axis), t);
    ::checkerlib::NormalizeSafe(normal);
    out = normal;
}
__forceinline void ComputeSplineNormal(const vector_3_s009f_4660& t, const creature_body_instance_data_s009f_4660& body, vector_3_s009f_4660& out)
{ ComputeSplineNormal((const ::checkerlib::vector_3&)t, body, (::checkerlib::vector_3&)out); }
// The same, expanded at the one call site retail's inliner took.
__forceinline void ComputeSplineNormalExpanded(const vector_3_s009f_4660& t, const creature_body_instance_data_s009f_4660& body, vector_3_s009f_4660& out)
{ ComputeSplineNormalInline((const ::checkerlib::vector_3&)t, body, (::checkerlib::vector_3&)out); }

// Rest position of a body's joint relative to its own rest center frame.
static __forceinline vector_3_s009f_4660 JointRestPos(const creature_body_static_data_s009f_4660* sd, const vector_3_s009f_4660& jointR,
                                    const vector_3_s009f_4660& center)
{
    return QuaternionVectorTransform(sd->rest_orientation_q, jointR) + center;
}

// Rest vector_s009f_4660 from body b's joint to its parent's joint, rotated into the creature frame.
template <bool callRotate>
static __forceinline vector_3_s009f_4660 SpineLinkVector(const creature_instance_data_s009f_4660& c, const vector_4_s009f_4660& rootRot,
                                       const creature_body_instance_data_s009f_4660* b)
{
    const float scale = c.requested_scale;
    const creature_body_static_data_s009f_4660* bs = b->static_data;
    const creature_body_static_data_s009f_4660* ps = b->parent->static_data;
    vector_3_s009f_4660 r;
    r.x = scale * ps->local_joint_r__SCALABLE.x - scale * bs->parent_local_joint_r__SCALABLE.x;
    r.y = ps->local_joint_r__SCALABLE.y * scale - bs->parent_local_joint_r__SCALABLE.y * scale;
    r.z = ps->local_joint_r__SCALABLE.z * scale - bs->parent_local_joint_r__SCALABLE.z * scale;
    if (callRotate)
    {
        cSPVector3 rotated = QuatRotateCall(QuaternionProduct(rootRot, ps->rest_orientation_q), r);
        return *(const vector_3_s009f_4660*)&rotated;
    }
    return QuaternionVectorTransform(QuaternionProduct(rootRot, ps->rest_orientation_q), r);
}

// Quintic Hermite basis: positions h0/h1, first-derivative weights ha/hb, second-derivative
// weights hc/hd (p0/p1 are the end points).
struct hermite5
{
    float h0, h1, ha, hb, hc, hd;

    hermite5(float t)
    {
        float t2 = t * t;
        float t3 = t2 * t;
        float t4 = t3 * t;
        float t5 = t4 * t;
        h1 = (t3 * 10.0f - t4 * 15.0f) + t5 * 6.0f;
        h0 = ((1.0f - t3 * 10.0f) + t4 * 15.0f) - t5 * 6.0f;
        ha = ((t - t3 * 6.0f) + t4 * 8.0f) - t5 * 3.0f;
        hb = (t4 * 7.0f - t3 * 4.0f) - t5 * 3.0f;
        hc = (((t2 - t3 * 3.0f) + t4 * 3.0f) - t5) * 0.5f;
        hd = ((t3 - t4 * 2.0f) + t5) * 0.5f;
    }
};

// Derivative of hermite5 with respect to t.
struct hermite5_d
{
    float h0, h1, ha, hb, hc, hd;

    hermite5_d(float t)
    {
        float t2 = t * t;
        float t3 = t2 * t;
        float t4 = t3 * t;
        h1 = (t2 * 30.0f - t3 * 60.0f) + t4 * 30.0f;
        h0 = (t3 * 60.0f - t2 * 30.0f) - t4 * 30.0f;
        ha = ((1.0f - t2 * 18.0f) + t3 * 32.0f) - t4 * 15.0f;
        hb = (t3 * 28.0f - t2 * 12.0f) - t4 * 15.0f;
        hc = (((t * 2.0f - t2 * 9.0f) + t3 * 12.0f) - t4 * 5.0f) * 0.5f;
        hd = ((t2 * 3.0f - t3 * 8.0f) + t4 * 5.0f) * 0.5f;
    }
};

typedef eastl::vector_s009f_4660<ik_constraint_s009f_4660, eastl::sp_vector_allocator_s009f_4660> ik_constraint_vector;

// @ 0x009f4660
__declspec(noinline) void IKCreatureToGoals(creature_instance_data_s009f_4660& c, const vector_4_s009f_4660& rootRot)
{
    creature_body_instance_data_s009f_4660* root = c.Bodies.mpBegin;
    const int numBodies = (int)(c.Bodies.mpEnd - c.Bodies.mpBegin);

    vector_3_s009f_4660 rootPos;
    IKComputeRootGoal(&c, root, &rootRot, &rootPos);
    c.ik_root_orientation = rootRot;
    c.ik_root_scale = c.requested_scale;
    ik_utils_Clear(*root);

    // ---------------------------------------------------------------- A: goals, leaf to root
    for (int i = numBodies - 1; i >= 0; --i)
    {
        creature_body_instance_data_s009f_4660& body = c.Bodies.mpBegin[i];
        ik_utils_Clear(body);

        ik_goals_data_s009f_4660 goals;
        bool hasPos      = body.goal.pos_weight > 0.0f;
        bool hasRot      = body.goal.rot_weight > 0.0f;
        bool hasPosExtra = body.goal_extra.pos_weight > 0.0f;
        bool hasRotExtra = body.goal_extra.rot_weight > 0.0f;
        if (hasPos || hasRot || hasPosExtra || hasRotExtra)
            goals.MergeThisBIdx((unsigned char)i);

        const creature_body_static_data_s009f_4660* sd = body.static_data;
        for (unsigned long k = 0; k < sd->num_children; ++k)
            goals.MergeChild(c.Bodies.mpBegin[sd->first_child_bidx + k].ik_goals, k);
        body.ik_goals = goals;

        if (i == 0)
            continue;

        body.ik_orientation_rest = QuaternionProduct(rootRot, sd->rest_orientation_q);

        const float scale = c.requested_scale;
        creature_body_instance_data_s009f_4660* parent = body.parent;
        vector_3_s009f_4660 center = make_v3(sd->rest_center__SCALABLE.x * scale, sd->rest_center__SCALABLE.y * scale,
                                  sd->rest_center__SCALABLE.z * scale);
        vector_3_s009f_4660 jointR = make_v3(sd->ik_joint_r__SCALABLE.x * scale, sd->ik_joint_r__SCALABLE.y * scale,
                                  sd->ik_joint_r__SCALABLE.z * scale);

        vector_3_s009f_4660 rel = JointRestPos(sd, jointR, center) - rootPos;
        vector_3_s009f_4660 restPos = QuaternionVectorTransform(rootRot, rel) + root->ik_particle_rest;

        unsigned char type = body.ik_goals.TypeAndFlags & 7;
        if (type == 0)
        {
            // Own goals only.
            if ((sd->caps_flags & 0xa) == 0 && (parent->static_data->caps_flags & 0xa) != 0
                && (hasPos || hasRot))
            {
                if (!hasPosExtra && !hasRotExtra)
                {
                    body.ik_goal_mode = 2;
                    IKBodyGoalAnchored(&body, &restPos, &jointR, &body.ik_particle_goal, &body.ik_goal_orientation);
                }
                else
                {
                    body.ik_goal_mode = 1;
                    IKBodyGoalAnchoredBlend(&body, &jointR, &center, hasPos, hasRot, hasPosExtra, hasRotExtra);
                }
            }
            else
            {
                body.ik_goal_mode = 0;
                IKBodyGoal(&body, &restPos, &jointR, &body.ik_particle_goal, &body.ik_goal_orientation);
            }
            body.ik_particle_rest = restPos;
            body.ik_particle = body.ik_particle_goal;
            body.ik_state = 1;
            body.ik_invmass = 0.0f;
        }
        else if (type == 4)
        {
            // No goals anywhere in this subtree.
            body.ik_invmass = -1.0f;
        }
        else
        {
            // Goals delegated from the subtree.
            body.ik_particle_rest = restPos;

            int numDelegated = 0;
            int numPos = 0;
            int numRot = 0;
            vector_3_s009f_4660 sumPos = make_v3(0.0f, 0.0f, 0.0f);
            vector_4_s009f_4660 sumRot;
            sumRot.x = 0.0f; sumRot.y = 0.0f; sumRot.z = 0.0f; sumRot.w = 0.0f;
            ik_goals_data_s009f_4660 delegated;
            ik_utils_DelegateGoals(&c, &body, &numDelegated, &numPos, &numRot, &sumPos, &sumRot, &delegated);

            if (numPos == 0 && (body.ik_goals.TypeAndFlags & 0x10) == 0)
            {
                body.ik_invmass = 1.0f;
                body.ik_particle_goal = body.ik_particle_rest;
                body.ik_state = 5;
            }
            else
            {
                delegated.MergeThisBIdx((unsigned char)i);
                int posCount = numPos;
                int rotCount = numRot;
                if (body.ik_goals.TypeAndFlags & 0x10)
                {
                    vector_3_s009f_4660 ownPos;
                    vector_4_s009f_4660 ownRot;
                    IKBodyGoal(&body, &restPos, &jointR, &ownPos, &ownRot);
                    if (DotProduct(ownRot, sumRot) < 0.0f)
                    {
                        sumRot.x = sumRot.x - ownRot.x;
                        sumRot.y = sumRot.y - ownRot.y;
                        sumRot.z = sumRot.z - ownRot.z;
                        sumRot.w = sumRot.w - ownRot.w;
                    }
                    else
                    {
                        sumRot.x = ownRot.x + sumRot.x;
                        sumRot.y = ownRot.y + sumRot.y;
                        sumRot.z = ownRot.z + sumRot.z;
                        sumRot.w = ownRot.w + sumRot.w;
                    }
                    rotCount = numRot + 1;
                    body.ik_state = (numPos > 0) ? 3 : 4;
                    posCount = numPos + 1;
                    sumPos = ownPos + sumPos;
                }
                else
                {
                    body.ik_state = 2;
                }

                float fPosCount = (float)posCount;
                float inv = 1.0f / fPosCount;
                body.ik_particle_goal.y = sumPos.y * inv;
                body.ik_particle_goal.z = sumPos.z * inv;
                body.ik_particle_goal.x = inv * sumPos.x;
                body.ik_goal_orientation = Normalize(sumRot, 0);
                body.ik_goals = delegated;
                body.ik_invmass = (float)(numRot != numDelegated);
                body.ik_inherit_goals = (float)pow((double)fPosCount / rotCount, (double)g_IKInheritGoalsExponent);
            }

            body.ik_particle = body.ik_particle_goal;

            unsigned long flags = body.static_data->caps_flags;
            if (flags & 8)
            {
                if (body.parent == root)
                {
                    body.ik_invmass = 0.0f;
                    body.ik_particle_goal = body.ik_particle_rest;
                }
            }
            else if (body.parent == root)
                body.ik_invmass = 0.0f;
            else if (parent->static_data->caps_flags & 8)
                body.ik_invmass = (flags & 2) ? 0.0f : g_IKSpineGoalInvMass;
            else
                body.ik_invmass = 1.0f;
        }

        // Rest vector_s009f_4660 from this joint to the parent's joint.
        vector_3_s009f_4660 joint = JointRestPos(body.static_data, jointR, center);
        const creature_body_static_data_s009f_4660* ps = parent->static_data;
        const float pscale = c.requested_scale;
        vector_3_s009f_4660 pJointR = make_v3(ps->ik_joint_r__SCALABLE.x * pscale, ps->ik_joint_r__SCALABLE.y * pscale,
                                   ps->ik_joint_r__SCALABLE.z * pscale);
        vector_3_s009f_4660 pCenter = make_v3(pscale * ps->rest_center__SCALABLE.x, ps->rest_center__SCALABLE.y * pscale,
                                   ps->rest_center__SCALABLE.z * pscale);
        vector_3_s009f_4660 d = (pCenter + QuaternionVectorTransform(ps->rest_orientation_q, pJointR)) - joint;
        body.ik_parent_r_rest = QuaternionVectorTransform(rootRot, d);
        body.ik_parent_length = Length(body.ik_parent_r_rest);
    }

    IKFinishGoals(&c, root);
    ik_constraint_vector& constraints = c.ik_constraints;
    constraints.resize(0);

    // ---------------------------------------------------------------- B: constraints
    for (int i = 1; i < numBodies; ++i)
    {
        creature_body_instance_data_s009f_4660& body = c.Bodies.mpBegin[i];
        if ((body.ik_goals.TypeAndFlags & 7) == 4)
            continue;

        const unsigned long before = constraints.size();

        if (body.static_data->caps_flags & 8)
        {
            switch (body.ik_goals.TypeAndFlags & 7)
            {
            case 0:
                AddSerialSpineConstraints(&constraints, &body);
                break;
            case 2:
            case 3:
            {
                creature_body_instance_data_s009f_4660& child =
                    c.Bodies.mpBegin[body.static_data->first_child_bidx + body.ik_goals.ChildIdx];
                if ((child.static_data->caps_flags & 8) == 0)
                    AddSerialSpineConstraints(&constraints, &body);
                break;
            }
            case 1:
                if (!AddSerialSpineConstraints(&constraints, &body))
                    constraints.push_back(ik_constraint_s009f_4660(&body, &body.ik_particle, 0.0f,
                                                        &body, &body.ik_particle, 0.0f, 0.0f, 0x80));
                body.ik_num_active_children = 1;
                break;
            }

            if (body.ik_goals.TypeAndFlags & 0x10)
                constraints.push_back(ik_constraint_s009f_4660(&body, &body.ik_particle_goal, 0.0f, &body, &body.ik_particle,
                                                    1.0f - c.ik_spine_rest_alpha, 0.0f, 0x10));
            if (body.ik_in_constraint)
                constraints.push_back(ik_constraint_s009f_4660(&body, &body.ik_particle_rest, 0.0f, &body, &body.ik_particle,
                                                    c.ik_spine_rest_alpha, 0.0f, 8));
        }
        else
        {
            creature_body_instance_data_s009f_4660* parent = body.parent;
            if (parent->parent == 0 || (parent->static_data->caps_flags & 8) != 0)
            {
                if ((body.ik_goals.TypeAndFlags & 7) == 1)
                {
                    constraints.push_back(ik_constraint_s009f_4660(&body, &body, 0.0f, 0x280));
                    constraints.back().Flags |= 2;
                }
            }
            else
            {
                constraints.push_back(ik_constraint_s009f_4660(parent, &body, body.ik_parent_length, 0x240));
                ik_constraint_s009f_4660& k = constraints.back();
                if ((body.ik_goals.TypeAndFlags & 7) == 1)
                    k.Flags |= 2;
                if ((body.parent->ik_goals.TypeAndFlags & 7) == 1)
                    k.Flags |= 4;
            }

            body.ik_num_active_children = AddCrossConstraints(&c, &body, 0x200);

            if (body.ik_goals.TypeAndFlags & 0x10)
            {
                // Walk up to the spine (or the root), summing the link lengths.
                creature_body_instance_data_s009f_4660* p = body.parent;
                float length = body.ik_parent_length;
                creature_body_instance_data_s009f_4660* spineEnd = 0;
                creature_body_instance_data_s009f_4660* last = 0;
                if (p)
                {
                    do
                    {
                        if (p->static_data->caps_flags & 8)
                            break;
                        if ((p->ik_goals.TypeAndFlags & 7) == 2)
                            spineEnd = p;
                        last = p;
                        length = p->ik_parent_length + length;
                        p = p->parent;
                    } while (p);

                    if (spineEnd && last)
                    {
                        // Is the limb chain (body .. spineEnd) straight?
                        vector_3_s009f_4660 d = body.ik_particle_rest - last->ik_particle_rest;
                        float tolerance = Length2(d) * g_IKSpineCollinearTolerance;
                        creature_body_instance_data_s009f_4660* end = spineEnd->parent;
                        bool straight = true;
                        for (creature_body_instance_data_s009f_4660* q = body.parent; q != end; q = q->parent)
                        {
                            vector_3_s009f_4660 r = q->ik_particle_rest - last->ik_particle_rest;
                            if (Length2(CrossProduct(d, r)) > Length2(r) * tolerance)
                                straight = false;
                        }
                        if (straight)
                            for (creature_body_instance_data_s009f_4660* q = body.parent; q != end; q = q->parent)
                                q->ik_limb_straight = true;
                    }
                }

                if (p->parent != 0)
                {
                    constraints.push_back(ik_constraint_s009f_4660(p, &body, length, 0));
                    ++body.ik_goal_to_spine_num;
                    ik_constraint_s009f_4660& k = constraints.back();
                    k.invmass_i = g_IKSpineGoalInvMass;
                    k.Flags |= 0x540;
                    k.rest_invmass_i = g_IKSpineGoalInvMass;
                    k.SetSoft(1.0f, 10.0f, kLimbRatioGain, 0.0f);
                }
            }
        }

        unsigned long added = constraints.size() - before;
        body.ik_constraint_num = added;
        if (added)
            body.ik_constraint_idx = before;
    }

    // ---------------------------------------------------------------- C: link constraints
    const int numConstraints = (int)constraints.size();
    for (int n = 0; n < numConstraints; ++n)
    {
        ik_constraint_s009f_4660& k = constraints.mpBegin[n];
        if (k.Flags & 2)
        {
            creature_body_instance_data_s009f_4660* bj = k.b_j;
            const creature_body_static_data_s009f_4660* sd = bj->static_data;
            ik_constraint_s009f_4660** link = &k.multi_branch_base_start;
            for (unsigned long m = 0; m < sd->num_children; ++m)
            {
                creature_body_instance_data_s009f_4660& child = c.Bodies.mpBegin[sd->first_child_bidx + m];
                if (child.ik_constraint_num != 0)
                {
                    ik_constraint_s009f_4660* ck = &c.ik_constraints.mpBegin[child.ik_constraint_idx];
                    *link = ck;
                    link = &ck->multi_branch_child_next;
                }
            }
            for (unsigned long m = bj->ik_constraint_idx + 1; m != bj->ik_constraint_idx + bj->ik_constraint_num; ++m)
            {
                ik_constraint_s009f_4660* ck = &c.ik_constraints.mpBegin[m];
                if (ck->Flags & 0x200)
                {
                    *link = ck;
                    link = &ck->multi_branch_child_next;
                }
            }
        }
        if (k.Flags & 1)
        {
            k.b_i->ik_end_spine_constraint = &k;
            k.b_j->ik_own_spine_constraint = &k;
        }
    }

    // ---------------------------------------------------------------- D: spine splines
    for (int n = 0; n < numConstraints; ++n)
    {
        ik_constraint_s009f_4660& k = constraints.mpBegin[n];
        if ((k.Flags & 1) == 0)
            continue;

        const float restLength = k.rest_length;
        const float invRestLength = 1.0f / restLength;
        float stretch = restLength / k.spine_chord_rest_length;
        k.Flags |= (stretch >= 1.3f) ? 0x800 : 0;

        vector_3_s009f_4660 p0 = k.b_j->ik_particle_rest;
        vector_3_s009f_4660 p1 = k.b_i->ik_particle_rest;
        if (g_IKDebugSplines && &c == g_IKDebugCreature)
            fprintf(stderr, "%f\n", (double)stretch);

        // First spine joint after b_j and its curve parameter.
        creature_body_instance_data_s009f_4660* bj = k.b_j;
        const float t0Accum = bj->ik_parent_length * invRestLength;
        vector_3_s009f_4660 link0 = SpineLinkVector<false>(c, rootRot, bj);
        vector_3_s009f_4660 joint0 = bj->ik_particle_rest + link0;
        const float t0 = DotProduct(bj->ik_parent_r_rest, link0) / (bj->ik_parent_length * restLength);

        // Hermite coefficients (body frame) of the fitted curve.
        vector_3_s009f_4660 ta, tb, tc, td;
        if (k.spine_count >= g_splineMinCount)
        {
            // Least squares: the curve through p0/p1 that passes closest to the joints.
            matrix_4x4 A;
            matrix_4x4 B;
            A.InitZero();
            B.InitZero();

            float accum = t0Accum;
            float t = t0;
            vector_3_s009f_4660 joint = joint0;
            for (creature_body_instance_data_s009f_4660* b = bj->parent; b != k.b_i->parent; )
            {
                hermite5 h(t);
                b->ik_spine_t = t;
                vector_3_s009f_4660 res = (h.h0 * p0 + h.h1 * p1) - joint;

                float basis[4] = { h.ha, h.hb, h.hc, h.hd };
                for (int r = 0; r < 4; ++r)
                {
                    for (int s = 0; s < 4; ++s)
                        A(r, s) = A(r, s) + basis[r] * basis[s];
                    B(r, 0) = B(r, 0) - basis[r] * res.x;
                    B(r, 1) = B(r, 1) - res.y * basis[r];
                    B(r, 2) = B(r, 2) - res.z * basis[r];
                }

                creature_body_instance_data_s009f_4660* next = b->parent;
                vector_3_s009f_4660 link = SpineLinkVector<false>(c, rootRot, b);
                joint = b->ik_particle_rest + link;
                float nextAccum = b->ik_parent_length * invRestLength + accum;
                t = DotProduct(b->ik_parent_r_rest, link) / (b->ik_parent_length * restLength) + accum;
                accum = nextAccum;
                b = next;
            }

            // One right-hand side per coordinate.
            matrix_4x4 Bt;
            for (int r = 0; r < 4; ++r)
                for (int s = 0; s < 4; ++s)
                    Bt(r, s) = B(s, r);
            B = Bt;
            LinearSolveInPlace(A, (vector_4_s009f_4660*)B.el, 3);

            ta = make_v3(B(0, 0), B(1, 0), B(2, 0));
            tc = make_v3(B(0, 2), B(1, 2), B(2, 2));
            tb = make_v3(B(0, 1), B(1, 1), B(2, 1));
            td = make_v3(B(0, 3), B(1, 3), B(2, 3));
        }

        // b_j end: secant tangent, tangent, normal.
        bj = k.b_j;
        if (bj->ik_end_spine_constraint == 0)
            bj->ik_spine_spline_secant_tangent_rest = make_v3(0.0f, 0.0f, 0.0f);
        else
            bj->ik_spine_spline_secant_tangent_rest =
                Normalize(k.b_i->ik_particle_rest - bj->ik_end_spine_constraint->b_j->ik_particle_rest);

        vector_3_s009f_4660 tangentJ;
        vector_3_s009f_4660 normalJ;
        if (k.spine_count >= g_splineMinCount)
        {
            bj = k.b_j;
            k.spine_spline_j.coef0 = QuaternionVectorTransformInverse(bj->ik_orientation_rest, ta);
            k.spine_spline_j.coef1 = QuaternionVectorTransformInverse(bj->ik_orientation_rest, tc);
            tangentJ = NormalizeSafe(ta);
            ComputeSplineNormalExpanded(tangentJ, *bj, normalJ);
            (cSPVector3&)k.spine_spline_j.tangent = QuatRotateInverseCall(bj->ik_orientation_rest, tangentJ);
            (cSPVector3&)k.spine_spline_j.normal = QuatRotateInverseCall(k.b_j->ik_orientation_rest, normalJ);
        }
        else
        {
            bj = k.b_j;
            if (bj->ik_end_spine_constraint == 0)
                tangentJ = Normalize(bj->parent->ik_particle_rest - bj->ik_particle_rest);
            else
                tangentJ = bj->ik_spine_spline_secant_tangent_rest;
            ComputeSplineNormal(tangentJ, *bj, normalJ);
            (cSPVector3&)k.spine_spline_j.tangent = QuatRotateInverseCall(bj->ik_orientation_rest, tangentJ);
            (cSPVector3&)k.spine_spline_j.normal = QuatRotateInverseCall(k.b_j->ik_orientation_rest, normalJ);
        }

        // b_i end.
        creature_body_instance_data_s009f_4660* bi = k.b_i;
        if (bi->ik_own_spine_constraint == 0)
            bi->ik_spine_spline_secant_tangent_rest = make_v3(0.0f, 0.0f, 0.0f);
        else
            bi->ik_spine_spline_secant_tangent_rest =
                Normalize(bi->ik_own_spine_constraint->b_i->ik_particle_rest - k.b_j->ik_particle_rest);

        vector_3_s009f_4660 tangentI;
        vector_3_s009f_4660 normalI;
        if (k.spine_count >= g_splineMinCount)
        {
            bi = k.b_i;
            (cSPVector3&)k.spine_spline_i.coef0 = QuatRotateInverseCall(bi->ik_orientation_rest, tb);
            (cSPVector3&)k.spine_spline_i.coef1 = QuatRotateInverseCall(bi->ik_orientation_rest, td);
            tangentI = NormalizeSafe(tb);
            ComputeSplineNormal(tangentI, *bi, normalI);
            (cSPVector3&)k.spine_spline_i.tangent = QuatRotateInverseCall(k.b_i->ik_orientation_rest, tangentI);
            (cSPVector3&)k.spine_spline_i.normal = QuatRotateInverseCall(k.b_i->ik_orientation_rest, normalI);
        }
        else
        {
            bi = k.b_i;
            if (bi->ik_own_spine_constraint == 0)
                tangentI = Normalize(bi->ik_particle_rest - bi->first_child->ik_particle_rest);
            else
                tangentI = bi->ik_spine_spline_secant_tangent_rest;
            ComputeSplineNormal(tangentI, *bi, normalI);
            (cSPVector3&)k.spine_spline_i.tangent = QuatRotateInverseCall(bi->ik_orientation_rest, tangentI);
            (cSPVector3&)k.spine_spline_i.normal = QuatRotateInverseCall(k.b_i->ik_orientation_rest, normalI);
        }

        if (k.spine_count < g_splineMinCount)
        {
            // Short spine: straight chord, orientation slerped (nlerp) between the end frames.
            float t = t0;
            float accum = t0Accum;
            vector_3_s009f_4660 joint = joint0;

            vector_4_s009f_4660 qj = matrix_to_quaternion(FrameFromNormalTangent(normalJ, tangentJ));
            vector_4_s009f_4660 qi = matrix_to_quaternion(FrameFromNormalTangent(normalI, tangentI));
            if (DotProduct(qi, qj) < 0.0f)
            {
                qi.x = -qi.x;
                qi.y = -qi.y;
                qi.z = -qi.z;
                qi.w = -qi.w;
            }

            for (creature_body_instance_data_s009f_4660* b = k.b_j->parent; b != k.b_i->parent; )
            {
                float u = 1.0f - t;
                vector_3_s009f_4660 pos;
                pos.z = u * p0.z + t * p1.z;
                pos.x = u * p0.x + t * p1.x;
                pos.y = u * p0.y + t * p1.y;
                b->ik_spine_t = t;
                vector_4_s009f_4660 q;
                q.x = u * qj.x + qi.x * t;
                q.y = u * qj.y + qi.y * t;
                q.z = u * qj.z + qi.z * t;
                q.w = u * qj.w + qi.w * t;
                ::checkerlib::vector_4 normalized = ::checkerlib::Normalize(*(const ::checkerlib::vector_4*)&q, 0);
                const vector_4_s009f_4660& qn = *(const vector_4_s009f_4660*)&normalized;

                vector_3_s009f_4660 offset = joint - pos;
                b->ik_in_spine = true;
                b->ik_spine_pos = pos;
                (cSPVector3&)b->ik_spine_local_pos = QuatRotateInverseCall(qn, offset);
                b->ik_spine_local_rot = QuaternionProduct(QuaternionConjugate(qn), b->ik_orientation_rest);

                vector_3_s009f_4660 link = SpineLinkVector<true>(c, rootRot, b);
                joint = b->ik_particle_rest + link;
                t = DotProduct(b->ik_parent_r_rest, link) / (b->ik_parent_length * restLength) + accum;
                accum = b->ik_parent_length * invRestLength + accum;
                b = b->parent;
            }
        }
        else
        {
            // Long spine: evaluate the fitted curve and propagate the frame along it.
            if (g_IKDebugSplines && &c == g_IKDebugCreature)
                fprintf(stderr, "points = {\n");

            vector_3_s009f_4660 prevTangent = tangentJ;
            vector_3_s009f_4660 prevNormal = normalJ;
            for (creature_body_instance_data_s009f_4660* b = k.b_j->parent; b != k.b_i->parent; b = b->parent)
            {
                float t = b->ik_spine_t;
                hermite5 h(t);
                vector_3_s009f_4660 pos = ((((h.h0 * p0 + h.h1 * p1) + h.ha * ta) + h.hb * tb) + h.hc * tc) + h.hd * td;
                hermite5_d dh(t);
                vector_3_s009f_4660 dpos = ((((dh.h0 * p0 + dh.h1 * p1) + dh.ha * ta) + dh.hb * tb) + dh.hc * tc) + dh.hd * td;
                vector_3_s009f_4660 tangent = NormalizeSafe(dpos);

                matrix_3x3_s009f_4660 turn = RotationAtoB(prevTangent, tangent, 0, 0);
                vector_3_s009f_4660 normal;
                normal.x = (turn.el[0] * prevNormal.x + turn.el[2] * prevNormal.z) + turn.el[1] * prevNormal.y;
                normal.y = (turn.el[3] * prevNormal.x + turn.el[5] * prevNormal.z) + turn.el[4] * prevNormal.y;
                normal.z = (turn.el[6] * prevNormal.x + turn.el[8] * prevNormal.z) + turn.el[7] * prevNormal.y;
                prevTangent = tangent;
                prevNormal = normal;

                matrix_3x3_s009f_4660 frame = FrameFromNormalTangent(normal, tangent);
                vector_4_s009f_4660 frameQ = matrix_to_quaternion(frame);

                // The body's rest goal position in the creature frame.
                const creature_body_static_data_s009f_4660* bs = b->static_data;
                const float scale = c.requested_scale;
                vector_3_s009f_4660 jr = make_v3(bs->local_joint_r__SCALABLE.x * scale, bs->local_joint_r__SCALABLE.y * scale,
                                      bs->local_joint_r__SCALABLE.z * scale);
                vector_3_s009f_4660 cc = make_v3(bs->rest_center__SCALABLE.x * scale, bs->rest_center__SCALABLE.y * scale,
                                      bs->rest_center__SCALABLE.z * scale);
                cSPVector3 jointRest = QuatRotateCall(bs->rest_orientation_q, jr);
                vector_3_s009f_4660 rel = (cc + *(const vector_3_s009f_4660*)&jointRest) - rootPos;
                cSPVector3 rotated = QuatRotateCall(rootRot, rel);
                vector_3_s009f_4660 goal = root->ik_particle_rest + *(const vector_3_s009f_4660*)&rotated;

                b->ik_in_spine = true;
                b->ik_spine_pos = pos;
                vector_3_s009f_4660 offset = goal - pos;
                b->ik_spine_local_pos.x = (offset.x * frame.el[0] + offset.z * frame.el[6]) + offset.y * frame.el[3];
                b->ik_spine_local_pos.y = (offset.x * frame.el[1] + offset.z * frame.el[7]) + offset.y * frame.el[4];
                b->ik_spine_local_pos.z = (offset.x * frame.el[2] + offset.z * frame.el[8]) + offset.y * frame.el[5];
                b->ik_spine_local_rot = QuaternionProduct(QuaternionConjugate(frameQ), b->ik_orientation_rest);

                if (g_IKDebugSplines && &c == g_IKDebugCreature)
                    fprintf(stderr, "{%f, {%f,%f,%f}, {%f,%f,%f}}%s\n", (double)t,
                            (double)pos.x, (double)pos.y, (double)pos.z,
                            (double)goal.x, (double)goal.y, (double)goal.z,
                            (b->parent != k.b_i->parent) ? "," : "");
            }

            if (g_IKDebugSplines && &c == g_IKDebugCreature)
            {
                fprintf(stderr, "};\n");
                fprintf(stderr, "p0 = {%f,%f,%f};\n", (double)p0.x, (double)p0.y, (double)p0.z);
                fprintf(stderr, "p1 = {%f,%f,%f};\n", (double)p1.x, (double)p1.y, (double)p1.z);
                vector_3_s009f_4660 n0 = NormalizeSafe(k.b_j->parent->ik_particle_rest - k.b_j->ik_particle_rest) * restLength;
                vector_3_s009f_4660 n1 = NormalizeSafe(k.b_i->ik_particle_rest - k.b_i->first_child->ik_particle_rest) * restLength;
                fprintf(stderr, "n0 = {%f,%f,%f};\n", (double)n0.x, (double)n0.y, (double)n0.z);
                fprintf(stderr, "n1 = {%f,%f,%f};\n", (double)n1.x, (double)n1.y, (double)n1.z);
            }

            // Spread the twist between the propagated frame and b_i's frame over the spine.
            vector_3_s009f_4660 axis = CrossProduct(prevNormal, normalI);
            if ((double)axis.x * axis.x + (double)axis.y * axis.y + (double)axis.z * axis.z > 1e-6)
            {
                matrix_3x3_s009f_4660 twist;
                twist.InitIdentity();
                double angle = atan2((double)DotProduct(axis, tangentI), (double)DotProduct(normalI, prevNormal));
                twist.ConcatenateYRotation((float)(angle / k.spine_count));
                vector_4_s009f_4660 step = matrix_to_quaternion(twist);
                vector_4_s009f_4660 acc = step;
                for (creature_body_instance_data_s009f_4660* b = k.b_j->parent; b != k.b_i->parent; b = b->parent)
                {
                    (cSPVector3&)b->ik_spine_local_pos = QuatRotateInverseCall(acc, b->ik_spine_local_pos);
                    b->ik_spine_local_rot = QuaternionProduct(QuaternionConjugate(acc), b->ik_spine_local_rot);
                    acc = QuaternionProduct(acc, step);
                }
            }
        }
    }
}
} // namespace nSPCreatureAnim
} // namespace mig_s009f4660


// @ 0x009f9b40
extern "C" void __cdecl FUN_009f9b40(int a4)
{
    float t1001;
    int t1005;
    int t1006;
    int t1015;
    int v_l16[4];
    float t1011;
    float t1014;
    int t2;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t1021;
    unsigned char t1022;
    unsigned char t1023;
    int t1024;
    int t1028;
    int t17;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1043;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1001 = (float)((float)0);
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 744));
    t1006 = (int)(t1005 - (int)*(int*)((char*)((int)(a4)) + 740));
    t1015 = (int)(t1006 / (int)700);
    (*(float*)&v_l16[2]) = (float)(t1001);
    (*(float*)&v_l16[1]) = (float)(t1001);
    (*(float*)&v_l16[0]) = (float)(t1001);
    t1011 = (float)((float)(1.0f));
    *(float*)((char*)((int)(a4)) + 436) = (float)(t1011);
    (*(float*)&v_l16[3]) = (float)(t1011);
    t1014 = (float)((float)(*(float*)g_01550a28));
    *(float*)((char*)((int)(a4)) + 432) = (float)(t1014);
    do {
        il2c_f1 = 0;
        if ((int)(*(int*)g_015509fc) != (int)0) {
            t2 = (int)(t1015 + t1015);
            t1017 = (int)(t2 + (int)7);
            t1018 = (int)((unsigned int)(t1017) >> (int)3);
            t1006 = (int)((int)(a4) + (int)440);
            t1019 = (int)((int)(a4) + (int)504);
            if ((unsigned int)(t1018) >= (unsigned int)4) {
                do {
                    t1020 = (int)(*(int*)((char*)(t1019)));
                    if (t1020 != (int)*(int*)((char*)(t1006))) {
                        il2c_f1 = 1;
                        break;
                    }
                    t1018 = (int)(t1018 - (int)4);
                    t1006 = (int)(t1006 + (int)4);
                    t1019 = (int)(t1019 + (int)4);
                } while ((unsigned int)(t1018) >= (unsigned int)4);
            }
            if (il2c_f1 == 0) {
                il2c_f2 = 0;
                il2c_f3 = 0;
                il2c_f4 = 0;
                if (t1018 != (int)0) {
                    t1021 = (unsigned char)(*(unsigned char*)((char*)(t1006)));
                    if (t1021 != (unsigned char)*(unsigned char*)((char*)(t1019))) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        if ((unsigned int)(t1018) > (unsigned int)1) {
                            t1022 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 1));
                            if (t1022 != (unsigned char)*(unsigned char*)((char*)(t1019) + 1)) {
                                il2c_f3 = 1;
                            }
                            if (il2c_f3 == 0 && ((unsigned int)(t1018) > (unsigned int)2 && (t1023 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 2)), t1023 != (unsigned char)*(unsigned char*)((char*)(t1019) + 2)))) {
                                il2c_f4 = 1;
                            }
                        }
                    }
                }
                if (il2c_f4 == 0) {
                    if (il2c_f3 == 0) {
                        if (il2c_f2 == 0) {
                            if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 16) != (unsigned char)0) {
                                t1024 = (int)((int)&v_l16);
                                mig_s009eab60::nSPCreatureAnim::IKCreatureRetargetGoals(*(mig_s009eab60::nSPCreatureAnim::creature_instance_data_s009e_ab60*)a4, *(const mig_s009eab60::checkerlib::vector_4_s009e_ab60*)t1024);
                                break;
                            }
                        }
                    }
                }
            }
        }
        t1028 = (int)((int)&v_l16);
        mig_s009f4660::nSPCreatureAnim::IKCreatureToGoals(*(mig_s009f4660::nSPCreatureAnim::creature_instance_data_s009f_4660*)a4, *(const mig_s009f4660::checkerlib::vector_4_s009f_4660*)t1028);
        t17 = (int)(t1015 + t1015);
        t1032 = (int)(t17 + (int)7);
        t1033 = (int)((unsigned int)(t1032) >> (int)3);
        t1034 = (int)((int)(a4) + (int)440);
        t1035 = (int)((int)(a4) + (int)504);
        memcpy((void*)((unsigned int)(t1035)), (const void*)((unsigned int)(t1034)), (unsigned int)((unsigned int)(t1033)));
    } while (0);
    t1039 = (int)((int)&v_l16);
    mig_s009f3390::nSPCreatureAnim::IKSolveSpineAlphas((mig_s009f3390::nSPCreatureAnim::creature_instance_data_s009f_3390*)a4, t1039);
    t1043 = (int)((int)&v_l16);
    mig_s009f3390::nSPCreatureAnim::IKSolveDistances((mig_s009f3390::nSPCreatureAnim::creature_instance_data_s009f_3390*)a4, (::Quat*)t1043);
    *(int*)((char*)((int)(a4)) + 428) += (int)1;
    return;
}
