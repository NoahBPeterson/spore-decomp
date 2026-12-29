// src/game/Havok/hkGsk.cpp -- split out of _at_01100000.cpp. File name from evidence: Havok names each source file after its class (hkGsk).
// Object file: Havok/_at_01100000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include "ShapeKeyList.h"
#include <math.h>
#include <emmintrin.h>
#include <stddef.h>
#include <float.h>

// unnamed retail callees and globals (address in the comment)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0

// ---- items of slice s01100cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0
// ---- items of slice s01100cf0 end

// ---- items of slice s01101c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01101c00 end

// ---- items of slice s01102010 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01102010 end

// ---- items of slice s01102fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifdef _WIN32
#endif

#include "MoppSettings.h"
static void __cdecl MoppCallInitA(hkMoppSettings* self, int preset)
{
    self->m_a.init(preset);
}
static void __cdecl MoppCallInitB(hkMoppSettings* self, int preset)
{
    self->m_b.init(preset);
}
static void (__cdecl* volatile g_moppInitA)(hkMoppSettings*, int) = MoppCallInitA;
static void (__cdecl* volatile g_moppInitB)(hkMoppSettings*, int) = MoppCallInitB;
// ---- items of slice s01102fc0 end

// ---- items of slice s01106490 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01106490 end

// ---- items of slice s01107270 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01107270 end

// ---- items of slice s01108460 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
// ---- items of slice s01108460 end

// ---- items of slice s011090b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s011090b0 end

// ---- items of slice s0110a0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110a0d0 end

// ---- items of slice s0110ad70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef CONSIDER
#define CONSIDER(level, sub, value)                                  \
  if (best < mDepth[level][sub].mFloat) {                            \
    id = value;                                                      \
    best = mDepth[level][sub].mFloat;                                \
  }
// ---- items of slice s0110ad70 end

// ---- items of slice s0110b3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110b3a0 end

// ---- items of slice s0110dd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline void hkSetNeg4(hkVector4& d, const hkVector4& a) { d.x = -a.x; d.y = -a.y; d.z = -a.z; d.w = -a.w; }
static __forceinline void hkCopy(hkVector4& d, const hkVector4& s) { d.x = s.x; d.y = s.y; d.z = s.z; d.w = s.w; }
class hkTransform_s0110_dd70 {
public:
    hkVector4 m_col0, m_col1, m_col2;   // rotation columns
    hkVector4 m_translation;
};
class hkConvexShape;
struct hkGskOut {
    hkVector4 m_normal;   // +0
    hkVector4 m_point;    // +0x10
    hkReal m_dist;        // +0x20
    hkReal m_half;        // +0x24
};
enum hkGskStatus { HK_GSK_OK = 0 };
hkGskStatus hkCalculatePenetrationDepth(const hkConvexShape* shapeA, const hkConvexShape* shapeB,
                                        const hkTransform_s0110_dd70& aTb, hkReal tolerance,
                                        hkVector4* simplexA, hkVector4* simplexB,
                                        hkVector4* diffs, int* dim, hkGskOut& out);   // 0x01121e10
