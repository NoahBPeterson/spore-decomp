// Havok's VC7.1 code is compiled separately from the mixed _at_01100000 module
// (whose unrelated VS2008-only __thiscall casts fail under VC7.1; cf. MoppScratchSize.cpp).
// Flags: /vc71 /O2 /MD /Gy /GS- /TP /Isrc/game/include
#include "game/types.h"
#include "hkVector4.h"

struct hkGskManifold_0110fd70
{
    struct ContactPoint
    {
        unsigned char  m_dimA;
        unsigned char  m_dimB;
        unsigned short m_id;
        unsigned char  m_vert[4];
    };
    unsigned char m_numVertsA;
    unsigned char m_numVertsB;
    unsigned char m_numContactPoints;
    ContactPoint  m_contactPoints[4];
    unsigned char m_padding[32];
};

struct hkGskManifold;
void __fastcall hkGskManifold_removeUnusedVertices(hkGskManifold* p);   // 0x0110fc50

// @ 0x0110fd70
extern "C" void hkGskManifold_removePoint(unsigned char* p, int index) throw(...)
{
    hkGskManifold_0110fd70* m = (hkGskManifold_0110fd70*)p;
    unsigned char last = m->m_numContactPoints - 1;
    m->m_numContactPoints = last;
    m->m_contactPoints[index] = m->m_contactPoints[last];

    uint32_t* dst = (uint32_t*)&m->m_contactPoints[m->m_numContactPoints];
    uint32_t* src = (uint32_t*)&m->m_contactPoints[m->m_numContactPoints + 1];
    int n = ((int)m->m_numVertsB + (int)m->m_numVertsA - 1) >> 1;
    for (int i = 0; i <= n; i++) {
        *dst = *src;
        dst++;
        src++;
    }

    hkGskManifold_removeUnusedVertices((hkGskManifold*)p);
}

// ---- hkGsk (its other functions are in hkGsk.cpp) ----
typedef float hkReal;
static __forceinline void hkCopy(hkVector4& d, const hkVector4& s) { d.x = s.x; d.y = s.y; d.z = s.z; d.w = s.w; }
struct hkVector4_s0110c330;
struct hkGsk_s0110c330 {                     // Havok/_at_01100000.cpp
    int checkTriangleBoundaries(const hkVector4_s0110c330& point, hkVector4_s0110c330* tri, int supportType);   // 0x0110c330
};
class hkGsk {
protected:
    void reduceDimensionExtended();                 // 0x0110cec0

public:
    int m_dimA;                                     // +0x000
    int m_dimB;                                     // +0x004
    int m_pad08[6];
    hkVector4 m_verticesA[4];                       // +0x020
    hkVector4 m_verticesAinA[4];                    // +0x060 (unused here)
    hkVector4 m_verticesBinA[4];                    // +0x0a0
    hkVector4 m_verticesB[4];                       // +0x0e0
};
class hkCollideTriangleUtil_s0110_5630 {     // Havok/hkCollideTriangleUtil.cpp
public:
    struct ClosestLineSegLineSegResult {
        __declspec(align(16)) hkVector4 m_closestPointA;
        hkVector4 m_closestAminusB;
        hkReal m_distanceSquared;
    };
    static int closestLineSegLineSeg(const hkVector4& p1, const hkVector4& d1, const hkVector4& p2,
                                     const hkVector4& d2, ClosestLineSegLineSegResult& result);   // 0x01105940
};
extern const signed char g_triEdgeTable[];   // 0x014a5e70: end vertex of edge i at [i], start vertex at [i + 2]

// @ 0x0110cec0
// Drops the vertices of a triangle that the closest feature does not need: the whole triangle when a vertex of the
// other simplex projects into it, otherwise the vertex opposite the closest pair of edges.
void hkGsk::reduceDimensionExtended()
{
    if (m_dimB == 3) {
        for (int i = 0; i < m_dimA; i++) {
            if (((hkGsk_s0110c330*)this)->checkTriangleBoundaries((const hkVector4_s0110c330&)m_verticesA[i],
                                                                  (hkVector4_s0110c330*)m_verticesBinA, 0) == 14) {
                hkCopy(m_verticesA[0], m_verticesA[i]);
                m_dimA = 1;
                return;
            }
        }
    }
    if (m_dimA == 3) {
        for (int i = 0; i < m_dimB; i++) {
            if (((hkGsk_s0110c330*)this)->checkTriangleBoundaries((const hkVector4_s0110c330&)m_verticesBinA[i],
                                                                  (hkVector4_s0110c330*)m_verticesA, 0) == 14) {
                hkCopy(m_verticesB[0], m_verticesB[i]);
                hkCopy(m_verticesBinA[0], m_verticesBinA[i]);
                m_dimB = 1;
                return;
            }
        }
    }

    const int numEdgesA = m_dimA == 3 ? 3 : 1;
    const int numEdgesB = m_dimB == 3 ? 3 : 1;
    hkReal closest = 3.40282e+38f;
    int closestA = 0;
    int closestB = 0;
    for (int a = 0; a < numEdgesA; a++) {
        for (int b = 0; b < numEdgesB; b++) {
            __declspec(align(16)) hkVector4 edgeA;
            edgeA.setSub4(m_verticesA[g_triEdgeTable[a + 2]], m_verticesA[a]);
            __declspec(align(16)) hkVector4 edgeB;
            edgeB.setSub4(m_verticesBinA[g_triEdgeTable[b + 2]], m_verticesBinA[b]);
            hkCollideTriangleUtil_s0110_5630::ClosestLineSegLineSegResult result;
            hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(m_verticesA[a], edgeA, m_verticesBinA[b], edgeB, result);
            if (result.m_distanceSquared < closest) {
                closest = result.m_distanceSquared;
                closestA = a;
                closestB = b;
            }
        }
    }
    if (numEdgesA == 3) {
        m_dimA--;
        hkCopy(m_verticesA[g_triEdgeTable[closestA]], m_verticesA[m_dimA]);
    }
    if (numEdgesB == 3) {
        m_dimB--;
        const int opposite = g_triEdgeTable[closestB];
        hkCopy(m_verticesB[opposite], m_verticesB[m_dimB]);
        hkCopy(m_verticesBinA[opposite], m_verticesBinA[m_dimB]);
    }
}
