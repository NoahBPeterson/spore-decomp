// src/game/Havok/_at_010e0000.cpp -- functions migrated from slices s010df100, s010e0320, s010e1340,
// s010e19f0.  Function bodies follow the slices; local stand-in types carry _s<address> names.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <math.h>

typedef float hkReal;
typedef float hkTime;
#define HK_REAL_MAX 3.40282e+38f

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkMonitorTimerEndTag[];           // 0x0149cc34
extern void __cdecl hkAgentDefaultFunc();           // 0x00c2e4e0
class hkContactMgr;

// ===================================================================================================
// types of slice s010df100 (hkTransformAgent and hkSymmetricAgent<hkTransformAgent>)
// copied verbatim from the already-migrated src/game/Havok/_at_010d0000.cpp
// ===================================================================================================
extern unsigned long g_hkThreadMemoryTls;                                                // 0x016e4174
extern void __cdecl hkAgentDefaultFunc();            // 0x00c2e4e0 (shared no-op used for the unused function slots)
extern void __cdecl hkAgentDefaultLinearCastFunc_s010d_f100();   // 0x00c2e4e0 too: the linear-cast default
class hkVector4_s010d_f100 { public: float x, y, z, w; };
class hkQuaternion_s010d_f100 { public:
    hkVector4_s010d_f100 m_vec;
    void setMul(const hkQuaternion_s010d_f100& a, const hkQuaternion_s010d_f100& b);               // this = a * b
};
class hkTransform_s010d_f100 { public:
    hkVector4_s010d_f100 m_rot[3];                                                      // rows
    hkVector4_s010d_f100 m_trans;
    void setMul(const hkTransform_s010d_f100& a, const hkTransform_s010d_f100& b);                 // this = a * b
};
class hkContactPoint_s010d_f100 { public:
    hkVector4_s010d_f100 m_position;
    hkVector4_s010d_f100 m_separatingNormal;                                            // w = distance
    void setFlipped(const hkContactPoint_s010d_f100& other);
};
struct hkProcessCdPoint_s010d_f100 { hkContactPoint_s010d_f100 m_contact; uint32_t m_extra[4]; };  // 0x30 bytes
class hkMotionState { public:
    hkTransform_s010d_f100 m_transform;                                                 // +0
    hkVector4_s010d_f100 m_centerOfMass0;                                               // +0x40
    hkVector4_s010d_f100 m_centerOfMass1;                                               // +0x50
    hkQuaternion_s010d_f100 m_rotation0;                                                // +0x60
    hkQuaternion_s010d_f100 m_rotation1;                                                // +0x70
    hkVector4_s010d_f100 m_centerOfMassLocal;                                           // +0x80
    uint32_t m_misc[7];                                                      // +0x90 .. 0xab
    uint16_t m_h0;                                                           // +0xac
    uint16_t m_h1;                                                           // +0xae
    hkMotionState& operator=(const hkMotionState& other);                    // 0x010df5d0
};
class hkReferencedObject_s010d_f100 { public:
    virtual void* hkReferencedObject_deletingDtor(unsigned int flags);       // slot 0
    uint16_t m_memSizeAndFlags;
    int16_t  m_referenceCount;
};
class hkMemory_s010d_f100 { public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* allocateChunk(int nbytes, int memClass);                   // slot 4
    virtual void deallocateChunk(void* p, int nbytes, int memClass);         // slot 5
    static hkMemory_s010d_f100* s_instance;
};
enum { HK_MEMORY_CLASS_COLLIDE = 0x1c };
#define HK_DECLARE_AGENT_ALLOCATOR_s010d_f100(SIZE) \
    void* operator new(size_t n) { \
        void* p = hkMemory_s010d_f100::s_instance->allocateChunk((int)n, HK_MEMORY_CLASS_COLLIDE); \
        ((hkReferencedObject_s010d_f100*)p)->m_memSizeAndFlags = (uint16_t)n; return p; } \
    void operator delete(void*) {}
