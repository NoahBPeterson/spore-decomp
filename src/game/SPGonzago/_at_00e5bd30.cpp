// 0x00e5bd30 of the cell game. It has its own file because retail's code was compiled without seeing the body of
// FUN_00e5bbc0.
#include <math.h>
#include "cSPTransform.h"
#include "cSPBoundingBox.h"
#include "SP/MathUtilities.h"

struct cSPBoundingBox_s0137_d820;
extern cSPBoundingBox_s0137_d820 gCellGameExtents;   // 0x016b3c88  defined in SPCellGame.cpp
extern float gCellAxisZ[3];                          // 0x015a7c40
float FUN_00e5bbc0(float* p);                        // 0x00e5bbc0

__forceinline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
__forceinline cSPVector3 operator-(const cSPVector3& a) { return cSPVector3(-a.x, -a.y, -a.z); }
__forceinline float LengthSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline cSPVector3& Normalize(cSPVector3& v)
{
    v = v * (1.0f / sqrtf(LengthSquared(v) + 1e-8f));
    return v;
}

// cSPBoundingBox::Center, which retail inlines here.
__forceinline cSPVector3 CenterOf(const cSPBoundingBox& box) { return (box.mMax + box.mMin) * 0.5f; }

// @ 0x00e5bd30
// Snap a placed object to the cell extents and face it away from the centre.
void FUN_00e5bd30(cSPTransform* t)
{
    cSPVector3 pos = t->mTranslation;
    FUN_00e5bbc0(&pos.x);
    t->SetTranslation(pos);
    cSPVector3 dir = CenterOf(*(const cSPBoundingBox*)&gCellGameExtents) - pos;
    rw::math::fpu::Matrix33Template<float, 0> m;
    t->SetRotation(*(cSPMatrix3*)SP::Matrix3FromFacingAndUp(&m, -Normalize(dir), *(const cSPVector3*)gCellAxisZ));
}
