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

float Determinant(const float* m);                  // 0x004fc680
extern "C" void FillU32(void* out, void* a, void* b, void* c) throw(...); // 0x004ab450

float Determinant(const float* m);

// @ 0x004fc960
void FUN_004fc960(void* a, void* b, void* c)
{
    uint32_t p30;
    void* t29 = a;
    char n12[4];
    void* z = t29;
    FillU32(n12, z, b, c);
}

struct SphereFields {
    float mX[4];
    float mY[4];
    float mZ[4];
    float mRadiusSq[4];
    float mInvRadiusSq[4];
    float mStrength[4];
    float mScaledStrength[4];
    uint32_t mId[4];
    void Clear(int index);                                    // 0x004f81a0
    void Accumulate(const Vector3* pos, float* pScalar, Vector3* pVec, float* pMat);
};