enum { HK_SHAPE_PHANTOM_CALLBACK = 0x1a };
class hkCdBody_s010d_f100;
struct hkCollisionInput_s010d_f100;
class hkShape_s010d_f100 : public hkReferencedObject_s010d_f100 { public:
    uint32_t m_userData;                                                     // +8
    virtual void sh1();
    virtual int getType() const;                                             // slot 2 (+8)
};
struct hkTransformShape : hkShape_s010d_f100 {
    hkShape_s010d_f100* m_childShape;                                                   // +0xc
    hkQuaternion_s010d_f100 m_rotation;                                                 // +0x10
    hkTransform_s010d_f100 m_transform;                                                 // +0x20
};
class hkCdBody_s010d_f100 { public:
    const hkShape_s010d_f100* m_shape;                    // +0
    uint32_t m_shapeKey;                       // +4
    const hkMotionState* m_motion;             // +8
    const hkCdBody_s010d_f100* m_parent;                  // +0xc
};
class hkCollisionDispatcher_s010d_f100;
struct hkCollisionInput_s010d_f100 {
    hkCollisionDispatcher_s010d_f100* m_dispatcher;       // +0
    uint32_t m_pad[2];
    uint8_t m_createPredictiveAgents;           // +0xc (selects the predictive agent type table)
    uint8_t m_pad2[3];
};
struct hkProcessCollisionInput_s010d_f100 : hkCollisionInput_s010d_f100 {};
struct hkLinearCastCollisionInput_s010d_f100 : hkCollisionInput_s010d_f100 {
    hkVector4_s010d_f100 m_path;                          // +0x10
    uint32_t m_pad3[4];                        // total 0x30 bytes
};
struct hkCdPoint_s010d_f100 { hkContactPoint_s010d_f100 m_contact; const hkCdBody_s010d_f100* m_cdBodyA; const hkCdBody_s010d_f100* m_cdBodyB; };
class hkCdPointCollector_s010d_f100 { public:
    hkCdPointCollector_s010d_f100() : m_earlyOutDistance(HK_REAL_MAX) {}
    virtual void* scalarDeletingDtor(unsigned int flags); // 0x010cdca0
    virtual void addCdPoint(const hkCdPoint_s010d_f100& point);
    float m_earlyOutDistance;                  // +4
};
class hkCdBodyPairCollector_s010d_f100 { public:
    hkCdBodyPairCollector_s010d_f100() : m_earlyOut(0) {}
    virtual void* scalarDeletingDtor(unsigned int flags);              // slot 0, 0x010cdca0
    virtual void addCdBodyPair(const hkCdBody_s010d_f100& a, const hkCdBody_s010d_f100& b);       // slot 1 (+4)
    uint8_t m_earlyOut;                         // +4
};
struct hkProcessCollisionOutput_s010d_f100 {
    hkProcessCdPoint_s010d_f100* m_firstFreeContactPoint; // +0
    uint32_t m_pad0[3];
    hkContactPoint_s010d_f100 m_toiContact;               // +0x10
    hkProcessCdPoint_s010d_f100 m_contactPoints[256];     // +0x30
    uint32_t m_toiProperties;                  // +0x3030
    hkTime   m_toiTime;                        // +0x3034
};
class hkCollisionAgent_s010d_f100 : public hkReferencedObject_s010d_f100 { public:
    hkContactMgr* m_contactMgr;                // +8
    hkCollisionAgent_s010d_f100() {}
    hkCollisionAgent_s010d_f100(hkContactMgr* mgr) { m_contactMgr = mgr; m_referenceCount = 1; }
    virtual void ag1();
    virtual void getPenetrations(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdBodyPairCollector_s010d_f100&);   // +8
    virtual void getClosestPoints(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&);     // +0xc
    virtual void linearCast(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&, hkCdPointCollector_s010d_f100*);  // +0x10
    virtual void processCollision(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkProcessCollisionInput_s010d_f100&, hkProcessCollisionOutput_s010d_f100&);  // +0x14
    virtual void cleanup();                                                                                            // +0x18
    virtual void updateShapeCollectionFilter(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&);               // +0x1c
};
typedef hkCollisionAgent_s010d_f100* (__cdecl *hkAgentCreateFunc_s010d_f100)(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkContactMgr*);
typedef void (__cdecl *hkAgentGetPenetrationsFunc_s010d_f100)(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdBodyPairCollector_s010d_f100&);
typedef void (__cdecl *hkAgentGetClosestPointsFunc_s010d_f100)(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&);
typedef void (__cdecl *hkAgentLinearCastFunc_s010d_f100)(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&, hkCdPointCollector_s010d_f100*);
struct hkAgentFuncs_s010d_f100 {
    hkAgentCreateFunc_s010d_f100 m_createFunc;            // +0
    hkAgentGetPenetrationsFunc_s010d_f100 m_getPenetrationsFunc;   // +4
    hkAgentGetClosestPointsFunc_s010d_f100 m_getClosestPointFunc;  // +8
    hkAgentLinearCastFunc_s010d_f100 m_linearCastFunc;    // +0xc
    uint8_t m_isFlipped;                        // +0x10
    uint8_t m_isPredictive;                     // +0x11
};
class hkCollisionDispatcher_s010d_f100 { public:
    uint8_t m_pad0[0x190];
    uint8_t m_agent2Types[32][32];             // +0x190
    uint8_t m_agent2TypesPredictive[32][32];   // +0x590
    hkAgentFuncs_s010d_f100 m_agent2Func[1];              // +0x990
    void registerCollisionAgent(hkAgentFuncs_s010d_f100& funcs, int typeA, int typeB);   // 0x010cd3e0
};
struct hkMonitorCommand_s010d_f100 { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes
#define HK_TIMER_COMMAND(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand_s010d_f100* c_ = (hkMonitorCommand_s010d_f100*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        c_->m_time0 = (uint32_t)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN(name) HK_TIMER_COMMAND(name)
#define HK_TIMER_END()       HK_TIMER_COMMAND(hkMonitorTimerEndTag)

// flip helper collectors (slice s010df100 lines 8-17)
class hkSymmetricAgentFlipCollector_s010df100 : public hkCdPointCollector_s010d_f100 { public:            // vtable 0x014a43a4
    hkCdPointCollector_s010d_f100& m_original;                                     // +8
    hkSymmetricAgentFlipCollector_s010df100(hkCdPointCollector_s010d_f100& c) : m_original(c) {}
    virtual void addCdPoint(const hkCdPoint_s010d_f100& point);
};
class hkSymmetricAgentFlipBodyCollector_s010df100 : public hkCdBodyPairCollector_s010d_f100 { public:     // vtable 0x014a43b4
    hkCdBodyPairCollector_s010d_f100& m_original;                                  // +8
    hkSymmetricAgentFlipBodyCollector_s010df100(hkCdBodyPairCollector_s010d_f100& c) : m_original(c) {}
    virtual void addCdBodyPair(const hkCdBody_s010d_f100& a, const hkCdBody_s010d_f100& b);
};

struct hkTransformAgent : hkCollisionAgent_s010d_f100 {           // 0x10 bytes
    hkCollisionAgent_s010d_f100* m_childAgent;                    // +0xc
    HK_DECLARE_AGENT_ALLOCATOR_s010d_f100(0x10)
    virtual void getPenetrations(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdBodyPairCollector_s010d_f100&);
    virtual void getClosestPoints(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&);
    virtual void linearCast(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&, hkCdPointCollector_s010d_f100*);
    virtual void processCollision(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkProcessCollisionInput_s010d_f100&, hkProcessCollisionOutput_s010d_f100&);
    virtual void cleanup();
    virtual void updateShapeCollectionFilter(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&);
    static hkTransformAgent* __cdecl createTransformAAgent(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkContactMgr*);
    static void __cdecl staticLinearCast(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkLinearCastCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&, hkCdPointCollector_s010d_f100*);
    static void __cdecl staticGetClosestPoints(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&);
    static void __cdecl staticGetPenetrations(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdBodyPairCollector_s010d_f100&);
};
struct hkTransformedChildBody : hkCdBody_s010d_f100 {
    hkTransform_s010d_f100 m_transform;
    hkTransformedChildBody(const hkCdBody_s010d_f100& A)
    {
        const hkTransformShape* shape = (const hkTransformShape*)A.m_shape;
        m_transform.setMul(A.m_motion->m_transform, shape->m_transform);
        m_parent = &A;
        m_motion = (const hkMotionState*)&m_transform;
        m_shapeKey = A.m_shapeKey;
        m_shape = shape->m_childShape;
    }
};
struct hkSymmetricAgent_hkTransformAgent : hkTransformAgent {
    virtual void getPenetrations(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdBodyPairCollector_s010d_f100&);
    virtual void getClosestPoints(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkCollisionInput_s010d_f100&, hkCdPointCollector_s010d_f100&);
    virtual void processCollision(const hkCdBody_s010d_f100&, const hkCdBody_s010d_f100&, const hkProcessCollisionInput_s010d_f100&, hkProcessCollisionOutput_s010d_f100&);
};

// @ 0x010e0020 hkTransformAgent::updateShapeCollectionFilter
void hkTransformAgent::updateShapeCollectionFilter(const hkCdBody_s010d_f100& bodyA, const hkCdBody_s010d_f100& bodyB, const hkCollisionInput_s010d_f100& input)
{
    hkTransformedChildBody childBody(bodyA);
    m_childAgent->updateShapeCollectionFilter(childBody, bodyB, input);
}

// @ 0x010e0200 hkSymmetricAgent<hkTransformAgent>::getPenetrations
void hkSymmetricAgent_hkTransformAgent::getPenetrations(const hkCdBody_s010d_f100& bodyA, const hkCdBody_s010d_f100& bodyB, const hkCollisionInput_s010d_f100& input, hkCdBodyPairCollector_s010d_f100& collector)
{
    hkSymmetricAgentFlipBodyCollector_s010df100 flip(collector);
    hkTransformAgent::getPenetrations(bodyB, bodyA, input, flip);
}

// @ 0x010e0240 hkSymmetricAgent<hkTransformAgent>::getClosestPoints
void hkSymmetricAgent_hkTransformAgent::getClosestPoints(const hkCdBody_s010d_f100& bodyA, const hkCdBody_s010d_f100& bodyB, const hkCollisionInput_s010d_f100& input, hkCdPointCollector_s010d_f100& collector)
{
    hkSymmetricAgentFlipCollector_s010df100 flip(collector);
    hkTransformAgent::getClosestPoints(bodyB, bodyA, input, flip);
}

// @ 0x010e0280 hkSymmetricAgent<hkTransformAgent>::processCollision
void hkSymmetricAgent_hkTransformAgent::processCollision(const hkCdBody_s010d_f100& bodyA, const hkCdBody_s010d_f100& bodyB, const hkProcessCollisionInput_s010d_f100& input, hkProcessCollisionOutput_s010d_f100& result)
{
    hkProcessCdPoint_s010d_f100* pp = result.m_firstFreeContactPoint;
    hkTime oldToi = result.m_toiTime;
    hkTransformAgent::processCollision(bodyB, bodyA, input, result);
    for (; pp < result.m_firstFreeContactPoint; pp++) {
        pp->m_contact.setFlipped(pp->m_contact);
    }
    // fucompp + test ah,0x44 / jnp: flip when (oldToi != toiTime), NaN included
    if (oldToi != result.m_toiTime) {
        result.m_toiContact.m_separatingNormal.x = -result.m_toiContact.m_separatingNormal.x;
        result.m_toiContact.m_separatingNormal.y = -result.m_toiContact.m_separatingNormal.y;
        result.m_toiContact.m_separatingNormal.z = -result.m_toiContact.m_separatingNormal.z;
    }
}

// ===================================================================================================
// slice s010e0320 (hkShapeCollectionAgent, hkTransformAgent::createTransformBAgent, etc.)
// ===================================================================================================
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

#include "_at_010e0000/types32.h"

namespace s010e0320 {

// The original slice's stand-in declarations are kept below, inside an unused scope, so the
// real definitions come from types32.h while the migration diff stays close to the slice.
/*
typedef short hkInt16;
typedef uint32_t hkShapeKey;
#define HK_INVALID_SHAPE_KEY 0xffffffffu

class hkBool
{
public:
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
enum { HK_MEMORY_CLASS_ARRAY = 0x14, HK_MEMORY_CLASS_COLLIDE = 0x1c, HK_MEMORY_CLASS_CDINFO = 0x1e };
class hkMemory
{
public:
    virtual void* allocate(int nbytes, int cl);
    virtual void deallocate(void* p);
    virtual void* alignedAllocate(int alignment, int nbytes, int cl);
    virtual void alignedDeallocate(void* p);
    virtual void* allocateChunk(int nbytes, int cl);
    virtual void deallocateChunk(void* p, int nbytes, int cl);
    static hkMemory* s_instance;
};
struct hkArrayUtil
{
    static void _reserveMore(void* arrayBase, int elemSize);
    static void _reserveExactly(void* arrayBase, int numElem, int elemSize);
};
enum { HK_ARRAY_CAPACITY_MASK = 0x3fffffff };
template <typename T>
class hkArray
{ public:
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK; }
};
struct hkMonitorCommand { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };
#define HK_TIMER_COMMAND_32(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        c_->m_time0 = (uint32_t)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN(name) HK_TIMER_COMMAND_32(name)
#define HK_TIMER_END()       HK_TIMER_COMMAND_32(hkMonitorTimerEndTag)

#define HK_ALIGN16 __declspec(align(16))
class hkRotation;
struct HK_ALIGN16 hkVector4
{
    float x, y, z, w;
    void setRotatedInverseDir(const hkRotation& a, const hkVector4& b);
};
class hkAabb { public: hkVector4 m_min; hkVector4 m_max; };
class hkRotation { public: hkVector4 m_col[3]; };
class hkTransform
{ public:
    hkVector4 m_rot[3];
    hkVector4 m_trans;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

class hkBaseObject { public: virtual ~hkBaseObject() {} };
class hkStatisticsCollector;
class hkReferencedObject : public hkBaseObject
{
public:
    virtual ~hkReferencedObject() {}
    virtual void calcStatistics(class hkStatisticsCollector* c) const {}
    static void* operator new(size_t nbytes)
    {
        void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE);
        ((hkReferencedObject*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
        return p;
    }
    static void operator delete(void* p)
    {
        hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE);
    }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            m_referenceCount = (hkInt16)(m_referenceCount - 1);
            if (m_referenceCount == 0) delete this;
        }
    }
    unsigned short m_memSizeAndFlags;
    hkInt16 m_referenceCount;
protected:
    hkReferencedObject() : m_referenceCount(1) {}
};

class hkCdBody;
class hkShape : public hkReferencedObject { public:
    int m_userData;
    virtual int getType() const = 0;
    virtual void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const = 0;
    virtual float getMaximumProjection(const hkVector4& direction) const = 0;
    virtual hkBool castRay(int) const = 0;
    virtual void castRayWithCollector(int, int, int) const = 0;
protected:
    hkShape() : m_userData(0) {}
};
class hkCdBody
{ public:
    const hkShape* m_shape;
    uint32_t m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
};

struct HK_ALIGN16 hkShapeBuffer { uint32_t m_storage[128]; };
class hkCollisionInput;
class hkShapeCollectionFilter
{ public:
    virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& collA, const hkCdBody& collB,
                                      const class hkShapeCollection& bContainer, hkShapeKey bKey) const = 0;
};
class hkShapeCollection : public hkShape
{ public:
    char m_disableWelding;
    virtual int getNumChildShapes() const;
    virtual hkShapeKey getFirstKey() const = 0;
    virtual hkShapeKey getNextKey(hkShapeKey oldKey) const = 0;
    virtual const hkShape* getChildShape(hkShapeKey key, hkShapeBuffer& buffer) const = 0;
};
struct hkTransformShape : hkShape
{
    const hkShape* m_childShape;
    hkVector4 m_rotation;
    hkTransform m_transform;
};

struct hkContactMgr;
class hkCollisionDispatcher;
struct hkCollisionInput
{
    hkCollisionDispatcher* m_dispatcher;
    hkShapeCollectionFilter* m_filter;
    float m_tolerance;
    char m_createPredictiveAgents;
    char m_pad[3];
};
struct hkProcessCollisionInput : hkCollisionInput {};
struct hkLinearCastCollisionInput : hkCollisionInput
{
    hkVector4 m_path;
    uint32_t m_pad3[4];
};
class hkContactPoint
{ public:
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    void setFlipped(const hkContactPoint& other);
};
struct hkProcessCdPoint { hkContactPoint m_contact; uint32_t m_extra[4]; };
struct hkCdPoint { hkContactPoint m_contact; const hkCdBody* m_cdBodyA; const hkCdBody* m_cdBodyB; };
class hkCdPointCollector
{ public:
    hkCdPointCollector() { m_earlyOutDistance = HK_REAL_MAX; }
    virtual void v0();
    virtual void addCdPoint(const hkCdPoint& point);
    float m_earlyOutDistance;
};
class hkCdBodyPairCollector
{ public:
    hkCdBodyPairCollector() { m_earlyOut = 0; }
    virtual void v0();
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);
    char m_earlyOut;
};
struct hkProcessCollisionOutput
{
    hkProcessCdPoint* m_firstFreeContactPoint;
    uint32_t m_pad0[3];
    hkContactPoint m_toiContact;
    hkProcessCdPoint m_contactPoints[256];
    uint32_t m_toiProperties;
    hkTime m_toiTime;
};
class hkSymmetricAgentFlipCollector : public hkCdPointCollector { public:
    hkCdPointCollector& m_original;
    hkSymmetricAgentFlipCollector(hkCdPointCollector& c) : m_original(c) {}
    virtual void addCdPoint(const hkCdPoint& point);
};
class hkSymmetricAgentFlipBodyCollector : public hkCdBodyPairCollector { public:
    hkCdBodyPairCollector& m_original;
    hkSymmetricAgentFlipBodyCollector(hkCdBodyPairCollector& c) : m_original(c) {}
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);
};
class hkSymmetricAgentFlipCastCollector : public hkCdPointCollector { public:
    uint32_t m_pad[2];
    hkVector4 m_path;
    hkCdPointCollector* m_original;
    hkSymmetricAgentFlipCastCollector(const hkVector4& path, hkCdPointCollector* c) : m_path(path), m_original(c) {}
    virtual void addCdPoint(const hkCdPoint& point);
};
class hkCollisionAgent;
typedef hkCollisionAgent* (__cdecl *hkAgentCreateFunc)(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkContactMgr*);
typedef void (__cdecl *hkAgentGetPenetrationsFunc)(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);
typedef void (__cdecl *hkAgentGetClosestPointsFunc)(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdPointCollector&);
typedef void (__cdecl *hkAgentLinearCastFunc)(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput&, hkCdPointCollector&, hkCdPointCollector*);
struct hkAgentFuncs
{
    hkAgentCreateFunc m_createFunc;
    hkAgentGetPenetrationsFunc m_getPenetrationsFunc;
    hkAgentGetClosestPointsFunc m_getClosestPointFunc;
    hkAgentLinearCastFunc m_linearCastFunc;
    char m_isFlipped;
    char m_isPredictive;
};
class hkCollisionDispatcher
{ public:
    char m_pad0[0x190];
    uint8_t m_agent2Types[32][32];
    uint8_t m_agent2TypesPredictive[32][32];
    hkAgentFuncs m_agent2Func[1];
};
class hkCollisionAgent : public hkReferencedObject { public:
    hkContactMgr* m_contactMgr;
    virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);
    virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdPointCollector&);
    virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput&, hkCdPointCollector&, hkCdPointCollector*);
    virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput&, hkProcessCollisionOutput&);
    virtual void cleanup();
    virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput&);
    virtual void invalidateTim(hkCollisionInput&);
    virtual void warpTime(hkTime t0, hkTime t1, hkCollisionInput&);
};
class hkMotionState
{ public:
    hkTransform m_transform;
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkVector4 m_rotation0;
    hkVector4 m_rotation1;
    hkVector4 m_centerOfMassLocal;
    uint32_t m_misc[7];
    uint16_t m_h0;
    uint16_t m_h1;
    hkMotionState& operator=(const hkMotionState& other);
};
struct hkTransformExtra : hkTransform { public:
    void setMul(const hkTransform& a, const hkTransform& b);
};
class hkShapeCollectionAgent : public hkCollisionAgent
{ public:
    struct Child { hkShapeKey m_key; hkCollisionAgent* m_agent; };
    hkArray<Child> m_children;
    Child m_inlineStorage[4];
    hkShapeCollectionAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr);
    virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);
    virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdPointCollector&);
    virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput&, hkCdPointCollector&, hkCdPointCollector*);
    virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput&, hkProcessCollisionOutput&);
    virtual void updateShapeCollectionFilter(const hkCdBody&, const hkCdBody&, const hkCollisionInput&);
    virtual void invalidateTim(hkCollisionInput& input);
    virtual void warpTime(hkTime t0, hkTime t1, hkCollisionInput& input);
    static void staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector);
    static void staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
    static void staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector);
};
struct hkSymmetricAgent_hkShapeCollectionAgent : hkShapeCollectionAgent
{
    hkSymmetricAgent_hkShapeCollectionAgent(const hkCdBody& A, const hkCdBody& B, const hkCollisionInput& input, hkContactMgr* mgr)
        : hkShapeCollectionAgent(B, A, input, mgr) {}
    virtual void getPenetrations(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);
    virtual void getClosestPoints(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdPointCollector&);
    virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput&, hkProcessCollisionOutput&);
};
struct hkTransformAgent : hkCollisionAgent
{
    hkCollisionAgent* m_childAgent;
    __forceinline hkTransformAgent(const hkCdBody& transformBody, const hkCdBody& otherBody, const hkCollisionInput& input, hkContactMgr* mgr)
    {
        m_contactMgr = mgr;
        const hkTransformShape* shape = (const hkTransformShape*)transformBody.m_shape;
        const hkShape* child = shape->m_childShape;
        hkMotionState tmpMotion;
        tmpMotion = *(const hkMotionState*)transformBody.m_motion;
        ((hkTransformExtra&)tmpMotion.m_transform).setMul(((const hkMotionState*)transformBody.m_motion)->m_transform, shape->m_transform);
        hkCdBody childBody;
        childBody.m_parent = &transformBody;
        _ReadWriteBarrier();
        childBody.m_motion = &tmpMotion;
        _ReadWriteBarrier();
        childBody.m_shapeKey = transformBody.m_shapeKey;
        childBody.m_shape = child;
        hkCollisionDispatcher* dispatcher = input.m_dispatcher;
        int typeA = child->getType();
        int typeB = otherBody.m_shape->getType();
        const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPredictive : dispatcher->m_agent2Types;
        uint8_t agentType = table[typeA][typeB];
        hkAgentCreateFunc createFunc = dispatcher->m_agent2Func[agentType].m_createFunc;
        m_childAgent = createFunc(childBody, otherBody, input, mgr);
    }
    static hkCollisionAgent* createTransformBAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr);
};
struct hkSymmetricAgent_hkTransformAgent : hkTransformAgent
{
    __forceinline hkSymmetricAgent_hkTransformAgent(const hkCdBody& A, const hkCdBody& B, const hkCollisionInput& input, hkContactMgr* mgr)
        : hkTransformAgent(B, A, input, mgr) {}
    virtual void linearCast(const hkCdBody&, const hkCdBody&, const hkLinearCastCollisionInput&, hkCdPointCollector&, hkCdPointCollector*);
};

*/

// @ 0x010e0320 hkSymmetricAgent<hkTransformAgent>::linearCast
void hkSymmetricAgent_hkTransformAgent::linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector)
{
    hkLinearCastCollisionInput flippedInput = input;
    const hkVector4& path = input.m_path;
    flippedInput.m_path.x = -path.x;
    flippedInput.m_path.y = -path.y;
    flippedInput.m_path.z = -path.z;
    flippedInput.m_path.w = -path.w;
    hkSymmetricAgentFlipCastCollector flip(path, &collector);
    if (startCollector)
    {
        hkSymmetricAgentFlipCastCollector startFlip(path, startCollector);
        hkTransformAgent::linearCast(bodyB, bodyA, flippedInput, flip, &startFlip);
    }
    else
    {
        hkTransformAgent::linearCast(bodyB, bodyA, flippedInput, flip, 0);
    }
}

// @ 0x010e0410 hkTransformAgent::createTransformBAgent
hkCollisionAgent* hkTransformAgent::createTransformBAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr)
{
    return new hkSymmetricAgent_hkTransformAgent(bodyA, bodyB, input, mgr);
}

