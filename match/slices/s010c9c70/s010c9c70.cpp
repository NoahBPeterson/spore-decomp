// Havok 3.1.0 hkConvexTransformShape (vtable 0x014a4134): getMaximumProjection (0x010ca670).

#include "types.h"

struct hkVector4Mem {                   // unaligned storage inside heap objects / caller structs
    float x, y, z, w;
    float& operator()(int i) { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
    const float& operator()(int i) const { return i == 0 ? x : i == 1 ? y : i == 2 ? z : w; }
};
class __declspec(align(16)) hkVector4 : public hkVector4Mem {};

class hkShapeBase {                                 // hkShape subobject as seen by this slice
public:
    void*          m_vtable;                        // +0x00
    unsigned short m_memSizeAndFlags;               // +0x04
    unsigned short m_referenceCount;                // +0x06
    int            m_userData;                      // +0x08
};

struct hkTransform {                                // size 0x40
    hkVector4Mem m_columns[4];
    const hkVector4Mem& column(int i) const { return m_columns[i]; }
};

struct hkAabb {                                     // size 0x20
    hkVector4Mem m_min;                             // +0x00
    hkVector4Mem m_max;                             // +0x10
};

struct hkCdVertex {                                 // collision-dispatch vertex (w carries the vertex id)
    float x, y, z, w;
};

// hkShape vtable slots reached through the child shape.
struct hkShapeChildVtbl {
    virtual void  d0();                                                          // +0x00
    virtual void  d1();                                                          // +0x04
    virtual void  d2();                                                          // +0x08
    virtual void  getAabb(const hkTransform& t, float tol, hkAabb& out);         // +0x0c
    virtual float getMaximumProjection(const hkVector4& dir) const;              // +0x10
    virtual void  castRay();                                                     // +0x14
    virtual void  d3();                                                          // +0x18
    virtual void  d4();                                                          // +0x1c
    virtual void  d5();                                                          // +0x20
    virtual void  getSupportingVertex(const hkVector4& dir, hkCdVertex& out) const;  // +0x24
};

class hkConvexTransformShape : public hkShapeBase {   // size 0x60
public:
    int                m_pad0c;         // +0x0c
    hkShapeChildVtbl*  m_childShape;    // +0x10
    int                m_pad14[3];      // +0x14
    hkTransform        m_transform;     // +0x20

    float getMaximumProjection(const hkVector4& dir) const;                // 0x010ca670
};

// Rotate a direction by the inverse of the transform; w becomes 0.
static inline void hkRotateInverse(hkVector4& out, const hkTransform& t, const hkVector4& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    out.x = vx * t.column(0).x + vy * t.column(0).y + vz * t.column(0).z;
    out.y = vx * t.column(1).x + vy * t.column(1).y + vz * t.column(1).z;
    out.z = vx * t.column(2).x + vy * t.column(2).y + vz * t.column(2).z;
    out.w = 0;
}

// Transform a position; w is left alone.
static inline void hkTransformPosition(hkVector4& out, const hkTransform& t, const hkVector4& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    out(0) = vx * t.column(0)(0) + vy * t.column(1)(0) + vz * t.column(2)(0) + t.column(3)(0);
    out(1) = vx * t.column(0)(1) + vy * t.column(1)(1) + vz * t.column(2)(1) + t.column(3)(1);
    out(2) = vx * t.column(0)(2) + vy * t.column(1)(2) + vz * t.column(2)(2) + t.column(3)(2);
}

static inline void hkSetMul4(hkVector4& out, float scale, const hkVector4& v)
{
    const float x = scale * v.x, y = scale * v.y, z = scale * v.z, w = scale * v.w;
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = w;
}

static inline float hkDot3(const hkVector4& a, const hkVector4& b)
{
    return b.z * a.z + b.x * a.x + b.y * a.y;
}

// @ 0x010ca670
float hkConvexTransformShape::getMaximumProjection(const hkVector4& dir) const
{
    hkVector4 localDir;
    hkRotateInverse(localDir, m_transform, dir);
    const float projection = m_childShape->getMaximumProjection(localDir);
    hkVector4 localPoint;
    hkSetMul4(localPoint, projection, localDir);
    hkVector4 point;
    hkTransformPosition(point, m_transform, localPoint);
    return hkDot3(point, dir);
}
