#pragma once

#include "rw/math/fpu/VectorTemplates.h"

// The 3x3 rotation inside the /Od /Ob1 element types. Retail calls the out-of-line copy of Matrix33Template::Assign
// (0x0041cb40, SPGonzago/SPBlobShadow.cpp) from their copy constructors, and its inline expansion leaves dead slots in the
// frames of the functions that copy such elements, so those modules saw this body.
namespace rw { namespace math { namespace fpu {

struct Vector3Copy : Vector3Template<float, 0> {
    Vector3Copy(const Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; }
};
struct Vector3Row : Vector3Copy {   // the temporary each row is assigned through
    Vector3Row(const Vector3Template<float, 0>& o) : Vector3Copy(o) {}
};

template <> inline Matrix33Template<float, 0>& Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    xAxis = Vector3Row(m.xAxis);
    yAxis = Vector3Row(m.yAxis);
    zAxis = Vector3Row(m.zAxis);
    return *this;
}

} } }

struct RotationMatrix : rw::math::fpu::Matrix33Template<float, 0> {
    RotationMatrix() {}
    RotationMatrix(const RotationMatrix& o) { Assign(o); }
};
