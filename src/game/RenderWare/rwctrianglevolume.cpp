// src/game/RenderWare/rwctrianglevolume.cpp -- the triangle volume's swept-sphere cast of RenderWare 4 collision:
// closest point on a triangle (0x01201c70), the cast itself (0x01203110) and its entry point (0x01203ee0).
// The sphere and capsule casts it calls must stay in another file: when cl 13.10 sees their bodies it knows what they
// read and drops stores that retail keeps.  Built with /vc71 (cl 13.10), which gives the three static helpers
// their register arguments.

#include <xmmintrin.h>
#include "rw/collision/Volume.h"
#include "rw/math/vpu/Vector3.h"

typedef unsigned int uint32_t;

extern float gVolumeCastEpsilon;        // 0x0171e520 (.bss, set at runtime)

struct VolumeCastResult {
    const void* mpVolume;              // +0x00
    uint32_t pad[3];
    rw::math::vpu::Vector3 mPosition;  // +0x10
    rw::math::vpu::Vector3 mNormal;    // +0x20
    rw::math::vpu::Vector3 mFeature;   // +0x30
    float mFraction;                   // +0x40
};

struct CastFraction {   // hit parameter as numerator / denominator
    float num, den;
};

// rw::math::vpu::Vector3 stores through its vector and reads it back.
inline rw::math::vpu::Vector3& rw::math::vpu::Vector3::operator=(__m128 const& v) { mV = v; return *this; }
inline rw::math::vpu::Vector3::operator __m128 const&() const { return mV; }
inline rw::math::vpu::Vector3::Vector3(__m128 const& v) : mV(v) {}
inline rw::math::vpu::Vector3::Vector3(Vector3 const& v) : mV(v.mV) {}
inline rw::math::vpu::Vector3& rw::math::vpu::Vector3::operator=(Vector3 const& v) { mV = v.mV; return *this; }

// ray from+dir*t vs sphere(center, radius); returns <0 on error, else #roots (cdecl)
int rwcSphereLineSegIntersect(CastFraction* t, const __m128* from, const __m128* dir, const __m128* center, float radius);   // 0x01206cd0
// ray vs capsule around the segment point + s*axis (cdecl)
extern "C" int __cdecl FUN_01205a30(CastFraction* t, const __m128* from, const __m128* dir, const __m128* point, const __m128* axis, float axisLength2, float radius, int a, int b);   // 0x01205a30

// ray vs triangle without a radius
int __cdecl FUN_01201a20(VolumeCastResult* out, const __m128* from, const __m128* dir, const __m128* v0, const __m128* v1, const __m128* v2);   // 0x01201a20

// The triangle volume: the three vertices and the normal are the rows of `transform`.
class cPickQueryItem_540 : public rw::collision::Volume {
public:
    void GetWorldVertices(__m128* v0, __m128* v1, __m128* v2, const void* xf) const;   // 0x01202160
    void GetWorldNormal(__m128* normal, const void* xf) const;                       // 0x01202020
    int LinearCast(const __m128* from, const __m128* to, const void* xf, VolumeCastResult* out) const;   // 0x01203ee0
};

// ---------------------------------------------------------------------------------------------
// SSE helpers

static __forceinline __m128 Splat(float f) { return _mm_set_ps1(f); }
static __forceinline __m128 SplatX(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }

union Vec4Access {
    __m128 v;
    float f[4];
};
static __forceinline float Get(__m128 v, int i)
{
    Vec4Access a;
    a.v = v;
    return a.f[i];
}
static __forceinline __m128 Vector4(float x, float y, float z, float w) { return _mm_set_ps(w, z, y, x); }

// broadcast x*x' + (y*y' + z*z')
static __forceinline __m128 Dot3(__m128 a, __m128 b)
{
    __m128 x2 = _mm_mul_ps(a, b);
    __m128 r = _mm_add_ps(x2, _mm_add_ps(_mm_shuffle_ps(x2, x2, 1), _mm_shuffle_ps(x2, x2, 2)));
    return SplatX(r);
}

