// Functions near 0x004fb880 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;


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

// eastl::uninitialized_fill_n_ptr (0x004fc960).  The callers name the two
// instantiations that retail folded into that one body; define both so their
// decorated names resolve to this translation unit's fill.
struct cSPEditorBlock_s0048_ef30;
template <class T> void __cdecl uninitialized_fill_n_ptr(T* p, unsigned int n, const T& value)
{
    uint32_t p30;
    void* t29 = p;
    char n12[4];
    void* z = t29;
    FillU32(n12, z, (void*)n, (void*)value);
}
template void __cdecl uninitialized_fill_n_ptr<unsigned int>(unsigned int*, unsigned int, const unsigned int&);
template void __cdecl uninitialized_fill_n_ptr<cSPEditorBlock_s0048_ef30*>(cSPEditorBlock_s0048_ef30**, unsigned int, cSPEditorBlock_s0048_ef30* const&);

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

