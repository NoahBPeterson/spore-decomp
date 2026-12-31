// src/game/Havok/hkCylinderShape.cpp -- split out of _at_010c0000.cpp. File name from evidence: Havok names each source file after its class (hkCylinderShape).
// Object file: Havok/_at_010c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a3c54[];
extern "C" char g_14a43a4[];

#include "game/types.h"
#include "hkVector4.h"
#include "hkBool.h"
#include <intrin.h>
#include <string.h>
#include <math.h>
#include <new>
#include <xmmintrin.h>
#include "x87_helpers.h"
#include "hkFpuVector4.h"
#pragma intrinsic(sqrt, fabs)



// ---- items of slice s010c90a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_hkSupportScale = 2.6874115f;       // 0x015ba2d0  scale applied to the supporting-vertex angle
float g_hkAngleStep = 0.37210527f;          // 0x015ba2d4  (2*pi / 16, the 16-fold angle step)
float g_hkFpuRoundingValue = -1.0f;   // 0x015ba2d8  initialised by the ctor below
struct hkCdVertex
{
    float x, y, z, w;
};
struct hkAabb_s010c_90a0
{
    hkVector4 m_min;   // +0x00
    hkVector4 m_max;   // +0x10
};
struct hkSphere_s010c_90a0
{
    hkVector4 m_pos;
};
struct hkTransform_s010c_90a0
{
    hkVector4 m_col0, m_col1, m_col2;   // the rotation, by columns
    hkVector4 m_translation;
};
struct hkShapeRayCastInput;
struct hkShapeRayCastOutput;
struct hkCylinderShape
{
    virtual void v00();                                                             // slot 0  0x010dd550
    virtual void v01();                                                             // slot 1  0x010c9030
    virtual void v02();                                                             // slot 2  0x010c9020
    virtual void getAabb(const hkTransform_s010c_90a0& transform, float tolerance, hkAabb_s010c_90a0& aabb) const;  // slot 3
    virtual void v04();                                                             // slot 4  0x010c0f80
    virtual hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;   // slot 5  0x010c9c70
    virtual void v06();                                                             // slot 6  0x010c0fc0
    virtual void v07();                                                             // slot 7  0x010c9000
    virtual const hkSphere_s010c_90a0* getCollisionSpheres(hkSphere_s010c_90a0* spheres) const;           // slot 8
    virtual void getSupportingVertex(const hkVector4& direction, hkCdVertex& vertex) const;  // slot 9
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds,
                                            hkCdVertex* vertices) const;            // slot 10
    virtual void getFirstVertex(hkVector4& vertex) const;                           // slot 11
    void decodeVertexId(const uint16_t& packedId, hkCdVertex& vertex) const;       // inline in slots 9 and 10

    uint16_t m_memSizeAndFlags;   // +0x04
    uint16_t m_referenceCount;    // +0x06
    int32_t  m_userData;          // +0x08
    float    m_radius;            // +0x0c
    float    m_cylRadius;         // +0x10
    uint32_t m_pad14[3];          // +0x14
    hkVector4 m_vertexA;          // +0x20
    hkVector4 m_vertexB;          // +0x30
    hkVector4 m_perpendicular1;   // +0x40
    hkVector4 m_perpendicular2;   // +0x50
};
// ---- items of slice s010c90a0 end

// How a supporting vertex on the rim of the cylinder is packed into a 16-bit vertex id.
struct hkCylinderVertexId
{
    uint16_t m_sine : 4;            // the smaller of |sin| and |cos| in steps of g_hkAngleStep
    uint16_t m_cosineSmaller : 1;   // m_sine holds the cosine
    uint16_t m_sinePositive : 1;
    uint16_t m_cosinePositive : 1;
    uint16_t m_onVertexA : 1;       // the disc at m_vertexA, not the one at m_vertexB
};

__forceinline hkBool::hkBool(bool value) : m_bool(value) {}
__forceinline hkBool::operator bool() const { return m_bool != 0; }

