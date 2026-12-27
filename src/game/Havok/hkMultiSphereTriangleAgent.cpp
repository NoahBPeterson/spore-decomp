// src/game/Havok/hkMultiSphereTriangleAgent.cpp -- split out of _at_010d0000.cpp. File name from evidence: Havok names each source file after its class (hkMultiSphereTriangleAgent).
// Object file: Havok/_at_010d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_010d4280();
extern "C" void FUN_010d4b00();
extern "C" void FUN_010d4ed0();
extern "C" void FUN_010ebc80();
extern "C" char g_14a43a4[];
extern "C" char g_14a43b4[];
extern "C" char g_14a4654[];
extern "C" char g_14a46b8[];
extern "C" char g_14a46ec[];
extern "C" char g_14a4748[];
extern "C" char g_14a477c[];

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
static const char hkMonitorTimerEndTag[] = "Et";           // 0x0149cc34 ("Et")
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
extern void* g_hkMemoryInstance;                 // 0x016e4178
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#pragma intrinsic(__rdtsc)
// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#if _MSC_VER < 1500
#define HK_READ_TICKS() ((ReadTicksLow)__rdtsc)()
#else   // cl 15 would call __rdtsc through the cast
#define HK_READ_TICKS() ((unsigned int)__rdtsc())
#endif
#include "hkFpuVector4.h"

// ---- items of slice s010cfcf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
struct hkMonitorCommand { const char* m_command; uint32_t m_time0; uint32_t m_pad; };
static __forceinline void hkTimerCommand(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        volatile uint32_t t = HK_READ_TICKS();
        c->m_time0 = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
    }
}
class __declspec(align(16)) hkVector4_s010c_fcf0
{
public:
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
};
class hkTransform_s010c_fcf0 { public: hkVector4_s010c_fcf0 m_col0, m_col1, m_col2, m_translation; };   // 0x40 bytes
class hkShape_s010c_fcf0 {  // 0xc bytes
    public: virtual ~hkShape_s010c_fcf0();
    int m_pad[2];
};
class hkConvexShape : public hkShape_s010c_fcf0 { public: float m_radius; };                                              // radius +0xc
class hkTriangleShape : public hkConvexShape { public: hkVector4_s010c_fcf0 m_vertices[3]; };                              // vertices +0x10
struct hkMultiSphereShape : hkShape_s010c_fcf0 { int m_numSpheres; hkVector4_s010c_fcf0 m_spheres[8]; };               // count +0xc, spheres +0x10
class hkCdBody_s010c_fcf0
{
public:
    const hkShape_s010c_fcf0* m_shape;        // +0
    unsigned       m_shapeKey;     // +4
    const hkTransform_s010c_fcf0* m_motion;   // +8
    const hkCdBody_s010c_fcf0* m_parent;      // +0xc
};
struct hkCollisionInput_s010c_fcf0 { int pad[2]; float m_tolerance; };   // tolerance +8
class hkContactPoint_s010c_fcf0 { public: hkVector4_s010c_fcf0 m_position; hkVector4_s010c_fcf0 m_separatingNormal;
    void setSeparatingNormal(const hkVector4_s010c_fcf0& normal, float w);   // w = distance
    void setFlipped(const hkContactPoint_s010c_fcf0& other); };       // 0x010cecf0
