// Havok 3.1.0: hkGskManifold_verifyAndGetPoints @ 0x0110fe20  (/vc71 /O2 /MD /Gy /TP: cl 13.10; 16-byte aligned frame)
// Re-validates every cached GSK manifold contact point from index firstPointIndex on against the freshly
// fetched (world-space) vertices, writes the surviving points to the collision output and drops the rest
// (the contact manager is told to remove their ids). The manifold layout follows the Havok 6.x header
// hkpGskManifold.h; the work block (vertices + master normal + radii) is laid out as the callers in
// slices s010ff9e0 / s010fdf80 build it (info[8] right after verts[16]).
#include "types.h"
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

typedef float hkReal;
typedef uint16_t hkContactPointId;

struct __declspec(align(16)) hkVector4 {
    hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }

    __forceinline void set4(hkReal x_, hkReal y_, hkReal z_, hkReal w_) { x = x_; y = y_; z = z_; w = w_; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    // this = a + b * r
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r)
    { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    // this = (1 - t) * a + t * b
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t)
    {
        const hkReal s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b)
    {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        set4(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const
    {
        const hkReal len2 = lengthSquared3();
        return len2 == 0.0f ? 0.0f : 1.0f / (hkReal)sqrt(len2);
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }

    // One bit per negative component: x 8, y 4, z 2, w 1.
    __forceinline int compareLessThanZero4() const
    {
        const bool bx = x < 0.0f, by = y < 0.0f, bz = z < 0.0f, bw = w < 0.0f;
        return (bx * 8) | (by * 4) | (bz * 2) | (int)bw;
    }

    __forceinline int compareLessThanZero3() const
    {
        const bool bx = x < 0.0f, by = y < 0.0f, bz = z < 0.0f;
        return (bx * 8) | (by * 4) | (bz * 2);
    }

    hkReal x, y, z, w;
};

struct hkGskManifold
{
    struct ContactPoint
    {
        uint8_t          m_dimA;
        uint8_t          m_dimB;
        hkContactPointId m_id;
        uint8_t          m_vert[4];   // byte offsets (index * sizeof(hkVector4)) into the work vertices
    };
    uint8_t      m_numVertsA;
    uint8_t      m_numVertsB;
    uint8_t      m_numContactPoints;
    ContactPoint m_contactPoints[4];
    uint8_t      m_padding[32];       // followed by the vertex id array
};

struct hkGskManifoldWork
{
    hkVector4 m_vertices[16];   // +0x000 vertices of A then B (world space)
    hkVector4 m_masterNormal;   // +0x100
    hkReal    m_radiusA;        // +0x110
    hkReal    m_radiusB;        // +0x114
    hkReal    m_keepContact;    // +0x118
    hkReal    m_radiusSumSqrd;  // +0x11c
};

struct hkProcessCdPoint
{
    hkVector4        m_position;           // +0x00
    hkVector4        m_separatingNormal;   // +0x10 (w = distance)
    hkContactPointId m_contactPointId;     // +0x20
    uint16_t         m_pad[7];
};

struct hkProcessCollisionOutput
{
    hkProcessCdPoint* m_firstFreeContactPoint;   // +0x0
};

class hkContactMgr
{ public:
    virtual void v0();
    virtual void v1();
    virtual void addContactPoint();
    virtual void reserveContactPoints();
    virtual void removeContactPoint(hkContactPointId id);   // +0x10
};

// Compacts the vertex id array after points were removed (0x0110fc50; takes the manifold in ecx).
void __fastcall hkGskManifold_removeUnusedVertices(hkGskManifold* manifold);

static inline const hkVector4& vertexAt(const hkGskManifoldWork& work, int byteOffset)
{
    return *(const hkVector4*)((const char*)&work + byteOffset);
}

// Havok's hkString::memCpy4
static inline void memCpy4(void* dst, const void* src, int numWords)
{
    uint32_t* d = (uint32_t*)dst;
    const uint32_t* s = (const uint32_t*)src;
    for (int i = numWords - 1; i >= 0; i--)
        *d++ = *s++;
}

static __forceinline unsigned verifyPointPoint(const hkGskManifold::ContactPoint& cpoint, const hkGskManifoldWork& work,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a = vertexAt(work, cpoint.m_vert[0]);
    const hkVector4& b = vertexAt(work, cpoint.m_vert[1]);
    hkVector4 d; d.setSub4(a, b);
    if (d.lengthSquared3() > work.m_radiusSumSqrd)
    return 1;
    diff = d;
    normal = work.m_masterNormal;
    pointA = a;
    return 0;
}

static __forceinline unsigned verifyPointEdge(const hkGskManifold::ContactPoint& cpoint, const hkGskManifoldWork& work,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a  = vertexAt(work, cpoint.m_vert[0]);
    const hkVector4& b0 = vertexAt(work, cpoint.m_vert[1]);
    const hkVector4& b1 = vertexAt(work, cpoint.m_vert[2]);
    hkVector4 edge; edge.setSub4(b1, b0);
    pointA = a;
    normal = work.m_masterNormal;
    hkVector4 d1; d1.setSub4(b1, a);
    hkVector4 d0; d0.setSub4(a, b0);
    hkVector4 cross; cross.setCross(edge, d1);
    hkVector4 dots;
    dots.x = d1.dot3(edge);
    dots.y = d0.dot3(edge);
    dots.z = cross.lengthSquared3();
    const hkReal edgeLen2 = edge.lengthSquared3();
    const int mask = dots.compareLessThanZero3();
    if ((edgeLen2 * work.m_radiusSumSqrd < 0.0f) || (mask & 0xc))
    return 1;
    const hkReal t = dots.x / (dots.x + dots.y);
    hkVector4 pointB; pointB.setInterpolate4(b0, b1, t);
    diff.setSub4(a, pointB);
    return 0;
}

static __forceinline unsigned verifyPointTriangle(const hkGskManifold::ContactPoint& cpoint, const hkGskManifoldWork& work,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a  = vertexAt(work, cpoint.m_vert[0]);
    const hkVector4& b0 = vertexAt(work, cpoint.m_vert[1]);
    const hkVector4& b1 = vertexAt(work, cpoint.m_vert[2]);
    const hkVector4& b2 = vertexAt(work, cpoint.m_vert[3]);
    diff.setSub4(a, b0);
    pointA = a;
    hkVector4 e0; e0.setSub4(b2, b1);
    hkVector4 e1; e1.setSub4(b0, b2);
    hkVector4 e2; e2.setSub4(b1, b0);
    hkVector4 n; n.setCross(e0, e1);
    n.normalize3();
    hkVector4 p0; p0.setSub4(a, b1);
    hkVector4 p1; p1.setSub4(a, b2);
    hkVector4 p2; p2.setSub4(a, b0);
    hkVector4 c0; c0.setCross(p0, e0);
    hkVector4 c1; c1.setCross(p1, e1);
    hkVector4 c2; c2.setCross(p2, e2);
    normal = n;
    hkVector4 dots;
    dots.x = c0.dot3(n);
    dots.y = c1.dot3(n);
    dots.z = c2.dot3(n);
    dots.w = n.dot3(work.m_masterNormal);
    const int mask = dots.compareLessThanZero4();
    if (mask & 1)
        normal.setNeg4(n);
    return ~mask & 0xe;
}

static __forceinline unsigned verifyEdgePoint(const hkGskManifold::ContactPoint& cpoint, const hkGskManifoldWork& work,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a0 = vertexAt(work, cpoint.m_vert[0]);
    const hkVector4& a1 = vertexAt(work, cpoint.m_vert[1]);
    const hkVector4& b  = vertexAt(work, cpoint.m_vert[2]);
    hkVector4 edge; edge.setSub4(a1, a0);
    normal = work.m_masterNormal;
    hkVector4 d1; d1.setSub4(a1, b);
    hkVector4 d0; d0.setSub4(b, a0);
    hkVector4 cross; cross.setCross(edge, d1);
    hkVector4 dots;
    dots.x = d1.dot3(edge);
    dots.y = d0.dot3(edge);
    dots.z = cross.lengthSquared3();
    const hkReal edgeLen2 = edge.lengthSquared3();
    const int mask = dots.compareLessThanZero3();
    if ((edgeLen2 * work.m_radiusSumSqrd < 0.0f) || (mask & 0xc))
    return 1;
    const hkReal t = dots.x / (dots.x + dots.y);
    pointA.setInterpolate4(a1, a0, t);
    diff.setSub4(pointA, b);
    return 0;
}

static __forceinline unsigned verifyEdgeEdge(const hkGskManifold::ContactPoint& cpoint, const hkGskManifoldWork& work,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a0 = vertexAt(work, cpoint.m_vert[0]);
    const hkVector4& a1 = vertexAt(work, cpoint.m_vert[1]);
    const hkVector4& b0 = vertexAt(work, cpoint.m_vert[2]);
    const hkVector4& b1 = vertexAt(work, cpoint.m_vert[3]);
    hkVector4 edgeA; edgeA.setSub4(a1, a0);
    hkVector4 edgeB; edgeB.setSub4(b1, b0);
    hkVector4 d0; d0.setSub4(a0, b0);
    hkVector4 d1; d1.setSub4(a1, b1);
    hkVector4 n; n.setCross(edgeA, edgeB);
    hkVector4 planeA; planeA.setCross(edgeA, n);
    hkVector4 planeB; planeB.setCross(edgeB, n);
    normal = work.m_masterNormal;
    hkVector4 dots;
    dots.x = d0.dot3(planeB);
    dots.y = d0.dot3(planeA);
    dots.z = d1.dot3(planeB);
    dots.w = d1.dot3(planeA);
    const int mask = dots.compareLessThanZero4();
    if (mask != 0xc && mask != 3)
    return 1;
    const hkReal tA = dots.x / (dots.x - dots.z);
    pointA.setInterpolate4(a0, a1, tA);
    const hkReal tB = dots.y / (dots.y - dots.w);
    hkVector4 pointB; pointB.setInterpolate4(b0, b1, tB);
    diff.setSub4(pointA, pointB);
    return 0;
}

static __forceinline unsigned verifyTrianglePoint(const hkGskManifold::ContactPoint& cpoint, const hkGskManifoldWork& work,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a0 = vertexAt(work, cpoint.m_vert[0]);
    const hkVector4& a1 = vertexAt(work, cpoint.m_vert[1]);
    const hkVector4& a2 = vertexAt(work, cpoint.m_vert[2]);
    const hkVector4& b  = vertexAt(work, cpoint.m_vert[3]);
    diff.setSub4(a0, b);
    hkVector4 e0; e0.setSub4(a2, a1);
    hkVector4 e1; e1.setSub4(a0, a2);
    hkVector4 e2; e2.setSub4(a1, a0);
    hkVector4 n; n.setCross(e0, e1);
    n.normalize3();
    hkVector4 p0; p0.setSub4(b, a1);
    hkVector4 p1; p1.setSub4(b, a2);
    hkVector4 p2; p2.setSub4(b, a0);
    hkVector4 c0; c0.setCross(p0, e0);
    hkVector4 c1; c1.setCross(p1, e1);
    hkVector4 c2; c2.setCross(p2, e2);
    hkVector4 dots;
    dots.x = c0.dot3(n);
    dots.y = c1.dot3(n);
    dots.z = c2.dot3(n);
    dots.w = n.dot3(work.m_masterNormal);
    // project B onto the triangle plane
    pointA.setAddMul4(b, n, diff.dot3(n));
    normal = n;
    const int mask = dots.compareLessThanZero4();
    if (mask & 1)
        normal.setNeg4(n);
    return ~mask & 0xe;
}

// @ 0x0110fe20
void __cdecl hkGskManifold_verifyAndGetPoints(hkGskManifold& manifold, const hkGskManifoldWork& work, int firstPointIndex,
                                              hkProcessCollisionOutput& out, hkContactMgr* contactMgr)
{
    const int originalNumPoints = manifold.m_numContactPoints;

    hkGskManifold::ContactPoint* cpoint = &manifold.m_contactPoints[firstPointIndex];
    for (int i = firstPointIndex; i < manifold.m_numContactPoints; i++, cpoint++)
    {
        hkProcessCdPoint* cp = out.m_firstFreeContactPoint;

        hkVector4 pointA;   // contact point on A
        hkVector4 diff;     // pointA - pointB (xyz)
        hkVector4 normal;
        int failed;

        switch (cpoint->m_dimA * 4 + cpoint->m_dimB)
        {
        case 1 * 4 + 1:   // point - point
            failed = verifyPointPoint(*cpoint, work, pointA, diff, normal);
            break;

        case 1 * 4 + 2:   // point A - edge B
            failed = verifyPointEdge(*cpoint, work, pointA, diff, normal);
            break;

        case 1 * 4 + 3:   // point A - triangle B
            failed = verifyPointTriangle(*cpoint, work, pointA, diff, normal);
            break;

        case 2 * 4 + 1:   // edge A - point B
            failed = verifyEdgePoint(*cpoint, work, pointA, diff, normal);
            break;

        case 2 * 4 + 2:   // edge A - edge B
            failed = verifyEdgeEdge(*cpoint, work, pointA, diff, normal);
            break;

        case 3 * 4 + 1:   // triangle A - point B
            failed = verifyTrianglePoint(*cpoint, work, pointA, diff, normal);
            break;

        case 0:
            failed = 1;
            break;

        default:
            failed = 1;
            break;
        }

        if (!failed)
        {
            const hkReal dist = normal.dot3(diff) - work.m_radiusB;
            const hkReal negDist = -dist;
            const hkReal finalDist = dist - work.m_radiusA;
            if (finalDist < work.m_keepContact)
            {
                cp->m_position.setAddMul4(pointA, normal, negDist);
                cp->m_separatingNormal = normal;
                cp->m_separatingNormal.w = finalDist;
                cp->m_contactPointId = cpoint->m_id;
                out.m_firstFreeContactPoint++;
                continue;
            }
        }

        // the point is no longer valid: release it and move the last point into its slot
        if (cpoint->m_id != 0xffff)
            contactMgr->removeContactPoint(cpoint->m_id);
        manifold.m_numContactPoints--;
        *cpoint = manifold.m_contactPoints[manifold.m_numContactPoints];
        i--;
        cpoint--;
    }

    if (manifold.m_numContactPoints < originalNumPoints)
    {
        // the vertex ids follow the contact points: move them down over the freed slots
        const int numVerts = manifold.m_numVertsA + manifold.m_numVertsB;
        memCpy4(&manifold.m_contactPoints[manifold.m_numContactPoints], &manifold.m_contactPoints[originalNumPoints],
                (numVerts + 1) >> 1);
        hkGskManifold_removeUnusedVertices(&manifold);
    }
}