static __forceinline void setScaled_s010c90a0(hkVector4& out, float r, const hkVector4& a)
{
    out.x = r * a.x; out.y = r * a.y; out.z = r * a.z; out.w = r * a.w;
}

static __forceinline void setInt24W_s010c90a0(hkCdVertex& vertex, int value) { *(int*)&vertex.w = value | 0x3f000000; }

__forceinline void hkCylinderShape::decodeVertexId(const uint16_t& packedId, hkCdVertex& vertex) const
{
    const hkCylinderVertexId& id = (const hkCylinderVertexId&)packedId;
    const hkBool onVertexA = id.m_onVertexA;
    const hkBool cosinePositive = id.m_cosinePositive;
    const hkBool sinePositive = id.m_sinePositive;
    const hkBool cosineSmaller = id.m_cosineSmaller;

    const float smaller = ((float)id.m_sine + 0.5f) * g_hkAngleStep;
    float sine, cosine;
    if (cosineSmaller) {
        cosine = smaller;
        sine = (float)sqrt(1.0f - smaller * smaller);
    } else {
        sine = smaller;
        cosine = (float)sqrt(1.0f - smaller * smaller);
    }
    if (!cosinePositive) cosine = -cosine;
    if (!sinePositive) sine = -sine;

    __declspec(align(16)) hkVector4 along1;
    __declspec(align(16)) hkVector4 along2;
    __declspec(align(16)) hkVector4 offset;
    setScaled_s010c90a0(along1, sine, m_perpendicular1);
    setScaled_s010c90a0(along2, cosine, m_perpendicular2);
    offset.setAdd4(along1, along2);
    const float radius = m_cylRadius;
    offset.mul4(radius);
    const hkVector4& base = (&m_vertexA)[1 - (int)(bool)onVertexA];
    vertex.x = base.x + offset.x; vertex.y = base.y + offset.y; vertex.z = base.z + offset.z; vertex.w = base.w + offset.w;
}

// @ 0x010c90a0
void hkCylinderShape::getSupportingVertex(const hkVector4& direction, hkCdVertex& vertex) const
{
    __declspec(align(16)) hkVector4 axis;
    axis.setSub4(m_vertexB, m_vertexA);
    float sine = m_perpendicular1.dot3(direction);
    float cosine = m_perpendicular2.dot3(direction);
    const float length2 = sine * sine + cosine * cosine;
    if (length2 >= 1.4210855e-14f) {
        const float length = (float)sqrt(length2);
        const float inverse = 1.0f / length;
        cosine *= inverse;
        sine *= inverse;
    } else {
        cosine = 0.0f;
        sine = 1.0f;
    }
    const int cosinePositive = (cosine >= 0.0f) ? 1 : 0;
    const int sinePositive = (sine >= 0.0f) ? 1 : 0;
    const float absCosine = (float)fabs(cosine);
    const float absSine = (float)fabs(sine);
    const int cosineSmaller = (absCosine <= absSine) ? 1 : 0;
    const float smaller = cosineSmaller ? absCosine : absSine;
    const float distance = axis.x * direction.x + axis.y * direction.y + axis.z * direction.z;
    const int onVertexA = (distance <= 0.0f) ? 1 : 0;
    const float scaled = smaller * g_hkSupportScale - g_hkFpuRoundingValue + 0.05f;
    const int step = X87RoundToInt(scaled);
    const int id = step + ((cosineSmaller + 2 * (sinePositive + 2 * (cosinePositive + 2 * onVertexA))) << 4);
    decodeVertexId((uint16_t)id, vertex);
    setInt24W_s010c90a0(vertex, id);
}

// @ 0x010c9360
void hkCylinderShape::convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex* vertices) const
{
    for (int i = numIds - 1; i >= 0; --i) {
        decodeVertexId(ids[0], *vertices);
        setInt24W_s010c90a0(*vertices, ids[0]);
        ++vertices;
        ++ids;
    }
}