class hkVector4;
struct hkCollideTriangleUtil_s0110_5630  // defined in Havok/hkCollideTriangleUtil.cpp
{
    struct ClosestPointTriangleCache;
    struct ClosestPointTriangleResult;
    enum ClosestPointTriangleStatus { CLOSEST_POINT_TRIANGLE_FACE = 0, CLOSEST_POINT_TRIANGLE_EDGE };
    static void __cdecl setupClosestPointTriangleCache(const hkVector4* triangle, ClosestPointTriangleCache& cache);   // 0x01105d80
    static ClosestPointTriangleStatus __cdecl closestPointTriangle(const hkVector4& position, const hkVector4* tri,
        const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result);                                  // 0x01106010
};
// hkVector4Util::transformPoints of Havok 3.1 on the FPU: the matrix (three columns and the translation) is copied to the
// stack first, then every point goes through three floats. cl unrolls the loop.
template <class Transform, class V>
static __forceinline void transformPoints(const Transform& transform, const V* in, int num, V* out)
{
    V m[4];
    hkFpu::copy4(m[0], transform.m_col0);
    hkFpu::copy4(m[1], transform.m_col1);
    hkFpu::copy4(m[2], transform.m_col2);
    hkFpu::copy4(m[3], transform.m_translation);
    for (int i = 0; i < num; i++)
    {
        const V& point = in[i];   // staticGetPenetrations matches only with a second reference to the point
        const V& v = in[i];
        V& o = out[i];
        const float vx = v(0), vy = v(1), vz = v(2);
        o(0) = m[0](0) * vx + m[1](0) * vy + m[2](0) * vz + m[3](0);
        o(1) = m[0](1) * vx + m[1](1) * vy + m[2](1) * vz + m[3](1);
        o(2) = m[0](2) * vx + m[1](2) * vy + m[2](2) * vz + m[3](2);
        o(3) = 0.0f;
    }
}
// The three local views below share these two calls into hkCollideTriangleUtil.cpp.
template <class V, class Cache>
static __forceinline void setupTriangleCache(const V* triangle, Cache& cache)   // 0x01105d80
{
    typedef hkCollideTriangleUtil_s0110_5630 Util;
    Util::setupClosestPointTriangleCache((const hkVector4*)triangle, *(Util::ClosestPointTriangleCache*)&cache);
}
template <class V, class Cache, class Result>
static __forceinline void closestPointOnTriangle(const V& position, const V* tri, const Cache& cache, Result& result)   // 0x01106010
{
    typedef hkCollideTriangleUtil_s0110_5630 Util;
    Util::closestPointTriangle(*(const hkVector4*)&position, (const hkVector4*)tri,
        *(const Util::ClosestPointTriangleCache*)&cache, *(Util::ClosestPointTriangleResult*)&result);
}
struct hkCollideTriangleUtil
{
    struct ClosestPointTriangleCache { float m_QQ, m_RR, m_QR, m_invTriNormal; };
    struct ClosestPointTriangleResult { hkVector4_s010c_fcf0 hitDirection; float distance; };
    enum ClosestPointTriangleStatus { HIT_TRIANGLE_FACE = 0, HIT_TRIANGLE_EDGE };
};
typedef unsigned short hkContactPointId;
struct hkProcessCollisionInput_s010c_fcf0 : hkCollisionInput_s010c_fcf0 { };
struct hkProcessCdPoint { hkContactPoint_s010c_fcf0 m_contact; hkContactPointId m_id; char m_pad[14]; };   // 0x30 bytes
struct hkProcessCollisionOutput
{
    hkProcessCdPoint* m_firstFreeContactPoint;       // +0x00
    float             m_separatingNormal[3];         // +0x20
};
class hkContactMgr
{
public:
    virtual void pad0();
    virtual void pad1();
    virtual hkContactPointId addContactPoint(const hkCdBody_s010c_fcf0& a, const hkCdBody_s010c_fcf0& b, const hkProcessCollisionInput_s010c_fcf0& input,
                                             hkProcessCdPoint& cp);                  // +0x08
    virtual void pad3();
    virtual void removeContactPoint(hkContactPointId id);                            // +0x10
};
class hkMultiSphereTriangleAgent
{
public:
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void processCollision(const hkCdBody_s010c_fcf0& bodyA, const hkCdBody_s010c_fcf0& bodyB, const hkProcessCollisionInput_s010c_fcf0& input,
                                  hkProcessCollisionOutput& result);                   // 0x010d0130
    int                m_refCount;                                                     // +4
    hkContactMgr*      m_contactMgr;                                                   // +8
    hkCollideTriangleUtil::ClosestPointTriangleCache m_closestPointTriangleCache;     // +0xc
    hkContactPointId   m_contactPointId[8];                                            // +0x1c
};
extern void* g_hkMemoryInstance;                 // 0x016e4178
class hkMemory
{
public:
    virtual void v0();
    void*    m_contactMgr;       // +0x08
};
// ---- items of slice s010cfcf0 end