// @ 0x010e0590 hkShapeCollectionAgent::invalidateTim
void hkShapeCollectionAgent::invalidateTim(hkCollisionInput& input)
{
    for (int i = 0; i < m_children.m_size; i++)
        m_children.m_data[i].m_agent->invalidateTim(input);
}

// @ 0x010e05c0 hkShapeCollectionAgent::warpTime
void hkShapeCollectionAgent::warpTime(hkTime t0, hkTime t1, hkCollisionInput& input)
{
    for (int i = 0; i < m_children.m_size; i++)
        m_children.m_data[i].m_agent->warpTime(t0, t1, input);
}

// @ 0x010e0610 hkShapeCollectionAgent::processCollision
void hkShapeCollectionAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& output)
{
    HK_TIMER_BEGIN("TtShapeCollection");
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    hkShapeBuffer buffer;
    for (int i = 0; i < m_children.m_size; i++)
    {
        hkShapeKey key = m_children.m_data[i].m_key;
        const hkShape* child = collection->getChildShape(key, buffer);
        hkCdBody childBody;
        childBody.m_shape = child;
        childBody.m_shapeKey = key;
        childBody.m_motion = bodyA.m_motion;
        childBody.m_parent = &bodyA;
        m_children.m_data[i].m_agent->processCollision(childBody, bodyB, input, output);
    }
    HK_TIMER_END();
}

