// src/game/Havok/hkCylinderShape.cpp -- split out of _at_010c0000.cpp. File name from evidence: Havok names each source file after its class (hkCylinderShape).
// Object file: Havok/_at_010c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a3c54[];
extern "C" char g_14a43a4[];

#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include <math.h>
#include <new>
#include <xmmintrin.h>



// ---- items of slice s010c90a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_hkSupportScale;       // 0x015ba2d0  scale applied to the supporting-vertex angle
extern float g_hkAngleStep;          // 0x015ba2d4  (2*pi / 16, the 16-fold angle step)
extern float g_hkFpuRoundingValue;   // 0x015ba2d8  initialised by the ctor below
struct hkVector4_s010c_90a0
{
    float x, y, z, w;
};
struct hkCdVertex
{
    float x, y, z, w;
};
struct hkAabb_s010c_90a0
{
    hkVector4_s010c_90a0 m_min;   // +0x00
    hkVector4_s010c_90a0 m_max;   // +0x10
};
struct hkSphere_s010c_90a0
{
    hkVector4_s010c_90a0 m_pos;
};
struct hkTransform_s010c_90a0
{
    float m[16];   // 3x3 rotation in the leading 12 floats, translation in the last vector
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
    virtual void getSupportingVertex(const hkVector4_s010c_90a0& direction, hkCdVertex& vertex) const;  // slot 9
    virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds,
                                            hkCdVertex* vertices) const;            // slot 10
    virtual void getFirstVertex(hkVector4_s010c_90a0& vertex) const;                           // slot 11

    uint16_t m_memSizeAndFlags;   // +0x04
    uint16_t m_referenceCount;    // +0x06
    int32_t  m_userData;          // +0x08
    float    m_radius;            // +0x0c
    float    m_cylRadius;         // +0x10
    uint32_t m_pad14[3];          // +0x14
    hkVector4_s010c_90a0 m_vertexA;          // +0x20
    hkVector4_s010c_90a0 m_vertexB;          // +0x30
    hkVector4_s010c_90a0 m_perpendicular1;   // +0x40
    hkVector4_s010c_90a0 m_perpendicular2;   // +0x50
};
// ---- items of slice s010c90a0 end

// @ 0x010c90a0
void hkCylinderShape::getSupportingVertex(const hkVector4_s010c_90a0& direction, hkCdVertex& vertex) const
{
    float d1 = m_perpendicular1.x * direction.x
             + (m_perpendicular1.y * direction.y + m_perpendicular1.z * direction.z);
    float d2 = m_perpendicular2.x * direction.x
             + (m_perpendicular2.y * direction.y + m_perpendicular2.z * direction.z);
    float len2 = d1 * d1 + d2 * d2;

    int   d2Sign;
    float n1, n2;                       // normalised projections onto m_perpendicular1 / 2
    if (len2 < 1.4210855e-14f)
    {
        d2Sign = 1;
        n2 = 0.0f;
        n1 = 1.0f;
    }
    else
    {
        float inv = 1.0f / sqrtf(len2);
        n2 = inv * d2;
        n1 = inv * d1;
        d2Sign = (n2 < 0.0f) ? 0 : 1;
    }

    float a1 = fabsf(n1);
    float a2 = fabsf(n2);
    int   n2Smaller = (a2 < a1);
    float minAbs = n2Smaller ? a2 : a1;

    float height = (m_vertexB.x - m_vertexA.x) * direction.x
                 + ((m_vertexB.y - m_vertexA.y) * direction.y
                  + (m_vertexB.z - m_vertexA.z) * direction.z);

    int n1Sign = (n1 >= 0.0f) ? 1 : 0;
    int heightNeg = (height < 0.0f) ? 1 : 0;
    unsigned int id = (unsigned int)(n2Smaller
                      + (n1Sign + (d2Sign + heightNeg * 2) * 2) * 2) * 0x10
                      + (int)(g_hkSupportScale * minAbs - g_hkFpuRoundingValue + 0.05f);

    // Decode the id into the base vertex plus a scaled perpendicular offset.
    unsigned char b = (unsigned char)id;
    float angle = ((float)(id & 0xf) + 0.5f) * g_hkAngleStep;
    float c, s;
    if ((b >> 4 & 1) == 0)
    {
        c = sqrtf(1.0f - angle * angle);
        s = angle;
    }
    else
    {
        c = angle;
        s = sqrtf(1.0f - angle * angle);
    }
    if ((b >> 6 & 1) == 0) c = -c;
    if ((b >> 5 & 1) == 0) s = -s;

    const hkVector4_s010c_90a0& base = (b & 0x80) ? m_vertexA : m_vertexB;
    float r = m_cylRadius;
    vertex.x = (c * m_perpendicular2.x + s * m_perpendicular1.x) * r + base.x;
    vertex.y = (c * m_perpendicular2.y + s * m_perpendicular1.y) * r + base.y;
    vertex.z = (c * m_perpendicular2.z + s * m_perpendicular1.z) * r + base.z;
    vertex.w = (c * m_perpendicular2.w + s * m_perpendicular1.w) * r + base.w;
    *(uint32_t*)&vertex.w = id | 0x3f000000u;
}