// ---- items of slice s010d0920 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char hkTtMultiSphereTriangle[] = "TtMultiSphereTriangle";        // 0x014a4584 ("TtMultiSphereTriangle")
class __declspec(align(16)) hkVector4_s010d_0920
{
public:
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
};
class hkTransform_s010d_0920 { public: hkVector4_s010d_0920 m_col0, m_col1, m_col2, m_translation; };   // 0x40 bytes
class hkShape_s010d_0920 {  // 0xc bytes
    public: virtual ~hkShape_s010d_0920();
    int m_pad[2];
};
class hkConvexShape_s010d_0920 : public hkShape_s010d_0920 { public: float m_radius; };                                              // radius +0xc
class hkTriangleShape_s010d_0920 : public hkConvexShape_s010d_0920 { public: hkVector4_s010d_0920 m_vertices[3]; };                              // vertices +0x10
struct hkMultiSphereShape_s010d_0920 : hkShape_s010d_0920 { int m_numSpheres; hkVector4_s010d_0920 m_spheres[8]; };               // count +0xc, spheres +0x10
class hkCdBody_s010d_0920
{
public:
    const hkShape_s010d_0920* m_shape;        // +0
    unsigned       m_shapeKey;     // +4
    const hkTransform_s010d_0920* m_motion;   // +8
    const hkCdBody_s010d_0920* m_parent;      // +0xc
};
struct hkCollisionInput_s010d_0920 { int pad[2]; float m_tolerance; };   // tolerance +8
class hkContactPoint_s010d_0920 { public: hkVector4_s010d_0920 m_position; hkVector4_s010d_0920 m_separatingNormal; };   // w = distance
struct hkCdPoint { hkContactPoint_s010d_0920 m_contact; const hkCdBody_s010d_0920* m_cdBodyA; const hkCdBody_s010d_0920* m_cdBodyB; };   // 0x28 bytes
class hkCdPointCollector_s010d_0920
{
public:
    virtual ~hkCdPointCollector_s010d_0920() {}
    virtual void addCdPoint(const hkCdPoint& point) = 0;                     // slot 1
    float m_earlyOutDistance;
};
struct hkCollideTriangleUtil_s010d_0920
{
    struct ClosestPointTriangleCache { float m_QQ, m_RR, m_QR, m_invTriNormal; };
    struct ClosestPointTriangleResult { hkVector4_s010d_0920 hitDirection; float distance; };
    enum ClosestPointTriangleStatus { HIT_TRIANGLE_FACE = 0, HIT_TRIANGLE_EDGE };
};
class hkMultiSphereTriangleAgent_s010d_0920
{
public:
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void getClosestPoints(const hkCdBody_s010d_0920& bodyA, const hkCdBody_s010d_0920& bodyB, const hkCollisionInput_s010d_0920& input,
                                  hkCdPointCollector_s010d_0920& collector);                          // 0x010d0920
    static void staticGetClosestPoints(const hkCdBody_s010d_0920& bodyA, const hkCdBody_s010d_0920& bodyB, const hkCollisionInput_s010d_0920& input,
                                       hkCdPointCollector_s010d_0920& collector);                     // 0x010d1100
    int m_pad[2];                                                                          // +4 refcount, +8 contactMgr
    hkCollideTriangleUtil_s010d_0920::ClosestPointTriangleCache m_closestPointTriangleCache;         // +0xc
};
// ---- items of slice s010d0920 end

