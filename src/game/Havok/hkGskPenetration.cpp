// cl 13.10.  /vc71 /O2 /MD /Gy /TP
// src/game/Havok/hkhkGskPenetration.cpp -- hkGsk::handlePenetration, apart from hkGsk.cpp: this one is written on Havok's
// 16-byte aligned vector and builds with /vc71. Object file: Havok/_at_01100000.obj.
#include "game/types.h"
#include "hkVector4.h"

class hkConvexShape;
class hkTransform;

// hkVector4 with Havok's inline vector functions as retail compiled them here.
struct __declspec(align(16)) GskVector : public hkVector4 {
    __forceinline GskVector() {}
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void Copy4(const GskVector& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void SetSub4(const GskVector& a, const GskVector& b)
    {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    // this = c0 * v.x + c1 * v.y + c2 * v.z + translation
    __forceinline void SetCombination(const GskVector& c0, const GskVector& c1, const GskVector& c2,
                                      const GskVector& translation, const GskVector& v);
    __forceinline void SetTransformedPos(const struct GskTransform& transform, const GskVector& position);
    // the vertex id in w, without its two flag bits
    __forceinline unsigned int GetVertexId() const
    {
        const unsigned int id = *(const unsigned int*)&w;
        return id & 0xc0ffffffu;
    }
};
struct GskRotation { GskVector m_col0, m_col1, m_col2; };
struct GskTransform { GskRotation m_rotation; GskVector m_translation; };   // hkTransform with these vectors

// Each row is one sum without brackets: cl counts a bracket as a step, and its scheduler cuts the loop by steps.
__forceinline void GskVector::SetCombination(const GskVector& c0, const GskVector& c1, const GskVector& c2,
                                             const GskVector& translation, const GskVector& v)
{
    GskVector p;
    p.Copy4(v);
    const float vz = p(2), vy = p(1), vx = p(0);
    (*this)(0) = c0(0) * vx + c1(0) * vy + c2(0) * vz + translation(0);
    (*this)(1) = c0(1) * vx + c1(1) * vy + c2(1) * vz + translation(1);
    (*this)(2) = c0(2) * vx + c1(2) * vy + c2(2) * vz + translation(2);
    w = 0.0f;
}
__forceinline void GskVector::SetTransformedPos(const GskTransform& t, const GskVector& v)
{
    SetCombination(t.m_rotation.m_col0, t.m_rotation.m_col1, t.m_rotation.m_col2, t.m_translation, v);
}
// The transform is copied first, so out may overlap it.
static __forceinline void TransformPoints(const GskTransform& transform, const GskVector* in, int count, GskVector* out)
{
    GskVector columns[4];
    for (int k = 0; k < 4; k++)
        columns[k].Copy4((&transform.m_rotation.m_col0)[k]);
    for (int i = 0; i < count; i++)
        out[i].SetTransformedPos(*(const GskTransform*)columns, in[i]);
}

struct hkGskOut {
    GskVector m_normal;     // +0x00
    GskVector m_point;      // +0x10
    float m_distance;       // +0x20
};
enum hkGskStatus { HK_GSK_OK = 0 };
hkGskStatus hkCalculatePenetrationDepth(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkTransform& aTb,
                                        float tolerance, hkVector4* simplexA, hkVector4* simplexB, hkVector4* diffs,
                                        int* dim, hkGskOut& out);   // 0x01121e10
class hkCollideTriangleUtil_s0110_5630 { public:
    struct ClosestLineSegLineSegResult {
        GskVector m_closestPointA, m_closestPointB, m_closestAB;
        float m_distanceSquared, m_t, m_u, m_pad;
    };
    static int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB,
                                     ClosestLineSegLineSegResult& result);   // 0x01105940
};

class hkGsk {
protected:
    void handlePenetration(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkTransform& aTb);
    void reduceDimensionExtended();     // 0x0110cec0

