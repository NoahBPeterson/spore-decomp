// src/game/SPEngine/SPGraphicsFrustumCull.cpp -- migrated from slice(s) s006ffe00, s006ff170 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsFrustumCull.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "SP/cFrustumCull.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <xmmintrin.h>
#include <math.h>
#include <float.h>
#include <new>
#include <intrin.h>

// unnamed retail callees and globals (address in the comment)
unsigned char gFrustumCullDisabled;    // 0x1628c38 clip-disable flag
int g_1534e4c[6] = { 0, 1, 2, 4, 5, 3 };     // 0x1534e4c frustum plane evaluation order

// ---- items of slice s006ff170 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VertexCtx {
    void SubClip(float d);
    int  TestClip1(const float* a, const float* b);
    int  TestClip2(const float* p, float t);
};
// ---- items of slice s006ff170 end

// ---- items of slice s006ffe00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef rw::math::fpu::Matrix44Template<float, 0> FrustumMat44;
FrustumMat44* __cdecl TransposePlain(FrustumMat44* dst, const FrustumMat44* src);  // 0x006ffdc0 4x4 transpose
namespace SP {
struct ClipPlane {
    float x, y, z, w;   // +0x00
    int   idx[6];       // +0x10
};
}
namespace SP {
struct FrustumBuilder {
    ClipPlane planes[6];
    void Build(const void* view);
    void FUN_006ffc60(int* plane);   // 0x006ffc60 plane bisector indices
};
}
namespace SP {
struct cFrustumCull_s006f_fe00 {
    ClipPlane mClipPlanes[6];
    unsigned int FrustumTestSphere(int* a, int* b, unsigned int flags);  // 0x00700120 (SP::cFrustumCull::FrustumTestSphere)
};
}
// ---- items of slice s006ffe00 end