// @ 0x010e0730 hkShapeCollectionAgent::getClosestPoints
void hkShapeCollectionAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector)
{
    HK_TIMER_BEGIN("TtShapeCollection");
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    hkShapeBuffer buffer;
    for (int i = 0; i < m_children.m_size; i++)
    {
        hkShapeKey key = m_children.m_data[i].m_key;
        const hkShape* child = collection->getChildShape(key, buffer);
        hkCdBody childBody;
        childBody.m_shape = child;
        childBody.m_shapeKey = key;
        childBody.m_motion = bodyA.m_motion;
        childBody.m_parent = &bodyA;
        m_children.m_data[i].m_agent->getClosestPoints(childBody, bodyB, input, collector);
    }
    HK_TIMER_END();
}

// @ 0x010e0850 hkShapeCollectionAgent::staticGetClosestPoints
void hkShapeCollectionAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector)
{
    HK_TIMER_BEGIN("TtShapeCollection");
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    int typeB = bodyB.m_shape->getType();
    hkShapeBuffer buffer;
    for (hkShapeKey key = collection->getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = collection->getNextKey(key))
    {
        if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
        {
            const hkShape* child = collection->getChildShape(key, buffer);
            hkCdBody childBody;
            childBody.m_shape = child;
            childBody.m_shapeKey = key;
            childBody.m_motion = bodyA.m_motion;
            childBody.m_parent = &bodyA;
            hkCollisionDispatcher* dispatcher = input.m_dispatcher;
            uint8_t agentType = dispatcher->m_agent2Types[child->getType()][typeB];
            dispatcher->m_agent2Func[agentType].m_getClosestPointFunc(childBody, bodyB, input, collector);
        }
    }
    HK_TIMER_END();
}

