// src/game/SPGonzago/CellBoxEdge.cpp -- the point between a box's centre and its edge.
// Object file: SPGonzago/SPCellGame.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of
// SPCellGame.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPBoundingBox.h"
#include "cSPVector3.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what some of the vector operators return

inline VectorValue operator*(const VectorValue& v, const float& s)
{
    VectorValue r;
    r.x = s * v.x;
    r.y = s * v.y;
    r.z = s * v.z;
    return r;
}
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator+(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
inline Vector3& operator+=(Vector3& a, const Vector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}

inline const float& Min(const float& a, const float& b) { return b < a ? b : a; }
inline Vector3 Size(const cSPBoundingBox& box) { return box.mMax - box.mMin; }

// From the centre of a box along a direction in its xy plane, half the way across the box on the side that is hit first.
// @ 0x00e53e30
VectorValue PointOnBoxEdge(const cSPBoundingBox& box, const Vector3& direction)
{
    Vector3 size = Size(box);
    Vector3 center = (box.mMin + box.mMax) * 0.5f;
    float distanceX = 0.5f * fabs(size.x / direction.x);
    float distanceY = 0.5f * fabs(size.y / direction.y);
    const float& distance = Min(distanceX, distanceY);
    Vector3 point = direction * distance;
    point += center;
    return point;
}