#define FI static __forceinline
FI void copy4_s010c90a0(hkVector4& out, const hkVector4& a) { out.x = a.x; out.y = a.y; out.z = a.z; out.w = a.w; }
FI void setSub4_s010c90a0(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z; out.w = a.w - b.w;
}
FI void setAdd4_s010c90a0(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    out.x = a.x + b.x; out.y = a.y + b.y; out.z = a.z + b.z; out.w = a.w + b.w;
}
FI void add4_s010c90a0(hkVector4& v, const hkVector4& a) { v.x += a.x; v.y += a.y; v.z += a.z; v.w += a.w; }
FI void sub4_s010c90a0(hkVector4& v, const hkVector4& a) { v.x -= a.x; v.y -= a.y; v.z -= a.z; v.w -= a.w; }
FI void mul4_s010c90a0(hkVector4& v, float r) { v.x *= r; v.y *= r; v.z *= r; v.w *= r; }
FI void setAll_s010c90a0(hkVector4& v, float r) { v.x = r; v.y = r; v.z = r; v.w = r; }
FI float dot3_s010c90a0(const hkVector4& a, const hkVector4& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
FI float lengthInverse3_s010c90a0(const hkVector4& a)
{
    const float length2 = dot3_s010c90a0(a, a);
    return length2 != 0.0f ? 1.0f / (float)sqrt(length2) : 0.0f;
}
FI void setMin3_s010c90a0(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    out.x = a.x < b.x ? a.x : b.x; out.y = a.y < b.y ? a.y : b.y; out.z = a.z < b.z ? a.z : b.z; out.w = 0.0f;
}
FI void setMax3_s010c90a0(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    out.x = a.x > b.x ? a.x : b.x; out.y = a.y > b.y ? a.y : b.y; out.z = a.z > b.z ? a.z : b.z; out.w = 0.0f;
}
#undef FI

// @ 0x010c9920
// The box around the two end discs: each reaches out from its centre by the radius times the sine of the angle
// between the axis and the world axis (1.01 instead of 1 keeps the root real), plus the tolerance.
void hkCylinderShape::getAabb(const hkTransform_s010c_90a0& transform, float tolerance, hkAabb_s010c_90a0& aabb) const
{
    __declspec(align(16)) hkVector4 centers[2];
    {
        __declspec(align(16)) hkTransform_s010c_90a0 t;
        copy4_s010c90a0(t.m_col0, transform.m_col0);
        copy4_s010c90a0(t.m_col1, transform.m_col1);
        copy4_s010c90a0(t.m_col2, transform.m_col2);
        copy4_s010c90a0(t.m_translation, transform.m_translation);
        const hkVector4* in = &m_vertexA;
        for (int i = 0; i < 2; i++) {
            const float vx = in[i].x, vy = in[i].y, vz = in[i].z;
            centers[i].x = t.m_col0.x * vx + t.m_col1.x * vy + t.m_col2.x * vz + t.m_translation.x;
            centers[i].y = t.m_col0.y * vx + t.m_col1.y * vy + t.m_col2.y * vz + t.m_translation.y;
            centers[i].z = t.m_col0.z * vx + (t.m_col2.z * vz + t.m_col1.z * vy) + t.m_translation.z;
            centers[i].w = 0.0f;
        }
    }
    __declspec(align(16)) hkVector4 reach;
    setSub4_s010c90a0(reach, centers[1], centers[0]);
    mul4_s010c90a0(reach, lengthInverse3_s010c90a0(reach));
    {
        hkVector4& r = reach;
        r.x = (float)sqrt(1.01f - r.x * r.x);
        r.y = (float)sqrt(1.01f - r.y * r.y);
        r.z = (float)sqrt(1.01f - r.z * r.z);
    }
    mul4_s010c90a0(reach, m_cylRadius);
    __declspec(align(16)) hkVector4 extents;
    {
        __declspec(align(16)) hkVector4 margin;
        setAll_s010c90a0(margin, tolerance + m_radius);
        setAdd4_s010c90a0(extents, margin, reach);
    }
    setMin3_s010c90a0(aabb.m_min, centers[0], centers[1]);
    sub4_s010c90a0(aabb.m_min, extents);
    setMax3_s010c90a0(aabb.m_max, centers[0], centers[1]);
    add4_s010c90a0(aabb.m_max, extents);
}

// ---- ray cast
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern "C" const char g_hkTimerEndTag1[];           // 0x0149cc34
extern const char hkTtrcCylinder[] = "TtrcCylinder";   // 0x014a40fc

struct hkShapeRayCastInput
{
    hkVector4 m_from;                    // +0x00
    hkVector4 m_to;                      // +0x10
    unsigned int m_filterInfo;           // +0x20
    void* m_rayShapeCollectionFilter;    // +0x24
};
struct hkShapeRayCastOutput
{
    hkVector4 m_normal;                  // +0x00
    unsigned int m_shapeKey;             // +0x10
    float m_hitFraction;                 // +0x14
};
struct hkVector4_s010c_2890;             // hkCapsuleShape.cpp's view of hkVector4
struct hkCapsuleShape
{
    static void closestInfLineSegInfLineSeg(const hkVector4_s010c_2890& p0, const hkVector4_s010c_2890& d0,
                                            const hkVector4_s010c_2890& p1, const hkVector4_s010c_2890& d1,
                                            float* outDistance, float* outS, float* outT,
                                            hkVector4_s010c_2890* outP0, hkVector4_s010c_2890* outP1);   // 0x010c2890
    static void closestPointLineSeg(const hkVector4_s010c_2890& p, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b,
                                    hkVector4_s010c_2890& out);                                          // 0x010c2ad0
};
typedef hkVector4_s010c_2890 hkCapsuleVector4;

#if _MSC_VER < 1500   // retail stores only the low half of the counter
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#define HK_READ_TICKS() ((ReadTicksLow)__rdtsc)()
#else   // cl 15 would call __rdtsc through the cast
#define HK_READ_TICKS() ((unsigned int)__rdtsc())
#endif
struct hkMonitorCommand { const char* m_command; unsigned int m_time0; unsigned int m_pad; };
static __forceinline void hkTimerCommand(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        volatile unsigned int t = HK_READ_TICKS();
        c->m_time0 = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
    }
}

