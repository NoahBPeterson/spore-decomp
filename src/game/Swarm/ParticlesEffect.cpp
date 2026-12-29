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
extern const float g_13ebca0;   // 0x013ebca0  0.0001f
extern const float g_13eb8b0;   // 0x013eb8b0  sign mask (0x80000000)
extern const float g_13f0620;   // 0x013f0620  10000.0f
extern const float g_1458c2c;   // 0x01458c2c  0.06666667f
extern const float g_1458c30;   // 0x01458c30  -999.0f
extern const float DAT_01471064;   // 0x01471064  0.5f
extern const float g_1485378;   // 0x01485378  0.0f
extern "C" const float DAT_01485720;   // 0x01485720  1.0f
struct Vector3_s00a9_ce00 {
  float x, y, z;
  Vector3_s00a9_ce00() {}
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
extern "C" const Vector3_s00a9_ce00 g_axis_x;                    // 0x01678f44
extern const Matrix33_s00a9_ce00 kTransformIdentity;               // 0x01679010
struct cTransform_s00a9_ce00 {
  uint16_t mFlags;                                      // +0x00
  uint16_t mModCount;                                   // +0x02
  Vector3_s00a9_ce00 mOffset;                                      // +0x04
  float mScale;                                         // +0x10
  Matrix33_s00a9_ce00 mRotation;                                   // +0x14
  cTransform_s00a9_ce00()
      : mFlags(0), mModCount(0), mOffset(g_axis_x), mScale(1.0f),
        mRotation(kTransformIdentity) {}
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
__forceinline float EvalCurve(const CurveVector<float>& v, float t) {
  size_t n = v.size() - 1;
  if (n == 0)
    return v.mpBegin[0];
  float f = (float)n * t;
  int i = (int)f;
  float frac = f - (float)i;
  if (frac > g_1485378)
    return (v.mpBegin[i + 1] - v.mpBegin[i]) * frac + v.mpBegin[i];
  return v.mpBegin[i];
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
  ++tr.mModCount;
  tr.mScale = size;
  cParticlesDescription_s00a9_ce00* d = mDesc;
  uint8_t mode = d->mAlignMode;
  if (mode < 2 || mode > 4) {
    ((SP::cTransform*)&tr)->RotateZ(p->mRotation * kDegToRad);
  } else {
    Matrix33_s00a9_ce00 m(kTransformIdentity);
    Vector3_s00a9_ce00 v = p->mVelocity;
    float len = (float)sqrt((v.z * v.z + v.y * v.y) + v.x * v.x);
    if (len > g_13ebca0) {
      float inv = DAT_01485720 / len;
      v.x = inv * v.x;
      v.y = v.y * inv;
      v.z = v.z * inv;
    } else {
      v.x = v.x * g_13f0620;
      v.y = v.y * g_13f0620;
      v.z = v.z * g_13f0620;
      (&v.x)[mode - 2] = (DAT_01485720 - len * g_13f0620) + (&v.x)[mode - 2];
    }
    d = mDesc;
    if ((d->mFlags >> 2) & 1) {
      Quat q;
      q.x = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(p->mOrientation.x), _mm_set_ss(g_13eb8b0)));
      q.y = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(p->mOrientation.y), _mm_set_ss(g_13eb8b0)));
      q.z = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(p->mOrientation.z), _mm_set_ss(g_13eb8b0)));
      q.w = p->mOrientation.w;
      Vector3_s00a9_ce00 tmp;
      v = *RotateByQuat(&tmp, &v, &q);
    }
    switch (d->mAlignMode) {
    case 2: BuildBasisMode2((const cSPVector3*)&v, (Matrix3*)&m); break;
    case 3: BuildBasisMode3((const cSPVector3*)&v, (Matrix3*)&m); break;
    case 4: FUN_00a81b80((float*)&v, (float*)&m); break;
    }
    tr.mRotation = m;
    tr.mFlags |= 2;
    ++tr.mModCount;
    float lag = mDesc->mAlignLag;
    if (lag > g_1485378) {
      float cur = FUN_00a9af40(&m);
      float old = p->mRotation;
      float target;
      if (old == g_1458c30) {
        target = cur;
      } else {
        if (old - DAT_01471064 > cur)
          old = old - DAT_01485720;
        else if (cur > old + DAT_01471064)
          old = old + DAT_01485720;
        target = ((cur - old) / lag) * g_1458c2c + old;
      }
      ((SP::cTransform*)&tr)->RotateZ((target - cur) * kDegToRad);
      p->mRotation = target;
    }
    d = mDesc;
    if (d->mAlignSpin != g_1485378) {
      switch (d->mAlignMode) {
      case 2: tr.PreRotateX(p->mSpin); break;
      case 3: ((MatX*)&tr)->Rotate(p->mSpin); break;
      case 4: ((SP::cTransform*)&tr)->RotateZ(p->mSpin); break;
      }
    }
  }
  if ((d->mFlags >> 2) & 1) {
    Matrix33_s00a9_ce00 q;
    SP::QuaternionToMatrix(reinterpret_cast<rw::math::fpu::Matrix33Template<float, 0>&>(q), reinterpret_cast<const rw::math::fpu::QuaternionTemplate<float, 0>&>(p->mOrientation));
    Matrix33_s00a9_ce00 r;
    for (int i = 0; i < 3; ++i)
      for (int j = 0; j < 3; ++j)
        r.m[i][j] = (tr.mRotation.m[i][0] * q.m[0][j] + tr.mRotation.m[i][1] * q.m[1][j]) +
                    tr.mRotation.m[i][2] * q.m[2][j];
    tr.mRotation = r;
    tr.mFlags |= 2;
    ++tr.mModCount;
  }
  d = mDesc;
  ((MatX*)&tr)->Rotate((p->mRotYVary * EvalCurve(d->mRotYCurve, t) + d->mRotYOffset) * kDegToRad);
  d = mDesc;
  tr.PreRotateX((p->mRotXVary * EvalCurve(d->mRotXCurve, t) + d->mRotXOffset) * kDegToRad);
  d = mDesc;
  ((SP::cTransform*)&tr)->RotateZ((p->mRotZVary * EvalCurve(d->mRotZCurve, t) + d->mRotZOffset) * kDegToRad);
  if (!d->mWiggles.empty())
    WigglePoint((float)(d->mRateCurveTime * mOverallTime), &d->mWiggles, &mCenter,
                pos);
  tr.mOffset.x = pos->x;
  tr.mOffset.y = pos->y;
  tr.mOffset.z = pos->z;
  tr.mFlags |= 4;
  ++tr.mModCount;
  *out = tr;
}
