// src/game/SPGonzago/SplineInterpolation.cpp -- a point on the cubic between two positions or two rotations.
// In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of _at_00b10000.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"

typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;          // what the vector operators return
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuaternionValue;

static inline VectorValue operator-(const VectorValue& v) { return VectorValue(-v.x, -v.y, -v.z); }
static inline VectorValue operator+(const VectorValue& a, const VectorValue& b) { return VectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline VectorValue operator-(const VectorValue& a, const VectorValue& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline VectorValue operator*(const VectorValue& v, float s) { return VectorValue(v.x * s, v.y * s, v.z * s); }
static inline VectorValue operator/(const VectorValue& v, float s) { return v * (1.0f / s); }

static inline QuaternionValue operator-(const QuaternionValue& q) { return QuaternionValue(-q.x, -q.y, -q.z, -q.w); }
static inline QuaternionValue operator+(const QuaternionValue& a, const QuaternionValue& b)
{
    return QuaternionValue(b.x + a.x, b.y + a.y, b.z + a.z, b.w + a.w);
}
static inline QuaternionValue operator-(const QuaternionValue& a, const QuaternionValue& b)
{
    return QuaternionValue(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}
static inline QuaternionValue operator*(const QuaternionValue& q, float s) { return QuaternionValue(q.x * s, q.y * s, q.z * s, q.w * s); }
static inline QuaternionValue operator/(const QuaternionValue& q, float s) { return q * (1.0f / s); }

// The point after `time` on the cubic that leaves p0 with the slope v0 and reaches p1 with the slope v1 after `duration`.
template <class T> T SplineInterpolation(const T& p0, const T& v0, const T& p1, const T& v1, float duration, float time)
{
    const float duration2 = duration * duration;
    const T a = (p0 * 2.0f - p1 * 2.0f + (v1 + v0) * duration) / (duration2 * duration);
    const T b = (v1 + (-v0 - a * 3.0f * duration2)) / (duration * 2.0f);
    const T curve = a * time + b;
    return p0 + (v0 + curve * time) * time;
}

// @ 0x00b10e50 ??$SplineInterpolation@UcSPVector3@@@@YA?AUcSPVector3@@ABU0@000MM@Z
template cSPVector3 SplineInterpolation<cSPVector3>(const cSPVector3&, const cSPVector3&, const cSPVector3&, const cSPVector3&,
                                                    float, float);

// @ 0x00b11160 ??$SplineInterpolation@UcSPQuaternion@@@@YA?AUcSPQuaternion@@ABU0@000MM@Z
template cSPQuaternion SplineInterpolation<cSPQuaternion>(const cSPQuaternion&, const cSPQuaternion&, const cSPQuaternion&,
                                                          const cSPQuaternion&, float, float);
