// src/game/SPGonzago/CellFacing.cpp -- the direction a cell faces.
// Object file: SPGonzago/SPCellGame.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of
// SPCellGame.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what some of the vector operators return
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3;

extern const Vector3 kUnitY;            // 0x015a7c34  (0, 1, 0)
extern const float kVectorEpsilon;      // 0x013ec4b8  1e-8f

inline cSPVector3& cSPVector3::operator=(const VectorValue& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline Vector3 operator-(const Vector3& v) { return Vector3(-v.x, -v.y, -v.z); }
inline VectorValue operator*(const Vector3& v, const float& s) { return VectorValue(v.x * s, v.y * s, v.z * s); }
inline Vector3 operator*(float s, const Vector3& v) { return v * s; }
inline VectorValue operator*(const VectorValue& v, const Matrix3& m)
{
    VectorValue r;
    r.x = v.y * m.yAxis.x + v.z * m.zAxis.x + v.x * m.xAxis.x;
    r.y = v.y * m.yAxis.y + v.z * m.zAxis.y + v.x * m.xAxis.y;
    r.z = v.y * m.yAxis.z + v.z * m.zAxis.z + v.x * m.xAxis.z;
    return r;
}
// v scaled to length 1, for a v in the xy plane.
inline Vector3 NormalizedInPlane(const VectorValue& v)
{
    return (1.0f / (float)sqrt(v.x * v.x + v.y * v.y + kVectorEpsilon)) * v;
}

// The member of the cell this function reads.
struct CellPose {
    uint8_t pad00[0x5c];
    Matrix3 mOrientation;       // +0x5c
};

// A cell faces along its own negative y axis; the game is played in the xy plane, so the z part is dropped.
// @ 0x00e5eb20
Vector3 sCellGetFacing(const CellPose* cell)
{
    Vector3 forward = -kUnitY;
    Vector3 facing = forward * cell->mOrientation;
    facing.z = 0.0f;
    facing = NormalizedInPlane(facing);
    return facing;
}
