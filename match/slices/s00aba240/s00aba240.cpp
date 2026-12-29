// s00aba240: 00aba3f0 -- per-frame update of a trail/ribbon of points (stub class "Trail").
// Points are kept in mPoints (newest first); a new point is inserted when the head has moved
// further than mParams->segmentLength from the newest stored point, otherwise only the
// per-point decay values fade. Optionally each point is displaced by a field object.
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
#include "types.h"
#include "sse_helpers.h"

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

extern const float kFltMax;   // 0x01565760 (FLT_MAX), loaded from memory

struct TrailParams {
    char pad0[8];
    uint32_t flags;           // +0x08: bit 6 = keep a second (colour) track, bit 9 = displace points,
                              //        bit 4 = animated progress, bit 8 = clamp instead of stop
    char pad1[0xec - 0x0c];
    float segmentLength;      // +0xec
    char pad2[0x120 - 0xf0];
    Vec3  mVec120;            // +0x120: velocity bias from the parameters
    float mScalar12c;         // +0x12c: direction scale
    float mScalar130;         // +0x130: speed scale
    char pad3[0x148 - 0x134];
    float fieldStrength;      // +0x148
};

struct Vec3Vector {           // eastl::vector<Vec3>
    Vec3* mpBegin; Vec3* mpEnd; Vec3* mpCap;
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    Vec3& operator[](int i) { return mpBegin[i]; }
    void resize(unsigned n);                       // 0x00ab9f70
    void resize(unsigned n, const Vec3& v);        // 0x00ab9fe0
};

struct FloatVector {          // eastl::vector<float>
    float* mpBegin; float* mpEnd; float* mpCap;
    int size() const { return (int)(mpEnd - mpBegin); }
    float& operator[](int i) { return mpBegin[i]; }
    void resize(unsigned n);                       // 0x00aba330
    void resize(unsigned n, const float& v);       // 0x00aba390
    void Insert(float* pos, unsigned n, const float* v); // 0x00aba040
};

struct IField {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool Query(Vec3* p);                   // +0x18
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual void Normal(Vec3* out, const Vec3* p); // +0x28
};

static inline bool Bit(uint32_t v, int n) { return ((v >> n) & 1) != 0; }

