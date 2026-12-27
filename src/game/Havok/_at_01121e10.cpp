// src/game/Havok/_at_01121e10.cpp -- moved from slice s01121e10 by hand: the penetration depth entry point
// and the convex hull tester. A file of its own because _at_01120000.cpp's namespaces make names like hkReal
// ambiguous at global scope.
#include <intrin.h>
#include "hkThreadMemory.h"
#include "hkVector4.h"
#include "hkTransform.h"
#include "hkBool.h"

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
// Havok's timers keep only the low 32 bits of the time stamp counter (as in hkWorld.cpp).
typedef unsigned int (__cdecl* ReadTicksLow)(void);

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
static __forceinline hkReal hkFabs(hkReal r) { return (hkReal)fabs((double)r); }
__forceinline hkReal dot3(const hkVector4& a, const hkVector4& b)
{
    return a.x * b.x + (a.y * b.y + a.z * b.z);
}

extern unsigned long g_hkThreadMemoryTlsIndex;              // 0x016e4174
extern "C" unsigned long g_hkMonitorStreamEndTls;           // 0x016e42a8
extern unsigned long g_hkMonitorStreamCurrentTls;           // 0x016e42a4
namespace s01129d50 { extern const char hkMonitorTimerEndTag[]; }   // 0x0149cc34 "Et"
struct hkArrayUtil_s0107
{
    static void _reserveMore(void* array, int elemSize);    // 0x0107f530
};

