// src/game/Havok/hkGsk.cpp -- hkGsk: the closest feature of two convex shapes (Gilbert, Johnson, Keerthi).
// Object file: Havok/_at_01100000.obj.  cl 13.10: /vc71 /O2 /MD /Gy /TP.
#include "game/types.h"
#include "hkVector4.h"
#include <math.h>

#pragma intrinsic(sqrt, fabs)
class hkConvexShape;
class hkTransform;
class GskBool { public: __forceinline GskBool(bool b) { m_bool = b; } __forceinline operator bool() const { return m_bool != 0; } private: char m_bool; };
class hkTransform_s0110_e510 {
public:
    hkVector4 m_col0, m_col1, m_col2;   // rotation columns
    hkVector4 m_translation;
};
// hkVector4 with Havok's inline vector functions as retail compiled them here (as in hkGskPenetration.cpp).
struct __declspec(align(16)) GskVector : public hkVector4 {
    __forceinline GskVector() {}
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void Copy4(const GskVector& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void SetSub4(const GskVector& a, const GskVector& b)
    {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void SetNeg4(const GskVector& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline float Dot3(const GskVector& v) const { return z * v.z + y * v.y + x * v.x; }
    // The same sum in other spellings: a value held in a float, or in brackets, is one more step for the scheduler.
    __forceinline float Dot3Zyx(const GskVector& v) const { float s = z * v.z; s += y * v.y; s += x * v.x; return s; }
    __forceinline float Dot3ZyThenX(const GskVector& v) const { float s = z * v.z + y * v.y; s += x * v.x; return s; }
    __forceinline float Dot3ZyxBracket(const GskVector& v) const { float s = z * v.z; s += (y * v.y); s += x * v.x; return s; }
    __forceinline float Dot3A(const GskVector& v) const { return (*this)(0) * v(0) + (*this)(1) * v(1) + (*this)(2) * v(2); }
    static __forceinline void Combine(GskVector* out, const GskVector& c0, const GskVector& c1, const GskVector& c2, const GskVector& t, const GskVector& v)
    {
        const float vx = v(0), vy = v(1), vz = v(2);
        GskVector& r = *out;
        r(0) = c2(0) * vz + c1(0) * vy + c0(0) * vx + t(0);
        r(1) = c2(1) * vz + c1(1) * vy + c0(1) * vx + t(1);
        r(2) = c2(2) * vz + c1(2) * vy + c0(2) * vx + t(2);
        r(3) = 0.0f;
    }
    __forceinline float LengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void SetCross(const GskVector& a, const GskVector& b)
    {
        const float nx = a(1) * b(2) - a(2) * b(1);
        const float ny = a(2) * b(0) - a(0) * b(2);
        const float nz = a(0) * b(1) - a(1) * b(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    // this = c0 * v.x + c1 * v.y + c2 * v.z + translation
    __forceinline void SetCombination(const GskVector& c0, const GskVector& c1, const GskVector& c2,
                                      const GskVector& translation, const GskVector& v);
    __forceinline void SetTransformedPos(const struct GskTransform& transform, const GskVector& position);
    __forceinline void SetRotatedInverseDir(const struct GskRotation& rotation, const GskVector& direction);
};
struct GskRotation { GskVector m_col0, m_col1, m_col2; };
struct GskTransform { GskRotation m_rotation; GskVector m_translation; };   // hkTransform with these vectors

// Each row is one sum without brackets: cl counts a bracket as a step, and its scheduler cuts the loop by steps.
__forceinline void GskVector::SetCombination(const GskVector& c0, const GskVector& c1, const GskVector& c2,
                                             const GskVector& translation, const GskVector& v)
{
    const float vx = v(0), vy = v(1), vz = v(2);
    (*this)(0) = c2(0) * vz + c1(0) * vy + c0(0) * vx + translation(0);
    (*this)(1) = c2(1) * vz + c1(1) * vy + c0(1) * vx + translation(1);
    (*this)(2) = c2(2) * vz + c1(2) * vy + c0(2) * vx + translation(2);
    (*this)(3) = 0.0f;
}
__forceinline void GskVector::SetTransformedPos(const GskTransform& t, const GskVector& v)
{
    SetCombination(t.m_rotation.m_col0, t.m_rotation.m_col1, t.m_rotation.m_col2, t.m_translation, v);
}
__forceinline void GskVector::SetRotatedInverseDir(const GskRotation& r, const GskVector& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    (*this)(0) = r.m_col0.x * vx + r.m_col0.y * vy + r.m_col0.z * vz;
    (*this)(1) = r.m_col1.x * vx + r.m_col1.y * vy + r.m_col1.z * vz;
    (*this)(2) = r.m_col2.x * vx + r.m_col2.y * vy + r.m_col2.z * vz;
    (*this)(3) = 0.0f;
}
// The transform is copied first, so out may overlap it.
static __forceinline void TransformPoints(const GskTransform& transform, const GskVector* in, int count, GskVector* out)
{
    GskTransform copy;
    GskRotation& r = copy.m_rotation;
    const GskRotation& s = transform.m_rotation;
    r.m_col0.x = s.m_col0.x;
    r.m_col0.y = s.m_col0.y;
    r.m_col0.z = s.m_col0.z;
    r.m_col0.w = s.m_col0.w;
    r.m_col1.Copy4(s.m_col1);
    r.m_col2.x = s.m_col2.x;
    r.m_col2.y = s.m_col2.y;
    r.m_col2.z = s.m_col2.z;
    r.m_col2.w = s.m_col2.w;
    copy.m_translation.x = transform.m_translation.x;
    copy.m_translation.y = transform.m_translation.y;
    copy.m_translation.z = transform.m_translation.z;
    copy.m_translation.w = transform.m_translation.w;
    for (int i = 0; i < count; i++)
        out[i].SetTransformedPos(copy, in[i]);
}
static __forceinline float SignedSquare(float d) { return (float)fabs(d) * d; }
class hkConvexShape_s0110_e510 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual void getSupportingVertex(const hkVector4& direction, hkVector4& supportingVertexOut) const;  // 0x24
};
class hkCollideTriangleUtil_s0110_5630 {     // Havok/hkCollideTriangleUtil.cpp
public:
    struct ClosestLineSegLineSegResult {
        GskVector m_closestPointA, m_closestPointB, m_closestAB;
        float m_distanceSquared, m_t, m_u, m_pad;
    };
    // returns a bit mask: 1/2 = A collapses to its end/start point, 4/8 = B likewise; 0 = interior
    static int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B,
                                     const hkVector4& dB, ClosestLineSegLineSegResult& result);  // 0x01105940
};
extern const signed char g_triRegionVertex[];   // 0x014a5e60: vertex of a boundary region, -1 for none, -8.. for an edge
extern const signed char g_triEdgeTable[];      // 0x014a5e70: end vertex of edge i at [i], start vertex at [i + 2]
struct hkVector4_s0110c330;
struct hkGsk_s0110c330 {  // defined in Havok/_at_01100000.cpp
    int checkTriangleBoundaries(const hkVector4_s0110c330& point, hkVector4_s0110c330* tri, int supportType);  // 0x0110c330
    int subdivideTriangle(hkVector4_s0110c330* edge, hkVector4_s0110c330* tri, int* edgeDim, int* triDim, GskBool wasEdge, int supportType);  // 0x0110c720
};
class hkGsk { protected: void handlePenetration(const class hkConvexShape* shapeA, const hkConvexShape* shapeB, const class hkTransform& aTb); friend class hkGsk_s0110_e510; };  // 0x0110dd70, hkGskPenetration.cpp
typedef int hkBool32;
class hkGsk_s0110_e510 {
public:
    enum SupportTypes {
        SUPPORT_A = -8,     // the last reduction came from a triangle of A
        SUPPORT_NONE = 0,
        SUPPORT_B = 8       // the last reduction came from a triangle of B
    };
    enum { TRIANGLE_INSIDE = 14 };

    int getClosestFeature(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB,
                          const hkTransform_s0110_e510& aTb, hkVector4& separatingNormalOut);

protected:
    __forceinline int checkTriangleBoundaries(const hkVector4& point, hkVector4* triangle, SupportTypes type)
    { return ((hkGsk_s0110c330*)this)->checkTriangleBoundaries((const hkVector4_s0110c330&)point, (hkVector4_s0110c330*)triangle, type); }  // 0x0110c330
    __forceinline int checkTriangleEdge(hkVector4* edge, hkVector4* triangle, int* edgeDim, int* triangleDim, SupportTypes type)
    { return ((hkGsk_s0110c330*)this)->subdivideTriangle((hkVector4_s0110c330*)edge, (hkVector4_s0110c330*)triangle, edgeDim, triangleDim, m_lastDimB == 2, type); }  // 0x0110c720
    __forceinline void handlePenetration(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb)
    { ((hkGsk*)this)->handlePenetration((const hkConvexShape*)shapeA, (const hkConvexShape*)shapeB, (const hkTransform&)aTb); }  // 0x0110dd70
    void reduceDimension(GskVector* vA, GskVector* vB, hkBool32& penetrating, GskVector& fromBToA);
    hkBool32 addSupportVertexA(const hkConvexShape_s0110_e510* shapeA, float threshold);
    hkBool32 addSupportVertexB(const hkConvexShape_s0110_e510* shapeB, const GskTransform& aTb, float threshold, GskVector& step);

public:
    int m_dimA;                                     // +0x000
    int m_dimB;                                     // +0x004
    int m_maxDimA;                                  // +0x008
    int m_maxDimB;                                  // +0x00c
    bool m_doNotHandlePenetration;                  // +0x010
    int m_featureChange;                            // +0x014
    GskVector m_verticesA[4];                       // +0x020
    GskVector m_verticesAinA[4];                    // +0x060
    GskVector m_verticesBinA[4];                    // +0x0a0
    GskVector m_verticesB[4];                       // +0x0e0
    GskVector m_closestPointDir;                    // +0x120 (separating direction, A - B)
    hkCollideTriangleUtil_s0110_5630::ClosestLineSegLineSegResult m_lineResult;   // +0x130
    int m_lastSupportType;                          // +0x170
    int m_lastDimB;                                 // +0x174
};

typedef __declspec(align(16)) hkVector4 hkGskAlignedVector;
static __forceinline void swapDistances(float& a, float& b) { const float t = a; a = b; b = t; }

// @ 0x0110c160
static __declspec(noinline) int hkGsk_findTetrahedronTriangle(const hkVector4* tetra, const hkVector4& point, hkVector4& dets)
{
    for (int i = 0; i < 3; i++)
    {
        const int a = g_triEdgeTable[i + 2];
        const int b = g_triEdgeTable[i];
        if (dets(a) >= 0.0f && dets(b) >= 0.0f)
        {
            hkGskAlignedVector edgeA, edgeB, toPoint, toTop;
            const hkVector4& base = tetra[i];
            edgeA.setSub4(tetra[a], base);
            edgeB.setSub4(tetra[b], base);
            toPoint.setSub4(point, base);
            toTop.setSub4(tetra[3], base);
            if (toTop.dot3(edgeB) * toPoint.dot3(edgeA) < toPoint.dot3(edgeB) * toTop.dot3(edgeA))
                dets(b) = -1.0f;
            else
                dets(a) = -1.0f;
        }
    }
    if (dets(0) > 0.0f)
        return 0;
    if (dets(1) > 0.0f)
        return 1;
    if (dets(2) > 0.0f)
        return 2;
    return -1;
}

// @ 0x0110d990
static __declspec(noinline) int hkGsk_checkTetrahedron(const hkVector4& point, const hkVector4* tetra, float sign)
{
    hkGskAlignedVector edge12, edge20, edge01, top0, top1, top2;
    edge12.setSub4(tetra[2], tetra[1]);
    edge20.setSub4(tetra[0], tetra[2]);
    edge01.setSub4(tetra[1], tetra[0]);
    top0.setSub4(tetra[3], tetra[0]);
    top1.setSub4(tetra[3], tetra[1]);
    top2.setSub4(tetra[3], tetra[2]);
    hkGskAlignedVector normal[3];
    normal[0].setCross(edge12, top1);
    normal[1].setCross(edge20, top2);
    normal[2].setCross(edge01, top0);

    hkGskAlignedVector toPoint;
    toPoint.setSub4(point, tetra[3]);
    toPoint.x *= sign; toPoint.y *= sign; toPoint.z *= sign;
    hkGskAlignedVector dets;
    dets.set(normal[0].dot3(toPoint), normal[1].dot3(toPoint), normal[2].dot3(toPoint), 0.0f);

    // Preserve the sign of each plane distance when squaring it.
    // The middle normal uses a different summation order on x87.
    hkGskAlignedVector absDets, signedSquareDets;
    absDets.set(fabsf(dets.x), fabsf(dets.y), fabsf(dets.z), fabsf(dets.w));
    signedSquareDets.set(absDets.x * dets.x, absDets.y * dets.y, absDets.z * dets.z, absDets.w * dets.w);
    hkGskAlignedVector distance;
    {
        const float lengthSquared = normal[0].z * normal[0].z + (normal[0].y * normal[0].y + normal[0].x * normal[0].x);
        if (lengthSquared != 0.0f)
            distance(0) = signedSquareDets(0) / lengthSquared;
        else
            distance(0) = 3.40282002e38f;
    }
    {
        const float lengthSquared = normal[1].x * normal[1].x + (normal[1].z * normal[1].z + normal[1].y * normal[1].y);
        if (lengthSquared != 0.0f)
            distance(1) = signedSquareDets(1) / lengthSquared;
        else
            distance(1) = 3.40282002e38f;
    }
    {
        const float lengthSquared = normal[2].z * normal[2].z + (normal[2].y * normal[2].y + normal[2].x * normal[2].x);
        if (lengthSquared != 0.0f)
            distance(2) = signedSquareDets(2) / lengthSquared;
        else
            distance(2) = 3.40282002e38f;
    }
    int farthest = 1;
    if (distance(0) > distance(1))
    {
        swapDistances(distance(0), distance(1));
        farthest = 0;
    }
    if (distance(1) > distance(2))
    {
        swapDistances(distance(1), distance(2));
        if (distance(0) > distance(1))
            distance(1) = distance(0);
    }
    else
        farthest = 2;
    if (distance(2) < 1.00000011e-06f)
        return -1;
    if (distance(2) > distance(1) * 1.1f)
        return farthest;
    hkGskAlignedVector candidates(dets);
    return hkGsk_findTetrahedronTriangle(tetra, point, candidates);
}

// The part of a step that shrinks the two simplices to the vertices of the closest feature. True when they overlap.
__forceinline void hkGsk_s0110_e510::reduceDimension(GskVector* vA, GskVector* vB, hkBool32& penetrating, GskVector& fromBToA)
{
    do
    {
        const int dimA = m_dimA;
        const int dimB = m_dimB;
        switch ((dimA << 3) | dimB)
        {
        case 0x13:   // edge A, triangle B
            {
                int kept;
                kept = checkTriangleEdge(vA, vB, &m_dimA, &m_dimB, SUPPORT_B);
                if (--kept == 0)
                {
                    penetrating = true;
                    return;
                }
                if (false)   // the two mixed cases share the test for two remaining edges
                {
        case 0x1a:   // triangle A, edge B
                    kept = checkTriangleEdge(vB, vA, &m_dimB, &m_dimA, SUPPORT_A);
                    if (--kept == 0)
                    {
        default:     // any other pair of simplices
                        penetrating = true;
                        return;
                    }
                }
                if (--kept != 0)
                    break;
            }
            // two edges are left
        case 0x12:   // edge A, edge B
            {
                GskVector edgeA;
                edgeA.SetSub4(m_verticesA[1], vA[0]);
                GskVector edgeB;
                edgeB.SetSub4(m_verticesBinA[1], vB[0]);
                const int region = hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(vA[0], edgeA, vB[0], edgeB, m_lineResult);
                if (region == 0)
                {
                    m_closestPointDir.SetCross(edgeA, edgeB);
                    fromBToA.SetSub4(vA[0], vB[0]);
                    if (fromBToA.Dot3(m_closestPointDir) < 0.0f)
                        m_closestPointDir.SetNeg4(m_closestPointDir);
                    break;
                }
                if (region & 1)
                {
                    vA[0].Copy4(m_verticesA[1]);
                    m_dimA = 1;
                }
                else if (region & 2)
                    m_dimA = 1;
                if (region & 4)
                {
                    vB[0].Copy4(m_verticesBinA[1]);
                    m_verticesB[0].Copy4(m_verticesB[1]);
                    m_dimB = 1;
                }
                else if (region & 8)
                    m_dimB = 1;
                continue;
            }
        case 0x0c:   // vertex A, tetrahedron B
            {
                const int dropped = hkGsk_checkTetrahedron(vA[0], vB, 1.0f);
                if (dropped < 0)
                {
                    penetrating = true;
                    return;
                }
                --m_dimB;
                m_verticesBinA[dropped].Copy4(m_verticesBinA[3]);
                m_verticesB[dropped].Copy4(m_verticesB[3]);
            }
        case 0x0b:   // vertex A, triangle B
            {
                const int region = checkTriangleBoundaries(vA[0], vB, SUPPORT_B);
                if (region == TRIANGLE_INSIDE)
                {
                    break;
                }
                int vertex = g_triRegionVertex[region];
                if (vertex >= 0)
                {
                    int next = g_triEdgeTable[vertex];
                    int previous = g_triEdgeTable[vertex + 2];
                    GskVector toPoint, toNext, toPrevious;
                    toPoint.SetSub4(vA[0], m_verticesBinA[vertex]);
                    toNext.SetSub4(m_verticesBinA[next], m_verticesBinA[vertex]);
                    toPrevious.SetSub4(m_verticesBinA[previous], m_verticesBinA[vertex]);
                    m_dimB = 2;
                    if (toNext.Dot3Zyx(toPoint) < 0.0f)
                    {
                        m_verticesBinA[next].Copy4(m_verticesBinA[2]);
                        m_verticesB[next].Copy4(m_verticesB[2]);
                        if (toPrevious.Dot3Zyx(toPoint) < 0.0f)
                        {
                            if (previous == m_dimB)
                                previous = next;
                            --m_dimB;
                            m_verticesBinA[previous].Copy4(m_verticesBinA[m_dimB]);
                            m_verticesB[previous].Copy4(m_verticesB[m_dimB]);
                        }
                        continue;
                    }
                    else
                    {
                        m_verticesBinA[previous].Copy4(m_verticesBinA[2]);
                        m_verticesB[previous].Copy4(m_verticesB[2]);
                        continue;
                    }
                }
                vertex += 8;
                if (vertex > 3)
                    vertex = 1;
                --m_dimB;
                m_verticesBinA[vertex].Copy4(m_verticesBinA[2]);
                m_verticesB[vertex].Copy4(m_verticesB[2]);
            }
        case 0x0a:   // vertex A, edge B
            {
                GskVector edge, toEnd, toStart;
                edge.SetSub4(vB[1], vB[0]);
                toEnd.SetSub4(vB[1], vA[0]);
                toStart.SetSub4(vB[0], vA[0]);
                const float start = toStart.Dot3Zyx(edge);
                const float end = toEnd.Dot3Zyx(edge);
                const int endSide = end < 0.0f ? 8 : 0;
                const int startSide = start < 0.0f ? 8 : 0;
                if (endSide != startSide)
                {
                    GskVector normal;
                    normal.SetCross(toEnd, toStart);
                    m_closestPointDir.SetCross(edge, normal);
                    break;
                }
                if (endSide)
                {
                    vB[0].Copy4(vB[1]);
                    vB[4].Copy4(vB[5]);
                }
                --m_dimB;
                m_closestPointDir.SetSub4(vA[0], vB[0]);
                break;
            }
        case 0x21:   // tetrahedron A, vertex B
            {
                const int dropped = hkGsk_checkTetrahedron(vB[0], vA, -1.0f);
                if (dropped < 0)
                {
                    penetrating = true;
                    return;
                }
                --m_dimA;
                m_verticesA[dropped].Copy4(m_verticesA[3]);
            }
        case 0x19:   // triangle A, vertex B
            {
                const int region = checkTriangleBoundaries(vB[0], vA, SUPPORT_A);
                if (region == TRIANGLE_INSIDE)
                {
                    break;
                }
                int vertex = g_triRegionVertex[region];
                if (vertex >= 0)
                {
                    int next = g_triEdgeTable[vertex];
                    int previous = g_triEdgeTable[vertex + 2];
                    GskVector toPoint, toNext, toPrevious;
                    toPoint.SetSub4(vB[0], m_verticesA[vertex]);
                    toNext.SetSub4(m_verticesA[next], m_verticesA[vertex]);
                    toPrevious.SetSub4(m_verticesA[previous], m_verticesA[vertex]);
                    m_dimA = 2;
                    if (toNext.Dot3ZyThenX(toPoint) < 0.0f)
                    {
                        m_verticesA[next].Copy4(m_verticesA[2]);
                        if (toPrevious.Dot3ZyxBracket(toPoint) < 0.0f)
                        {
                            if (previous == m_dimA)
                                previous = next;
                            --m_dimA;
                            m_verticesA[previous].Copy4(m_verticesA[m_dimA]);
                        }
                    }
                    else
                        m_verticesA[previous].Copy4(m_verticesA[2]);
                    continue;
                }
                vertex += 8;
                if (vertex > 3)
                    vertex = 1;
                --m_dimA;
                m_verticesA[vertex].Copy4(m_verticesA[2]);
            }
        case 0x11:   // edge A, vertex B
            {
                GskVector edge, toEnd, toStart;
                edge.SetSub4(vA[1], vA[0]);
                toEnd.SetSub4(vA[1], vB[0]);
                toStart.SetSub4(vA[0], vB[0]);
                const float start = toStart.Dot3(edge);
                const float end = toEnd.Dot3(edge);
                const int endSide = end < 0.0f ? 8 : 0;
                const int startSide = start < 0.0f ? 8 : 0;
                if (endSide != startSide)
                {
                    GskVector normal;
                    normal.SetCross(toEnd, toStart);
                    m_closestPointDir.SetCross(normal, edge);
                    break;
                }
                if (endSide)
                {
                    vA[0].Copy4(vA[1]);
                    vA[4].Copy4(vA[5]);
                }
                --m_dimA;
            }
        case 0x09:   // two vertices
            m_closestPointDir.SetSub4(vA[0], vB[0]);
            break;
        }
        break;
    } while (true);
    m_lastDimB = m_dimB;
    penetrating = false;
}
// Asks A for its vertex furthest towards B; true when it is new and lies far enough.
__forceinline hkBool32 hkGsk_s0110_e510::addSupportVertexA(const hkConvexShape_s0110_e510* shapeA, float threshold)
{
    if (m_dimA == m_maxDimA || m_lastSupportType == SUPPORT_B)
        return false;
    GskVector direction;
    direction.SetNeg4(m_closestPointDir);
    shapeA->getSupportingVertex(direction, m_verticesA[m_dimA]);
    GskVector step;
    step.SetSub4(m_verticesA[m_dimA], m_verticesA[0]);
    if (SignedSquare(step.Dot3(direction)) > threshold)
    {
        switch (m_dimA)
        {
        case 3:
            step.SetSub4(m_verticesA[m_dimA], m_verticesA[2]);
            if (SignedSquare(step.Dot3(direction)) < threshold)
                return false;
        case 2:
            step.SetSub4(m_verticesA[m_dimA], m_verticesA[1]);
            if (SignedSquare(step.Dot3(direction)) < threshold)
                return false;
        }
        ++m_dimA;
        m_featureChange = 1;
        return true;
    }
    return false;
}
__forceinline hkBool32 hkGsk_s0110_e510::addSupportVertexB(const hkConvexShape_s0110_e510* shapeB, const GskTransform& aTb, float threshold, GskVector& step)
{
    if (m_dimB == m_maxDimB || m_lastSupportType == SUPPORT_A)
        return false;
    const GskVector& normal = m_closestPointDir;
    GskVector& vertex = m_verticesB[m_dimB];
    GskVector direction;
    direction.SetRotatedInverseDir(aTb.m_rotation, normal);
    shapeB->getSupportingVertex(direction, vertex);
    step.SetSub4(m_verticesB[m_dimB], m_verticesB[0]);
    if (SignedSquare(direction.Dot3A(step)) > threshold)
    {
        GskVector other;
        switch (m_dimB)
        {
        case 3:
            other.SetSub4(m_verticesB[m_dimB], m_verticesB[2]);
            if (SignedSquare(direction.Dot3(other)) < threshold)
                return false;
        case 2:
            other.SetSub4(m_verticesB[m_dimB], m_verticesB[1]);
            if (SignedSquare(direction.Dot3(other)) < threshold)
                return false;
        }
        GskVector::Combine(&m_verticesBinA[m_dimB], aTb.m_rotation.m_col0, aTb.m_rotation.m_col1, aTb.m_rotation.m_col2, aTb.m_translation, m_verticesB[m_dimB]);
        ++m_dimB;
        m_featureChange = 1;
        return true;
    }
    return false;
}

// @ 0x0110e510
int hkGsk_s0110_e510::getClosestFeature(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb, hkVector4& separatingNormalOut)
{
    TransformPoints((const GskTransform&)aTb, m_verticesB, m_dimB, m_verticesBinA);

    int iteration = 0;
    GskVector difference;
    float epsilon = 1e-10f;
    GskVector* const vB = m_verticesBinA;
    GskVector* const vA = m_verticesA;
    for (;;)
    {
        epsilon += epsilon;
        ++iteration;
        const int oldDimensions = m_dimA + m_dimB;
        m_lastSupportType = SUPPORT_NONE;
        hkBool32 penetrating;
        reduceDimension(vA, vB, penetrating, difference);

        const float lengthSquared = m_closestPointDir.LengthSquared3();
        m_featureChange |= m_dimA - oldDimensions + m_dimB;
        difference.SetSub4(vA[0], vB[0]);
        const float distance = difference.Dot3(m_closestPointDir);
        if (penetrating || SignedSquare(distance) <= lengthSquared * epsilon || lengthSquared < epsilon)
        {
            if (!m_doNotHandlePenetration)
            {
                handlePenetration(shapeA, shapeB, aTb);
                break;
            }
            if (m_dimA + m_dimB > 4)
            {
                if (m_dimA > m_dimB)
                {
                    m_dimA = 3;
                    m_dimB = 1;
                }
                else
                {
                    m_dimA = 1;
                    m_dimB = 3;
                }
            }
            return 4;
        }
        const float threshold = lengthSquared * epsilon;
        const int aFirst = iteration & 1;
        if (aFirst && addSupportVertexA(shapeA, threshold))
            continue;
        if (addSupportVertexB(shapeB, (const GskTransform&)aTb, threshold, difference))
            continue;
        if (!aFirst && addSupportVertexA(shapeA, threshold))
            continue;
        break;
    }

    GskVector fromBToA;
    fromBToA.SetSub4(vA[0], vB[0]);
    const float lengthSquared = m_closestPointDir.LengthSquared3();
    const float inverseLength = lengthSquared != 0.0f ? 1.0f / (float)sqrt(lengthSquared) : 0.0f;
    m_closestPointDir.mul4(inverseLength);
    GskVector& normal = (GskVector&)separatingNormalOut;
    normal.Copy4(m_closestPointDir);
    m_closestPointDir.w = normal.w = fromBToA.Dot3(m_closestPointDir);
    return 0;
}
