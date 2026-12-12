// Functions near 0x004fd9a0 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;


// @ 0x004fddb0
static __inline const float& ElemAt(const float* p, int i)
{
    return p[i];
}

extern "C" int MaxIndex(const float* p) throw(...)
{
    if (ElemAt(p, 0) > ElemAt(p, 1)) {
        if (ElemAt(p, 0) > ElemAt(p, 2)) {
            return 0;
        } else {
            return 2;
        }
    } else {
        if (ElemAt(p, 1) > ElemAt(p, 2)) {
            return 1;
        } else {
            return 2;
        }
    }
}

Vector2* AddVec2(Vector2* out, const Vector2* a, const Vector2* b);


struct Mat33 {
    float m[9];
    Mat33() {}
    Mat33(const Mat33& other);                                                            // 0x0041cb40
};
Vector3 __cdecl operator*(const Vector3& v, const Mat33& m);                                    // 0x0041daf0