class hkCollideTriangleUtil_s0110_dd70 {
public:
    struct ClosestLineSegLineSegResult {
        hkVector4 m_closestPointA;
        hkVector4 m_closestPointB;
        hkVector4 m_closestAB;
        hkReal m_distanceSquared;
        hkReal m_t;
        hkReal m_u;
        hkReal m_pad;
    };
    static int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B,
                                     const hkVector4& dB, ClosestLineSegLineSegResult& result);  // 0x01105940
};
static inline unsigned int hkVertexId(const hkVector4& v) { return *(const unsigned int*)&v.w & 0xc0ffffffu; }
static __forceinline void setTransformedPos_s0110_dd70(hkVector4& out, const hkTransform_s0110_dd70& t, const hkVector4& v) {
    const hkReal vx = v.x, vy = v.y, vz = v.z;
    hkReal rx = t.m_col0.x * vx; rx += t.m_col1.x * vy; rx += t.m_col2.x * vz; rx += t.m_translation.x;
    hkReal ry = t.m_col0.y * vx; ry += t.m_col1.y * vy; ry += t.m_col2.y * vz; ry += t.m_translation.y;
    hkReal rz = t.m_col0.z * vx; rz += t.m_col1.z * vy; rz += t.m_col2.z * vz; rz += t.m_translation.z;
    out.x = rx; out.y = ry; out.z = rz;
    out.w = 0.0f;
}
class hkGsk {
public:
    void handlePenetration(const hkConvexShape* shapeA, const hkConvexShape* shapeB,
                           const hkTransform_s0110_dd70& aTb);                                            // 0x0110dd70
protected:
    void reduceDimensionExtended();                                                            // 0x0110cec0

public:
    int m_dimA;                                     // +0x000
    int m_dimB;                                     // +0x004
    int m_maxDimA;                                  // +0x008
    int m_maxDimB;                                  // +0x00c
    bool m_doNotHandlePenetration;                  // +0x010
    int m_featureChange;                            // +0x014
    int m_pad18[2];
    hkVector4 m_verticesA[4];                       // +0x020
    hkVector4 m_verticesAinA[4];                    // +0x060 (unused here)
    hkVector4 m_verticesBinA[4];                    // +0x0a0
    hkVector4 m_verticesB[4];                       // +0x0e0
    hkVector4 m_closestPointDir;                    // +0x120
    hkCollideTriangleUtil_s0110_dd70::ClosestLineSegLineSegResult m_lineResult;   // +0x130
};
// ---- items of slice s0110dd70 end

// ---- items of slice s0110fa20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110fa20 end

// ---- items of slice s0110fe20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110fe20 end

// ---- items of slice s01105630 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline hkVector4 operator-(const hkVector4& a, const hkVector4& b)
{ hkVector4 r; r.setSub4(a, b); return r; }
// ---- items of slice s01105630 end

// ---- items of slice s0110cec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
// ---- items of slice s0110cec0 end

// ---- items of slice s0110e510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkTransform_s0110_e510 {
public:
    hkVector4 m_col0, m_col1, m_col2;   // rotation columns
    hkVector4 m_translation;
};
static __forceinline void setTransformedPos_s0110_e510(hkVector4& out, const hkTransform_s0110_e510& t, const hkVector4& v) {
    const hkReal vx = v.x, vy = v.y, vz = v.z;
    out.x = t.m_col2.x * vz + t.m_col1.x * vy + t.m_col0.x * vx + t.m_translation.x;
    out.y = t.m_col2.y * vz + t.m_col1.y * vy + t.m_col0.y * vx + t.m_translation.y;
    out.z = t.m_col2.z * vz + t.m_col1.z * vy + t.m_col0.z * vx + t.m_translation.z;
    out.w = 0.0f;
}
static inline hkReal signedSquare(hkReal d) { return (hkReal)fabs(d) * d; }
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
class hkCollideTriangleUtil_s0110_e510 {
public:
    struct ClosestLineSegLineSegResult {
        hkVector4 m_closestPointA;
        hkVector4 m_closestPointB;
        hkVector4 m_closestAB;
        hkReal m_distanceSquared;
        hkReal m_t;
        hkReal m_u;
        hkReal m_pad;
    };
    // returns a bit mask: 1/2 = A collapses to its end/start point, 4/8 = B likewise; 0 = interior
    static int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B,
                                     const hkVector4& dB, ClosestLineSegLineSegResult& result);  // 0x01105940
};
static const signed char s_triangleFeatureToIndex[16] = {
    -1, -1, 2, -1, 1, -1, -8, -1, 0, -1, -7, -1, -6, -1, -1, -1 };