// ---- items of slice s010d18c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010d_18c0
{
public:
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
};
class hkTransform_s010d_18c0 { public: hkVector4_s010d_18c0 m_col0, m_col1, m_col2, m_translation; };   // 0x40 bytes
class hkShape_s010d_18c0 {  // 0xc bytes
    public: virtual ~hkShape_s010d_18c0();
    int m_pad[2];
};
class hkConvexShape_s010d_18c0 : public hkShape_s010d_18c0 { public: float m_radius; };                                              // radius +0xc
class hkTriangleShape_s010d_18c0 : public hkConvexShape_s010d_18c0 { public: hkVector4_s010d_18c0 m_vertices[3]; };                              // vertices +0x10
struct hkMultiSphereShape_s010d_18c0 : hkShape_s010d_18c0 { int m_numSpheres; hkVector4_s010d_18c0 m_spheres[8]; };               // count +0xc, spheres +0x10
class hkCdBody_s010d_18c0
{
public:
    const hkShape_s010d_18c0* m_shape;        // +0
    unsigned       m_shapeKey;     // +4
    const hkTransform_s010d_18c0* m_motion;   // +8
    const hkCdBody_s010d_18c0* m_parent;      // +0xc
};
struct hkCollisionInput_s010d_18c0 { int pad; };
class hkCdBodyPairCollector_s010d_18c0
{
public:
    virtual ~hkCdBodyPairCollector_s010d_18c0() {}
    virtual void addCdBodyPair(const hkCdBody_s010d_18c0& a, const hkCdBody_s010d_18c0& b) = 0;     // slot 1
};
struct hkCollideTriangleUtil_s010d_18c0
{
    struct ClosestPointTriangleCache { float m_QQ, m_RR, m_QR, m_invTriNormal; };
    struct ClosestPointTriangleResult { hkVector4_s010d_18c0 hitDirection; float distance; };
    enum ClosestPointTriangleStatus { HIT_TRIANGLE_FACE = 0, HIT_TRIANGLE_EDGE };
};
class hkMultiSphereTriangleAgent_s010d_18c0
{
public:
    virtual void pad0();
    virtual void pad1();
    virtual void getPenetrations(const hkCdBody_s010d_18c0& bodyA, const hkCdBody_s010d_18c0& bodyB, const hkCollisionInput_s010d_18c0& input,
                                 hkCdBodyPairCollector_s010d_18c0& collector);                       // 0x010d18c0
    static void staticGetPenetrations(const hkCdBody_s010d_18c0& bodyA, const hkCdBody_s010d_18c0& bodyB, const hkCollisionInput_s010d_18c0& input,
                                      hkCdBodyPairCollector_s010d_18c0& collector);                  // 0x010d1f40
    int m_pad[2];                                                                          // +4 refcount, +8 contactMgr
    hkCollideTriangleUtil_s010d_18c0::ClosestPointTriangleCache m_closestPointTriangleCache;         // +0xc
};
// ---- items of slice s010d18c0 end

// @ 0x010d0130
void hkMultiSphereTriangleAgent::processCollision(const hkCdBody_s010c_fcf0& bodyA, const hkCdBody_s010c_fcf0& bodyB, const hkProcessCollisionInput_s010c_fcf0& input, hkProcessCollisionOutput& result)
{
    hkTimerCommand(hkTtMultiSphereTri);

    const hkMultiSphereShape* sphereShapeA = (const hkMultiSphereShape*)bodyA.m_shape;
    const hkTriangleShape* triangleShapeB = (const hkTriangleShape*)bodyB.m_shape;

    const hkVector4_s010c_fcf0* triangleVertices = triangleShapeB->m_vertices;
    hkVector4_s010c_fcf0 vertices[3];
    transformPoints(*bodyB.m_motion, triangleVertices, 3, vertices);

    const hkVector4_s010c_fcf0* localSpheres = sphereShapeA->m_spheres;
    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010c_fcf0 spheres[8];
    transformPoints(*bodyA.m_motion, localSpheres, numSpheres, spheres);

    // the contact point ids are kept in the reverse order of the spheres
    int sphereIndex = 0;
    for (int i = numSpheres - 1; i >= 0; sphereIndex++, i--)
    {
        hkContactPointId& id = m_contactPointId[i];
        hkCollideTriangleUtil::ClosestPointTriangleResult res;
        const float radiusSum = localSpheres[sphereIndex].w + triangleShapeB->m_radius;
        closestPointOnTriangle(spheres[sphereIndex], vertices, m_closestPointTriangleCache, res);
        if (res.distance < radiusSum + input.m_tolerance)
        {
            hkProcessCdPoint* cp = result.m_firstFreeContactPoint;
            const float distToSurface = triangleShapeB->m_radius - res.distance;
            hkFpu::copy4(cp->m_contact.m_position, spheres[sphereIndex]);
            hkFpu::addMul4(cp->m_contact.m_position, distToSurface, res.hitDirection);
            hkFpu::copy4(cp->m_contact.m_separatingNormal, res.hitDirection);
            cp->m_contact.m_separatingNormal.w = res.distance - radiusSum;
            if (id == 0xffff)
            {
                id = m_contactMgr->addContactPoint(bodyA, bodyB, input, *cp);
                if (id == 0xffff)
                    continue;
            }
            result.m_firstFreeContactPoint++;
            cp->m_id = id;
        }
        else if (id != 0xffff)
        {
            m_contactMgr->removeContactPoint(id);
            id = 0xffff;
        }
    }

    hkTimerCommand(hkMonitorTimerEndTag);
}