// a x b = a.yzx * b.zxy - b.yzx * a.zxy
static __forceinline __m128 Cross(__m128 a, __m128 b)
{
    __m128 c0 = _mm_mul_ps(_mm_shuffle_ps(b, b, 0x09), _mm_shuffle_ps(a, a, 0x12));
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(a, a, 0x09), _mm_shuffle_ps(b, b, 0x12));
    return _mm_sub_ps(c1, c0);
}

// two Newton-Raphson steps of rcp
static __forceinline __m128 Reciprocal(float f)
{
    const __m128 two = Splat(2.0f);
    __m128 x = Splat(f);
    __m128 r = _mm_rcp_ps(x);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    return r;
}

// Closest point on a triangle and its barycentric weights. The result identifies
// the nearest vertex (0..2), edge (3..5) or the face interior (6).
// Internal linkage lets VC71 pass the three vertices in registers.
// @ 0x01201c70
static __declspec(noinline) int FUN_01201c70(const __m128* v0, const __m128* v1, const __m128* v2,
                                           __m128* outVec, float* outS, float* outT, const __m128* point)
{
    __m128 edge1 = _mm_sub_ps(*v1, *v0);
    __m128 edge2 = _mm_sub_ps(*v2, *v0);
    __m128 delta = _mm_sub_ps(*v0, *point);
    __m128 edge1Squared = Dot3(edge1, edge1);
    float b = Get(Dot3(edge1, edge2), 0);
    float c = Get(Dot3(edge2, edge2), 0);
    float d = Get(Dot3(edge1, delta), 0);
    float e = Get(Dot3(edge2, delta), 0);

    float det = c * edge1Squared.m128_f32[0] - b * b;
    float sdet = e * b - d * c;
    float tdet = d * b - e * edge1Squared.m128_f32[0];

    // Choose an edge for the constrained solve, or use the interior solution.
    enum Region { FirstEdge, SecondEdge, OppositeEdge, Interior };
    int code;
    if (det < gVolumeCastEpsilon)
    {
        // For a degenerate triangle, project onto its longest edge.
        float v = edge1Squared.m128_f32[0] - b * 2.0f + c;
        if (edge1Squared.m128_f32[0] > c)
            code = edge1Squared.m128_f32[0] > v ? FirstEdge : OppositeEdge;
        else
            code = c > v ? SecondEdge : OppositeEdge;
    }
    else if (tdet + sdet > det)
    {
        if (sdet < 0.0f)
            code = e + c < d + b ? SecondEdge : OppositeEdge;
        else if (tdet < 0.0f)
            code = d + edge1Squared.m128_f32[0] < e + b ? FirstEdge : OppositeEdge;
        else
            code = OppositeEdge;
    }
    else if (sdet < 0.0f)
        code = 0.0f - e > 0.0f ? SecondEdge : FirstEdge;
    else if (tdet < 0.0f)
        code = 0.0f - d > 0.0f ? FirstEdge : SecondEdge;
    else
        code = Interior;

    float s, t;
    switch (code)
    {
    default:
    {
        // Refine the reciprocal twice before solving for the two weights.
        __m128 det4 = Splat(det);
        __m128 estimate = _mm_rcp_ps(det4);
        __m128 two = Splat(2.0f);
        estimate = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(estimate, det4)), estimate);
        estimate = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(estimate, det4)), estimate);
        float inv = Get(estimate, 0);
        s = inv * sdet;
        t = inv * tdet;
        code = 6;
        break;
    }
    case OppositeEdge:
    {
        // On the opposite edge the weights sum to one.
        float x = e + c - b - d;
        if (x <= 0.0f)
        {
            s = 0.0f;
            t = 1.0f;
            code = 2;
        }
        else
        {
            float v = edge1Squared.m128_f32[0] - b * 2.0f + c;
            if (x >= v)
            {
                s = 1.0f;
                t = 0.0f;
                code = 1;
            }
            else
            {
                s = x / v;
                t = 1.0f - s;
                code = 5;
            }
        }
        break;
    }
    case SecondEdge:
        s = 0.0f;
        if (e >= 0.0f)
        {
            t = 0.0f;
            code = 0;
        }
        else if (0.0f - e >= c)
        {
            t = 1.0f;
            code = 2;
        }
        else
        {
            t = 0.0f - e / c;
            code = 4;
        }
        break;
    case FirstEdge:
        if (d >= 0.0f)
        {
            s = 0.0f;
            code = 0;
        }
        else if (0.0f - d >= edge1Squared.m128_f32[0])
        {
            s = 1.0f;
            code = 1;
        }
        else
        {
            s = 0.0f - d / edge1Squared.m128_f32[0];
            code = 3;
        }
        t = 0.0f;
        break;
    }

    *outS = s;
    *outT = t;
    *outVec = _mm_add_ps(_mm_add_ps(*v0, _mm_mul_ps(edge1, Splat(s))), _mm_mul_ps(edge2, Splat(t)));
    return code;
}

