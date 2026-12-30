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
struct hkCylinderShape
{
    virtual void v00();                                                             // slot 0  0x010dd550
    virtual void v01();                                                             // slot 1  0x010c9030
    virtual void v02();                                                             // slot 2  0x010c9020
    virtual void getAabb(const hkTransform_s010c_90a0& transform, float tolerance, hkAabb_s010c_90a0& aabb) const;  // slot 3
    virtual void v04();                                                             // slot 4  0x010c0f80
    virtual void v05();                                                             // slot 5  0x010c9c70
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
