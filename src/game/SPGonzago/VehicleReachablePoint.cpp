// src/game/SPGonzago/VehicleReachablePoint.cpp -- where a vehicle goes when its path to a point fails.
// Object file: SPGonzago/SPVehicle.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of
// SPVehicle.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <float.h>
#include <math.h>
#include "sse_helpers.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/GonzagoSystems.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#include "SP/cVehicle.h"
#include "SPGonzago/VehiclePointCallees.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuaternionValue;
typedef VectorValue (__cdecl* RotateFn)(const Vector3& v, const QuaternionValue& q);

extern Vector3 gVehicleInvalidPosition;                                 // 0x01699b08
extern float gVehicleTwoPi;                                             // 0x0169a280
static const float kSearchStep = 16.0f;                                 // between two circles, and two points of a circle

inline cSPVector3& cSPVector3::operator=(const VectorValue& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline VectorValue operator*(const Vector3& a, const float& s) { return VectorValue(a.x * s, a.y * s, a.z * s); }
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline bool Equal(const Vector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
inline const float& Max(const float& a, const float& b) { return b < a ? a : b; }
inline float LengthSquared(const Vector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }
inline Vector3 Normalized(const Vector3& v)
{
    const float lengthSquared = LengthSquared(v) + 1e-8f;
    const float length = sqrtf(lengthSquared);
    const float scale = 1.0f / length;
    return Vector3(v * scale);
}
inline Vector3 Normalized(const float& x, const float& y, const float& z)
{
    float scale = z * z;
    scale += x * x + y * y;
    scale = 1.0f / sqrtf(scale + 1e-8f);
    Vector3 r;
    r.x = x * scale;
    r.y = y * scale;
    r.z = z * scale;
    return r;
}
inline VectorValue Cross(const VectorValue& a, const VectorValue& b)
{
    return VectorValue(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline QuaternionValue AxisAngle(const VectorValue& axis, float angle)
{
    const float half = angle * 0.5f;
    const VectorValue v(axis * sinf(half));
    QuaternionValue q;
    q.x = v.x;
    q.y = v.y;
    q.z = v.z;
    q.w = cosf(half);
    return q;
}
inline VectorValue Rotated(const Vector3& v, const QuaternionValue& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    VectorValue r((1.0f - 2.0f * (yy + zz)) * v.x + 2.0f * ((xy - wz) * v.y + (xz + wy) * v.z),
                  (1.0f - 2.0f * (xx + zz)) * v.y + 2.0f * ((xy + wz) * v.x + (yz - wx) * v.z),
                  (1.0f - 2.0f * (xx + yy)) * v.z + 2.0f * ((xz - wy) * v.x + (yz + wx) * v.y));
    return r;
}
__forceinline Vector3 Tilted(const Vector3& v, const Vector3& axis, float angle)
{
    Vector3 r(v);
    const cSPQuaternion tilt(AxisAngle(axis, angle));
    r = ((RotateFn)&mig59acb0::port59aed0::Rotate)(r, tilt);
    return r;
}

namespace {

struct VehicleMembers {
    char               mUnknown000[0xb1c];
    int                mLocomotion;                                     // +0xb1c
};

inline int ContinentAt(SP::cPlanetModel* planet, const Vector3& position)
{
    return ((SP::cPlanetModel_s00b8_7dc0*)planet)->GetCellValue(&position);
}
inline uint32_t TerrainFlagsAt(SP::cPlanetModel* planet, const Vector3& position)
{
    return ((cPlanetModel_s00b7e840*)planet)->GetAverageRadius((float*)&position);
}
inline bool CanStandOn(int locomotion, const Vector3& position)
{
    SP::cPlanetModel* const planet = SP::PlanetModel();
    switch (locomotion) {
    case 0: return (TerrainFlagsAt(planet, position) & 0x98000000) == 0;
    case 1: return (TerrainFlagsAt(planet, position) & 0x58000000) == 0;
    case 2: return ((TerrainFlagsAt(planet, position) >> 29) & 1) == 0;
    }
    return true;
}

}  // namespace

// @ 0x00ca3770
// The reachable point nearest to the vehicle on the smallest circle around center that has one: the circles grow in steps
// of 16 units from maxDistance, and their points are 16 units apart.
cSPVector3 SP::cVehicle::FindNearestReachablePoint(const cSPVector3& center, float maxDistance)
{
    SP::cPlanetModel* const planet = SP::PlanetModel();
    if (!planet || Equal(center, gVehicleInvalidPosition))
        return gVehicleInvalidPosition;

    const float& centerX = center.x;
    const float& centerY = center.y;
    const float& centerZ = center.z;
    const Vector3 position = GetPosition();
    float radius = Max(kSearchStep, maxDistance);
    const int continent = ContinentAt(planet, position);
    const float planetRadius = planet->GetMinAltitude();
    float angle = radius / planetRadius;
    const Vector3 axis(Normalized(Cross(Normalized(position), Normalized(centerX, centerY, centerZ))));
    Vector3 nearest = gVehicleInvalidPosition;
    float nearestDistance = FLT_MAX;
    while (gVehicleTwoPi > angle) {
        Vector3 start;
        start = Tilted(center, axis, angle);
        const int count = SseRoundToInt(gVehicleTwoPi * radius * 0.0625f);
        const float step = gVehicleTwoPi / (float)count;
        float turn = 0.0f;
        const Vector3 up = Normalized(centerX, centerY, centerZ);
        for (int i = 0; i < count; ++i) {
            const Vector3 point = Rotated(start, AxisAngle(up, turn));
            if (ContinentAt(planet, point) == continent && CanStandOn(((VehicleMembers*)this)->mLocomotion, point)) {
                const float distance = LengthSquared(point - position);
                if (distance < nearestDistance) {
                    nearestDistance = distance;
                    nearest = point;
                }
            }
            turn += step;
        }
        if (!Equal(nearest, gVehicleInvalidPosition))
            return planet->DirectionToSurfaceOrWaterPosition(nearest);
        radius += kSearchStep;
        angle = radius / planetRadius;
    }
    return gVehicleInvalidPosition;
}