static const signed char s_triNext[5] = { 2, 0, 1, 2, 0 };
struct hkVector4_s0110c330;
struct hkGsk_s0110c330 {  // defined in Havok/_at_01100000.cpp
    int checkTriangleBoundaries(const hkVector4_s0110c330& point, hkVector4_s0110c330* tri, int supportType);  // 0x0110c330
};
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
    int checkTriangleEdge(hkVector4* triangleVerts, hkVector4* edgeVerts, int* triangleDim,
                          int* edgeDim, bool wasEdge, int type);                                // 0x0110c720
    void handlePenetration(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB,
                           const hkTransform_s0110_e510& aTb);                                            // 0x0110dd70
    bool addSupportVertexA(const hkConvexShape_s0110_e510* shapeA, hkReal threshold);
    bool addSupportVertexB(const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb, hkReal threshold);

public:
    int m_dimA;                                     // +0x000
    int m_dimB;                                     // +0x004
    int m_maxDimA;                                  // +0x008
    int m_maxDimB;                                  // +0x00c
    bool m_doNotHandlePenetration;                  // +0x010
    int m_featureChange;                            // +0x014
    int m_pad18[2];
    hkVector4 m_verticesA[4];                       // +0x020
    hkVector4 m_verticesAinA[4];                    // +0x060
    hkVector4 m_verticesBinA[4];                    // +0x0a0
    hkVector4 m_verticesB[4];                       // +0x0e0
    hkVector4 m_closestPointDir;                    // +0x120 (separating direction, A - B)
    hkCollideTriangleUtil_s0110_e510::ClosestLineSegLineSegResult m_lineResult;   // +0x130
    int m_lastSupportType;                          // +0x170
    int m_lastDimB;                                 // +0x174
};
__forceinline bool hkGsk_s0110_e510::addSupportVertexA(const hkConvexShape_s0110_e510* shapeA, hkReal threshold) {
    if (m_dimA == m_maxDimA || m_lastSupportType == SUPPORT_B) return false;
    hkVector4 dirA;
    hkSetNeg4(dirA, m_closestPointDir);
    shapeA->getSupportingVertex(dirA, m_verticesA[m_dimA]);
    const int n = m_dimA;
    const hkVector4& v = m_verticesA[n];
    hkReal s = (v.x - m_verticesA[0].x) * dirA.x + (v.z - m_verticesA[0].z) * dirA.z +
               (v.y - m_verticesA[0].y) * dirA.y;
    if (signedSquare(s) <= threshold) return false;
    switch (n) {
    case 3:
        s = (v.x - m_verticesA[2].x) * dirA.x + (v.z - m_verticesA[2].z) * dirA.z +
            (v.y - m_verticesA[2].y) * dirA.y;
        if (signedSquare(s) < threshold) return false;
        // fall through
    case 2:
        s = (v.x - m_verticesA[1].x) * dirA.x + (v.z - m_verticesA[1].z) * dirA.z +
            (v.y - m_verticesA[1].y) * dirA.y;
        if (signedSquare(s) < threshold) return false;
        break;
    }
    m_dimA = n + 1;
    m_featureChange = 1;
    return true;
}
__forceinline bool hkGsk_s0110_e510::addSupportVertexB(const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb,
                                            hkReal threshold) {
    if (m_dimB == m_maxDimB || m_lastSupportType == SUPPORT_A) return false;
    hkVector4 dirB;
    const hkReal nx = m_closestPointDir.x, ny = m_closestPointDir.y, nz = m_closestPointDir.z;
    dirB.x = nz * aTb.m_col0.z + ny * aTb.m_col0.y + nx * aTb.m_col0.x;
    dirB.y = nz * aTb.m_col1.z + ny * aTb.m_col1.y + nx * aTb.m_col1.x;
    dirB.z = nx * aTb.m_col2.x + nz * aTb.m_col2.z + ny * aTb.m_col2.y;
    dirB.w = 0.0f;
    shapeB->getSupportingVertex(dirB, m_verticesB[m_dimB]);
    const int n = m_dimB;
    const hkVector4& v = m_verticesB[n];
    hkReal s = (v.x - m_verticesB[0].x) * dirB.x + (v.z - m_verticesB[0].z) * dirB.z +
               (v.y - m_verticesB[0].y) * dirB.y;
    if (signedSquare(s) <= threshold) return false;
    switch (n) {
    case 3:
        s = (v.x - m_verticesB[2].x) * dirB.x + (v.z - m_verticesB[2].z) * dirB.z +
            (v.y - m_verticesB[2].y) * dirB.y;
        if (signedSquare(s) < threshold) return false;
        // fall through
    case 2:
        s = (v.x - m_verticesB[1].x) * dirB.x + (v.z - m_verticesB[1].z) * dirB.z +
            (v.y - m_verticesB[1].y) * dirB.y;
        if (signedSquare(s) < threshold) return false;
        break;
    }
    const hkReal bx = v.x, by = v.y, bz = v.z;
    hkVector4& out = m_verticesBinA[n];
    out.x = by * aTb.m_col1.x + bz * aTb.m_col2.x + bx * aTb.m_col0.x + aTb.m_translation.x;
    out.y = by * aTb.m_col1.y + bz * aTb.m_col2.y + bx * aTb.m_col0.y + aTb.m_translation.y;
    out.z = by * aTb.m_col1.z + bz * aTb.m_col2.z + bx * aTb.m_col0.z + aTb.m_translation.z;
    out.w = 0.0f;
    m_dimB++;
    m_featureChange = 1;
    return true;
}
// ---- items of slice s0110e510 end