// @ 0x010d0920
void hkMultiSphereTriangleAgent_s010d_0920::getClosestPoints(const hkCdBody_s010d_0920& bodyA, const hkCdBody_s010d_0920& bodyB, const hkCollisionInput_s010d_0920& input, hkCdPointCollector_s010d_0920& collector)
{
    hkTimerCommand(hkTtMultiSphereTriangle);

    const hkMultiSphereShape_s010d_0920* sphereShapeA = (const hkMultiSphereShape_s010d_0920*)bodyA.m_shape;
    const hkTriangleShape_s010d_0920* triangleShapeB = (const hkTriangleShape_s010d_0920*)bodyB.m_shape;

    const hkVector4_s010d_0920* triangleVertices = triangleShapeB->m_vertices;
    hkVector4_s010d_0920 vertices[3];
    transformPoints(*bodyB.m_motion, triangleVertices, 3, vertices);

    const hkVector4_s010d_0920* localSpheres = sphereShapeA->m_spheres;
    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010d_0920 spheres[8];
    transformPoints(*bodyA.m_motion, localSpheres, numSpheres, spheres);

    hkCdPoint point;
    point.m_cdBodyA = &bodyA;
    point.m_cdBodyB = &bodyB;

    for (int i = 0; i < numSpheres; i++)
    {
        const hkVector4_s010d_0920* sphere = &spheres[i];
        hkCollideTriangleUtil_s010d_0920::ClosestPointTriangleResult result;
        const float radiusSum = triangleShapeB->m_radius + localSpheres[i].w;
        closestPointOnTriangle(*sphere, vertices, m_closestPointTriangleCache, result);
        if (result.distance < radiusSum + input.m_tolerance)
        {
            const float distToSurface = triangleShapeB->m_radius - result.distance;
            hkFpu::copy4(point.m_contact.m_position, *sphere);
            hkFpu::addMul4(point.m_contact.m_position, distToSurface, result.hitDirection);
            hkFpu::copy4(point.m_contact.m_separatingNormal, result.hitDirection);
            point.m_contact.m_separatingNormal.w = result.distance - radiusSum;
            collector.addCdPoint(point);
        }
    }

    hkTimerCommand(hkMonitorTimerEndTag);
}

// @ 0x010d1100
void hkMultiSphereTriangleAgent_s010d_0920::staticGetClosestPoints(const hkCdBody_s010d_0920& bodyA, const hkCdBody_s010d_0920& bodyB, const hkCollisionInput_s010d_0920& input, hkCdPointCollector_s010d_0920& collector)
{
    hkTimerCommand(hkTtMultiSphereTriangle);

    const hkMultiSphereShape_s010d_0920* sphereShapeA = (const hkMultiSphereShape_s010d_0920*)bodyA.m_shape;
    const hkTriangleShape_s010d_0920* triangleShapeB = (const hkTriangleShape_s010d_0920*)bodyB.m_shape;

    const hkVector4_s010d_0920* triangleVertices = triangleShapeB->m_vertices;
    hkVector4_s010d_0920 vertices[3];
    transformPoints(*bodyB.m_motion, triangleVertices, 3, vertices);

    const hkVector4_s010d_0920* localSpheres = sphereShapeA->m_spheres;
    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010d_0920 spheres[8];
    transformPoints(*bodyA.m_motion, localSpheres, numSpheres, spheres);

    hkCdPoint point;
    point.m_cdBodyA = &bodyA;
    point.m_cdBodyB = &bodyB;

    hkCollideTriangleUtil_s010d_0920::ClosestPointTriangleCache cache;
    setupTriangleCache(triangleVertices, cache);

    for (int i = 0; i < numSpheres; i++)
    {
        const hkVector4_s010d_0920* sphere = &spheres[i];
        hkCollideTriangleUtil_s010d_0920::ClosestPointTriangleResult result;
        const float radiusSum = triangleShapeB->m_radius + localSpheres[i].w;
        closestPointOnTriangle(*sphere, vertices, cache, result);
        if (result.distance < radiusSum + input.m_tolerance)
        {
            const float distToSurface = triangleShapeB->m_radius - result.distance;
            hkFpu::copy4(point.m_contact.m_position, *sphere);
            hkFpu::addMul4(point.m_contact.m_position, distToSurface, result.hitDirection);
            hkFpu::copy4(point.m_contact.m_separatingNormal, result.hitDirection);
            point.m_contact.m_separatingNormal.w = result.distance - radiusSum;
            collector.addCdPoint(point);
        }
    }

    hkTimerCommand(hkMonitorTimerEndTag);
}

