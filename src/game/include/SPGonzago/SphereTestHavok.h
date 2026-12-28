// src/game/include/SPGonzago/SphereTestHavok.h -- hand-written: Havok 3.1's penetration query as the sphere test
// 0x00b66b20 (SPGonzago/_at_00b60000.cpp) uses it, with the inline constructors that the generated hk*.h headers only
// declare.
#ifndef GAME_SPGONZAGO_SPHERETESTHAVOK_H
#define GAME_SPGONZAGO_SPHERETESTHAVOK_H
#include <stddef.h>
#include "game/types.h"
// hkMemory::s_instance (0x016e4178) comes from the including file.

struct hkMemoryCalls_s00b66b20 {
    virtual ~hkMemoryCalls_s00b66b20();
    virtual void* allocate(int nbytes, int cls);
    virtual void deallocate(void* p);
    virtual void* allocateRuntimeBlock(int nbytes, int cls);
    virtual void* allocateChunk(int nbytes, int cls);
};
struct hkShape_s00b66b20 {
    virtual ~hkShape_s00b66b20();
    virtual void calcStatistics();
    virtual int getType() const;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    static void* operator new(size_t nbytes)
    {
        hkShape_s00b66b20* const p = (hkShape_s00b66b20*)((hkMemoryCalls_s00b66b20*)hkMemory::s_instance)->allocateChunk((int)nbytes, 0x24);
        p->m_memSizeAndFlags = (unsigned short)nbytes;
        return p;
    }
    static void operator delete(void*) {}
    void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0)
                delete this;
        }
    }
};
struct hkSphereShape_s010c3770 : hkShape_s00b66b20 {
    unsigned int m_type;
    float m_radius;
    hkSphereShape_s010c3770(float radius);
};
struct cVector3_s00b66b20 { float x, y, z; };
inline const float& LargerFloat(const float& a, const float& b) { return a < b ? b : a; }
namespace havok_00b66b20 {
struct hkVector4 { float x, y, z, w; void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; } };
struct __declspec(align(16)) hkTransform {
    hkVector4 m_col0, m_col1, m_col2, m_translation;
    void setIdentity() { m_col0.set(1, 0, 0); m_col1.set(0, 1, 0); m_col2.set(0, 0, 1); }
    hkTransform() {}
    hkTransform(const cVector3_s00b66b20& translation)
    {
        m_col0.set(0, 0, 0); m_col1.set(0, 0, 0); m_col2.set(0, 0, 0);
        m_col0.x = 1.0f; m_col1.y = 1.0f; m_col2.z = 1.0f;
        m_translation.set(translation.x, translation.y, translation.z);
    }
};
struct hkCdBody {
    const hkShape_s00b66b20* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
    hkCdBody(const hkShape_s00b66b20* shape, const void* motion) { m_motion = motion; m_shape = shape; m_parent = 0; m_shapeKey = 0xffffffff; }
};
struct hkBroadPhaseHandle {
    unsigned int m_id;
    signed char m_type;
    signed char m_ownerOffset;
    unsigned char m_objectQualityType;
    unsigned int m_collisionFilterInfo;
    hkBroadPhaseHandle(int type) { m_id = 0; m_type = (signed char)type; m_collisionFilterInfo = 0; m_ownerOffset = 0x7f; }
    void setOwner(void* owner) { unsigned int offset = (unsigned int)owner - (unsigned int)this; m_ownerOffset = (signed char)offset; }
};
struct hkCollidable : hkCdBody {
    unsigned int m_10;
    hkBroadPhaseHandle m_broadPhaseHandle;
    unsigned int m_20;
    hkCollidable(const hkShape_s00b66b20* shape, const hkTransform* transform) : hkCdBody(shape, transform), m_10(0), m_broadPhaseHandle(0)
    { m_broadPhaseHandle.setOwner(this); }
};
struct hkCollisionFilter;
struct hkCdBodyPairCollector {
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);
    bool m_earlyOut;
    unsigned int m_pad[4];
    hkCdBodyPairCollector() : m_earlyOut(false) {}
};
struct hkCollisionDispatcher;
struct hkCollisionInput {
    const hkCollisionDispatcher* m_dispatcher;
    const hkCollisionFilter* m_filter;
    float m_tolerance;
    unsigned int m_pad[1];
};
typedef void (__cdecl* GetPenetrationsFunc)(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);
struct hkAgentEntry { GetPenetrationsFunc m_getPenetrations; unsigned int m_04[4]; };
struct hkCollisionDispatcher {
    unsigned char m_000[0x190];
    unsigned char m_agentTypes[32][32];
    unsigned char m_590[0x994 - 0x590];
    hkAgentEntry m_agents[1];
    GetPenetrationsFunc getPenetrationsFunc(int typeA, int typeB) const { return m_agents[m_agentTypes[typeA][typeB]].m_getPenetrations; }
};
struct cPhysicsFilter { unsigned char m_00[0xc]; };
struct hkCollisionFilter { unsigned int m_00; };
struct cWorldFilter : cPhysicsFilter, hkCollisionFilter {};
struct cPhysicsWorld { unsigned char m_00[0x7c]; cWorldFilter* mpFilter; hkCollisionDispatcher* mpDispatcher; };
struct cRigidBody { unsigned char m_00[0x10]; hkTransform* transform() { return (hkTransform*)(m_00 + 0x10); } };
struct cPhysicsEntity { unsigned char m_00[0x1c]; hkShape_s00b66b20* mpShape; unsigned char m_20[0x58 - 0x20]; char* mpBody; };
struct cBox { cVector3_s00b66b20 mMin, mMax; };
struct cBoundedObject {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual const cBox& GetLocalBounds();                           // +0x68
    virtual cBox GetBounds();                                       // +0x6c
};
}
struct cVector3Value_s00b66b20 : cVector3_s00b66b20 { cVector3Value_s00b66b20(float a, float b, float c) { x = a; y = b; z = c; } };
inline cVector3Value_s00b66b20 operator+(const cVector3_s00b66b20& a, const cVector3_s00b66b20& b) { return cVector3Value_s00b66b20(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cVector3Value_s00b66b20 operator*(const cVector3_s00b66b20& a, float s) { return cVector3Value_s00b66b20(a.x * s, a.y * s, a.z * s); }
inline cVector3Value_s00b66b20 Middle(const havok_00b66b20::cBox& b) { return (b.mMax + b.mMin) * 0.5f; }

#endif  // GAME_SPGONZAGO_SPHERETESTHAVOK_H
