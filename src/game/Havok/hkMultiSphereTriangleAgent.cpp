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
extern const char hkMonitorTimerEndTag[];           // 0x0149cc34 ("Et")
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
extern void* g_hkMemoryInstance;                 // 0x016e4178
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#pragma intrinsic(__rdtsc)

// ---- items of slice s010cfcf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkMonitorTimerEndTag[];           // 0x0149cc34 ("Et")
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
struct hkMonitorCommand { const char* m_command; uint32_t m_time0; uint32_t m_pad; };
static __forceinline void hkTimerCommand(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        c->m_command = name;
        volatile uint32_t t = (uint32_t)__rdtsc();
        c->m_time0 = t;
        TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
    }
}
class __declspec(align(16)) hkVector4_s010c_fcf0 { public: float x, y, z, w; };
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
    void FUN_010d0040(const hkVector4_s010c_fcf0& normal, float w);   // w = distance
    void setFlipped(const hkContactPoint_s010c_fcf0& other); };       // 0x010cecf0
struct hkCollideTriangleUtil
{
    struct ClosestPointTriangleCache { float m_QQ, m_RR, m_QR, m_invTriNormal; };
    struct ClosestPointTriangleResult { hkVector4_s010c_fcf0 hitDirection; float distance; };
    enum ClosestPointTriangleStatus { HIT_TRIANGLE_FACE = 0, HIT_TRIANGLE_EDGE };
    static void __cdecl setupClosestPointTriangleCache(const hkVector4_s010c_fcf0* triangle, ClosestPointTriangleCache& cache);   // 0x01105d80
    static ClosestPointTriangleStatus __cdecl closestPointTriangle(const hkVector4_s010c_fcf0& position, const hkVector4_s010c_fcf0* tri,
        const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result);                                     // 0x01106010
};
#define HK_XFORM_ONE(O, I) { \
        const float x = (I).x, y = (I).y, z = (I).z; \
        (O).x = (m00 * x + (m10 * y + m20 * z)) + tx; \
        (O).y = (m01 * x + (m11 * y + m21 * z)) + ty; \
        (O).z = (m02 * x + (m12 * y + m22 * z)) + tz; \
        (O).w = 0.0f; }
static __forceinline void transformPoints(const hkTransform_s010c_fcf0& t, const hkVector4_s010c_fcf0* in, int n, hkVector4_s010c_fcf0* out)
{
    const float m00 = t.m_col0.x, m01 = t.m_col0.y, m02 = t.m_col0.z;
    const float m10 = t.m_col1.x, m11 = t.m_col1.y, m12 = t.m_col1.z;
    const float m20 = t.m_col2.x, m21 = t.m_col2.y, m22 = t.m_col2.z;
    const float tx = t.m_translation.x, ty = t.m_translation.y, tz = t.m_translation.z;
    int i = 0;
    if (n >= 4)
    {
        int blocks = ((n - 4) >> 2) + 1;
        i = blocks * 4;
        const hkVector4_s010c_fcf0* p = in;
        hkVector4_s010c_fcf0* q = out;
        do {
            HK_XFORM_ONE(q[0], p[0]) HK_XFORM_ONE(q[1], p[1]) HK_XFORM_ONE(q[2], p[2]) HK_XFORM_ONE(q[3], p[3])
            p += 4; q += 4;
        } while (--blocks);
    }
    for (; i < n; ++i)
        HK_XFORM_ONE(out[i], in[i])
}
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
extern const char hkTtMultiSphereTriangle[];        // 0x014a4584 ("TtMultiSphereTriangle")
class __declspec(align(16)) hkVector4_s010d_0920 { public: float x, y, z, w; };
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
    static void __cdecl setupClosestPointTriangleCache(const hkVector4_s010d_0920* triangle, ClosestPointTriangleCache& cache);   // 0x01105d80
    static ClosestPointTriangleStatus __cdecl closestPointTriangle(const hkVector4_s010d_0920& position, const hkVector4_s010d_0920* tri,
        const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result);                                     // 0x01106010
};
static __forceinline void transformPoints_s010d_0920(const hkTransform_s010d_0920& t, const hkVector4_s010d_0920* in, int n, hkVector4_s010d_0920* out)
{
    const float m00 = t.m_col0.x, m01 = t.m_col0.y, m02 = t.m_col0.z;
    const float m10 = t.m_col1.x, m11 = t.m_col1.y, m12 = t.m_col1.z;
    const float m20 = t.m_col2.x, m21 = t.m_col2.y, m22 = t.m_col2.z;
    const float tx = t.m_translation.x, ty = t.m_translation.y, tz = t.m_translation.z;
    int i = 0;
    if (n >= 4)
    {
        int blocks = ((n - 4) >> 2) + 1;
        i = blocks * 4;
        const hkVector4_s010d_0920* p = in;
        hkVector4_s010d_0920* q = out;
        do {
            HK_XFORM_ONE(q[0], p[0]) HK_XFORM_ONE(q[1], p[1]) HK_XFORM_ONE(q[2], p[2]) HK_XFORM_ONE(q[3], p[3])
            p += 4; q += 4;
        } while (--blocks);
    }
    for (; i < n; ++i)
        HK_XFORM_ONE(out[i], in[i])
}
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
#define HK_REPORT_CLOSEST(SPH, I, CACHE) \
    { \
        volatile float radiusSum = sphereShapeA->m_spheres[I].w + triangleShapeB->m_radius; \
        hkCollideTriangleUtil_s010d_0920::closestPointTriangle(SPH[I], vertices, CACHE, result); \
        if (radiusSum + input.m_tolerance > result.distance) \
        { \
            const float k = triangleShapeB->m_radius - result.distance; \
            point.m_contact.m_position.x = result.hitDirection.x * k + SPH[I].x; \
            point.m_contact.m_position.y = result.hitDirection.y * k + SPH[I].y; \
            point.m_contact.m_position.z = result.hitDirection.z * k + SPH[I].z; \
            point.m_contact.m_position.w = result.hitDirection.w * k + SPH[I].w; \
            point.m_contact.m_separatingNormal.x = result.hitDirection.x; \
            point.m_contact.m_separatingNormal.y = result.hitDirection.y; \
            point.m_contact.m_separatingNormal.z = result.hitDirection.z; \
            point.m_contact.m_separatingNormal.w = result.distance - radiusSum; \
            collector.addCdPoint(point); \
        } \
    }
