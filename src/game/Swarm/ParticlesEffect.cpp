// src/game/Swarm/ParticlesEffect.cpp -- split out of _at_00a90000.cpp. File name from evidence: dev build: cParticlesEffect is in Swarm/ParticlesEffect.obj (36 of 36 methods).
// Object file: Swarm/_at_00a90000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00a89680();
extern "C" void FUN_00a8bf10();
extern "C" void FUN_00a8cc00();
extern "C" void FUN_00a93880();
extern "C" void FUN_00a94fb0();
extern "C" void FUN_00a954b0();
extern "C" void FUN_00a95d30();
extern "C" void FUN_00a96520();
extern "C" char g_13ef094[];
extern "C" char g_13f21d4[];
extern "C" char g_14586d4[];
extern "C" char g_14586d8[];
extern "C" char g_1458714[];

#include "game/types.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include <math.h>
#include "sse_helpers.h"
#include <xmmintrin.h>
#include <stdlib.h>
#include <intrin.h>
#include "EA/ArgScript/cArguments.h"
#include <string.h>
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/SwarmMath.h"
struct MatX {  // defined in SPEngine/_at_006b0000.cpp
    void Rotate(float);  // 0x006b9050
};
namespace SP {
struct cTransform {  // defined in SPEngine/SPAppGameModelDescription.cpp
    void RotateZ(float);  // 0x007d1ac0
}; }
void FUN_00a81b80(float*, float*);  // 0x00a81b80
struct cSPVector3;
struct Matrix3;
void BuildBasisMode3(const cSPVector3* inV, Matrix3* outV);  // 0x00a818f0
void BuildBasisMode2(const cSPVector3* inV, Matrix3* outV);  // 0x00a81a20
namespace SP { rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& mat, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }   // 0x004a9b40

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl operator_delete(void* p);                                       // 0x00f47380
extern float g16786dc, g16786e0, g16786e4;         // 0x016786dc/e0/e4 colour bases

