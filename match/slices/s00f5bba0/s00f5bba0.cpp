// Slice s00f5bba0 -- EA::Swarm's quad streamer for the older vertex layout (position, normal, colour, uv).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
#pragma intrinsic(sqrt, fabs)

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Matrix33 { float m[3][3]; };
struct Matrix44 { float m[4][4]; };
static __forceinline Vector3 MakeVec3(float x, float y, float z) { Vector3 r; r.x = x; r.y = y; r.z = z; return r; }

inline Vector3 operator+(const Vector3& a, const Vector3& b) { Vector3 r(a); r.x += b.x; r.y += b.y; r.z += b.z; return r; }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { Vector3 r(a); r.x -= b.x; r.y -= b.y; r.z -= b.z; return r; }
inline Vector3 operator*(const Vector3& a, const float& s) { Vector3 r(a); r.x *= s; r.y *= s; r.z *= s; return r; }
inline Vector3 operator*(const float& s, const Vector3& a) { Vector3 r(a); r.x *= s; r.y *= s; r.z *= s; return r; }

inline Vector3 operator*(const Vector3& a, const Vector3& b) { return Vector3(a.x * b.x, a.y * b.y, a.z * b.z); }

inline Vector3& operator+=(Vector3& a, const Vector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
inline Vector3& operator*=(Vector3& a, float s) { a.x *= s; a.y *= s; a.z *= s; return a; }

template <typename T>
struct SPVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    const T& operator[](int i) const { return mpBegin[i]; }
};

struct cWiggle { float mTimeRate; Vector3 mRateDir; Vector3 mWiggleDir; };

struct cParticle {
    cParticle* mpNext;
    cParticle* mpPrev;
    float mAge;
    float mLife;
    Vector3 mPosition;
    Vector3 mVelocity;
    float mOverallSize;
    float mOverallAspect;
    float mOverallRotation;
    float mOverallAlpha;
    Vector3 mOverallColor;
    uint8_t mFrame;
    uint8_t mUnused[3];
};

struct cTransform {
    enum { kHasRotation = 2 };
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3 mTranslation;
    float mScale;
    Matrix33 mRotation;
};

struct cGlobalParams {
    uint32_t pad[0x1c / 4];
    Matrix44 mProjectionMatrix;
};

struct cParticlesDescription {
    void* vftable;
    uint32_t pad004;
    uint32_t mFlags;
    uint32_t pad00c[(0x78 - 0x0c) / 4];
    float mRateCurveTime;
    uint32_t pad07c[(0x84 - 0x7c) / 4];
    SPVector<float> mSizeCurve;             // +0x84
    float mSizeVary;
    SPVector<float> mAspectCurve;           // +0x9c
    float mAspectVary;
    SPVector<float> mRotationCurve;         // +0xb4
    float mRotationVary;
    float mRotationOffset;                  // +0xcc
    SPVector<Vector3> mColorCurve;          // +0xd0
    Vector3 mColorVary;
    SPVector<float> mAlphaCurve;            // +0xf0
    uint32_t pad104[(0x15c - 0x104) / 4];
    float mVelocityStretch;                 // +0x15c
    float mScrewRate;                       // +0x160
    SPVector<cWiggle> mWiggles;             // +0x164
    uint8_t mScreenBloomAlphaRate;          // +0x178
    uint8_t mScreenBloomAlphaBase;
    uint8_t mScreenBloomSizeRate;
    uint8_t mScreenBloomSizeBase;

