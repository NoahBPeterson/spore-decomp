// Functions near 0x004fb880 whose own source file is not known yet.
#include "types.h"
#include <math.h>

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

static float AbsFloat(float v)
{
    union { float f; unsigned int u; } bits;
    bits.f = v;
    bits.u &= 0x7fffffffu;
    return bits.f;
}
inline Vector3 operator*(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x * b.x;
    r.y = a.y * b.y;
    r.z = a.z * b.z;
    return r;
}
struct Axis { float x; float y; float PaddingForAlignment[1]; };
struct Matrix33 {
    Axis xAxis; Axis yAxis; Axis zAxis;
    Matrix33& Assign(const Matrix33& src);          // 0x0041cb40
};

float Determinant(const float* m);                  // 0x004fc680

float Determinant(const float* m);

// @ 0x004fc5a0
extern "C" Vector3* SubInPlace(Vector3* a, const Vector3* b) throw(...)
{
    float n12 = a->x - b->x;
    float t29 = a->y - b->y;
    float p30 = a->z - b->z;
    a->x = n12;
    a->y = t29;
    a->z = p30;
    return a;
}

Matrix33* InvertScaled(Matrix33* out, const float* in, float* pDet);