// @ 0x0110dd70
void hkGsk::handlePenetration(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkTransform_s0110_dd70& aTb)
{
    int n = 4;
    if (m_dimB >= 3) {
        if (m_dimB > 3) {
            hkCopy(m_verticesA[3], m_verticesA[0]);
        } else if (m_dimA > 1) {
            hkCopy(m_verticesA[3], m_verticesA[1]);
            hkCopy(m_verticesB[3], m_verticesB[0]);
            hkCopy(m_verticesBinA[3], m_verticesBinA[0]);
        } else {
            n = 3;
        }
        hkCopy(m_verticesA[1], m_verticesA[0]);
        hkCopy(m_verticesA[2], m_verticesA[0]);
    } else {
        if (m_dimA >= 3) {
            if (m_dimA > 3) {
                hkCopy(m_verticesB[3], m_verticesB[0]);
                hkCopy(m_verticesBinA[3], m_verticesBinA[0]);
            } else if (m_dimB > 1) {
                hkCopy(m_verticesA[3], m_verticesA[0]);
                hkCopy(m_verticesB[3], m_verticesB[1]);
                hkCopy(m_verticesBinA[3], m_verticesBinA[1]);
            } else {
                n = 3;
            }
            hkCopy(m_verticesB[1], m_verticesB[0]);
            hkCopy(m_verticesBinA[1], m_verticesBinA[0]);
            hkCopy(m_verticesB[2], m_verticesB[0]);
            hkCopy(m_verticesBinA[2], m_verticesBinA[0]);
        } else {
            n = 1;
        }
    }

    hkVector4 diffs[4];
    for (int i = 0; i < n; i++) {
        const hkVector4& a = m_verticesA[i];
        const hkVector4& b = m_verticesBinA[i];
        diffs[i].x = a.x - b.x; diffs[i].y = a.y - b.y; diffs[i].z = a.z - b.z; diffs[i].w = a.w - b.w;
    }

    hkGskOut out;
    hkCalculatePenetrationDepth(shapeA, shapeB, aTb, 1e-4f, m_verticesA, m_verticesB, diffs, &n, out);

    if (n == 1) {
        m_dimB = 1;
        m_dimA = 1;
    } else {
        m_dimB = 3;
        m_dimA = 3;
        if (hkVertexId(m_verticesA[1]) == hkVertexId(m_verticesA[2]) ||
            hkVertexId(m_verticesA[0]) == hkVertexId(m_verticesA[2])) {
            m_dimA = 2;
        }
        if (hkVertexId(m_verticesA[0]) == hkVertexId(m_verticesA[1])) {
            m_dimA--;
            hkCopy(m_verticesA[0], m_verticesA[m_dimA]);
        }
        if (hkVertexId(m_verticesB[1]) == hkVertexId(m_verticesB[2]) ||
            hkVertexId(m_verticesB[0]) == hkVertexId(m_verticesB[2])) {
            m_dimB--;
        }
        if (m_dimB >= 2 && hkVertexId(m_verticesB[0]) == hkVertexId(m_verticesB[1])) {
            m_dimB--;
            hkCopy(m_verticesB[0], m_verticesB[m_dimB]);
        }

        hkTransform_s0110_dd70 t;
        t.m_col0.x = aTb.m_col0.x; t.m_col0.y = aTb.m_col0.y; t.m_col0.z = aTb.m_col0.z;
        t.m_col1.x = aTb.m_col1.x; t.m_col1.y = aTb.m_col1.y; t.m_col1.z = aTb.m_col1.z;
        t.m_col2.x = aTb.m_col2.x; t.m_col2.y = aTb.m_col2.y; t.m_col2.z = aTb.m_col2.z;
        t.m_translation.x = aTb.m_translation.x; t.m_translation.y = aTb.m_translation.y; t.m_translation.z = aTb.m_translation.z;
        const int nB = m_dimB;
        for (int i = 0; i < nB; i++) {
            setTransformedPos_s0110_dd70(m_verticesBinA[i], t, m_verticesB[i]);
        }

        if (m_dimA + m_dimB > 4) {
            reduceDimensionExtended();
        }
        if (m_dimA == 2 && m_dimB == 2) {
            hkVector4 dA, dB;
            dA.x = m_verticesA[1].x - m_verticesA[0].x;
            dA.y = m_verticesA[1].y - m_verticesA[0].y;
            dA.z = m_verticesA[1].z - m_verticesA[0].z;
            dA.w = m_verticesA[1].w - m_verticesA[0].w;
            dB.x = m_verticesBinA[1].x - m_verticesBinA[0].x;
            dB.y = m_verticesBinA[1].y - m_verticesBinA[0].y;
            dB.z = m_verticesBinA[1].z - m_verticesBinA[0].z;
            dB.w = m_verticesBinA[1].w - m_verticesBinA[0].w;
            hkCollideTriangleUtil_s0110_dd70::closestLineSegLineSeg(m_verticesA[0], dA, m_verticesBinA[0], dB, m_lineResult);
        }
    }
    hkCopy(m_closestPointDir, out.m_normal);
    m_featureChange = 1;
}