struct hkMonitorCommand_s01121e10 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_time1; };
#define HK_TIMER_COMMAND(name) do { \
    void* hkEnd_ = TlsGetValue(*(uint32_t*)&g_hkMonitorStreamEndTls); \
    if (TlsGetValue(*(uint32_t*)&g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand_s01121e10* c_ = (hkMonitorCommand_s01121e10*)TlsGetValue(*(uint32_t*)&g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        volatile uint32_t ticks_ = ((ReadTicksLow)__rdtsc)(); \
        c_->m_time0 = ticks_; \
        TlsSetValue(*(uint32_t*)&g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)

// Defined in _at_01120000.cpp.
namespace s01120f40 {
struct hkVector4_s0112;
struct hkTransform_s0112;
struct hkGskOut;
struct hkConvexShape;
struct hkConvexPenetrationUtil
{
    char m_data[0x70];
    void init(hkConvexShape* shapeA, hkConvexShape* shapeB, const hkTransform_s0112& xf, float k,
              void* a, void* b, hkVector4_s0112* w, int* num);   // 0x01120f40
    int calculatePenetrationDepth(hkGskOut& out);                // 0x01121c60
};
}
namespace s011223b0 {
extern "C" int __cdecl FUN_011223b0(int a4, int a8, int a12, int a16, int a20, int a24);
}

// Havok's hkBool has a user-declared constructor, so it is returned through a hidden pointer.
inline hkBool::hkBool() {}
inline hkBool::hkBool(bool b) { m_bool = (b ? 1 : 0); }
inline hkBool::operator bool() const { return m_bool != 0; }

class hkConvexShape;
struct hkGskOut
{
    hkVector4 m_normal;   // +0x00
    hkVector4 m_point;    // +0x10
    hkReal    m_dist;     // +0x20
    hkReal    m_half;     // +0x24
};
enum hkGskStatus
{
    HK_GSK_OK                = 0,
    HK_GSK_VALID             = 1,
    HK_GSK_FAILED            = 2,
    HK_GSK_PENETRATION_DEPTH = 3
};

namespace s01123850 {
struct hkConvexShape_s0112;
struct hkTransform_s0112;
struct hkVector4_s0112;
struct hkSamplingResult_s0112;
void _hkCvxCvxDistByHeuristicSampling(const hkConvexShape_s0112* shapeA, const hkConvexShape_s0112* shapeB,
                                      const hkTransform_s0112* BtoA, hkVector4_s0112* pointA,
                                      hkVector4_s0112* pointB, hkSamplingResult_s0112* result);   // 0x01123850
}

// The penetration utility as it sits on the stack: the Havok class holds 16-byte aligned members.
struct __declspec(align(16)) PenetrationUtil_s01121e10 : s01120f40::hkConvexPenetrationUtil {};

// @ 0x01121e10
hkGskStatus hkCalculatePenetrationDepth(const hkConvexShape* shapeA, const hkConvexShape* shapeB,
                                        const hkTransform& aTb, hkReal tolerance,
                                        hkVector4* simplexA, hkVector4* simplexB,
                                        hkVector4* diffs, int* dim, hkGskOut& out)
{
    HK_TIMER_COMMAND("TtPenetration");

    PenetrationUtil_s01121e10 util;
    util.init((s01120f40::hkConvexShape*)shapeA, (s01120f40::hkConvexShape*)shapeB,
              reinterpret_cast<const s01120f40::hkTransform_s0112&>(aTb), tolerance, simplexA, simplexB,
              reinterpret_cast<s01120f40::hkVector4_s0112*>(diffs), dim);

    hkGskStatus status = (hkGskStatus)util.calculatePenetrationDepth(reinterpret_cast<s01120f40::hkGskOut&>(out));
    if (status == HK_GSK_PENETRATION_DEPTH)
    {
        s01123850::_hkCvxCvxDistByHeuristicSampling(
            (const s01123850::hkConvexShape_s0112*)shapeA, (const s01123850::hkConvexShape_s0112*)shapeB,
            reinterpret_cast<const s01123850::hkTransform_s0112*>(&aTb),
            reinterpret_cast<s01123850::hkVector4_s0112*>(simplexA),
            reinterpret_cast<s01123850::hkVector4_s0112*>(simplexB),
            reinterpret_cast<s01123850::hkSamplingResult_s0112*>(&out));
        *dim = 1;
        status = HK_GSK_VALID;
    }

    HK_TIMER_COMMAND(s01129d50::hkMonitorTimerEndTag);
    return status;
}

// ---- convex hull tester -------------------------------------------------------------------------
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };

static __forceinline hkThreadMemory* getThreadMemory()
{
    return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
}

template <typename T>
class hkArray
{
public:
    T*  m_data;              // +0x00
    int m_size;              // +0x04
    int m_capacityAndFlags;  // +0x08

    T& expandOne()
    {
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK))
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        return m_data[m_size++];
    }

    void quickFree()
    {
        if ((m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE) == 0)
            getThreadMemory()->deallocateChunk(m_data,
                (m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * (int)sizeof(T), 0x14);
    }
};

struct hkGeomConvexHullTolerances
{
    bool   m_pad0;
    bool   m_useUnitCube;      // +0x01 ... tested directly by isValidHull
    float  m_values4[2];       // +0x04
    float  m_weldTolerance;    // +0x0c
    float  m_value10;          // +0x10
    float  m_planeTolerance;   // +0x14
};

// A convex hull is an hkArray<hkVector4> of vertices; the tester passes it straight to
// checkPlaneEquations, whose parameters are hkArray<hkVector4>&.
struct hkGeomHull : public hkArray<hkVector4> {};

// PlaneAndPoints: the plane plus pointers to the three vertex indices it was built from.
struct PlaneAndPoints
{
    hkVector4       m_plane;   // +0x00
    unsigned short* m_v0;      // +0x10
    unsigned short* m_v1;      // +0x14
    unsigned short* m_v2;      // +0x18
    uint32_t        m_pad1c;   // +0x1c
};

// The hull builder functions, under the names _at_01110000.cpp defines them with.
class hkBool_s0111_8f50;
struct hkVector4_s0111_8f50;
struct hkGeomHull_s0111_8f50;
struct hkGeomConvexHullTolerances_s0111_8f50;
template <class T> class hkArray_s0111_8f50;
class hkGeomConvexHullBuilder_s0111_8f50
{
public:
    struct PlaneAndPoints;
    static hkBool_s0111_8f50 buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_8f50& tolerances, hkGeomHull_s0111_8f50& hull,
        const hkArray_s0111_8f50<hkVector4_s0111_8f50>& usedVertices, hkVector4_s0111_8f50& planarNormal, hkBool_s0111_8f50& planarHullFound,
        hkArray_s0111_8f50<hkVector4_s0111_8f50>& planeEquations, hkArray_s0111_8f50<PlaneAndPoints>& planesAndPoints);   // 0x01118f50
};
typedef hkBool (__cdecl *BuildPlaneEquations_s011228f0)(const hkGeomConvexHullTolerances_s0111_8f50&, hkGeomHull_s0111_8f50&,
    const hkArray_s0111_8f50<hkVector4_s0111_8f50>&, hkVector4_s0111_8f50&, hkBool_s0111_8f50&,
    hkArray_s0111_8f50<hkVector4_s0111_8f50>&, hkArray_s0111_8f50<hkGeomConvexHullBuilder_s0111_8f50::PlaneAndPoints>&);