// @ 0x010e09b0 hkShapeCollectionAgent::linearCast
void hkShapeCollectionAgent::linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector)
{
    HK_TIMER_BEGIN("TtShapeCollection");
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    hkShapeBuffer buffer;
    for (int i = 0; i < m_children.m_size; i++)
    {
        hkShapeKey key = m_children.m_data[i].m_key;
        const hkShape* child = collection->getChildShape(key, buffer);
        hkCdBody childBody;
        childBody.m_shape = child;
        childBody.m_shapeKey = key;
        childBody.m_motion = bodyA.m_motion;
        childBody.m_parent = &bodyA;
        m_children.m_data[i].m_agent->linearCast(childBody, bodyB, input, collector, startCollector);
    }
    HK_TIMER_END();
}

// @ 0x010e0ad0 hkShapeCollectionAgent::staticLinearCast
void hkShapeCollectionAgent::staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector)
{
    HK_TIMER_BEGIN("TtShapeCollection");
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    int typeB = bodyB.m_shape->getType();
    hkShapeBuffer buffer;
    for (hkShapeKey key = collection->getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = collection->getNextKey(key))
    {
        if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
        {
            const hkShape* child = collection->getChildShape(key, buffer);
            hkCdBody childBody;
            childBody.m_shape = child;
            childBody.m_shapeKey = key;
            childBody.m_motion = bodyA.m_motion;
            childBody.m_parent = &bodyA;
            hkCollisionDispatcher* dispatcher = input.m_dispatcher;
            uint8_t agentType = dispatcher->m_agent2Types[child->getType()][typeB];
            dispatcher->m_agent2Func[agentType].m_linearCastFunc(childBody, bodyB, input, collector, startCollector);
        }
    }
    HK_TIMER_END();
}