// The helpers below only fix the order in which cl adds the products.
static __forceinline float dotXZY(const hkVector4& a, const hkVector4& b)
{
    float dot = a.x * b.x;
    dot += a.z * b.z;
    dot += a.y * b.y;
    return dot;
}
static __forceinline float dotZYX(const hkVector4& a, const hkVector4& b)
{
    float dot = a.z * b.z;
    dot += a.y * b.y;
    dot += a.x * b.x;
    return dot;
}
static __forceinline float invLength(float length2)
{
    return length2 != 0.0f ? 1.0f / (float)sqrt(length2) : 0.0f;
}
// self += scale * a, in extended precision
static __forceinline void addScaledExtended(hkVector4& self, double scale, const hkVector4& a)
{
    self.x = (float)(self.x + scale * a.x);
    self.y = (float)(self.y + scale * a.y);
    self.z = (float)(self.z + scale * a.z);
    self.w = (float)(self.w + scale * a.w);
}
static __forceinline void mulExtended(hkVector4& self, double scale)
{
    self.x *= scale;
    self.y *= scale;
    self.z *= scale;
    self.w *= scale;
}
static __forceinline void interpolate(hkVector4& self, const hkVector4& a, const hkVector4& b, float t)
{
    const float s = 1.0f - t;
    self.x = s * a.x + t * b.x;
    self.y = s * a.y + t * b.y;
    self.z = s * a.z + t * b.z;
    self.w = s * a.w + t * b.w;
}

