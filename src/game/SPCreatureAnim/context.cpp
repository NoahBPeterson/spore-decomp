// src/game/SPCreatureAnim/context.cpp -- migrated from slice(s) s009afda0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/context.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "nSPCreatureAnim/context_target.h"
#include "nSPCreatureAnim/BakedAnimationStandIns.h"
#include "sse_helpers.h"
#include <float.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <xmmintrin.h>

// ---- items of slice s009afda0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPCreatureAnim {
void MirrorSagittalContextTarget(uint32_t* src, uint32_t* dst);
}
// ---- items of slice s009afda0 end

// ---- bone evaluation of a baked animation (0x009adb30 .. 0x009afe90).  Its static helpers take no argument in ebx, which
// cl 15 does only in a file with a 16-byte aligned local; the one function near it that has one is 0x009b2340 below.
struct cSPQuaternion;
struct V3;
struct V4;
namespace checkerlib { class vector_4; vector_4 __cdecl Normalize(const vector_4&, float*); }
namespace nSPCreatureAnim {
void UnpackColor(uint32_t color, float* out);             // 0x009ac300
void UnpackBytes(const uint8_t* bytes, float* out);       // 0x009ac460
cSPVector3 QuatRotate(const cSPQuaternion&, const cSPVector3&);          // 0x0099C1A0
cSPVector3 QuatRotateInverse(const cSPQuaternion&, const cSPVector3&);   // 0x0099C310
}
float* FUN_0099c0b0(float*, const float*, const float*);
float* NormalizeVec3(float*, const float*, float*);
V4* QuatFromVectors(V4* out, const V3& from, const V3& to, const V3* axis);   // 0x009AC7A0
struct Pack4b0 { void Pack(int index, int offset); };   // 0x009ae4b0
namespace CA { struct Vec3; }
extern int g_15509f0;
extern uint32_t g_bakedAnimIdCounter;      // 0x0166C0C8
#define FUN_0099cae0 ((void*(__cdecl*)(void*, const void*, int))&checkerlib::Normalize)
#define FUN_0099c1a0 ((void*(__cdecl*)(void*, void*, void*))&nSPCreatureAnim::QuatRotate)

static __declspec(noinline) bool __fastcall FUN_009ae450(int* this_, int* eaxv, float* param_2, float* param_3);
extern const float g_one;     // 0x01485720  1.0f

// @ 0x009AC690
__declspec(noinline) void nSPCreatureAnim::baked_animation_s009ac530::GetFrameRange(float time, int* outStart, int* outEnd) {
    float v = time / mpData->mScale;
    float low = v > 0.0f ? v : 0.0f;
    float t = low > 1.0f ? 1.0f : low;
    float f = (float)(uint32_t)(mpData->mFrames - 1) * t;
    int lo = SseTruncToInt(f);
    int hi = lo;
    if ((float)lo != f)
        hi = lo + 1;

    const baked_animation_data_s009ac530* d = mpData;
    int frames = (int)d->mFrames;
    while (lo > 0 && !(*((const uint8_t*)d + 0x38 + (int)(d->mChannels * 8 + 0x54) * lo) & 1))
        --lo;
    int last = frames - 1;
    while (hi < last && !(*((const uint8_t*)d + 0x38 + (int)(d->mChannels * 8 + 0x54) * hi) & 1))
        ++hi;

    if (hi >= frames) {
        *outStart = lo;
        *outEnd = last;
    } else {
        *outStart = lo;
        *outEnd = hi;
    }
}

static __declspec(noinline) void __stdcall FUN_009adb30(int* st, float* out, int channel, float* outRotation);
static __declspec(noinline) void __stdcall FUN_009adfd0(int b, int st, float* a, float* q);

struct BoneMask_009ae450 {
    uint32_t pad[6];
    uint32_t bits[8];
    bool Test(uint32_t idx) const {
        if (idx >= 0xff) return false;
        return (bits[idx >> 5] & (1u << (idx & 0x1f))) != 0;
    }
};

// @ 0x009ae450
static __declspec(noinline) bool __fastcall FUN_009ae450(int* this_, int* eaxv, float* param_2, float* param_3)
{
    uint32_t uVar1 = *(uint32_t*)(*eaxv + 0x1f8);
    if (uVar1 < 0xff) {
        const BoneMask_009ae450* mask = *(const BoneMask_009ae450**)(*(int*)((int)this_ + 4));
        if (mask->Test(uVar1)) {
            FUN_009adb30(this_, param_2, *(int*)((int)this_ + 0x30), param_3);
            *(int*)((int)this_ + 0x30) = *(int*)((int)this_ + 0x30) + 1;
            return true;
        }
    }
    return false;
}

namespace mig_009afda0 {
struct NodeData_009afda0 {
    char pad0[0x128];
    rw::math::fpu::QuaternionTemplate<float, 0> mRestRotation;  // +0x128  relative to the parent
    char pad138[0x1f8 - 0x138];
    unsigned mBone;            // +0x1f8  index in the animation's bone mask
    char pad1fc[0x204 - 0x1fc];
    unsigned mFirstChild;      // +0x204
    unsigned mChildCount;      // +0x208
    char pad20c[0x344 - 0x20c];
    cSPVector3 mJointOffset;   // +0x344  from the bone to its joint, unscaled
    cSPVector3 mParentOffset;  // +0x350  from the parent to the same joint
    char pad35c[0x440 - 0x35c];
    int      mLimbLink;        // +0x440  -3: hangs on a bone that was posed separately
    unsigned mTarget;          // +0x444
    char pad448[0x464 - 0x448];
    bool mFollowTarget;        // +0x464
};
struct Node_009afda0 {
    NodeData_009afda0* mpData;
    char pad4[0x10 - 4];
    cSPVector3 mPosition;      // +0x10
    rw::math::fpu::QuaternionTemplate<float, 0> mRotation;         // +0x1c
    char pad2c[0x38 - 0x2c];
    bool mPosed;               // +0x38
    char pad39[0x280 - 0x39];
    cSPVector3 mBlendPosition; // +0x280  the pose the running blend has built so far
    rw::math::fpu::QuaternionTemplate<float, 0> mBlendRotation;    // +0x28c
    char pad29c[700 - 0x29c];
};
struct NodeVector_009afda0 {
    Node_009afda0* mpBegin;
    Node_009afda0* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Node_009afda0& operator[](unsigned i) { return *(mpBegin + i); }
};
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
struct Creature_009afda0 {
    char pad0[0x18];
    CA::Vec3* Position() { return (CA::Vec3*)((char*)this + 0x18); }
    char pad18[0x3c - 0x18];
    Quaternion mOrientation;    // +0x3c
    char pad4c[0x70 - 0x4c];
    float mBodyScale;           // +0x70
    char pad74[0x10c - 0x74];
    float mScale;               // +0x10c
    char pad110[0x2e4 - 0x110];
    NodeVector_009afda0 mNodes; // +0x2e4
};
struct BakedFrame_009afda0 {
    unsigned mFlags;    // +0x00
    float    mTime;     // +0x04
    char     pad08[0x54 - 0x08];
    struct Channel {
        uint32_t mPosition;     // +0x00  packed by PackColor
        uint8_t  mRotation[4];  // +0x04
    } mChannels[1];     // +0x54  one for each bone in the mask
};

struct blend_pose {
    Creature_009afda0* mpRoot; // +0x00
    void*    mpSelf;    // +0x04  the baked animation
    const BakedFrame_009afda0* mpFrame;     // +0x08
    const BakedFrame_009afda0* mpNextFrame; // +0x0c
    float    mBlend;    // +0x10  position between the two frames, 0..1
    float    mKeep;     // +0x14  weight of the pose already in the bodies
    float    mWeight;   // +0x18  weight of this one
    bool     mBlendIn;  // +0x1c
    Vector3  mOrigin;   // +0x20
    float    mScale;    // +0x2c
    unsigned mChannel;  // +0x30  next bone channel of the frame