// @ 0x010c9360
void hkCylinderShape::convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkCdVertex* vertices) const
{
    for (int i = numIds - 1; i >= 0; --i)
    {
        unsigned int id = (unsigned int)*ids;
        unsigned char b = (unsigned char)id;
        float angle = ((float)(id & 0xf) + 0.5f) * g_hkAngleStep;
        float c, s;
        if ((b >> 4 & 1) == 0)
        {
            c = sqrtf(1.0f - angle * angle);
            s = angle;
        }
        else
        {
            c = angle;
            s = sqrtf(1.0f - angle * angle);
        }
        if ((b >> 6 & 1) == 0) c = -c;
        if ((b >> 5 & 1) == 0) s = -s;

        const hkVector4_s010c_90a0& base = (b & 0x80) ? m_vertexA : m_vertexB;
        float r = m_cylRadius;
        vertices->x = (c * m_perpendicular2.x + s * m_perpendicular1.x) * r + base.x;
        vertices->y = (c * m_perpendicular2.y + s * m_perpendicular1.y) * r + base.y;
        vertices->z = (c * m_perpendicular2.z + s * m_perpendicular1.z) * r + base.z;
        vertices->w = (c * m_perpendicular2.w + s * m_perpendicular1.w) * r + base.w;
        *(uint32_t*)&vertices->w = id | 0x3f000000u;

        ++ids;
        ++vertices;
    }
}

// @ 0x010c9920
void hkCylinderShape::getAabb(const hkTransform_s010c_90a0& transform, float tolerance, hkAabb_s010c_90a0& aabb) const
{
    const float* t = transform.m;

    float ax = m_vertexA.x, ay = m_vertexA.y, az = m_vertexA.z;
    float bx = m_vertexB.x, by = m_vertexB.y, bz = m_vertexB.z;

    float awx = t[0] * ax + (t[4] * ay + t[8] * az) + t[0xc];
    float awy = t[1] * ax + (t[5] * ay + t[9] * az) + t[0xd];
    float awz = t[2] * ax + (t[10] * az + t[6] * ay) + t[0xe];
    float bwx = t[0] * bx + (t[4] * by + t[8] * bz) + t[0xc];
    float bwy = t[1] * bx + (t[5] * by + t[9] * bz) + t[0xd];
    float bwz = t[2] * bx + (t[10] * bz + t[6] * by) + t[0xe];

    float dx = bwx - awx;
    float dy = bwy - awy;
    float dz = bwz - awz;
    float len2 = dx * dx + (dy * dy + dz * dz);

    float inv;
    if (len2 == 0.0f)
        inv = 0.0f;
    else
        inv = 1.0f / sqrtf(len2);

    float r = m_cylRadius;
    float tol = tolerance + m_radius;

    // Per-axis extension of the capsule: the disc radius plus the 1.01-fattened slant term.
    float ex = tol + r * sqrtf(1.01f - (dx * inv) * (dx * inv));
    float ey = sqrtf(1.01f - (dy * inv) * (dy * inv)) * r + tol;
    float ez = sqrtf(1.01f - (dz * inv) * (dz * inv)) * r + tol;

    float minx = (awx < bwx) ? awx : bwx;
    float miny = (awy < bwy) ? awy : bwy;
    float minz = (awz < bwz) ? awz : bwz;
    aabb.m_min.x = minx - ex;
    aabb.m_min.y = miny - ey;
    aabb.m_min.z = minz - ez;
    aabb.m_min.w = -tol;

    float maxx = (bwx < awx) ? awx : bwx;
    float maxy = (bwy < awy) ? awy : bwy;
    float maxz = (bwz < awz) ? awz : bwz;
    aabb.m_max.x = maxx + ex;
    aabb.m_max.y = maxy + ey;
    aabb.m_max.z = maxz + ez;
    aabb.m_max.w = tol;
}