// @ 0x010d18c0
void hkMultiSphereTriangleAgent_s010d_18c0::getPenetrations(const hkCdBody_s010d_18c0& bodyA, const hkCdBody_s010d_18c0& bodyB, const hkCollisionInput_s010d_18c0& input, hkCdBodyPairCollector_s010d_18c0& collector)
{
    const hkMultiSphereShape_s010d_18c0* sphereShapeA = (const hkMultiSphereShape_s010d_18c0*)bodyA.m_shape;
    const hkTriangleShape_s010d_18c0* triangleShapeB = (const hkTriangleShape_s010d_18c0*)bodyB.m_shape;

    const hkVector4_s010d_18c0* triangleVertices = triangleShapeB->m_vertices;
    hkVector4_s010d_18c0 vertices[3];
    transformPoints(*bodyB.m_motion, triangleVertices, 3, vertices);

    const hkVector4_s010d_18c0* localSpheres = sphereShapeA->m_spheres;
    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010d_18c0 spheres[8];
    const hkTransform_s010d_18c0& transformA = *bodyA.m_motion;
    transformPoints(transformA, localSpheres, numSpheres, spheres);

    for (int i = 0; i < numSpheres; i++)
    {
        const hkVector4_s010d_18c0* sphere = &spheres[i];
        hkCollideTriangleUtil_s010d_18c0::ClosestPointTriangleResult result;
        const float radiusSum = triangleShapeB->m_radius + localSpheres[i].w;
        closestPointOnTriangle(*sphere, vertices, m_closestPointTriangleCache, result);
        if (result.distance < radiusSum)
        {
            collector.addCdBodyPair(bodyA, bodyB);
            return;
        }
    }
}

// @ 0x010d1f40
void hkMultiSphereTriangleAgent_s010d_18c0::staticGetPenetrations(const hkCdBody_s010d_18c0& bodyA, const hkCdBody_s010d_18c0& bodyB, const hkCollisionInput_s010d_18c0& input, hkCdBodyPairCollector_s010d_18c0& collector)
{
    const hkMultiSphereShape_s010d_18c0* sphereShapeA = (const hkMultiSphereShape_s010d_18c0*)bodyA.m_shape;
    const hkTriangleShape_s010d_18c0* triangleShapeB = (const hkTriangleShape_s010d_18c0*)bodyB.m_shape;

    hkCollideTriangleUtil_s010d_18c0::ClosestPointTriangleCache cache;
    hkVector4_s010d_18c0 spheres[8];
    hkVector4_s010d_18c0 vertices[3];
    transformPoints(*bodyB.m_motion, triangleShapeB->m_vertices, 3, vertices);

    const hkVector4_s010d_18c0* localSpheres = sphereShapeA->m_spheres;
    const int numSpheres = sphereShapeA->m_numSpheres;
    const hkTransform_s010d_18c0& transformA = *bodyA.m_motion;
    transformPoints(transformA, localSpheres, numSpheres, spheres);

    setupTriangleCache(triangleShapeB->m_vertices, cache);

    for (int i = 0; i < numSpheres; i++)
    {
        hkCollideTriangleUtil_s010d_18c0::ClosestPointTriangleResult result;
        const float sphereRadius = localSpheres[i].w;
        const float radiusSum = sphereRadius + triangleShapeB->m_radius;
        closestPointOnTriangle(spheres[i], vertices, cache, result);
        if (result.distance < radiusSum)
        {
            collector.addCdBodyPair(bodyA, bodyB);
            return;
        }
    }
}