// Vector operators work component by component on references; cl then keeps the
// load/store order of each component.
inline void AddComponent(float& a, const float& b) { a += b; }
inline void AddTo(Vec3& a, const Vec3& b)
{
    AddComponent(a.x, b.x);
    AddComponent(a.y, b.y);
    AddComponent(a.z, b.z);
}
inline void SetXyz(Vec3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
inline void Translate(Vec3& a, const Vec3& b) { SetXyz(a, a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 Scaled(const Vec3& v, const float& s) { return Vec3(v.x * s, v.y * s, v.z * s); }
__forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

inline Vec3& operator+=(Vec3& a, const Vec3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
inline void Assign(Vec3& a, const Vec3& b) { a.x = b.x; a.y = b.y; a.z = b.z; }
inline Vec3 operator+(const Vec3& a, const Vec3& b)
{
    Vec3 sum(a.x, a.y, a.z);
    sum += b;
    return sum;
}
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator*(const Vec3& v, float s)
{
    const float x = v.x, y = v.y, z = v.z;
    return Vec3(x * s, y * s, z * s);
}

inline double LengthSquared(double x, double y, double z) { return x * x + y * y + z * z; }
inline float HeadDistance(const Vec3& a, const Vec3& b)
{
    return (float)sqrt(LengthSquared((double)a.x - b.x, (double)a.y - b.y, (double)a.z - b.z));
}
inline double SquareDifference(const float& a, const float& b)
{
    const double d = (double)a - (double)b;
    return d * d;
}
inline float Distance(const Vec3& a, const Vec3& b)
{
    return (float)sqrt(SquareDifference(a.x, b.x) + SquareDifference(a.y, b.y) + SquareDifference(a.z, b.z));
}

struct TrailTransform {        // offset, uniform scale and 3x3 rotation
    uint8_t mFlags;            // +0x00: bit 1 = has a rotation
    char pad1[3];
    Vec3 mOffset;              // +0x04
    float mScale;              // +0x10
    Vec3 mRows[3];             // +0x14

    Vec3 InverseRotate(const Vec3& v) const
    {
        return Vec3(Dot(mRows[0], v), Dot(mRows[1], v), Dot(mRows[2], v));
    }
    __forceinline void InverseDirection(Vec3& v) const
    {
        if (mScale != 1.0f) {
            // Going through a float pointer for x and z keeps cl from carrying
            // the scaled values over into the rotation below.
            const float inv = 1.0f / mScale;
            float* p = &v.x;
            const float x = v.x;
            p[0] = x * inv;
            v.y = v.y * inv;
            v.z = p[2] * inv;
        }
        if (mFlags & 2)
            v = InverseRotate(v);
    }
};

struct TrailRange {
    float lo, hi;
    float At(float t) const { return lo + (hi - lo) * t; }
};

struct TrailBounds {
    Vec3 mMin, mMax;
    void Expand(const Vec3& p)
    {
        if (p.x < mMin.x) mMin.x = p.x;
        if (p.x > mMax.x) mMax.x = p.x;
        if (p.y < mMin.y) mMin.y = p.y;
        if (p.y > mMax.y) mMax.y = p.y;
        if (p.z < mMin.z) mMin.z = p.z;
        if (p.z > mMax.z) mMax.z = p.z;
    }
    void Set(const Vec3& p) { mMin = p; mMax = p; }
    void Reset()
    {
        float big = kFltMax;
        mMin = Vec3(big, big, big);
        big = -big;
        mMax = Vec3(big, big, big);
    }
};

inline Vec3 Rotate(const TrailTransform& t, const Vec3& v)
{
    return Vec3(t.mRows[0].x * v.x + t.mRows[1].x * v.y + t.mRows[2].x * v.z,
                t.mRows[0].y * v.x + t.mRows[1].y * v.y + t.mRows[2].y * v.z,
                t.mRows[0].z * v.x + t.mRows[1].z * v.y + t.mRows[2].z * v.z);
}

__forceinline void TransformPoint(const TrailTransform& t, Vec3& v)
{
    if (t.mFlags & 2)
        v = Rotate(t, v);
    const Vec3 scaled = v * t.mScale;
    v.x = t.mOffset.x + scaled.x;
    v.y = t.mOffset.y + scaled.y;
    v.z = t.mOffset.z + scaled.z;
}

struct Trail {
    char pad0[0x12];
    bool mbFull;                    // +0x12
    char pad1[1];
    TrailParams* mParams;           // +0x14
    char pad2[0x38 - 0x18];
    int mMaxPoints;                 // +0x38
    char pad3[0x4c - 0x3c];
    TrailBounds mBounds;            // +0x4c
    Vec3 mHead;                     // +0x64
    Vec3 mHead2;                    // +0x70
    char pad4[0xb4 - 0x7c];
    TrailTransform mXform;          // +0xb4
    char padm[4];
    Vec3 mVelocity;                 // +0xf0
    char pad6[0x134 - 0xfc];
    Vec3Vector mPoints;             // +0x134
    char pad7[0x53c - 0x140];
    Vec3Vector mPoints2;            // +0x53c
    char pad8[0x56c - 0x548];
    float mDecayRate;               // +0x56c
    FloatVector mDecay;             // +0x570
    char pad9[0x6d8 - 0x57c];
    IField* mField;                 // +0x6d8
    char pad10[4];
    bool mbXform;                   // +0x6e0

    void Update(float dt);
};

// @ 0x00aba3f0
void Trail::Update(float dt)
{
    const uint32_t flags = mParams->flags;
    const bool displace = Bit(flags, 9);

    if (mPoints.empty()) {
        mbFull = false;
        mPoints.resize(2, mHead);
        mDecay.resize(2, 1.0f);
        mBounds.Set(mHead);
        mPoints2.resize(2, mHead2);
    } else {
        const float d = mDecayRate * dt;
        if (HeadDistance(mHead, mPoints[0]) >= mParams->segmentLength) {
            mBounds.Reset();
            int n = mPoints.size();
            if (n <= mMaxPoints) {
                mPoints.resize(n + 1);
                mDecay.resize(n + 1);
                if (Bit(flags, 6))
                    mPoints2.resize(n + 1);
            } else {
                n--;
                mbFull = true;
            }
            for (int i = n; i > 0; i--) {
                mBounds.Expand(mPoints[i - 1]);
                mPoints[i] = mPoints[i - 1];
                mDecay[i] = SseMaxZero(mDecay[i - 1] - d);
                if (Bit(mParams->flags, 6))
                    mPoints2[i] = mPoints2[i - 1];
            }
            mPoints[0] = mHead;
            mPoints2[0] = mHead2;
            mDecay[0] = 1.0f;
        } else {
            const int n = mDecay.size();
            for (int i = 0; i < n; i++)
                mDecay[i] = SseMaxZero(mDecay[i] - d);
        }
    }

    if (displace) {
        const int count = mPoints.size();
        for (int i = 0; i < count; i++) {
            Vec3& p = mPoints[i];
            p += mVelocity * dt;
            if (mField) {
                Vec3 q;
                Assign(q, mPoints[i]);
                if (mbXform)
                    TransformPoint(mXform, q);
                if (mField->Query(&q)) {
                    Vec3 n;
                    mField->Normal(&n, &q);
                    if (mbXform) {
                        // back into the trail's space
                        if (mXform.mScale != 1.0f) {
                            const float inv = 1.0f / mXform.mScale;
                            n.x *= inv;
                            n.y *= inv;
                            n.z *= inv;
                        }
                        if (mXform.mFlags & 2) {
                            const Vec3 r(Dot(n, mXform.mRows[0]),
                                         Dot(n, mXform.mRows[1]),
                                         Dot(n, mXform.mRows[2]));
                            n = r;
                        }
                    }
                    mPoints[i] += Scaled(n, mParams->fieldStrength);
                }
            }
        }

        // keep the points one segment length apart
        int n = mPoints.size();
        if (!mbFull)
            n--;
        for (int i = 1; i < n; i++) {
            const float s = mParams->segmentLength / (Distance(mPoints[i], mPoints[i - 1]) + 1e-6f);
            Vec3& p = mPoints[i];
            const Vec3& q = mPoints[i - 1];
            p = q + Scaled(p - q, s);
        }
        if (!mbFull)
            mPoints[n] = mPoints[n - 1];
    }
}

// ---------------------------------------------------------------------------
// The 00aba240/00ababd0 methods belong to the base subobject that sits 4 bytes
// into the Trail object (the call to Update passes ecx = this - 4).  Its field
// layout is the Trail layout shifted down by 4 bytes, plus the extra members
// that the update path touches.
// ---------------------------------------------------------------------------

struct Elem0C { float x, y, z; };

struct Vec0C {                 // eastl::vector<rw::math::fpu::Vector3Template<float,0>, sp_vector_allocator>
    Elem0C* mpBegin; Elem0C* mpEnd; Elem0C* mpCap;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Elem0C* erase(Elem0C* first, Elem0C* last);   // 0x009e0480
};

struct TrailBaseVtbl {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(int);                        // +0x0c: stop/refresh notification
};

struct IField2 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual void f1c(int index);                       // +0x1c
    virtual void f20(int index, Vec3* bounds, float v); // +0x20
    virtual void f24(int index, uint8_t b);             // +0x24
};

struct RefObj {
    virtual void r00();       // +0x00
    virtual void Release();   // +0x04
    virtual void r08();       // +0x08
    virtual void Destroy();   // +0x0c
};

struct Emit18 {               // object reached through TrailBase+0x18
    char pad0[0xbc];
    Vec3  mBC;                // +0xbc direction
    char pad2[0xd8 - 0xc8];
    Vec3  mD8;                // +0xd8 direction
    char pad3[0x120 - 0xe4];
    Vec3  mVec120;            // +0x120 offset
};

struct CardTarget30 {
    char pad[0x30];
    int mField30;             // +0x30
};

struct S5 {                   // six floats (min xyz, max xyz)
    void m95a0(unsigned char* xform);  // 0x006e95a0
};

struct TrailBase : TrailBaseVtbl {
    uint8_t pad04[8];         // +0x04 .. +0x0b
    uint8_t mbFlag0c;         // +0x0c
    uint8_t mByte0d;          // +0x0d
    uint8_t pad0e[2];         // +0x0e .. +0x0f
    TrailParams* mParams;     // +0x10
    IField2* mpField;         // +0x14
    Emit18* mpEmit;           // +0x18
    char pad1c[0x24 - 0x1c];
    float mTime;              // +0x24
    float mTimeMax;           // +0x28
    char pad2c[0x30 - 0x2c];
    float m30;                // +0x30
    int m34;                  // +0x34
    float m38;                // +0x38
    float m3c;                // +0x3c
    float m40;                // +0x40
    float m44;                // +0x44
    TrailBounds mBounds;      // +0x48
    Vec3 mHead;               // +0x60
    char pad6c[0xb0 - 0x6c];
    TrailTransform mXform;    // +0xb0
    char padE8[4];            // +0xe8 .. +0xeb
    Vec3 mVel;                // +0xec
    float mF8;                // +0xf8
    float mFC;                // +0xfc
    TrailRange m100, m108;    // +0x100
    float m110, m114;         // +0x110
    char pad118[0x124 - 0x118];
    int mIndex;               // +0x124
    char pad128[0x130 - 0x128];
    Vec0C mPoints;            // +0x130
    char pad13c[0x538 - 0x13c];
    Vec0C mPoints2;           // +0x538
    char pad544[0x568 - 0x544];
    float mDecayRate;         // +0x568
    FloatVector mDecay;       // +0x56c
    char pad578[0x6d4 - 0x578];
    RefObj* mpObj6d4;         // +0x6d4
    RefObj* mpObj6d8;         // +0x6d8

    void Cleanup();                               // 0x00aba240
    void UpdateEx(float dt, float t, void* p4);   // 0x00ababd0
};

// @ 0x00ababd0
void TrailBase::UpdateEx(float dt, float t, void* p4)
{
    ((CardTarget30*)p4)->mField30 += m34;
    if (mIndex >= 0)
        mpField->f24(mIndex, mByte0d);

    mF8 = m100.At(t) * m110;
    mFC = m108.At(t) * m114;

    if (Bit(mParams->flags, 4)) {
        if (mPoints.empty())
            m38 = 0.0f;
        else if (m40 == -999.0f)
            m38 += dt * 30.0f / (float)mPoints.size();
        else
            m38 = m40 * dt + m38;
        if (m38 >= 1.0f)
            m38 = (float)fmod((double)m38, 1.0);
    }

    m3c = m44 * dt + m3c;

    mVel = Scaled(mpEmit->mD8, mParams->mScalar130);
    AddTo(mVel, Scaled(mpEmit->mBC, mParams->mScalar12c));
    mXform.InverseDirection(mVel);
    Translate(mVel, mParams->mVec120);

    const float now = mTime + dt;
    mTime = now;
    if (now > mTimeMax) {
        if (Bit(mParams->flags, 8))
            mTime = mTimeMax;
        else
            v0c(1);
    }

    if ((mParams->flags & 1) == 0) {
        ((Trail*)((char*)this - 4))->Update(dt);
        mBounds.Expand(mHead);
    } else {
        int n = (int)(mDecay.mpEnd - mDecay.mpBegin);
        for (int i = 0; i < n; i++) {
            float v = mDecay.mpBegin[i] - mDecayRate * dt;
            mDecay.mpBegin[i] = SseMaxZero(v);
        }
    }

    float bounds[6];
    bounds[0] = mBounds.mMin.x; bounds[1] = mBounds.mMin.y; bounds[2] = mBounds.mMin.z;
    bounds[3] = mBounds.mMax.x; bounds[4] = mBounds.mMax.y; bounds[5] = mBounds.mMax.z;

    float v = m30 * mFC * 2.0f;
    ((S5*)bounds)->m95a0((unsigned char*)&mXform);
    mpField->f20(mIndex, (Vec3*)bounds, mXform.mScale * v);
}