// self = scale * a, in extended precision
static __forceinline void setMulExtended(hkVector4& self, double scale, const hkVector4& a)
{
    self.x = (float)(a.x * scale);
    self.y = (float)(a.y * scale);
    self.z = (float)(a.z * scale);
    self.w = (float)(a.w * scale);
}
struct hkSimdReal
{
    float m_real;
    __forceinline hkSimdReal(float x) : m_real(x) {}
    __forceinline operator float() const { return m_real; }
};

static __forceinline void copy3(hkVector4& self, const hkVector4& a)
{
    self.x = a.x;
    self.y = a.y;
    self.z = a.z;
}

static __forceinline void setMul(hkVector4& self, const hkVector4& a, float scale)
{
    self.x = a.x * scale;
    self.y = a.y * scale;
    self.z = a.z * scale;
    self.w = a.w * scale;
}

static __forceinline void setWeightedSum(hkVector4& self, const hkVector4& a, const hkVector4& b, const hkSimdReal& weightA, const hkSimdReal& weightB)
{
    self.x = weightB * b.x + weightA * a.x;
    self.y = weightB * b.y + weightA * a.y;
    self.z = weightB * b.z + weightA * a.z;
    self.w = weightB * b.w + weightA * a.w;
}

static __forceinline void closestPoint(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& out)
{
    hkCapsuleShape::closestPointLineSeg((const hkCapsuleVector4&)p, (const hkCapsuleVector4&)a, (const hkCapsuleVector4&)b, (hkCapsuleVector4&)out);
}

static __forceinline void closestLines(const hkVector4& p0, const hkVector4& d0, const hkVector4& p1, const hkVector4& d1, float* distance, float* s, float* t, hkVector4* out0, hkVector4* out1)
{
    hkCapsuleShape::closestInfLineSegInfLineSeg((const hkCapsuleVector4&)p0, (const hkCapsuleVector4&)d0, (const hkCapsuleVector4&)p1, (const hkCapsuleVector4&)d1,
                                                distance, s, t, (hkCapsuleVector4*)out0, (hkCapsuleVector4*)out1);
}