typedef __declspec(align(16)) hkVector4 hkGskAlignedVector;
static __forceinline void swapDistances(float& a, float& b) { const float t = a; a = b; b = t; }
extern const signed char g_triEdgeTable[];  // 0x014a5e70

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

// @ 0x0110e510
int hkGsk_s0110_e510::getClosestFeature(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb, hkVector4& separatingNormalOut)
{
    // bring B's simplex vertices into A space
    {
        const hkTransform_s0110_e510 t = aTb;
        for (int i = 0; i < m_dimB; i++) {
            setTransformedPos_s0110_e510(m_verticesBinA[i], t, m_verticesB[i]);
        }
    }

    int iteration = 0;
    hkReal eps = 1e-10f;
    hkVector4* const vA = m_verticesA;
    hkVector4* const vB = m_verticesBinA;
    int oldDimSum;
    bool penetrating;
    hkReal threshold;
    int r, idx, next, next2;
    hkVector4 lenA, lenB;

    for (;;) {
    eps += eps;
    iteration++;
    oldDimSum = m_dimA + m_dimB;
    m_lastSupportType = SUPPORT_NONE;

    // Reduce the simplex pair until a closest feature is found or the shapes penetrate.
    for (;;) {
        int state = (m_dimA << 3) | m_dimB;
        if (state == 0x0c) {  // point A - tetrahedron B
            r = hkGsk_checkTetrahedron(*vA, vB, 1.0f);
            if (r < 0) { penetrating = true; break; }
            m_dimB--;
            hkCopy(vB[r], vB[3]);
            hkCopy(m_verticesB[r], m_verticesB[3]);
            state = 0x0b;
        }
        if (state == 0x0b) {  // point A - triangle B
            r = checkTriangleBoundaries(vA[0], vB, SUPPORT_B);
            if (r == TRIANGLE_INSIDE) { penetrating = false; break; }
            idx = s_triangleFeatureToIndex[r];
            if (idx >= 0) {
                next = s_triNext[idx];
                next2 = s_triNext[idx + 2];
                const hkVector4& vI = vB[idx];
                const hkReal dx = vA[0].x - vI.x, dy = vA[0].y - vI.y, dz = vA[0].z - vI.z;
                const hkReal e1x = vB[next].x - vI.x, e1y = vB[next].y - vI.y, e1z = vB[next].z - vI.z;
                const hkReal e2x = vB[next2].x - vI.x, e2y = vB[next2].y - vI.y, e2z = vB[next2].z - vI.z;
                m_dimB = 2;
                if (e1z * dz + e1y * dy + e1x * dx < 0.0f) {
                    hkCopy(vB[next], vB[2]);
                    hkCopy(m_verticesB[next], m_verticesB[2]);
                    if (e2z * dz + e2y * dy + e2x * dx < 0.0f) {
                        if (next2 == m_dimB) next2 = next;
                        m_dimB--;
                        hkCopy(vB[next2], vB[m_dimB]);
                        hkCopy(m_verticesB[next2], m_verticesB[m_dimB]);
                    }
                } else {
                    hkCopy(vB[next2], vB[2]);
                    hkCopy(m_verticesB[next2], m_verticesB[2]);
                }
                continue;
            }
            idx += 8;
            if (idx > 3) idx = 1;
            m_dimB--;
            hkCopy(vB[idx], vB[2]);
            hkCopy(m_verticesB[idx], m_verticesB[2]);
            state = 0x0a;
        }
        if (state == 0x0a) {  // point A - edge B
            const hkReal ex = vB[1].x - vB[0].x, ey = vB[1].y - vB[0].y, ez = vB[1].z - vB[0].z;
            hkVector4 v1, v0;
            v1.x = vB[1].x - vA[0].x; v1.y = vB[1].y - vA[0].y; v1.z = vB[1].z - vA[0].z;
            v0.x = vB[0].x - vA[0].x; v0.y = vB[0].y - vA[0].y; v0.z = vB[0].z - vA[0].z;
            const int side0 = (v0.z * ez + v0.y * ey + v0.x * ex < 0.0f) ? 8 : 0;
            const int side1 = (v1.z * ez + v1.y * ey + v1.x * ex < 0.0f) ? 8 : 0;
            if (side1 != side0) {
                // the origin projects onto the edge interior
                m_closestPointDir.w = 0.0f;
                const hkReal cx = v0.z * v1.y - v0.y * v1.z;
                const hkReal cy = v0.x * v1.z - v1.x * v0.z;
                const hkReal cz = v1.x * v0.y - v0.x * v1.y;
                m_closestPointDir.x = cz * ey - cy * ez;
                m_closestPointDir.y = cx * ez - ex * cz;
                m_closestPointDir.z = ex * cy - cx * ey;
                penetrating = false;
                break;
            }
            if (side1) {
                hkCopy(vB[0], vB[1]);
                hkCopy(m_verticesB[0], m_verticesB[1]);
            }
            m_dimB--;
            state = 0x09;
        }
        if (state == 0x21) {  // tetrahedron A - point B
            r = hkGsk_checkTetrahedron(*vB, vA, -1.0f);
            if (r < 0) { penetrating = true; break; }
            m_dimA--;
            hkCopy(vA[r], vA[3]);
            state = 0x19;
        }
        if (state == 0x19) {  // triangle A - point B
            r = checkTriangleBoundaries(vB[0], vA, SUPPORT_A);
            if (r == TRIANGLE_INSIDE) { penetrating = false; break; }
            idx = s_triangleFeatureToIndex[r];
            if (idx >= 0) {
                next = s_triNext[idx];
                next2 = s_triNext[idx + 2];
                const hkVector4& vI = vA[idx];
                const hkReal dx = vB[0].x - vI.x, dy = vB[0].y - vI.y, dz = vB[0].z - vI.z;
                const hkReal e1x = vA[next].x - vI.x, e1y = vA[next].y - vI.y, e1z = vA[next].z - vI.z;
                const hkReal e2x = vA[next2].x - vI.x, e2y = vA[next2].y - vI.y, e2z = vA[next2].z - vI.z;
                m_dimA = 2;
                if (e1z * dz + e1y * dy + e1x * dx < 0.0f) {
                    hkCopy(vA[next], vA[2]);
                    if (e2z * dz + e2y * dy + e2x * dx < 0.0f) {
                        if (next2 == m_dimA) next2 = next;
                        m_dimA--;
                        hkCopy(vA[next2], vA[m_dimA]);
                    }
                } else {
                    hkCopy(vA[next2], vA[2]);
                }
                continue;
            }
            idx += 8;
            if (idx > 3) idx = 1;
            m_dimA--;
            hkCopy(vA[idx], vA[2]);
            state = 0x11;
        }
        if (state == 0x11) {  // edge A - point B
            const hkReal ex = vA[1].x - vA[0].x, ey = vA[1].y - vA[0].y, ez = vA[1].z - vA[0].z;
            hkVector4 v1, v0;
            v1.x = vA[1].x - vB[0].x; v1.y = vA[1].y - vB[0].y; v1.z = vA[1].z - vB[0].z;
            v0.x = vA[0].x - vB[0].x; v0.y = vA[0].y - vB[0].y; v0.z = vA[0].z - vB[0].z;
            const int side0 = (v0.z * ez + v0.y * ey + v0.x * ex < 0.0f) ? 8 : 0;
            const int side1 = (v1.z * ez + v1.y * ey + v1.x * ex < 0.0f) ? 8 : 0;
            if (side1 != side0) {
                m_closestPointDir.w = 0.0f;
                const hkReal cx = v0.z * v1.y - v0.y * v1.z;
                const hkReal cy = v0.x * v1.z - v1.x * v0.z;
                const hkReal cz = v1.x * v0.y - v0.x * v1.y;
                m_closestPointDir.x = cy * ez - cz * ey;
                m_closestPointDir.y = ex * cz - cx * ez;
                m_closestPointDir.z = cx * ey - ex * cy;
                penetrating = false;
                break;
            }
            if (side1) {
                hkCopy(vA[0], vA[1]);
                hkCopy(m_verticesAinA[0], m_verticesAinA[1]);
            }
            m_dimA--;
            state = 0x09;
        }
        if (state == 0x09) {  // point - point
            m_closestPointDir.setSub4(vA[0], vB[0]);
            penetrating = false;
            break;
        }
        if (state == 0x13 || state == 0x1a) {  // edge - triangle
            if (state == 0x13) {
                r = checkTriangleEdge(vA, vB, &m_dimA, &m_dimB, m_lastDimB == 2, SUPPORT_B);
            } else {
                r = checkTriangleEdge(vB, vA, &m_dimB, &m_dimA, m_lastDimB == 2, SUPPORT_A);
            }
            if (r == 1) { penetrating = true; break; }
            if (r != 2) { penetrating = false; break; }
            state = 0x12;
        }
        if (state == 0x12) {  // edge A - edge B
            lenA.setSub4(vA[1], vA[0]);
            lenB.setSub4(vB[1], vB[0]);
            const int res = hkCollideTriangleUtil_s0110_e510::closestLineSegLineSeg(vA[0], lenA, vB[0], lenB, m_lineResult);
            if (res) {
                if (res & 1) {
                    hkCopy(vA[0], vA[1]);
                    m_dimA = 1;
                } else if (res & 2) {
                    m_dimA = 1;
                }
                if (res & 4) {
                    hkCopy(vB[0], vB[1]);
                    hkCopy(m_verticesB[0], m_verticesB[1]);
                    m_dimB = 1;
                } else if (res & 8) {
                    m_dimB = 1;
                }
                continue;
            }
            m_closestPointDir.w = 0.0f;
            m_closestPointDir.x = lenB.z * lenA.y - lenB.y * lenA.z;
            m_closestPointDir.y = lenB.x * lenA.z - lenA.x * lenB.z;
            m_closestPointDir.z = lenA.x * lenB.y - lenB.x * lenA.y;
            const hkReal dist = (vA[0].z - vB[0].z) * m_closestPointDir.z +
                                (vA[0].y - vB[0].y) * m_closestPointDir.y +
                                (vA[0].x - vB[0].x) * m_closestPointDir.x;
            if (dist < 0.0f) {
                hkSetNeg4(m_closestPointDir, m_closestPointDir);
            }
            penetrating = false;
            break;
        }
        penetrating = true;  // no such simplex pair
        break;
    }

    if (!penetrating) {
        m_lastDimB = m_dimB;
    }

    {
        const hkReal len2 = m_closestPointDir.x * m_closestPointDir.x +
                            m_closestPointDir.y * m_closestPointDir.y +
                            m_closestPointDir.z * m_closestPointDir.z;
        m_featureChange |= m_dimA - oldDimSum + m_dimB;
        const hkReal dist = (vA[0].z - vB[0].z) * m_closestPointDir.z +
                            (vA[0].y - vB[0].y) * m_closestPointDir.y +
                            (vA[0].x - vB[0].x) * m_closestPointDir.x;
        if (penetrating || signedSquare(dist) <= len2 * eps || len2 < eps) {
            if (m_doNotHandlePenetration) {
                if (m_dimA + m_dimB > 4) {
                    if (m_dimA > m_dimB) {
                        m_dimA = 3;
                        m_dimB = 1;
                        return 4;
                    }
                    m_dimA = 1;
                    m_dimB = 3;
                }
                return 4;
            }
            handlePenetration(shapeA, shapeB, aTb);
            break;
        }
        threshold = len2 * eps;
    }
    {
        // odd iterations try A's support first, even ones B's
        const int oddIteration = iteration & 1;
        if (oddIteration && addSupportVertexA(shapeA, threshold)) continue;
        if (addSupportVertexB(shapeB, aTb, threshold)) continue;
        if (!oddIteration && addSupportVertexA(shapeA, threshold)) continue;
        break;
    }
    }

finish: {
    const hkReal dx = vA[0].x - vB[0].x;
    const hkReal dy = vA[0].y - vB[0].y;
    const hkReal dz = vA[0].z - vB[0].z;
    const hkReal len2 = m_closestPointDir.lengthSquared3();
    const hkReal inv = (len2 == 0.0f) ? 0.0f : 1.0f / (hkReal)sqrt((double)len2);
    m_closestPointDir.mul4(inv);
    separatingNormalOut = m_closestPointDir;
    const hkReal dist = dz * m_closestPointDir.z + dy * m_closestPointDir.y + dx * m_closestPointDir.x;
    separatingNormalOut.w = dist;
    m_closestPointDir.w = dist;
    return 0;
}
}
