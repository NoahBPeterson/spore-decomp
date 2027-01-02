// ClipSegmentToQuad, 0x00a7cb80: moves the end of a segment that goes through the front of a quad to the point where it
// is `thickness` above the quad's plane, and returns the quad's normal.
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

extern const float g_1457c8c;              // 0x01457c8c  (-1e-5f)
extern const float g_13f11c8;             // 0x013f11c8  (1e-6f)

// In _at_00a70000.cpp. Retail assumes that this call changes every float register, so its body was in another file.
void __cdecl SubtractEdges(int face, const float* verts, const float* ref, float* out);

static inline cSPVector3 VecSub(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 VecAdd(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 VecScale(const Vector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static inline float VecDot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// How far `dir` moves along the normal. cl orders the sum of VecDot differently here than retail does.
static inline float AlongNormal(const Vector3& normal, const Vector3& dir)
{
    const float x = normal.x * dir.x;
    return x + normal.y * dir.y + normal.z * dir.z;
}

// Counts an edge of the projected quad that crosses the positive x axis.
static __forceinline void CountAxisCrossing(float xa, float ya, float xb, float yb, unsigned& crossings)
{
    if (ya * yb < 0.0f) {
        if (xa >= 0.0f && xb >= 0.0f) {
            ++crossings;
        } else {
            const float dy = yb - ya;
            if (fabsf(dy) > g_13f11c8) {
                if (xa - (xb - xa) / dy * ya >= 0.0f)
                    ++crossings;
            }
        }
    }
}

// @ 0x00a7cb80
bool __stdcall ClipSegmentToQuad(float thickness, const float* src, float* hit, float* exitPt,
                                 const float* quad, int unused6)
{
    const Vector3& from = *(const Vector3*)src;
    Vector3& to = *(Vector3*)hit;
    const Vector3& normal = *(const Vector3*)quad;
    const Vector3 dir = VecSub(to, from);
    const float denom = AlongNormal(normal, dir);
    if (denom >= g_1457c8c)
        return false;

    const float height = -(VecDot(normal, from) + quad[3]);
    const float invDenom = 1.0f / denom;
    const float s = (height + thickness) * invDenom;
    if (s > 1.0f)
        return false;
    if (s < 0.0f && invDenom * height < 0.0f)
        return false;

    const cSPVector3 local(VecSub(VecAdd(from, VecScale(dir, s)), VecScale(normal, thickness)));

    float edges[8];
    unsigned crossings = 0;
    SubtractEdges(*(const int*)&quad[0x1e], quad + 4, &local.x, edges);
    CountAxisCrossing(edges[0], edges[1], edges[2], edges[3], crossings);
    CountAxisCrossing(edges[2], edges[3], edges[4], edges[5], crossings);
    CountAxisCrossing(edges[4], edges[5], edges[6], edges[7], crossings);
    CountAxisCrossing(edges[6], edges[7], edges[0], edges[1], crossings);

    if (crossings & 1) {
        *(Vector3*)exitPt = normal;
        to = VecAdd(from, VecScale(dir, s));
        return true;
    }
    return false;
}