// ---- items of slice s010d0920 end

// ---- items of slice s010d18c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010d_18c0 { public: float x, y, z, w; };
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
    static void __cdecl setupClosestPointTriangleCache(const hkVector4_s010d_18c0* triangle, ClosestPointTriangleCache& cache);   // 0x01105d80
    static ClosestPointTriangleStatus __cdecl closestPointTriangle(const hkVector4_s010d_18c0& position, const hkVector4_s010d_18c0* tri,
        const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result);                                     // 0x01106010
};
static __forceinline void transformPoints_s010d_18c0(const hkTransform_s010d_18c0& t, const hkVector4_s010d_18c0* in, int n, hkVector4_s010d_18c0* out)
{
    const float m00 = t.m_col0.x, m01 = t.m_col0.y, m02 = t.m_col0.z;
    const float m10 = t.m_col1.x, m11 = t.m_col1.y, m12 = t.m_col1.z;
    const float m20 = t.m_col2.x, m21 = t.m_col2.y, m22 = t.m_col2.z;
    const float tx = t.m_translation.x, ty = t.m_translation.y, tz = t.m_translation.z;
    int i = 0;
    if (n >= 4)
    {
        int blocks = ((n - 4) >> 2) + 1;
        i = blocks * 4;
        const hkVector4_s010d_18c0* p = in;
        hkVector4_s010d_18c0* q = out;
        do {
            HK_XFORM_ONE(q[0], p[0]) HK_XFORM_ONE(q[1], p[1]) HK_XFORM_ONE(q[2], p[2]) HK_XFORM_ONE(q[3], p[3])
            p += 4; q += 4;
        } while (--blocks);
    }
    for (; i < n; ++i)
        HK_XFORM_ONE(out[i], in[i])
}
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

    hkVector4_s010c_fcf0 vertices[3];
    transformPoints(*bodyB.m_motion, triangleShapeB->m_vertices, 3, vertices);

    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010c_fcf0 spheres[8];
    transformPoints(*bodyA.m_motion, sphereShapeA->m_spheres, numSpheres, spheres);

    hkCollideTriangleUtil::ClosestPointTriangleResult res;
    for (int i = 0; i < numSpheres; i++)
    {
        hkContactPointId& id = m_contactPointId[numSpheres - 1 - i];
        float radiusSum = sphereShapeA->m_spheres[i].w + triangleShapeB->m_radius;
        hkCollideTriangleUtil::closestPointTriangle(spheres[i], vertices, m_closestPointTriangleCache, res);
        if (res.distance < radiusSum + input.m_tolerance)
        {
            const float k = triangleShapeB->m_radius - res.distance;
            hkProcessCdPoint* cp = result.m_firstFreeContactPoint;
            cp->m_contact.m_position = spheres[i];
            cp->m_contact.m_position.x = res.hitDirection.x * k + cp->m_contact.m_position.x;
            cp->m_contact.m_position.y = res.hitDirection.y * k + cp->m_contact.m_position.y;
            cp->m_contact.m_position.z = res.hitDirection.z * k + cp->m_contact.m_position.z;
            cp->m_contact.m_position.w = res.hitDirection.w * k + cp->m_contact.m_position.w;
            cp->m_contact.m_separatingNormal = res.hitDirection;
            cp->m_contact.m_separatingNormal.w = res.distance - radiusSum;
            if (id == 0xffff)
            {
                id = m_contactMgr->addContactPoint(bodyA, bodyB, input, *cp);
                if (id == 0xffff)
                    continue;
            }
            result.m_firstFreeContactPoint = (hkProcessCdPoint*)((char*)result.m_firstFreeContactPoint + 0x30);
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

    hkVector4_s010d_0920 vertices[3];
    transformPoints_s010d_0920(*bodyB.m_motion, triangleShapeB->m_vertices, 3, vertices);

    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010d_0920 spheres[8];
    transformPoints_s010d_0920(*bodyA.m_motion, sphereShapeA->m_spheres, numSpheres, spheres);

    hkCdPoint point;
    point.m_cdBodyA = &bodyA;
    point.m_cdBodyB = &bodyB;

    hkCollideTriangleUtil_s010d_0920::ClosestPointTriangleResult result;
    for (int i = 0; i < numSpheres; i++)
        HK_REPORT_CLOSEST(spheres, i, m_closestPointTriangleCache)

    hkTimerCommand(hkMonitorTimerEndTag);
}

// @ 0x010d1100
void hkMultiSphereTriangleAgent_s010d_0920::staticGetClosestPoints(const hkCdBody_s010d_0920& bodyA, const hkCdBody_s010d_0920& bodyB, const hkCollisionInput_s010d_0920& input, hkCdPointCollector_s010d_0920& collector)
{
    hkTimerCommand(hkTtMultiSphereTriangle);

    const hkMultiSphereShape_s010d_0920* sphereShapeA = (const hkMultiSphereShape_s010d_0920*)bodyA.m_shape;
    const hkTriangleShape_s010d_0920* triangleShapeB = (const hkTriangleShape_s010d_0920*)bodyB.m_shape;

    hkVector4_s010d_0920 vertices[3];
    transformPoints_s010d_0920(*bodyB.m_motion, triangleShapeB->m_vertices, 3, vertices);

    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010d_0920 spheres[8];
    transformPoints_s010d_0920(*bodyA.m_motion, sphereShapeA->m_spheres, numSpheres, spheres);

    hkCdPoint point;
    point.m_cdBodyA = &bodyA;
    point.m_cdBodyB = &bodyB;

    hkCollideTriangleUtil_s010d_0920::ClosestPointTriangleCache cache;
    hkCollideTriangleUtil_s010d_0920::setupClosestPointTriangleCache(triangleShapeB->m_vertices, cache);

    hkCollideTriangleUtil_s010d_0920::ClosestPointTriangleResult result;
    for (int i = 0; i < numSpheres; i++)
        HK_REPORT_CLOSEST(spheres, i, cache)

    hkTimerCommand(hkMonitorTimerEndTag);
}

// @ 0x010d18c0
void hkMultiSphereTriangleAgent_s010d_18c0::getPenetrations(const hkCdBody_s010d_18c0& bodyA, const hkCdBody_s010d_18c0& bodyB, const hkCollisionInput_s010d_18c0& input, hkCdBodyPairCollector_s010d_18c0& collector)
{
    const hkMultiSphereShape_s010d_18c0* sphereShapeA = (const hkMultiSphereShape_s010d_18c0*)bodyA.m_shape;
    const hkTriangleShape_s010d_18c0* triangleShapeB = (const hkTriangleShape_s010d_18c0*)bodyB.m_shape;

    hkVector4_s010d_18c0 vertices[3];
    transformPoints_s010d_18c0(*bodyB.m_motion, triangleShapeB->m_vertices, 3, vertices);

    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010d_18c0 spheres[8];
    transformPoints_s010d_18c0(*bodyA.m_motion, sphereShapeA->m_spheres, numSpheres, spheres);

    hkCollideTriangleUtil_s010d_18c0::ClosestPointTriangleResult result;
    for (int i = 0; i < numSpheres; i++)
    {
        const float radiusSum = sphereShapeA->m_spheres[i].w + triangleShapeB->m_radius;
        hkCollideTriangleUtil_s010d_18c0::closestPointTriangle(spheres[i], vertices, m_closestPointTriangleCache, result);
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

    hkVector4_s010d_18c0 vertices[3];
    transformPoints_s010d_18c0(*bodyB.m_motion, triangleShapeB->m_vertices, 3, vertices);

    const int numSpheres = sphereShapeA->m_numSpheres;
    hkVector4_s010d_18c0 spheres[8];
    transformPoints_s010d_18c0(*bodyA.m_motion, sphereShapeA->m_spheres, numSpheres, spheres);

    hkCollideTriangleUtil_s010d_18c0::ClosestPointTriangleCache cache;
    hkCollideTriangleUtil_s010d_18c0::setupClosestPointTriangleCache(triangleShapeB->m_vertices, cache);

    hkCollideTriangleUtil_s010d_18c0::ClosestPointTriangleResult result;
    for (int i = 0; i < numSpheres; i++)
    {
        const float radiusSum = sphereShapeA->m_spheres[i].w + triangleShapeB->m_radius;
        hkCollideTriangleUtil_s010d_18c0::closestPointTriangle(spheres[i], vertices, cache, result);
        if (result.distance < radiusSum)
        {
            collector.addCdBodyPair(bodyA, bodyB);
            return;
        }
    }
}