// @ 0x010e0c30 hkShapeCollectionAgent::getPenetrations
void hkShapeCollectionAgent::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
    HK_TIMER_BEGIN("TtShapeCollection");
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    hkShapeBuffer buffer;
    for (int i = 0; i < m_children.m_size; i++)
    {
        hkShapeKey key = m_children.m_data[i].m_key;
        const hkShape* child = collection->getChildShape(key, buffer);
        hkCdBody childBody;
        childBody.m_shape = child;
        childBody.m_shapeKey = key;
        childBody.m_motion = bodyA.m_motion;
        childBody.m_parent = &bodyA;
        m_children.m_data[i].m_agent->getPenetrations(childBody, bodyB, input, collector);
        if (collector.m_earlyOut)
            break;
    }
    HK_TIMER_END();
}

// @ 0x010e0d50 hkShapeCollectionAgent::staticGetPenetrations
void hkShapeCollectionAgent::staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
    HK_TIMER_BEGIN("TtShapeCollection");
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    int typeB = bodyB.m_shape->getType();
    hkShapeBuffer buffer;
    for (hkShapeKey key = collection->getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = collection->getNextKey(key))
    {
        if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
        {
            const hkShape* child = collection->getChildShape(key, buffer);
            hkCdBody childBody;
            childBody.m_shape = child;
            childBody.m_shapeKey = key;
            childBody.m_motion = bodyA.m_motion;
            childBody.m_parent = &bodyA;
            hkCollisionDispatcher* dispatcher = input.m_dispatcher;
            uint8_t agentType = dispatcher->m_agent2Types[child->getType()][typeB];
            dispatcher->m_agent2Func[agentType].m_getPenetrationsFunc(childBody, bodyB, input, collector);
            if (collector.m_earlyOut)
                break;
        }
    }
    HK_TIMER_END();
}

