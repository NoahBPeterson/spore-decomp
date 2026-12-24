// Slice s00caded0: Simulator::cFlyingLocomotion flight helpers.
//   0x00CADED0  Simulator::cFlyingLocomotion::cFlyingLocomotion
//   0x00CADF50  TurnTowards              (steer `from` towards `to`, rate-limited by turnRate*dt)
//   0x00CAE0E0  ProjectToFlightSurface   (drop `pos` onto the flight surface around a creature flyer)
//
// Flags region: /O2 /MD /Gy /TP /arch:SSE /fp:fast  (float math through x87: fsqrt / fmodf->_CIfmod).
//
// The ctor is the standard MSVC pattern for a class with a polymorphic primary base and one
// polymorphic secondary base (EA::RefCountVTemplate<int> at +0x08): the inlined RefCount base
// ctor stamps its own vtable at +0x08 and zeroes the refcount at +0x0c, then the derived ctor
// stamps the primary vtable at +0x00 and its own vtable for the RefCount sub-object at +0x08,
// and finally the member-init stores run.  (MSVC elides the primary base's own vptr store; the
// primary base's +0x04 member is left uninitialised.)  Modelled as two real polymorphic base
// classes -- explicit vfptr members instead get their first store dead-store-eliminated.
#include <math.h>

typedef unsigned int uint32_t;

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    float Dot(const Vector3& b) const { return x * b.x + y * b.y + z * b.z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vector3 Cross(const Vector3& b) const
    {
        return Vector3(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    Vector3 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return Vector3(x * inv, y * inv, z * inv);
    }
};
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }

// ---- globals ----
extern Vector3 kZeroVector;         // 0x0169A37C (0, 0, 0)
extern float kPI;                   // 0x0157D2E8
extern float kTwoPI;                // 0x0169A3F8

// ---- callees ----
float SignedAngle(const Vector3& from, const Vector3& to, const Vector3& axis);            // 0x006994A0
Vector3 RotateTowards(const Vector3& from, const Vector3& to, float t);                     // 0x00B0FD00

struct cLocomotiveObject {
    uint32_t pad00[0x34 / 4];
};
struct cCreatureFlyer {
    uint32_t pad00[0x34 / 4];
    cLocomotiveObject mLocomotion;                    // +0x34
    float GetGroundRadius(const Vector3& pos);                                  // 0x00C9FFD0
};
bool SweepTest(cLocomotiveObject* pObject, const Vector3& from, const Vector3& to,
               Vector3* pHit, int flags);                                       // 0x00B53BC0

namespace Simulator {

// Polymorphic primary base: it owns the vfptr slot the derived class shares.
class cFlyLocoPrimaryBase {
public:
    cFlyLocoPrimaryBase() {}
    virtual ~cFlyLocoPrimaryBase();
    int mUnk04;                                    // +0x04  (left uninitialised by the ctor)
};

// Polymorphic refcount base: MSVC gives it a vtable (deleting dtor at slot 0) and one int.
class RefCountVTemplateInt {                       // EA::RefCountVTemplate<int>
public:
    RefCountVTemplateInt() : mRefCount(0) {}
    virtual ~RefCountVTemplateInt();
    int mRefCount;                                 // +0x0c
};

class cFlyingLocomotion : public cFlyLocoPrimaryBase, public RefCountVTemplateInt {
public:
    float   mUnk10;        // +0x10
    Vector3 mUnk14;        // +0x14
    Vector3 mUnk20;        // +0x20
    float   mUnk2c;        // +0x2c  (left uninitialised by the ctor)
    int     mUnk30;        // +0x30
    bool    mbAligned;     // +0x34
    float   mLift;         // +0x38

    cFlyingLocomotion();
    virtual void Update();
};

} // namespace Simulator

// @ 0x00CADED0
Simulator::cFlyingLocomotion::cFlyingLocomotion()
    : mUnk10(0.0f)
    , mUnk14(kZeroVector)
    , mUnk20(kZeroVector)
    , mUnk30(0)
    , mbAligned(false)
    , mLift(0.0f)
{
}