struct CullAxis {
    int index;
    int pad;
};
struct CullPlane {              // 0x28
    float n[3];
    float d;
    CullAxis axis[3];
};
struct CullVec3 {
    float v[3];
};
struct CullPoint {
    float x, y, z;
    CullPoint(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline float Distance(const CullPlane& pl, const CullPoint& p) { return pl.n[2] * p.z + pl.n[1] * p.y + pl.n[0] * p.x + pl.d; }
// @ 0x006ffaf0
int VertexCtx::TestClip1(const float* a, const float* b)
{
    if (gFrustumCullDisabled != 0)
        return 0x180;
    CullVec3 local[2];
    local[0] = *(const CullVec3*)a;
    local[1] = *(const CullVec3*)b;
    const float* lanes = local[0].v;
    bool found = false;
    for (unsigned i = 0; i < 6; ++i) {
        const CullPlane& plane = reinterpret_cast<const CullPlane*>(this)[g_1534e4c[i]];
        const CullPoint p(lanes[plane.axis[0].index], lanes[plane.axis[1].index], lanes[plane.axis[2].index]);
        const float dot = Distance(plane, p);
        if ((*(const unsigned*)&dot & 0x80000000) == 0) {
            found = true;
            break;
        }
    }
    return found ? 0x40 : 0x180;
}

// @ 0x006ffbd0
int VertexCtx::TestClip2(const float* p, float t)
{
    char* self = (char*)this;
    if (gFrustumCullDisabled != 0)
        return 0x180;
    float x = p[0];
    float y = p[1];
    float z = p[2];
    bool found = false;
    for (unsigned n = 0; n < 6; ++n) {
        int i = g_1534e4c[n];
        float* pf = (float*)(self + i * 0x28);
        float dot = ((pf[2] * z + pf[1] * y) + pf[0] * x) + pf[3];
        if (dot >= t) {
            found = true;
            break;
        }
    }
    return found ? 0x40 : 0x180;
}

// @ 0x006ffc60
__declspec(noinline) void SP::FrustumBuilder::FUN_006ffc60(int* p)
{
    float* pf = (float*)p;
    unsigned int mask = 0;
    if (0.0f <= pf[0]) mask |= 1;
    if (0.0f <= pf[1]) mask |= 2;
    if (0.0f <= pf[2]) mask |= 4;
    switch (mask) {
    case 0: p[4]=3; p[5]=0; p[6]=4; p[7]=1; p[8]=5; p[9]=2; break;
    case 1: p[4]=0; p[5]=3; p[6]=4; p[7]=1; p[8]=5; p[9]=2; break;
    case 2: p[4]=3; p[5]=0; p[6]=1; p[7]=4; p[8]=5; p[9]=2; break;
    case 3: p[4]=0; p[5]=3; p[6]=1; p[7]=4; p[8]=5; p[9]=2; break;
    case 4: p[4]=3; p[5]=0; p[6]=4; p[7]=1; p[8]=2; p[9]=5; break;
    case 5: p[4]=0; p[5]=3; p[6]=4; p[7]=1; p[8]=2; p[9]=5; break;
    case 6: p[4]=3; p[5]=0; p[6]=1; p[7]=4; p[8]=2; p[9]=5; break;
    case 7: p[4]=0; p[5]=3; p[6]=1; p[7]=4; p[8]=2; p[9]=5; break;
    }
}

// @ 0x006ffdc0
FrustumMat44* __cdecl TransposePlain(FrustumMat44* dst, const FrustumMat44* src)
{
    float* d = (float*)dst;
    const float* s = (const float*)src;
    int n = 4;
    do {
        d[0] = s[0];
        d[1] = s[4];
        d[2] = s[8];
        d[3] = s[12];
        ++s;
        d += 4;
    } while (--n);
    return dst;
}

typedef rw::math::fpu::Vector3Template<float, 0> FrustumVec3;
typedef rw::math::fpu::Vector4Template<float, 0> FrustumVec4;
// A clip plane's four coefficients as a value.
struct PlaneVector : public FrustumVec4 {
    PlaneVector(const PlaneVector& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    PlaneVector(const FrustumVec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    PlaneVector(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
};
inline PlaneVector Add(const PlaneVector& a, const PlaneVector& b) { return PlaneVector(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
inline PlaneVector Subtract(const PlaneVector& a, const PlaneVector& b) { return PlaneVector(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
inline PlaneVector Negate(const PlaneVector& v) { return PlaneVector(-v.x, -v.y, -v.z, -v.w); }
inline void SetPlane(SP::ClipPlane& plane, const FrustumVec4& v) { plane.x = v.x; plane.y = v.y; plane.z = v.z; plane.w = v.w; }

inline float Length(const FrustumVec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline FrustumVec3 Scale(const FrustumVec3& v, float scale)
{
    FrustumVec3 scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
inline void SetNormal(SP::ClipPlane& plane, const FrustumVec3& v) { plane.x = v.x; plane.y = v.y; plane.z = v.z; }

// @ 0x006ffe00
void SP::FrustumBuilder::Build(const void* view)
{
    FrustumMat44 transposed;
    FrustumMat44 m;
    m = *TransposePlain(&transposed, (const FrustumMat44*)view);

    SetPlane(planes[0], Negate(Add(m.xAxis, m.wAxis)));
    SetPlane(planes[1], Negate(Subtract(m.wAxis, m.xAxis)));
    SetPlane(planes[2], Negate(Subtract(m.wAxis, m.yAxis)));
    SetPlane(planes[3], Negate(Add(m.yAxis, m.wAxis)));
    SetPlane(planes[4], Negate(m.zAxis));
    SetPlane(planes[5], Negate(Subtract(m.wAxis, m.zAxis)));

    for (int i = 0; i < 6; ++i) {
        ClipPlane& plane = planes[i];
        const FrustumVec3& normal = (const FrustumVec3&)plane;
        const float scale = 1.0f / Length(normal);
        SetNormal(plane, Scale(normal, scale));
        plane.w *= scale;
        FUN_006ffc60((int*)&plane);
    }
}

namespace {
struct SpherePoint {
    float x, y, z;
    SpherePoint(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct SphereBounds {
    float v[3];
};
}
namespace {
inline float Distance(const float* n, const float* p) { return n[0] * p[0] + n[1] * p[1] + n[2] * p[2] + n[3]; }
}
// @ 0x00700120
unsigned int SP::cFrustumCull_s006f_fe00::FrustumTestSphere(int* a, int* b, unsigned int flags)
{
    if (flags & 0x200)
        return ((VertexCtx*)this)->TestClip1((float const*)a, (float const*)b);
    if (gFrustumCullDisabled != 0)
        return 0x13f;

    SphereBounds local[2];
    local[0] = *(const SphereBounds*)a;
    local[1] = *(const SphereBounds*)b;
    const float* lanes = local[0].v;
    flags &= ~0x100u;

    for (unsigned i = 0; i < 6; ++i) {
        const int pi = g_1534e4c[i];
        const unsigned int bit = 1u << pi;
        if ((flags & bit) != 0)
            continue;
        const SP::ClipPlane& pl = mClipPlanes[pi];
        const float p0[3] = { lanes[pl.idx[0]], lanes[pl.idx[2]], lanes[pl.idx[4]] };
        const float d0 = Distance(&pl.x, p0);
        if ((*(const unsigned int*)&d0 & 0x80000000u) == 0) {
            flags |= 0x7f;
            break;
        }
        const float p1[3] = { lanes[pl.idx[1]], lanes[pl.idx[3]], lanes[pl.idx[5]] };
        const float d1 = Distance(&pl.x, p1);
        if ((*(const unsigned int*)&d1 & 0x80000000u) == 0)
            flags |= 0x100;
        else
            flags |= bit;
    }
    if ((flags & 0x140u) == 0)
        flags |= 0x80;
    return flags;
}
