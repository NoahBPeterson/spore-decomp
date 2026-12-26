// Havok 3.1: hkMultiSphereShape::castRayWithCollector, hkMultiRayShape::calcStatistics and the two
// hkMoppBvTreeShape query forwarders.
#include "game/types.h"
#include "hkBool.h"
#include "hkCdBody.h"
#include "hkVector4.h"

typedef unsigned int  hkUint32;

struct __declspec(align(16)) hkShapeRayCastInput { hkVector4 m_from; hkVector4 m_to; };
struct __declspec(align(16)) hkShapeRayCastOutput { hkVector4 m_hitPoint; hkUint32 m_shapeKey; float m_hitFraction; };

class hkRayHitCollector
{ public:
    virtual void addHit(const hkCdBody& body, const float* hit);   // slot 0
    float m_earlyOutHitFraction;                                   // +0x4
};

class hkStatisticsCollector
{ public:
    virtual void slot0();
    virtual void beginObject(const char* name, int id, const void* obj);                          // +0x4
    virtual void addArray(const char* name, int id, const void* ptr, int size, int sizeInMemory);  // +0x8
    virtual void slotC();
    virtual void slot10();
    virtual void slot14();
    virtual void endObject();                                                                      // +0x18
};

struct hkShapeBase
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    hkUint32 m_flags;      // +0x4
    hkUint32 m_userData;   // +0x8
};
struct hkMultiSphereShape : hkShapeBase
{
    virtual hkBool castRay(const hkShapeRayCastInput& in, hkShapeRayCastOutput& out) const;                              // +0x14
    virtual void castRayWithCollector(const hkShapeRayCastInput& in, const hkCdBody& body, hkRayHitCollector& col) const; // +0x18
};

// @ 0x010c79a0
void hkMultiSphereShape::castRayWithCollector(const hkShapeRayCastInput& in, const hkCdBody& body,
                                              hkRayHitCollector& col) const
{
    hkShapeRayCastOutput out;
    out.m_hitFraction = col.m_earlyOutHitFraction;
    if (castRay(in, out).m_bool) {
        const float* m = (const float*)body.m_motion;
        float px = out.m_hitPoint.x;
        float py = out.m_hitPoint.y;
        float pz = out.m_hitPoint.z;
        out.m_hitPoint.x = m[0] * px + m[4] * py + m[8] * pz;
        out.m_hitPoint.y = (m[1] * px + m[9] * pz) + m[5] * py;
        out.m_hitPoint.z = m[2] * px + m[6] * py + m[10] * pz;
        out.m_hitPoint.w = 0.0f;
        col.addHit(body, (const float*)&out.m_hitPoint);
    }
}

// Each ray is two hkVector4 endpoints.
struct hkRay { hkVector4 m_start; hkVector4 m_end; };
struct hkMultiRayShape
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void calcStatistics(hkStatisticsCollector* c) const;
    hkUint32 m_pad4;             // +0x4
    hkUint32 m_pad8;             // +0x8
    hkVector4* m_rays;           // +0xc
    int m_numRays;               // +0x10
    int m_raysCapacityAndFlags;  // +0x14
};

// @ 0x010c7a50
void hkMultiRayShape::calcStatistics(hkStatisticsCollector* c) const
{
    c->beginObject("MultiRay", 1, this);
    if ((m_raysCapacityAndFlags & 0x80000000) == 0) {
        c->addArray("Rays", 1, m_rays, m_numRays << 5, (m_raysCapacityAndFlags & 0x3fffffff) * (int)sizeof(hkRay));
    }
    c->endObject();
}

// Callees: hkMoppSphereVirtualMachine::querySphere (0x011013f0) and hkMoppObbVirtualMachine::queryObb (0x01101c00).
struct hkMoppCode;
struct hkSphere;
struct hkMoppCode_s0110_1c00;
struct hkTransform_s0110_1c00;
struct hkVector4_s0110_1c00;
struct hkMoppPrimitiveInfo;
template <typename T> struct hkArray;   // only passed by reference / pointer

struct __declspec(align(16)) hkMoppSphereVirtualMachine
{
    void querySphere(const hkMoppCode* code, const hkSphere& sphere, void* primitives);   // 0x011013f0
    hkVector4 m_a, m_b;                                                                   // 0x20 bytes
};

struct __declspec(align(16)) hkMoppObbVirtualMachine
{
    void queryObb(const hkMoppCode_s0110_1c00* code, const hkTransform_s0110_1c00& transform,
                  const hkVector4_s0110_1c00& extent, float radius,
                  hkArray<hkMoppPrimitiveInfo>* primitives);                              // 0x01101c00
    hkVector4 m_a, m_b, m_c, m_d;                                                         // 0x40 bytes
};

class hkMoppBvTreeShape
{ public:
    hkUint32 m_pad0[4];        // +0x00 .. +0x0f
    const hkMoppCode* m_code;  // +0x10
    void querySphere(const hkSphere& sphere, hkArray<hkUint32>& out) const;
    void queryObb(const hkTransform& t, const hkVector4& v, float r, hkArray<hkUint32>& out) const;
};

// @ 0x010c80b0
void hkMoppBvTreeShape::querySphere(const hkSphere& sphere, hkArray<hkUint32>& out) const
{
    hkMoppSphereVirtualMachine vm;
    vm.querySphere(m_code, sphere, &out);
}

// @ 0x010c80e0
void hkMoppBvTreeShape::queryObb(const hkTransform& t, const hkVector4& v, float r,
                                 hkArray<hkUint32>& out) const
{
    hkMoppObbVirtualMachine vm;
    vm.queryObb((const hkMoppCode_s0110_1c00*)m_code, *(const hkTransform_s0110_1c00*)&t,
                *(const hkVector4_s0110_1c00*)&v, r, (hkArray<hkMoppPrimitiveInfo>*)&out);
}