// ---- items of slice s00a9ce00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kDegToRad;                           // 0x01678ffc
struct Vector3_s00a9_ce00 {
  float x, y, z;
  Vector3_s00a9_ce00() {}
  Vector3_s00a9_ce00(float a, float b, float c) : x(a), y(b), z(c) {}
  Vector3_s00a9_ce00(const Vector3_s00a9_ce00& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix33_s00a9_ce00 {
  float m[3][3];
  Matrix33_s00a9_ce00() {}
  Matrix33_s00a9_ce00(const Matrix33_s00a9_ce00& o) { reinterpret_cast<rw::math::fpu::Matrix33Template<float, 0>*>(this)->Assign(reinterpret_cast<const rw::math::fpu::Matrix33Template<float, 0>&>(o)); }   // @ 0x41cb40
};
struct Quat {
  float x, y, z, w;
};
template <typename T>
struct CurveVector {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mAllocator[2];
  size_t size() const { return (size_t)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};
struct Wiggle {
  float f[7];
};
struct FxSub {
  uint32_t mWords[13];
};
struct PathView {
  void* mpBegin;                                      // +0x00
  void* mpEnd;                                        // +0x04
};
struct SwarmPath {
  PathView mMain;                                     // +0x00
  uint32_t mUnknown08[5];                             // +0x08
  PathView mAlt;                                      // +0x1c
  uint32_t mUnknown24[3];                             // +0x24
};
extern const float kOriginX;                            // 0x01678f44  0.0f
extern const float kOriginY;                            // 0x01678f48  0.0f
extern const float kOriginZ;                            // 0x01678f4c  0.0f
extern const Matrix33_s00a9_ce00 kTransformIdentity;               // 0x01679010
struct cTransform_s00a9_ce00 {
  uint16_t mFlags;                                      // +0x00
  uint16_t mModCount;                                   // +0x02
  Vector3_s00a9_ce00 mOffset;                                      // +0x04
  float mScale;                                         // +0x10
  Matrix33_s00a9_ce00 mRotation;                                   // +0x14
  cTransform_s00a9_ce00()
      : mModCount(0), mFlags(0), mOffset(kOriginX, kOriginY, kOriginZ), mRotation(kTransformIdentity) {}
  void SetScale(float scale) { mScale = scale; ++mModCount; }
  void SetRotation(const Matrix33_s00a9_ce00& rotation) { mRotation = rotation; mFlags |= 2; ++mModCount; }
  void SetOffset(const Vector3_s00a9_ce00& offset) { mOffset = offset; mFlags |= 4; ++mModCount; }
  void PreRotateX(float angle);                         // @ 0x005a2d90
};
struct cSPTransform_s00a9_ce00 {
  void operator=(const cTransform_s00a9_ce00& t);                  // @ 0x00537dc0
};
struct cParticlesDescription_s00a9_ce00 {
  uint32_t mFlags00;                                    // +0x000
  uint32_t mFlags04;                                    // +0x004
  uint32_t mFlags08;                                    // +0x008 bits 25 (path), 23 (attractor), 20 (sub-curves), 12 (collision)
  uint32_t mFlags;                                      // +0x00c bit 2: particle carries an orientation quaternion
  uint32_t pad10[(0x7c - 0x10) / 4];
  float mRateCurveTime;                                 // +0x07c
  uint32_t pad80[(0x9c - 0x80) / 4];
  CurveVector<float> mRotXCurve;                        // +0x09c (PreRotateX)
  CurveVector<float> mRotYCurve;                        // +0x0b0 (RotateY)
  CurveVector<float> mRotZCurve;                        // +0x0c4 (RotateZ)
  uint32_t padD8[(0xe4 - 0xd8) / 4];
  float mRotXOffset;                                    // +0x0e4
  float mRotYOffset;                                    // +0x0e8
  float mRotZOffset;                                    // +0x0ec
  uint32_t padF0[(0x134 - 0xf0) / 4];
  uint8_t mAlignMode;                                   // +0x134 (2..4 = align an axis to the velocity)
  uint8_t pad135[3];
  uint32_t pad138[(0x144 - 0x138) / 4];
  Vector3_s00a9_ce00 mOffset144;                                   // +0x144 acceleration offset
  uint32_t pad150[(0x168 - 0x150) / 4];
  float mDrag168;                                       // +0x168 velocity damping
  uint32_t pad16c[(0x170 - 0x16c) / 4];
  CurveVector<Wiggle> mWiggles;                         // +0x170
  uint32_t pad184[(0x200 - 0x184) / 4];
  FxSub mSubs[2];                                       // +0x200, +0x234 curve/sub-state blocks
  uint32_t pad268[(0x274 - 0x268) / 4];
  float mAlignLag;                                      // +0x274 (>0: smooth the spin angle)
  float mAlignSpin;                                     // +0x278
  float mSpinDamping;                                   // +0x27c
  uint32_t pad280[(0x28c - 0x280) / 4];
  SwarmPath mPath28c;                                   // +0x28c
  float mPathSpeed;                                     // +0x2bc
};
struct cParticle_s00a9_ce00 {
  uint32_t mNodeNext;                                   // +0x00
  uint32_t mNodePrev;                                   // +0x04
  float mAge;                                           // +0x08
  float mLife;                                          // +0x0c
  Vector3_s00a9_ce00 mPosition;                                    // +0x10
  Vector3_s00a9_ce00 mVelocity;                                    // +0x1c
  uint32_t pad28[(0x44 - 0x28) / 4];
  float mSpin;                                          // +0x44
  float mRotation;                                      // +0x48 (-999 = unset)
  EA::Swarm::cRWState mState4c;                                     // +0x4c
  EA::Swarm::cRWState mState64;                                     // +0x64
  uint32_t pad7c;                                       // +0x7c
  Quat mOrientation;                                    // +0x80
  uint32_t pad90[1];
  float mRotZVary;                                      // +0x94
  float mRotXVary;                                      // +0x98
  float mRotYVary;                                      // +0x9c
};
Vector3_s00a9_ce00* __cdecl RotateByQuat(Vector3_s00a9_ce00* out, const Vector3_s00a9_ce00* v, const Quat* q);   // @ 0x0059aed0
extern "C" float __cdecl FUN_00a9af40(const Matrix33_s00a9_ce00* m) throw(...);                                   // @ 0x00a9af40
void __cdecl WigglePoint(float time, const CurveVector<Wiggle>* wiggles, const Vector3_s00a9_ce00* center,
                         Vector3_s00a9_ce00* pos);                                         // @ 0x00a9aff0
static __forceinline bool HasBit(const uint32_t& flags, int bit) { return ((flags >> bit) & 1) != 0; }
static __forceinline bool AlignsToVelocity(uint8_t mode)
{
    if (mode < 2)
        return false;
    if (mode > 4)
        return false;
    return true;
}
static __forceinline float Lerp(const float& a, const float& b, float t) { return (b - a) * t + a; }
// The value of a rotation curve at t, with the particle's own factor for it.
static __forceinline void SampleRotation(float& vary, const float& varySource, float& value, const CurveVector<float>& v, float t)
{
    const size_t last = v.size() - 1;
    if (last == 0)
    {
        value = v.mpBegin[0];
        vary = varySource;
        return;
    }
    const float place = (float)last * t;
    const int i = SseTruncToInt(place);
    const float frac = place - (float)i;
    if (frac > 0.0f)
    {
        value = Lerp(v.mpBegin[i], v.mpBegin[i + 1], frac);
        vary = varySource;
    }
    else
    {
        value = v.mpBegin[i];
        vary = varySource;
    }
}
// The same for the last curve, which also picks up the description the wiggles are read from.
static __forceinline void SampleLastRotation(float& vary, const float& varySource, float& value, const cParticlesDescription_s00a9_ce00*& desc,
                                             const cParticlesDescription_s00a9_ce00* const& source, const CurveVector<float>& v, float t)
{
    const size_t last = v.size() - 1;
    if (last == 0)
    {
        value = v.mpBegin[0];
        vary = varySource;
        desc = source;
        return;
    }
    const float place = (float)last * t;
    const int i = SseTruncToInt(place);
    const float frac = place - (float)i;
    if (frac > 0.0f)
    {
        value = Lerp(v.mpBegin[i], v.mpBegin[i + 1], frac);
        vary = varySource;
        desc = source;
    }
    else
    {
        value = v.mpBegin[i];
        vary = varySource;
        desc = source;
    }
}
static __forceinline void Conjugate(Quat& r, const Quat& q)
{
    r.x = -q.x;
    r.y = -q.y;
    r.z = -q.z;
    r.w = q.w;
}
static __forceinline float LengthOf(const Vector3_s00a9_ce00& v)
{
    return (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x);
}
static __forceinline void Multiply(Matrix33_s00a9_ce00& r, const Matrix33_s00a9_ce00& a, const Matrix33_s00a9_ce00& b)
{
    { float* const o = r.m[0]; const float* const v = a.m[0];
    o[0] = v[2] * b.m[2][0] + v[1] * b.m[1][0] + v[0] * b.m[0][0];
    o[1] = v[2] * b.m[2][1] + v[1] * b.m[1][1] + v[0] * b.m[0][1];
    o[2] = v[2] * b.m[2][2] + v[1] * b.m[1][2] + v[0] * b.m[0][2]; }
    { float* const o = r.m[1]; const float* const v = a.m[1];
    o[0] = v[2] * b.m[2][0] + v[1] * b.m[1][0] + v[0] * b.m[0][0];
    o[1] = v[2] * b.m[2][1] + v[1] * b.m[1][1] + v[0] * b.m[0][1];
    o[2] = v[2] * b.m[2][2] + v[1] * b.m[1][2] + v[0] * b.m[0][2]; }
    { float* const o = r.m[2]; const float* const v = a.m[2];
    o[0] = v[2] * b.m[2][0] + v[1] * b.m[1][0] + v[0] * b.m[0][0];
    o[1] = v[2] * b.m[2][1] + v[1] * b.m[1][1] + v[0] * b.m[0][1];
    o[2] = v[2] * b.m[2][2] + v[1] * b.m[1][2] + v[0] * b.m[0][2]; }
}
struct cParticlesEffect_s00a9_ce00 {
  uint32_t pad00[3];
  cParticlesDescription_s00a9_ce00* mDesc;                         // +0x00c
  uint32_t pad10[(0x34 - 0x10) / 4];
  Vector3_s00a9_ce00 mCenter;                                      // +0x034
  uint32_t pad40[(0xa0 - 0x40) / 4];
  double mOverallTime;                                  // +0x0a0

  void BuildParticleTransform(cParticle_s00a9_ce00* p, float t, float size, Vector3_s00a9_ce00* pos,
                              cSPTransform_s00a9_ce00* out);       // @ 0x00a9ce00
};
// ---- items of slice s00a9ce00 end

// @ 0x00a9ce00
void cParticlesEffect_s00a9_ce00::BuildParticleTransform(cParticle_s00a9_ce00* p, float t, float size, Vector3_s00a9_ce00* pos, cSPTransform_s00a9_ce00* out)
{
    cTransform_s00a9_ce00 tr;
    Matrix33_s00a9_ce00 q;
    const cParticlesDescription_s00a9_ce00* d = mDesc;
    const uint8_t mode = d->mAlignMode;
    tr.SetScale(size);
    if (AlignsToVelocity(mode)) {
        Matrix33_s00a9_ce00 m(kTransformIdentity);
        Vector3_s00a9_ce00 v(p->mVelocity);
        const float len = LengthOf(v);
        if (len > 0.0001f) {
            const float x = v.x;
            const float inv = 1.0f / len;
            v.x = x * inv;
            v.y *= inv;
            v.z *= inv;
        } else {
            v.x *= 10000.0f;
            v.y *= 10000.0f;
            v.z *= 10000.0f;
            (&v.x)[mDesc->mAlignMode - 2] = (1.0f - len * 10000.0f) + (&v.x)[mDesc->mAlignMode - 2];
        }
        d = mDesc;
        if (HasBit(d->mFlags, 2)) {
            Quat q;
            Conjugate(q, p->mOrientation);
            Vector3_s00a9_ce00 tmp;
            v = *RotateByQuat(&tmp, &v, &q);
        }
        switch (d->mAlignMode) {
        case 2: BuildBasisMode2((const cSPVector3*)&v, (Matrix3*)&m); break;
        case 3: BuildBasisMode3((const cSPVector3*)&v, (Matrix3*)&m); break;
        case 4: FUN_00a81b80((float*)&v, (float*)&m); break;
        }
        tr.mRotation = m;
        const float lag = mDesc->mAlignLag;
        tr.mFlags |= 2;
        ++tr.mModCount;
        if (lag > 0.0f) {
            const float cur = FUN_00a9af40(&m);
            float old = p->mRotation;
            float target;
            if (old == -999.0f) {
                target = cur;
            } else {
                if (cur < old - 0.5f)
                    old -= 1.0f;
                else if (cur > old + 0.5f)
                    old += 1.0f;
                target = (cur - old) / lag * 0.06666667f + old;
            }
            ((SP::cTransform*)&tr)->RotateZ((target - cur) * kDegToRad);
            p->mRotation = target;
        }
        d = mDesc;
        if (d->mAlignSpin != 0.0f) {
            switch (d->mAlignMode) {
            case 2: tr.PreRotateX(p->mSpin); break;
            case 3: ((MatX*)&tr)->Rotate(p->mSpin); break;
            case 4: ((SP::cTransform*)&tr)->RotateZ(p->mSpin); break;
            }
        }
    } else {
        ((SP::cTransform*)&tr)->RotateZ(p->mRotation * kDegToRad);
    }
    if (HasBit(d->mFlags, 2)) {
        SP::QuaternionToMatrix(reinterpret_cast<rw::math::fpu::Matrix33Template<float, 0>&>(q), reinterpret_cast<const rw::math::fpu::QuaternionTemplate<float, 0>&>(p->mOrientation));
        Matrix33_s00a9_ce00 r;
        Multiply(r, tr.mRotation, q);
        tr.SetRotation(r);
    }
    d = mDesc;
    float vary, rot;
    SampleRotation(vary, p->mRotYVary, rot, d->mRotYCurve, t);
    d = mDesc;
    ((MatX*)&tr)->Rotate((vary * rot + d->mRotYOffset) * kDegToRad);
    SampleRotation(vary, p->mRotXVary, rot, d->mRotXCurve, t);
    d = mDesc;
    tr.PreRotateX((vary * rot + d->mRotXOffset) * kDegToRad);
    SampleLastRotation(vary, p->mRotZVary, rot, d, mDesc, d->mRotZCurve, t);
    ((SP::cTransform*)&tr)->RotateZ((vary * rot + d->mRotZOffset) * kDegToRad);
    if (!d->mWiggles.empty())
        WigglePoint((float)(d->mRateCurveTime * mOverallTime), &d->mWiggles, &mCenter, pos);
    tr.SetOffset(*pos);
    *out = tr;
}