    enum { kFlagScrewCylindrical = 29, kFlagLoopBox = 30 };
    bool IsSet(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};

class cITextureParticleRenderer {
public:
    virtual int GetBuffer(int count, uint8_t** buffer, int* stride) = 0;
    virtual void GetVertexAndIndexBuffer() = 0;
    virtual void ReleaseAndDrawBuffer() = 0;
};

class cParticlesEffect {
public:
    uint32_t pad000[0x18 / 4];
    cParticle* mParticlesFirst;
    cParticle* mParticlesLast;
    int mParticleCount;
    cParticlesDescription* mDesc;
    uint32_t pad028[(0x34 - 0x28) / 4];
    cGlobalParams* mGlobalParams;
    uint32_t pad038[2];
    double mOverallTime;
    uint32_t pad048[(0xd0 - 0x48) / 4];
    cTransform mSourceTransform;            // +0xd0
    cTransform mRigidTransform;             // +0x108
    uint32_t pad140[(0x19c - 0x140) / 4];
    float mCurrentSizeScale;                // +0x19c
    float mCurrentAlphaScale;
    float mCurrentMapForceScale;
    Vector3 mCurrentColorScale;
};

extern "C" float gSinCosTable[];
extern float gSinCosInvStep;                     // 0x016c940c
extern float gSinCosStep;                        // 0x016c9408
extern float gDegToRad;                          // 0x016c949c

extern void WigglePoint(float time, const SPVector<cWiggle>& wiggles, const Vector3& origin, Vector3& point);
extern void ApplyLoopBox(cParticlesEffect* effect, cParticlesDescription* desc, Vector3* pos, Vector3* color, float* alpha);

struct StreamerInfo {
    Vector3 mAxis0;
    Vector3 mAxis1;
    float mBloomAlphaBase;
    float mBloomAlphaRate;
    float mBloomSizeBase;
    float mBloomSizeRate;
    uint32_t mPad28[6];
    uint8_t mBloomInverted;
    uint8_t mPad41[7];
};

extern void StreamerSetup(cParticlesEffect* effect, cParticlesDescription* desc, StreamerInfo* info);

static __forceinline const float& MaxRef(const float& a, const float& b) { return (a < b) ? b : a; }
static __forceinline const float& MinRef(const float& a, const float& b) { return (a < b) ? a : b; }

static __forceinline void FastSinCos(const float& angle, float& s, float& c)
{
    float t = angle * gSinCosInvStep + 12582912.0f;
    int b = *(int*)&t;
    int i = (b & 0xf) * 2;
    float r = angle - static_cast<float>(b - 0x4b400000) * gSinCosStep;
    float s0 = gSinCosTable[i];
    float c0 = gSinCosTable[i + 1];
    s = (c0 - s0 * r * 0.5f) * r + s0;
    c = c0 - (c0 * r * 0.5f + s0) * r;
}


template <class T> static __forceinline T SampleCurve(const SPVector<T>& c, unsigned n, float t)
{
    if (n == 0)
        return c.mpBegin[0];
    t = static_cast<float>(n) * t;
    int idx = SseTruncToInt(t);
    float frac = t - static_cast<float>(idx);
    if (frac > 0.0f)
        return c[idx] + (c[idx + 1] - c[idx]) * frac;
    return c[idx];
}

static __forceinline Vector3 SampleCurve3(const SPVector<Vector3>& c, unsigned n, float t)
{
    if (n == 0)
        return c.mpBegin[0];
    t = static_cast<float>(n) * t;
    int i = SseTruncToInt(t);
    float frac = t - static_cast<float>(i);
    if (frac > 0.0f) {
        Vector3 d = c.mpBegin[i + 1] - c.mpBegin[i];
        const Vector3* a = &c.mpBegin[i];
        d.x *= frac; d.y *= frac; d.z *= frac;
        return d + *a;
    }
    return c.mpBegin[i];
}

static __forceinline Vector3 Rotate(const Vector3& v, const Matrix33& m)
{
    Vector3 r;
    r.x = v.x * m.m[0][0] + v.y * m.m[1][0] + v.z * m.m[2][0];
    r.y = v.x * m.m[0][1] + v.y * m.m[1][1] + v.z * m.m[2][1];
    r.z = v.x * m.m[0][2] + v.y * m.m[1][2] + v.z * m.m[2][2];
    return r;
}

static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

static __forceinline Vector3 Project(const Matrix44& m, const Vector3& v)
{
    Vector3 r(v.x * m.m[0][0] + v.y * m.m[1][0] + v.z * m.m[2][0] + m.m[3][0],
              v.x * m.m[0][1] + v.y * m.m[1][1] + v.z * m.m[2][1] + m.m[3][1],
              v.x * m.m[0][2] + v.y * m.m[1][2] + v.z * m.m[2][2] + m.m[3][2]);
    return r * (1.0f / (v.x * m.m[0][3] + v.y * m.m[1][3] + v.z * m.m[2][3] + m.m[3][3]));
}

struct V4F { float x, y, z, w; };
struct T2F { float u, v; };

// @ 0x00f5bba0
void Stream_Quad_V4F_N4F_C4B_T2F_Old(cParticlesEffect* effect, cITextureParticleRenderer* renderer, uint8_t* offsets)
{
    cParticlesDescription* desc = effect->mDesc;
    StreamerInfo info;
    StreamerSetup(effect, desc, &info);

    cParticle* particle = effect->mParticlesFirst;
    const unsigned lastColor = desc->mColorCurve.size() - 1;
    const unsigned lastAspect = desc->mAspectCurve.size() - 1;
    const unsigned lastAlpha = desc->mAlphaCurve.size() - 1;
    const unsigned lastSize = desc->mSizeCurve.size() - 1;
    const unsigned lastRotation = desc->mRotationCurve.size() - 1;

    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        uint8_t* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;

        for (int k = 0; k < count; k++) {
            const float t = particle->mAge / particle->mLife;

            float aspect = particle->mOverallAspect * SampleCurve(desc->mAspectCurve, lastAspect, t);
            float size = particle->mOverallSize * effect->mCurrentSizeScale * SampleCurve(desc->mSizeCurve, lastSize, t);
            float rotation = particle->mOverallRotation * SampleCurve(desc->mRotationCurve, lastRotation, t) + desc->mRotationOffset;

            Vector3 c = SampleCurve3(desc->mColorCurve, lastColor, t);
            Vector3 color = particle->mOverallColor * c * effect->mCurrentColorScale;
            float alpha = particle->mOverallAlpha * SampleCurve(desc->mAlphaCurve, lastAlpha, t) * effect->mCurrentAlphaScale;

            Vector3 pos = particle->mPosition;

            const float screwRate = desc->mScrewRate;
            if (screwRate != 0.0f) {
                const Vector3& origin = effect->mSourceTransform.mTranslation;
                Vector3 d = MakeVec3(pos.x - origin.x, pos.y - origin.y, pos.z - origin.z);
                float s, cs;
                if (desc->IsSet(cParticlesDescription::kFlagScrewCylindrical))
                    FastSinCos(sqrtf(d.x * d.x + d.y * d.y) * screwRate, s, cs);
                else
                    FastSinCos(d.z * screwRate, s, cs);
                pos.x = origin.x + (d.x * cs - d.y * s);
                pos.y = origin.y + (d.x * s + d.y * cs);
            }

            if (!desc->mWiggles.empty())
                WigglePoint((float)(desc->mRateCurveTime * effect->mOverallTime), desc->mWiggles,
                            effect->mSourceTransform.mTranslation, pos);

            if (desc->IsSet(cParticlesDescription::kFlagLoopBox))
                ApplyLoopBox(effect, desc, &pos, &color, &alpha);

            const cTransform& rigid = effect->mRigidTransform;
            if (rigid.mFlags & cTransform::kHasRotation)
                pos = Rotate(pos, rigid.mRotation);
            pos.x = pos.x * rigid.mScale + rigid.mTranslation.x;
            pos.y = pos.y * rigid.mScale + rigid.mTranslation.y;
            pos.z = pos.z * rigid.mScale + rigid.mTranslation.z;
            size *= rigid.mScale;

            if (desc->mScreenBloomAlphaRate | desc->mScreenBloomSizeRate) {
                const Matrix44& m = effect->mGlobalParams->mProjectionMatrix;
                Vector3 p = Project(m, pos);
                float d = 1.0f - MaxRef(fabsf(p.x), fabsf(p.y));
                float sizeFactor;
                if (d > 0.0f) {
                    if (info.mBloomInverted)
                        alpha *= MinRef((1.0f - d) * info.mBloomAlphaRate + info.mBloomAlphaBase, 1.0f);
                    else
                        alpha *= MinRef(d * info.mBloomAlphaRate + info.mBloomAlphaBase, 1.0f);
                    sizeFactor = MinRef(d * info.mBloomSizeRate + info.mBloomSizeBase, 1.0f);
                } else {
                    alpha *= info.mBloomAlphaBase;
                    sizeFactor = info.mBloomSizeBase;
                }
                size *= sizeFactor;
            }

            uint8_t r = SseSaturate255ToByte(color.x);
            uint8_t g = SseSaturate255ToByte(color.y);
            uint8_t b = SseSaturate255ToByte(color.z);
            uint8_t a = SseSaturate255ToByteInPlace(alpha);
            uint32_t packed = ((((uint32_t)a << 8 | r) << 8 | g) << 8) | b;

            Vector3 axis0 = info.mAxis0;
            Vector3 axis1 = info.mAxis1;
            if (desc->mVelocityStretch != 0.0f) {
                Vector3 vel = particle->mVelocity;
                if (rigid.mFlags & cTransform::kHasRotation)
                    vel = Rotate(vel, rigid.mRotation);
                float v1 = Dot(vel, info.mAxis1);
                float v0 = Dot(vel, info.mAxis0);
                float len = sqrtf(v0 * v0 + v1 * v1);
                if (len > 1e-6f) {
                    float inv = 1.0f / len;
                    v0 *= inv;
                    v1 *= inv;
                    axis1 = MakeVec3(info.mAxis1.x * v1 + info.mAxis0.x * v0, info.mAxis1.y * v1 + info.mAxis0.y * v0,
                                     info.mAxis1.z * v1 + info.mAxis0.z * v0);
                    axis0 = MakeVec3(info.mAxis0.x * v1 - info.mAxis1.x * v0, info.mAxis0.y * v1 - info.mAxis1.y * v0,
                                     info.mAxis0.z * v1 - info.mAxis1.z * v0);
                    if (len > desc->mVelocityStretch) {
                        float stretch = len / desc->mVelocityStretch;
                        axis1.x *= stretch;
                        axis1.y *= stretch;
                        axis1.z *= stretch;
                    }
                }
            }

            if (fabsf(rotation) > 1e-6f) {
                float s, cs;
                FastSinCos(gDegToRad * rotation, s, cs);
                axis1 = axis1 * cs - axis0 * s;
            }

            uint8_t* p = buffer + offsets[0];
            V4F v;
            v.x = pos.x;
            v.y = pos.y;
            v.z = pos.z;
            v.w = t;
            *(V4F*)p = v; p += stride;
            *(V4F*)p = v; p += stride;
            *(V4F*)p = v; p += stride;
            *(V4F*)p = v; p += stride;
            p = buffer + offsets[1];
            V4F n;
            n.x = axis1.x * size;
            n.y = axis1.y * size;
            n.z = axis1.z * size;
            n.w = size;
            *(V4F*)p = n; p += stride;
            *(V4F*)p = n; p += stride;
            *(V4F*)p = n; p += stride;
            *(V4F*)p = n; p += stride;
            p = buffer + offsets[2];
            *(uint32_t*)p = packed; p += stride;
            *(uint32_t*)p = packed; p += stride;
            *(uint32_t*)p = packed; p += stride;
            *(uint32_t*)p = packed; p += stride;
            p = buffer + offsets[3];
            ((T2F*)p)->u = 0.0f; ((T2F*)p)->v = 0.0f; p += stride;
            ((T2F*)p)->u = 1.0f; ((T2F*)p)->v = 0.0f; p += stride;
            ((T2F*)p)->u = 1.0f; ((T2F*)p)->v = 1.0f; p += stride;
            ((T2F*)p)->u = 0.0f; ((T2F*)p)->v = 1.0f;

            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}