// @ 0x010e0ec0 hkShapeCollectionAgent::updateShapeCollectionFilter
void hkShapeCollectionAgent::updateShapeCollectionFilter(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input)
{
    const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
    int numChild = collection->getNumChildShapes();
    if (numChild <= 0)
        return;
    hkShapeBuffer buffer;
    hkShapeKey key = collection->getFirstKey();
    int remaining = numChild;
    do
    {
        int found = -1;
        for (int j = 0; j < m_children.m_size; j++)
        {
            if (m_children.m_data[j].m_key == key)
            {
                found = j;
                break;
            }
        }
        if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
        {
            const hkShape* child = collection->getChildShape(key, buffer);
            hkCdBody childBody;
            childBody.m_shape = child;
            childBody.m_shapeKey = key;
            childBody.m_motion = bodyA.m_motion;
            childBody.m_parent = &bodyA;
            if (found == -1)
            {
                if (m_children.m_size == m_children.getCapacity())
                    hkArrayUtil::_reserveMore(&m_children, 8);
                Child& entry = m_children.m_data[m_children.m_size];
                m_children.m_size = m_children.m_size + 1;
                entry.m_key = key;
                hkCollisionDispatcher* dispatcher = input.m_dispatcher;
                const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPredictive : dispatcher->m_agent2Types;
                uint8_t agentType = table[child->getType()][bodyB.m_shape->getType()];
                entry.m_agent = dispatcher->m_agent2Func[agentType].m_createFunc(childBody, bodyB, input, m_contactMgr);
            }
            else
            {
                m_children.m_data[found].m_agent->updateShapeCollectionFilter(childBody, bodyB, input);
            }
        }
        else if (found != -1)
        {
            m_children.m_data[found].m_agent->cleanup();
            m_children.m_size = m_children.m_size - 1;
            m_children.m_data[found] = m_children.m_data[m_children.m_size];
        }
        key = collection->getNextKey(key);
    } while (--remaining != 0);
}