// @ 0x010c9c70
// The end points are moved inwards by the convex radius first. A ray that starts inside misses. Otherwise it is cast
// against the infinite cylinder, and against the two end discs when it enters that one outside the two end points.
hkBool hkCylinderShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
    hkTimerCommand(hkTtrcCylinder);
    __declspec(align(16)) hkVector4 a;
    __declspec(align(16)) hkVector4 b;
    do {
        {
            __declspec(align(16)) hkVector4 offset;
            offset.setCross(m_perpendicular2, m_perpendicular1);
            const float radius = m_radius;
            offset.mul4(radius);
            a.setAdd4(m_vertexA, offset);
            b.setSub4(m_vertexB, offset);
        }
        const float totalRadius = m_cylRadius + m_radius;
        __declspec(align(16)) hkVector4 closest;
        closestPoint(input.m_from, a, b, closest);
        __declspec(align(16)) hkVector4 fromAxis;
        hkFpu::setSub4(fromAxis, input.m_from, closest);
        if ((float)sqrt(dotZYX(fromAxis, fromAxis)) < totalRadius) {
            __declspec(align(16)) hkVector4 fromEdge;
            __declspec(align(16)) hkVector4 fromA;
            hkFpu::setSub4(fromEdge, b, a);
            hkFpu::setSub4(fromA, input.m_from, a);
            const float alongFromA = dotXZY(fromA, fromEdge);
            if (alongFromA > 0.0f) {
                __declspec(align(16)) hkVector4 fromB;
                hkFpu::setSub4(fromB, input.m_from, b);
                const float alongFromB = dotXZY(fromB, fromEdge);
                if (alongFromB < 0.0f) break;   // starts inside
            }
        }

        __declspec(align(16)) hkVector4 direction;
        hkFpu::setSub4(direction, input.m_to, input.m_from);
        float distanceSqr = 3.40282e+38f;
        __declspec(align(16)) hkVector4 edge;
        hkFpu::setSub4(edge, b, a);
        float closestOnRay, closestOnAxis;
        __declspec(align(16)) hkVector4 pointOnRay;
        __declspec(align(16)) hkVector4 pointOnAxis;
        closestLines(input.m_from, direction, a, edge, &distanceSqr, &closestOnRay, &closestOnAxis, &pointOnRay, &pointOnAxis);
        const float radiusSqr = totalRadius * totalRadius;
        if (distanceSqr > radiusSqr) break;

        const float edgeLengthSqr = dotXZY(edge, edge);
        if (!(edgeLengthSqr > 1.1920929e-07f)) break;
        const hkSimdReal axisLength = (float)sqrt(edgeLengthSqr);
        const hkSimdReal inverseLength(1.0f / axisLength);
        __declspec(align(16)) hkVector4 axis;
        setMulExtended(axis, inverseLength, edge);

        float hitFraction;   // where the ray enters the infinite cylinder
        {
            __declspec(align(16)) hkVector4 perpendicular;
            perpendicular = direction;
            const float alongAxis = -dotZYX(perpendicular, axis);
            addScaledExtended(perpendicular, alongAxis, axis);
            const float halfChord = (float)sqrt(radiusSqr - distanceSqr);
            hitFraction = closestOnRay - invLength(dotXZY(perpendicular, perpendicular)) * halfChord;
        }
        if (hitFraction >= output.m_hitFraction) break;

        const float vertexOnAxis = dotXZY(axis, a);
        __declspec(align(16)) hkVector4 hit;
        interpolate(hit, input.m_from, input.m_to, hitFraction);
        const float along = dotZYX(hit, axis) - vertexOnAxis;
        if (hitFraction >= 0.0f && along > 0.0f && along < axisLength) {
            __declspec(align(16)) hkVector4 onAxis;
            const hkSimdReal part = inverseLength * along;
            const hkSimdReal rest = 1.0f - part;
            setWeightedSum(onAxis, a, b, rest, part);
            __declspec(align(16)) hkVector4 normal;
            hkFpu::setSub4(normal, hit, onAxis);
            const float normalScale = invLength(dotXZY(normal, normal));
            mulExtended(normal, normalScale);
            hkFpu::copy4(output.m_normal, normal);
            output.m_shapeKey = 0xffffffff;
            output.m_hitFraction = hitFraction;
            hkTimerCommand(g_hkTimerEndTag1);
            return true;
        }

        __declspec(align(16)) hkVector4 end;
        float side;
        const float fromOnAxis = dotXZY(axis, input.m_from);
        if (fromOnAxis < vertexOnAxis) {
            side = -1.0f;
            copy3(end, a);
        } else if (fromOnAxis > axisLength + vertexOnAxis) {
            side = 1.0f;
            copy3(end, b);
        } else {
            break;
        }
        __declspec(align(16)) hkVector4 toEnd;
        hkFpu::setSub4(toEnd, end, input.m_from);
        const float distance = dotXZY(toEnd, axis) * side * -1.0f;
        if (distance < 0.0f) break;
        const float speed = dotZYX(axis, direction) * side * -1.0f;
        const float reach = speed * output.m_hitFraction;
        if (reach <= distance) break;
        const float discFraction = distance / speed;
        __declspec(align(16)) hkVector4 onDisc;
        interpolate(onDisc, input.m_from, input.m_to, discFraction);
        __declspec(align(16)) hkVector4 fromCentre;
        hkFpu::setSub4(fromCentre, onDisc, end);
        const float discDistanceSqr = dotZYX(fromCentre, fromCentre);
        if (discDistanceSqr > radiusSqr) break;
        output.m_shapeKey = 0xffffffff;
        setMul(output.m_normal, axis, side);
        output.m_hitFraction = discFraction;
        hkTimerCommand(g_hkTimerEndTag1);
        return true;
    } while (0);

    hkTimerCommand(g_hkTimerEndTag1);
    return false;
}