// One lane of a vector, read through a pointer to its copy.
static __forceinline float LaneOf(const __m128& v, int lane)
{
    __m128 copy = v;
    const float* lanes = (const float*)&copy;
    return lanes[lane];
}

// |x| + |y| + |z|; cl inlines the first of the two calls below and calls this one for the second.
// @ 0x012030c0
static float AbsSum3(const __m128& v)
{
    __m128 a = _mm_max_ps(_mm_mul_ps(Splat(-1.0f), v), v);
    return LaneOf(a, 2) + LaneOf(a, 0) + LaneOf(a, 1);
}

// ---------------------------------------------------------------------------------------------
// two Newton-Raphson steps of rsqrt, then d * (1/|d|)
static __forceinline __m128 Normalize3(__m128 d)
{
    __m128 len2 = Dot3(d, d);
    __m128 r = _mm_rsqrt_ps(len2);
    const __m128 half = Splat(0.5f);
    const __m128 one = Splat(1.0f);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return _mm_mul_ps(d, r);
}

// Swept sphere against the triangle, the static helper of LinearCast.
// Moller-Trumbore with the sphere radius as tolerance: reject when the start is more than `radius` behind the
// plane or the ray misses the triangle grown by radius * |edge cross|_1; cast the plane shifted by the radius
// for a face hit; else take the closest point to the start (a penetration when the sphere already overlaps) and
// walk up to 5 steps over the triangle's vertices (ray vs sphere) and edges (ray vs capsule).  Features: 0..2
// vertices, 3 = v0v1, 4 = v0v2, 5 = v1v2, 6 = face.  out: +0x10 position, +0x20 normal, +0x30 feature
// coordinates, +0x40 fraction.
// @ 0x01203110
static int SphereTriangleLinearCast(const __m128& from, VolumeCastResult* out, const __m128& sweep,
                                    const __m128& v0, const __m128& v1, const __m128& v2, float radius)
{
    using rw::math::vpu::Vector3;

    out->mFraction = 0.0f;
    int iterations = 5;
    CastFraction hit;
    Vector3 edgeAxis, e2, start, dir, closest;
    start = _mm_sub_ps(from, v0);
    edgeAxis = _mm_sub_ps(v1, v0);
    e2 = _mm_sub_ps(v2, v0);
    dir = sweep;

    // determinant and side of the triangle
    Vector3 p = Cross(dir, e2);
    float det = Get(Dot3(edgeAxis, p), 0);
    float sign = 1.0f;
    if (0.0f > det) {
        sign = -1.0f;
        det = 0.0f - det;
    }

    // start more than radius behind the plane
    Vector3 normal = out->mNormal;
    float bound = Get(Dot3(normal, start), 0);
    bound *= sign;
    if (bound < 0.0f - radius)
        return 0;

    // barycentric bounds grown by the radius
    float u = Get(Dot3(start, p), 0) * sign;
    float uTolerance = AbsSum3(p) * radius;
    if (0.0f - uTolerance > u)
        return 0;
    if (u > uTolerance + det)
        return 0;
    Vector3 q = Cross(edgeAxis, dir);
    float v = Get(Dot3(start, q), 0) * sign;
    bound = AbsSum3(q) * radius;
    if (0.0f - bound > v)
        return 0;
    if (v > bound + det)
        return 0;
    if (v + u > uTolerance + bound + det)
        return 0;

    // face: the plane moved towards the start by the radius
    if (det > gVolumeCastEpsilon) {
        closest = _mm_sub_ps(start, _mm_mul_ps(normal, Splat(sign * radius)));
        Vector3 n = Cross(e2, edgeAxis);
        float tNum = 0.0f - Get(Dot3(closest, n), 0) * sign;
        if (tNum > det)
            return 0;
        if (tNum >= 0.0f) {
            float invDet = Get(Reciprocal(det), 0);
            float t = invDet * tNum;
            out->mFraction = t;
            u = Get(Dot3(closest, p), 0) * sign;
            if (u >= 0.0f && det >= u) {
                v = Get(Dot3(closest, q), 0) * sign;
                if (v >= 0.0f && det >= v + u) {
                    out->mPosition = _mm_add_ps(from, _mm_mul_ps(dir, Splat(t)));
                    out->mNormal = _mm_mul_ps(out->mNormal, Splat(sign));
                    out->mFeature = Vector4(invDet * u, invDet * v, 0.0f, invDet * u);
                    return 1;
                }
            }
            start = _mm_add_ps(start, _mm_mul_ps(dir, Splat(t)));
            dir = _mm_mul_ps(dir, Splat(1.0f - t));
        }
    }

    // closest feature to the (advanced) start
    start = _mm_add_ps(start, v0);
    int feature = FUN_01201c70(&v0, &v1, &v2, &closest.mV, &u, &v, &start.mV);
    __m128 d = _mm_sub_ps(start, closest);
    float penetration = radius * radius - Get(Dot3(d, d), 0);
    if (penetration > 0.0f) {
        out->mPosition = start;
        out->mNormal = d;
        out->mNormal = Normalize3(out->mNormal);
        out->mFeature = Vector4(u, v, penetration, u);
        return 1;
    }
    if (feature == 6) {
        out->mPosition = start;
        if (0.0f > det)
            out->mNormal = _mm_mul_ps(out->mNormal, Splat(-1.0f));
        out->mFeature = Vector4(u, v, 0.0f, u);
        return 1;
    }

    // walk vertices and edges
    do {
        iterations--;
        CastFraction next;
        if (feature <= 2) {
            int r = rwcSphereLineSegIntersect(&hit, &start.mV, &dir.mV, &closest.mV, radius);
            if (r < 0)
                return 0;

            // the two edges that leave this vertex
            Vector3 otherAxis;
            switch (feature) {
            case 0:
                edgeAxis = _mm_sub_ps(v1, v0);
                otherAxis = _mm_sub_ps(v2, v0);
                break;
            case 1:
                edgeAxis = _mm_sub_ps(v0, v1);
                otherAxis = _mm_sub_ps(v2, v1);
                break;
            default:
                edgeAxis = _mm_sub_ps(v0, v2);
                otherAxis = _mm_sub_ps(v1, v2);
                break;
            }
            next.den = Get(Dot3(dir, edgeAxis), 0);
            if (next.den > gVolumeCastEpsilon) {
                next.num = Get(Dot3(_mm_sub_ps(closest, start), edgeAxis), 0);
                if (next.num > 0.0f && (r == 0 || !(next.num * hit.den > next.den * hit.num))) {
                    hit = next;
                    r = (feature + 6) / 2;
                }
            }
            next.den = Get(Dot3(dir, otherAxis), 0);
            if (next.den > gVolumeCastEpsilon) {
                next.num = Get(Dot3(_mm_sub_ps(closest, start), otherAxis), 0);
                if (next.num > 0.0f && (r == 0 || !(next.num * hit.den > next.den * hit.num))) {
                    hit = next;
                    r = (feature + 9) / 2;
                }
            }
            if (r == 0)
                return 0;
            if (r <= 2) {
                // hit the vertex sphere
                float t = hit.num / hit.den;
                out->mFraction = t + out->mFraction;
                out->mPosition = _mm_add_ps(start, _mm_mul_ps(dir, Splat(t)));
                out->mNormal = _mm_sub_ps(out->mPosition, closest);
                out->mNormal = _mm_mul_ps(out->mNormal, Reciprocal(radius));
                out->mFeature = Vector4((float)(feature == 1), (float)(feature == 2), 0.0f, (float)(feature == 1));
                return 1;
            }
            feature = r;
        } else {
            switch (feature) {
            case 3:
                closest = v0;
                edgeAxis = _mm_sub_ps(v1, v0);
                break;
            case 4:
                closest = v0;
                edgeAxis = _mm_sub_ps(v2, v0);
                break;
            default:
                closest = v1;
                edgeAxis = _mm_sub_ps(v2, v1);
                break;
            }
            int r = FUN_01205a30(&hit, &start.mV, &dir.mV, &closest.mV, &edgeAxis.mV,
                                 Get(Dot3(edgeAxis, edgeAxis), 0), radius, 0, 0);
            if (r < 0)
                return 0;

            // leaving over the far end, else over the near end
            bool moved = false;
            float along = Get(Dot3(dir, edgeAxis), 0);
            next.den = along;
            if (next.den > gVolumeCastEpsilon) {
                Vector3 end = _mm_add_ps(closest, edgeAxis);
                next.num = Get(Dot3(_mm_sub_ps(end, start), edgeAxis), 0);
                if (next.num > 0.0f && (r == 0 || !(along * hit.num < next.num * hit.den))) {
                    feature = feature / 2;
                    closest = end;
                    hit = next;
                    moved = true;
                }
            }
            if (!moved) {
                next.den = along * -1.0f;
                if (next.den > gVolumeCastEpsilon) {
                    next.num = Get(Dot3(_mm_sub_ps(start, closest), edgeAxis), 0);
                    if (next.num > 0.0f && (r == 0 || !(next.num * hit.den > hit.num * next.den))) {
                        feature = (feature - 3) / 2;
                        hit = next;
                        moved = true;
                    }
                }
            }
            if (!moved && r == 0)
                return 0;
            if (feature > 2) {
                // hit the edge capsule
                float t = hit.num / hit.den;
                out->mFraction = t + out->mFraction;
                start = _mm_add_ps(start, _mm_mul_ps(dir, Splat(t)));
                __m128 inv = Reciprocal(Get(Dot3(edgeAxis, edgeAxis), 0));
                float s = Get(_mm_mul_ps(Dot3(_mm_sub_ps(start, closest), edgeAxis), inv), 0);
                out->mNormal = _mm_sub_ps(start, _mm_add_ps(closest, _mm_mul_ps(edgeAxis, Splat(s))));
                out->mNormal = _mm_mul_ps(out->mNormal, Reciprocal(radius));
                out->mPosition = start;
                if (feature == 3) {
                    out->mFeature = Vector4(s, 0.0f, 0.0f, s);
                    return 1;
                }
                if (feature == 4)
                    out->mFeature = Vector4(0.0f, s, 0.0f, 0.0f);
                else
                    out->mFeature = Vector4(1.0f - s, s, 0.0f, 1.0f - s);
                return 1;
            }
        }

        // moved onto a neighbouring feature: advance to the transition point
        float t = hit.num / hit.den;
        out->mFraction = (1.0f - out->mFraction) * t + out->mFraction;
        start = _mm_add_ps(start, _mm_mul_ps(dir, Splat(t)));
        dir = _mm_mul_ps(dir, Splat(1.0f - t));
        if (t > 1.0f)
            return 0;
    } while (iterations != 0);
    return 1;
}

// The swept sphere / ray cast entry point.
// @ 0x01203ee0
int cPickQueryItem_540::LinearCast(const __m128* from, const __m128* to, const void* xf, VolumeCastResult* out) const
{
    __m128 v0, v1, v2;
    GetWorldVertices(&v0, &v1, &v2, xf);
    out->mpVolume = this;
    if (radius == 0.0f) {
        __m128 dir = _mm_sub_ps(*to, *from);
        int hit = FUN_01201a20(out, from, &dir, &v0, &v1, &v2);
        if (hit != 0)
            GetWorldNormal(&out->mNormal.mV, xf);
        return hit;
    }
    else {
        GetWorldNormal(&out->mNormal.mV, xf);
        __m128 dir = _mm_sub_ps(*to, *from);
        return SphereTriangleLinearCast(*from, out, dir, v0, v1, v2, radius);
    }
}