// @ 0x010e1220 hkSymmetricAgent<hkShapeCollectionAgent>::getPenetrations
void hkSymmetricAgent_hkShapeCollectionAgent::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
    hkSymmetricAgentFlipBodyCollector flip(collector);
    hkShapeCollectionAgent::getPenetrations(bodyB, bodyA, input, flip);
}

// @ 0x010e1260 hkSymmetricAgent<hkShapeCollectionAgent>::getClosestPoints
void hkSymmetricAgent_hkShapeCollectionAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector)
{
    hkSymmetricAgentFlipCollector flip(collector);
    hkShapeCollectionAgent::getClosestPoints(bodyB, bodyA, input, flip);
}

// @ 0x010e12a0 hkSymmetricAgent<hkShapeCollectionAgent>::processCollision
void hkSymmetricAgent_hkShapeCollectionAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
    hkProcessCdPoint* pp = result.m_firstFreeContactPoint;
    float oldToi = result.m_toiTime;
    hkShapeCollectionAgent::processCollision(bodyB, bodyA, input, result);
    for (; pp < result.m_firstFreeContactPoint; pp++)
        pp->m_contact.setFlipped(pp->m_contact);
    if (oldToi != result.m_toiTime)
    {
        result.m_toiContact.m_separatingNormal.x = -result.m_toiContact.m_separatingNormal.x;
        result.m_toiContact.m_separatingNormal.y = -result.m_toiContact.m_separatingNormal.y;
        result.m_toiContact.m_separatingNormal.z = -result.m_toiContact.m_separatingNormal.z;
    }
}

}  // namespace s010e0320

// ===================================================================================================
// slices s010e1340 and s010e19f0.  The slice translation units are pulled in inside their own
// namespaces so their stand-in types cannot collide with the sections above.  Their functions
// keep the exact bodies that matched retail in match/slices.
// ===================================================================================================
// @ 0x010e1090 hkShapeCollectionAgent::hkShapeCollectionAgent
// @ 0x010e1340 hkShapeCollectionAgent::createListAAgent
// @ 0x010e1380 hkShapeCollectionAgent scalar deleting destructor
// @ 0x010e13e0 hkSymmetricAgent<hkShapeCollectionAgent>::linearCast
// @ 0x010e14d0 hkShapeCollectionAgent::createListBAgent
// @ 0x010e1720 hkBvTreeAgent::registerPredictiveAgent
// @ 0x010e17e0 hkMoppAgent::staticLinearCast
// @ 0x010e19f0 Obj_010e19f0::ScalarDtor
// @ 0x010e1a50 hkBvTreeAgent::~hkBvTreeAgent
// @ 0x010e1aa0 hkSymmetricAgent<hkMoppAgent>::getPenetrations
// @ 0x010e1ae0 hkSymmetricAgent<hkMoppAgent>::linearCast
namespace s010e1340 {
#include "../../../match/slices/s010e1340/s010e1340.cpp"
}
namespace s010e19f0 {
#include "../../../match/slices/s010e19f0/s010e19f0.cpp"
}