struct hkArrayVector4;
struct hkVector4_s0111_5400;
struct hkGeomConvexHullBuilder
{
    static void convertFromUnitCube(hkArrayVector4& vertices, hkVector4_s0111_5400& scale,
                                    hkVector4_s0111_5400& offset);   // 0x01116050
};
void recentreVertices(hkArrayVector4* vertices, hkVector4_s0111_5400* offset, hkVector4_s0111_5400* scale);   // 0x01115e20

struct hkGeomConvexHullTester
{
    static hkBool findSameEdges(const PlaneAndPoints& a, const PlaneAndPoints& b,
                                hkBool& e0, hkBool& e1, hkBool& e2);                    // 0x011223b0
    static hkBool checkPlaneEquations(hkArray<hkVector4>& a, hkArray<hkVector4>& b,
                                      hkArray<hkVector4>& planes, hkReal tolerance);    // 0x01122480
    static hkBool FUN_01122580(hkArray<hkVector4>& verts, hkGeomHull& hullA, hkGeomHull& hullB,
                               hkGeomHull& hullC, hkArray<PlaneAndPoints>& planes,
                               hkReal tolerance);                                        // 0x01122580
    static hkBool isValidNonPlanarHull(hkArray<hkVector4>& verts, hkGeomHull& hullA,
                                       hkGeomHull& hullB, hkGeomHull& hullC,
                                       hkArray<PlaneAndPoints>& planes, hkReal tolerance); // 0x01122680
    static hkBool isValidHull(const hkGeomConvexHullTolerances& tolerances,
                              const hkVector4* points, int numPoints, hkGeomHull& hull,
                              hkArray<hkVector4>& vertices);                            // 0x011228f0
};

typedef hkBool (__cdecl *FindSameEdges_s01121e10)(const PlaneAndPoints& a, const PlaneAndPoints& b,
                                                 hkBool& e0, hkBool& e1, hkBool& e2);

// @ 0x01122580 hkGeomConvexHullTester::FUN_01122580
hkBool hkGeomConvexHullTester::FUN_01122580(hkArray<hkVector4>& verts, hkGeomHull& hullA,
                                            hkGeomHull& hullB, hkGeomHull& hullC,
                                            hkArray<PlaneAndPoints>& planes, hkReal tolerance)
{
    hkBool result((bool)checkPlaneEquations(verts, hullB, hullC, tolerance));

    const int planeCount = planes.m_size;
    int i = 0;
    if (planeCount > 0)
    {
        do
        {
            hkBool e0(false), e1(false), e2(false);

            for (int j = 0; j < planeCount; ++j)
            {
                if (j != i)
                    ((FindSameEdges_s01121e10)&s011223b0::FUN_011223b0)(planes.m_data[i], planes.m_data[j], e0, e1, e2);
            }

            char all = (result && e0 && e1 && e2) ? 1 : 0; result.m_bool = all;
            ++i;
        } while (i < planeCount);
    }

    return result;
}