struct Vec3_s00ca_df50 {
    float x, y, z;
    Vec3_s00ca_df50() {}
    Vec3_s00ca_df50(const Vec3_s00ca_df50& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00ca_df50& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00ca_df50 operator*(float s) const { return Vec3_s00ca_df50(*this) *= s; }
};
static inline Vec3_s00ca_df50 Normalize_s00ca_df50(const Vec3_s00ca_df50& v)
{
    float square = v.z * v.z;
    square += v.y * v.y;
    square += v.x * v.x;
    const float inverse = 1.0f / (float)sqrt(square + 1.0e-8f);
    return v * inverse;
}
float SignedAngle_s00ca_df50(const Vec3_s00ca_df50& from, const Vec3_s00ca_df50& to, const Vec3_s00ca_df50& axis);        // 0x006994a0
Vec3_s00ca_df50 RotateTowards_s00ca_df50(const Vec3_s00ca_df50& from, const Vec3_s00ca_df50& to, float t);                // 0x00b0fd00
static inline Vec3_s00ca_df50 Cross_s00ca_df50(const Vec3_s00ca_df50& a, const Vec3_s00ca_df50& b)
{
    Vec3_s00ca_df50 result;
    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;
    return result;
}
static inline float WrapAngle_s00ca_df50(float angle)
{
    const float wrapped = fmodf(angle, kTwoPI);
    if (wrapped > kPI)
        return wrapped - kTwoPI;
    if (wrapped < -kPI)
        return wrapped + kTwoPI;
    return wrapped;
}

// @ 0x00cadf50
Vec3_s00ca_df50 TurnTowards(const Vec3_s00ca_df50& from, const Vec3_s00ca_df50& to, float turnRate, float dt)
{
    Vec3_s00ca_df50 result(to);
    const float angle = fabsf(WrapAngle_s00ca_df50(SignedAngle_s00ca_df50(from, to, Normalize_s00ca_df50(Cross_s00ca_df50(from, to)))));
    const float limit = turnRate * dt;
    if (fabsf(angle) > limit)
        result = RotateTowards_s00ca_df50(from, to, limit / angle);
    return result;
}

struct Vec3_s00ca_e0e0 {
    float x, y, z;
    Vec3_s00ca_e0e0() {}
    Vec3_s00ca_e0e0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00ca_e0e0(const Vec3_s00ca_e0e0& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00ca_e0e0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00ca_e0e0 operator*(float s) const { return Vec3_s00ca_e0e0(*this) *= s; }
};
static inline Vec3_s00ca_e0e0 Normalize_s00ca_e0e0(const Vec3_s00ca_e0e0& v)
{
    const float inverse = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return Vec3_s00ca_e0e0(v.x * inverse, v.y * inverse, v.z * inverse);
}
struct Flyer_s00ca_e0e0 {
    uint32_t pad00[0x34 / 4];
    cLocomotiveObject mLocomotion;                         // +0x34
    float GetGroundRadius(const Vec3_s00ca_e0e0& position);             // 0x00c9ffd0
};
bool SweepTest_s00ca_e0e0(cLocomotiveObject* pObject, const Vec3_s00ca_e0e0& from, const Vec3_s00ca_e0e0& to, Vec3_s00ca_e0e0* pHit, int flags);   // 0x00b53bc0
static inline float Length_s00ca_e0e0(const Vec3_s00ca_e0e0& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }

// @ 0x00cae0e0
Vec3_s00ca_e0e0 ProjectToFlightSurface(const Vec3_s00ca_e0e0& position, Flyer_s00ca_e0e0* pFlyer)
{
    const float radius = pFlyer->GetGroundRadius(position);
    const Vec3_s00ca_e0e0 up = Normalize_s00ca_e0e0(position);
    const float height = radius + 128.0f;
    const Vec3_s00ca_e0e0 from = up * height;
    const Vec3_s00ca_e0e0 to = up * radius;
    Vec3_s00ca_e0e0 hit;
    if (SweepTest_s00ca_e0e0(pFlyer ? &pFlyer->mLocomotion : 0, from, to, &hit, 1)) {
        const float distance = Length_s00ca_e0e0(hit) + 5.0f;
        return up * distance;
    }
    return up * radius;
}
