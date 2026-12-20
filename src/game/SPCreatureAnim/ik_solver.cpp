// src/game/SPCreatureAnim/ik_solver.cpp -- migrated from slice(s) s009f9b40, s009e5070, s009f16a0, s009ecac0, s009e5f50, s009f2970, s009f1990, s009f09a0, s009eddc0, s009ec360 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/ik_solver.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <math.h>
#include <stddef.h>
#include <intrin.h>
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
    void __thiscall RotateY(float angle);                                      // 0x009e5f50
    void __thiscall SetAxisCosSin(const Vec3& axis, float c, float s);         // 0x009e6cf0
    void BuildOuterProduct(const float* v, float a, float b);                  // 0x009e6cf0
};

// unnamed retail callees and globals (address in the comment)
extern "C" float __cdecl Smoothstep(float a, float b, float t);                                  // 0x009b01e0
extern "C" Vec3* __cdecl QuaternionVectorTransform(Vec3* out, const Quat* q, const Vec3* v);     // 0x0099c1a0
extern "C" Quat* __cdecl checkerlib_matrix_to_quaternion(Quat* out, const Mat3* m) throw(...);                         // 0x009a4f10
extern "C" void  __cdecl Matrix33Conjugate(Mat3* out, const Mat3* a, const Mat3* b);            // 0x009e5c30
extern "C" Vec3* __cdecl SolvePlaneTarget(const Vec3* off, const Vec3* n, const Vec3* anchor, Vec3* out, float d); // 0x009ed8c0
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

    void Construct(Body* aim, Body* target, float weight, unsigned mode);            // 0x009e68f0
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
void AccumulateReference(Body* other, Body* self, float* ratio,
                         Vec3* sumGoal, Vec3* sumCur, float* weight);    // 0x009ed370