    int m_dimA;                         // +0x000
    int m_dimB;                         // +0x004
    int m_maxDimA;                      // +0x008
    int m_maxDimB;                      // +0x00c
    bool m_doNotHandlePenetration;      // +0x010
    int m_featureChange;                // +0x014
    GskVector m_verticesA[4];           // +0x020
    GskVector m_verticesAinA[4];        // +0x060
    GskVector m_verticesBinA[4];        // +0x0a0
    GskVector m_verticesB[4];           // +0x0e0
    GskVector m_closestPointDir;        // +0x120
    hkCollideTriangleUtil_s0110_5630::ClosestLineSegLineSegResult m_lineResult;   // +0x130
};

// Both simplices are filled up to the same number of vertices, the penetration depth is taken from them, and then the
// vertices that came out equal are dropped again.
// @ 0x0110dd70
void hkGsk::handlePenetration(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkTransform& aTb)
{
    int n = 4;
    if (m_dimB >= 3) {
        if (m_dimB > 3) {
            m_verticesA[3].Copy4(m_verticesA[0]);
        } else if (m_dimA > 1) {
            m_verticesA[3].Copy4(m_verticesA[1]);
            m_verticesB[3].Copy4(m_verticesB[0]);
            m_verticesBinA[3].Copy4(m_verticesBinA[0]);
        } else {
            n = 3;
        }
        m_verticesA[1].Copy4(m_verticesA[0]);
        m_verticesA[2].Copy4(m_verticesA[0]);
    } else if (m_dimA >= 3) {
        if (m_dimA > 3) {
            m_verticesB[3].Copy4(m_verticesB[0]);
            m_verticesBinA[3].Copy4(m_verticesBinA[0]);
        } else if (m_dimB > 1) {
            m_verticesA[3].Copy4(m_verticesA[0]);
            m_verticesB[3].Copy4(m_verticesB[1]);
            m_verticesBinA[3].Copy4(m_verticesBinA[1]);
        } else {
            n = 3;
        }
        m_verticesB[1].Copy4(m_verticesB[0]);
        m_verticesBinA[1].Copy4(m_verticesBinA[0]);
        m_verticesB[2].Copy4(m_verticesB[0]);
        m_verticesBinA[2].Copy4(m_verticesBinA[0]);
    } else {
        n = 1;
    }

    GskVector diffs[4];
    for (int i = 0; i < n; i++) {
        const GskVector& a = m_verticesA[i];
        const GskVector& b = m_verticesBinA[i];
        diffs[i].SetSub4(a, b);
    }
    hkGskOut penetration;
    hkCalculatePenetrationDepth(shapeA, shapeB, aTb, 1e-4f, m_verticesA, m_verticesB, diffs, &n, penetration);

    if (n == 1) {
        m_dimB = 1;
        m_dimA = 1;
    } else {
        m_dimB = 3;
        m_dimA = 3;
        if (m_verticesA[1].GetVertexId() == m_verticesA[2].GetVertexId() ||
            m_verticesA[0].GetVertexId() == m_verticesA[2].GetVertexId())
            m_dimA = 2;
        if (m_verticesA[0].GetVertexId() == m_verticesA[1].GetVertexId()) {
            m_dimA--;
            m_verticesA[0].Copy4(m_verticesA[m_dimA]);
        }
        if (m_verticesB[1].GetVertexId() == m_verticesB[2].GetVertexId() ||
            m_verticesB[0].GetVertexId() == m_verticesB[2].GetVertexId())
            m_dimB--;
        if (m_dimB >= 2 && m_verticesB[0].GetVertexId() == m_verticesB[1].GetVertexId()) {
            m_dimB--;
            m_verticesB[0].Copy4(m_verticesB[m_dimB]);
        }
        TransformPoints((const GskTransform&)aTb, m_verticesB, m_dimB, m_verticesBinA);

        if (m_dimA + m_dimB > 4)
            reduceDimensionExtended();
        if (m_dimA == 2 && m_dimB == 2) {
            GskVector dA;
            dA.SetSub4(m_verticesA[1], m_verticesA[0]);
            GskVector dB;
            dB.SetSub4(m_verticesBinA[1], m_verticesBinA[0]);
            hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(m_verticesA[0], dA, m_verticesBinA[0], dB, m_lineResult);
        }
    }
    m_closestPointDir.Copy4(penetration.m_normal);
    m_featureChange = 1;
}