    void EvaluateNode(unsigned index, float* parentPos, float* parentQuat);   // 0x009afda0
    void EvaluateDependents(unsigned index, unsigned skip, const cSPVector3* parentPos, const Quaternion* parentQuat);  // 0x009ae590
};

typedef const cSPVector3* (__cdecl* RotateFn)(cSPVector3*, const Quaternion*, const cSPVector3*);

static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline void SetSum(cSPVector3& out, const cSPVector3& a, const cSPVector3& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
}
static __forceinline void SetVector(cSPVector3& out, const cSPVector3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}

// where a bone with rotation `rotation` has to be, so that its joint stays on the parent
static __forceinline cSPVector3 AttachedPosition(const NodeData_009afda0* data, float scale, const cSPVector3* parentPos,
                                                 const Quaternion* parentRotation, const Quaternion& rotation)
{
    const cSPVector3 jointOffset = Scaled(data->mJointOffset, scale);
    cSPVector3 rotatedParent, rotatedJoint, joint;
    {
        const cSPVector3 parentOffset = Scaled(data->mParentOffset, scale);
        SetSum(joint, *((RotateFn)&nSPCreatureAnim::QuatRotate)(&rotatedParent, parentRotation, &parentOffset), *parentPos);
    }
    return Difference(joint, *((RotateFn)&nSPCreatureAnim::QuatRotate)(&rotatedJoint, &rotation, &jointOffset));
}

// The bone rotations multiply through a class whose copies cl keeps apart.
struct Rotation : Quaternion {
    Rotation() {}
    Rotation(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    Rotation(const Rotation& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
static __forceinline Rotation Multiply(const Rotation& a, const Rotation& b)
{
    const float x = b.x * a.w + b.w * a.x - b.y * a.z + b.z * a.y;
    const float y = a.y * b.w + a.z * b.x + b.y * a.w - b.z * a.x;
    const float z = a.z * b.w - a.y * b.x + b.y * a.x + b.z * a.w;
    const float w = b.w * a.w - a.x * b.x - a.y * b.y - b.z * a.z;
    return Rotation(x, y, z, w);
}
static __forceinline Rotation operator*(const Rotation& a, const Rotation& b) { return Rotation(Multiply(a, b)); }
static __forceinline void SetRotation(Quaternion& out, const Rotation& q)
{
    out.x = q.x;
    out.y = q.y;
    out.z = q.z;
    out.w = q.w;
}


static __forceinline cSPVector3 Times(const cSPVector3& v, const float& s) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Rotation Times(const Rotation& q, const float& s) { return Rotation(s * q.x, s * q.y, s * q.z, s * q.w); }
static __forceinline float Dot(const Rotation& a, const Rotation& b) { float sum = a.w * b.w; sum += a.z * b.z; sum += a.y * b.y; sum += a.x * b.x; return sum; }
static __forceinline Rotation Sum(const Rotation& a, const Rotation& b) { return Rotation(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
// a * from + b * to, written in the order cl has to see for retail's registers
static __forceinline cSPVector3 Blend(const cSPVector3& a, const cSPVector3& b, const float& from, const float& to)
{
    cSPVector3 partA, partB, sum;
    partB.x = to * b.x;
    partA.x = from * a.x;
    partB.y = to * b.y;
    partA.y = from * a.y;
    sum.x = partA.x + partB.x;
    partB.z = to * b.z;
    partA.z = from * a.z;
    sum.y = partA.y + partB.y;
    sum.z = partA.z + partB.z;
    return cSPVector3(sum.x, sum.y, sum.z);
}
static __forceinline Rotation Minus(const Rotation& a, const Rotation& b) { return Rotation(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
}  // namespace mig_009afda0

static __forceinline const mig_009afda0::BakedFrame_009afda0::Channel& ChannelAt(const mig_009afda0::BakedFrame_009afda0* f, int offset)
{
    return *(const mig_009afda0::BakedFrame_009afda0::Channel*)((const char*)f->mChannels + offset);
}
// @ 0x009adb30  reads a channel of the animation: between the two frames, with the body's scale
static __declspec(noinline) void __stdcall FUN_009adb30(int* st, float* out, int offset, float* outRotation)
{
    offset <<= 1;
    offset <<= 1;
    offset <<= 1;
    using namespace mig_009afda0;
    const blend_pose* const pose = (const blend_pose*)st;
    cSPVector3* const position = (cSPVector3*)out;
    Quaternion* const rotation = (Quaternion*)outRotation;
    const BakedFrame_009afda0* const frame = pose->mpFrame;
    const BakedFrame_009afda0* const nextFrame = pose->mpNextFrame;
    if (frame == nextFrame) {
        nSPCreatureAnim::UnpackColor(ChannelAt(frame, offset).mPosition, &position->x);
        const float scale = pose->mpRoot->mBodyScale;
        position->x *= scale;
        const float y = position->y, z = position->z;
        position->y = y * scale;
        position->z = z * scale;
        nSPCreatureAnim::UnpackBytes(ChannelAt(frame, offset).mRotation, &rotation->x);
        return;
    }
    {
        cSPVector3 position0, position1;
        nSPCreatureAnim::UnpackColor(ChannelAt(frame, offset).mPosition, &position0.x);
        nSPCreatureAnim::UnpackColor(ChannelAt(nextFrame, offset).mPosition, &position1.x);
        float* __restrict const target = out;   // tells cl that the store of z does not touch the pose
        const cSPVector3 blended = Times(Blend(position0, position1, 1.0f - pose->mBlend, pose->mBlend), pose->mpRoot->mBodyScale);
        position->x = blended.x;
        position->y = blended.y;
        target[2] = blended.z;
    }
    {
    Rotation rotation0, rotation1;
    Rotation from, to;
    nSPCreatureAnim::UnpackBytes(ChannelAt(frame, offset).mRotation, &rotation0.x);
    nSPCreatureAnim::UnpackBytes(ChannelAt(nextFrame, offset).mRotation, &rotation1.x);
    SetRotation(to, Times(rotation1, pose->mBlend));
    SetRotation(from, Times(rotation0, 1.0f - pose->mBlend));
    if (Dot(from, to) < 0.0f)
        SetRotation(rotation1, Minus(from, to));
    else
        SetRotation(rotation1, Sum(from, to));
    SetRotation(*rotation, *(const Rotation*)FUN_0099cae0(&rotation0, &rotation1, 0));
    }
}

static __forceinline void Add(mig_009afda0::Rotation& sum, const mig_009afda0::Rotation& part)
{
    sum.x += part.x;
    sum.y += part.y;
    sum.z += part.z;
    sum.w += part.w;
}
static __forceinline void Subtract(mig_009afda0::Rotation& sum, const mig_009afda0::Rotation& part)
{
    sum.x -= part.x;
    sum.y -= part.y;
    sum.z -= part.z;
    sum.w -= part.w;
}
// what is kept of the old position plus the new part, in the order cl has to see for retail's registers
static __forceinline cSPVector3 KeepAndAdd(const cSPVector3& position, float keep, cSPVector3 part)
{
    cSPVector3 old, sum;
    old.x = position.x;
    old.y = position.y;
    sum.x = old.x * keep + part.x;
    old.z = position.z;
    sum.y = old.y * keep + part.y;
    sum.z = old.z * keep + part.z;
    return sum;
}
// @ 0x009adfd0  gives a bone its sampled position and rotation, or adds them by weight to the pose it already has
static __declspec(noinline) void __stdcall FUN_009adfd0(int b, int st, float* a, float* q)
{
    using namespace mig_009afda0;
    const blend_pose* const pose = (const blend_pose*)b;
    Node_009afda0* const node = (Node_009afda0*)st;
    const cSPVector3& position = *(const cSPVector3*)a;
    const Rotation& rotation = *(const Rotation*)q;
    if (pose->mBlendIn) {
        SetVector(node->mBlendPosition, KeepAndAdd(node->mBlendPosition, pose->mKeep, Scaled(position, pose->mWeight)));
        const Rotation part = Times(rotation, pose->mWeight);
        Rotation sum = Times(*(const Rotation*)&node->mBlendRotation, pose->mKeep);
        const float cosine = Dot(sum, part);
        if (cosine < 0.0f)      // the shorter way round
            Subtract(sum, part);
        else
            Add(sum, part);
        Rotation normalized;
        SetRotation(node->mBlendRotation, *(const Rotation*)FUN_0099cae0(&normalized, &sum, 0));
        node->mPosed = true;
        return;
    }
    SetVector(node->mPosition, position);
    SetRotation(node->mRotation, rotation);
    node->mPosed = true;
}

namespace mig_009afda0 {
// where a bone with rotation `rotation` has to be, so that its joint stays on the parent
static __forceinline cSPVector3 JointedPosition(const NodeData_009afda0* data, float scale, const cSPVector3* parentPos,
                                                const Quaternion* parentRotation, const Quaternion& rotation)
{
    const cSPVector3 jointOffset = Scaled(data->mJointOffset, scale);
    cSPVector3 joint = Scaled(data->mParentOffset, scale);
    cSPVector3 rotatedParent, rotatedJoint;
    SetSum(joint, *((RotateFn)&nSPCreatureAnim::QuatRotate)(&rotatedParent, parentRotation, &joint), *parentPos);
    return Difference(joint, *((RotateFn)&nSPCreatureAnim::QuatRotate)(&rotatedJoint, &rotation, &jointOffset));
}

// @ 0x009add80  poses one bone at its rest rotation, joined to the parent.
static __declspec(noinline) void __stdcall FUN_009add80(const Quaternion* parentQuat, blend_pose* pose, const cSPVector3* parentPos,
                                                        Node_009afda0* node, cSPVector3* position, Quaternion* rotation)
{
    const NodeData_009afda0* const data = node->mpData;
    SetRotation(*rotation, (const Rotation&)*parentQuat * (const Rotation&)data->mRestRotation);
    const float scale = pose->mpRoot->mBodyScale;
    SetVector(*position, JointedPosition(data, scale, parentPos, parentQuat, *rotation));
}

// @ 0x009ae590  poses the bones that hang on `index` again after their parent moved.
void blend_pose::EvaluateDependents(unsigned index, unsigned skip, const cSPVector3* parentPos, const Quaternion* parentQuat)
{
    if (index == skip)
        return;
    Node_009afda0* const node = &mpRoot->mNodes[index];
    if (node->mpData->mLimbLink == -3) {
        cSPVector3 sampled;
        Quaternion rotation;
        cSPVector3 moved;   // left unset when the animation has no channel for the bone, as in retail
        if (FUN_009ae450((int*)this, (int*)node, &sampled.x, &rotation.x)) {
            const cSPVector3 attached =
                AttachedPosition(node->mpData, mpRoot->mBodyScale, parentPos, parentQuat, rotation);
            cSPVector3 position(attached);
            FUN_009adfd0((int)this, (int)node, &position.x, &rotation.x);
            SetVector(moved, Difference(attached, sampled));
        }
        const NodeData_009afda0* data = node->mpData;
        for (unsigned i = data->mFirstChild, last = i + data->mChildCount; i < last; ++i)
            ((Pack4b0*)this)->Pack(i, (int)&moved);
    } else {
        cSPVector3 position;    // both are passed on unset, as in retail
        Quaternion rotation;
        if ((*(const BoneMask_009ae450* const*)mpSelf)->Test(index))
            ++mChannel;
        const NodeData_009afda0* data = node->mpData;
        for (unsigned i = data->mFirstChild, last = i + data->mChildCount; i < last; ++i)
            EvaluateDependents(i, skip, &position, &rotation);
    }
}
}  // namespace mig_009afda0

// @ 0x009ae4b0  poses `index` and everything below it from the animation, moved by `offset`.
void Pack4b0::Pack(int index, int offset)
{
    mig_009afda0::blend_pose* const pose = (mig_009afda0::blend_pose*)this;
    mig_009afda0::Node_009afda0* const node = &pose->mpRoot->mNodes[index];
    if ((*(const BoneMask_009ae450* const*)pose->mpSelf)->Test(node->mpData->mBone)) {
        cSPVector3 sampled;
        mig_009afda0::Quaternion rotation;
        FUN_009adb30((int*)this, &sampled.x, pose->mChannel, &rotation.x);
        ++pose->mChannel;
        cSPVector3 position;
        mig_009afda0::SetSum(position, *(const cSPVector3*)offset, sampled);
        FUN_009adfd0((int)this, (int)node, &position.x, &rotation.x);
    }
    const mig_009afda0::NodeData_009afda0* const data = node->mpData;
    for (unsigned i = data->mFirstChild, last = i + data->mChildCount; i < last; ++i)
        Pack(i, offset);
}

extern "C" bool Keep_009ae450(int* this_, int* eaxv, float* p2, float* p3)
{
    return FUN_009ae450(this_, eaxv, p2, p3);
}

// ===========================================================================
// Migrated from match/slices/s009ae7e0/s009ae7e0.cpp
// ===========================================================================
#pragma inline_depth(8)
namespace CA {
struct Vec3;
struct Creature {
    float set_workspace_dir(const Vec3* dir, Vec3* out);    // 0x009b6220
    Vec3* workspace_origin_for(Vec3* out, const Vec3* v);   // 0x009b62c0
};
}
namespace mig_009ae7e0 {
extern int DAT_01550aa4;

#undef FUN_0099c1a0
#define FUN_0099c1a0 ((float*(__cdecl*)(void*, const void*, void*))&nSPCreatureAnim::QuatRotate)
#define FUN_009ac7a0 ((float*(__cdecl*)(void*, ...))&QuatFromVectors)
#define FUN_009a49d0 ((float*(__cdecl*)(void*, const void*, int))&NormalizeVec3)
#define FUN_0099c0b0 ((float*(__cdecl*)(const void*, void*))&::FUN_0099c0b0)
#define FUN_0099c310 ((float*(__cdecl*)(void*, const void*, const void*))&nSPCreatureAnim::QuatRotateInverse)

// @ 0x009ae7e0
static __declspec(noinline) void __stdcall FUN_009ae7e0(int* ectx, int* param_1, float* param_2, void* param_3)
{
    bool skipTail = false;
    float local_d0, local_cc, local_c8;
    float local_c0, local_bc, local_b8, local_b4, local_b0;
    float local_ac, local_a8, local_a4, local_a0;
    float local_9c, local_98, local_94, local_90;
    float local_8c, local_88, local_84, local_80;
    float local_7c, local_78, local_74, local_70;
    float local_6c, local_68, local_64, local_60;
    float local_5c, local_58, local_54, local_50;
    float local_4c, local_48, local_44, local_40, local_3c, local_38, local_34, local_30;
    int   local_2c;
    int   local_28[2];
    float local_20, local_18, local_14, local_10, local_c, local_8;
    float fVar12, fVar13, fVar14, fVar15, fVar16, fVar17, fVar18;
    float* pfVar4;
    int *piVar6, *piVar8;
    int iVar2, iVar3;
    unsigned uVar7, uVar10;
    unsigned local_18u;

    local_18u = *(unsigned*)(*param_1 + 0x440);
    piVar8 = (int*)(local_18u * 700 + *(int*)(*ectx + 0x2e4));
    unsigned char bVar1 = *(unsigned char*)(ectx[2] + ectx[0xc] * 8 + 0x5b);
    if (((bVar1 & 2) == 0) ||
        (((bVar1 & 1) == 0) && (*(char*)(*ectx + 0x261) != '\0'))) {
        local_94 = 1.0f / ((float)piVar8[0x22] + 1e-8f);
        local_90 = (float)piVar8[0x23];
        local_8c = (float)piVar8[0x24];
        local_88 = (float)piVar8[0x25];
        local_9c = local_94 * (float)piVar8[0x1f];
        local_98 = (float)piVar8[0x20] * local_94;
        local_84 = (float)piVar8[0x26];
        local_94 = (float)piVar8[0x21] * local_94;
        local_b0 = sqrtf(local_8c * local_8c +
                         (local_88 * local_88 + (local_84 * local_84 + local_90 * local_90)));
        local_50 = local_84; local_54 = local_88; local_58 = local_8c; local_5c = local_90;
        if (local_b0 != 0.0f) {
            fVar12 = 1.0f / local_b0;
            local_50 = fVar12 * local_84;
            local_54 = fVar12 * local_88;
            local_58 = fVar12 * local_8c;
            local_5c = fVar12 * local_90;
        }
        if ((local_18u < 0xff) &&
            ((*(unsigned*)(*(int*)ectx[1] + 0x18 + (local_18u >> 5) * 4) &
              (1u << ((unsigned char)local_18u & 0x1f))) != 0)) {
            ectx[0xc] = ectx[0xc] + 1;
        }
    } else {
        ::FUN_009ae450(ectx, piVar8, &local_9c, &local_5c);
        if (g_15509f0 != 0) {
            iVar2 = *ectx;
            pfVar4 = FUN_0099c1a0(local_28, (void*)(iVar2 + 0x3c), &local_9c);
            local_d0 = *(float*)(iVar2 + 0x18) + pfVar4[0];
            local_cc = pfVar4[1] + *(float*)(iVar2 + 0x1c);
            local_c8 = pfVar4[2] + *(float*)(iVar2 + 0x20);
            float f11 = ((CA::Creature*)iVar2)->set_workspace_dir((const CA::Vec3*)&local_d0, 0);
            local_b0 = f11;
            fVar12 = local_b0 - (float)ectx[0xb];
            local_9c = (float)ectx[8] * fVar12 + local_9c;
            local_98 = (float)ectx[9] * fVar12 + local_98;
            local_94 = (float)ectx[10] * fVar12 + local_94;
        }
    }

    iVar2 = *param_1;
    local_2c = *(int*)(iVar2 + 0x444);
    iVar3 = *ectx;
    piVar6 = (int*)(local_2c * 700 + *(int*)(iVar3 + 0x2e4));

    if (DAT_01550aa4 == 0) {
        local_90 = *(float*)(iVar2 + 0x118);
        local_8c = *(float*)(iVar2 + 0x11c);
        local_88 = *(float*)(iVar2 + 0x120);
        local_84 = *(float*)(iVar2 + 0x124);
        local_c8 = *(float*)(iVar3 + 0x70);
        local_bc = local_c8 * *(float*)(iVar2 + 0x344);
        local_b8 = *(float*)(iVar2 + 0x348) * local_c8;
        local_b4 = *(float*)(iVar2 + 0x34c) * local_c8;
        local_d0 = local_c8 * *(float*)(iVar2 + 0x350);
        local_cc = *(float*)(iVar2 + 0x354) * local_c8;
        local_c8 = *(float*)(iVar2 + 0x358) * local_c8;
        pfVar4 = FUN_0099c1a0(local_28, param_3, &local_d0);
        local_38 = pfVar4[0] + param_2[0];
        local_34 = pfVar4[1] + param_2[1];
        local_30 = pfVar4[2] + param_2[2];
        pfVar4 = FUN_0099c1a0(&local_d0, &local_90, &local_bc);
        local_6c = local_38 - pfVar4[0];
        local_68 = local_34 - pfVar4[1];
        local_64 = local_30 - pfVar4[2];
        iVar2 = *piVar8;
        iVar3 = *piVar6;
        fVar12 = *(float*)(iVar3 + 0x118);
        fVar14 = *(float*)(iVar2 + 0x118);
        fVar13 = *(float*)(iVar2 + 0x124);
        fVar16 = *(float*)(iVar3 + 0x124);
        fVar17 = *(float*)(iVar3 + 0x120);
        local_c0 = *(float*)(iVar2 + 0x11c);
        fVar18 = ((fVar12 * fVar13 - fVar14 * fVar16) +
                  *(float*)(iVar2 + 0x120) * *(float*)(iVar3 + 0x11c)) - local_c0 * fVar17;
        fVar15 = ((*(float*)(iVar3 + 0x11c) * fVar13 - local_c0 * fVar16) -
                  *(float*)(iVar2 + 0x120) * fVar12) + fVar17 * fVar14;
        fVar12 = ((local_c0 * fVar12 - *(float*)(iVar2 + 0x120) * fVar16) -
                  *(float*)(iVar3 + 0x11c) * fVar14) + fVar17 * fVar13;
        fVar14 = ((fVar17 * *(float*)(iVar2 + 0x120) + local_c0 * *(float*)(iVar3 + 0x11c)) +
                  fVar14 * *(float*)(iVar3 + 0x118)) + fVar16 * *(float*)(iVar2 + 0x124);
        local_48 = ((fVar18 * local_50 + local_5c * fVar14) - fVar15 * local_54) + fVar12 * local_58;
        local_44 = ((fVar18 * local_54 + fVar15 * local_50) + fVar14 * local_58) - local_5c * fVar12;
        local_80 = (fVar14 * local_54 - fVar18 * local_58) + local_5c * fVar15;
        local_40 = local_80 + fVar12 * local_50;
        local_3c = ((fVar14 * local_50 - fVar18 * local_5c) - fVar15 * local_58) - fVar12 * local_54;
        fVar12 = *(float*)(*ectx + 0x70);
        local_d0 = fVar12 * *(float*)(iVar3 + 0x10c) - fVar12 * *(float*)(iVar2 + 0x10c);
        local_cc = *(float*)(iVar3 + 0x110) * fVar12 - *(float*)(iVar2 + 0x110) * fVar12;
        local_c8 = *(float*)(iVar3 + 0x114) * fVar12 - *(float*)(iVar2 + 0x114) * fVar12;
        pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
        local_ac = pfVar4[0] + local_9c;
        local_a8 = pfVar4[1] + local_98;
        local_a4 = pfVar4[2] + local_94;
    } else {
        local_c8 = *(float*)(iVar3 + 0x70);
        local_d0 = *(float*)(iVar2 + 0x350) * local_c8;
        local_cc = *(float*)(iVar2 + 0x354) * local_c8;
        local_c8 = *(float*)(iVar2 + 0x358) * local_c8;
        pfVar4 = FUN_0099c1a0(local_28, param_3, &local_d0);
        local_ac = pfVar4[0] + param_2[0];
        local_a8 = pfVar4[1] + param_2[1];
        local_a4 = pfVar4[2] + param_2[2];
        local_c8 = *(float*)(*ectx + 0x70);
        iVar3 = *piVar8;
        local_d0 = local_c8 * *(float*)(iVar3 + 0x344);
        local_cc = *(float*)(iVar3 + 0x348) * local_c8;
        local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
        pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
        local_c8 = *(float*)(*ectx + 0x70);
        local_20 = pfVar4[2] + local_94;
        local_d0 = *(float*)(iVar2 + 0x448) * local_c8;
        local_cc = *(float*)(iVar2 + 0x44c) * local_c8;
        local_64 = local_20 - local_a4;
        local_6c = (pfVar4[0] + local_9c) - local_ac;
        local_68 = (pfVar4[1] + local_98) - local_a8;
        local_c8 = *(float*)(iVar2 + 0x450) * local_c8;
        if (*(int*)(iVar2 + 0x1f8) == local_2c) {
            pfVar4 = FUN_009ac7a0(&local_90, &local_d0, &local_6c, 0);
            fVar12 = pfVar4[3];
            fVar14 = *(float*)(iVar2 + 0x118);
            fVar13 = pfVar4[1];
            fVar16 = *(float*)(iVar2 + 0x120);
            local_90 = ((fVar14 * fVar12 + pfVar4[0] * *(float*)(iVar2 + 0x124)) -
                        *(float*)(iVar2 + 0x11c) * pfVar4[2]) + fVar16 * fVar13;
            local_8c = ((pfVar4[2] * fVar14 + *(float*)(iVar2 + 0x11c) * fVar12) +
                        fVar13 * *(float*)(iVar2 + 0x124)) - fVar16 * pfVar4[0];
            local_b0 = (pfVar4[2] * *(float*)(iVar2 + 0x124) - fVar13 * fVar14) + fVar16 * fVar12;
            local_88 = local_b0 + *(float*)(iVar2 + 0x11c) * pfVar4[0];
            local_84 = ((fVar12 * *(float*)(iVar2 + 0x124) - fVar14 * pfVar4[0]) -
                        fVar13 * *(float*)(iVar2 + 0x11c)) - fVar16 * pfVar4[2];
            local_c8 = *(float*)(*ectx + 0x70);
            iVar2 = *param_1;
            local_d0 = local_c8 * *(float*)(iVar2 + 0x344);
            local_cc = *(float*)(iVar2 + 0x348) * local_c8;
            local_c8 = *(float*)(iVar2 + 0x34c) * local_c8;
            pfVar4 = FUN_0099c1a0(local_28, &local_90, &local_d0);
            local_6c = local_ac - pfVar4[0];
            local_68 = local_a8 - pfVar4[1];
            local_64 = local_a4 - pfVar4[2];
        } else {
            local_b0 = *(float*)(*ectx + 0x70);
            iVar3 = *piVar6;
            local_70 = *(float*)(iVar2 + 0x454) * local_b0;
            local_70 = local_70 * local_70;
            local_38 = local_b0 * *(float*)(iVar3 + 0x448);
            local_34 = *(float*)(iVar3 + 0x44c) * local_b0;
            local_30 = *(float*)(iVar3 + 0x450) * local_b0;
            local_b0 = *(float*)(iVar3 + 0x454) * local_b0;
            local_b0 = local_b0 * local_b0;
            fVar13 = (local_68 * local_68 + local_64 * local_64) + local_6c * local_6c;
            local_60 = 1.0f / (fVar13 + 1e-6f);
            fVar17 = *(float*)(iVar3 + 0x45c) * local_64 - *(float*)(iVar3 + 0x460) * local_68;
            fVar18 = local_6c * *(float*)(iVar3 + 0x460) - *(float*)(iVar3 + 0x458) * local_64;
            fVar16 = *(float*)(iVar3 + 0x458) * local_68 - local_6c * *(float*)(iVar3 + 0x45c);
            fVar14 = (((fVar13 + local_70) - local_b0) * local_60) * 0.5f;
            local_80 = fVar14 * fVar14;
            fVar12 = 0.0f;
            local_60 = local_60 * local_70;
            if (local_60 < local_80) {
                if (fVar14 == 0.0f) local_c0 = 0.0f;
                else if (0.0f <= fVar14) local_c0 = 1.0f;
                else local_c0 = -1.0f;
                fVar14 = sqrtf(local_60) * local_c0;
                local_a0 = fVar14;
            } else {
                fVar12 = sqrtf((local_70 - local_80 * fVar13) /
                               (fVar17 * fVar17 + (fVar18 * fVar18 + fVar16 * fVar16)));
                local_a0 = fVar12;
            }
            local_c = fVar14 * local_68 + fVar12 * fVar18;
            local_78 = local_c + local_a8;
            local_8 = fVar14 * local_64 + fVar12 * fVar16;
            local_10 = local_6c * fVar14 + fVar17 * fVar12;
            local_b8 = (pfVar4[1] + local_98) - local_78;
            local_74 = local_8 + local_a4;
            local_7c = local_10 + local_ac;
            local_bc = (pfVar4[0] + local_9c) - local_7c;
            local_b4 = local_20 - local_74;
            pfVar4 = FUN_009ac7a0(&local_90, &local_d0, &local_10, 0);
            local_14 = *(float*)(iVar2 + 0x124);
            fVar12 = *(float*)(iVar2 + 0x118);
            local_70 = pfVar4[0];
            fVar14 = pfVar4[3];
            local_c0 = *(float*)(iVar2 + 0x11c);
            local_a0 = pfVar4[2];
            fVar13 = *(float*)(iVar2 + 0x120);
            fVar16 = pfVar4[1];
            local_90 = ((fVar12 * fVar14 + local_70 * local_14) - local_c0 * local_a0) + fVar13 * fVar16;
            local_8c = ((local_a0 * fVar12 + local_c0 * fVar14) + fVar16 * local_14) - fVar13 * local_70;
            local_4c = (local_a0 * local_14 - fVar16 * fVar12) + fVar13 * fVar14;
            local_88 = local_4c + local_c0 * local_70;
            iVar2 = *param_1;
            local_84 = ((fVar14 * local_14 - fVar12 * local_70) - fVar16 * local_c0) - fVar13 * local_a0;
            local_c8 = *(float*)(*ectx + 0x70);
            local_d0 = local_c8 * *(float*)(iVar2 + 0x344);
            local_cc = *(float*)(iVar2 + 0x348) * local_c8;
            local_c8 = *(float*)(iVar2 + 0x34c) * local_c8;
            pfVar4 = FUN_0099c1a0(local_28, &local_90, &local_d0);
            local_6c = local_ac - pfVar4[0];
            local_68 = local_a8 - pfVar4[1];
            local_64 = local_a4 - pfVar4[2];
            if (local_80 <= local_60) {
                iVar2 = *piVar6;
                pfVar4 = FUN_009ac7a0(&local_48, &local_38, &local_bc, 0);
                fVar12 = pfVar4[0];
                fVar14 = pfVar4[2];
                fVar13 = *(float*)(iVar2 + 0x124);
                fVar16 = pfVar4[1];
                fVar17 = *(float*)(iVar2 + 0x120);
                local_48 = ((fVar12 * fVar13 + *(float*)(iVar2 + 0x118) * pfVar4[3]) -
                            fVar14 * *(float*)(iVar2 + 0x11c)) + fVar16 * fVar17;
                local_44 = ((pfVar4[3] * *(float*)(iVar2 + 0x11c) + fVar13 * fVar16) +
                            *(float*)(iVar2 + 0x118) * fVar14) - fVar12 * fVar17;
                local_4c = (fVar13 * fVar14 - *(float*)(iVar2 + 0x118) * fVar16) + pfVar4[3] * fVar17;
                local_40 = local_4c + fVar12 * *(float*)(iVar2 + 0x11c);
                local_3c = ((fVar13 * pfVar4[3] - fVar12 * *(float*)(iVar2 + 0x118)) -
                            fVar16 * *(float*)(iVar2 + 0x11c)) - fVar17 * pfVar4[2];
                local_c8 = *(float*)(*ectx + 0x70);
                iVar2 = *piVar6;
                local_d0 = local_c8 * *(float*)(iVar2 + 0x344);
                local_cc = *(float*)(iVar2 + 0x348) * local_c8;
                local_c8 = *(float*)(iVar2 + 0x34c) * local_c8;
                pfVar4 = FUN_0099c1a0(local_28, &local_48, &local_d0);
                local_ac = local_7c;
                local_a8 = local_78;
                local_a4 = local_74;
            } else {
                if (0.0f < (local_bc * local_10 + local_b4 * local_8) + local_b8 * local_c) {
                    local_4c = sqrtf(local_b0);
                    pfVar4 = FUN_009a49d0(local_28, &local_10, 0);
                    local_bc = pfVar4[0] * local_4c + local_7c;
                    local_d0 = local_bc - local_7c;
                    local_b8 = pfVar4[1] * local_4c + local_78;
                    local_b4 = pfVar4[2] * local_4c + local_74;
                    local_cc = local_b8 - local_78;
                    local_c8 = local_b4 - local_74;
                    void* uVar5 = FUN_009ac7a0(local_28, &local_38, &local_d0, 0, *piVar6 + 0x118);
                    pfVar4 = FUN_0099c0b0(&local_10, uVar5);
                    local_48 = pfVar4[0];
                    iVar2 = *ectx;
                    local_44 = pfVar4[1];
                    local_40 = pfVar4[2];
                    local_3c = pfVar4[3];
                    iVar3 = *piVar6;
                    local_c8 = *(float*)(iVar2 + 0x70);
                    local_d0 = *(float*)(iVar3 + 0x344) * local_c8;
                    local_cc = *(float*)(iVar3 + 0x348) * local_c8;
                    local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_48, &local_d0);
                    local_ac = local_7c - pfVar4[0];
                    local_a8 = local_78 - pfVar4[1];
                    local_a4 = local_74 - pfVar4[2];
                    iVar3 = *piVar8;
                    local_c8 = *(float*)(iVar2 + 0x70);
                    local_d0 = local_c8 * *(float*)(iVar3 + 0x344);
                    local_cc = *(float*)(iVar3 + 0x348) * local_c8;
                    local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
                    local_9c = local_bc - pfVar4[0];
                    local_98 = local_b8 - pfVar4[1];
                    local_94 = local_b4 - pfVar4[2];
                    skipTail = true;
                } else {
                    void* uVar5 = FUN_009ac7a0(local_28, &local_38, &local_bc, 0, *piVar6 + 0x118);
                    pfVar4 = FUN_0099c0b0(&local_d0, uVar5);
                    local_48 = pfVar4[0];
                    iVar2 = *ectx;
                    local_44 = pfVar4[1];
                    local_40 = pfVar4[2];
                    local_3c = pfVar4[3];
                    iVar3 = *piVar6;
                    local_c8 = *(float*)(iVar2 + 0x70);
                    local_bc = local_c8 * *(float*)(iVar3 + 0x344);
                    local_b8 = *(float*)(iVar3 + 0x348) * local_c8;
                    local_b4 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_5c, &local_d0);
                    local_9c = local_bc - pfVar4[0];
                    local_98 = local_b8 - pfVar4[1];
                    local_94 = local_b4 - pfVar4[2];
                    local_6c = local_7c - local_ac;
                    local_68 = local_78 - local_a8;
                    local_64 = local_74 - local_a4;
                    if (*(int*)(iVar3 + 0x1f8) != local_2c) {
                        FUN_0099c310(local_28, (void*)(iVar3 + 0x118), &local_bc);
                        local_90 = local_7c - local_28[0];
                        local_8c = local_78 - local_28[1];
                        local_84 = local_74 - local_28[2];
                    } else {
                        pfVar4 = FUN_009ac7a0(&local_90, &local_9c, &local_6c, 0);
                        local_90 = ((pfVar4[3] * *(float*)(iVar3 + 0x118) + pfVar4[0] * *(float*)(iVar3 + 0x124)) -
                                    pfVar4[2] * *(float*)(iVar3 + 0x11c)) + pfVar4[1] * *(float*)(iVar3 + 0x120);
                        local_8c = ((pfVar4[2] * *(float*)(iVar3 + 0x118) + pfVar4[1] * *(float*)(iVar3 + 0x124)) +
                                    *(float*)(iVar3 + 0x11c) * pfVar4[3]) - *(float*)(iVar3 + 0x120) * pfVar4[0];
                        local_84 = ((pfVar4[3] * *(float*)(iVar3 + 0x124) - pfVar4[0] * *(float*)(iVar3 + 0x118)) -
                                    pfVar4[1] * *(float*)(iVar3 + 0x11c)) - *(float*)(iVar3 + 0x120) * pfVar4[2];
                    }
                    local_d0 = *(float*)(iVar2 + 0x70) * *(float*)(iVar3 + 0x344);
                    local_cc = *(float*)(iVar3 + 0x348) * local_c8;
                    local_c8 = *(float*)(iVar3 + 0x34c) * local_c8;
                    pfVar4 = FUN_0099c1a0(local_28, &local_90, &local_d0);
                    local_6c = local_7c - pfVar4[0];
                    local_68 = local_78 - pfVar4[1];
                    local_64 = local_74 - pfVar4[2];
                }
            }
            if (!skipTail) {
                local_a8 = local_a8 - pfVar4[1];
                local_ac = local_ac - pfVar4[0];
                local_a4 = local_a4 - pfVar4[2];
            }
        }
    }

    if (*(int*)(*param_1 + 0x1f8) == local_2c) {
        ::FUN_009adfd0((int)ectx, (int)param_1, &local_6c, &local_90);
        ::FUN_009adfd0((int)ectx, (int)piVar8, &local_9c, &local_5c);
        uVar10 = *(unsigned*)(*param_1 + 0x204);
        uVar7 = *(int*)(*param_1 + 0x208) + uVar10;
        if (uVar10 < uVar7) {
            do {
                ((mig_009afda0::blend_pose*)ectx)->EvaluateDependents(uVar10, (int)local_18u, (cSPVector3*)&local_6c, (mig_009afda0::Quaternion*)&local_90);
                uVar10 = uVar10 + 1;
            } while (uVar10 < uVar7);
            return;
        }
    } else {
        ::FUN_009adfd0((int)ectx, (int)param_1, &local_6c, &local_90);
        ::FUN_009adfd0((int)ectx, (int)piVar6, &local_ac, &local_48);
        ::FUN_009adfd0((int)ectx, (int)piVar8, &local_9c, &local_5c);
        uVar10 = *(unsigned*)(*param_1 + 0x204);
        uVar7 = *(int*)(*param_1 + 0x208) + uVar10;
        for (; uVar10 < uVar7; uVar10 = uVar10 + 1) {
            ((mig_009afda0::blend_pose*)ectx)->EvaluateDependents(uVar10, local_2c, (cSPVector3*)&local_6c, (mig_009afda0::Quaternion*)&local_90);
        }
        uVar10 = *(unsigned*)(*piVar6 + 0x204);
        uVar7 = *(int*)(*piVar6 + 0x208) + uVar10;
        for (; uVar10 < uVar7; uVar10 = uVar10 + 1) {
            ((mig_009afda0::blend_pose*)ectx)->EvaluateDependents(uVar10, (int)local_18u, (cSPVector3*)&local_ac, (mig_009afda0::Quaternion*)&local_48);
        }
    }
    return;
}

#undef FUN_0099c1a0
#undef FUN_009ac7a0
#undef FUN_009a49d0
#undef FUN_0099c0b0
#undef FUN_0099c310
}  // namespace mig_009ae7e0

// ===========================================================================
// Migrated from match/slices/s009afda0/s009afda0.cpp
// ===========================================================================
#pragma inline_depth(8)
namespace mig_009afda0 {
extern int DAT_01550aa0;

#define FUN_0099c310 ((void(__cdecl*)(void*, const void*, const void*))&nSPCreatureAnim::QuatRotateInverse)

// @ 0x009AFDA0  poses one bone and its children
void blend_pose::EvaluateNode(unsigned index, float* parentPos, float* parentQuat)
{
    Node_009afda0* node = &mpRoot->mNodes[index];
    if (node->mpData->mTarget < mpRoot->mNodes.size()) {
        mig_009ae7e0::FUN_009ae7e0((int*)this, (int*)node, parentPos, parentQuat);
        return;
    }
    float pos[3];
    float quat[4];
    bool valid = FUN_009ae450((int*)this, (int*)node, pos, quat);
    if (!valid && node->mpData->mFollowTarget) {
        FUN_009add80((const Quaternion*)parentQuat, (mig_009afda0::blend_pose*)this, (const cSPVector3*)parentPos, (mig_009afda0::Node_009afda0*)node, (cSPVector3*)pos, (Quaternion*)quat);
        valid = true;
    }
    if (valid)
        FUN_009adfd0((int)this, (int)node, pos, quat);
    const NodeData_009afda0* data = node->mpData;
    for (unsigned i = data->mFirstChild, last = i + data->mChildCount; i < last; ++i)
        EvaluateNode(i, pos, quat);
}

// the frame `index` of a baked animation: 0x54 bytes and 8 for each channel
static __forceinline const BakedFrame_009afda0* Frame_009afda0(const nSPCreatureAnim::baked_animation_s009ac530* animation, int index)
{
    return (const BakedFrame_009afda0*)((const char*)animation->mpData + 0x38 + (animation->mpData->mChannels * 8 + 0x54) * index);
}
}  // namespace mig_009afda0

// @ 0x009AFE90  poses the bodies of a creature from the two frames around `time`.
void nSPCreatureAnim::baked_animation_s009ac530::EvaluateBodyState(float time, creature_instance_data* instance, bool blendIn,
                                                                   float keep, float weight)
{
    using namespace mig_009afda0;
    Creature_009afda0* const creature = (Creature_009afda0*)instance;
    mID = g_bakedAnimIdCounter++;
    const unsigned count = creature->mNodes.size();
    if (mpData == 0)
        return;

    const float duration = mpData->mScale;
    const float positive = time > 0.0f ? time : 0.0f;
    time = positive > duration ? duration : positive;

    blend_pose pose;
    {
        Vector3 origin;
        {
            Vector3 up;
            FUN_0099c310(&origin, &creature->mOrientation,
                         ((CA::Creature*)creature)->workspace_origin_for((CA::Vec3*)&up, creature->Position()));
        }
        const float scale = creature->mScale;
        float blend = 0.0f;
        int first, next;
        GetFrameRange(time, &first, &next);
        const BakedFrame_009afda0* frame = Frame_009afda0(this, first);
        const BakedFrame_009afda0* nextFrame = frame;
        if (first != next) {
            nextFrame = Frame_009afda0(this, next);
            blend = (time - frame->mTime) / (nextFrame->mTime - frame->mTime);
        }
        pose.mpRoot = creature;
        pose.mpSelf = this;
        pose.mpFrame = frame;
        pose.mpNextFrame = nextFrame;
        pose.mBlend = blend;
        pose.mKeep = keep;
        pose.mWeight = weight;
        pose.mBlendIn = blendIn;
        pose.mOrigin.x = origin.x;
        pose.mOrigin.y = origin.y;
        pose.mOrigin.z = origin.z;
        pose.mScale = scale;
        pose.mChannel = 0;
    }

    if (DAT_01550aa0 != 0) {
        Quaternion rotation;
        rotation.x = 0.0f;
        rotation.y = 0.0f;
        rotation.z = 0.0f;
        rotation.w = 1.0f;
        Vector3 position;
        position.x = position.y = position.z = 0.0f;
        pose.EvaluateNode(0, &position.x, &rotation.x);
        return;
    }
    for (unsigned i = 0; i < count; ++i) {
        Node_009afda0* node = &creature->mNodes[i];
        Vector3 position;
        Quaternion rotation;
        FUN_009adb30((int*)&pose, &position.x, 0, &rotation.x);
        FUN_009adfd0((int)&pose, (int)node, &position.x, &rotation.x);
    }
}

#undef FUN_0099c310
#pragma inline_depth()

namespace mig_009ae7e0 {
int DAT_01550aa4 = 1;   // 0x01550aa4
}
namespace mig_009afda0 {
int DAT_01550aa0 = 1;   // 0x01550aa0
}

#undef FUN_0099cae0

// @ 0x009b0280
void __cdecl nSPCreatureAnim::MirrorSagittalContextTarget(uint32_t* src, uint32_t* dst)
{

  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];

  uint32_t f = src[0] & 0x2000c;
  switch (f) {
  case 4:
    f = 8;
    break;
  case 8:
    f = 4;
    break;
  case 0x20000:
    f = 0x20004;
    break;
  case 0x20004:
    f = 0x20000;
    break;
  }
  dst[0] = (dst[0] & 0xfffdfff3) | f;

  uint32_t g = src[0] & 0xe000;
  switch (g) {
  case 0x2000:
    g = 0x4000;
    break;
  case 0x4000:
    g = 0x2000;
    break;
  }

  dst[0] = (dst[0] & 0xffff1fff) | g;
}

// ---- items of slice s009b1d80 begin
namespace nSPCreatureAnim {

// stand-ins from slice s009b1d80 (no canonical header defines these)
struct Elem_s009b1d80;

struct BoneVector_s009b1d80 {
    Elem_s009b1d80* mpBegin;
    Elem_s009b1d80* mpEnd;
    int size() const;
    Elem_s009b1d80& operator[](int i) const;
};

struct Mgr_s009b1d80 {
    uint8_t pad000[0x384];
    BoneVector_s009b1d80 bones;    // +0x384
};

struct Msg_s009b1d80 {
    uint32_t code;
    uint32_t f04;
    int      handle;
};

struct Arr_s009b1d80 {
    bool FUN_009b30e0(int handle);
};

struct Elem_s009b1d80 {
    uint8_t pad000[0x150];
    uint8_t pad150[0x04];
    uint8_t flags154;
    uint8_t pad155[0x1f8 - 0x155];
    int     f1f8;
    int     f1fc;
    uint8_t pad200[0x204 - 0x200];
    int     f204;
    int     f208;
    int     f20c;
    int     f210;
    Elem_s009b1d80* f214;
    uint8_t pad218[0x468 - 0x218];
};

struct creature_bone_node_s009b05b0;
void __cdecl FUN_009b05b0(creature_bone_node_s009b05b0* node, uint32_t* out, uint32_t* count);

// Adds a bone to the list, unless the list has it already (0x009b0320, which retail's compiler also expanded in the loops).
static void AddUnique(int* list, uint32_t* count, int bone)
{
    const uint32_t n = *count;
    for (uint32_t i = 0; i < n; ++i) {
        if (list[i] == bone)
            return;
    }
    list[n] = bone;
    ++*count;
}

__forceinline int BoneVector_s009b1d80::size() const { return (int)(mpEnd - mpBegin); }
__forceinline Elem_s009b1d80& BoneVector_s009b1d80::operator[](int i) const { return mpBegin[i]; }
static __forceinline bool HasCap(Elem_s009b1d80& bone, const Msg_s009b1d80* target) { return ((Arr_s009b1d80*)&bone.pad150)->FUN_009b30e0(target->handle); }

// @ 0x009b1d80
// The bones that a context target means, seen from one bone: a bone further along the chain of parents, the whole chain,
// or the bones of the group that can do what the target asks for.  The bone itself, last in the list, is taken out first.
void FUN_009b1d80(int* list, uint32_t* count, Mgr_s009b1d80* data, Elem_s009b1d80* bone, Msg_s009b1d80* target)
{
    const int numBones = data->bones.size();
    int first = bone->f1f8;
    switch (target->code & 0x801c00) {
    case 0x400: {
        int i = bone->f1f8;
        if (i >= 0 && i < numBones) {
            int steps = 0;
            --*count;
            int before = i, middle = i;
            while (i >= 0 && i < numBones && !(data->bones[i].flags154 & 8)) {
                if (steps % 2 != 0) {
                    before = middle;
                    middle = data->bones[middle].f1fc;
                }
                i = data->bones[i].f1fc;
                ++steps;
            }
            if (steps % 2 == 0)
                AddUnique(list, count, before);
            else
                AddUnique(list, count, middle);
        }
        break;
    }
    case 0x800: {
        int i = bone->f1fc;
        if (i >= 0 && i < numBones) {
            int steps = 0;
            --*count;
            int last = i, before = i;
            while (i >= 0 && i < numBones && !(data->bones[i].flags154 & 8)) {
                before = last;
                last = i;
                i = data->bones[i].f1fc;
                ++steps;
            }
            if (steps >= 3)
                AddUnique(list, count, before);
            else
                AddUnique(list, count, last);
        }
        break;
    }
    case 0xc00: {
        int i = bone->f1fc;
        if (i >= 0 && i < numBones) {
            --*count;
            int last = i;
            while (i >= 0 && i < numBones && !(data->bones[i].flags154 & 8)) {
                last = i;
                i = data->bones[i].f1fc;
            }
            AddUnique(list, count, last);
        }
        break;
    }
    case 0x1000: {
        int i = bone->f1fc;
        if (i >= 0 && i < numBones) {
            --*count;
            while (i >= 0 && i < numBones && !(data->bones[i].flags154 & 8))
                i = data->bones[i].f1fc;
            AddUnique(list, count, i);
        }
        break;
    }
    case 0x1400: {
        int i = bone->f1fc;
        while (i >= 0 && i < numBones && !(data->bones[i].flags154 & 8)) {
            AddUnique(list, count, i);
            i = data->bones[i].f1fc;
        }
        break;
    }
    case 0x1800: {
        --*count;
        Elem_s009b1d80* group = bone;
        Elem_s009b1d80* const owner = bone->f214;
        if (owner && owner->f210 == bone->f210)
            group = owner;
        else if (HasCap(*bone, target))
            AddUnique(list, count, first);
        int i = group->f204;
        const int end = group->f20c + i;
        for (; i != end; ++i) {
            if (HasCap(data->bones[i], target))
                AddUnique(list, count, i);
        }
        break;
    }
    case 0x800000:
        --*count;
        if (bone->f214 && bone->f214->f210 == bone->f210)
            bone = bone->f214;
        FUN_009b05b0(reinterpret_cast<creature_bone_node_s009b05b0*>(bone), reinterpret_cast<uint32_t*>(list), count);
        break;
    case 0x1c00:
    case 0x800400: {
        --*count;
        Elem_s009b1d80* const owner = bone->f214;
        if (!owner)
            break;
        Elem_s009b1d80* const root = owner->f214;
        if (!root)
            break;
        int previous = bone->f1fc;
        int next = root->f1f8;
        const bool withGroups = (target->code & 0x801c00) == 0x800400;
        while (next != -1) {
            const int k = next;
            Elem_s009b1d80& link = data->bones[k];
            if (HasCap(link, target))
                AddUnique(list, count, k);
            int i = link.f204;
            const int end = link.f208 + i;
            for (; i != end; ++i) {
                if (i != previous) {
                    Elem_s009b1d80& child = data->bones[i];
                    if (HasCap(child, target))
                        AddUnique(list, count, i);
                    if (withGroups) {
                        int j = child.f204;
                        const int groupEnd = child.f20c + j;
                        for (; j != groupEnd; ++j) {
                            if (HasCap(data->bones[j], target))
                                AddUnique(list, count, j);
                        }
                    }
                }
            }
            previous = next;
            next = link.f1fc;
        }
        break;
    }
    }
}

}  // namespace nSPCreatureAnim
// ---- items of slice s009b1d80 end

// ---- items of slice s009b2340 begin
namespace nSPCreatureAnim {

// Retail-layout stand-ins from the 0x009b2340 slice.  The generated headers re-laid these classes from the dev PDB
// (unverified in retail), so their offsets differ from the retail ones this query walks; keep the slice's layout under
// stand-in names rather than defining a second copy of a header class.
struct vector_3_s009b2340 {
  float x, y, z;
  vector_3_s009b2340() {}
  vector_3_s009b2340(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
  vector_3_s009b2340(const vector_3_s009b2340& v) : x(v.x), y(v.y), z(v.z) {}
  vector_3_s009b2340& operator=(const vector_3_s009b2340& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

inline float rmin_s009b2340(float a, float b) { return (a < b) ? a : b; }
inline float rmax_s009b2340(float a, float b) { return (a > b) ? a : b; }
inline vector_3_s009b2340 vmin_s009b2340(const vector_3_s009b2340& a, const vector_3_s009b2340& b) {
  vector_3_s009b2340 r;
  r.x = rmin_s009b2340(a.x, b.x);
  r.y = rmin_s009b2340(a.y, b.y);
  r.z = rmin_s009b2340(a.z, b.z);
  return r;
}
inline vector_3_s009b2340 vmax_s009b2340(const vector_3_s009b2340& a, const vector_3_s009b2340& b) {
  vector_3_s009b2340 r;
  r.x = rmax_s009b2340(a.x, b.x);
  r.y = rmax_s009b2340(a.y, b.y);
  r.z = rmax_s009b2340(a.z, b.z);
  return r;
}

// creature_part_caps lives at +8 of this holder; GetCapCreature looks a FOURCC up in NameFOURCCs[32]
// (0-terminated) and returns Values[i], or the default if absent.  Retail 0x009b3050 (thiscall).
struct creature_part_caps_holder {
  unsigned long mFlags;                        // +0x00: OR of flags for all listed caps
  unsigned long mFlagsOn;                      // +0x04: OR of flags for enabled caps
  unsigned long mNames[32];                    // +0x08: FOURCC list (0-terminated)
  bool mValues[32];                            // +0x88: per-slot enabled byte

  bool GetCapCreature(unsigned long fourcc, bool bDefault) const;  // 0x009b3050
};

struct creature_body_static_data_s009b2340 {            // retail size 0x468
  char pad_000[0x10c];
  vector_3_s009b2340 rest_center__SCALABLE;              // +0x10c
  char pad_118[0x138 - 0x118];
  vector_3_s009b2340 local_half_extents__SCALABLE;       // +0x138
  char pad_144[0x150 - 0x144];
  creature_part_caps_holder caps;              // +0x150 (size 0xa8)
  char pad_1f8[0x210 - 0x1f8];
  unsigned long context_flags;                           // +0x210 (retail-only; masked with 0x610300)
  char pad_214[0x468 - 0x214];
};

struct creature_body_vector_s009b2340 {
  creature_body_static_data_s009b2340* mpBegin;          // +0x384
  creature_body_static_data_s009b2340* mpEnd;            // +0x388
  creature_body_static_data_s009b2340* mpCapacity;
  unsigned long size() const { return (unsigned long)(mpEnd - mpBegin); }
  const creature_body_static_data_s009b2340& operator[](unsigned long i) const { return mpBegin[i]; }
};

struct creature_static_data_s009b2340 {
  char pad_000[0x360];
  float local_aabb_origin_z;                   // +0x360
  char pad_364[0x36c - 0x364];
  float local_aabb_extent_z;                   // +0x36c
  char pad_370[0x384 - 0x370];
  creature_body_vector_s009b2340 Bodies;       // +0x384
};

inline int FixedUpmult_s009b2340(float f) {
  __m128 v;
  v.m128_f32[0] = f * 100.0f;
  const int n = _mm_cvtss_si32(v);
  return _mm_ucomilt_ss(v, _mm_cvtsi32_ss(v, n)) ? n - 1 : n;
}
inline unsigned long min_s009b2340(unsigned long a, unsigned long b) { return (b < a) ? b : a; }

}  // namespace nSPCreatureAnim
// ---- items of slice s009b2340 end

namespace nSPCreatureAnim {

// @ 0x009b2340
unsigned long __cdecl EvaluateContextTargetQuery(unsigned long* pResult, unsigned long nMaxResults,
                                          const creature_static_data_s009b2340& data, const context_target& target_in,
                                          unsigned long bMirror, bool bNoRecurse) {
  unsigned long result[256];
  const unsigned long numBodies = data.Bodies.size();
  context_target target = target_in;
  if (bMirror)
    MirrorSagittalContextTarget((uint32_t*)&target_in, (uint32_t*)&target);

  const unsigned long type = target.TypeAndFlags & 0x100003;
  unsigned long nResult = 0;
  switch (type) {
  case 1:
  case 0x100000:
  case 0x100001:
    result[0] = 0;
    nResult = 1;
    break;
  case 0:
  case 3:
  case 0x100002: {
    vector_3_s009b2340 bbMin(FLT_MAX, FLT_MAX, FLT_MAX);
    vector_3_s009b2340 bbMax(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    bool bNeedBounds = false;
    const unsigned long xMode = target.TypeAndFlags & 0x2000c;
    switch (xMode) {
    case 0x20000:
    case 0x20004:
    case 0x20008:
      bNeedBounds = true;
    }
    const unsigned long yMode = target.TypeAndFlags & 0x40030;
    switch (yMode) {
    case 0x40000:
    case 0x40010:
    case 0x40020:
      bNeedBounds = true;
    }
    const unsigned long zMode = target.TypeAndFlags & 0x800c0;
    switch (zMode) {
    case 0x80000:
    case 0x80040:
    case 0x80080:
      bNeedBounds = true;
    }
    if (bNeedBounds) {
      for (unsigned long i = 0; i < numBodies; ++i) {
        const creature_body_static_data_s009b2340& body = data.Bodies[i];
        if (type == 0x100002 || body.caps.GetCapCreature(target.Query, false)) {
          bbMin = vmin_s009b2340(bbMin, body.rest_center__SCALABLE);
          bbMax = vmax_s009b2340(bbMax, body.rest_center__SCALABLE);
        }
      }
    }

    for (unsigned long i = 0; i < numBodies; ++i) {
      const creature_body_static_data_s009b2340& body = data.Bodies[i];
      if (!(type == 0x100002 || body.caps.GetCapCreature(target.Query, false) || (type == 3 && i == target.Query)))
        continue;

      const vector_3_s009b2340& c = body.rest_center__SCALABLE;
      const vector_3_s009b2340& h = body.local_half_extents__SCALABLE;
      const float radius = (h.z + h.y + h.x) * 0.15f;
      bool bReject = false;

      switch (xMode) {
      case 0:
        break;  // no constraint on this axis
      case 0xc:
        if (!(fabs(c.x) - radius <= 0.0)) bReject = true;
        break;
      case 4:
        if (!(c.x >= -radius)) bReject = true;
        break;
      case 8:
        if (!(c.x <= radius)) bReject = true;
        break;
      case 0x20000:
        if (FixedUpmult_s009b2340(c.x) < FixedUpmult_s009b2340(bbMax.x - (bbMax.x - bbMin.x) * 0.525f)) bReject = true;
        break;
      case 0x20004:
        if (FixedUpmult_s009b2340(c.x) > FixedUpmult_s009b2340((bbMax.x - bbMin.x) * 0.525f + bbMin.x)) bReject = true;
        break;
      case 0x20008:
        if (abs(FixedUpmult_s009b2340(c.x - ((bbMax.x - bbMin.x) * 0.5f + bbMin.x))) > 10) bReject = true;
        break;
      }

      switch (yMode) {
      case 0:
        break;  // no constraint on this axis
      case 0x30:
        if (!(fabs(c.y) - radius <= 0.0)) bReject = true;
        break;
      case 0x10:
        if (!(c.y <= 0.0f)) bReject = true;
        break;
      case 0x20:
        if (!(c.y >= 0.0f)) bReject = true;
        break;
      case 0x40000:
        if (FixedUpmult_s009b2340(c.y) > FixedUpmult_s009b2340((bbMax.y - bbMin.y) * 0.525f + bbMin.y)) bReject = true;
        break;
      case 0x40010:
        if (FixedUpmult_s009b2340(c.y) < FixedUpmult_s009b2340(bbMax.y - (bbMax.y - bbMin.y) * 0.525f)) bReject = true;
        break;
      case 0x40020:
        if (abs(FixedUpmult_s009b2340(c.y - ((bbMax.y - bbMin.y) * 0.5f + bbMin.y))) > 10) bReject = true;
        break;
      }

      const float midZ = data.local_aabb_extent_z * 0.5f + data.local_aabb_origin_z;
      switch (zMode) {
      case 0:
        break;  // no constraint on this axis
      case 0xc0:
        if (!(fabs(c.z - midZ) <= radius)) bReject = true;
        break;
      case 0x40:
        if (!(c.z >= midZ)) bReject = true;
        break;
      case 0x80:
        if (!(c.z <= midZ)) bReject = true;
        break;
      case 0x80000:
        if (FixedUpmult_s009b2340(c.z) < FixedUpmult_s009b2340(bbMax.z - (bbMax.z - bbMin.z) * 0.525f)) bReject = true;
        break;
      case 0x80040:
        if (FixedUpmult_s009b2340(c.z) > FixedUpmult_s009b2340((bbMax.z - bbMin.z) * 0.525f + bbMin.z)) bReject = true;
        break;
      case 0x80080:
        if (abs(FixedUpmult_s009b2340(c.z - ((bbMax.z - bbMin.z) * 0.5f + bbMin.z))) > 10) bReject = true;
        break;
      }

      const unsigned long flags = target.TypeAndFlags;
      if ((flags & 0x610300) != 0 && (body.context_flags & flags & 0x610300) != body.context_flags)
        continue;
      if (bReject)
        continue;

      if (nResult == 0) {
        result[0] = i;
        nResult = 1;
      } else {
        switch (flags & 0xe000) {
        case 0:
          result[nResult++] = i;
          break;
        case 0x2000:
          if (c.x > data.Bodies[result[0]].rest_center__SCALABLE.x) result[nResult - 1] = i;
          break;
        case 0x4000:
          if (data.Bodies[result[0]].rest_center__SCALABLE.x > c.x) result[nResult - 1] = i;
          break;
        case 0x6000:
          if (data.Bodies[result[0]].rest_center__SCALABLE.y > c.y) result[nResult - 1] = i;
          break;
        case 0x8000:
          if (c.y > data.Bodies[result[0]].rest_center__SCALABLE.y) result[nResult - 1] = i;
          break;
        case 0xa000:
          if (c.z > data.Bodies[result[0]].rest_center__SCALABLE.z) result[nResult - 1] = i;
          break;
        case 0xc000:
          if (data.Bodies[result[0]].rest_center__SCALABLE.z > c.z) result[nResult - 1] = i;
          break;
        }
      }
      if (!bNoRecurse)
        // 0x009b1d80 (cdecl, 5 args): called for each accepted body unless bNoRecurse.
        FUN_009b1d80(reinterpret_cast<int*>(result), reinterpret_cast<uint32_t*>(&nResult),
                     reinterpret_cast<Mgr_s009b1d80*>(const_cast<creature_static_data_s009b2340*>(&data)),
                     reinterpret_cast<Elem_s009b1d80*>(const_cast<creature_body_static_data_s009b2340*>(&body)),
                     reinterpret_cast<Msg_s009b1d80*>(const_cast<context_target*>(&target)));
    }
    break;
  }
  }

  const unsigned long n = min_s009b2340(nMaxResults, nResult);
  if (n != 0 && pResult != 0)
    memcpy(pResult, result, n * sizeof(unsigned long));
  return n;
}

}  // namespace nSPCreatureAnim