static __forceinline void SetColumns(Mat3& m, const float* a, const float* b, const float* c)
{
    for (int i = 0; i < 3; i++) {
        m.m[i * 3 + 0] = a[i];
        m.m[i * 3 + 1] = b[i];
        m.m[i * 3 + 2] = c[i];
    }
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
struct IkTiltMatrix {
    float         el[9];                                // +0x000 .. +0x020

    void BuildOuterProduct(const float* v, float a, float b);                      // 0x009e6cf0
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
extern "C" void __cdecl FUN_009eab60(...);
extern "C" void __cdecl FUN_009f3390(...);
extern "C" int __cdecl FUN_009f3af0(...);
extern "C" void __cdecl FUN_009f4660(...);
// ---- items of slice s009f9b40_lift end

// @ 0x009e5c30
void Matrix33_Multiply(float* out, const float* a, const float* b)
{
    float a0 = a[0], a1 = a[1], a2 = a[2];
    float a3 = a[3], a4 = a[4], a5 = a[5];
    float a6 = a[6], a7 = a[7], a8 = a[8];
    float b0 = b[0], b1 = b[1], b2 = b[2];
    float b3 = b[3], b4 = b[4], b5 = b[5];
    float b6 = b[6], b7 = b[7], b8 = b[8];

    float c0 = (b8 * a6 + a0 * b2) + b5 * a3;
    float c1 = (b1 * a0 + b4 * a3) + b7 * a6;
    float c2 = (b0 * a0 + b3 * a3) + b6 * a6;

    out[0] = (c0 * a2 + c2 * a0) + c1 * a3;
    out[1] = (a1 * c2 + a4 * c1) + a7 * c0;
    out[2] = (a2 * c2 + a5 * c1) + a8 * c0;

    float d0 = (a1 * b2 + a4 * b5) + a7 * b8;
    float d1 = (a1 * b1 + a4 * b4) + a7 * b7;
    float d2 = (a1 * b0 + a4 * b3) + a7 * b6;

    out[3] = (d2 * a0 + d1 * a3) + d0 * a2;
    out[4] = (d2 * a1 + d1 * a4) + d0 * a7;
    out[5] = (d2 * a2 + d1 * a5) + d0 * a8;

    float e0 = (a2 * b2 + a5 * b5) + a8 * b8;
    float e1 = (a2 * b1 + a5 * b4) + a8 * b7;
    float e2 = (a2 * b0 + a5 * b3) + a8 * b6;

    out[6] = (e2 * a0 + e1 * a3) + e0 * a2;
    out[7] = (e2 * a1 + e1 * a4) + e0 * a7;
    out[8] = (e2 * a2 + e1 * a5) + e0 * a8;
}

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
void GoalState::MergeChild(unsigned childState, unsigned childIdx)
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
void IkBonePair::Construct(Body* aim, Body* target, float weight, unsigned mode)
{
    mTarget = target;
    mAim = aim;
    mWeight = weight;
    mTargetSub = &target->pos;
    mAimSub = &aim->pos;
    mPosA[2] = 0.0f; mPosA[1] = 0.0f; mPosA[0] = 0.0f;
    mPosB[2] = 0.0f; mPosB[1] = 0.0f; mPosB[0] = 0.0f;
    mPosC[2] = 0.0f; mPosC[1] = 0.0f; mPosC[0] = 0.0f;
    mPosD[2] = 0.0f; mPosD[1] = 0.0f; mPosD[0] = 0.0f;
    mPosE[2] = 0.0f; mPosE[1] = 0.0f; mPosE[0] = 0.0f;
    mPosF[2] = 0.0f; mPosF[1] = 0.0f; mPosF[0] = 0.0f;
    mPosG[2] = 0.0f; mPosG[1] = 0.0f; mPosG[0] = 0.0f;
    mPosH[2] = 0.0f; mPosH[1] = 0.0f; mPosH[0] = 0.0f;
    mPosI[2] = 0.0f; mPosI[1] = 0.0f; mPosI[0] = 0.0f;

    mCachedALength = aim->boneRadius;
    mCachedBLength = target->boneRadius;
    mMode = mode;
    mBoneALength = aim->boneRadius;
    mCC = 0;
    mBoneBLength = target->boneRadius;
    mD0 = 0;
    mD4 = 0;
    m108 = 0;
    aim->active = 1;
    target->active = 1;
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
void IkBonePair::BuildCoefficients(float a, float b, float c, float d)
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
void IkCreatureClear(IkCreature* obj)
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

// @ 0x009e6cf0
void Mat3::BuildOuterProduct(const float* v, float a, float b)
{
    float vy = v[1];
    float vz = v[2];
    float vx = v[0];

    m[0] = (DAT_01485720 - vx * vx) * a + vx * vx;
    float oneMinusA_z = (DAT_01485720 - a) * vz;
    float oneMinusA_xy = ((DAT_01485720 - a) * vy) * vx;
    m[1] = oneMinusA_xy - vz * b;
    float oneMinusA_xz = oneMinusA_z * vx;
    m[2] = vy * b + oneMinusA_xz;
    m[3] = vz * b + oneMinusA_xy;
    float oneMinusA_yz = oneMinusA_z * vy;
    m[7] = vx * b + oneMinusA_yz;
    m[4] = (DAT_01485720 - vy * vy) * a + vy * vy;
    m[5] = oneMinusA_yz - vx * b;
    m[6] = oneMinusA_xz - vy * b;
    m[8] = (DAT_01485720 - vz * vz) * a + vz * vz;
}

// @ 0x009ec360
void __cdecl ApplyConstraintRotation(Body* bone, const Quat* target, const Vec3* tangent, const Vec3* up)
{
    float limit = bone->turnLimit;
    Quat* cur = &bone->quat;
    if (!(limit > 0.0f)) {
        *cur = *target;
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
        *cur = *target;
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
    float n = sqrtf((uy * uy + (uz * uz + ux * ux)) + w * w);
    Quat r = { ux, uy, uz, w };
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
        float sn = sinf(half);
        float cs = cosf(half);
        c.x = c.x * sn;
        c.y = c.y * sn;
        c.z = c.z * sn;
        cur->x = ((q3.w * c.x + cs * q3.x) - c.z * q3.y) + c.y * q3.z;
        cur->y = ((c.y * q3.w + cs * q3.y) + c.z * q3.x) - q3.z * c.x;
        cur->z = ((c.z * q3.w - c.y * q3.x) + cs * q3.z) + q3.y * c.x;
        cur->w = ((cs * q3.w - c.x * q3.x) - c.y * q3.y) - c.z * q3.z;
        return;
    }
    *cur = *target;
}

// @ 0x009ed370
void AccumulateReference(Body* other, Body* self, float* ratio, Vec3* sumGoal, Vec3* sumCur, float* weight)
{
    Vec3 g;
    g.x = other->particle_goal.x - self->particle_goal.x;
    g.y = other->particle_goal.y - self->particle_goal.y;
    g.z = other->particle_goal.z - self->particle_goal.z;
    Vec3 c;
    if (other->particle_valid == 0) {
        c.x = other->particle_rest.x - self->particle_rest.x;
        c.y = other->particle_rest.y - self->particle_rest.y;
        c.z = other->particle_rest.z - self->particle_rest.z;
    } else {
        c.x = other->pos.x - self->pos.x;
        c.y = other->pos.y - self->pos.y;
        c.z = other->pos.z - self->pos.z;
    }
    float invC = 1.0f / (sqrt(c.x * c.x + (c.y * c.y + c.z * c.z)) + 1e-08);
    float lenG = sqrtf(g.x * g.x + (g.z * g.z + g.y * g.y));
    float invG = 1.0f / (lenG + 1e-08);
    float w = (other->static_data->flags & 4) ? g_ikHeavyWeight : 1.0f;
    float k = w * invG;
    sumGoal->x += g.x * k;
    sumGoal->y += g.y * k;
    sumGoal->z += g.z * k;
    k = w * invC;
    sumCur->z = c.z * k + sumCur->z;
    sumCur->x += c.x * k;
    sumCur->y += c.y * k;
    *ratio = (w * lenG) * invC + *ratio;
    *weight += w;
}

// @ 0x009ed560
IKContext* BuildIKContext(IKContext* ctx, Creature* world, Quat* rootQuat)
{
    ctx->creature = world;
    ctx->rootQuat = rootQuat;

    ctx->planeNormal.x = 0.0f;
    ctx->planeNormal.y = 0.0f;
    ctx->planeNormal.z = 0.0f;
    ctx->planePoint.x = 0.0f;
    ctx->planePoint.y = 0.0f;
    ctx->planePoint.z = 0.0f;

    // Plane normal: the world up direction in the creature's frame.
    ctx->planeNormal = RotateByInverse(world->orientation, world->up);

    // Plane point: where the creature's frame sits, in the same frame.
    Vec3 delta;
    delta.x = world->position.x - world->offset.x;
    delta.y = world->position.y - world->offset.y;
    delta.z = world->position.z - world->offset.z;
    ctx->planePoint = RotateByInverse(world->orientation, delta);

    ctx->d = (ctx->planeNormal.z * ctx->planePoint.z
              + ctx->planeNormal.y * ctx->planePoint.y)
             + ctx->planeNormal.x * ctx->planePoint.x;
    return ctx;
}

// @ 0x009eddc0
void __stdcall ReconstructSpineSpline(ScaleOwner* so, SplineCtx* ctx)
{
    Vec3 tmp;
    Vec3 p0 = ctx->start->pos;
    Body* end = ctx->end;
    Vec3 p1 = end->pos;

    // Start/end frames in world space.
    Vec3 tan0 = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startTan);
    Vec3 up0  = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startUp);
    Vec3 vel0, acc0, vel1, acc1;
    if (ctx->count >= g_splineMinCount) {
        vel0 = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startVel);
        acc0 = *QuaternionVectorTransform(&tmp, &ctx->start->quat, &ctx->startAcc);
    }
    Vec3 tan1 = *QuaternionVectorTransform(&tmp, &end->quat, &ctx->endTan);
    Vec3 up1  = *QuaternionVectorTransform(&tmp, &end->quat, &ctx->endUp);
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
            b->pos.x = ((((y * x - w * z) * 2.0f) * b->offset.y
                         + ((w * y + z * x) * 2.0f) * b->offset.z)
                        + (1.0f - (y * y + z * z) * 2.0f) * b->offset.x) + px;
            b->pos.y = ((((w * z + y * x) * 2.0f) * b->offset.x
                         + (1.0f - (z * z + x * x) * 2.0f) * b->offset.y)
                        + ((z * y - w * x) * 2.0f) * b->offset.z) + py;
            b->pos.z = ((((z * x - w * y) * 2.0f) * b->offset.x
                         + ((w * x + z * y) * 2.0f) * b->offset.y)
                        + (1.0f - (y * y + x * x) * 2.0f) * b->offset.z) + pz;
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
            Vec3 sp;
            sp.x = ((((p0.x * h0 + p1.x * h1) + vel0.x * h2) + vel1.x * h3) + acc0.x * h4) + acc1.x * h5;
            sp.y = ((((p0.y * h0 + p1.y * h1) + vel0.y * h2) + vel1.y * h3) + acc0.y * h4) + acc1.y * h5;
            sp.z = ((((p0.z * h0 + p1.z * h1) + vel0.z * h2) + vel1.z * h3) + acc0.z * h4) + acc1.z * h5;

            // derivative basis
            float d1 = (t2 * 30.0f - t3 * 60.0f) + t4 * 30.0f;
            float d0 = (t3 * 60.0f - t2 * 30.0f) - t4 * 30.0f;
            float d2 = ((1.0f - t2 * 18.0f) + t3 * 32.0f) - t4x15;
            float d3 = (t3 * 28.0f - t2 * 12.0f) - t4x15;
            float d5 = ((t2 * 3.0f - t3 * 8.0f) + t4 * 5.0f) * 0.5f;
            float d4 = (((t * 2.0f - t2 * 9.0f) + t3 * 12.0f) - t4 * 5.0f) * 0.5f;
            Vec3 dv;
            dv.x = ((((p0.x * d0 + p1.x * d1) + vel0.x * d2) + vel1.x * d3) + acc0.x * d4) + acc1.x * d5;
            dv.z = ((((p0.z * d0 + p1.z * d1) + vel0.z * d2) + vel1.z * d3) + acc0.z * d4) + acc1.z * d5;
            dv.y = ((((p0.y * d0 + p1.y * d1) + vel0.y * d2) + vel1.y * d3) + acc0.y * d4) + acc1.y * d5;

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
                rot.m[0] = 1.0f; rot.m[1] = 0.0f; rot.m[2] = 0.0f;
                rot.m[3] = 0.0f; rot.m[4] = 1.0f; rot.m[5] = 0.0f;
                rot.m[6] = 0.0f; rot.m[7] = 0.0f; rot.m[8] = 1.0f;
            } else {
                // antiparallel: half turn about any axis perpendicular to tan0
                Vec3 axis = { 0.0f, 0.0f, 0.0f };
                Vec3 other;
                PerpPair((float*)&tan0, (float*)&axis, (float*)&other);
                float x = axis.x, y = axis.y, z = axis.z;
                float xy2 = (y * x) * 2.0f;
                float zx2 = (z * x) * 2.0f;
                float yz2 = (y * z) * 2.0f;
                rot.m[0] = x * x - (1.0f - x * x);
                rot.m[1] = xy2;
                rot.m[2] = zx2;
                rot.m[3] = xy2;
                rot.m[4] = y * y - (1.0f - y * y);
                rot.m[5] = yz2;
                rot.m[6] = zx2;
                rot.m[7] = yz2;
                rot.m[8] = z * z - (1.0f - z * z);
            }

            tan0 = tan;
            Vec3 up;
            up.x = (up0.x * rot.m[0] + rot.m[2] * up0.z) + rot.m[1] * up0.y;
            up.y = (rot.m[3] * up0.x + rot.m[5] * up0.z) + rot.m[4] * up0.y;
            up.z = (rot.m[6] * up0.x + rot.m[8] * up0.z) + rot.m[7] * up0.y;
            up0 = up;

            b->splinePos = sp;
            side.x = up.y * tan.z - up.z * tan.y;
            side.y = up.z * tan.x - tan.z * up.x;
            side.z = tan.y * up.x - up.y * tan.x;
            SetColumns(basis, &up.x, &tan.x, &side.x);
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
        step.m[1] = 0.0f; step.m[2] = 0.0f; step.m[3] = 0.0f;
        step.m[5] = 0.0f; step.m[6] = 0.0f; step.m[7] = 0.0f;
        step.m[8] = 1.0f; step.m[4] = 1.0f; step.m[0] = 1.0f;
        float y = axis.y * tan1.y + axis.z * tan1.z + tan1.x * axis.x;
        float x = up1.x * up0.x + (up1.y * up0.y + up1.z * up0.z);
        step.RotateY(atan2f(y, x) / ctx->count);
        Mat3 accum = step;

        Body* n = ctx->start->parent;
        if (n == ctx->end->parent)
            return;
        do {
            Mat3 local, conj, rq, rt, rm;
            QuatToMat3(local, n->localRot.x, n->localRot.y, n->localRot.z, n->localRot.w);
            Matrix33Conjugate(&conj, &local, &accum);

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
                AccumulateReference(other, self, &ratio, &sumGoal, &sumCur, &weight);
            }
        }
        break;
    }
    case 2:
        AccumulateReference(&ctx->creature->bodies[self->goal_count], self, &ratio,
                            &sumGoal, &sumCur, &weight);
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
void IKContext::ComputeBodyParticles(Body* node)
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
                Vec3 sl;
                if (blend > 0.0f) {
                    Vec3 tmp;
                    Vec3* s = SolvePlaneTarget(&v1, &n, &a, &tmp, planeD);
                    slideX = s->x;
                    slideY = s->y;
                    slideZ = s->z;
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
                        Vec3* s = SolvePlaneTarget(&c, &n, &a, &sl, planeD);
                        rx = s->x;
                        ry = s->y;
                        rz = s->z;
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

// @ 0x009f2970
void __thiscall IKContext::WriteParticles(BodyStatic** ppBody)
{
    uint32_t const count = (*ppBody)->num_children;
    for (uint32_t i = 0; i < count; ++i)
        this->UpdateBone(&this->creature->bodies[(*ppBody)->first_child_bidx + i]);

    int n = (int)(this->creature->splineCtxEnd - this->creature->splineCtxBegin);
    if (n != 0) {
        int idx = 0;
        do {
            SplineCtx* ctx = this->creature->splineCtxBegin + idx;   // re-read: the callee may grow the array
            if (ctx->flags & 1)
                ReconstructSpineSpline((ScaleOwner*)this, ctx);
            ++idx;
        } while (--n != 0);
    }
}

// @ 0x009f2a00
void __stdcall IKSolveParticles(IKContext* ctx, Body* root)
{
    uint32_t count = root->static_data->num_children;
    for (uint32_t i = 0; i < count; i++)
        ctx->Update(&ctx->creature->bodies[root->static_data->first_child_bidx + i]);

    unsigned int n = (unsigned int)(ctx->creature->bodiesEnd - ctx->creature->bodies);
    if (n <= 1)
        return;
    n -= 1;
    Body* P = ctx->creature->bodies + 1;
    do {
        if ((P->goal_mode & 7) == 4) {
            BodyStatic* bone = P->static_data;
            Body* Q = P->parent;
            int mode = P->solveMode;
            bool compute = true;
            if (mode == 0) {
                if (g_holdEnabled != 0 && ctx->creature->hold != 0) {
                    P->holdCount++;
                    compute = false;
                } else {
                    float b0 = bone->restRelQ[0], b1 = bone->restRelQ[1], b2 = bone->restRelQ[2], b3 = bone->restRelQ[3];
                    float q0 = Q->quat.x, q1 = Q->quat.y, q2 = Q->quat.z, q3 = Q->quat.w;
                    float r0 = ((q0 * b3 + b0 * q3) - q2 * b1) + q1 * b2;
                    float r1 = ((q1 * b3 + q2 * b0) + b1 * q3) - b2 * q0;
                    float r2 = ((q2 * b3 - q1 * b0) + b1 * q0) + b2 * q3;
                    float r3 = ((b3 * q3 - q0 * b0) - q1 * b1) - b2 * q2;
                    P->quat.w = r3;
                    P->quat.x = r0;
                    P->quat.y = r1;
                    P->quat.z = r2;
                    P->holdCount = 0;
                }
            } else if (mode == 2) {
                float b0 = bone->restRelQ[0], b1 = bone->restRelQ[1], b2 = bone->restRelQ[2], b3 = bone->restRelQ[3];
                float q0 = Q->quat.x, q1 = Q->quat.y, q2 = Q->quat.z, q3 = Q->quat.w;
                if (g_blend <= 0.0f) {
                    float r0 = ((b0 * q3 + q0 * b3) - b1 * q2) + b2 * q1;
                    float r1 = ((q2 * b0 + b1 * q3) + q1 * b3) - b2 * q0;
                    float r2 = ((q2 * b3 - q1 * b0) + b2 * q3) + b1 * q0;
                    float r3 = ((q3 * b3 - b0 * q0) - q1 * b1) - b2 * q2;
                    P->quat.w = r3;
                    P->quat.x = r0;
                    P->quat.y = r1;
                    P->quat.z = r2;
                } else {
                    float s = 1.0f - g_blend;
                    float n1 = (((b3 * q1 + q3 * b1) + q2 * b0) - q0 * b2) * s;
                    float n2 = (((q2 * b3 - b0 * q1) + q0 * b1) + q3 * b2) * s;
                    float n3 = (((q3 * b3 - b0 * q0) - q1 * b1) - q2 * b2) * s;
                    float n0 = (((b0 * q3 + q0 * b3) - q2 * b1) + b2 * q1) * s;
                    float p0 = P->quat.x * g_blend;
                    float p1 = P->quat.y * g_blend;
                    float p2 = P->quat.z * g_blend;
                    float p3 = P->quat.w * g_blend;
                    if (0.0f <= ((p0 * n0 + p3 * n3) + p2 * n2) + p1 * n1) {
                        p2 = p2 + n2;
                        p3 = p3 + n3;
                        p0 = p0 + n0;
                        p1 = p1 + n1;
                    } else {
                        p2 = p2 - n2;
                        p3 = p3 - n3;
                        p0 = p0 - n0;
                        p1 = p1 - n1;
                    }
                    float len = sqrtf(p1 * p1 + (p2 * p2 + (p3 * p3 + p0 * p0)));
                    if (len != 0.0f) {
                        len = 1.0f / len;
                        p0 = len * p0;
                        p1 = p1 * len;
                        p2 = p2 * len;
                        p3 = p3 * len;
                    }
                    P->quat.x = p0;
                    P->quat.y = p1;
                    P->quat.z = p2;
                    P->quat.w = p3;
                }
                P->holdCount = 0;
            }
            if (compute && P->holdCount == 0) {
                BodyStatic* body = P->static_data;
                Creature* w = ctx->creature;
                float dt = w->scale;
                float q3 = Q->quat.w;
                float q1 = Q->quat.y;
                float vx = body->local_pos.x * dt;
                float vy = body->local_pos.y * dt;
                float vz = body->local_pos.z * dt;
                float q0 = Q->quat.x;
                float q2 = Q->quat.z;
                float px = Q->pivotPos.x;
                float py = Q->pivotPos.y;
                P->pos.z = Q->pivotPos.z +
                    ((((-(q1 * q1) + -(q0 * q0)) * vz + (q2 * q1 + q0 * q3) * vy) +
                      (q2 * q0 - q1 * q3) * vx) * 2.0f + vz);
                P->pos.y = py + ((((-(q2 * q2) + -(q0 * q0)) * vy + (q2 * q1 - q0 * q3) * vz) +
                                   (q1 * q0 + q2 * q3) * vx) * 2.0f + vy);
                P->pos.x = ((((q2 * q0 + q1 * q3) * vz + (q1 * q0 - q2 * q3) * vy) +
                              (-(q2 * q2) + -(q1 * q1)) * vx) * 2.0f + vx) + px;

                body = P->static_data;
                float dt2 = w->scale;
                float s3 = P->quat.w;
                float s1 = P->quat.y;
                float wx = body->offset.x * dt2;
                float wy = body->offset.y * dt2;
                float wz = body->offset.z * dt2;
                float s0 = P->quat.x;
                float s2 = P->quat.z;
                P->pivotPos.x = P->pos.x -
                    ((((s2 * s0 + s1 * s3) * wz + (s1 * s0 - s2 * s3) * wy) +
                      (-(s2 * s2) + -(s1 * s1)) * wx) * 2.0f + wx);
                P->pivotPos.y = P->pos.y -
                    ((((-(s2 * s2) + -(s0 * s0)) * wy + (s2 * s1 - s0 * s3) * wz) +
                      (s1 * s0 + s2 * s3) * wx) * 2.0f + wy);
                P->pivotPos.z = P->pos.z -
                    ((((-(s1 * s1) + -(s0 * s0)) * wz + (s2 * s1 + s0 * s3) * wy) +
                      (s2 * s0 - s1 * s3) * wx) * 2.0f + wz);
                P->dirty = 1;
            }
        } else {
            P->holdCount = 0;
        }
        ++P;
        n -= 1;
    } while (n != 0);
}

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
                                FUN_009eab60((unsigned int)((int)(a4)), (unsigned int)(t1024));
                                break;
                            }
                        }
                    }
                }
            }
        }
        t1028 = (int)((int)&v_l16);
        FUN_009f4660((unsigned int)((int)(a4)), (unsigned int)(t1028));
        t17 = (int)(t1015 + t1015);
        t1032 = (int)(t17 + (int)7);
        t1033 = (int)((unsigned int)(t1032) >> (int)3);
        t1034 = (int)((int)(a4) + (int)440);
        t1035 = (int)((int)(a4) + (int)504);
        memcpy((void*)((unsigned int)(t1035)), (const void*)((unsigned int)(t1034)), (unsigned int)((unsigned int)(t1033)));
    } while (0);
    t1039 = (int)((int)&v_l16);
    FUN_009f3390((unsigned int)((int)(a4)), (unsigned int)(t1039));
    t1043 = (int)((int)&v_l16);
    FUN_009f3af0((unsigned int)((int)(a4)), (unsigned int)(t1043));
    *(int*)((char*)((int)(a4)) + 428) += (int)1;
    return;
}