static __forceinline void CopyVertex(hkVector4& out, const hkVector4& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

// An empty array that gives its storage back when it goes out of scope.
template <typename T>
class hkScopedArray : public hkArray<T>
{
public:
    __forceinline hkScopedArray()
    {
        this->m_data = 0;
        this->m_size = 0;
        this->m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE;
    }
    __forceinline ~hkScopedArray() { this->quickFree(); }
};

// @ 0x011228f0 hkGeomConvexHullTester::isValidHull
hkBool hkGeomConvexHullTester::isValidHull(const hkGeomConvexHullTolerances& tolerances,
                                           const hkVector4* points, int numPoints,
                                           hkGeomHull& hull, hkArray<hkVector4>& vertices)
{
    hkBool planar(false);
    hkScopedArray<PlaneAndPoints> planesAndPoints;
    hkScopedArray<hkVector4> planeEquations;
    hkScopedArray<hkVector4> inputVertices;
    const float planeTolerance = tolerances.m_planeTolerance;
    for (int i = 0; i < numPoints; i++)
        CopyVertex(inputVertices.expandOne(), points[i]);

    __declspec(align(16)) hkVector4 usedScale;
    __declspec(align(16)) hkVector4 usedOffset;
    __declspec(align(16)) hkVector4 inputScale;
    __declspec(align(16)) hkVector4 inputOffset;
    if (tolerances.m_useUnitCube)
    {
        recentreVertices((hkArrayVector4*)&vertices,
                         (hkVector4_s0111_5400*)&usedOffset, (hkVector4_s0111_5400*)&usedScale);
        recentreVertices((hkArrayVector4*)&inputVertices,
                         (hkVector4_s0111_5400*)&inputOffset, (hkVector4_s0111_5400*)&inputScale);
    }

    __declspec(align(16)) hkVector4 planarNormal;
    ((BuildPlaneEquations_s011228f0)&hkGeomConvexHullBuilder_s0111_8f50::buildPlaneEquations)(
        reinterpret_cast<const hkGeomConvexHullTolerances_s0111_8f50&>(tolerances),
        reinterpret_cast<hkGeomHull_s0111_8f50&>(hull),
        reinterpret_cast<const hkArray_s0111_8f50<hkVector4_s0111_8f50>&>(vertices),
        reinterpret_cast<hkVector4_s0111_8f50&>(planarNormal),
        reinterpret_cast<hkBool_s0111_8f50&>(planar),
        reinterpret_cast<hkArray_s0111_8f50<hkVector4_s0111_8f50>&>(planeEquations),
        reinterpret_cast<hkArray_s0111_8f50<hkGeomConvexHullBuilder_s0111_8f50::PlaneAndPoints>&>(planesAndPoints));

    hkBool valid;
    if (planar)
        valid = FUN_01122580(inputVertices, hull, (hkGeomHull&)vertices, (hkGeomHull&)planeEquations,
                             planesAndPoints, planeTolerance);
    else
        valid = isValidNonPlanarHull(inputVertices, hull, (hkGeomHull&)vertices, (hkGeomHull&)planeEquations,
                                     planesAndPoints, planeTolerance);

    if (tolerances.m_useUnitCube)
    {
        hkGeomConvexHullBuilder::convertFromUnitCube((hkArrayVector4&)vertices,
            (hkVector4_s0111_5400&)usedOffset, (hkVector4_s0111_5400&)usedScale);
        hkGeomConvexHullBuilder::convertFromUnitCube((hkArrayVector4&)inputVertices,
            (hkVector4_s0111_5400&)inputOffset, (hkVector4_s0111_5400&)inputScale);
    }
    return valid;
}
