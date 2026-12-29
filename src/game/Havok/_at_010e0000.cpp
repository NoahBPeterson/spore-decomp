// src/game/Havok/_at_010e0000.cpp -- migrated from slice(s) s010df100, s010e0320, s010e1340, s010e19f0.
// Function bodies keep the slice's code; types and virtual calls use stand-ins named after the slice.
// Each function keeps its '// @ 0xVA' marker.

#include "types.h"
#include <stddef.h>
#include <intrin.h>
// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#if _MSC_VER < 1500
#define HK_READ_TICKS() ((ReadTicksLow)__rdtsc)()
#else   // cl 15 would call __rdtsc through the cast
#define HK_READ_TICKS() ((unsigned int)__rdtsc())
#endif
#include <math.h>
#include <string.h>
#include <new>
// Shared Havok 3.1 base declarations (hkVector4, hkTransform_s010e0000, hkCdBody_s010e0000, hkBool_s010e0000, hkArray, HK_TIMER_* ...).
// Included before the local HK_TIMER_COMMAND macro so the file's own timer spelling stays in effect.
#include "_at_010e0000/hk31_b005_mig.h"
#include "_at_010e0000/hkContactPoint.h"
extern float const kOne;
extern const float g_zero;
extern "C" const char hkTimerEndTag[];
extern unsigned long g_hkThreadMemoryTlsIndex;
class hkCdBodyPairCollector_s010e0000;
class hkCdBody_s010e0000;
struct hkCollisionInput_s010e0000;
void migBvTreeStaticGetPenetrations(hkCdBody_s010e0000 const &, hkCdBody_s010e0000 const &, hkCollisionInput_s010e0000 const &, hkCdBodyPairCollector_s010e0000 &);
class hkMath { public: static float atan2fApproximation(float, float); };
class hkCdBody_s010e0000;
class hkCdPointCollector_s010e0000;
struct hkCollisionInput_s010e0000;
void migBvTreeStaticGetClosestPoints(hkCdBody_s010e0000 const &, hkCdBody_s010e0000 const &, hkCollisionInput_s010e0000 const &, hkCdPointCollector_s010e0000 &);
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a43a4[];
extern "C" char g_14a43b4[];
extern "C" char g_14a43ac[];

#define HK_TIMER_COMMAND(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        { volatile uint32_t ticks = HK_READ_TICKS(); c_->m_time0 = ticks; } \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN(name) HK_TIMER_COMMAND(name)
#define HK_TIMER_END()       HK_TIMER_COMMAND(hkMonitorTimerEndTag)

// ===================================================================================================================
// slice s010df100: hkTransformAgent and hkSymmetricAgent<hkTransformAgent>
// ===================================================================================================================
namespace ns_010df100 {

typedef float hkReal;
typedef float hkTime;
typedef uint8_t hkBool_s010e0000;
#define HK_REAL_MAX 3.40282e+38f

class hkVector4_s010df100 { public: float x, y, z, w; };
typedef hkVector4_s010df100 hkVector4;
class hkQuaternion_s010df100 { public:
    hkVector4 m_vec;
    void setMul(const hkQuaternion_s010df100& a, const hkQuaternion_s010df100& b);
};
typedef hkQuaternion_s010df100 hkQuaternion;
class hkTransform_s010df100 { public:
    hkVector4 m_rot[3];
    hkVector4 m_trans;
    void setMul(const hkTransform_s010df100& a, const hkTransform_s010df100& b);
};
typedef hkTransform_s010df100 hkTransform_s010e0000;
using ::hkContactPoint_s010df100;
typedef hkContactPoint_s010df100 hkContactPoint_s010df100;
struct hkProcessCdPoint { hkContactPoint_s010df100 m_contact; uint32_t m_extra[4]; };

class hkMotionState { public:
    hkTransform_s010e0000 m_transform;
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    uint32_t m_misc[7];
    uint16_t m_h0;
    uint16_t m_h1;
    hkMotionState& operator=(const hkMotionState& other);
};

class hkReferencedObject_s010df100 { public:
    virtual void* hkReferencedObject_deletingDtor(unsigned int flags);
    uint16_t m_memSizeAndFlags;
    int16_t m_referenceCount;
};
typedef hkReferencedObject_s010df100 hkReferencedObject_s010e0000;

class hkMemory { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void* allocateChunk(int nbytes, int memClass);
    virtual void deallocateChunk(void* p, int nbytes, int memClass);
    static hkMemory* s_instance;
};
enum { HK_MEMORY_CLASS_COLLIDE = 0x1c };
#define HK_DECLARE_AGENT_ALLOCATOR(SIZE) \
    void* operator new(size_t n) { \
        void* p = hkMemory::s_instance->allocateChunk((int)n, HK_MEMORY_CLASS_COLLIDE); \
        ((hkReferencedObject_s010e0000*)p)->m_memSizeAndFlags = (uint16_t)n; return p; } \
    void operator delete(void*) {}

enum { HK_SHAPE_PHANTOM_CALLBACK = 0x1a };
class hkShape_s010df100 : public hkReferencedObject_s010e0000 { public:
    uint32_t m_userData;
    virtual void sh1();
    virtual int getType() const;
};
typedef hkShape_s010df100 hkShape_s010e0000;
struct hkTransformShape : hkShape_s010e0000 {
    hkShape_s010e0000* m_childShape;
    hkQuaternion m_rotation;
    hkTransform_s010e0000 m_transform;
};

class hkCdBody_s010df100 { public:
    const hkShape_s010e0000* m_shape;
    uint32_t m_shapeKey;
    const hkMotionState* m_motion;
    const hkCdBody_s010df100* m_parent;
};
typedef hkCdBody_s010df100 hkCdBody_s010e0000;
struct hkContactMgr;
class hkCollisionDispatcher_s010df100;
typedef hkCollisionDispatcher_s010df100 hkCollisionDispatcher_s010e0000;
struct hkCollisionInput_s010df100 {
    hkCollisionDispatcher_s010e0000* m_dispatcher;
    uint32_t m_pad[2];
    hkBool_s010e0000 m_createPredictiveAgents;
    uint8_t m_pad2[3];
};
typedef hkCollisionInput_s010df100 hkCollisionInput_s010e0000;
struct hkProcessCollisionInput_s010df100 : hkCollisionInput_s010e0000 {};
typedef hkProcessCollisionInput_s010df100 hkProcessCollisionInput_s010e0000;
struct hkLinearCastCollisionInput_s010df100 : hkCollisionInput_s010e0000 {
    hkVector4 m_path;
    uint32_t m_pad3[4];
};
typedef hkLinearCastCollisionInput_s010df100 hkLinearCastCollisionInput;
struct hkCdPoint { hkContactPoint_s010df100 m_contact; const hkCdBody_s010e0000* m_cdBodyA; const hkCdBody_s010e0000* m_cdBodyB; };
class hkCdPointCollector_s010df100 { public:
    hkCdPointCollector_s010df100() : m_earlyOutDistance(HK_REAL_MAX) {}
    virtual void* scalarDeletingDtor(unsigned int flags);
    virtual void addCdPoint(const hkCdPoint& point);
    float m_earlyOutDistance;
};
typedef hkCdPointCollector_s010df100 hkCdPointCollector_s010e0000;
} class hkCdBodyPairCollector_s010df100 { public:
    hkCdBodyPairCollector_s010df100() : m_earlyOut(0) {}
    virtual void* scalarDeletingDtor(unsigned int flags);
    virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);
    hkBool_s010e0000 m_earlyOut;
}; namespace ns_010df100 { using ::hkCdBodyPairCollector_s010df100;
typedef hkCdBodyPairCollector_s010df100 hkCdBodyPairCollector_s010e0000;
struct hkProcessCollisionOutput {
    hkProcessCdPoint* m_firstFreeContactPoint;
    uint32_t m_pad0[3];
    hkContactPoint_s010df100 m_toiContact;
    hkProcessCdPoint m_contactPoints[256];
    uint32_t m_toiProperties;
    hkTime m_toiTime;
};

class hkCollisionAgent : public hkReferencedObject_s010e0000 { public:
    hkContactMgr* m_contactMgr;
    virtual void ag1();
    virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
    virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
    virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
    virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);
    virtual void cleanup();
    virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);
};

class hkSymmetricAgentFlipCollector : public hkCdPointCollector_s010e0000 { public:
    hkCdPointCollector_s010e0000& m_original;
    hkSymmetricAgentFlipCollector(hkCdPointCollector_s010e0000& c) : m_original(c) {}
    virtual void addCdPoint(const hkCdPoint& point);
};
class hkSymmetricAgentFlipBodyCollector : public hkCdBodyPairCollector_s010e0000 { public:
    hkCdBodyPairCollector_s010e0000& m_original;
    hkSymmetricAgentFlipBodyCollector(hkCdBodyPairCollector_s010e0000& c) : m_original(c) {}
    virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);
};

typedef hkCollisionAgent* (__cdecl *hkAgentCreateFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkContactMgr*);
typedef void (__cdecl *hkAgentGetPenetrationsFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
typedef void (__cdecl *hkAgentGetClosestPointsFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
typedef void (__cdecl *hkAgentLinearCastFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
struct hkAgentFuncs {
    hkAgentCreateFunc m_createFunc;
    hkAgentGetPenetrationsFunc m_getPenetrationsFunc;
    hkAgentGetClosestPointsFunc m_getClosestPointFunc;
    hkAgentLinearCastFunc m_linearCastFunc;
    hkBool_s010e0000 m_isFlipped;
    hkBool_s010e0000 m_isPredictive;
};
class hkCollisionDispatcher_s010df100 { public:
    uint8_t m_pad0[0x190];
    uint8_t m_agent2Types[32][32];
    uint8_t m_agent2TypesPredictive[32][32];
    hkAgentFuncs m_agent2Func[1];
    void registerCollisionAgent(hkAgentFuncs& funcs, int typeA, int typeB);
};
typedef hkCollisionDispatcher_s010df100 hkCollisionDispatcher_s010e0000;

extern unsigned long g_hkMonitorStreamCurrentTls;
extern unsigned long g_hkMonitorStreamEndTls;
extern const char hkMonitorTimerEndTag[];
struct hkMonitorCommand { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };

// hkTransformAgent: wraps a child agent that works on the child shape of a transform shape
struct hkTransformAgent : hkCollisionAgent {
    hkCollisionAgent* m_childAgent;
    HK_DECLARE_AGENT_ALLOCATOR(0x10)
    virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
    virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
    virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
    virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);
    virtual void cleanup();
    virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);
};

struct hkTransformedChildBody : hkCdBody_s010e0000 {
    hkTransform_s010e0000 m_transform;
    hkTransformedChildBody(const hkCdBody_s010e0000& A)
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
    virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
    virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
    virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);
};

struct il2c_vc0_s010e0020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int, int);
};
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x010e0020  hkTransformAgent::updateShapeCollectionFilter
void hkTransformAgent::updateShapeCollectionFilter(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input)
{
    int a4 = (int)&bodyA;
    int a8 = (int)&bodyB;
    int a12 = (int)&input;
    int v_l68[16];
    int v_l84[4];
    __declspec(align(16)) int il2c_al = 0;
    int t1006 = *(int*)((char*)((int)(hs_bind(a4))));
    ((::hkTransform_s00b6_5b10*)&v_l68)->setMul(*(const ::hkTransform_s00b6_5b10*)*(int*)((char*)a4 + 8), *(const ::hkTransform_s00b6_5b10*)(t1006 + 32));
    (v_l84[3]) = (int)a4;
    (v_l84[2]) = (int)(((int)((int)&v_l68)));
    int t1018 = *(int*)((char*)t1006 + 12);
    (v_l84[1]) = *(int*)((char*)a4 + 4);
    (v_l84[0]) = t1018;
    ((il2c_vc0_s010e0020*)*(int*)((char*)this + 12))->s7((int)(((int)((int)&v_l84))), (int)a8, (int)a12);
}

// @ 0x010e0200  hkSymmetricAgent<hkTransformAgent>::getPenetrations
void hkSymmetricAgent_hkTransformAgent::getPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
    hkSymmetricAgentFlipBodyCollector flip(collector);
    hkTransformAgent::getPenetrations(bodyB, bodyA, input, flip);
}

// @ 0x010e0240  hkSymmetricAgent<hkTransformAgent>::getClosestPoints
void hkSymmetricAgent_hkTransformAgent::getClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
    hkSymmetricAgentFlipCollector flip(collector);
    hkTransformAgent::getClosestPoints(bodyB, bodyA, input, flip);
}

// @ 0x010e0280  hkSymmetricAgent<hkTransformAgent>::processCollision
void hkSymmetricAgent_hkTransformAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& result)
{
    hkProcessCdPoint* pp = result.m_firstFreeContactPoint;
    hkTime oldToi = result.m_toiTime;
    hkTransformAgent::processCollision(bodyB, bodyA, input, result);
    for (; pp < result.m_firstFreeContactPoint; pp++) {
        pp->m_contact.setFlipped(pp->m_contact);
    }
    if (oldToi != result.m_toiTime) {
        result.m_toiContact.m_separatingNormal.x = -result.m_toiContact.m_separatingNormal.x;
        result.m_toiContact.m_separatingNormal.y = -result.m_toiContact.m_separatingNormal.y;
        result.m_toiContact.m_separatingNormal.z = -result.m_toiContact.m_separatingNormal.z;
    }
}

} // namespace ns_010df100

// ===================================================================================================================
// slice s010e0320 (local declarations kept in namespace ns_010e0320 to avoid clashing with the shared headers)
// ===================================================================================================================
namespace ns_010e0320 {


typedef float hkTime;
typedef uint32_t hkShapeKey;
#define HK_INVALID_SHAPE_KEY 0xffffffffu

// hkShapeBuffer: 512 bytes of scratch for getChildShape (stack allocated, 16-byte aligned frame).
__declspec(align(16)) struct hkShapeBuffer { uint32_t m_storage[128]; };

class hkShapeCollection;
class hkCollisionInput_s010e0320;
typedef hkCollisionInput_s010e0320 hkCollisionInput_s010e0000;

class hkShapeCollectionFilter_s010e0320
{ public:
	virtual hkBool_s010e0000 isCollisionEnabled(const hkCollisionInput_s010e0000& input, const hkCdBody_s010e0000& collA, const hkCdBody_s010e0000& collB,
	                                  const hkShapeCollection& bContainer, hkShapeKey bKey) const = 0;
};
typedef hkShapeCollectionFilter_s010e0320 hkShapeCollectionFilter_s010e0000;

class hkShapeCollection : public hkShape_s010e0000
{ public:
	char m_disableWelding;                     // +0xc
	virtual int getNumChildShapes() const;                                             // 7 (+0x1c)
	virtual hkShapeKey getFirstKey() const = 0;                                        // 8 (+0x20)
	virtual hkShapeKey getNextKey(hkShapeKey oldKey) const = 0;                        // 9 (+0x24)
	virtual const hkShape_s010e0000* getChildShape(hkShapeKey key, hkShapeBuffer& buffer) const = 0;  // 10 (+0x28)
};

struct hkTransformShape : hkShape_s010e0000
{
	const hkShape_s010e0000* m_childShape;               // +0xc
	hkVector4 m_rotation;                      // +0x10
	hkTransform_s010e0000 m_transform;                   // +0x20
};

struct hkContactMgr;
class hkCollisionDispatcher_s010e0320;
typedef hkCollisionDispatcher_s010e0320 hkCollisionDispatcher_s010e0000;

struct hkCollisionInput_s010e0320
{
	hkCollisionDispatcher_s010e0000* m_dispatcher;       // +0
	hkShapeCollectionFilter_s010e0000* m_filter;         // +4
	float m_tolerance;                         // +8
	char m_createPredictiveAgents;             // +0xc
	char m_pad[3];
};
typedef hkCollisionInput_s010e0320 hkCollisionInput_s010e0000;
struct hkProcessCollisionInput_s010e0320 : hkCollisionInput_s010e0000 {};
typedef hkProcessCollisionInput_s010e0320 hkProcessCollisionInput_s010e0000;
struct hkLinearCastCollisionInput : hkCollisionInput_s010e0000
{
	hkVector4 m_path;                          // +0x10
	uint32_t m_pad3[4];                        // total 0x30 bytes
};

class hkContactPoint_s010e0320
{ public:
	hkVector4 m_position;
	hkVector4 m_separatingNormal;              // w = distance
	__forceinline void setFlipped(const hkContactPoint_s010e0320& other)   // 0x010CECF0
	{ ((::hkContactPoint_s010df100*)this)->setFlipped((const ::hkContactPoint_s010df100&)other); }
};
struct hkProcessCdPoint { hkContactPoint_s010e0320 m_contact; uint32_t m_extra[4]; };   // 0x30 bytes
struct hkCdPoint { hkContactPoint_s010e0320 m_contact; const hkCdBody_s010e0000* m_cdBodyA; const hkCdBody_s010e0000* m_cdBodyB; };

class hkCdPointCollector_s010e0320
{ public:
	hkCdPointCollector_s010e0320() { m_earlyOutDistance = 3.40282e+38f; }
	virtual void v0();
	virtual void addCdPoint(const hkCdPoint& point);   // slot 1 (+4)
	float m_earlyOutDistance;                          // +4
};
typedef hkCdPointCollector_s010e0320 hkCdPointCollector_s010e0000;
class hkCdBodyPairCollector_s010e0320
{ public:
	hkCdBodyPairCollector_s010e0320() { m_earlyOut = 0; }
	virtual void v0();
	virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);   // slot 1 (+4)
	char m_earlyOut;                                   // +4
};
typedef hkCdBodyPairCollector_s010e0320 hkCdBodyPairCollector_s010e0000;
struct hkProcessCollisionOutput
{
	hkProcessCdPoint* m_firstFreeContactPoint; // +0
	uint32_t m_pad0[3];
	hkContactPoint_s010e0320 m_toiContact;               // +0x10
	hkProcessCdPoint m_contactPoints[256];     // +0x30
	uint32_t m_toiProperties;                  // +0x3030
	hkTime   m_toiTime;                        // +0x3034
};

class hkSymmetricAgentFlipCollector : public hkCdPointCollector_s010e0000 { public:
	hkCdPointCollector_s010e0000& m_original;                                       // +8
	hkSymmetricAgentFlipCollector(hkCdPointCollector_s010e0000& c) : m_original(c) {}
	virtual void addCdPoint(const hkCdPoint& point);                       // 0x010EBBB0
};
class hkSymmetricAgentFlipBodyCollector : public hkCdBodyPairCollector_s010e0000 { public:
	hkCdBodyPairCollector_s010e0000& m_original;                                    // +8
	hkSymmetricAgentFlipBodyCollector(hkCdBodyPairCollector_s010e0000& c) : m_original(c) {}
	virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);      // 0x010EBC50
};
class hkSymmetricAgentFlipCastCollector : public hkCdPointCollector_s010e0000 { public:
	uint32_t m_pad[2];
	hkVector4 m_path;                                                     // +0x10
	hkCdPointCollector_s010e0000* m_original;                                       // +0x20
	hkSymmetricAgentFlipCastCollector(const hkVector4& path, hkCdPointCollector_s010e0000* c) : m_path(path), m_original(c) {}
	virtual void addCdPoint(const hkCdPoint& point);                       // 0x010EBC00
};

class hkCollisionAgent;
typedef hkCollisionAgent* (__cdecl *hkAgentCreateFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkContactMgr*);
typedef void (__cdecl *hkAgentGetPenetrationsFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
typedef void (__cdecl *hkAgentGetClosestPointsFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
typedef void (__cdecl *hkAgentLinearCastFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
struct hkAgentFuncs
{
	hkAgentCreateFunc m_createFunc;                         // +0
	hkAgentGetPenetrationsFunc m_getPenetrationsFunc;       // +4
	hkAgentGetClosestPointsFunc m_getClosestPointFunc;      // +8
	hkAgentLinearCastFunc m_linearCastFunc;                 // +0xc
	char m_isFlipped;                                       // +0x10
	char m_isPredictive;                                    // +0x11
};
class hkCollisionDispatcher_s010e0320
{ public:
	char m_pad0[0x190];
	uint8_t m_agent2Types[32][32];             // +0x190
	uint8_t m_agent2TypesPredictive[32][32];   // +0x590
	hkAgentFuncs m_agent2Func[1];              // +0x990
};
typedef hkCollisionDispatcher_s010e0320 hkCollisionDispatcher_s010e0000;

class hkCollisionAgent : public hkReferencedObject_s010e0000 { public:
	hkContactMgr* m_contactMgr;                // +8
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);
	virtual void cleanup();
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);
	virtual void invalidateTim(hkCollisionInput_s010e0000&);
	virtual void warpTime(hkTime t0, hkTime t1, hkCollisionInput_s010e0000&);
};

class hkMotionState_s010e0320
{ public:
	hkTransform_s010e0000 m_transform;                   // +0
	hkVector4 m_centerOfMass0;                 // +0x40
	hkVector4 m_centerOfMass1;                 // +0x50
	hkVector4 m_rotation0;                     // +0x60
	hkVector4 m_rotation1;                     // +0x70
	hkVector4 m_centerOfMassLocal;             // +0x80
	uint32_t m_misc[7];                        // +0x90 .. 0xab
	uint16_t m_h0;                             // +0xac
	uint16_t m_h1;                             // +0xae
	hkMotionState_s010e0320& operator=(const hkMotionState_s010e0320& other);   // 0x010DF5D0
};

struct hkTransformExtra : hkTransform_s010e0000 { public:
	__forceinline void setMul(const hkTransform_s010e0000& a, const hkTransform_s010e0000& b)
	{ ((hkTransform_s00b6_5b10*)this)->setMul((const hkTransform_s00b6_5b10&)a, (const hkTransform_s00b6_5b10&)b); }
};

// ---- hkShapeCollectionAgent -------------------------------------------------------------------------------------------
class hkShapeCollectionAgent : public hkCollisionAgent
{ public:
	struct Child { hkShapeKey m_key; hkCollisionAgent* m_agent; };   // 8 bytes
	hkArray<Child> m_children;                 // +0xc (m_data / m_size / m_capacityAndFlags)
	Child m_inlineStorage[4];                  // +0x18 (capacity 4, memory not owned)
	hkShapeCollectionAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);
	virtual void updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);
	virtual void invalidateTim(hkCollisionInput_s010e0000& input);
	virtual void warpTime(hkTime t0, hkTime t1, hkCollisionInput_s010e0000& input);
	static void staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector);
	static void staticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* startCollector);
	static void staticGetPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector);
};

struct hkSymmetricAgent_hkShapeCollectionAgent : hkShapeCollectionAgent
{
	hkSymmetricAgent_hkShapeCollectionAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
		: hkShapeCollectionAgent(B, A, input, mgr) {}
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);   // 0x010E1220
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);     // 0x010E1260
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);  // 0x010E12A0
};

// ---- hkTransformAgent / hkTransformBAgent ----------------------------------------------------------------------------
struct hkTransformAgent : hkCollisionAgent
{
	hkCollisionAgent* m_childAgent;            // +0xc
	__forceinline hkTransformAgent(const hkCdBody_s010e0000& transformBody, const hkCdBody_s010e0000& otherBody, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
	{
		m_contactMgr = mgr;
		const hkTransformShape* shape = (const hkTransformShape*)transformBody.m_shape;
		const hkShape_s010e0000* child = shape->m_childShape;
		hkMotionState_s010e0320 tmpMotion;
		tmpMotion = *(const hkMotionState_s010e0320*)transformBody.m_motion;
		((hkTransformExtra&)tmpMotion.m_transform).setMul(((const hkMotionState_s010e0320*)transformBody.m_motion)->m_transform, shape->m_transform);
		hkCdBody_s010e0000 childBody;
		childBody.m_parent = &transformBody;
		_ReadWriteBarrier();
		childBody.m_motion = (const hkMotionState*)&tmpMotion;
		_ReadWriteBarrier();
		childBody.m_shapeKey = transformBody.m_shapeKey;
		childBody.m_shape = child;
		hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
		int typeA = child->getType();
		int typeB = otherBody.m_shape->getType();
		const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPredictive : dispatcher->m_agent2Types;
		uint8_t agentType = table[typeA][typeB];
		hkAgentCreateFunc createFunc = dispatcher->m_agent2Func[agentType].m_createFunc;
		m_childAgent = createFunc(childBody, otherBody, input, mgr);
	}
	static hkCollisionAgent* createTransformBAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr);   // 0x010E0410
};

struct hkSymmetricAgent_hkTransformAgent : hkTransformAgent
{
	__forceinline hkSymmetricAgent_hkTransformAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
		: hkTransformAgent(B, A, input, mgr) {}
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
};

// =====================================================================================================================

// @ 0x010e0320  hkSymmetricAgent<hkTransformAgent>::linearCast
void hkSymmetricAgent_hkTransformAgent::linearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* startCollector)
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

// @ 0x010e0410  hkTransformAgent::createTransformBAgent
hkCollisionAgent* hkTransformAgent::createTransformBAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkSymmetricAgent_hkTransformAgent(bodyA, bodyB, input, mgr);
}

// @ 0x010e0590  hkShapeCollectionAgent::invalidateTim
void hkShapeCollectionAgent::invalidateTim(hkCollisionInput_s010e0000& input)
{
	for (int i = 0; i < m_children.m_size; i++)
		m_children.m_data[i].m_agent->invalidateTim(input);
}

// @ 0x010e05c0  hkShapeCollectionAgent::warpTime
void hkShapeCollectionAgent::warpTime(hkTime t0, hkTime t1, hkCollisionInput_s010e0000& input)
{
	for (int i = 0; i < m_children.m_size; i++)
		m_children.m_data[i].m_agent->warpTime(t0, t1, input);
}

// @ 0x010e0610  hkShapeCollectionAgent::processCollision
void hkShapeCollectionAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& output)
{
	HK_TIMER_BEGIN("TtShapeCollection");
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	hkShapeBuffer buffer;
	const Child* entry = m_children.m_data;
	for (int i = m_children.m_size - 1; i >= 0; i--, entry++)
	{
		hkShapeKey key = entry->m_key;
		const hkShape_s010e0000* child = collection->getChildShape(key, buffer);
		childBody.m_shape = child;
		childBody.m_shapeKey = key;
		entry->m_agent->processCollision(childBody, bodyB, input, output);
	}
	HK_TIMER_END();
}

// @ 0x010e0730  hkShapeCollectionAgent::getClosestPoints
void hkShapeCollectionAgent::getClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TtShapeCollection");
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	hkShapeBuffer buffer;
	const Child* entry = m_children.m_data;
	for (int i = m_children.m_size - 1; i >= 0; i--, entry++)
	{
		hkShapeKey key = entry->m_key;
		const hkShape_s010e0000* child = collection->getChildShape(key, buffer);
		childBody.m_shape = child;
		childBody.m_shapeKey = key;
		entry->m_agent->getClosestPoints(childBody, bodyB, input, collector);
	}
	HK_TIMER_END();
}

// @ 0x010e0850  hkShapeCollectionAgent::staticGetClosestPoints
void hkShapeCollectionAgent::staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TtShapeCollection");
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	int typeB = bodyB.m_shape->getType();
	hkShapeBuffer buffer;
	for (hkShapeKey key = collection->getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = collection->getNextKey(key))
	{
		if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
		{
			const hkShape_s010e0000* child = collection->getChildShape(key, buffer);
			childBody.m_shape = child;
			childBody.m_shapeKey = key;
			const int typeA = child->getType();
			hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
			uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
			dispatcher->m_agent2Func[agentType].m_getClosestPointFunc(childBody, bodyB, input, collector);
		}
	}
	HK_TIMER_END();
}

// @ 0x010e09b0  hkShapeCollectionAgent::linearCast
void hkShapeCollectionAgent::linearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN("TtShapeCollection");
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	hkShapeBuffer buffer;
	const Child* entry = m_children.m_data;
	for (int i = m_children.m_size - 1; i >= 0; i--, entry++)
	{
		hkShapeKey key = entry->m_key;
		const hkShape_s010e0000* child = collection->getChildShape(key, buffer);
		childBody.m_shape = child;
		childBody.m_shapeKey = key;
		entry->m_agent->linearCast(childBody, bodyB, input, collector, startCollector);
	}
	HK_TIMER_END();
}

// @ 0x010e0ad0  hkShapeCollectionAgent::staticLinearCast
void hkShapeCollectionAgent::staticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN("TtShapeCollection");
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	int typeB = bodyB.m_shape->getType();
	hkShapeBuffer buffer;
	for (hkShapeKey key = collection->getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = collection->getNextKey(key))
	{
		if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
		{
			const hkShape_s010e0000* child = collection->getChildShape(key, buffer);
			childBody.m_shape = child;
			childBody.m_shapeKey = key;
			const int typeA = child->getType();
			hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
			uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
			dispatcher->m_agent2Func[agentType].m_linearCastFunc(childBody, bodyB, input, collector, startCollector);
		}
	}
	HK_TIMER_END();
}

// @ 0x010e0c30  hkShapeCollectionAgent::getPenetrations
void hkShapeCollectionAgent::getPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TtShapeCollection");
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	hkShapeBuffer buffer;
	const Child* entry = m_children.m_data;
	for (int i = m_children.m_size - 1; i >= 0; ++entry, --i)
	{
		hkShapeKey key = entry->m_key;
		const hkShape_s010e0000* child = collection->getChildShape(key, buffer);
		childBody.m_shape = child;
		childBody.m_shapeKey = key;
		entry->m_agent->getPenetrations(childBody, bodyB, input, collector);
		if (collector.m_earlyOut)
			break;
	}
	HK_TIMER_END();
}

// @ 0x010e0d50  hkShapeCollectionAgent::staticGetPenetrations
void hkShapeCollectionAgent::staticGetPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TtShapeCollection");
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	int typeB = bodyB.m_shape->getType();
	hkShapeBuffer buffer;
	for (hkShapeKey key = collection->getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = collection->getNextKey(key))
	{
		if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
		{
			const hkShape_s010e0000* child = collection->getChildShape(key, buffer);
			childBody.m_shape = child;
			childBody.m_shapeKey = key;
			const int typeA = child->getType();
			hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
			uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
			dispatcher->m_agent2Func[agentType].m_getPenetrationsFunc(childBody, bodyB, input, collector);
			if (collector.m_earlyOut)
				break;
		}
	}
	HK_TIMER_END();
}

template <class T> static __forceinline T& expandOne(hkArray<T>& a)
{
	if (a.m_size == a.getCapacity())
		hkArrayUtil::_reserveMore(&a, sizeof(T));
	T* e = a.m_data + a.m_size;
	a.m_size++;
	return *e;
}
template <class T> static __forceinline void removeAt(hkArray<T>& a, int i) { a.m_size--; a.m_data[i] = a.m_data[a.m_size]; }
// the position of a shape key in a child array, or -1
static __forceinline int indexOfKey(const hkShapeCollectionAgent::Child* children, int numChildren, hkShapeKey key)
{
	for (int i = 0; i < numChildren; i++)
	{
		if (children[i].m_key == key)
			return i;
	}
	return -1;
}
static __forceinline hkCollisionAgent* createAgentFor(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
	const int typeA = a.m_shape->getType();
	const int typeB = b.m_shape->getType();
	const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPredictive : dispatcher->m_agent2Types;
	const hkAgentCreateFunc create = dispatcher->m_agent2Func[table[typeA][typeB]].m_createFunc;
	return create(a, b, input, mgr);
}

// @ 0x010e0ec0  hkShapeCollectionAgent::updateShapeCollectionFilter
void hkShapeCollectionAgent::updateShapeCollectionFilter(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input)
{
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = bodyA.m_motion;
	const hkShapeCollection* collection = (const hkShapeCollection*)bodyA.m_shape;
	const int numChild = collection->getNumChildShapes();
	hkShapeKey key = collection->getFirstKey();
	for (int i = 0; i < numChild; i++)
	{
		hkShapeBuffer buffer;
		const int found = indexOfKey(m_children.m_data, m_children.m_size, key);
		if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
		{
			childBody.m_shape = collection->getChildShape(key, buffer);
			childBody.m_shapeKey = key;
			if (found == -1)
			{
				// not yet handled: add the child with a new agent
				Child& entry = expandOne(m_children);
				entry.m_key = key;
				entry.m_agent = createAgentFor(childBody, bodyB, input, m_contactMgr);
			}
			else
			{
				m_children.m_data[found].m_agent->updateShapeCollectionFilter(childBody, bodyB, input);
			}
		}
		else if (found != -1)
		{
			m_children.m_data[found].m_agent->cleanup();
			removeAt(m_children, found);
		}
		key = collection->getNextKey(key);
	}
}

// @ 0x010e1220  hkSymmetricAgent<hkShapeCollectionAgent>::getPenetrations
void hkSymmetricAgent_hkShapeCollectionAgent::getPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	hkSymmetricAgentFlipBodyCollector flip(collector);
	hkShapeCollectionAgent::getPenetrations(bodyB, bodyA, input, flip);
}

// @ 0x010e1260  hkSymmetricAgent<hkShapeCollectionAgent>::getClosestPoints
void hkSymmetricAgent_hkShapeCollectionAgent::getClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	hkSymmetricAgentFlipCollector flip(collector);
	hkShapeCollectionAgent::getClosestPoints(bodyB, bodyA, input, flip);
}

// @ 0x010e12a0  hkSymmetricAgent<hkShapeCollectionAgent>::processCollision
void hkSymmetricAgent_hkShapeCollectionAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& result)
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

} // namespace ns_010e0320

// ===================================================================================================================
// slice s010e1340 (declarations come from _at_010e0000/hk31_agents_mig.h)
// ===================================================================================================================
#include "_at_010e0000/hk31_agents_mig.h"

#include "hkThreadMemory.h"

// ---- body-swapped processCollision wrappers (0x010cec70 .. 0x010df040): run the agent with the two bodies
// swapped, flip the contact points it added and negate the separating normal when the time of impact changed.
#include "hkCdBody.h"
struct hkProcessCollisionInput;
struct hkProcessCollisionInput_s010cdd30;
struct hkProcessCollisionOutput_s010cdd30;
struct hkProcessCollisionInput_s010d_28c0;
struct hkProcessCollisionOutput_s010d_28c0;
struct hkProcessCollisionInput_s010d_7570;
struct hkProcessCollisionOutput_s010d_7570;
struct hkProcessCollisionInput_s010d_8520;
struct hkProcessCollisionOutput_s010d_8520;
class hkCdBody_s010cbaa0;
// the agents, only as far as these wrappers need them
class hkBvTreeStreamAgent_s010cdd30 { public: virtual void processCollision(const hkCdBody_s010cbaa0&, const hkCdBody_s010cbaa0&, const hkProcessCollisionInput_s010cdd30&, hkProcessCollisionOutput_s010cdd30&); };
class hkCapsuleTriangleAgent { public: virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_28c0&, hkProcessCollisionOutput_s010d_28c0&); };
class hkSphereCapsuleAgent { public: virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput_s010d_7570&, hkProcessCollisionOutput_s010d_7570&); };
class hkConvexListAgent {
public:
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput&, hkProcessCollisionOutput&);
	void processCollisionFlip(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& output);
};
class hkListAgent {
public:
	virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput&, hkProcessCollisionOutput&);
	void processCollisionFlip(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& output);
};
class hkSymmetricAgent_hkBvTreeStreamAgent_s010cec70 {
public:
	void processCollision(const hkCdBody_s010cbaa0& bodyA, const hkCdBody_s010cbaa0& bodyB, const hkProcessCollisionInput_s010cdd30& input, hkProcessCollisionOutput_s010cdd30& result);
};
class hkCapsuleTriangleAgent_s010d_37d0 {
public:
	void processCollisionThunk(const void* bodyA, const void* bodyB, const void* input, void* result);
};
class hkSymmetricAgent_hkSphereCapsuleAgent_s010d_8520 {
public:
	virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_8520& input, hkProcessCollisionOutput_s010d_8520& result);
};

// (a macro: an inline function here changes which register cl gives the point and the output)
#define HK_FLIP_NEW_CONTACTS_s010cec70() \
	while (point < output.m_firstFreeContactPoint) { \
		point->m_contact.setFlipped(point->m_contact); \
		++point; \
	} \
	if (toiTimeBefore != output.m_toiTime) { \
		output.m_toiContact.m_separatingNormal.x = -output.m_toiContact.m_separatingNormal.x; \
		output.m_toiContact.m_separatingNormal.y = -output.m_toiContact.m_separatingNormal.y; \
		output.m_toiContact.m_separatingNormal.z = -output.m_toiContact.m_separatingNormal.z; \
	}

// @ 0x010cec70
void hkSymmetricAgent_hkBvTreeStreamAgent_s010cec70::processCollision(const hkCdBody_s010cbaa0& bodyA, const hkCdBody_s010cbaa0& bodyB, const hkProcessCollisionInput_s010cdd30& input, hkProcessCollisionOutput_s010cdd30& result)
{
	hkProcessCollisionOutput& output = (hkProcessCollisionOutput&)result;
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint* point = output.m_firstFreeContactPoint;
	((hkBvTreeStreamAgent_s010cdd30*)this)->hkBvTreeStreamAgent_s010cdd30::processCollision(bodyB, bodyA, input, result);
	HK_FLIP_NEW_CONTACTS_s010cec70()
}

// @ 0x010d4170
void hkCapsuleTriangleAgent_s010d_37d0::processCollisionThunk(const void* bodyA, const void* bodyB, const void* input, void* result)
{
	hkProcessCollisionOutput& output = *(hkProcessCollisionOutput*)result;
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint* point = output.m_firstFreeContactPoint;
	((hkCapsuleTriangleAgent*)this)->hkCapsuleTriangleAgent::processCollision(*(const hkCdBody*)bodyB, *(const hkCdBody*)bodyA,
		*(const hkProcessCollisionInput_s010d_28c0*)input, *(hkProcessCollisionOutput_s010d_28c0*)result);
	HK_FLIP_NEW_CONTACTS_s010cec70()
}

// @ 0x010d88c0
void hkSymmetricAgent_hkSphereCapsuleAgent_s010d_8520::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput_s010d_8520& input, hkProcessCollisionOutput_s010d_8520& result)
{
	hkProcessCollisionOutput& output = (hkProcessCollisionOutput&)result;
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint* point = output.m_firstFreeContactPoint;
	((hkSphereCapsuleAgent*)this)->hkSphereCapsuleAgent::processCollision(bodyB, bodyA,
		(const hkProcessCollisionInput_s010d_7570&)input, (hkProcessCollisionOutput_s010d_7570&)result);
	HK_FLIP_NEW_CONTACTS_s010cec70()
}

// @ 0x010de760
void hkConvexListAgent::processCollisionFlip(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& output)
{
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint* point = output.m_firstFreeContactPoint;
	hkConvexListAgent::processCollision(bodyB, bodyA, input, output);
	HK_FLIP_NEW_CONTACTS_s010cec70()
}

// @ 0x010df040
void hkListAgent::processCollisionFlip(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& output)
{
	float toiTimeBefore = output.m_toiTime;
	hkProcessCdPoint* point = output.m_firstFreeContactPoint;
	hkListAgent::processCollision(bodyB, bodyA, input, output);
	HK_FLIP_NEW_CONTACTS_s010cec70()
}

static inline hkThreadMemory* getThreadMemory() { return (hkThreadMemory*)hkTlsGet(g_hkThreadMemoryTls); }

static __forceinline void InitAgents(hkInplaceArray<hkShapeCollectionKeyAgentPair, 4>& agents)
{
	agents.m_data = agents.m_storage;
	agents.m_size = 0;
	agents.m_capacityAndFlags = 0x80000004;
}

static __forceinline void ReserveAgents(hkInplaceArray<hkShapeCollectionKeyAgentPair, 4>& agents, int count)
{
	const int capacity = agents.getCapacity();
	if (capacity < count)
		hkArrayUtil::_reserveExactly(&agents, count < 2 * capacity ? 2 * capacity : count, sizeof(hkShapeCollectionKeyAgentPair));
}

static __forceinline hkShapeCollectionKeyAgentPair& ExpandAgents(hkInplaceArray<hkShapeCollectionKeyAgentPair, 4>& agents)
{
	hkShapeCollectionKeyAgentPair* const data = agents.m_data;
	const int index = agents.m_size;
	agents.m_size = index + 1;
	return data[index];
}

static __forceinline hkAgentCreateFunc GetCreateFunc(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input)
{
	const hkCollisionDispatcher_s010e0000* const dispatcher = input.m_dispatcher;
	const int typeA = bodyA.m_shape->getType();
	const int typeB = bodyB.m_shape->getType();
	const uint8_t (*const table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPred : dispatcher->m_agent2Types;
	return (hkAgentCreateFunc)dispatcher->m_agent2Func[table[typeA][typeB]].m_createFunc;
}

// The collection filter is the first base of the filter object, so its test is virtual slot 0.
class hkShapeCollectionFilterView
{
public:
	virtual hkBool_s010e0000 isCollisionEnabled(const hkCollisionInput_s010e0000& input, const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkShapeCollection& container, unsigned int key) const = 0;
};

// @ 0x010e1090
// Co-located with its owning-member cleanup and implicit deleting destructor.
hkShapeCollectionAgent::hkShapeCollectionAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
    : hkCollisionAgent(mgr)
{
    InitAgents(m_agents);

    hkCdBody_s010e0000 childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = bodyA.m_motion;
    const hkShapeCollection* const collection = (const hkShapeCollection*)bodyA.m_shape;
    const int numChildren = collection->getNumChildShapes();
    ReserveAgents(m_agents, numChildren);

    unsigned int key = collection->getFirstKey();
    for (int i = 0; i < numChildren; i++)
    {
        __declspec(align(16)) hkShapeBuffer buffer;
        childBody.m_shape = collection->getChildShape(key, &buffer);
        childBody.m_shapeKey = key;
        if (((const hkShapeCollectionFilterView*)input.m_filter)->isCollisionEnabled(input, bodyB, bodyA, *collection, key))
        {
            hkShapeCollectionKeyAgentPair& entry = ExpandAgents(m_agents);
            const hkAgentCreateFunc create = GetCreateFunc(childBody, bodyB, input);
            entry.m_agent = create(childBody, bodyB, input, mgr);
            entry.m_key = key;
        }
        key = collection->getNextKey(key);
    }
}

// @ 0x010e1340
hkCollisionAgent* hkShapeCollectionAgent::createListAAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkShapeCollectionAgent(a, b, input, mgr);
}

// @ 0x010e1380  (implicit scalar deleting destructor; the manifest binds compiler-generated ??_GhkShapeCollectionAgent)
// This owned-array cleanup is inlined into that naturally emitted destructor; it is not an explicit native entry body.
hkShapeCollectionAgentArray::~hkShapeCollectionAgentArray()
{
	if ((m_capacityAndFlags & 0x80000000u) == 0)
		getThreadMemory()->deallocateChunk(m_data, getCapacity() * sizeof(hkShapeCollectionKeyAgentPair), HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e13e0 ?linearCast@?$hkSymmetricAgent@VhkShapeCollectionAgent@@@@UAEXABVhkCdBody@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector@@PAV4@@Z
template void hkSymmetricAgent<hkShapeCollectionAgent>::linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);

// @ 0x010e14d0
hkCollisionAgent* hkShapeCollectionAgent::createListBAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkSymmetricAgent<hkShapeCollectionAgent>(b, a, input, mgr);
}

// Functions registered below that live in other slices.
void HK_CALL hkBvTreeAgent_flippedStaticGetPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);          // 0x010E15A0
void HK_CALL hkBvTreeAgent_flippedStaticGetClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);           // 0x010E15E0
void HK_CALL hkBvTreeAgent_flippedStaticLinearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);   // 0x010E1620
void* HK_CALL hkBvTreeStreamAgent_createBvTreeShapeAgent(int, int, int*, int);       // 0x010CEEA0
class hkCdBody;
struct hkCollisionInput;
class hkBvTreeStreamAgent_s010c_eb50
{ public:
	static hkCollisionAgent* createShapeBvAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr);   // 0x010CEB50
};
enum { HK_SHAPE_ANY = -1, HK_SHAPE_CONVEX_TYPE = 1, HK_SHAPE_BV_TREE_TYPE = 0x18 };

// the registration functions keep a local with one more word than the table entry
struct hkAgentFuncsLocal { hkAgentFuncs m_funcs; unsigned int m_reserved; };

// @ 0x010e1720  (the predictive-agent set: factories of the BV-tree stream agent, static functions of hkBvTreeAgent)
void hkBvTreeAgent::registerPredictiveAgent(hkCollisionDispatcher_s010e0000* dispatcher)
{
	hkAgentFuncsLocal local;
	hkAgentFuncs& funcs = local.m_funcs;
	funcs.m_createFunc = (hkAgentCreateFunc)hkBvTreeStreamAgent_createBvTreeShapeAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_flippedStaticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_flippedStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkBvTreeAgent_flippedStaticLinearCast;
	funcs.m_isFlipped = hkBool_s010e0000(true);
	funcs.m_isPredictive = hkBool_s010e0000(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_CONVEX_TYPE);

	funcs.m_createFunc = (hkAgentCreateFunc)hkBvTreeStreamAgent_s010c_eb50::createShapeBvAgent;
	funcs.m_getPenetrationsFunc = migBvTreeStaticGetPenetrations;
	funcs.m_getClosestPointFunc = migBvTreeStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool_s010e0000(false);
	funcs.m_isPredictive = hkBool_s010e0000(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_CONVEX_TYPE, HK_SHAPE_BV_TREE_TYPE);

	funcs.m_createFunc = hkMoppAgent::createBvBvAgent;
	funcs.m_getPenetrationsFunc = migBvTreeStaticGetPenetrations;
	funcs.m_getClosestPointFunc = migBvTreeStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool_s010e0000(false);
	funcs.m_isPredictive = hkBool_s010e0000(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_BV_TREE_TYPE);
}

// componentwise vector helpers (hkVector4::setAdd4, setSub4, mul4)
template <class V> static __forceinline void hkSetAdd4(V& self, const V& a, const V& b) { self.x = a.x + b.x; self.y = a.y + b.y; self.z = a.z + b.z; self.w = a.w + b.w; }
template <class V> static __forceinline void hkSetSub4(V& self, const V& a, const V& b) { self.x = a.x - b.x; self.y = a.y - b.y; self.z = a.z - b.z; self.w = a.w - b.w; }
template <class V> static __forceinline void hkMul4(V& self, const float& s) { self.x *= s; self.y *= s; self.z *= s; self.w *= s; }
template <class V> static __forceinline void hkAddScalar4(V& self, float s) { self.x += s; self.y += s; self.z += s; self.w += s; }
template <class V> static __forceinline void hkSetMid4(V& self, const V& a, const V& b) { self.x = (a.x + b.x) * 0.5f; self.y = (a.y + b.y) * 0.5f; self.z = (b.z + a.z) * 0.5f; self.w = (b.w + a.w) * 0.5f; }

// @ 0x010e17e0
void hkMoppAgent::staticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input,
                                   hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN("TtMopp");

	hkTransform_s010e0000 bTa;
	bTa.setMulInverseMul(bodyB.m_motion->m_transform, bodyA.m_motion->m_transform);
	hkAabb_s010e0000 aabb;
	bodyA.m_shape->getAabb(bTa, input.m_tolerance, aabb);
	hkVector4 pathB;
	pathB.setRotatedInverseDir(*(const hkRotation_s010e0000*)bodyB.m_motion, input.m_path);
	hkMoppAabbCastInput cast;
	cast.m_input = &input;
	cast.m_bodyA = &bodyA;
	hkSetMid4(cast.m_from, aabb.m_max, aabb.m_min);
	cast.m_bodyB = &bodyB;
	hkSetAdd4(cast.m_to, cast.m_from, pathB);
	hkSetSub4(cast.m_extents, aabb.m_max, aabb.m_min);
	hkMul4(cast.m_extents, 0.5f);
	hkAddScalar4(cast.m_extents, input.m_tolerance);
	hkMoppAabbCastVirtualMachine machine;
	machine.aabbCast(cast, castCollector, startCollector);
	HK_TIMER_END();
}

// @ 0x010e1a50  (destructor body; 0x010e19f0 is the scalar deleting destructor generated from it)
hkBvTreeAgent::~hkBvTreeAgent()
{
	_ReadWriteBarrier();
	if ((m_collisionPartners.m_capacityAndFlags & 0x80000000u) == 0)
		getThreadMemory()->deallocateChunk(m_collisionPartners.m_data, (m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * 12, HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e1aa0 (AGENT = hkMoppAgent) hkSymmetricAgent::getPenetrations
template void hkSymmetricAgent<hkMoppAgent>::getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);

// @ 0x010e1ae0 ?linearCast@?$hkSymmetricAgent@VhkMoppAgent@@@@UAEXABVhkCdBody@@0ABUhkLinearCastCollisionInput@@AAVhkCdPointCollector@@PAV4@@Z
template void hkSymmetricAgent<hkMoppAgent>::linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);

// ===================================================================================================================
// slice s010e19f0
// ===================================================================================================================
namespace ns_010e19f0 {

struct HkMem_010e19f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Dealloc(void* p, int size, int align);
};

struct HkTlsMem_010e19f0 {
    __forceinline void FreeArray(void* p, int size, int align) { ((::hkThreadMemory*)this)->deallocateChunk(p, size, align); }
};

struct HkArray_010e19f0 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~HkArray_010e19f0() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            HkTlsMem_010e19f0* tls = (HkTlsMem_010e19f0*)TlsGetValue(*(unsigned long*)((char*)&g_hkThreadMemoryTlsIndex));
            tls->FreeArray(m_data, (m_capacityAndFlags & 0x3fffffff) * 12, 0x14);
        }
    }
};

struct Base_010e19f0 {
    short m4;
    short m6;
    int m8;
    virtual ~Base_010e19f0() {}
};

struct Obj_010e19f0 : public Base_010e19f0 {
    HkArray_010e19f0 m_arr;

    virtual ~Obj_010e19f0() {}

    void operator delete(void* p) {
        Obj_010e19f0* self = (Obj_010e19f0*)p;
        int size = (unsigned short)self->m4;
        HkMem_010e19f0* mem = (HkMem_010e19f0*)::hkMemory::s_instance;
        mem->Dealloc(p, size, 0x1c);
    }

    void* ScalarDtor(unsigned int flags);
};

// @ 0x010e19f0
void* Obj_010e19f0::ScalarDtor(unsigned int flags) {
    this->Obj_010e19f0::~Obj_010e19f0();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

} // namespace ns_010e19f0

// ===================================================================================================================
// remaining functions from s010e1340 (hkBvTreeAgent / hkMoppAgent): global scope, using the migrated headers
// ===================================================================================================================

// @ 0x010e1c00
hkCollisionAgent* hkMoppAgent::createBvBvAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	const hkMoppBvTreeShape* shapeA = static_cast<const hkMoppBvTreeShape*>(a.m_shape);
	const hkMoppBvTreeShape* shapeB = static_cast<const hkMoppBvTreeShape*>(b.m_shape);
	if (shapeA->m_code->m_data.m_size < shapeB->m_code->m_data.m_size)
		return new hkMoppAgent(mgr);
	return new hkSymmetricAgent<hkMoppAgent>(mgr);
}

// @ 0x010e1c70
void hkBvTreeAgent::registerAgent(hkCollisionDispatcher_s010e0000* dispatcher)
{
	hkAgentFuncsLocal local;
	hkAgentFuncs& funcs = local.m_funcs;
	funcs.m_createFunc = hkBvTreeAgent::createBvTreeShapeAgent;
	funcs.m_getPenetrationsFunc = hkBvTreeAgent_flippedStaticGetPenetrations;
	funcs.m_getClosestPointFunc = hkBvTreeAgent_flippedStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkBvTreeAgent_flippedStaticLinearCast;
	funcs.m_isFlipped = hkBool_s010e0000(true);
	funcs.m_isPredictive = hkBool_s010e0000(false);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_ANY);

	funcs.m_createFunc = hkBvTreeAgent::createShapeBvAgent;
	funcs.m_getPenetrationsFunc = migBvTreeStaticGetPenetrations;
	funcs.m_getClosestPointFunc = migBvTreeStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool_s010e0000(false);
	funcs.m_isPredictive = hkBool_s010e0000(false);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_ANY, HK_SHAPE_BV_TREE_TYPE);

	funcs.m_createFunc = hkMoppAgent::createBvBvAgent;
	funcs.m_getPenetrationsFunc = migBvTreeStaticGetPenetrations;
	funcs.m_getClosestPointFunc = migBvTreeStaticGetClosestPoints;
	funcs.m_linearCastFunc = hkMoppAgent::staticLinearCast;
	funcs.m_isFlipped = hkBool_s010e0000(false);
	funcs.m_isPredictive = hkBool_s010e0000(true);
	dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TREE_TYPE, HK_SHAPE_BV_TREE_TYPE);
}

template <typename T>
static inline T* hkArrayEnd(hkArray<T>& array) { return array.m_data + array.m_size; }

// @ 0x010e1d30
void hkBvTreeAgent::cleanup()
{
	hkBvAgentEntryInfo* entry = m_collisionPartners.m_data;
	hkBvAgentEntryInfo* end = hkArrayEnd(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			entry->m_collisionAgent->cleanup();
	}
	delete this;
}

// @ 0x010e1d70
void hkBvTreeAgent::invalidateTim(hkCollisionInput_s010e0000& input)
{
	hkBvAgentEntryInfo* entry = m_collisionPartners.m_data;
	hkBvAgentEntryInfo* end = hkArrayEnd(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			entry->m_collisionAgent->invalidateTim(input);
	}
}

static inline hkBvAgentEntryInfo* EntriesBegin(const hkArray<hkBvAgentEntryInfo>& a) { return a.m_data; }
static inline hkBvAgentEntryInfo* EntriesEnd(const hkArray<hkBvAgentEntryInfo>& a) { return a.m_data + a.m_size; }

// @ 0x010e1db0
void hkBvTreeAgent::warpTime(float oldTime, float newTime, hkCollisionInput_s010e0000& input)
{
	hkBvAgentEntryInfo* entry = EntriesBegin(m_collisionPartners);
	hkBvAgentEntryInfo* end = EntriesEnd(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			entry->m_collisionAgent->warpTime(oldTime, newTime, input);
	}
}

// @ 0x010e1e00
void hkBvTreeAgent::updateShapeCollectionFilter(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input)
{
	const hkShapeCollection* const container = static_cast<const hkBvTreeShape*>(bodyB.m_shape)->m_shapeCollection;
	for (int i = 0; i < m_collisionPartners.m_size; i++)
	{
		__declspec(align(16)) hkShapeBuffer shapeBuffer;
		hkCdBody_s010e0000 childBody;
		const hkShape_s010e0000* const childShape = container->getChildShape(m_collisionPartners.m_data[i].m_key, &shapeBuffer);
		childBody.m_parent = &bodyB;
		childBody.m_motion = bodyB.m_motion;
		childBody.m_shapeKey = m_collisionPartners.m_data[i].m_key;
		childBody.m_shape = childShape;

		hkCollisionAgent* agent;
		if (((const hkShapeCollectionFilterView*)input.m_filter)->isCollisionEnabled(input, bodyA, bodyB, *container, m_collisionPartners.m_data[i].m_key))
		{
			agent = m_collisionPartners.m_data[i].m_collisionAgent;
			if (agent == hkNullAgent_getNullAgent())
			{
				hkContactMgr* const mgr = m_contactMgr;
				const hkAgentCreateFunc create = GetCreateFunc(bodyA, childBody, input);
				hkBvAgentEntryInfo* const entry = &m_collisionPartners.m_data[i];
				entry->m_collisionAgent = create(bodyA, childBody, input, mgr);
			}
			else
			{
				agent->updateShapeCollectionFilter(bodyA, childBody, input);
			}
		}
		else
		{
			agent = m_collisionPartners.m_data[i].m_collisionAgent;
			if (agent != hkNullAgent_getNullAgent())
			{
				agent->cleanup();
				hkBvAgentEntryInfo* const entry = &m_collisionPartners.m_data[i];
				entry->m_collisionAgent = hkNullAgent_getNullAgent();
			}
		}
	}
}

// the componentwise minimum / maximum of two vectors, and this += a
template <class V> static __forceinline void hkSetMin4(V& self, const V& a, const V& b)
{
	self.x = a.x < b.x ? a.x : b.x;
	self.y = a.y < b.y ? a.y : b.y;
	self.z = a.z < b.z ? a.z : b.z;
	self.w = a.w < b.w ? a.w : b.w;
}
template <class V> static __forceinline void hkSetMax4(V& self, const V& a, const V& b)
{
	self.x = a.x > b.x ? a.x : b.x;
	self.y = a.y > b.y ? a.y : b.y;
	self.z = a.z > b.z ? a.z : b.z;
	self.w = a.w > b.w ? a.w : b.w;
}
template <class V> static __forceinline void hkAdd4(V& self, const V& a) { self.x += a.x; self.y += a.y; self.z += a.z; self.w += a.w; }

// @ 0x010e1f90
void hkBvTreeAgent::calcAabbLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkAabb_s010e0000& aabbOut)
{
	hkTransform_s010e0000 bTa;
	bTa.setMulInverseMul(bodyB.m_motion->m_transform, bodyA.m_motion->m_transform);
	bodyA.m_shape->getAabb(bTa, input.m_tolerance, aabbOut);

	hkVector4 pathB;
	pathB.setRotatedInverseDir(*(const hkRotation_s010e0000*)bodyB.m_motion, input.m_path);

	hkVector4 zero; zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
	hkVector4 minPath; hkSetMin4(minPath, zero, pathB);
	hkVector4 maxPath; hkSetMax4(maxPath, zero, pathB);
	hkAdd4(aabbOut.m_min, minPath);
	hkAdd4(aabbOut.m_max, maxPath);
}

static inline const hkBvAgentEntryInfo* BvEnd_10e2110(const hkArray<hkBvAgentEntryInfo>& a) { return a.m_data + a.m_size; }

// @ 0x010e2110
void hkBvTreeAgent::calcStatistics(hkStatisticsCollector* c) const
{
	c->beginObject("BvTreeAgt", 8, this);
	if ((m_collisionPartners.m_capacityAndFlags & 0x80000000) == 0)
	{
		c->addArray("AgentPtrs", 8, m_collisionPartners.m_data, m_collisionPartners.m_size * 12,
		            (m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * 12);
	}
	const hkBvAgentEntryInfo* entry = m_collisionPartners.m_data;
	const hkBvAgentEntryInfo* end = BvEnd_10e2110(m_collisionPartners);
	for (; entry != end; ++entry)
	{
		if (entry->m_collisionAgent)
			c->addReferencedObject("Agent", 8, entry->m_collisionAgent);
	}
}

// ===================================================================================================================
// slices s010e2270, s010e2be0, s010e3430, s010e4840, s010e5630, s010e6530
// Shared stand-ins and helpers for the BV-tree traversal and multi-sphere agents.  The stand-ins keep an address
// suffix where the shared headers do not declare the type; where they do, the header type is used directly.
// ===================================================================================================================

typedef unsigned int hkShapeKey;

extern "C" char g_hkBvTreeAgentUseAabbCaching[];      // 0x015BA318
extern "C" char g_hkBvTreeAgentUpdateKeysInPlace[];   // 0x016E58F9
// The BV-tree entry points open the monitor stream with two commands ("LtBvTree" at +0 and "QueryTree" at +0xc);
// the shared 12-byte HK_TIMER_COMMAND cannot express that, so the two-command form is spelled out here.
#define HK_TIMER_BEGIN_BVTREE() do { \
	void* hkEnd_ = hkTlsGet(g_hkMonitorStreamEndTls); \
	if (hkTlsGet(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand* c_ = (hkMonitorCommand*)hkTlsGet(g_hkMonitorStreamCurrentTls); \
		c_[0].m_commandAndMonitor = "LtBvTree"; \
		c_[1].m_commandAndMonitor = "QueryTree"; \
		{ volatile uint32_t ticks = HK_READ_TICKS(); c_[0].m_time0 = ticks; } \
		hkTlsSet(g_hkMonitorStreamCurrentTls, (char*)c_ + 0x10); } } while (0)

// List timer: a 0x10-byte command with the name of the first split.
struct hkMonitorListCommand { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_time1; const char* m_nameOfFirstSplit; };
static __forceinline void migTimerBeginList(const char* name, const char* firstSplit)
{
	void* end = hkTlsGet(g_hkMonitorStreamEndTls);
	if (hkTlsGet(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorListCommand* c = (hkMonitorListCommand*)hkTlsGet(g_hkMonitorStreamCurrentTls);
		c->m_commandAndMonitor = name;
		c->m_nameOfFirstSplit = firstSplit;
		volatile uint32_t ticks = HK_READ_TICKS();
		c->m_time0 = ticks;
		hkTlsSet(g_hkMonitorStreamCurrentTls, c + 1);
	}
}
#define HK_TIMER_BEGIN_LIST(name, firstSplit) migTimerBeginList(name, firstSplit)
#define HK_TIMER_SPLIT_LIST(name) HK_TIMER_COMMAND(name)
#define HK_TIMER_END_LIST()       HK_TIMER_COMMAND(hkTimerEndTag)

// Thread memory's stack area and chunk allocator (0x0107DAA0 / 0x0107DB10).
class hkThreadMemoryView
{
public:
	virtual ~hkThreadMemoryView();
	virtual void setStackArea(void* buf, int nbytes);
	virtual void releaseCachedMemory();
	virtual void* onStackOverflow(int nbytes);
	virtual void onStackUnderflow(void* p);

	void* allocateChunk(int nbytes, int cl);
	__forceinline void deallocateChunk(void* p, int nbytes, int cl) { ((hkThreadMemory*)this)->deallocateChunk(p, nbytes, cl); }

	void* allocateStack(int nbytes)
	{
		nbytes = (nbytes + 15) & ~15;
		char* current = m_stackCurrent;
		if (current + nbytes > m_stackEnd)
			return onStackOverflow(nbytes);
		m_stackCurrent = current + nbytes;
		return current;
	}
	void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if (p == m_stackBase)
			onStackUnderflow(p);
	}

	uint32_t m_pad04[7];
	char* m_stackCurrent;
	void* m_stackPrev;
	char* m_stackBase;
	char* m_stackEnd;
};
static inline hkThreadMemoryView& hkThreadMemoryInstance() { return *(hkThreadMemoryView*)hkTlsGet(g_hkThreadMemoryTls); }

// hkLocalArray<T>: hkArray whose storage comes from the thread-memory stack.
template <typename T>
struct hkLocalArray : hkArray<T>
{
	explicit __forceinline hkLocalArray(int n)
	{
		this->m_data = 0;
		this->m_size = 0;
		this->m_capacityAndFlags = (int)0x80000000;
		this->m_data = (T*)hkThreadMemoryInstance().allocateStack(n * (int)sizeof(T));
		this->m_capacityAndFlags = n | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray()
	{
		hkThreadMemoryInstance().deallocateStack(m_localMemory);
		if (this->m_capacityAndFlags >= 0)
			hkThreadMemoryInstance().deallocateChunk(this->m_data, (this->m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	T* m_localMemory;
};

// The global memory manager (0x016E4178); only the fields used for the "enough memory left" test are named.
struct hkMemoryView
{
	void* m_vtable;
	int m_memoryOverflow;
	int m_softLimit;
	int m_pad0c[2];
	int m_allocatedA;
	int m_pad18[4];
	int m_allocatedB;
};

class hkBvTreeShapeQuery : public hkShape_s010e0000
{
public:
	virtual void bvTreeSlot7();
	virtual void bvTreeSlot8();
	virtual void queryAabb(const hkAabb_s010e0000& aabb, hkArray<hkShapeKey>& hits) const = 0;
	hkShapeCollection* m_shapeCollection;
};

struct hkLessUint { };
void hkAlgorithm_quickSortRecursive(unsigned int* base, int lo, int hi, hkLessUint less);   // 0x010CDC20

// Child-shape scratch buffer (dword elements so no /GS cookie is generated).
struct hkShapeBufferStorage { uint32_t m_data[0x80]; };

// The dispatcher's create-func lookup (the file's GetCreateFunc above) and the partner agent factory.
static __forceinline hkCollisionAgent* migGetNewCollisionAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return GetCreateFunc(bodyA, bodyB, input)(bodyA, bodyB, input, mgr);
}

static __forceinline hkCollisionAgent* migCreatePartnerAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input,
                                                              const hkShapeCollection* collection, hkShapeKey key, hkCdBody_s010e0000& childBody,
                                                              hkShapeBufferStorage& shapeBuffer, hkContactMgr* mgr)
{
	childBody.m_shape = collection->getChildShape(key, (hkShapeBuffer*)&shapeBuffer);
	childBody.m_shapeKey = key;
	if (((const hkShapeCollectionFilterView*)input.m_filter)->isCollisionEnabled(input, bodyA, bodyB, *collection, key))
		return migGetNewCollisionAgent(bodyA, childBody, input, mgr);
	return hkNullAgent_getNullAgent();
}

// The two partner-preparation members are not declared in the shared header; a trivial derived class carries them.
class hkBvTreeAgentPrepare : public hkBvTreeAgent
{
public:
	void prepareCollisionPartners(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input);
	void prepareCollisionPartnersLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input);
};

// @ 0x010e2270
void hkBvTreeAgentPrepare::prepareCollisionPartners(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input)
{
	const hkMotionState* msA = bodyA.m_motion;
	const hkMotionState* msB = bodyB.m_motion;
	hkTransform_s010e0000 bTa;
	bTa.setMulInverseMul(msB->m_transform, msA->m_transform);

	hkAabb_s010e0000 aabb;
	bodyA.m_shape->getAabb(bTa, input.m_tolerance * 0.5f + input.m_tolerance, aabb);

	if (g_hkBvTreeAgentUseAabbCaching)
	{
		hkAabb_s010e0000& cached = m_cachedAabb;
		hkBool_s010e0000 minX = cached.m_min.x <= aabb.m_min.x;
		hkBool_s010e0000 minY = cached.m_min.y <= aabb.m_min.y;
		hkBool_s010e0000 minZ = cached.m_min.z <= aabb.m_min.z;
		hkBool_s010e0000 minW = cached.m_min.w <= aabb.m_min.w;
		int minMask = (minZ << 1) | (minY << 2) | (minX << 3) | minW;
		hkBool_s010e0000 maxX = aabb.m_max.x <= cached.m_max.x;
		hkBool_s010e0000 maxY = aabb.m_max.y <= cached.m_max.y;
		hkBool_s010e0000 maxZ = aabb.m_max.z <= cached.m_max.z;
		hkBool_s010e0000 maxW = aabb.m_max.w <= cached.m_max.w;
		int maxMask = (maxZ << 1) | (maxY << 2) | (-(int)maxX << 3) | maxW;
		if ((minMask & maxMask & 0xe) == 0xe)
			return;
		cached = aabb;
	}

	hkInplaceArray<hkShapeKey, 128> hitList;
	hitList.m_data = hitList.m_storage;
	hitList.m_size = 0;
	hitList.m_capacityAndFlags = (int)0x80000080;
	((const hkBvTreeShapeQuery*)bodyB.m_shape)->queryAabb(aabb, hitList);

	bool skipUpdate = false;
	{
		hkMemoryView* mem = (hkMemoryView*)hkMemory::s_instance;
		int needed = (hitList.m_size - m_collisionPartners.m_size) << 7;
		int used = mem->m_allocatedB + mem->m_allocatedA;
		int available = (mem->m_softLimit > used) ? mem->m_softLimit - used : 0;
		if (needed > available)
		{
			mem->m_memoryOverflow = 1;
			skipUpdate = true;
		}
	}

	if (!skipUpdate)
	{
		const hkShapeCollection* collection = ((const hkBvTreeShapeQuery*)bodyB.m_shape)->m_shapeCollection;
		hkCdBody_s010e0000 childBody;
		childBody.m_parent = &bodyB;
		childBody.m_motion = bodyB.m_motion;
		hkShapeBufferStorage shapeBuffer;

		if (g_hkBvTreeAgentUpdateKeysInPlace)
		{
			hkContactMgr* mgr = m_contactMgr;
			hkArray<hkBvAgentEntryInfo>& partners = m_collisionPartners;
			hkShapeKey* hitBegin = hitList.m_data;
			hkShapeKey* hitEnd = hitList.m_data + hitList.m_size;

			{
				hkBvAgentEntryInfo* partnerEnd = partners.m_data + partners.m_size;
				hkShapeKey* hit = hitBegin;
				for (hkBvAgentEntryInfo* partner = partners.m_data; partner != partnerEnd; partner++)
				{
					if (hit != hitEnd && partner->m_key == *hit)
					{
						hit++;
						continue;
					}
					for (hit = hitBegin; hit != hitEnd; hit++)
					{
						if (partner->m_key == *hit)
							break;
					}
					if (hit != hitEnd)
					{
						hit++;
						continue;
					}
					partner->m_collisionAgent->cleanup();
					partners.m_size--;
					for (int i = int(partner - partners.m_data); i < partners.m_size; i++)
						partners.m_data[i] = partners.m_data[i + 1];
					partner--;
					partnerEnd--;
				}
			}

			if (hitList.m_size != partners.m_size)
			{
				hkBvAgentEntryInfo* partner = partners.m_data;
				hkBvAgentEntryInfo* partnerEnd = partners.m_data + partners.m_size;
				for (hkShapeKey* hit = hitBegin; hit != hitEnd; hit++, partner++)
				{
					if (partner != partnerEnd && partner->m_key == *hit)
						continue;

					int index = int(hit - hitBegin);
					int size = partners.m_size;
					int newSize = size + 1;
					int numToMove = size - index;
					if ((partners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) < newSize)
					{
						int cap = (partners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * 2;
						hkArrayUtil::_reserveExactly(&partners, (newSize < cap) ? cap : newSize, (int)sizeof(hkBvAgentEntryInfo));
					}
					partner = partners.m_data + index;
					for (int i = numToMove - 1; i >= 0; i--)
						partner[i + 1] = partner[i];
					partners.m_size = newSize;

					partner->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
					partner->m_key = *hit;
					partnerEnd = partners.m_data + partners.m_size;
				}
			}
		}
		else
		{
			if (hitList.m_size > 1)
				hkAlgorithm_quickSortRecursive(hitList.m_data, 0, hitList.m_size - 1, hkLessUint());

			hkContactMgr* mgr = m_contactMgr;
			hkBvAgentEntryInfo* partner = m_collisionPartners.m_data;
			hkBvAgentEntryInfo* partnerEnd = partner + m_collisionPartners.m_size;
			hkShapeKey* hit = hitList.m_data;
			hkShapeKey* hitEnd = hitList.m_data + hitList.m_size;

			hkLocalArray<hkBvAgentEntryInfo> newPartners(hitList.m_size);
			newPartners.setSize(hitList.m_size);
			hkBvAgentEntryInfo* out = newPartners.m_data;

			while (partner != partnerEnd)
			{
				if (hit == hitEnd)
				{
					for (; partner != partnerEnd; partner++)
					{
						if (partner->m_collisionAgent)
							partner->m_collisionAgent->cleanup();
					}
					break;
				}
				if (*hit == partner->m_key)
				{
					*out = *partner;
					out++;
					partner++;
					hit++;
				}
				else if (*hit < partner->m_key)
				{
					out->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
					out->m_key = *hit;
					out++;
					hit++;
				}
				else
				{
					if (partner->m_collisionAgent)
						partner->m_collisionAgent->cleanup();
					partner++;
				}
			}
			for (; hit != hitEnd; hit++)
			{
				out->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
				out->m_key = *hit;
				out++;
			}

			int n = newPartners.m_size;
			if ((m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) < n)
			{
				if (m_collisionPartners.m_capacityAndFlags >= 0)
					hkThreadMemoryInstance().deallocateChunk(m_collisionPartners.m_data,
						(m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * (int)sizeof(hkBvAgentEntryInfo), HK_MEMORY_CLASS_ARRAY);
				m_collisionPartners.m_data = (hkBvAgentEntryInfo*)hkThreadMemoryInstance().allocateChunk(n * (int)sizeof(hkBvAgentEntryInfo), HK_MEMORY_CLASS_ARRAY);
				m_collisionPartners.m_capacityAndFlags = (m_collisionPartners.m_capacityAndFlags & 0x40000000) | n;
			}
			m_collisionPartners.m_size = n;
			hkBvAgentEntryInfo* dst = m_collisionPartners.m_data;
			const hkBvAgentEntryInfo* src = newPartners.m_data;
			for (int i = n; i > 0; i--)
				*dst++ = *src++;
		}
	}

	if (hitList.m_capacityAndFlags >= 0)
		hkThreadMemoryInstance().deallocateChunk(hitList.m_data, (hitList.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * (int)sizeof(hkShapeKey), HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e2be0
void hkBvTreeAgentPrepare::prepareCollisionPartnersLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input)
{
	hkAabb_s010e0000 aabb;
	hkBvTreeAgent::calcAabbLinearCast(bodyA, bodyB, input, aabb);
	{
		hkAabb_s010e0000& c = m_cachedAabb;
		c.m_min.x = aabb.m_min.x; c.m_min.y = aabb.m_min.y; c.m_min.z = aabb.m_min.z;
		c.m_max.x = aabb.m_max.x; c.m_max.y = aabb.m_max.y; c.m_max.z = aabb.m_max.z;
		c.m_max.w = aabb.m_max.w; c.m_min.w = aabb.m_min.w;
	}

	hkInplaceArray<hkShapeKey, 128> hitList;
	hitList.m_data = hitList.m_storage;
	hitList.m_size = 0;
	hitList.m_capacityAndFlags = (int)0x80000080;
	((const hkBvTreeShapeQuery*)bodyB.m_shape)->queryAabb(aabb, hitList);

	if (hitList.m_size > 1)
		hkAlgorithm_quickSortRecursive(hitList.m_data, 0, hitList.m_size - 1, hkLessUint());

	const hkShapeCollection* collection = ((const hkBvTreeShapeQuery*)bodyB.m_shape)->m_shapeCollection;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyB;
	childBody.m_motion = bodyB.m_motion;
	hkShapeBufferStorage shapeBuffer;

	if (g_hkBvTreeAgentUpdateKeysInPlace)
	{
		hkContactMgr* mgr = m_contactMgr;
		hkArray<hkBvAgentEntryInfo>& partners = m_collisionPartners;
		hkShapeKey* hitBegin = hitList.m_data;
		hkShapeKey* hitEnd = hitList.m_data + hitList.m_size;

		{
			hkBvAgentEntryInfo* partnerEnd = partners.m_data + partners.m_size;
			hkShapeKey* hit = hitBegin;
			for (hkBvAgentEntryInfo* partner = partners.m_data; partner != partnerEnd; partner++)
			{
				if (hit != hitEnd && partner->m_key == *hit)
				{
					hit++;
					continue;
				}
				for (hit = hitBegin; hit != hitEnd; hit++)
				{
					if (partner->m_key == *hit)
						break;
				}
				if (hit != hitEnd)
				{
					hit++;
					continue;
				}
				partner->m_collisionAgent->cleanup();
				partners.m_size--;
				for (int i = int(partner - partners.m_data); i < partners.m_size; i++)
					partners.m_data[i] = partners.m_data[i + 1];
				partner--;
				partnerEnd--;
			}
		}

		if (hitList.m_size != partners.m_size)
		{
			hkBvAgentEntryInfo* partner = partners.m_data;
			hkBvAgentEntryInfo* partnerEnd = partners.m_data + partners.m_size;
			for (hkShapeKey* hit = hitBegin; hit != hitEnd; hit++, partner++)
			{
				if (partner != partnerEnd && partner->m_key == *hit)
					continue;

				int index = int(hit - hitBegin);
				int size = partners.m_size;
				int newSize = size + 1;
				int numToMove = size - index;
				if ((partners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) < newSize)
				{
					int cap = (partners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * 2;
					hkArrayUtil::_reserveExactly(&partners, (newSize < cap) ? cap : newSize, (int)sizeof(hkBvAgentEntryInfo));
				}
				partner = partners.m_data + index;
				for (int i = numToMove - 1; i >= 0; i--)
					partner[i + 1] = partner[i];
				partners.m_size = newSize;

				partner->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
				partner->m_key = *hit;
				partnerEnd = partners.m_data + partners.m_size;
			}
		}
	}
	else
	{
		if (hitList.m_size > 1)
			hkAlgorithm_quickSortRecursive(hitList.m_data, 0, hitList.m_size - 1, hkLessUint());

		hkContactMgr* mgr = m_contactMgr;
		hkBvAgentEntryInfo* partner = m_collisionPartners.m_data;
		hkBvAgentEntryInfo* partnerEnd = partner + m_collisionPartners.m_size;
		hkShapeKey* hit = hitList.m_data;
		hkShapeKey* hitEnd = hitList.m_data + hitList.m_size;

		hkLocalArray<hkBvAgentEntryInfo> newPartners(hitList.m_size);
		newPartners.setSize(hitList.m_size);
		hkBvAgentEntryInfo* out = newPartners.m_data;

		while (partner != partnerEnd)
		{
			if (hit == hitEnd)
			{
				for (; partner != partnerEnd; partner++)
				{
					if (partner->m_collisionAgent)
						partner->m_collisionAgent->cleanup();
				}
				break;
			}
			if (*hit == partner->m_key)
			{
				*out = *partner;
				out++;
				partner++;
				hit++;
			}
			else if (*hit < partner->m_key)
			{
				out->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
				out->m_key = *hit;
				out++;
				hit++;
			}
			else
			{
				if (partner->m_collisionAgent)
					partner->m_collisionAgent->cleanup();
				partner++;
			}
		}
		for (; hit != hitEnd; hit++)
		{
			out->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
			out->m_key = *hit;
			out++;
		}

		int n = newPartners.m_size;
		if ((m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) < n)
		{
			if (m_collisionPartners.m_capacityAndFlags >= 0)
				hkThreadMemoryInstance().deallocateChunk(m_collisionPartners.m_data,
					(m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * (int)sizeof(hkBvAgentEntryInfo), HK_MEMORY_CLASS_ARRAY);
			m_collisionPartners.m_data = (hkBvAgentEntryInfo*)hkThreadMemoryInstance().allocateChunk(n * (int)sizeof(hkBvAgentEntryInfo), HK_MEMORY_CLASS_ARRAY);
			m_collisionPartners.m_capacityAndFlags = (m_collisionPartners.m_capacityAndFlags & 0x40000000) | n;
		}
		m_collisionPartners.m_size = n;
		hkBvAgentEntryInfo* dst = m_collisionPartners.m_data;
		const hkBvAgentEntryInfo* src = newPartners.m_data;
		for (int i = n; i > 0; i--)
			*dst++ = *src++;
	}

	if (hitList.m_capacityAndFlags >= 0)
		hkThreadMemoryInstance().deallocateChunk(hitList.m_data, (hitList.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * (int)sizeof(hkShapeKey), HK_MEMORY_CLASS_ARRAY);
}

// (z * r.z + y * r.y) + x * r.x per column: the inlined hkVector4::setRotatedInverseDir order.
static inline void migRotateInverse(hkVector4& out, const hkTransform_s010e0000& t, hkX87Real x, hkX87Real y, hkX87Real z)
{
	out.x = (z * t.m_rot[0].z + y * t.m_rot[0].y) + x * t.m_rot[0].x;
	out.y = (z * t.m_rot[1].z + y * t.m_rot[1].y) + x * t.m_rot[1].x;
	out.z = (z * t.m_rot[2].z + y * t.m_rot[2].y) + x * t.m_rot[2].x;
}

struct hkCollisionQualityInfoView
{
	float m_keepContact, m_create4dContact, m_createContact, m_manifoldTimDistance;
	hkBool_s010e0000 m_useContinuousPhysics;
};
struct hkStepInfoView { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };

// @ 0x010e3430
void hkBvTreeAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                     const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& output)
{
	migTimerBeginList("LtBvTree", "QueryTree");

	hkInplaceArray<hkShapeKey, 128> hitList;
	hitList.m_data = hitList.m_storage;
	hitList.m_size = 0;
	hitList.m_capacityAndFlags = (int)0x80000080;

	const hkMotionState* msA = bodyA.m_motion;
	const hkMotionState* msB = bodyB.m_motion;
	hkTransform_s010e0000 bTa;
	bTa.setMulInverseMul(msB->m_transform, msA->m_transform);

	hkVector4 linearMotion;
	{
		const float deltaTime = ((const hkStepInfoView*)input.m_stepInfo)->m_deltaTime;
		const hkMotionState::hkSweptTransform& stA = msA->m_sweptTransform;
		const hkMotionState::hkSweptTransform& stB = msB->m_sweptTransform;
		hkX87Real dAx = (hkX87Real)stA.m_centerOfMass0.x - stA.m_centerOfMass1.x;
		hkX87Real dAy = (hkX87Real)stA.m_centerOfMass0.y - stA.m_centerOfMass1.y;
		float dAz = stA.m_centerOfMass0.z - stA.m_centerOfMass1.z;
		float dBx = stB.m_centerOfMass1.x - stB.m_centerOfMass0.x;
		float dBy = stB.m_centerOfMass1.y - stB.m_centerOfMass0.y;
		float dBz = stB.m_centerOfMass1.z - stB.m_centerOfMass0.z;
		hkX87Real fAx87 = (hkX87Real)deltaTime * stA.m_centerOfMass1.w;
		float fA = (float)fAx87;
		float mAx = (float)(fAx87 * dAx);
		hkX87Real mAy = dAy * fA;
		float mAz = dAz * fA;
		hkX87Real fBx87 = (hkX87Real)deltaTime * stB.m_centerOfMass1.w;
		float fB = (float)fBx87;
		float vx = (float)(fBx87 * dBx + mAx);
		hkX87Real vy = (hkX87Real)dBy * fB + mAy;
		hkX87Real vz = (hkX87Real)dBz * fB + mAz;
		migRotateInverse(linearMotion, msB->m_transform, vx, vy, vz);
		linearMotion.w = 0.0f;
	}

	hkAabb_s010e0000* cachedAabb = g_hkBvTreeAgentUseAabbCaching ? &m_cachedAabb : 0;

	hkAabb_s010e0000 aabb;
	hkVector4 diag;
	const hkCollisionQualityInfoView* quality = (const hkCollisionQualityInfoView*)input.m_collisionQualityInfo;
	if (!quality->m_useContinuousPhysics)
	{
		bodyA.m_shape->getAabb(bTa, input.m_tolerance * 0.5f, aabb);
		diag.x = aabb.m_max.x - aabb.m_min.x;
		diag.y = aabb.m_max.y - aabb.m_min.y;
		diag.z = aabb.m_max.z - aabb.m_min.z;
		diag.w = aabb.m_max.w - aabb.m_min.w;
	}
	else
	{
		float angularExtraB = msB->m_objectRadius * msB->m_deltaAngle.w * msB->m_deltaAngle.w;
		bodyA.m_shape->getAabb(bTa,
			(float)((((hkX87Real)msA->m_deltaAngle.w + msB->m_deltaAngle.w) * msA->m_objectRadius + angularExtraB) + (hkX87Real)input.m_tolerance * 0.5f), aabb);

		const hkMotionState* msB2 = bodyB.m_motion;
		hkX87Real radius = ((hkX87Real)input.m_tolerance * 0.5f + msA->m_objectRadius) + angularExtraB;
		hkVector4 center;
		migRotateInverse(center, msB2->m_transform,
		                 (hkX87Real)msA->m_sweptTransform.m_centerOfMass1.x - msB2->m_transform.m_trans.x,
		                 (hkX87Real)msA->m_sweptTransform.m_centerOfMass1.y - msB2->m_transform.m_trans.y,
		                 (hkX87Real)msA->m_sweptTransform.m_centerOfMass1.z - msB2->m_transform.m_trans.z);
		hkVector4 sphereMax, sphereMin;
		sphereMax.x = (float)(center.x + radius);
		sphereMax.y = (float)(center.y + radius);
		sphereMax.z = (float)(center.z + radius);
		sphereMax.w = (float)radius;
		sphereMin.x = (float)(center.x - radius);
		sphereMin.y = (float)(center.y - radius);
		sphereMin.z = (float)(center.z - radius);
		hkX87Real sphereMinW = -radius;
		if (!(aabb.m_min.x > sphereMin.x)) aabb.m_min.x = sphereMin.x;
		if (!(aabb.m_min.y > sphereMin.y)) aabb.m_min.y = sphereMin.y;
		if (!(aabb.m_min.z > sphereMin.z)) aabb.m_min.z = sphereMin.z;
		if (!(aabb.m_min.w > sphereMinW)) aabb.m_min.w = (float)sphereMinW;
		if (!(aabb.m_max.x < sphereMax.x)) aabb.m_max.x = sphereMax.x;
		if (!(aabb.m_max.y < sphereMax.y)) aabb.m_max.y = sphereMax.y;
		if (!(aabb.m_max.z < sphereMax.z)) aabb.m_max.z = sphereMax.z;
		if (!(aabb.m_max.w < sphereMax.w)) aabb.m_max.w = sphereMax.w;

		diag.x = aabb.m_max.x - aabb.m_min.x;
		diag.y = aabb.m_max.y - aabb.m_min.y;
		diag.z = aabb.m_max.z - aabb.m_min.z;
		diag.w = aabb.m_max.w - aabb.m_min.w;

		if (msB->m_deltaAngle.w > 0.0f)
		{
			hkX87Real dx = (hkX87Real)center.x - msB->m_sweptTransform.m_centerOfMassLocal.x;
			hkX87Real dy = (hkX87Real)center.y - msB->m_sweptTransform.m_centerOfMassLocal.y;
			hkX87Real dz = (hkX87Real)center.z - msB->m_sweptTransform.m_centerOfMassLocal.z;
			const hkVector4& w = msB->m_deltaAngle;
			float cx = (float)(dy * w.z - dz * w.y);
			float cy = (float)(dz * w.x - dx * w.z);
			hkX87Real cz = dx * w.y - dy * w.x;
			hkX87Real f = (hkX87Real)msB->m_sweptTransform.m_centerOfMass1.w * ((const hkStepInfoView*)input.m_stepInfo)->m_deltaTime;
			linearMotion.x = (float)(cx * f + linearMotion.x);
			linearMotion.y = (float)(cy * f + linearMotion.y);
			linearMotion.z = (float)(f * cz + linearMotion.z);
			linearMotion.w = (float)(f * 0.0f);
		}

		float minX = (0.0f < linearMotion.x) ? 0.0f : linearMotion.x;
		float minY = (0.0f < linearMotion.y) ? 0.0f : linearMotion.y;
		float minZ = (0.0f < linearMotion.z) ? 0.0f : linearMotion.z;
		float minW = (0.0f < linearMotion.w) ? 0.0f : linearMotion.w;
		float maxX = (0.0f > linearMotion.x) ? 0.0f : linearMotion.x;
		float maxY = (0.0f > linearMotion.y) ? 0.0f : linearMotion.y;
		float maxZ = (0.0f > linearMotion.z) ? 0.0f : linearMotion.z;
		float maxW = (0.0f > linearMotion.w) ? 0.0f : linearMotion.w;
		aabb.m_min.x = minX + aabb.m_min.x;
		aabb.m_min.y = minY + aabb.m_min.y;
		aabb.m_min.z = minZ + aabb.m_min.z;
		aabb.m_min.w = minW + aabb.m_min.w;
		aabb.m_max.x = maxX + aabb.m_max.x;
		aabb.m_max.y = maxY + aabb.m_max.y;
		aabb.m_max.z = maxZ + aabb.m_max.z;
		aabb.m_max.w = maxW + aabb.m_max.w;
	}

	if (cachedAabb)
	{
		int minMask = ((cachedAabb->m_min.x <= aabb.m_min.x) << 3) | ((cachedAabb->m_min.y <= aabb.m_min.y) << 2) |
		              ((cachedAabb->m_min.z <= aabb.m_min.z) << 1) | (cachedAabb->m_min.w <= aabb.m_min.w);
		int maxMask = ((aabb.m_max.x <= cachedAabb->m_max.x) << 3) | ((aabb.m_max.y <= cachedAabb->m_max.y) << 2) |
		              ((aabb.m_max.z <= cachedAabb->m_max.z) << 1) | (aabb.m_max.w <= cachedAabb->m_max.w);
		if ((minMask & maxMask & 0xe) != 0xe)
		{
			float minMx = (0.0f < linearMotion.x) ? 0.0f : linearMotion.x;
			float minMy = (0.0f < linearMotion.y) ? 0.0f : linearMotion.y;
			float minMz = (0.0f < linearMotion.z) ? 0.0f : linearMotion.z;
			float minMw = (0.0f < linearMotion.w) ? 0.0f : linearMotion.w;
			float maxMx = (0.0f > linearMotion.x) ? 0.0f : linearMotion.x;
			float maxMy = (0.0f > linearMotion.y) ? 0.0f : linearMotion.y;
			float maxMz = (0.0f > linearMotion.z) ? 0.0f : linearMotion.z;
			float maxMw = (0.0f > linearMotion.w) ? 0.0f : linearMotion.w;

			float halfTolerance = input.m_tolerance * 0.5f;
			aabb.m_min.x = aabb.m_min.x - halfTolerance;
			aabb.m_min.y = aabb.m_min.y - halfTolerance;
			aabb.m_min.z = aabb.m_min.z - halfTolerance;
			aabb.m_min.w = aabb.m_min.w - halfTolerance;
			aabb.m_max.x = aabb.m_max.x + halfTolerance;
			aabb.m_max.y = aabb.m_max.y + halfTolerance;
			aabb.m_max.z = aabb.m_max.z + halfTolerance;
			aabb.m_max.w = halfTolerance + aabb.m_max.w;

			hkVector4 growMin, growMax, limit;
			growMin.x = maxMx * -2.0f;
			growMin.y = maxMy * -2.0f;
			growMin.z = maxMz * -2.0f;
			growMin.w = maxMw * -2.0f;
			growMax.x = minMx * -2.0f;
			growMax.y = minMy * -2.0f;
			growMax.z = minMz * -2.0f;
			growMax.w = minMw * -2.0f;
			limit.x = diag.x * 0.4f;
			limit.y = diag.y * 0.4f;
			limit.z = diag.z * 0.4f;
			limit.w = diag.w * 0.4f;
			if (!(growMax.x < limit.x)) growMax.x = limit.x;
			if (!(growMax.y < limit.y)) growMax.y = limit.y;
			if (!(growMax.z < limit.z)) growMax.z = limit.z;
			if (!(growMax.w < limit.w)) growMax.w = limit.w;
			float negLimitX = -limit.x;
			float negLimitY = -limit.y;
			float negLimitZ = -limit.z;
			float negLimitW = -limit.w;
			if (!(growMin.x > negLimitX)) growMin.x = negLimitX;
			if (!(growMin.y > negLimitY)) growMin.y = negLimitY;
			if (!(growMin.z > negLimitZ)) growMin.z = negLimitZ;
			if (!(growMin.w > negLimitW)) growMin.w = negLimitW;

			aabb.m_min.x = growMin.x + aabb.m_min.x;  cachedAabb->m_min.x = aabb.m_min.x;
			aabb.m_min.y = growMin.y + aabb.m_min.y;  cachedAabb->m_min.y = aabb.m_min.y;
			aabb.m_min.z = growMin.z + aabb.m_min.z;  cachedAabb->m_min.z = aabb.m_min.z;
			aabb.m_min.w = growMin.w + aabb.m_min.w;  cachedAabb->m_min.w = aabb.m_min.w;
			aabb.m_max.x = growMax.x + aabb.m_max.x;  cachedAabb->m_max.x = aabb.m_max.x;
			aabb.m_max.y = growMax.y + aabb.m_max.y;  cachedAabb->m_max.y = aabb.m_max.y;
			aabb.m_max.z = growMax.z + aabb.m_max.z;  cachedAabb->m_max.z = aabb.m_max.z;
			aabb.m_max.w = growMax.w + aabb.m_max.w;  cachedAabb->m_max.w = aabb.m_max.w;
		}
	}

	{
		((const hkBvTreeShapeQuery*)bodyB.m_shape)->queryAabb(aabb, hitList);

		const hkShapeCollection* collection = ((const hkBvTreeShapeQuery*)bodyB.m_shape)->m_shapeCollection;
		hkCdBody_s010e0000 childBody;
		childBody.m_parent = &bodyB;
		childBody.m_motion = bodyB.m_motion;
		hkShapeBufferStorage shapeBuffer;

		if (g_hkBvTreeAgentUpdateKeysInPlace)
		{
			hkContactMgr* mgr = m_contactMgr;
			hkArray<hkBvAgentEntryInfo>& partners = m_collisionPartners;
			hkShapeKey* hitBegin = hitList.m_data;
			hkShapeKey* hitEnd = hitList.m_data + hitList.m_size;

			{
				hkBvAgentEntryInfo* partnerEnd = partners.m_data + partners.m_size;
				hkShapeKey* hit = hitBegin;
				for (hkBvAgentEntryInfo* partner = partners.m_data; partner != partnerEnd; partner++)
				{
					if (hit != hitEnd && partner->m_key == *hit)
					{
						hit++;
						continue;
					}
					for (hit = hitBegin; hit != hitEnd; hit++)
					{
						if (partner->m_key == *hit)
							break;
					}
					if (hit != hitEnd)
					{
						hit++;
						continue;
					}
					partner->m_collisionAgent->cleanup();
					partners.m_size--;
					for (int i = int(partner - partners.m_data); i < partners.m_size; i++)
						partners.m_data[i] = partners.m_data[i + 1];
					partner--;
					partnerEnd--;
				}
			}

			if (hitList.m_size != partners.m_size)
			{
				hkBvAgentEntryInfo* partner = partners.m_data;
				hkBvAgentEntryInfo* partnerEnd = partners.m_data + partners.m_size;
				for (hkShapeKey* hit = hitBegin; hit != hitEnd; hit++, partner++)
				{
					if (partner != partnerEnd && partner->m_key == *hit)
						continue;

					int index = int(hit - hitBegin);
					int size = partners.m_size;
					int newSize = size + 1;
					int numToMove = size - index;
					if ((partners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) < newSize)
					{
						int cap = (partners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * 2;
						hkArrayUtil::_reserveExactly(&partners, (newSize < cap) ? cap : newSize, (int)sizeof(hkBvAgentEntryInfo));
					}
					partner = partners.m_data + index;
					for (int i = numToMove - 1; i >= 0; i--)
						partner[i + 1] = partner[i];
					partners.m_size = newSize;

					partner->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
					partner->m_key = *hit;
					partnerEnd = partners.m_data + partners.m_size;
				}
			}
		}
		else
		{
			if (hitList.m_size > 1)
				hkAlgorithm_quickSortRecursive(hitList.m_data, 0, hitList.m_size - 1, hkLessUint());

			hkContactMgr* mgr = m_contactMgr;
			hkBvAgentEntryInfo* partner = m_collisionPartners.m_data;
			hkBvAgentEntryInfo* partnerEnd = partner + m_collisionPartners.m_size;
			hkShapeKey* hit = hitList.m_data;
			hkShapeKey* hitEnd = hitList.m_data + hitList.m_size;

			hkLocalArray<hkBvAgentEntryInfo> newPartners(hitList.m_size);
			newPartners.setSize(hitList.m_size);
			hkBvAgentEntryInfo* out = newPartners.m_data;

			while (partner != partnerEnd)
			{
				if (hit == hitEnd)
				{
					for (; partner != partnerEnd; partner++)
					{
						if (partner->m_collisionAgent)
							partner->m_collisionAgent->cleanup();
					}
					break;
				}
				if (*hit == partner->m_key)
				{
					*out = *partner;
					out++;
					partner++;
					hit++;
				}
				else if (*hit < partner->m_key)
				{
					out->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
					out->m_key = *hit;
					out++;
					hit++;
				}
				else
				{
					if (partner->m_collisionAgent)
						partner->m_collisionAgent->cleanup();
					partner++;
				}
			}
			for (; hit != hitEnd; hit++)
			{
				out->m_collisionAgent = migCreatePartnerAgent(bodyA, bodyB, input, collection, *hit, childBody, shapeBuffer, mgr);
				out->m_key = *hit;
				out++;
			}

			int n = newPartners.m_size;
			if ((m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) < n)
			{
				if (m_collisionPartners.m_capacityAndFlags >= 0)
					hkThreadMemoryInstance().deallocateChunk(m_collisionPartners.m_data,
						(m_collisionPartners.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * (int)sizeof(hkBvAgentEntryInfo), HK_MEMORY_CLASS_ARRAY);
				m_collisionPartners.m_data = (hkBvAgentEntryInfo*)hkThreadMemoryInstance().allocateChunk(n * (int)sizeof(hkBvAgentEntryInfo), HK_MEMORY_CLASS_ARRAY);
				m_collisionPartners.m_capacityAndFlags = (m_collisionPartners.m_capacityAndFlags & 0x40000000) | n;
			}
			m_collisionPartners.m_size = n;
			hkBvAgentEntryInfo* dst = m_collisionPartners.m_data;
			const hkBvAgentEntryInfo* src = newPartners.m_data;
			for (int i = n; i > 0; i--)
				*dst++ = *src++;
		}
	}

	if (hitList.m_capacityAndFlags >= 0)
		hkThreadMemoryInstance().deallocateChunk(hitList.m_data, (hitList.m_capacityAndFlags & HK_ARRAY_CAPACITY_MASK) * (int)sizeof(hkShapeKey), HK_MEMORY_CLASS_ARRAY);

	{
		hkBvAgentEntryInfo* partner = m_collisionPartners.m_data;
		hkBvAgentEntryInfo* partnerEnd = partner + m_collisionPartners.m_size;
		hkCdBody_s010e0000 childBody;
		childBody.m_parent = &bodyB;
		childBody.m_motion = bodyB.m_motion;
		HK_TIMER_COMMAND("StNarrowPhase");
		const hkShapeCollection* collection = ((const hkBvTreeShapeQuery*)bodyB.m_shape)->m_shapeCollection;
		for (; partner != partnerEnd; partner++)
		{
			hkShapeBufferStorage shapeBuffer;
			childBody.m_shape = collection->getChildShape(partner->m_key, (hkShapeBuffer*)&shapeBuffer);
			childBody.m_shapeKey = partner->m_key;
			partner->m_collisionAgent->processCollision(bodyA, childBody, input, output);
		}
	}
	HK_TIMER_COMMAND(hkTimerEndTag);
}

// ===================================================================================================================
// slice s010e4840: hkBvTreeAgent traversal, static key gathering, factories and dispatcher registration
// ===================================================================================================================

enum { HK_SHAPE_ALL_TYPE_010e4840 = -1, HK_SHAPE_BV_TYPE_010e4840 = 3 };

// The shared hkShapeCollection declares slot 9 as getNextKey(unsigned int); the BV-tree traversal needs the
// slice's two-argument (aabb, keys) spelling at the same vtable slot (+0x24).  Call it through the slot directly
// rather than changing the shared class layout, which would move every existing byte-exact caller.
static __forceinline void migShapeCollectKeys(hkShapeCollection* collection, const hkAabb_s010e0000& aabb, hkArray<unsigned int>& keys)
{
#pragma warning(disable:4234)
	typedef void (__thiscall *Slot9)(void*, const hkAabb_s010e0000&, hkArray<unsigned int>&);
	Slot9 fn = (Slot9)(((void**)*(void**)collection)[9]);
	fn(collection, aabb, keys);
#pragma warning(default:4234)
}
void HK_CALL hkShapeCollectionAgent_flippedStaticLinearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&,
                                                            hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);   // 0x010CDB20

// @ 0x010e49c0
void HK_CALL migBvTreeStaticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input,
                                       hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN_BVTREE();

	hkAabb_s010e0000 aabb;
	hkBvTreeAgent::calcAabbLinearCast(bodyA, bodyB, input, aabb);

	hkInplaceArray<unsigned int, 128> keys;
	keys.m_data = keys.m_storage;
	keys.m_size = 0;
	keys.m_capacityAndFlags = (int)0x80000080;

	const hkBvTreeShapeQuery* bvTree = static_cast<const hkBvTreeShapeQuery*>(bodyB.m_shape);
	bvTree->queryAabb(aabb, keys);

	HK_TIMER_COMMAND("StNarrowPhase");

	const int typeA = bodyA.m_shape->getType();
	const hkShapeKey* key = keys.m_data;
	const hkShapeKey* const keyEnd = key + keys.m_size;
	const hkShapeCollection* collection = bvTree->m_shapeCollection;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyB;
	childBody.m_motion = bodyB.m_motion;
	hkShapeBuffer shapeBuffer;
	for (; key != keyEnd; key++)
	{
		if (((const hkShapeCollectionFilterView*)input.m_filter)->isCollisionEnabled(input, bodyA, bodyB, *collection, *key))
		{
			const hkShape_s010e0000* child = collection->getChildShape(*key, &shapeBuffer);
			const hkShapeKey childKey = *key;
			childBody.m_shape = child;
			childBody.m_shapeKey = childKey;
			const int typeB = child->getType();
			const hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
			dispatcher->m_agent2Func[dispatcher->m_agent2Types[typeA][typeB]].m_linearCastFunc(bodyA, childBody, input, castCollector, startCollector);
		}
	}
	HK_TIMER_END();

	if ((keys.m_capacityAndFlags & 0x80000000) == 0)
		getThreadMemory()->deallocateChunk(keys.m_data, keys.getCapacity() * 4, HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e4d50
void HK_CALL migBvTreeStaticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input,
                                             hkCdPointCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN_BVTREE();

	hkTransform_s010e0000 bodyBToA;
	bodyBToA.setMulInverseMul(bodyB.m_motion->m_transform, bodyA.m_motion->m_transform);
	hkAabb_s010e0000 aabb;
	bodyA.m_shape->getAabb(bodyBToA, input.m_tolerance, aabb);

	hkInplaceArray<unsigned int, 128> keys;
	keys.m_data = keys.m_storage;
	keys.m_size = 0;
	keys.m_capacityAndFlags = (int)0x80000080;

	const hkBvTreeShapeQuery* bvTree = static_cast<const hkBvTreeShapeQuery*>(bodyB.m_shape);
	bvTree->queryAabb(aabb, keys);

	HK_TIMER_COMMAND("StNarrowPhase");

	const int typeA = bodyA.m_shape->getType();
	const hkShapeKey* key = keys.m_data;
	const hkShapeKey* const keyEnd = key + keys.m_size;
	const hkShapeCollection* collection = bvTree->m_shapeCollection;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyB;
	childBody.m_motion = bodyB.m_motion;
	hkShapeBuffer shapeBuffer;
	for (; key != keyEnd; key++)
	{
		if (((const hkShapeCollectionFilterView*)input.m_filter)->isCollisionEnabled(input, bodyA, bodyB, *collection, *key))
		{
			const hkShape_s010e0000* child = collection->getChildShape(*key, &shapeBuffer);
			const hkShapeKey childKey = *key;
			childBody.m_shape = child;
			childBody.m_shapeKey = childKey;
			const int typeB = child->getType();
			const hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
			dispatcher->m_agent2Func[dispatcher->m_agent2Types[typeA][typeB]].m_getClosestPointFunc(bodyA, childBody, input, collector);
		}
	}
	HK_TIMER_END();

	if ((keys.m_capacityAndFlags & 0x80000000) == 0)
		getThreadMemory()->deallocateChunk(keys.m_data, keys.getCapacity() * 4, HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e5130
void HK_CALL migBvTreeStaticGetPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input,
                                            hkCdBodyPairCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN_BVTREE();

	hkTransform_s010e0000 bodyBToA;
	bodyBToA.setMulInverseMul(bodyB.m_motion->m_transform, bodyA.m_motion->m_transform);
	hkAabb_s010e0000 aabb;
	bodyA.m_shape->getAabb(bodyBToA, input.m_tolerance, aabb);

	hkInplaceArray<unsigned int, 128> keys;
	keys.m_data = keys.m_storage;
	keys.m_size = 0;
	keys.m_capacityAndFlags = (int)0x80000080;

	const hkBvTreeShapeQuery* bvTree = static_cast<const hkBvTreeShapeQuery*>(bodyB.m_shape);
	bvTree->queryAabb(aabb, keys);

	HK_TIMER_COMMAND("StNarrowPhase");

	const int typeA = bodyA.m_shape->getType();
	const hkShapeKey* key = keys.m_data;
	const hkShapeKey* const keyEnd = key + keys.m_size;
	const hkShapeCollection* collection = bvTree->m_shapeCollection;
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyB;
	childBody.m_motion = bodyB.m_motion;
	hkShapeBuffer shapeBuffer;
	for (; key != keyEnd; key++)
	{
		if (((const hkShapeCollectionFilterView*)input.m_filter)->isCollisionEnabled(input, bodyA, bodyB, *collection, *key))
		{
			const hkShape_s010e0000* child = collection->getChildShape(*key, &shapeBuffer);
			const hkShapeKey childKey = *key;
			childBody.m_shape = child;
			childBody.m_shapeKey = childKey;
			const int typeB = child->getType();
			const hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
			dispatcher->m_agent2Func[dispatcher->m_agent2Types[typeA][typeB]].m_getPenetrationsFunc(bodyA, childBody, input, collector);
			if (collector.m_earlyOut)
				break;
		}
	}
	HK_TIMER_END();

	if ((keys.m_capacityAndFlags & 0x80000000) == 0)
		getThreadMemory()->deallocateChunk(keys.m_data, keys.getCapacity() * 4, HK_MEMORY_CLASS_ARRAY);
}

// @ 0x010e4840
void hkBvTreeAgent::linearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input,
                               hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN_BVTREE();
	((hkBvTreeAgentPrepare*)this)->prepareCollisionPartnersLinearCast(bodyA, bodyB, input);
	HK_TIMER_COMMAND("StNarrowPhase");

	hkBvAgentEntryInfo* entry = EntriesBegin(m_collisionPartners);
	hkBvAgentEntryInfo* entryEnd = EntriesEnd(m_collisionPartners);
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyB;
	childBody.m_motion = bodyB.m_motion;
	const hkShapeCollection* container = static_cast<const hkBvTreeShape*>(bodyB.m_shape)->m_shapeCollection;
	__declspec(align(16)) hkShapeBuffer shapeBuffer;
	while (entry != entryEnd)
	{
		const hkShape_s010e0000* child = container->getChildShape(entry->m_key, &shapeBuffer);
		hkShapeKey key = entry->m_key;
		childBody.m_shape = child;
		childBody.m_shapeKey = key;
		entry->m_collisionAgent->linearCast(bodyA, childBody, input, castCollector, startCollector);
		++entry;
	}
	HK_TIMER_END();
}

// @ 0x010e4be0
void hkBvTreeAgent::getClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input,
                                     hkCdPointCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN_BVTREE();
	((hkBvTreeAgentPrepare*)this)->prepareCollisionPartners(bodyA, bodyB, input);
	HK_TIMER_COMMAND("StNarrowPhase");

	hkBvAgentEntryInfo* entry = EntriesBegin(m_collisionPartners);
	hkBvAgentEntryInfo* entryEnd = EntriesEnd(m_collisionPartners);
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyB;
	childBody.m_motion = bodyB.m_motion;
	const hkShapeCollection* container = static_cast<const hkBvTreeShape*>(bodyB.m_shape)->m_shapeCollection;
	__declspec(align(16)) hkShapeBuffer shapeBuffer;
	while (entry != entryEnd)
	{
		const hkShape_s010e0000* child = container->getChildShape(entry->m_key, &shapeBuffer);
		hkShapeKey key = entry->m_key;
		childBody.m_shape = child;
		childBody.m_shapeKey = key;
		entry->m_collisionAgent->getClosestPoints(bodyA, childBody, input, collector);
		++entry;
	}
	HK_TIMER_END();
}

// @ 0x010e4fb0
void hkBvTreeAgent::getPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input,
                                    hkCdBodyPairCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN_BVTREE();
	((hkBvTreeAgentPrepare*)this)->prepareCollisionPartners(bodyA, bodyB, input);
	HK_TIMER_COMMAND("StNarrowPhase");

	hkBvAgentEntryInfo* entry = EntriesBegin(m_collisionPartners);
	hkBvAgentEntryInfo* entryEnd = EntriesEnd(m_collisionPartners);
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyB;
	childBody.m_motion = bodyB.m_motion;
	const hkShapeCollection* container = static_cast<const hkBvTreeShape*>(bodyB.m_shape)->m_shapeCollection;
	__declspec(align(16)) hkShapeBuffer shapeBuffer;
	while (entry != entryEnd)
	{
		const hkShape_s010e0000* child = container->getChildShape(entry->m_key, &shapeBuffer);
		hkShapeKey key = entry->m_key;
		childBody.m_shape = child;
		childBody.m_shapeKey = key;
		entry->m_collisionAgent->getPenetrations(bodyA, childBody, input, collector);
		if (collector.m_earlyOut)
			break;
		++entry;
	}
	HK_TIMER_END();
}

// @ 0x010e5390
template void hkSymmetricAgent<hkMoppAgent>::getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&,
                                                              hkCdPointCollector_s010e0000&);

// @ 0x010e53d0 ?processCollision@?$hkSymmetricAgent@VhkMoppAgent@@@@UAEXABVhkCdBody_s010e0000@@0ABUhkProcessCollisionInput_s010e0000@@AAUhkProcessCollisionOutput@@@Z
template void hkSymmetricAgent<hkMoppAgent>::processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&,
                                                              hkProcessCollisionOutput&);

// @ 0x010e5450
hkCollisionAgent* hkBvTreeAgent::createBvTreeShapeAgent(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&,
                                                        hkContactMgr* mgr)
{
	// The binary builds the hkSymmetricAgent<hkMoppAgent> here with its constructor inlined: the vtable
	// (0x014A4E0C) and every member are written straight into the freshly allocated chunk, the vtable last.
	return new hkSymmetricAgent<hkMoppAgent>(mgr, hkBvTreeAgent::InlineInit());
}

// @ 0x010e54b0
hkCollisionAgent* hkBvTreeAgent::createBvBvAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000&,
                                                 hkContactMgr* mgr)
{
	const hkMotionState* motionA = a.m_motion;
	const hkMotionState* motionB = b.m_motion;
	if (motionA->m_objectRadius < motionB->m_objectRadius)
		return new hkBvTreeAgent(mgr);
	return new hkSymmetricAgent<hkMoppAgent>(mgr, hkBvTreeAgent::InlineInit());
}

// @ 0x010e5540
void hkBvTreeAgent_registerBvTreeAgents(hkCollisionDispatcher_s010e0000* dispatcher)
{
	{
		hkAgentFuncsLocal local;
		hkAgentFuncs& funcs = local.m_funcs;
		funcs.m_createFunc = hkBvTreeAgent::createBvTreeShapeAgent;
		funcs.m_getPenetrationsFunc = hkBvTreeAgent_flippedStaticGetPenetrations;
		funcs.m_getClosestPointFunc = hkBvTreeAgent_flippedStaticGetClosestPoints;
		funcs.m_linearCastFunc = hkShapeCollectionAgent_flippedStaticLinearCast;
		funcs.m_isFlipped = hkBool_s010e0000(true);
		funcs.m_isPredictive = hkBool_s010e0000(true);
		dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TYPE_010e4840, HK_SHAPE_ALL_TYPE_010e4840);
	}
	{
		hkAgentFuncsLocal local;
		hkAgentFuncs& funcs = local.m_funcs;
		funcs.m_createFunc = hkBvTreeAgent::createShapeBvAgent;
		funcs.m_getPenetrationsFunc = migBvTreeStaticGetPenetrations;
		funcs.m_getClosestPointFunc = migBvTreeStaticGetClosestPoints;
		funcs.m_linearCastFunc = migBvTreeStaticLinearCast;
		funcs.m_isFlipped = hkBool_s010e0000(false);
		funcs.m_isPredictive = hkBool_s010e0000(true);
		dispatcher->registerCollisionAgent(funcs, HK_SHAPE_ALL_TYPE_010e4840, HK_SHAPE_BV_TYPE_010e4840);
	}
	{
		hkAgentFuncsLocal local;
		hkAgentFuncs& funcs = local.m_funcs;
		funcs.m_createFunc = hkBvTreeAgent::createBvBvAgent;
		funcs.m_getPenetrationsFunc = migBvTreeStaticGetPenetrations;
		funcs.m_getClosestPointFunc = migBvTreeStaticGetClosestPoints;
		funcs.m_linearCastFunc = migBvTreeStaticLinearCast;
		funcs.m_isFlipped = hkBool_s010e0000(false);
		funcs.m_isPredictive = hkBool_s010e0000(true);
		dispatcher->registerCollisionAgent(funcs, HK_SHAPE_BV_TYPE_010e4840, HK_SHAPE_BV_TYPE_010e4840);
	}
}

// @ 0x010e5600
void hkShapeCollectionAgent::cleanup()
{
	for (int i = 0; i < m_agents.m_size; ++i)
		m_agents.m_data[i].m_agent->cleanup();
	delete this;
}

// ===================================================================================================================
// slice s010e5630: hkMultiSphereAgent entry points.
// ===================================================================================================================

#pragma warning(disable:4234)  // __thiscall on function-pointer casts is a VC71 future-reserved keyword

// The multi-sphere agent treats each sphere of the shape as a child body with its own translation.
struct __declspec(align(16)) hkVector4_ms { float x, y, z, w; };
struct hkTransform_ms {
    hkVector4_ms m_col0, m_col1, m_col2, m_translation;
};
struct hkMotionState_ms {
    hkTransform_ms m_transform;
    hkVector4_ms m_sweep[7];
    hkMotionState_ms() {}
    hkMotionState_ms& operator=(const hkMotionState_ms& other);   // 0x010df5d0
};
struct hkSphereShape_s010c3770 {
    void* m_vtbl;
    int m_memSizeAndFlags;
    int m_userData;
    float m_radius;
    hkSphereShape_s010c3770(float radius);                               // 0x010c3770
};
struct hkMultiSphereShape_ms {
    int m_header[4];
    hkVector4_ms m_spheres[1];
};
struct hkCdBody_ms {
    const void* m_shape;
    int m_shapeKey;
    const hkMotionState_ms* m_motion;
    const hkCdBody_ms* m_parent;
};
struct hkCollisionAgent_ms {
    virtual void v0();
    virtual void v1();
    virtual void getPenetrations(const hkCdBody_ms& a, const hkCdBody_ms& b, const void* input, void* collector);
    virtual void getClosestPoints(const hkCdBody_ms& a, const hkCdBody_ms& b, const void* input, void* collector);
    virtual void linearCast(const hkCdBody_ms& a, const hkCdBody_ms& b, const void* input, void* collector, void* startCollector);
    virtual void processCollision(const hkCdBody_ms& a, const hkCdBody_ms& b, const void* input, void* output);
};
struct hkMultiSphereChild_ms {
    int m_key;
    hkCollisionAgent_ms* m_agent;
};
struct hkMultiSphereAgent_ms {
    int m_header[3];
    hkMultiSphereChild_ms* m_child;
    int m_numSpheres;
    void processCollision(const hkCdBody_ms& bodyA, const hkCdBody_ms& bodyB, const void* input, void* output);
};
static __forceinline void hkRotatedDir_ms(hkVector4_ms& r, const hkTransform_ms& m, const hkVector4_ms& v)
{
    const float x = v.x, y = v.y, z = v.z;
    r.x = m.m_col2.x * z + m.m_col1.x * y + m.m_col0.x * x;
    r.y = m.m_col2.y * z + m.m_col1.y * y + m.m_col0.y * x;
    r.z = m.m_col2.z * z + m.m_col1.z * y + m.m_col0.z * x;
}
static __forceinline void hkAddPos_ms(hkVector4_ms& d, const hkVector4_ms& a, const hkVector4_ms& b)
{
    d.x = a.x + b.x;
    d.y = a.y + b.y;
    d.z = a.z + b.z;
    d.w = b.w;
}
static __forceinline void hkTimerMark_ms(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        unsigned* entry = (unsigned*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        entry[0] = (unsigned)name;
        { volatile uint32_t ticks = HK_READ_TICKS(); entry[1] = ticks; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, entry + 3);
    }
}
struct hkCollector_ms { void* m_vtbl; bool m_earlyOut; };
// @ 0x010e5630
void hkMultiSphereAgent_ms::processCollision(const hkCdBody_ms& bodyA, const hkCdBody_ms& bodyB, const void* input, void* output)
{
    hkTimerMark_ms("TtMultiSphere");
    const hkMultiSphereShape_ms* shape = (const hkMultiSphereShape_ms*)bodyA.m_shape;
    hkMotionState_ms motion;
    motion = *bodyA.m_motion;
    hkSphereShape_s010c3770 sphere(0.0f);
    hkCdBody_ms childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = &motion;
    const hkMultiSphereChild_ms* child = m_child;
    for (int i = m_numSpheres - 1; i >= 0; ++child, --i)
    {
        hkVector4_ms r;
        const hkVector4_ms& s = shape->m_spheres[child->m_key];
        hkRotatedDir_ms(r, motion.m_transform, s);
        hkAddPos_ms(motion.m_transform.m_translation, r, bodyA.m_motion->m_transform.m_translation);
        hkAddPos_ms(motion.m_sweep[0], r, bodyA.m_motion->m_sweep[0]);
        hkAddPos_ms(motion.m_sweep[1], r, bodyA.m_motion->m_sweep[1]);
        sphere.m_radius = s.w;
        childBody.m_shape = &sphere;
        childBody.m_shapeKey = i;
        child->m_agent->processCollision(childBody, bodyB, input, output);
    }
    hkTimerMark_ms("Et");
}

// @ 0x010e5850
void hkMultiSphereAgent::getClosestPoints(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
    const hkMultiSphereAgent_ms& self = (const hkMultiSphereAgent_ms&)*this;
    const hkCdBody_ms& bodyA = (const hkCdBody_ms&)a;
    const hkCdBody_ms& bodyB = (const hkCdBody_ms&)b;
    hkTimerMark_ms("TtMultiSphere");
    const hkMultiSphereShape_ms* shape = (const hkMultiSphereShape_ms*)bodyA.m_shape;
    hkMotionState_ms motion;
    motion = *bodyA.m_motion;
    hkSphereShape_s010c3770 sphere(0.0f);
    hkCdBody_ms childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = &motion;
    const hkMultiSphereChild_ms* child = self.m_child;
    for (int i = self.m_numSpheres - 1; i >= 0; ++child, --i)
    {
        hkVector4_ms r;
        const hkVector4_ms& s = shape->m_spheres[child->m_key];
        hkRotatedDir_ms(r, motion.m_transform, s);
        hkAddPos_ms(motion.m_transform.m_translation, r, bodyA.m_motion->m_transform.m_translation);
        sphere.m_radius = s.w;
        childBody.m_shape = &sphere;
        childBody.m_shapeKey = i;
        child->m_agent->getClosestPoints(childBody, bodyB, &input, &collector);
    }
    hkTimerMark_ms("Et");
}

// @ 0x010e5bf0
void hkMultiSphereAgent::linearCast(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* startCollector)
{
    const hkMultiSphereAgent_ms& self = (const hkMultiSphereAgent_ms&)*this;
    const hkCdBody_ms& bodyA = (const hkCdBody_ms&)a;
    const hkCdBody_ms& bodyB = (const hkCdBody_ms&)b;
    hkTimerMark_ms("TtMultiSphere");
    const hkMultiSphereShape_ms* shape = (const hkMultiSphereShape_ms*)bodyA.m_shape;
    hkMotionState_ms motion;
    motion = *bodyA.m_motion;
    hkSphereShape_s010c3770 sphere(0.0f);
    hkCdBody_ms childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = &motion;
    const hkMultiSphereChild_ms* child = self.m_child;
    for (int i = self.m_numSpheres - 1; i >= 0; --i)
    {
        hkVector4_ms r;
        hkRotatedDir_ms(r, motion.m_transform, shape->m_spheres[i]);
        hkAddPos_ms(motion.m_transform.m_translation, r, bodyA.m_motion->m_transform.m_translation);
        sphere.m_radius = shape->m_spheres[i].w;
        childBody.m_shape = &sphere;
        childBody.m_shapeKey = i;
        child->m_agent->linearCast(childBody, bodyB, &input, &collector, startCollector);
    }
    hkTimerMark_ms("Et");
}

// @ 0x010e5fd0
void hkMultiSphereAgent::getPenetrations(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
    const hkMultiSphereAgent_ms& self = (const hkMultiSphereAgent_ms&)*this;
    const hkCdBody_ms& bodyA = (const hkCdBody_ms&)a;
    const hkCdBody_ms& bodyB = (const hkCdBody_ms&)b;
    hkTimerMark_ms("TtMultiSphere");
    const hkMultiSphereShape_ms* shape = (const hkMultiSphereShape_ms*)bodyA.m_shape;
    hkMotionState_ms motion;
    motion = *bodyA.m_motion;
    hkSphereShape_s010c3770 sphere(0.0f);
    hkCdBody_ms childBody;
    childBody.m_parent = &bodyA;
    childBody.m_motion = &motion;
    const hkMultiSphereChild_ms* child = self.m_child;
    for (int i = self.m_numSpheres - 1; i >= 0; ++child, --i)
    {
        hkVector4_ms r;
        const hkVector4_ms& s = shape->m_spheres[child->m_key];
        hkRotatedDir_ms(r, motion.m_transform, s);
        hkAddPos_ms(motion.m_transform.m_translation, r, bodyA.m_motion->m_transform.m_translation);
        sphere.m_radius = s.w;
        childBody.m_shape = &sphere;
        childBody.m_shapeKey = i;
        child->m_agent->getPenetrations(childBody, bodyB, &input, &collector);
        if (((const hkCollector_ms*)&collector)->m_earlyOut)
            break;
    }
    hkTimerMark_ms("Et");
}

static __forceinline void setRotatedDir_s010e5a00(hkVector4& out, const hkTransform_s010e0000& t, const hkVector4& pos)
{
	const float x = pos.x, y = pos.y, z = pos.z;
	out.x = t.m_rot[2].x * z + t.m_rot[1].x * y + t.m_rot[0].x * x;
	out.y = t.m_rot[2].y * z + t.m_rot[1].y * y + t.m_rot[0].y * x;
	float rz = t.m_rot[0].z * x;
	rz += t.m_rot[2].z * z;
	rz += t.m_rot[1].z * y;
	out.z = rz;
}
static __forceinline void setAdd_s010e5a00(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.x + b.x;
	out.y = a.y + b.y;
	out.z = a.z + b.z;
	out.w = b.w;
}
// @ 0x010e5a00
void migMultiSphereStaticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                          const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TtMultiSphere");
	const hkMultiSphereShapeView* shape = (const hkMultiSphereShapeView*)bodyA.m_shape;
	hkMotionState motion;
	motion = *bodyA.m_motion;
	hkSphereShape sphere(0.0f);
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = &motion;
	const int typeB = bodyB.m_shape->getType();
	for (int i = 0; i < shape->m_numSpheres; ++i)
	{
		hkVector4 rotated;
		setRotatedDir_s010e5a00(rotated, motion.m_transform, shape->m_spheres[i]);
		setAdd_s010e5a00(motion.m_transform.m_trans, rotated, bodyA.m_motion->m_transform.m_trans);
		sphere.m_radius = shape->m_spheres[i].w;
		childBody.m_shape = &sphere;
		childBody.m_shapeKey = i;
		const int typeA = sphere.getType();
		input.m_dispatcher->m_agent2Func[input.m_dispatcher->m_agent2Types[typeA][typeB]].m_getClosestPointFunc(childBody, bodyB, input, collector);
	}
	HK_TIMER_END();
}

static __forceinline void migRotateSphereCentre(hkVector4& out, const hkTransform_s010e0000& t, const hkVector4& v)
{
	const float x = v.x;
	const float y = v.y;
	const float z = v.z;
	out.x = t.m_rot[2].x * z + t.m_rot[1].x * y + t.m_rot[0].x * x;
	out.y = t.m_rot[2].y * z + t.m_rot[1].y * y + t.m_rot[0].y * x;
	out.z = t.m_rot[1].z * y;
	out.z += t.m_rot[0].z * x;
	out.z += t.m_rot[2].z * z;
}
// @ 0x010e5dd0
void migMultiSphereStaticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                    const hkLinearCastCollisionInput& input, hkCdPointCollector_s010e0000& collector,
                                    hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN("TtMultiSphere");
	const hkMultiSphereShapeView* multiSphere = (const hkMultiSphereShapeView*)bodyA.m_shape;
	hkMotionState motion;
	motion = *bodyA.m_motion;
	hkSphereShape sphere(0.0f);
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = &motion;
	int typeB = bodyB.m_shape->getType();
	for (int i = 0; i < multiSphere->m_numSpheres; ++i)
	{
		hkVector4 offset;
		migRotateSphereCentre(offset, motion.m_transform, multiSphere->m_spheres[i]);
		const hkMotionState* motionA = bodyA.m_motion;
		const hkVector4& base = motionA->m_transform.m_trans;
		motion.m_transform.m_trans.x = offset.x + base.x;
		motion.m_transform.m_trans.y = offset.y + base.y;
		motion.m_transform.m_trans.z = offset.z + base.z;
		motion.m_transform.m_trans.w = base.w;
		sphere.m_radius = multiSphere->m_spheres[i].w;
		childBody.m_shape = &sphere;
		childBody.m_shapeKey = (uint32_t)i;
		const int typeA = sphere.getType();
		hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
		uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
		dispatcher->m_agent2Func[agentType].m_linearCastFunc(childBody, bodyB, input, collector, startCollector);
	}
	HK_TIMER_END();
}

// @ 0x010e61a0
void migMultiSphereStaticGetPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                         const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TtMultiSphere");
	const hkMultiSphereShapeView* multiSphere = (const hkMultiSphereShapeView*)bodyA.m_shape;
	hkMotionState motion;
	motion = *bodyA.m_motion;
	hkSphereShape sphere(0.0f);
	hkCdBody_s010e0000 childBody;
	childBody.m_parent = &bodyA;
	childBody.m_motion = &motion;
	const int typeB = bodyB.m_shape->getType();
	for (int i = 0; i < multiSphere->m_numSpheres; ++i)
	{
		hkVector4 offset;
		migRotateSphereCentre(offset, motion.m_transform, multiSphere->m_spheres[i]);
		setAdd_s010e5a00(motion.m_transform.m_trans, offset, bodyA.m_motion->m_transform.m_trans);
		sphere.m_radius = multiSphere->m_spheres[i].w;
		childBody.m_shape = &sphere;
		childBody.m_shapeKey = i;
		const int typeA = sphere.getType();
		hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
		uint8_t agentType = dispatcher->m_agent2Types[typeA][typeB];
		dispatcher->m_agent2Func[agentType].m_getPenetrationsFunc(childBody, bodyB, input, collector);
		if (collector.m_earlyOut)
			break;
	}
	HK_TIMER_END();
}

#pragma warning(default:4234)

// ===================================================================================================================
// slice s010e6530: hkMultiSphereAgent constructor/factories and hkBvAgent callbacks
// ===================================================================================================================

class hkAnyCdBodyPairCollector : public hkCdBodyPairCollector_s010e0000
{
public:
	hkAnyCdBodyPairCollector() { m_earlyOut = hkBool_s010e0000(false); }
	virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);
};
class hkSimpleClosestContactCollector : public hkCdPointCollector_s010e0000
{
public:
	hkSimpleClosestContactCollector() : m_hitPointSet(false)
	{
		m_contact.m_separatingNormal.w = hkRealMaxLiteral();
		m_earlyOutDistance = hkRealMaxLiteral();
	}
	virtual void addCdPoint(const hkCdPoint& point);
	hkBool_s010e0000 m_hitPointSet;
	hkContactPoint_s010df100 m_contact;
};

static __forceinline hkCollisionAgent* hkCreateAgent(const hkCollisionInput_s010e0000& input, const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, hkContactMgr* mgr)
{
	return GetCreateFunc(a, b, input)(a, b, input, mgr);
}

// @ 0x010e6530
hkMultiSphereAgent::hkMultiSphereAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
	: hkCollisionAgent(mgr)
{
	InitAgents(m_agents);
	const hkMultiSphereShapeView* multiSphere = (const hkMultiSphereShapeView*)bodyA.m_shape;
	const int numSpheres = multiSphere->m_numSpheres;
	ReserveAgents(m_agents, numSpheres);
	hkSphereShape sphere(0.0f);
	hkMotionState motion;
	motion = *bodyA.m_motion;
	hkCdBody_s010e0000 childBody;
	childBody.m_motion = &motion;
	childBody.m_parent = &bodyA;
	const hkVector4* centre = multiSphere->m_spheres;
	for (int i = 0; i < numSpheres; ++centre, ++i)
	{
		hkVector4 offset;
		hkRotatedDir_ms((hkVector4_ms&)offset, (const hkTransform_ms&)motion.m_transform, (const hkVector4_ms&)*centre);
		setAdd_s010e5a00(motion.m_transform.m_trans, offset, bodyA.m_motion->m_transform.m_trans);
		setAdd_s010e5a00(motion.m_sweptTransform.m_centerOfMass0, offset, bodyA.m_motion->m_sweptTransform.m_centerOfMass0);
		setAdd_s010e5a00(motion.m_sweptTransform.m_centerOfMass1, offset, bodyA.m_motion->m_sweptTransform.m_centerOfMass1);
		sphere.m_radius = centre->w;
		childBody.m_shape = &sphere;
		childBody.m_shapeKey = i;
		hkShapeCollectionKeyAgentPair& entry = ExpandAgents(m_agents);
		entry.m_agent = hkCreateAgent(input, childBody, bodyB, mgr);
		entry.m_key = i;
	}
}

void hkMultiSphereAgent::updateShapeCollectionFilter(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&)
{
}

// @ 0x010e68d0
hkCollisionAgent* hkMultiSphereAgent::createListAAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkMultiSphereAgent(a, b, input, mgr);
}

// @ 0x010e6a30
hkCollisionAgent* hkMultiSphereAgent::createListBAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkSymmetricAgent<hkMultiSphereAgent>(b, a, input, mgr);
}

// @ 0x010e67d0
template void hkSymmetricAgent<hkMultiSphereAgent>::getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
// @ 0x010e6810
template void hkSymmetricAgent<hkMultiSphereAgent>::getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
// @ 0x010e6850
template void hkSymmetricAgent<hkMultiSphereAgent>::processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);
// @ 0x010e6910
template void hkSymmetricAgent<hkMultiSphereAgent>::linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);

// @ 0x010e6c00
hkBvAgent::hkBvAgent(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
	: hkCollisionAgent(mgr)
{
	const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
	hkCdBody_s010e0000 bvBody;
	bvBody.m_parent = &bodyA;
	bvBody.m_motion = bodyA.m_motion;
	const hkShape_s010e0000* boundingVolume = bvShape->m_boundingVolumeShape;
	bvBody.m_shapeKey = bodyA.m_shapeKey;
	bvBody.m_shape = boundingVolume;
	hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
	int typeA = bvBody.m_shape->getType();
	int typeB = bodyB.m_shape->getType();
	const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPred : dispatcher->m_agent2Types;
	hkCollisionAgent* (*createFunc)(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkContactMgr*) =
		dispatcher->m_agent2Func[table[typeA][typeB]].m_createFunc;
	m_boundingVolumeAgent = createFunc(bvBody, bodyB, input, mgr);
	m_childAgent = 0;
}

// @ 0x010e6cb0
hkCollisionAgent* hkBvAgent::createBvShapeAgent(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkBvAgent(a, b, input, mgr);
}

// @ 0x010e6b00
void hkBvAgent::cleanup()
{
	m_boundingVolumeAgent->cleanup();
	if (m_childAgent)
	{
		m_childAgent->cleanup();
		m_childAgent = 0;
	}
	delete this;
}

// @ 0x010e6b30
void hkBvAgent::invalidateTim(hkCollisionInput_s010e0000& input)
{
	m_boundingVolumeAgent->invalidateTim(input);
	if (m_childAgent)
		m_childAgent->invalidateTim(input);
}

// @ 0x010e6b60
void hkBvAgent::warpTime(float oldTime, float newTime, hkCollisionInput_s010e0000& input)
{
	m_boundingVolumeAgent->warpTime(oldTime, newTime, input);
	if (m_childAgent)
		m_childAgent->warpTime(oldTime, newTime, input);
}

// @ 0x010e6ba0
void hkBvAgent::removePoint(unsigned short contactPointId)
{
	if (m_childAgent)
		m_childAgent->removePoint(contactPointId);
}

// @ 0x010e6bc0
void hkBvAgent::commitPotential(unsigned short contactPointId)
{
	if (m_childAgent)
		m_childAgent->commitPotential(contactPointId);
}

// @ 0x010e6be0
void hkBvAgent::createZombie(unsigned short contactPointId)
{
	if (m_childAgent)
		m_childAgent->createZombie(contactPointId);
}

static inline void hkCdBody_initChild(hkCdBody_s010e0000& body, const hkCdBody_s010e0000* parent)
{
	body.m_parent = parent;
	body.m_motion = parent->m_motion;
}
static inline void hkCdBody_setShape(hkCdBody_s010e0000& body, const hkShape_s010e0000* shape, uint32_t key)
{
	body.m_shapeKey = key;
	body.m_shape = shape;
}

// @ 0x010e6cf0
void hkBvAgent::updateShapeCollectionFilter(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input)
{
	const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
	hkCdBody_s010e0000 body;
	hkCdBody_initChild(body, &bodyA);
	hkCdBody_setShape(body, bvShape->m_boundingVolumeShape, body.m_parent->m_shapeKey);
	m_boundingVolumeAgent->updateShapeCollectionFilter(body, bodyB, input);
	if (m_childAgent)
	{
		hkCdBody_setShape(body, bvShape->m_childShape, body.m_parent->m_shapeKey);
		m_childAgent->updateShapeCollectionFilter(body, bodyB, input);
	}
}

// The body of a child shape: it takes the motion of its parent and names the child by shape and key.
class hkChildCdBody_s010e7750 : public hkCdBody_s010e0000
{
public:
	hkChildCdBody_s010e7750(const hkCdBody_s010e0000* parent) { m_parent = parent; m_motion = parent->m_motion; }
	const hkCdBody_s010e0000* getParent() const { return m_parent; }
	void setShape(const hkShape_s010e0000* shape, uint32_t key) { m_shapeKey = key; m_shape = shape; }
};

// @ 0x010e6d90
void hkBvAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& output)
{
	HK_TIMER_BEGIN_LIST("LthkBvAgent", "checkBvShape");
	const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
	hkChildCdBody_s010e7750 bvBody(&bodyA);
	bvBody.setShape(bvShape->m_boundingVolumeShape, bvBody.getParent()->m_shapeKey);
	hkAnyCdBodyPairCollector collector;
	m_boundingVolumeAgent->getPenetrations(bvBody, bodyB, input, collector);
	if (collector.m_earlyOut)
	{
		HK_TIMER_SPLIT_LIST("Stchild");
		bvBody.setShape(bvShape->m_childShape, bvBody.getParent()->m_shapeKey);
		if (m_childAgent == 0)
			m_childAgent = hkCreateAgent(input, bvBody, bodyB, m_contactMgr);
		m_childAgent->processCollision(bvBody, bodyB, input, output);
	}
	else if (m_childAgent)
	{
		m_childAgent->cleanup();
		m_childAgent = 0;
	}
	HK_TIMER_END_LIST();
}

// @ 0x010e6f90
void hkBvAgent::linearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input,
                           hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN_LIST("LthkBvAgent", "checkBvShape");
	const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
	hkChildCdBody_s010e7750 bvBody(&bodyA);
	bvBody.setShape(bvShape->m_boundingVolumeShape, bvBody.getParent()->m_shapeKey);
	hkSimpleClosestContactCollector collector;
	m_boundingVolumeAgent->linearCast(bvBody, bodyB, input, collector, &collector);
	if (collector.m_hitPointSet)
	{
		HK_TIMER_SPLIT_LIST("Stchild");
		bvBody.setShape(bvShape->m_childShape, bvBody.getParent()->m_shapeKey);
		if (m_childAgent == 0)
			m_childAgent = hkCreateAgent(input, bvBody, bodyB, m_contactMgr);
		m_childAgent->linearCast(bvBody, bodyB, input, castCollector, startCollector);
	}
	else if (m_childAgent)
	{
		m_childAgent->cleanup();
		m_childAgent = 0;
	}
	HK_TIMER_END_LIST();
}

// @ 0x010e71b0
void hkBvAgent::staticLinearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input,
                                 hkCdPointCollector_s010e0000& castCollector, hkCdPointCollector_s010e0000* startCollector)
{
	HK_TIMER_BEGIN_LIST("LthkBvAgent", "checkBvShape");
	const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
	hkChildCdBody_s010e7750 bvBody(&bodyA);
	bvBody.setShape(bvShape->m_boundingVolumeShape, bvBody.getParent()->m_shapeKey);
	int typeA = bvBody.m_shape->getType();
	int typeB = bodyB.m_shape->getType();
	hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
	const hkAgentLinearCastFunc linearCast = dispatcher->m_agent2Func[dispatcher->m_agent2Types[typeA][typeB]].m_linearCastFunc;
	hkSimpleClosestContactCollector collector;
	linearCast(bvBody, bodyB, input, collector, &collector);
	if (collector.m_hitPointSet)
	{
		HK_TIMER_SPLIT_LIST("Stchild");
		bvBody.setShape(bvShape->m_childShape, bvBody.getParent()->m_shapeKey);
		int childType = bvBody.m_shape->getType();
		hkCollisionDispatcher_s010e0000* childDispatcher = input.m_dispatcher;
		childDispatcher->m_agent2Func[childDispatcher->m_agent2Types[childType][typeB]].m_linearCastFunc(bvBody, bodyB, input, castCollector, startCollector);
	}
	HK_TIMER_END_LIST();
}

// @ 0x010e7390
void hkBvAgent::getClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN_LIST("LthkBvAgent", "checkBvShape");
	{
		const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
		hkChildCdBody_s010e7750 bvBody(&bodyA);
		bvBody.setShape(bvShape->m_boundingVolumeShape, bvBody.getParent()->m_shapeKey);
		hkAnyCdBodyPairCollector overlap;
		m_boundingVolumeAgent->getPenetrations(bvBody, bodyB, input, overlap);
		if (overlap.m_earlyOut)
		{
			HK_TIMER_SPLIT_LIST("Stchild");
			bvBody.setShape(bvShape->m_childShape, bvBody.getParent()->m_shapeKey);
			if (m_childAgent == 0)
				m_childAgent = hkCreateAgent(input, bvBody, bodyB, m_contactMgr);
			m_childAgent->getClosestPoints(bvBody, bodyB, input, collector);
		}
		else if (m_childAgent)
		{
			m_childAgent->cleanup();
			m_childAgent = 0;
		}
	}
	HK_TIMER_END_LIST();
}

// ===================================================================================================================
// slices s010e7590 and s010e86c0: hkBvAgent static queries, the symmetric wrapper, shape collection and helpers
// ===================================================================================================================

class hkTransform_s010c0f80;
class hkVector4_s010c0f80;
struct hkAabb_s010c0f80;
struct hkAabbUtil_s010c0f80
{
	static void calcAabb(const hkTransform_s010c0f80& localToWorld, const hkVector4_s010c0f80& halfExtents, const hkVector4_s010c0f80& center, float tolerance, hkAabb_s010c0f80& out);   // 0x010C16B0
};

static inline void hkCdBody_set_010e7590(hkCdBody_s010e0000& b, const hkShape_s010e0000* shape, uint32_t key, const hkMotionState* motion, const hkCdBody_s010e0000* parent)
{
	b.m_shape = shape;
	b.m_shapeKey = key;
	b.m_motion = motion;
	b.m_parent = parent;
}

class hkFlagCdBodyPairCollector_s010e7590 : public hkCdBodyPairCollector_s010e0000
{
public:
	hkFlagCdBodyPairCollector_s010e7590() { m_earlyOut = hkBool_s010e0000(false); }
	virtual void addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b);
};

// The three static hkBvAgent entry points are not declared by the shared agent header; a derived stand-in carries them.
struct hkBvAgentStatic_s010e7590 : hkBvAgent
{
	static void staticGetClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
	static void staticGetPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
	static hkCollisionAgent* createShapeBvAgent(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkContactMgr*);
};

struct hkSymmetricAgent_hkBvAgent : hkSymmetricAgent<hkBvAgent>
{
	hkSymmetricAgent_hkBvAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
		: hkSymmetricAgent<hkBvAgent>(B, A, input, mgr) {}
	virtual void getPenetrations(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdBodyPairCollector_s010e0000&);
	virtual void getClosestPoints(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&, hkCdPointCollector_s010e0000&);
	virtual void processCollision(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkProcessCollisionInput_s010e0000&, hkProcessCollisionOutput&);
	virtual void linearCast(const hkCdBody_s010e0000&, const hkCdBody_s010e0000&, const hkLinearCastCollisionInput&, hkCdPointCollector_s010e0000&, hkCdPointCollector_s010e0000*);
};

// shape type constants used by the two helper functions below (values from the binary's switch/string table)
enum
{
	HKS_ALL = -1, HKS_CONVEX = 1, HKS_COLLECTION = 2, HKS_BV_TREE = 3, HKS_SPHERE = 4,
	HKS_CYLINDER = 5, HKS_TRIANGLE = 6, HKS_BOX = 7, HKS_CAPSULE = 8, HKS_CONVEX_VERTICES = 9,
	HKS_CONVEX_PIECE = 10, HKS_MULTI_SPHERE = 11, HKS_LIST = 12, HKS_CONVEX_LIST = 13,
	HKS_CONVEX_TRANSLATE = 14, HKS_CONVEX_TRANSFORM = 15, HKS_TRIANGLE_COLLECTION = 16,
	HKS_MULTI_RAY = 17, HKS_HEIGHT_FIELD = 18, HKS_SAMPLED_HEIGHT_FIELD = 19, HKS_TRI_PATCH = 20,
	HKS_SPHERE_REP = 21, HKS_BV = 22, HKS_PLANE = 23, HKS_MOPP = 24, HKS_TRANSFORM = 25,
	HKS_PHANTOM_CALLBACK = 26, HKS_USER0 = 27, HKS_USER1 = 28, HKS_USER2 = 29
};

struct hkAgentRegisterUtil_s010e7d70 : hkCollisionDispatcher_s010e0000
{
	__forceinline void registerAlternateShapeType(int primaryType, int alternateType) { ((hkCollisionDispatcher_s010cca60*)this)->registerAlternateShapeType(primaryType, alternateType); }
};
struct hkCollisionDispatcherMig { static void registerAlternateShapeTypes(hkAgentRegisterUtil_s010e7d70* dispatcher); };

__declspec(align(16)) struct hkShapeBufferMig { uint8_t m_data[0x200]; };

// The shape-collection member declarations live in the shared agent header only in part; this stand-in carries the
// remaining overrides at the same vtable slots and the m_disableWelding byte at +0xc.
struct hkShapeCollectionMig : hkShapeCollection
{
	char m_disableWelding;
	hkShapeCollectionMig();
	virtual void calcStatistics(hkStatisticsCollector* c) const;
	virtual void getAabb(const hkTransform_s010e0000& localToWorld, float tolerance, hkAabb_s010e0000& out) const;
	virtual float getMaximumProjection(const hkVector4& direction) const;
	virtual hkBool_s010e0000 castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
	virtual void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody_s010e0000& cdBody, hkRayHitCollector& collector) const;
	virtual int getNumChildShapes() const;
};

struct hkBvTreeShapeMig : hkBvTreeShape { virtual void calcStatistics(hkStatisticsCollector* c) const; };

struct hkSingleShapeRayCastCollector_s010e8680 : hkRayHitCollector
{
	hkSingleShapeRayCastCollector_s010e8680(hkShapeRayCastOutput& output) : m_hit(false), m_output(&output)
	{
		m_earlyOutHitFraction = output.m_hitFraction;
	}
	hkBool_s010e0000 m_hit;
	hkShapeRayCastOutput* m_output;
	virtual void addRayHit(const hkCdBody_s010e0000& cdBody, const hkShapeRayCastOutput& hitInfo);
};

struct hkSampledHeightFieldShape_s010e8680 : hkShape_s010e0000
{
	virtual hkBool_s010e0000 castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
};

struct hkSampledHeightFieldShape_s010e86c0 : hkShape_s010e0000
{
	virtual void unused7();
	virtual void unused8();
	virtual float getHeight(int x, int z) const;
	virtual void getAabb(const hkTransform_s010e0000& localToWorld, float tolerance, hkAabb_s010e0000& out) const;
	int m_xRes;
	int m_zRes;
	mutable float m_heightCenter;
	uint8_t m_pad18[0x24 - 0x18];
	float m_scale;
	uint8_t m_pad28[0x50 - 0x28];
	float m_ext0;
	mutable float m_ext1;
	float m_ext2;
	float m_ext3;
};

// @ 0x010e7590
void hkBvAgentStatic_s010e7590::staticGetClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN_LIST("LthkBvAgent", "checkBvShape");
	{
		const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
		hkChildCdBody_s010e7750 bvBody(&bodyA);
		bvBody.setShape(bvShape->m_boundingVolumeShape, bvBody.getParent()->m_shapeKey);
		int typeA = bvBody.m_shape->getType();
		int typeB = bodyB.m_shape->getType();
		hkCollisionDispatcher_s010e0000* dispatcher = input.m_dispatcher;
		const hkAgentGetPenetrationsFunc getPenetrations = dispatcher->m_agent2Func[dispatcher->m_agent2Types[typeA][typeB]].m_getPenetrationsFunc;
		hkFlagCdBodyPairCollector_s010e7590 flagCollector;
		getPenetrations(bvBody, bodyB, input, flagCollector);
		if (flagCollector.m_earlyOut)
		{
			HK_TIMER_SPLIT_LIST("Stchild");
			bvBody.setShape(bvShape->m_childShape, bvBody.getParent()->m_shapeKey);
			int childType = bvBody.m_shape->getType();
			hkCollisionDispatcher_s010e0000* childDispatcher = input.m_dispatcher;
			childDispatcher->m_agent2Func[childDispatcher->m_agent2Types[childType][typeB]].m_getClosestPointFunc(bvBody, bodyB, input, collector);
		}
	}
	HK_TIMER_END_LIST();
}

// @ 0x010e7750
void hkBvAgent::getPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TthkBvAgent");
	const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
	hkChildCdBody_s010e7750 newBodyA(&bodyA);
	newBodyA.setShape(bvShape->m_boundingVolumeShape, newBodyA.getParent()->m_shapeKey);
	m_boundingVolumeAgent->getPenetrations(newBodyA, bodyB, input, collector);
	HK_TIMER_END();
}

// @ 0x010e7830
void hkBvAgentStatic_s010e7590::staticGetPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	HK_TIMER_BEGIN("TthkBvAgent");
	const hkBvShapeView* bvShape = (const hkBvShapeView*)bodyA.m_shape;
	hkChildCdBody_s010e7750 newBodyA(&bodyA);
	newBodyA.setShape(bvShape->m_boundingVolumeShape, newBodyA.getParent()->m_shapeKey);
	int typeA = newBodyA.m_shape->getType();
	int typeB = bodyB.m_shape->getType();
	const hkCollisionDispatcher_s010e0000* d = input.m_dispatcher;
	d->m_agent2Func[d->m_agent2Types[typeA][typeB]].m_getPenetrationsFunc(newBodyA, bodyB, input, collector);
	HK_TIMER_END();
}

// @ 0x010e7930  hkSymmetricAgent<hkBvAgent>::getPenetrations
void hkSymmetricAgent_hkBvAgent::getPenetrations(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdBodyPairCollector_s010e0000& collector)
{
	hkSymmetricAgentFlipBodyCollector flip(collector);
	hkBvAgent::getPenetrations(bodyB, bodyA, input, flip);
}

// @ 0x010e79b0  hkSymmetricAgent<hkBvAgent>::getClosestPoints
void hkSymmetricAgent_hkBvAgent::getClosestPoints(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkCollisionInput_s010e0000& input, hkCdPointCollector_s010e0000& collector)
{
	hkSymmetricAgentFlipCollector flip(collector);
	hkBvAgent::getClosestPoints(bodyB, bodyA, input, flip);
}

// @ 0x010e7b30  hkSymmetricAgent<hkBvAgent>::processCollision
void hkSymmetricAgent_hkBvAgent::processCollision(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkProcessCollisionInput_s010e0000& input, hkProcessCollisionOutput& result)
{
	hkProcessCdPoint* pp = result.m_firstFreeContactPoint;
	float oldToi = result.m_toiTime;
	hkBvAgent::processCollision(bodyB, bodyA, input, result);
	for (; pp < result.m_firstFreeContactPoint; pp++)
		pp->m_contact.setFlipped(pp->m_contact);
	if (oldToi != result.m_toiTime)
	{
		result.m_toiContact.m_separatingNormal.x = -result.m_toiContact.m_separatingNormal.x;
		result.m_toiContact.m_separatingNormal.y = -result.m_toiContact.m_separatingNormal.y;
		result.m_toiContact.m_separatingNormal.z = -result.m_toiContact.m_separatingNormal.z;
	}
}

// @ 0x010e7bb0  hkSymmetricAgent<hkBvAgent>::linearCast
void hkSymmetricAgent_hkBvAgent::linearCast(const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector_s010e0000& collector, hkCdPointCollector_s010e0000* startCollector)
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
		hkBvAgent::linearCast(bodyB, bodyA, flippedInput, flip, &startFlip);
	}
	else
	{
		hkBvAgent::linearCast(bodyB, bodyA, flippedInput, flip, 0);
	}
}

// @ 0x010e7ca0
hkCollisionAgent* hkBvAgentStatic_s010e7590::createShapeBvAgent(const hkCdBody_s010e0000& A, const hkCdBody_s010e0000& B, const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	return new hkSymmetricAgent_hkBvAgent(A, B, input, mgr);
}

// @ 0x010e7d70
void hkCollisionDispatcherMig::registerAlternateShapeTypes(hkAgentRegisterUtil_s010e7d70* dispatcher)
{
	dispatcher->registerAlternateShapeType(HKS_SPHERE, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_TRIANGLE, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_BOX, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_CAPSULE, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_CYLINDER, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_CONVEX_VERTICES, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_CONVEX_TRANSLATE, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_CONVEX_TRANSFORM, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_CONVEX_PIECE, HKS_CONVEX);
	dispatcher->registerAlternateShapeType(HKS_TRIANGLE_COLLECTION, HKS_COLLECTION);
	dispatcher->registerAlternateShapeType(HKS_LIST, HKS_COLLECTION);
	dispatcher->registerAlternateShapeType(HKS_CONVEX_LIST, HKS_LIST);
	dispatcher->registerAlternateShapeType(HKS_MOPP, HKS_BV_TREE);
	dispatcher->registerAlternateShapeType(HKS_CONVEX, HKS_SPHERE_REP);
	dispatcher->registerAlternateShapeType(HKS_PLANE, HKS_HEIGHT_FIELD);
	dispatcher->registerAlternateShapeType(HKS_SAMPLED_HEIGHT_FIELD, HKS_HEIGHT_FIELD);
}

// @ 0x010e7e30
const char* hkShapeType_toString(int type)
{
	switch (type)
	{
	case HKS_ALL: return "HK_SHAPE_ALL";
	case HKS_CONVEX: return "HK_SHAPE_CONVEX";
	case HKS_COLLECTION: return "HK_SHAPE_COLLECTION";
	case HKS_BV_TREE: return "HK_SHAPE_BV_TREE";
	case HKS_SPHERE: return "HK_SHAPE_SPHERE";
	case HKS_TRIANGLE: return "HK_SHAPE_TRIANGLE";
	case HKS_BOX: return "HK_SHAPE_BOX";
	case HKS_CAPSULE: return "HK_SHAPE_CAPSULE";
	case HKS_CYLINDER: return "HK_SHAPE_CYLINDER";
	case HKS_CONVEX_VERTICES: return "HK_SHAPE_CONVEX_VERTICES";
	case HKS_CONVEX_PIECE: return "HK_SHAPE_CONVEX_PIECE";
	case HKS_MULTI_SPHERE: return "HK_SHAPE_MULTI_SPHERE";
	case HKS_LIST: return "HK_SHAPE_LIST";
	case HKS_CONVEX_LIST: return "HK_SHAPE_CONVEX_LIST";
	case HKS_TRIANGLE_COLLECTION: return "HK_SHAPE_TRIANGLE_COLLECTION";
	case HKS_MULTI_RAY: return "HK_SHAPE_MULTI_RAY";
	case HKS_HEIGHT_FIELD: return "HK_SHAPE_HEIGHT_FIELD";
	case HKS_SAMPLED_HEIGHT_FIELD: return "HK_SHAPE_SAMPLED_HEIGHT_FIELD";
	case HKS_SPHERE_REP: return "HK_SHAPE_SPHERE_REP";
	case HKS_TRI_PATCH: return "HK_SHAPE_TRI_PATCH";
	case HKS_BV: return "HK_SHAPE_BV";
	case HKS_PLANE: return "HK_SHAPE_PLANE";
	case HKS_MOPP: return "HK_SHAPE_MOPP";
	case HKS_TRANSFORM: return "HK_SHAPE_TRANSFORM";
	case HKS_CONVEX_TRANSLATE: return "HK_SHAPE_CONVEX_TRANSLATE";
	case HKS_CONVEX_TRANSFORM: return "HK_SHAPE_CONVEX_TRANSFORM";
	case HKS_PHANTOM_CALLBACK: return "HK_SHAPE_PHANTOM_CALLBACK";
	case HKS_USER0: return "HK_SHAPE_USER0";
	case HKS_USER1: return "HK_SHAPE_USER1";
	case HKS_USER2: return "HK_SHAPE_USER2";
	default: return "unknown";
	}
}

// @ 0x010e7f80
int hkShapeCollectionMig::getNumChildShapes() const
{
	int n = 0;
	for (hkShapeKey key = getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = getNextKey(key))
		++n;
	return n;
}

// @ 0x010e7fb0
void hkShapeCollectionMig::calcStatistics(hkStatisticsCollector* c) const
{
	c->beginObject("Collection", 1, this);
	c->endObject();
}

// @ 0x010e7fd0
hkShapeCollectionMig::hkShapeCollectionMig()
{
	m_disableWelding = 0;
}

// @ 0x010e8000
hkBool_s010e0000 hkShapeCollectionMig::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
	HK_TIMER_BEGIN("TtrcShpCollect");
	hkBool_s010e0000 hit = false;
	hkShapeBufferMig buffer;
	if (input.m_rayShapeCollectionFilter == 0)
	{
		for (hkShapeKey key = getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = getNextKey(key))
		{
			const hkShape_s010e0000* child = getChildShape(key, &buffer);
			if (child->castRay(input, output))
			{
				hit = true;
				output.m_shapeKey = key;
			}
		}
	}
	else
	{
		for (hkShapeKey key = getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = getNextKey(key))
		{
			if (((const hkRayShapeCollectionFilter_s010e0000*)input.m_rayShapeCollectionFilter)->isCollisionEnabled(input, *this, key))
			{
				const hkShape_s010e0000* child = getChildShape(key, &buffer);
				if (child->castRay(input, output))
				{
					hit = true;
					output.m_shapeKey = key;
				}
			}
		}
	}
	HK_TIMER_END();
	return hit;
}

// @ 0x010e8190
void hkShapeCollectionMig::getAabb(const hkTransform_s010e0000& localToWorld, float tolerance, hkAabb_s010e0000& out) const
{
	HK_TIMER_BEGIN("TthkShapeCollection::getAabb");
	out.m_min.x = out.m_min.y = out.m_min.z = out.m_min.w = 0.0f;
	out.m_max.x = out.m_max.y = out.m_max.z = out.m_max.w = 0.0f;
	hkShapeKey key = getFirstKey();
	if (key != HK_INVALID_SHAPE_KEY)
	{
		hkShapeBufferMig buffer;
		getChildShape(key, &buffer)->getAabb(localToWorld, tolerance, out);
		do
		{
			hkAabb_s010e0000 childAabb;
			getChildShape(key, &buffer)->getAabb(localToWorld, tolerance, childAabb);
			out.m_min.x = (out.m_min.x < childAabb.m_min.x) ? out.m_min.x : childAabb.m_min.x;
			out.m_min.y = (out.m_min.y < childAabb.m_min.y) ? out.m_min.y : childAabb.m_min.y;
			out.m_min.z = (out.m_min.z < childAabb.m_min.z) ? out.m_min.z : childAabb.m_min.z;
			out.m_min.w = (out.m_min.w < childAabb.m_min.w) ? out.m_min.w : childAabb.m_min.w;
			out.m_max.x = (out.m_max.x > childAabb.m_max.x) ? out.m_max.x : childAabb.m_max.x;
			out.m_max.y = (out.m_max.y > childAabb.m_max.y) ? out.m_max.y : childAabb.m_max.y;
			out.m_max.z = (out.m_max.z > childAabb.m_max.z) ? out.m_max.z : childAabb.m_max.z;
			out.m_max.w = (out.m_max.w > childAabb.m_max.w) ? out.m_max.w : childAabb.m_max.w;
			key = getNextKey(key);
		} while (key != HK_INVALID_SHAPE_KEY);
	}
	HK_TIMER_END();
}

// @ 0x010e8390
float hkShapeCollectionMig::getMaximumProjection(const hkVector4& direction) const
{
	HK_TIMER_BEGIN("TthkShapeCollection::getMaximumProjection");
	float maxProjection = -3.40282e+38f;
	hkShapeBufferMig buffer;
	for (hkShapeKey key = getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = getNextKey(key))
	{
		hkX87Real projection = getChildShape(key, &buffer)->getMaximumProjection(direction);
		if (!(maxProjection > projection))
			maxProjection = (float)projection;
	}
	HK_TIMER_END();
	return maxProjection;
}

// @ 0x010e84a0
void hkShapeCollectionMig::castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody_s010e0000& cdBody, hkRayHitCollector& collector) const
{
	HK_TIMER_BEGIN("TtrcShpCollect");
	hkShapeBufferMig buffer;
	if (input.m_rayShapeCollectionFilter == 0)
	{
		for (hkShapeKey key = getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = getNextKey(key))
		{
			const hkShape_s010e0000* child = getChildShape(key, &buffer);
			hkCdBody_s010e0000 childBody;
			childBody.m_parent = &cdBody;
			childBody.m_motion = cdBody.m_motion;
			childBody.m_shape = child;
			childBody.m_shapeKey = key;
			child->castRayWithCollector(input, childBody, collector);
		}
	}
	else
	{
		for (hkShapeKey key = getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = getNextKey(key))
		{
			if (((const hkRayShapeCollectionFilter_s010e0000*)input.m_rayShapeCollectionFilter)->isCollisionEnabled(input, *this, key))
			{
				const hkShape_s010e0000* child = getChildShape(key, &buffer);
				hkCdBody_s010e0000 childBody;
				childBody.m_parent = &cdBody;
				childBody.m_motion = cdBody.m_motion;
				childBody.m_shape = child;
				childBody.m_shapeKey = key;
				child->castRayWithCollector(input, childBody, collector);
			}
		}
	}
	HK_TIMER_END();
}

// @ 0x010e8630
void hkBvTreeShapeMig::calcStatistics(hkStatisticsCollector* c) const
{
	c->beginObject("BvTreeShape", 1, this);
	c->addReferencedObject("Collection", 1, m_shapeCollection);
	c->endObject();
}

// @ 0x010e8680
hkBool_s010e0000 hkSampledHeightFieldShape_s010e8680::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
	hkSingleShapeRayCastCollector_s010e8680 collector(output);
	castRayWithCollector(input, *(const hkCdBody_s010e0000*)0, collector);
	return collector.m_hit;
}

static __forceinline float migMin010e86c0(float a, float b) { return a < b ? a : b; }
static __forceinline float migMax010e86c0(float a, float b) { return a > b ? a : b; }

// @ 0x010e86c0
void hkSampledHeightFieldShape_s010e86c0::getAabb(const hkTransform_s010e0000& localToWorld, float tolerance, hkAabb_s010e0000& out) const
{
	float low = getHeight(0, 0);
	float high = low;
	if (m_ext1 < 0.0f)
	{
		for (int row = 0; row < m_xRes; row++)
		{
			for (int column = 0; column < m_zRes; column++)
			{
				const float height = getHeight(row, column);
				low = migMin010e86c0(low, height);
				high = migMax010e86c0(high, height);
			}
		}
		low *= m_scale;
		high *= m_scale;
		const float first = low;
		low = migMin010e86c0(low, high);
		high = migMax010e86c0(first, high);
		m_heightCenter = (low + high) * 0.5f;
		m_ext1 = high - low;
	}
	hkVector4 center;
	center.x = m_ext0 * 0.5f;
	center.y = m_ext1 * 0.5f;
	center.z = m_ext2 * 0.5f;
	center.w = m_ext3 * 0.5f;
	hkVector4 halfExtents = center;
	center.y = m_heightCenter;
	hkAabbUtil_s010c0f80::calcAabb((const hkTransform_s010c0f80&)localToWorld, (const hkVector4_s010c0f80&)halfExtents, (const hkVector4_s010c0f80&)center, tolerance, (hkAabb_s010c0f80&)out);
}

// ===================================================================================================================
// slice s010e86c0: forwarding ray collector, and slice s010eb310: triangle util, convex piece, agent3 bridge
// ===================================================================================================================

struct hkRayCastCollectorTarget_s010e8830 { void FUN_00b501a0(const hkShapeRayCastOutput& out); };
struct hkForwardingRayCollector
{
	virtual void addRayHit(const hkCdBody_s010e0000& body, const hkShapeRayCastOutput& out);
	float m_bestFraction;
	uint8_t m_hasHit;
	uint8_t m_pad09[3];
	hkRayCastCollectorTarget_s010e8830* m_collector;
};

// @ 0x010e8830
void hkForwardingRayCollector::addRayHit(const hkCdBody_s010e0000& body, const hkShapeRayCastOutput& out)
{
	if (m_bestFraction > out.m_hitFraction)
	{
		*(int*)&m_bestFraction = *(const int*)&out.m_hitFraction;
		m_collector->FUN_00b501a0(out);
		m_hasHit = 1;
	}
}

struct hkTriangleUtil_s010eb310
{
	static hkBool_s010e0000 isNonDegenerate(const hkVector4& a, const hkVector4& b, const hkVector4& c, float tol);
};

static __forceinline void migSubtractInto(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.x - b.x;
	out.y = a.y - b.y;
	out.z = a.z - b.z;
}
static __forceinline void migCrossInto(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = b.z * a.y - b.y * a.z;
	out.y = a.z * b.x - b.z * a.x;
	out.z = b.y * a.x - a.y * b.x;
}
static __forceinline float migLengthSquaredOf(const hkVector4& v)
{
	float sum = v.z * v.z;
	sum += v.y * v.y;
	sum += v.x * v.x;
	return sum;
}

// @ 0x010eb310
hkBool_s010e0000 hkTriangleUtil_s010eb310::isNonDegenerate(const hkVector4& a, const hkVector4& b, const hkVector4& c, float tol)
{
	hkVector4 ab;
	hkVector4 ac;
	hkVector4 normalA;
	migSubtractInto(ab, a, b);
	migSubtractInto(ac, a, c);
	migCrossInto(normalA, ab, ac);
	hkVector4 ba;
	hkVector4 bc;
	hkVector4 normalB;
	migSubtractInto(ba, b, a);
	migSubtractInto(bc, b, c);
	migCrossInto(normalB, ba, bc);
	if (migLengthSquaredOf(normalA) < tol || migLengthSquaredOf(normalB) < tol)
		return hkBool_s010e0000(false);
	return hkBool_s010e0000(true);
}

struct hkCollisionSpheresInfo_s010eb430 { int m_numSpheres; hkBool_s010e0000 m_useBuffer; };
struct hkSphere_s010eb430 { hkVector4 m_pos; };
struct hkCdVertex_s010eb430 { float x, y, z; union { float w; uint32_t wBits; }; };
#define HK_SHAPE_BUFFER_SIZE_MIG 0x200

struct hkConvexShape_s010eb430 : hkShape_s010e0000
{
	float m_radius;
	hkConvexShape_s010eb430(hkReal radius) : m_radius(radius) {}
	virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo_s010eb430& info) const = 0;
	virtual const hkSphere_s010eb430* getCollisionSpheres(hkSphere_s010eb430* buffer) const = 0;
	virtual void getSupportingVertex(const hkVector4& dir, hkCdVertex_s010eb430& out) const = 0;
	virtual void convertVertexIdsToVertices(const uint16_t* ids, int numIds, hkCdVertex_s010eb430* out) const = 0;
	virtual void getFirstVertex(hkVector4& v) const = 0;
};

struct hkConvexPieceShape : hkConvexShape_s010eb430
{
	hkConvexPieceShape(hkReal radius);
	virtual void getAabb(const hkTransform_s010e0000& t, hkReal tolerance, hkAabb_s010e0000& out) const;
	virtual hkBool_s010e0000 castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
	virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo_s010eb430& info) const;
	virtual const hkSphere_s010eb430* getCollisionSpheres(hkSphere_s010eb430* buffer) const;
	virtual void getSupportingVertex(const hkVector4& dir, hkCdVertex_s010eb430& out) const;
	virtual void convertVertexIdsToVertices(const uint16_t* ids, int numIds, hkCdVertex_s010eb430* out) const;
	virtual void getFirstVertex(hkVector4& v) const;
	const hkVector4* m_vertices;
	int m_numVertices;
	const hkShapeCollection* m_collection;
	const hkShapeKey* m_keys;
	int m_numKeys;
};

// @ 0x010eb430
void hkConvexPieceShape::getCollisionSpheresInfo(hkCollisionSpheresInfo_s010eb430& info) const
{
	info.m_numSpheres = m_numVertices;
	info.m_useBuffer = hkBool_s010e0000(true);
}

// @ 0x010eb440
hkConvexPieceShape::hkConvexPieceShape(hkReal radius)
	: hkConvexShape_s010eb430(radius)
{
}

// @ 0x010eb460
void hkConvexPieceShape::getFirstVertex(hkVector4& v) const
{
	const hkVector4* p = m_vertices;
	v.x = p->x; v.y = p->y; v.z = p->z; v.w = p->w;
}

// hkSphere::setRadius and hkSphere::setPositionAndRadius
static __forceinline void hkSphereSetRadius(hkSphere_s010eb430& s, hkReal radius) { s.m_pos.w = radius; }
static __forceinline void hkSphereSet(hkSphere_s010eb430& s, const hkVector4& pos, const hkReal& radius)
{
	s.m_pos.x = pos.x; s.m_pos.y = pos.y; s.m_pos.z = pos.z; s.m_pos.w = pos.w;
	hkSphereSetRadius(s, radius);
}

// @ 0x010eb480
const hkSphere_s010eb430* hkConvexPieceShape::getCollisionSpheres(hkSphere_s010eb430* buffer) const
{
	hkSphere_s010eb430* sphere = buffer;
	for (int i = 0; i < m_numVertices; ++i)
	{
		hkSphereSet(*sphere, m_vertices[i], m_radius);
		sphere++;
	}
	return buffer;
}

// @ 0x010eb4d0
void hkConvexPieceShape::convertVertexIdsToVertices(const uint16_t* ids, int numIds, hkCdVertex_s010eb430* out) const
{
	for (int i = numIds - 1; i >= 0; i--)
	{
		int vertexId = ids[0];
		int key = vertexId / 3;
		int index = vertexId % 3;
		__declspec(align(16)) uint8_t buffer[HK_SHAPE_BUFFER_SIZE_MIG];
		const hkShape_s010e0000* child = m_collection->getChildShape(m_keys[key], buffer);
		const hkVector4* verts = (const hkVector4*)((const char*)child + 0x10);
		const hkVector4& v = verts[index];
		out->x = v.x; out->y = v.y; out->z = v.z; out->w = v.w;
		out->wBits = vertexId | 0x3f000000u;
		out++;
		ids++;
	}
}

// @ 0x010eb570
void hkConvexPieceShape::getAabb(const hkTransform_s010e0000& t, hkReal tolerance, hkAabb_s010e0000& out) const
{
	out.m_min.x = HK_REAL_MAX; out.m_min.y = HK_REAL_MAX; out.m_min.z = HK_REAL_MAX; out.m_min.w = HK_REAL_MAX;
	out.m_max.x = -HK_REAL_MAX; out.m_max.y = -HK_REAL_MAX; out.m_max.z = -HK_REAL_MAX; out.m_max.w = -HK_REAL_MAX;
	for (int i = 0; i < m_numVertices; ++i)
	{
		float x = m_vertices[i].x, y = m_vertices[i].y, z = m_vertices[i].z;
		hkVector4 v;
		float s;
		s = x * t.m_rot[0].x;
		s += z * t.m_rot[2].x;
		s += y * t.m_rot[1].x;
		v.x = s + t.m_trans.x;
		s = x * t.m_rot[0].y;
		s += z * t.m_rot[2].y;
		s += y * t.m_rot[1].y;
		v.y = s + t.m_trans.y;
		s = x * t.m_rot[0].z;
		s += z * t.m_rot[2].z;
		s += y * t.m_rot[1].z;
		const float tz = s + t.m_trans.z;
		out.m_min.x = (out.m_min.x < v.x) ? out.m_min.x : v.x;
		out.m_min.y = (out.m_min.y < v.y) ? out.m_min.y : v.y;
		out.m_min.z = (tz > out.m_min.z) ? out.m_min.z : (float)tz;
		out.m_min.w = (out.m_min.w < 0.0f) ? out.m_min.w : 0.0f;
		out.m_max.x = (out.m_max.x > v.x) ? out.m_max.x : v.x;
		out.m_max.y = (out.m_max.y > v.y) ? out.m_max.y : v.y;
		out.m_max.z = (tz < out.m_max.z) ? out.m_max.z : (float)tz;
		out.m_max.w = (out.m_max.w > 0.0f) ? out.m_max.w : 0.0f;
	}
	const float r = tolerance + m_radius;
	out.m_min.x = out.m_min.x - r;
	out.m_min.y = out.m_min.y - r;
	out.m_min.z = out.m_min.z - r;
	out.m_min.w = out.m_min.w - r;
	out.m_max.x += r;
	out.m_max.y += r;
	out.m_max.z += r;
	out.m_max.w += r;
}

// @ 0x010eb730
void hkConvexPieceShape::getSupportingVertex(const hkVector4& dir, hkCdVertex_s010eb430& out) const
{
	float maxDot = -HK_REAL_MAX;
	int vertexId = 0;
	for (int i = 0; i < m_numKeys; i++)
	{
		__declspec(align(16)) uint8_t buffer[HK_SHAPE_BUFFER_SIZE_MIG];
		const hkConvexShape_s010eb430* child = static_cast<const hkConvexShape_s010eb430*>(m_collection->getChildShape(m_keys[i], buffer));
		hkCdVertex_s010eb430 support;
		child->getSupportingVertex(dir, support);
		const float proj = (support.x * dir.x + support.y * dir.y) + support.z * dir.z;
		if (proj > maxDot)
		{
			maxDot = proj;
			out.x = support.x; out.y = support.y; out.z = support.z; out.w = support.w;
			vertexId = i * 3 + (int)(support.wBits & 0xc0ffffffu) / 16;
		}
	}
	out.wBits = vertexId | 0x3f000000u;
}

struct hkShapeRayCastOutput_s010eb820
{
	hkVector4 m_normal;
	uint32_t m_shapeKey;
	float m_hitFraction;
	uint32_t m_extraInfo;
};

// @ 0x010eb820
hkBool_s010e0000 hkConvexPieceShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
	hkShapeRayCastOutput_s010eb820& out = *(hkShapeRayCastOutput_s010eb820*)&output;
	HK_TIMER_SPLIT_LIST("TtrcConvxPiece");
	hkShapeRayCastOutput_s010eb820 local;
	int hitIndex = -1;
	local.m_hitFraction = 1.0f;
	hkReal best = HK_REAL_MAX;
	for (int i = 0; i < m_numKeys; ++i)
	{
		if (input.m_rayShapeCollectionFilter == 0 || ((const hkRayShapeCollectionFilter_s010e0000*)input.m_rayShapeCollectionFilter)->isCollisionEnabled(input, *m_collection, m_keys[i]))
		{
			__declspec(align(16)) uint8_t buffer[HK_SHAPE_BUFFER_SIZE_MIG];
			const hkShape_s010e0000* child = m_collection->getChildShape(m_keys[i], buffer);
			if (child->castRay(input, *(hkShapeRayCastOutput*)&local) && local.m_hitFraction < best)
			{
				best = local.m_hitFraction;
				hitIndex = i;
				out.m_normal.x = local.m_normal.x;
				out.m_normal.y = local.m_normal.y;
				out.m_normal.z = local.m_normal.z;
				out.m_normal.w = local.m_normal.w;
				out.m_shapeKey = local.m_shapeKey;
				out.m_hitFraction = local.m_hitFraction;
			}
		}
	}
	HK_TIMER_END_LIST();
	return hkBool_s010e0000(hitIndex != -1);
}

struct hkAgentEntry_s010eb9b0 { uint8_t m_streamCommand; hkCollisionAgent* m_agent; };
struct hkAgent3Input_s010eb9b0
{
	const hkCdBody_s010e0000* m_bodyA;
	const hkCdBody_s010e0000* m_bodyB;
	const hkCollisionInput_s010e0000* m_input;
	hkContactMgr* m_contactMgr;
};
struct hkAgent3ProcessInput_s010eb9b0
{
	const hkCdBody_s010e0000* m_bodyA;
	const hkCdBody_s010e0000* m_bodyB;
	const hkProcessCollisionInput_s010e0000* m_input;
};
enum { HK_AGENT3_BRIDGE_COMMAND = 6 };
struct hkAgent3Bridge_s010eb9b0
{
	static void* process(const hkAgent3ProcessInput_s010eb9b0& in, hkAgentEntry_s010eb9b0* entry, void* agentData, hkVector4* sepNormal, hkProcessCollisionOutput& out);
	static void destroy(hkAgentEntry_s010eb9b0* entry, void* agentData, hkContactMgr* mgr);
	static void updateFilter(hkAgentEntry_s010eb9b0* entry, void* agentData, hkCdBody_s010e0000& a, hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input);
	static void invalidateTim(hkAgentEntry_s010eb9b0* entry, void* agentData, hkCollisionInput_s010e0000& input);
	static void warpTime(hkAgentEntry_s010eb9b0* entry, void* agentData, float oldTime, float newTime, hkCollisionInput_s010e0000& input);
	static void removePoint(hkAgentEntry_s010eb9b0* entry, void* agentData, unsigned short id);
	static void commitPotential(hkAgentEntry_s010eb9b0* entry, void* agentData, unsigned short id);
	static void createZombie(hkAgentEntry_s010eb9b0* entry, void* agentData, unsigned short id);
	static void* create(const hkAgent3Input_s010eb9b0& in, hkAgentEntry_s010eb9b0* entry, void* agentData);
	static void registerBridgeAgent3(hkCollisionDispatcher_s010e0000* dispatcher);   // 0x010ebb30
};

// @ 0x010eb9b0
void* hkAgent3Bridge_s010eb9b0::process(const hkAgent3ProcessInput_s010eb9b0& in, hkAgentEntry_s010eb9b0* entry, void* agentData, hkVector4* sepNormal, hkProcessCollisionOutput& out)
{
	entry->m_agent->processCollision(*in.m_bodyA, *in.m_bodyB, *in.m_input, out);
	return agentData;
}

// @ 0x010eb9e0
void hkAgent3Bridge_s010eb9b0::destroy(hkAgentEntry_s010eb9b0* entry, void* agentData, hkContactMgr* mgr)
{
	entry->m_agent->cleanup();
}

// @ 0x010eb9f0
void hkAgent3Bridge_s010eb9b0::updateFilter(hkAgentEntry_s010eb9b0* entry, void* agentData, hkCdBody_s010e0000& a, hkCdBody_s010e0000& b, const hkCollisionInput_s010e0000& input)
{
	entry->m_agent->updateShapeCollectionFilter(a, b, input);
}

// @ 0x010eba10
void hkAgent3Bridge_s010eb9b0::invalidateTim(hkAgentEntry_s010eb9b0* entry, void* agentData, hkCollisionInput_s010e0000& input)
{
	entry->m_agent->invalidateTim(input);
}

// @ 0x010eba30
void hkAgent3Bridge_s010eb9b0::warpTime(hkAgentEntry_s010eb9b0* entry, void* agentData, float oldTime, float newTime, hkCollisionInput_s010e0000& input)
{
	entry->m_agent->warpTime(oldTime, newTime, input);
}

// @ 0x010eba50
void hkAgent3Bridge_s010eb9b0::removePoint(hkAgentEntry_s010eb9b0* entry, void* agentData, unsigned short id)
{
	entry->m_agent->removePoint(id);
}

// @ 0x010eba70
void hkAgent3Bridge_s010eb9b0::commitPotential(hkAgentEntry_s010eb9b0* entry, void* agentData, unsigned short id)
{
	entry->m_agent->commitPotential(id);
}

// @ 0x010eba90
void hkAgent3Bridge_s010eb9b0::createZombie(hkAgentEntry_s010eb9b0* entry, void* agentData, unsigned short id)
{
	entry->m_agent->createZombie(id);
}

// hkCollisionDispatcher::getNewCollisionAgent
static __forceinline hkCollisionAgent* hkGetNewCollisionAgent(const hkCollisionDispatcher_s010e0000* dispatcher, const hkCdBody_s010e0000& bodyA, const hkCdBody_s010e0000& bodyB,
                                                              const hkCollisionInput_s010e0000& input, hkContactMgr* mgr)
{
	int typeA = bodyA.m_shape->getType();
	int typeB = bodyB.m_shape->getType();
	const uint8_t (*table)[32] = input.m_createPredictiveAgents ? dispatcher->m_agent2TypesPred : dispatcher->m_agent2Types;
	int agentType = table[typeA][typeB];
	hkAgentCreateFunc create = dispatcher->m_agent2Func[agentType].m_createFunc;
	return create(bodyA, bodyB, input, mgr);
}

// @ 0x010ebab0
void* hkAgent3Bridge_s010eb9b0::create(const hkAgent3Input_s010eb9b0& in, hkAgentEntry_s010eb9b0* entry, void* agentData)
{
	hkCollisionAgent* agent = hkGetNewCollisionAgent((const hkCollisionDispatcher_s010e0000*)in.m_input->m_dispatcher, *in.m_bodyA, *in.m_bodyB, *in.m_input, in.m_contactMgr);
	entry->m_agent = agent;
	entry->m_streamCommand = HK_AGENT3_BRIDGE_COMMAND;
	return agentData;
}

// ===================================================================================================================
// slice s010eb310 (cont.): hkAgent3Bridge::registerBridgeAgent3 and the symmetric-agent flip collectors.
// ===================================================================================================================

// The agent3 function table is not in the shared dispatcher header; a derived stand-in carries it.
struct hkCollisionDispatcherAgent3_s010ebb30 : hkCollisionDispatcher_s010e0000
{
	struct Agent3Funcs
	{
		void* (*m_createFunc)(const hkAgent3Input_s010eb9b0&, hkAgentEntry_s010eb9b0*, void*);                 // +0
		void (*m_destroyFunc)(hkAgentEntry_s010eb9b0*, void*, hkContactMgr*);                                 // +4
		void* m_cleanupFunc;                                                                                   // +8
		void (*m_removePointFunc)(hkAgentEntry_s010eb9b0*, void*, unsigned short);                             // +0xc
		void (*m_commitPotentialFunc)(hkAgentEntry_s010eb9b0*, void*, unsigned short);                         // +0x10
		void (*m_createZombieFunc)(hkAgentEntry_s010eb9b0*, void*, unsigned short);                            // +0x14
		void (*m_updateFilterFunc)(hkAgentEntry_s010eb9b0*, void*, hkCdBody_s010e0000&, hkCdBody_s010e0000&, const hkCollisionInput_s010e0000&);  // +0x18
		void (*m_invalidateTimFunc)(hkAgentEntry_s010eb9b0*, void*, hkCollisionInput_s010e0000&);                        // +0x1c
		void (*m_warpTimeFunc)(hkAgentEntry_s010eb9b0*, void*, float, float, hkCollisionInput_s010e0000&);               // +0x20
		void* m_sepNormalFunc;                                                                                 // +0x24
		void* (*m_processFunc)(const hkAgent3ProcessInput_s010eb9b0&, hkAgentEntry_s010eb9b0*, void*, hkVector4*, hkProcessCollisionOutput&);  // +0x28
		uint8_t m_isPredictive;                                                                                // +0x2c
		uint8_t m_reserved;                                                                                    // +0x2d
	};
	__forceinline void registerAgent3(Agent3Funcs& funcs, int typeA, int typeB)
	{ ((hkCollisionDispatcher_s010cca60*)this)->registerAgent3((::Agent3Funcs&)funcs, typeA, typeB); }
};

// @ 0x010ebb30
void hkAgent3Bridge_s010eb9b0::registerBridgeAgent3(hkCollisionDispatcher_s010e0000* dispatcher)
{
	// The assignment order matters: cc1 13.10 emits the stores in this order, and the retail build has it.
	hkCollisionDispatcherAgent3_s010ebb30::Agent3Funcs funcs;
	funcs.m_reserved = 0;
	funcs.m_sepNormalFunc = 0;
	funcs.m_cleanupFunc = 0;
	funcs.m_commitPotentialFunc = &hkAgent3Bridge_s010eb9b0::commitPotential;
	funcs.m_createZombieFunc = &hkAgent3Bridge_s010eb9b0::createZombie;
	funcs.m_removePointFunc = &hkAgent3Bridge_s010eb9b0::removePoint;
	funcs.m_createFunc = &hkAgent3Bridge_s010eb9b0::create;
	funcs.m_processFunc = &hkAgent3Bridge_s010eb9b0::process;
	funcs.m_destroyFunc = &hkAgent3Bridge_s010eb9b0::destroy;
	funcs.m_updateFilterFunc = &hkAgent3Bridge_s010eb9b0::updateFilter;
	funcs.m_invalidateTimFunc = &hkAgent3Bridge_s010eb9b0::invalidateTim;
	funcs.m_warpTimeFunc = &hkAgent3Bridge_s010eb9b0::warpTime;
	funcs.m_isPredictive = 1;
	((hkCollisionDispatcherAgent3_s010ebb30*)dispatcher)->registerAgent3(funcs, -1, -1);
}

// @ 0x010ebbb0
void hkSymmetricAgentFlipCollector::addCdPoint(const hkCdPoint& point)
{
	__declspec(align(16)) hkCdPoint flipped;
	flipped.m_cdBodyA = point.m_cdBodyB;
	flipped.m_cdBodyB = point.m_cdBodyA;
	flipped.m_contact.setFlipped(point.m_contact);
	m_original.addCdPoint(flipped);
	m_earlyOutDistance = m_original.m_earlyOutDistance;
}

// @ 0x010ebc00
void hkSymmetricAgentFlipCastCollector::addCdPoint(const hkCdPoint& point)
{
	__declspec(align(16)) hkCdPoint flipped;
	flipped.m_cdBodyA = point.m_cdBodyB;
	flipped.m_cdBodyB = point.m_cdBodyA;
	flipped.m_contact.setFlipped(point.m_contact);
	m_original->addCdPoint(flipped);
	m_earlyOutDistance = m_original->m_earlyOutDistance;
}

// @ 0x010ebc50
void hkSymmetricAgentFlipBodyCollector::addCdBodyPair(const hkCdBody_s010e0000& a, const hkCdBody_s010e0000& b)
{
	m_original.addCdBodyPair(b, a);
	m_earlyOut = (hkBool_s010e0000)m_original.m_earlyOut;
}

// ===================================================================================================================
// slice s010eb310 (cont.): hkIterativeLinearCastAgent::staticLinearCast (0x010ebc80).
// Stand-ins keep an address suffix; their layouts mirror the slice's self-contained declarations.
// ===================================================================================================================
namespace ns_010ebc80 {

typedef uint32_t hkUint32_s010ebc80;
typedef uint16_t hkUint16_s010ebc80;
typedef uint8_t  hkUint8_s010ebc80;
typedef float hkReal_s010ebc80;
typedef float hkTime_s010ebc80;

class hkBool_s010ebc80
{
public:
	hkBool_s010ebc80() {}
	hkBool_s010ebc80(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};

class __declspec(align(16)) hkVector4_s010ebc80
{
public:
	hkVector4_s010ebc80() {}
	__forceinline hkVector4_s010ebc80(const hkVector4_s010ebc80& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline hkVector4_s010ebc80& operator=(const hkVector4_s010ebc80& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
	float x, y, z, w;
};
static __forceinline float dot3(const hkVector4_s010ebc80& a, const hkVector4_s010ebc80& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
class hkTransform_s010ebc80
{
public:
	hkVector4_s010ebc80 m_rot[3];
	hkVector4_s010ebc80 m_trans;
};
class hkShape_s010ebc80
{
public:
	virtual ~hkShape_s010ebc80() {}
	virtual void slot1();
	virtual int getType() const = 0;
};
class hkMotionState_s010ebc80
{
public:
	hkTransform_s010ebc80 m_transform;
	hkVector4_s010ebc80 m_pad[7];
	hkMotionState_s010ebc80& operator=(const hkMotionState_s010ebc80&);
};
class hkContactPoint_s010ebc80
{
public:
	hkVector4_s010ebc80 m_position;
	hkVector4_s010ebc80 m_separatingNormal;
	__forceinline void setPositionNormal(const hkVector4_s010ebc80& position, const hkVector4_s010ebc80& normal) { m_separatingNormal = normal; m_position = position; }
	void setFlipped(const hkContactPoint_s010ebc80& other);
	void setSeparatingNormal(const hkVector4_s010ebc80& normal, hkReal_s010ebc80 dist);
};
class hkCdBody_s010ebc80
{
public:
	const hkShape_s010ebc80* m_shape;
	hkUint32_s010ebc80 m_shapeKey;
	const hkMotionState_s010ebc80* m_motion;
	const hkCdBody_s010ebc80* m_parent;
	hkCdBody_s010ebc80(const hkCdBody_s010ebc80* parent, const hkMotionState_s010ebc80* motion) : m_motion(motion), m_parent(parent) {}
};
struct hkCdPoint_s010ebc80
{
	hkContactPoint_s010ebc80 m_contact;
	const hkCdBody_s010ebc80* m_cdBodyA;
	const hkCdBody_s010ebc80* m_cdBodyB;
};
class hkCdPointCollector_s010ebc80
{
public:
	virtual ~hkCdPointCollector_s010ebc80() {}
	virtual void addCdPoint(const hkCdPoint_s010ebc80& p) = 0;
	hkReal_s010ebc80 m_earlyOutDistance;
	hkCdPointCollector_s010ebc80() : m_earlyOutDistance(HK_REAL_MAX) {}
};
struct hkSimpleClosestContactCollector_s010ebc80 : hkCdPointCollector_s010ebc80
{
	hkBool_s010ebc80 m_hasHit;
	hkContactPoint_s010ebc80 m_hitContact;
	hkSimpleClosestContactCollector_s010ebc80() { reset(); }
	void reset() { m_hasHit = hkBool_s010ebc80(false); m_hitContact.m_separatingNormal.w = HK_REAL_MAX; m_earlyOutDistance = HK_REAL_MAX; }
	virtual void addCdPoint(const hkCdPoint_s010ebc80& p);
};
class hkCollisionDispatcher_s010ebc80;
struct hkCollisionInput_s010ebc80
{
	hkCollisionDispatcher_s010ebc80* m_dispatcher;
	void* m_filter;
	hkReal_s010ebc80 m_tolerance;
	hkBool_s010ebc80 m_createPredictiveAgents;
};
struct hkCollisionAgentConfig_s010ebc80
{
	hkReal_s010ebc80 m_iterativeLinearCastEarlyOutDistance;
	int m_iterativeLinearCastMaxIterations;
};
struct hkLinearCastCollisionInput_s010ebc80 : hkCollisionInput_s010ebc80
{
	hkVector4_s010ebc80 m_path;
	hkReal_s010ebc80 m_maxExtraPenetration;
	hkReal_s010ebc80 m_cachedPathLength;
	const hkCollisionAgentConfig_s010ebc80* m_config;
};
typedef void (*hkAgent2GetClosestPointsFunc_s010ebc80)(const hkCdBody_s010ebc80&, const hkCdBody_s010ebc80&, const hkCollisionInput_s010ebc80&, hkCdPointCollector_s010ebc80&);
struct hkAgent2Func_s010ebc80
{
	void* m_createFunc;
	void* m_getPenetrationsFunc;
	hkAgent2GetClosestPointsFunc_s010ebc80 m_getClosestPointFunc;
	void* m_linearCastFunc;
	void* m_flags;
};
class hkCollisionDispatcher_s010ebc80
{
public:
	char m_pad0[0x190];
	hkUint8_s010ebc80 m_agent2TypesDiscrete[32][32];
	hkUint8_s010ebc80 m_agent2TypesPredictive[32][32];
	hkAgent2Func_s010ebc80 m_agent2Func[1];
};
struct hkIterativeLinearCastAgent_s010ebc80
{
	static void staticLinearCast(const hkCdBody_s010ebc80& bodyA, const hkCdBody_s010ebc80& bodyB, const hkLinearCastCollisionInput_s010ebc80& input,
	                             hkCdPointCollector_s010ebc80& castCollector, hkCdPointCollector_s010ebc80* startCollector);
};

// @ 0x010ebc80
// Moves body A along the path, using getClosestPoints at each step to find the time of impact iteratively.
void hkIterativeLinearCastAgent_s010ebc80::staticLinearCast(const hkCdBody_s010ebc80& bodyA, const hkCdBody_s010ebc80& bodyB, const hkLinearCastCollisionInput_s010ebc80& input,
                                                           hkCdPointCollector_s010ebc80& castCollector, hkCdPointCollector_s010ebc80* startCollector)
{
	hkSimpleClosestContactCollector_s010ebc80 collector;
	// Closest-points input: the cast input with its tolerance widened by the path length.
	hkCollisionInput_s010ebc80 closestInput = input;
	closestInput.m_tolerance = closestInput.m_tolerance + input.m_cachedPathLength;
	int typeA = bodyA.m_shape->getType();
	int typeB = bodyB.m_shape->getType();
	hkAgent2GetClosestPointsFunc_s010ebc80 getClosestPoints =
		input.m_dispatcher->m_agent2Func[input.m_dispatcher->m_agent2TypesDiscrete[typeA][typeB]].m_getClosestPointFunc;
	getClosestPoints(bodyA, bodyB, closestInput, collector);
	if (!collector.m_hasHit)
		return;

	// Point reported to the caller: the closest point with the original bodies.
	hkCdPoint_s010ebc80 point;
	point.m_cdBodyA = &bodyA;
	point.m_cdBodyB = &bodyB;
	point.m_contact.setPositionNormal(collector.m_hitContact.m_position, collector.m_hitContact.m_separatingNormal);
	if (collector.m_hitContact.m_separatingNormal.w < input.m_tolerance && startCollector != 0)
		startCollector->addCdPoint(point);

	const hkVector4_s010ebc80& n = collector.m_hitContact.m_separatingNormal;
	const float pathProjected = n.x * input.m_path.x + n.z * input.m_path.z + n.y * input.m_path.y;
	const float endDistance = collector.m_hitContact.m_separatingNormal.w + pathProjected;
	if (endDistance > 0.0f)
		return;
	if (pathProjected + input.m_maxExtraPenetration >= 0.0f)
		return;

	if (collector.m_hitContact.m_separatingNormal.w <= input.m_config->m_iterativeLinearCastEarlyOutDistance)
	{
		if (collector.m_hitContact.m_separatingNormal.w > 0.0f)
		{
			const float fraction = collector.m_hitContact.m_separatingNormal.w / (collector.m_hitContact.m_separatingNormal.w - endDistance);
			if (castCollector.m_earlyOutDistance < fraction)
				return;
			point.m_contact.m_separatingNormal.w = fraction;
			castCollector.addCdPoint(point);
		}
		else
		{
			point.m_contact.m_separatingNormal.w = 0.0f;
			castCollector.addCdPoint(point);
		}
		return;
	}

	// Still too far apart: move body A along the path to the estimated hit and measure again.
	point.m_contact.m_separatingNormal.w = collector.m_hitContact.m_separatingNormal.w / (collector.m_hitContact.m_separatingNormal.w - endDistance);
	hkSimpleClosestContactCollector_s010ebc80 collector2;
	hkMotionState_s010ebc80 movedMotion;
	movedMotion = *bodyA.m_motion;
	hkCdBody_s010ebc80 movedBody(&bodyA, &movedMotion);
	movedBody.m_shapeKey = movedBody.m_parent->m_shapeKey;
	movedBody.m_shape = bodyA.m_shape;

	for (int i = input.m_config->m_iterativeLinearCastMaxIterations - 1; i >= 0; --i)
	{
		collector2.reset();
		hkVector4_s010ebc80 newPos = bodyA.m_motion->m_transform.m_trans;
		newPos.x = newPos.x + point.m_contact.m_separatingNormal.w * input.m_path.x;
		newPos.y = newPos.y + point.m_contact.m_separatingNormal.w * input.m_path.y;
		newPos.z = newPos.z + point.m_contact.m_separatingNormal.w * input.m_path.z;
		newPos.w = newPos.w + point.m_contact.m_separatingNormal.w * input.m_path.w;
		movedMotion.m_transform.m_trans = newPos;
		getClosestPoints(movedBody, bodyB, closestInput, collector2);
		if (!collector2.m_hasHit)
			return;
		const float dot = dot3(collector2.m_hitContact.m_separatingNormal, input.m_path);
		if (dot >= 0.0f)
			return;
		const float projected = -dot;
		const float distance = collector2.m_hitContact.m_separatingNormal.w;
		const float oldFraction = point.m_contact.m_separatingNormal.w;
		if (oldFraction * projected + collector2.m_hitContact.m_separatingNormal.w > projected)
			return;
		const float fraction = collector2.m_hitContact.m_separatingNormal.w / projected + point.m_contact.m_separatingNormal.w;
		if (fraction > castCollector.m_earlyOutDistance)
			return;
		point.m_contact.m_position = collector2.m_hitContact.m_position;
		point.m_contact.setSeparatingNormal(collector2.m_hitContact.m_separatingNormal, fraction);
		if (distance <= input.m_config->m_iterativeLinearCastEarlyOutDistance)
			break;
	}
	castCollector.addCdPoint(point);
}

} // namespace ns_010ebc80

// ===================================================================================================================
// slice s010ec0a0: hkIterativeLinearCastAgent, hkBoxBoxManifold, hkGskfAgent.
// Stand-ins keep an address suffix; their layouts mirror the slice's self-contained declarations.
// ===================================================================================================================
namespace ns_010ec0a0 {

typedef unsigned char  hkUchar_s010ec0a0;
typedef unsigned short hkUint16_s010ec0a0;
typedef unsigned int   hkUint32_s010ec0a0;

class __declspec(align(16)) hkVector4_s010ec0a0
{ public:
	__forceinline hkVector4_s010ec0a0& copy4(const hkVector4_s010ec0a0& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
	float x, y, z, w;
};
static __forceinline float dot3(const hkVector4_s010ec0a0& a, const hkVector4_s010ec0a0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
class hkTransform_s010ec0a0
{ public:
	hkVector4_s010ec0a0 m_col0, m_col1, m_col2, m_translation;
	__forceinline void setMulInverseMul(const hkTransform_s010ec0a0& a, const hkTransform_s010ec0a0& b) { ((::hkTransform_s00b6_5b10*)this)->setMulInverseMul((const ::hkTransform_s00b6_5b10&)a, (const ::hkTransform_s00b6_5b10&)b); }   // 0x010810f0
};
class hkConvexShape_s010ec0a0
{ public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void convertVertexIdsToVertices(const hkUint16_s010ec0a0* ids, int numIds, hkVector4_s010ec0a0* verticesOut) const;
	hkUint32_s010ec0a0 m_pad[2];
	float m_radius;
};
class hkCdBody_s010ec0a0
{ public:
	const hkConvexShape_s010ec0a0* m_shape;
	hkUint32_s010ec0a0 m_shapeKey;
	const hkTransform_s010ec0a0* m_motion;
	const hkCdBody_s010ec0a0* m_parent;
	hkCdBody_s010ec0a0(const hkCdBody_s010ec0a0* parent, const hkTransform_s010ec0a0* motion) : m_motion(motion), m_parent(parent) {}
};
struct hkCollisionQualityInfo_s010ec0a0 { float m_keepContact, m_create4dContact, m_createContact; };
struct hkProcessCollisionInput_s010ec0a0
{
	void* m_dispatcher;
	void* m_filter;
	float m_tolerance;
	hkUint32_s010ec0a0 m_pad[0x0a - 3];
	const hkCollisionQualityInfo_s010ec0a0* m_collisionQualityInfo;   // +0x28
};
struct hkProcessCdPoint_s010ec0a0 { hkVector4_s010ec0a0 m_position; hkVector4_s010ec0a0 m_separatingNormal; hkUint16_s010ec0a0 m_id; hkUint16_s010ec0a0 m_pad[7]; };
class hkContactMgr_s010ec0a0
{ public:
	virtual void v0();
	virtual void v1();
	virtual hkUint16_s010ec0a0 addContactPoint(const hkCdBody_s010ec0a0* a, const hkCdBody_s010ec0a0* b, const hkProcessCollisionInput_s010ec0a0* in, hkProcessCdPoint_s010ec0a0* cp);
};
struct PotentialInfo_s010ec0a0 { void* m_firstFreePotentialContact; hkProcessCdPoint_s010ec0a0** m_firstFreeRepresentativeContact; };
struct hkProcessCollisionOutput_s010ec0a0
{
	hkProcessCdPoint_s010ec0a0* m_firstFreeContactPoint;
	hkUint32_s010ec0a0 m_pad[0xc0f];
	PotentialInfo_s010ec0a0* m_potentialContacts;
};
struct hkGskCache_s010ec0a0
{
	hkUint16_s010ec0a0 m_vertices[4];
	signed char m_dimA, m_dimB, m_maxDimA, m_maxDimB;
};
struct hkGskManifoldWork_s010ec0a0
{
	hkVector4_s010ec0a0 m_vertices[16];
	hkVector4_s010ec0a0 m_masterNormal;
	float m_radiusA, m_radiusB, m_keepContact, m_radiusSumSqrd;
};
struct hkGskManifold_s010ec0a0
{
	hkUchar_s010ec0a0 m_numVertsA, m_numVertsB, m_numContactPoints, m_pad;
	struct ContactPoint { hkUchar_s010ec0a0 m_dimA, m_dimB; hkUint16_s010ec0a0 m_id; hkUint32_s010ec0a0 m_allVerts; } m_contactPoints[4];
};
struct hkGskInfo_s010ec0a0
{
	const hkTransform_s010ec0a0* m_aTb;
	const hkTransform_s010ec0a0* m_transformA;
	const hkConvexShape_s010ec0a0* m_shapeA;
	const hkConvexShape_s010ec0a0* m_shapeB;
	float m_tolerance;
};
extern int __cdecl hkGsk_closestPoints(hkGskInfo_s010ec0a0* info, hkGskCache_s010ec0a0* cache, hkVector4_s010ec0a0* sepNormal, hkVector4_s010ec0a0* out);
extern void __cdecl hkGskManifold_cleanup(hkGskManifold_s010ec0a0* manifold, hkContactMgr_s010ec0a0* mgr);
extern void __cdecl hkGskManifold_removePoint(hkGskManifold_s010ec0a0* manifold, int idx);
extern void __cdecl hkGskManifold_verifyAndGetPoints(hkGskManifold_s010ec0a0* manifold, const hkVector4_s010ec0a0* work, int firstPointIndex, hkProcessCollisionOutput_s010ec0a0* out, hkContactMgr_s010ec0a0* mgr);
extern unsigned __cdecl hkGskManifold_numRemoved(hkGskManifold_s010ec0a0* manifold, hkGskCache_s010ec0a0* cache);
extern int __cdecl hkGsk_addPoint(hkGskManifold_s010ec0a0* manifold, const hkCdBody_s010ec0a0* a, const hkCdBody_s010ec0a0* b, const hkProcessCollisionInput_s010ec0a0* in, hkGskCache_s010ec0a0* cache, hkProcessCdPoint_s010ec0a0* cp, hkProcessCdPoint_s010ec0a0* start, hkContactMgr_s010ec0a0* mgr, int flag);

static __forceinline float& elem(hkVector4_s010ec0a0& v, int i) { return (&v.x)[i]; }
static __forceinline const float& elem(const hkVector4_s010ec0a0& v, int i) { return (&v.x)[i]; }
static __forceinline hkVector4_s010ec0a0& getColumn(hkTransform_s010ec0a0& t, int i) { return (&t.m_col0)[i]; }
static __forceinline const hkVector4_s010ec0a0& getColumn(const hkTransform_s010ec0a0& t, int i) { return (&t.m_col0)[i]; }
static __forceinline const hkConvexShape_s010ec0a0* getShape(const hkCdBody_s010ec0a0& body) { return body.m_shape; }
static __forceinline const hkTransform_s010ec0a0& getTransform(const hkCdBody_s010ec0a0& body) { return *body.m_motion; }

static __forceinline void set3(hkVector4_s010ec0a0& out, const hkVector4_s010ec0a0& a)
{
	out.x = a.x;
	out.y = a.y;
	out.z = a.z;
}
static __forceinline void set4(hkVector4_s010ec0a0& out, const hkVector4_s010ec0a0& a)
{
	elem(out, 0) = elem(a, 0);
	elem(out, 1) = elem(a, 1);
	elem(out, 2) = elem(a, 2);
	elem(out, 3) = elem(a, 3);
}
static __forceinline void setUnaliased4(hkVector4_s010ec0a0& out, const hkVector4_s010ec0a0& a)
{
	float x = a.x, y = a.y, z = a.z, w = a.w;
	out.x = x;
	out.y = y;
	out.z = z;
	out.w = w;
}
static __forceinline void copyTransform(hkTransform_s010ec0a0& out, const hkTransform_s010ec0a0& t)
{
	set3(getColumn(out, 0), getColumn(t, 0));
	set3(getColumn(out, 1), getColumn(t, 1));
	set3(getColumn(out, 2), getColumn(t, 2));
	set3(out.m_translation, t.m_translation);
}
static __forceinline void setTransformedPos(hkVector4_s010ec0a0& out, const hkTransform_s010ec0a0& t, const hkVector4_s010ec0a0& b)
{
	const float x = elem(b, 0), y = elem(b, 1), z = elem(b, 2);
	elem(out, 0) = elem(getColumn(t, 0), 0) * x + elem(getColumn(t, 1), 0) * y + elem(getColumn(t, 2), 0) * z + elem(t.m_translation, 0);
	elem(out, 1) = elem(getColumn(t, 0), 1) * x + elem(getColumn(t, 1), 1) * y + elem(getColumn(t, 2), 1) * z + elem(t.m_translation, 1);
	elem(out, 2) = elem(getColumn(t, 0), 2) * x + elem(getColumn(t, 1), 2) * y + elem(getColumn(t, 2), 2) * z + elem(t.m_translation, 2);
	elem(out, 3) = 0.0f;
}
static __forceinline void transformPoints(const hkTransform_s010ec0a0& transform, const hkVector4_s010ec0a0* in, int num, hkVector4_s010ec0a0* out)
{
	hkTransform_s010ec0a0 t;
	copyTransform(t, transform);
	for (int i = 0; i < num; i++)
	{
		const hkVector4_s010ec0a0& s = in[i];
		hkVector4_s010ec0a0& d = out[i];
		setTransformedPos(d, t, s);
	}
}

class hkVector4NoAlign_s010ec0a0 { public: float x, y, z, w; };
struct hkCollisionInput_s010ec0a0;   // forward declaration (defined below)
struct hkGskfAgentBase_s010ec0a0
{
	virtual ~hkGskfAgentBase_s010ec0a0();
	virtual void slot1(); virtual void slot2(); virtual void slot3(); virtual void slot4();
	virtual void processCollision(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, const hkProcessCollisionInput_s010ec0a0& input, hkProcessCollisionOutput_s010ec0a0& result);
	virtual void cleanup(); virtual void slot7(); virtual void slot8(); virtual void slot9();
	virtual void removePoint(hkUint16_s010ec0a0 id);
	virtual void commitPotential(hkUint16_s010ec0a0 id);
	virtual void createZombie(hkUint16_s010ec0a0 id);
	hkGskfAgentBase_s010ec0a0(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, hkContactMgr_s010ec0a0* mgr);
	hkUint16_s010ec0a0 m_memSizeAndFlags;
	short m_referenceCount;
	hkContactMgr_s010ec0a0* m_contactMgr;
	hkGskCache_s010ec0a0 m_cache;
	float m_timeOfSeparatingNormal, m_allowedPenetration;
	hkVector4NoAlign_s010ec0a0 m_separatingNormal;
	union { hkGskManifold_s010ec0a0 m_manifold; hkUint32_s010ec0a0 m_manifoldDword; };
};
struct hkGskfAgent_s010ec0a0 : public hkGskfAgentBase_s010ec0a0
{
	hkGskfAgent_s010ec0a0(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, hkContactMgr_s010ec0a0* mgr);
	virtual void cleanup();
	virtual void removePoint(hkUint16_s010ec0a0 id);
	virtual void commitPotential(hkUint16_s010ec0a0 id);
	virtual void createZombie(hkUint16_s010ec0a0 id);
	static hkGskfAgent_s010ec0a0* createGskfAgent(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, const hkCollisionInput_s010ec0a0& input, hkContactMgr_s010ec0a0* mgr);
	void processCollisionNoTim(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, const hkProcessCollisionInput_s010ec0a0& input, hkProcessCollisionOutput_s010ec0a0& result);
};

class hkBool_s010ec0a0
{
public:
	hkBool_s010ec0a0() {}
	hkBool_s010ec0a0(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
struct hkCollisionInput_s010ec0a0 { void* m_dispatcher; void* m_filter; float m_tolerance; hkBool_s010ec0a0 m_createPredictiveAgents; };
struct hkCollisionAgentConfig_s010ec0a0 { float m_iterativeLinearCastEarlyOutDistance; int m_iterativeLinearCastMaxIterations; };
struct hkLinearCastCollisionInput_s010ec0a0 : public hkCollisionInput_s010ec0a0
{
	hkVector4_s010ec0a0 m_path;
	float m_maxExtraPenetration, m_cachedPathLength;
	hkCollisionAgentConfig_s010ec0a0* m_config;
};
class __declspec(align(16)) hkContactPoint_s010ec0a0
{
public:
	hkVector4_s010ec0a0 m_position;
	hkVector4_s010ec0a0 m_separatingNormal;
	__forceinline hkContactPoint_s010ec0a0& operator=(const hkContactPoint_s010ec0a0& point)
	{
		m_position.copy4(point.m_position);
		m_separatingNormal.copy4(point.m_separatingNormal);
		return *this;
	}
	void setSeparatingNormal(const hkVector4_s010ec0a0& normal, float dist);
};
struct hkCdPoint_s010ec0a0 { hkContactPoint_s010ec0a0 m_contact; const hkCdBody_s010ec0a0* m_cdBodyA; const hkCdBody_s010ec0a0* m_cdBodyB; };
class hkCdPointCollector_s010ec0a0
{
public:
	virtual void slot0();
	virtual void addCdPoint(const hkCdPoint_s010ec0a0& point);
	float m_earlyOutDistance;
	hkCdPointCollector_s010ec0a0() : m_earlyOutDistance(HK_REAL_MAX) {}
};
class hkSimpleClosestContactCollector_s010ec0a0 : public hkCdPointCollector_s010ec0a0
{
public:
	hkBool_s010ec0a0 m_hasHit;
	hkContactPoint_s010ec0a0 m_hitContact;
	hkSimpleClosestContactCollector_s010ec0a0() : hkCdPointCollector_s010ec0a0() { reset(); }
	void reset() { m_hasHit = hkBool_s010ec0a0(false); m_hitContact.m_separatingNormal.w = HK_REAL_MAX; m_earlyOutDistance = HK_REAL_MAX; }
	virtual void addCdPoint(const hkCdPoint_s010ec0a0& point);
};
class hkMotionState_s010ec0a0 : public hkTransform_s010ec0a0
{
public:
	hkUint32_s010ec0a0 m_pad[0x1c];
	hkMotionState_s010ec0a0& operator=(const hkMotionState_s010ec0a0& other);
};
class hkMemory_s010ec0a0
{
public:
	virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
	virtual void* allocateChunk(int nbytes, int cl);
};
class hkFeatureContactPoint_s010ec0a0
{
public:
	__forceinline void resetContactPointId() { m_contactPointId = 0; }
	hkUchar_s010ec0a0 m_featureIdA, m_featureIdB;
	hkUint16_s010ec0a0 m_contactPointId;
};
class hkBoxBoxManifold_s010ec0a0
{
public:
	hkBool_s010ec0a0 findInManifold(const hkFeatureContactPoint_s010ec0a0& cp);
	int addPoint(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, hkFeatureContactPoint_s010ec0a0& fcp);
	void removePoint(int index);
	hkBoxBoxManifold_s010ec0a0* init();
	hkFeatureContactPoint_s010ec0a0 m_contactPoints[8];
	hkUchar_s010ec0a0 m_faceVertexFeatureCount, m_numPoints;
	hkBool_s010ec0a0 m_isComplete, m_manifoldNormalInitialized;
};
class hkCollisionAgent_s010ec0a0
{
public:
	virtual ~hkCollisionAgent_s010ec0a0();
	virtual void slot1();
	virtual void getPenetrations(const hkCdBody_s010ec0a0& a, const hkCdBody_s010ec0a0& b, const hkCollisionInput_s010ec0a0& input, void* collector);
	virtual void getClosestPoints(const hkCdBody_s010ec0a0& a, const hkCdBody_s010ec0a0& b, const hkCollisionInput_s010ec0a0& input, hkCdPointCollector_s010ec0a0& collector);
	virtual void linearCast(const hkCdBody_s010ec0a0& a, const hkCdBody_s010ec0a0& b, const hkLinearCastCollisionInput_s010ec0a0& input, hkCdPointCollector_s010ec0a0& castCollector, hkCdPointCollector_s010ec0a0* startCollector);
};
class hkIterativeLinearCastAgent_s010ec0a0 : public hkCollisionAgent_s010ec0a0
{
public:
	virtual void linearCast(const hkCdBody_s010ec0a0& a, const hkCdBody_s010ec0a0& b, const hkLinearCastCollisionInput_s010ec0a0& input, hkCdPointCollector_s010ec0a0& castCollector, hkCdPointCollector_s010ec0a0* startCollector);
};

// @ 0x010ec0a0
void hkIterativeLinearCastAgent_s010ec0a0::linearCast(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB,
	const hkLinearCastCollisionInput_s010ec0a0& input, hkCdPointCollector_s010ec0a0& castCollector, hkCdPointCollector_s010ec0a0* startCollector)
{
	hkCollisionInput_s010ec0a0 closestInput = input;
	closestInput.m_tolerance = closestInput.m_tolerance + input.m_cachedPathLength;

	hkSimpleClosestContactCollector_s010ec0a0 collector;
	getClosestPoints(bodyA, bodyB, closestInput, collector);
	if (!collector.m_hasHit)
		return;

	// Point reported to the caller: the closest point with the original bodies.
	hkCdPoint_s010ec0a0 point;
	point.m_cdBodyA = &bodyA;
	point.m_cdBodyB = &bodyB;
	point.m_contact = collector.m_hitContact;
	if (collector.m_hitContact.m_separatingNormal.w < input.m_tolerance && startCollector != 0)
		startCollector->addCdPoint(point);

	const hkVector4_s010ec0a0& n = collector.m_hitContact.m_separatingNormal;
	const float pathProjected = n.x * input.m_path.x + n.z * input.m_path.z + n.y * input.m_path.y;
	const float endDistance = collector.m_hitContact.m_separatingNormal.w + pathProjected;
	if (endDistance > 0.0f)
		return;
	if (pathProjected + input.m_maxExtraPenetration >= 0.0f)
		return;

	if (collector.m_hitContact.m_separatingNormal.w <= input.m_config->m_iterativeLinearCastEarlyOutDistance)
	{
		if (collector.m_hitContact.m_separatingNormal.w > 0.0f)
		{
			const float fraction = collector.m_hitContact.m_separatingNormal.w / (collector.m_hitContact.m_separatingNormal.w - endDistance);
			if (castCollector.m_earlyOutDistance < fraction)
				return;
			point.m_contact.m_separatingNormal.w = fraction;
			castCollector.addCdPoint(point);
		}
		else
		{
			point.m_contact.m_separatingNormal.w = 0.0f;
			castCollector.addCdPoint(point);
		}
		return;
	}

	// Still too far apart: move body A along the path to the estimated hit and measure again.
	point.m_contact.m_separatingNormal.w = collector.m_hitContact.m_separatingNormal.w / (collector.m_hitContact.m_separatingNormal.w - endDistance);
	hkSimpleClosestContactCollector_s010ec0a0 collector2;
	hkMotionState_s010ec0a0 movedMotion;
	movedMotion = *(const hkMotionState_s010ec0a0*)bodyA.m_motion;
	hkCdBody_s010ec0a0 movedBody(&bodyA, &movedMotion);
	movedBody.m_shapeKey = movedBody.m_parent->m_shapeKey;
	movedBody.m_shape = bodyA.m_shape;

	for (int i = input.m_config->m_iterativeLinearCastMaxIterations - 1; i >= 0; --i)
	{
		collector2.reset();
		hkVector4_s010ec0a0 newPos;
		newPos.copy4(bodyA.m_motion->m_translation);
		newPos.x = newPos.x + point.m_contact.m_separatingNormal.w * input.m_path.x;
		newPos.y = newPos.y + point.m_contact.m_separatingNormal.w * input.m_path.y;
		newPos.z = newPos.z + point.m_contact.m_separatingNormal.w * input.m_path.z;
		newPos.w = newPos.w + point.m_contact.m_separatingNormal.w * input.m_path.w;
		movedMotion.m_translation.copy4(newPos);
		getClosestPoints(movedBody, bodyB, closestInput, collector2);
		const float dot = dot3(collector2.m_hitContact.m_separatingNormal, input.m_path);
		if (dot >= 0.0f)
			return;
		const float projected = -dot;
		const float distance = collector2.m_hitContact.m_separatingNormal.w;
		const float oldFraction = point.m_contact.m_separatingNormal.w;
		if (oldFraction * projected + collector2.m_hitContact.m_separatingNormal.w > projected)
			return;
		const float fraction = collector2.m_hitContact.m_separatingNormal.w / projected + point.m_contact.m_separatingNormal.w;
		if (fraction > castCollector.m_earlyOutDistance)
			return;
		point.m_contact.m_position.copy4(collector2.m_hitContact.m_position);
		point.m_contact.setSeparatingNormal(collector2.m_hitContact.m_separatingNormal, fraction);
		if (distance <= input.m_config->m_iterativeLinearCastEarlyOutDistance)
			break;
	}
	castCollector.addCdPoint(point);
}

// @ 0x010ec4a0
void hkBoxBoxManifold_s010ec0a0::removePoint(int index)
{
	*(volatile unsigned char*)&m_isComplete = 0;
	m_contactPoints[index] = m_contactPoints[*(volatile hkUchar_s010ec0a0*)&m_numPoints - 1];
	--m_numPoints;
}

// @ 0x010ec4c0
hkBool_s010ec0a0 hkBoxBoxManifold_s010ec0a0::findInManifold(const hkFeatureContactPoint_s010ec0a0& cp)
{
	for (int i = m_numPoints - 1; i >= 0; --i)
	{
		if (m_contactPoints[i].m_featureIdA == cp.m_featureIdA &&
		    m_contactPoints[i].m_featureIdB == cp.m_featureIdB)
			return hkBool_s010ec0a0(true);
	}
	return hkBool_s010ec0a0(false);
}

// @ 0x010ec590
void hkGskfAgent_s010ec0a0::cleanup()
{
	hkGskManifold_cleanup(&m_manifold, m_contactMgr);
	delete this;
}

// @ 0x010ec660
hkGskfAgent_s010ec0a0::hkGskfAgent_s010ec0a0(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, hkContactMgr_s010ec0a0* mgr)
	: hkGskfAgentBase_s010ec0a0(bodyA, bodyB, mgr)
{
	m_manifoldDword = 0;
}

// @ 0x010ec690
hkGskfAgent_s010ec0a0* hkGskfAgent_s010ec0a0::createGskfAgent(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB,
	const hkCollisionInput_s010ec0a0& input, hkContactMgr_s010ec0a0* mgr)
{
	(void)input;
	hkMemory_s010ec0a0* const mem = (hkMemory_s010ec0a0*)::hkMemory::s_instance;
	if (mgr != 0)
	{
		hkGskfAgent_s010ec0a0* const agent = (hkGskfAgent_s010ec0a0*)mem->allocateChunk(0x80, 0x1c);
		agent->m_memSizeAndFlags = 0x80;
		return new (agent) hkGskfAgent_s010ec0a0(bodyA, bodyB, mgr);
	}
	hkGskfAgentBase_s010ec0a0* const agent = (hkGskfAgentBase_s010ec0a0*)mem->allocateChunk(0x30, 0x1c);
	agent->m_memSizeAndFlags = 0x30;
	return (hkGskfAgent_s010ec0a0*)new (agent) hkGskfAgentBase_s010ec0a0(bodyA, bodyB, 0);
}

// What the agent works with in one step.
struct hkAgentStepInput_s010ec0a0
{
	const hkCdBody_s010ec0a0* m_bodyA;
	const hkCdBody_s010ec0a0* m_bodyB;
	const hkProcessCollisionInput_s010ec0a0* m_input;
	hkContactMgr_s010ec0a0* m_contactMgr;
	hkTransform_s010ec0a0 m_aTb;
	hkVector4_s010ec0a0 m_linearTimInfo;
	hkVector4_s010ec0a0 m_angularTimInfo;
};

// Fills in the work area for checking the manifold's old points: the vertices of both shapes in world space.
static __forceinline void initManifoldWork(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB, const float& keepContact,
	hkGskManifold_s010ec0a0& manifold, const hkVector4_s010ec0a0& masterNormal, hkGskManifoldWork_s010ec0a0& work)
{
	work.m_keepContact = keepContact;
	const hkConvexShape_s010ec0a0* shapeA = bodyA.m_shape;
	const hkConvexShape_s010ec0a0* shapeB = bodyB.m_shape;
	work.m_radiusA = shapeA->m_radius;
	work.m_radiusB = shapeB->m_radius;
	const float radiusSum = work.m_radiusB + work.m_radiusA + work.m_keepContact;
	work.m_radiusSumSqrd = radiusSum * radiusSum;
	setUnaliased4(work.m_masterNormal, masterNormal);
	if (manifold.m_numContactPoints)
	{
		// the vertex ids follow the contact points
		const hkUint16_s010ec0a0* ids = (const hkUint16_s010ec0a0*)(manifold.m_contactPoints + manifold.m_numContactPoints);
		shapeA->convertVertexIdsToVertices(ids, manifold.m_numVertsA, work.m_vertices);
		transformPoints(getTransform(bodyA), work.m_vertices, manifold.m_numVertsA, work.m_vertices);
		hkVector4_s010ec0a0* verticesB = &work.m_vertices[manifold.m_numVertsA];
		shapeB->convertVertexIdsToVertices(ids + manifold.m_numVertsA, manifold.m_numVertsB, verticesB);
		transformPoints(getTransform(bodyB), verticesB, manifold.m_numVertsB, verticesB);
	}
}

// @ 0x010ec700
void hkGskfAgent_s010ec0a0::processCollisionNoTim(const hkCdBody_s010ec0a0& bodyA, const hkCdBody_s010ec0a0& bodyB,
	const hkProcessCollisionInput_s010ec0a0& input, hkProcessCollisionOutput_s010ec0a0& result)
{
	hkAgentStepInput_s010ec0a0 step;
	step.m_bodyA = &bodyA;
	step.m_bodyB = &bodyB;
	step.m_contactMgr = m_contactMgr;
	step.m_input = &input;
	step.m_aTb.setMulInverseMul(*bodyA.m_motion, *bodyB.m_motion);

	hkVector4_s010ec0a0& separatingNormal = (hkVector4_s010ec0a0&)m_separatingNormal;
	hkGskManifold_s010ec0a0& manifold = m_manifold;
	hkGskCache_s010ec0a0& cache = m_cache;

	hkVector4_s010ec0a0 closest;
	hkGskInfo_s010ec0a0 info;
	info.m_shapeA = getShape(*step.m_bodyA);
	info.m_shapeB = getShape(*step.m_bodyB);
	info.m_aTb = &step.m_aTb;
	info.m_transformA = step.m_bodyA->m_motion;
	info.m_tolerance = step.m_input->m_tolerance;
	const int ret = hkGsk_closestPoints(&info, &cache, &separatingNormal, &closest);
	if (ret == 1)
	{
		if (manifold.m_numContactPoints)
			hkGskManifold_cleanup(&manifold, step.m_contactMgr);
		return;
	}

	const int numRemoved = (hkUchar_s010ec0a0)hkGskManifold_numRemoved(&manifold, &cache);
	hkProcessCdPoint_s010ec0a0* const start = result.m_firstFreeContactPoint;
	if (manifold.m_numContactPoints > numRemoved)
	{
		hkGskManifoldWork_s010ec0a0 work;
		initManifoldWork(*step.m_bodyA, *step.m_bodyB, step.m_input->m_tolerance, manifold, separatingNormal, work);
		hkGskManifold_verifyAndGetPoints(&manifold, work.m_vertices, numRemoved, &result, step.m_contactMgr);
	}

	hkProcessCdPoint_s010ec0a0* cp = result.m_firstFreeContactPoint;
	set4(cp->m_position, closest);
	set4(cp->m_separatingNormal, separatingNormal);

	if (numRemoved)
	{
		cp->m_id = manifold.m_contactPoints[0].m_id;
		result.m_firstFreeContactPoint = result.m_firstFreeContactPoint + 1;
	}
	else
	{
		const hkCollisionQualityInfo_s010ec0a0* quality = step.m_input->m_collisionQualityInfo;
		const float createDistance = (cache.m_dimA + cache.m_dimB == 4) ? quality->m_create4dContact : quality->m_createContact;
		if (separatingNormal.w < createDistance)
		{
			const int r = hkGsk_addPoint(&manifold, step.m_bodyA, step.m_bodyB, step.m_input, &cache, cp, start, step.m_contactMgr, 1);
			if (r == 4)
			{
				if (cp->m_id != 0xffff)
					result.m_firstFreeContactPoint = result.m_firstFreeContactPoint + 1;
				else
				{
					const hkUint16_s010ec0a0 id = step.m_contactMgr->addContactPoint(step.m_bodyA, step.m_bodyB, step.m_input, cp);
					cp->m_id = id;
					if (id == 0xffff)
					{
						hkGskManifold_removePoint(&manifold, 0);
						cp = start;
					}
					else
					{
						manifold.m_contactPoints[0].m_id = id;
						result.m_firstFreeContactPoint = result.m_firstFreeContactPoint + 1;
					}
				}
			}
			else if (r == 5)
				cp = start;
			else if (r == 6)
			{
				cp = start;
				result.m_firstFreeContactPoint--;
			}
			else
				cp = start + r;
		}
	}

	if (result.m_potentialContacts && cp < result.m_firstFreeContactPoint)
		*(result.m_potentialContacts->m_firstFreeRepresentativeContact++) = cp;
}

} // namespace ns_010ec0a0

// Releases the object if there is one.
struct IReleasable_s010ed230
{
	virtual void release(int flag);
	void FUN_010ed230();
};

// @ 0x010ed230
void IReleasable_s010ed230::FUN_010ed230()
{
	if (this != 0)
		release(1);
}

// @ 0x010eddd0
void hkSimpleClosestContactCollector::addCdPoint(const hkCdPoint& p)
{
	if (!m_hitPointSet || p.m_contact.m_separatingNormal.w < m_contact.m_separatingNormal.w)
	{
		m_hitPointSet = true;
		m_contact.m_position.x = p.m_contact.m_position.x;
		m_contact.m_position.y = p.m_contact.m_position.y;
		m_contact.m_position.z = p.m_contact.m_position.z;
		m_contact.m_position.w = p.m_contact.m_position.w;
		m_contact.m_separatingNormal.x = p.m_contact.m_separatingNormal.x;
		m_contact.m_separatingNormal.y = p.m_contact.m_separatingNormal.y;
		m_contact.m_separatingNormal.z = p.m_contact.m_separatingNormal.z;
		m_contact.m_separatingNormal.w = p.m_contact.m_separatingNormal.w;
		m_earlyOutDistance = p.m_contact.m_separatingNormal.w;
	}
}

// ===================================================================================================================
// slice s010eee10: hkRagdollConstraintData::buildJacobian (0x010eee10).
// Stand-ins keep an address suffix; their layouts mirror the slice's self-contained declarations.
// ===================================================================================================================
namespace ns_010eee10 {

typedef float hkReal_s010eee10;
__forceinline float hkStoreF(hkX87Real v) { volatile float f = (float)v; return f; }

class __declspec(align(16)) hkVector4_s010eee10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s010eee10& t) { x = hkStoreF(x) + t.x; y = hkStoreF(y) + t.y; z = hkStoreF(z) + t.z; w = t.w; }
	__forceinline void setCrossNormalized(const hkVector4_s010eee10& a, const hkVector4_s010eee10& b)
	{
		const hkX87Real nx = (hkX87Real)b.z * a.y - (hkX87Real)b.y * a.z;
		const float ny = hkStoreF((hkX87Real)b.x * a.z - (hkX87Real)b.z * a.x);
		const hkX87Real nzr = (hkX87Real)b.y * a.x - (hkX87Real)a.y * b.x;
		const float nz = hkStoreF(nzr);
		const hkX87Real len2 = (nzr * nz + (hkX87Real)ny * ny) + nx * nx;
		const hkX87Real inv = (len2 == g_zero) ? (hkX87Real)g_zero : kOne / sqrt(len2);
		x = (float)(inv * nx);
		y = (float)(ny * inv);
		z = (float)(nz * inv);
		w = (float)(inv * g_zero);
	}
};
class hkMatrix3_s010eee10
{
public:
	hkVector4_s010eee10 m_col[3];
	void setMul(const hkMatrix3_s010eee10& a, const hkMatrix3_s010eee10& b);   // 0x01081DB0
};
class hkRotation_s010eee10 : public hkMatrix3_s010eee10 {};
class hkTransform_s010eee10
{
public:
	hkRotation_s010eee10 m_rotation;
	hkVector4_s010eee10 m_translation;
};
__forceinline void setRotatedDir(hkVector4_s010eee10& d, const hkRotation_s010eee10& r, const hkVector4_s010eee10& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col[2].x + vy * r.m_col[1].x) + vx * r.m_col[0].x;
	d.y = (vz * r.m_col[2].y + vy * r.m_col[1].y) + vx * r.m_col[0].y;
	d.z = (vz * r.m_col[2].z + vy * r.m_col[1].z) + vx * r.m_col[0].z;
	d.w = 0.0f;
}
class hkSolverResults_s010eee10
{
public:
	hkReal_s010eee10 m_impulseApplied;
	hkReal_s010eee10 m_internalSolverData;
};
class hkConstraintQueryIn_s010eee10
{
public:
	float m_substepDeltaTime;            // +0x00
	float m_substepInvDeltaTime;         // +0x04
	float m_frameDeltaTime;              // +0x08
	float m_frameInvDeltaTime;           // +0x0c
	float m_virtualMassFactor;           // +0x10
	float m_rhsFactor;                   // +0x14
	float m_dampingFactor;               // +0x18
	float m_frictionRhsFactor;           // +0x1c
	void* m_accumulatorBufferRoot;       // +0x20
	void* m_jacobianBufferRoot;          // +0x24
	void* m_bodyA;                       // +0x28
	void* m_bodyB;                       // +0x2c
	hkTransform_s010eee10* m_transformA; // +0x30
	hkTransform_s010eee10* m_transformB; // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};
class hkConstraintQueryOut_s010eee10
{
public:
	void* m_jacobians;
	void* m_jacobianSchemas;
};
struct hk1dAngularFrictionInfo_s010eee10
{
	const hkVector4_s010eee10* m_constrainedDofW;
	hkSolverResults_s010eee10* m_lastSolverResults;
	hkReal_s010eee10 m_maxFrictionTorque;
	int m_numFriction;
};
struct hk1dAngularLimitInfo_s010eee10
{
	hkVector4_s010eee10 m_constrainedDofW;
	hkReal_s010eee10 m_min;
	hkReal_s010eee10 m_max;
	hkReal_s010eee10 m_computedAngle;
	hkReal_s010eee10 m_tau;
};
extern bool g_ragdollKeycodeOk;                      // 0x016E5AAD
bool hkSolverCheckKeycode(int component);            // 0x010BFBE0 (cdecl)
extern "C" void hkBeginConstraints(const hkConstraintQueryIn_s010eee10& in, hkConstraintQueryOut_s010eee10& out,
                                   hkSolverResults_s010eee10* sr, int solverResultStriding);                        // 0x010AA080
extern "C" void hk1dAngularFrictionBuildJacobian(const hk1dAngularFrictionInfo_s010eee10& info, const hkConstraintQueryIn_s010eee10& in,
                                                 hkConstraintQueryOut_s010eee10& out);                               // 0x010AA3C0
extern "C" void hk1dAngularLimitBuildJacobian(const hk1dAngularLimitInfo_s010eee10& info, const hkConstraintQueryIn_s010eee10& in,
                                              hkConstraintQueryOut_s010eee10& out);                                  // 0x010AB0E0
extern "C" void hkBallSocketBuildJacobian(const hkVector4_s010eee10& pivotA, const hkVector4_s010eee10& pivotB,
                                          const hkConstraintQueryIn_s010eee10& in, hkConstraintQueryOut_s010eee10& out);  // 0x010AB2D0
namespace hkMath_s010eee10
{
}
class hkRagdollConstraintData_s010eee10
{
public:
	virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
	virtual void vslot4(); virtual void vslot5(); virtual void vslot6();
	virtual void buildJacobian(const hkConstraintQueryIn_s010eee10& in, hkConstraintQueryOut_s010eee10& out);   // 7 (+0x1c)
	void buildLimits(const hkVector4_s010eee10& twistAxisAinWorld, const hkVector4_s010eee10& twistAxisBinWorld,
	                 const hkVector4_s010eee10& planeAxisBinWorld, const hkConstraintQueryIn_s010eee10& in,
	                 hkConstraintQueryOut_s010eee10& out);   // 0x010EEA50
	char m_pad04[0xc];                  // +0x04..0x0f
	hkVector4_s010eee10 m_basisA_pivot;         // +0x10
	hkVector4_s010eee10 m_basisA_planeAxis;     // +0x20
	hkVector4_s010eee10 m_basisA_twistAxis;     // +0x30
	hkVector4_s010eee10 m_basisB_pivot;         // +0x40
	hkVector4_s010eee10 m_basisB_planeAxis;     // +0x50
	hkVector4_s010eee10 m_basisB_twistAxis;     // +0x60
	hkReal_s010eee10 m_coneMinAngle;            // +0x70
	hkReal_s010eee10 m_planeMinAngle;           // +0x74
	hkReal_s010eee10 m_planeMaxAngle;           // +0x78
	hkReal_s010eee10 m_twistMinAngle;           // +0x7c
	hkReal_s010eee10 m_twistMaxAngle;           // +0x80
	hkReal_s010eee10 m_maxFrictionTorque;       // +0x84
	hkReal_s010eee10 m_angularLimitsTauFactor;  // +0x88
};

// @ 0x010eee10
void hkRagdollConstraintData_s010eee10::buildJacobian(const hkConstraintQueryIn_s010eee10& in, hkConstraintQueryOut_s010eee10& out)
{
	if (!g_ragdollKeycodeOk)
	{
		g_ragdollKeycodeOk = hkSolverCheckKeycode(1);
		if (!g_ragdollKeycodeOk)
			return;
	}

	const hkTransform_s010eee10& tA = *in.m_transformA;
	hkVector4_s010eee10 pivotAinWorld;
	setRotatedDir(pivotAinWorld, tA.m_rotation, m_basisA_pivot);
	hkVector4_s010eee10 planeAxisAinWorld;
	setRotatedDir(planeAxisAinWorld, tA.m_rotation, m_basisA_planeAxis);
	hkVector4_s010eee10 twistAxisAinWorld;
	setRotatedDir(twistAxisAinWorld, tA.m_rotation, m_basisA_twistAxis);
	pivotAinWorld.addTranslation(tA.m_translation);

	const hkTransform_s010eee10& tB = *in.m_transformB;
	hkVector4_s010eee10 pivotBinWorld;
	setRotatedDir(pivotBinWorld, tB.m_rotation, m_basisB_pivot);
	hkVector4_s010eee10 planeAxisBinWorld;
	setRotatedDir(planeAxisBinWorld, tB.m_rotation, m_basisB_planeAxis);
	hkVector4_s010eee10 twistAxisBinWorld;
	setRotatedDir(twistAxisBinWorld, tB.m_rotation, m_basisB_twistAxis);
	pivotBinWorld.addTranslation(tB.m_translation);

	hkSolverResults_s010eee10* runtime = (hkSolverResults_s010eee10*)in.m_constraintRuntime;

	if (m_maxFrictionTorque > g_zero)
	{
		hkBeginConstraints(in, out, runtime, 8);

		hk1dAngularFrictionInfo_s010eee10 friction;
		friction.m_constrainedDofW = &in.m_transformA->m_rotation.m_col[0];
		friction.m_lastSolverResults = runtime;
		friction.m_maxFrictionTorque = m_maxFrictionTorque;
		friction.m_numFriction = 3;
		hk1dAngularFrictionBuildJacobian(friction, in, out);
	}
	else
	{
		hkBeginConstraints(in, out, &runtime[3], 8);
	}

	{
		hk1dAngularLimitInfo_s010eee10 info;
		info.m_constrainedDofW = twistAxisAinWorld;
		info.m_min = m_twistMinAngle;
		info.m_max = m_twistMaxAngle;

		const hkX87Real sumX = (hkX87Real)twistAxisBinWorld.x + twistAxisAinWorld.x;
		const float sumY = hkStoreF((hkX87Real)twistAxisBinWorld.y + twistAxisAinWorld.y);
		const float sumZ = hkStoreF((hkX87Real)twistAxisBinWorld.z + twistAxisAinWorld.z);
		const hkX87Real sumW = (hkX87Real)twistAxisBinWorld.w + twistAxisAinWorld.w;
		const hkX87Real twist_axis_ws_length3 = sqrt((sumX * sumX + (hkX87Real)sumZ * sumZ) + (hkX87Real)sumY * sumY);
		hkVector4_s010eee10 twist_axis_ws;
		hkReal_s010eee10 tauMax;
		if (twist_axis_ws_length3 > 1e-16f)
		{
			tauMax = hkStoreF(0.5f * twist_axis_ws_length3);
			const hkX87Real inv = kOne / twist_axis_ws_length3;
			twist_axis_ws.x = hkStoreF(inv * sumX);
			twist_axis_ws.y = hkStoreF(sumY * inv);
			twist_axis_ws.z = hkStoreF(sumZ * inv);
			twist_axis_ws.w = hkStoreF(sumW * inv);
		}
		else
		{
			tauMax = 0.0f;
			twist_axis_ws = twistAxisBinWorld;
		}

		const hkX87Real c1x = (hkX87Real)planeAxisBinWorld.z * twist_axis_ws.y - (hkX87Real)planeAxisBinWorld.y * twist_axis_ws.z;
		const hkX87Real c1y = (hkX87Real)planeAxisBinWorld.x * twist_axis_ws.z - (hkX87Real)planeAxisBinWorld.z * twist_axis_ws.x;
		const hkX87Real c1z = (hkX87Real)planeAxisBinWorld.y * twist_axis_ws.x - (hkX87Real)planeAxisBinWorld.x * twist_axis_ws.y;
		hkVector4_s010eee10 c2;
		c2.y = hkStoreF(twist_axis_ws.x * c1z - c1x * twist_axis_ws.z);
		c2.z = hkStoreF(c1x * twist_axis_ws.y - c1y * twist_axis_ws.x);
		c2.x = hkStoreF(c1y * twist_axis_ws.z - c1z * twist_axis_ws.y);

		const float d1 = hkStoreF((c1z * planeAxisAinWorld.z + c1y * planeAxisAinWorld.y) + c1x * planeAxisAinWorld.x);
		const float d2 = hkStoreF((planeAxisAinWorld.x * c2.x + planeAxisAinWorld.z * c2.z) + planeAxisAinWorld.y * c2.y);
		info.m_computedAngle = hkMath::atan2fApproximation(d1, d2);
		info.m_constrainedDofW = twist_axis_ws;
		info.m_tau = (sqrt((hkX87Real)tauMax) * in.m_tau) * tauMax;
		hk1dAngularLimitBuildJacobian(info, in, out);
	}

	buildLimits(twistAxisAinWorld, twistAxisBinWorld, planeAxisBinWorld, in, out);
	hkBallSocketBuildJacobian(pivotAinWorld, pivotBinWorld, in, out);
}

} // namespace ns_010eee10

// ===================================================================================================================
// slice s010eee10 (cont.): hkPoweredRagdollConstraintData's destructor (0x010ef4b0).
// ===================================================================================================================
namespace ns_010ef4b0 {

class hkReferencedObject_s010ef4b0
{
public:
	virtual ~hkReferencedObject_s010ef4b0() {}
	uint16_t mLockCount;      // +4
	uint16_t mReferenceCount; // +6
};
__forceinline void hkRemoveReference_s010ef4b0(hkReferencedObject_s010ef4b0* obj)
{
	if (obj == 0 || obj->mLockCount == 0)
		return;
	obj->mReferenceCount--;
	if (obj->mReferenceCount == 0)
		delete obj;
}
class __declspec(align(16)) hkVector4_s010ef4b0 { public: float x, y, z, w; };
class hkPoweredRagdollConstraintData_s010ef4b0 : public hkReferencedObject_s010ef4b0
{
public:
	char m_pad08[0x8];                                          // +8
	hkVector4_s010ef4b0 m_basisA_pivot;            // +0x10
	hkVector4_s010ef4b0 m_basisA_planeAxis;        // +0x20
	hkVector4_s010ef4b0 m_basisA_twistAxis;        // +0x30
	hkVector4_s010ef4b0 m_basisB_pivot;            // +0x40
	hkVector4_s010ef4b0 m_basisB_planeAxis;        // +0x50
	hkVector4_s010ef4b0 m_basisB_twistAxis;        // +0x60
	float m_coneMinAngle;               // +0x70
	float m_planeMinAngle;              // +0x74
	float m_planeMaxAngle;              // +0x78
	float m_twistMinAngle;              // +0x7c
	float m_twistMaxAngle;              // +0x80
	float m_maxFrictionTorque;          // +0x84
	float m_angularLimitsTauFactor;     // +0x88
	uint32_t mPad08C[14];               // +0x8c
	hkReferencedObject_s010ef4b0* m_twistFrictionMotor;             // +0xc4
	hkReferencedObject_s010ef4b0* m_coneFrictionMotor;              // +0xc8
	hkReferencedObject_s010ef4b0* m_planeFrictionMotor;             // +0xcc
	~hkPoweredRagdollConstraintData_s010ef4b0();
};

// @ 0x010ef4b0
hkPoweredRagdollConstraintData_s010ef4b0::~hkPoweredRagdollConstraintData_s010ef4b0()
{
	hkRemoveReference_s010ef4b0(m_twistFrictionMotor);
	hkRemoveReference_s010ef4b0(m_coneFrictionMotor);
	hkRemoveReference_s010ef4b0(m_planeFrictionMotor);
}

} // namespace ns_010ef4b0

// ===================================================================================================================
// slice s010ef560: finishLoadedObject for hkRigidBody_s010e0000 (0x010ef560).
// ===================================================================================================================
namespace ns_010ef560 {

struct hkFinishLoadedObjectFlag_s010ef560 { int m_finishing; };
struct hkEntity_s010ef560
{
	hkEntity_s010ef560(hkFinishLoadedObjectFlag_s010ef560 flag);   // 0x10eedd0 (__thiscall)
	virtual void v0();
};
struct hkRigidBody_s010ef560 : hkEntity_s010ef560
{
	hkRigidBody_s010ef560(hkFinishLoadedObjectFlag_s010ef560 f) : hkEntity_s010ef560(f) {}
};

// @ 0x010ef560
void finishLoadedObject_s010ef560(void* p)
{
	if (p != 0)
	{
		hkFinishLoadedObjectFlag_s010ef560 flag; flag.m_finishing = 1;
		new (p) hkRigidBody_s010ef560(flag);
	}
}

} // namespace ns_010ef560

// ===================================================================================================================
// slice s010ef580: hkPoweredRagdollConstraintData::buildJacobian (0x010ef580).
// Stand-ins keep an address suffix; their layouts mirror the slice's self-contained declarations.
// ===================================================================================================================
namespace ns_010ef580 {

typedef float hkReal_s010ef580;
__forceinline float hkStoreF(hkX87Real v) { volatile float f = (float)v; return f; }

class __declspec(align(16)) hkVector4_s010ef580
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s010ef580& t) { x = hkStoreF(x) + t.x; y = hkStoreF(y) + t.y; z = hkStoreF(z) + t.z; w = t.w; }
	__forceinline void setCrossNormalized(const hkVector4_s010ef580& a, const hkVector4_s010ef580& b)
	{
		const hkX87Real nx = (hkX87Real)b.z * a.y - (hkX87Real)b.y * a.z;
		const float ny = hkStoreF((hkX87Real)b.x * a.z - (hkX87Real)b.z * a.x);
		const hkX87Real nzr = (hkX87Real)b.y * a.x - (hkX87Real)a.y * b.x;
		const float nz = hkStoreF(nzr);
		const hkX87Real len2 = (nzr * nz + (hkX87Real)ny * ny) + nx * nx;
		const hkX87Real inv = (len2 == g_zero) ? (hkX87Real)g_zero : kOne / sqrt(len2);
		x = (float)(inv * nx); y = (float)(ny * inv); z = (float)(nz * inv); w = (float)(inv * g_zero);
	}
};
} using namespace ::ns_010ef580; class hkInertiaMatrix
{
public:
	hkVector4_s010ef580 m_col[3];
	void setMul(const hkInertiaMatrix& a, const hkInertiaMatrix& b);   // 0x01081DB0
}; namespace ns_010ef580 { using ::hkInertiaMatrix;
class hkRotation_s010ef580 : public hkInertiaMatrix {};
class hkTransform_s010ef580
{
public:
	hkRotation_s010ef580 m_rotation;   // +0x00
	hkVector4_s010ef580 m_translation; // +0x30
};
__forceinline void setRotatedDir(hkVector4_s010ef580& d, const hkRotation_s010ef580& r, const hkVector4_s010ef580& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col[2].x + vy * r.m_col[1].x) + vx * r.m_col[0].x;
	d.y = (vz * r.m_col[2].y + vy * r.m_col[1].y) + vx * r.m_col[0].y;
	d.z = (vz * r.m_col[2].z + vy * r.m_col[1].z) + vx * r.m_col[0].z;
	d.w = 0.0f;
}
class hkSolverResults_s010ef580 { public: hkReal_s010ef580 m_impulseApplied, m_internalSolverData; };
class hkConstraintQueryIn_s010ef580
{
public:
	float m_substepDeltaTime;            // +0x00
	float m_substepInvDeltaTime;         // +0x04
	float m_frameDeltaTime;              // +0x08
	float m_frameInvDeltaTime;           // +0x0c
	float m_virtualMassFactor;           // +0x10
	float m_rhsFactor;                   // +0x14
	float m_dampingFactor;               // +0x18
	float m_frictionRhsFactor;           // +0x1c
	void* m_accumulatorBufferRoot;       // +0x20
	void* m_jacobianBufferRoot;          // +0x24
	void* m_bodyA;                       // +0x28
	void* m_bodyB;                       // +0x2c
	hkTransform_s010ef580* m_transformA; // +0x30
	hkTransform_s010ef580* m_transformB; // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};
class hkConstraintQueryOut_s010ef580 { public: void* m_jacobians; void* m_jacobianSchemas; };
struct hkPoweredRagdollRuntime_s010ef580
{
	hkSolverResults_s010ef580 m_solverResults[9];     // +0x00
	hkReal_s010ef580 m_previousTargetAngles[3];       // +0x48
	bool m_initialized;                               // +0x54
};
struct hkConstraintMotorInput_s010ef580
{
	hkReal_s010ef580 m_virtualMass;                        // +0x00
	const hkConstraintQueryIn_s010ef580* m_stepInfo;       // +0x04
	hkSolverResults_s010ef580 m_lastResults;               // +0x08
	hkReal_s010ef580 m_deltaTarget;                        // +0x10
	hkReal_s010ef580 m_positionError;                      // +0x14
};
struct hkConstraintMotorOutput_s010ef580
{
	hkReal_s010ef580 m_targetPosition, m_targetVelocity, m_minForce, m_maxForce, m_tau, m_damping;
};
class hkConstraintMotor_s010ef580
{
public:
	virtual void vslot0(); virtual void vslot1();
	virtual void motor(const hkConstraintMotorInput_s010ef580& input, hkConstraintMotorOutput_s010ef580& output) const = 0;   // +8
};
struct hk1dAngularFrictionInfo_s010ef580
{
	const hkVector4_s010ef580* m_constrainedDofW;
	hkSolverResults_s010ef580* m_lastSolverResults;
	hkReal_s010ef580 m_maxFrictionTorque;
	int m_numFriction;
};
struct hk1dAngularLimitInfo_s010ef580
{
	hkVector4_s010ef580 m_constrainedDofW;
	hkReal_s010ef580 m_min, m_max, m_computedAngle, m_tau;
};
extern bool g_hkSolverKeycodeOk;                     // 0x016E5ABC
bool hkSolverCheckKeycode(int component);            // 0x010BFBE0 (cdecl)
extern "C" void hkBeginConstraints(const hkConstraintQueryIn_s010ef580& in, hkConstraintQueryOut_s010ef580& out,
                                   hkSolverResults_s010ef580* sr, int solverResultStriding);                        // 0x010AA080
extern "C" void hk1dAngularVelocityMotorBeginJacobian(const hkVector4_s010ef580& dir, const hkConstraintQueryIn_s010ef580& in,
                                                      void* jac, hkConstraintMotorInput_s010ef580& statusOut);      // 0x010AC750
extern "C" void hk1dAngularVelocityMotorCommitJacobian(hkConstraintMotorOutput_s010ef580& info, const hkConstraintQueryIn_s010ef580& in,
                                                       hkConstraintQueryOut_s010ef580& out);                         // 0x010AA0D0
extern "C" void hk1dAngularFrictionBuildJacobian(const hk1dAngularFrictionInfo_s010ef580& info, const hkConstraintQueryIn_s010ef580& in,
                                                 hkConstraintQueryOut_s010ef580& out);                               // 0x010AA3C0
extern "C" void hk1dAngularLimitBuildJacobian(const hk1dAngularLimitInfo_s010ef580& info, const hkConstraintQueryIn_s010ef580& in,
                                              hkConstraintQueryOut_s010ef580& out);                                  // 0x010AB0E0
extern "C" void hkBallSocketBuildJacobian(const hkVector4_s010ef580& pivotA, const hkVector4_s010ef580& pivotB,
                                          const hkConstraintQueryIn_s010ef580& in, hkConstraintQueryOut_s010ef580& out);  // 0x010AB2D0
namespace hkInternalConstraintUtils_s010ef580
{
	void calcRelativeAngle(const hkVector4_s010ef580& twistAxisAinWorld, const hkVector4_s010ef580& twistAxisBinWorld,
	                       const hkVector4_s010ef580& planeAxisAinWorld, const hkVector4_s010ef580& planeAxisBinWorld,
	                       hkVector4_s010ef580& axisOut, hkReal_s010ef580& angleOut);   // 0x010A3A90
}
namespace hkMath_s010ef580
{
}
class hkRagdollConstraintData_s010ef580
{
public:
	virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
	virtual void vslot4(); virtual void vslot5(); virtual void vslot6();
	virtual void buildJacobian(const hkConstraintQueryIn_s010ef580& in, hkConstraintQueryOut_s010ef580& out);   // 7 (+0x1c)
	void buildLimits(const hkVector4_s010ef580& twistAxisAinWorld, const hkVector4_s010ef580& twistAxisBinWorld,
	                 const hkVector4_s010ef580& planeAxisBinWorld, const hkConstraintQueryIn_s010ef580& in,
	                 hkConstraintQueryOut_s010ef580& out);   // 0x010EEA50
	char m_pad04[0xc];                          // +0x04..0x0f
	hkVector4_s010ef580 m_basisA_pivot;         // +0x10
	hkVector4_s010ef580 m_basisA_planeAxis;     // +0x20
	hkVector4_s010ef580 m_basisA_twistAxis;     // +0x30
	hkVector4_s010ef580 m_basisB_pivot;         // +0x40
	hkVector4_s010ef580 m_basisB_planeAxis;     // +0x50
	hkVector4_s010ef580 m_basisB_twistAxis;     // +0x60
	hkReal_s010ef580 m_coneMinAngle;            // +0x70
	hkReal_s010ef580 m_planeMinAngle;           // +0x74
	hkReal_s010ef580 m_planeMaxAngle;           // +0x78
	hkReal_s010ef580 m_twistMinAngle;           // +0x7c
	hkReal_s010ef580 m_twistMaxAngle;           // +0x80
	hkReal_s010ef580 m_maxFrictionTorque;       // +0x84
	hkReal_s010ef580 m_angularLimitsTauFactor;  // +0x88
};
class hkPoweredRagdollConstraintData_s010ef580 : public hkRagdollConstraintData_s010ef580
{
public:
	virtual void buildJacobian(const hkConstraintQueryIn_s010ef580& in, hkConstraintQueryOut_s010ef580& out);
	hkInertiaMatrix m_targetFrameAinB;       // +0x90
	bool m_motorsActive;                         // +0xc0
	char m_padC1[3];                             // +0xc1
	hkConstraintMotor_s010ef580* m_twistMotor;   // +0xc4
	hkConstraintMotor_s010ef580* m_coneMotor;    // +0xc8
	hkConstraintMotor_s010ef580* m_planeMotor;   // +0xcc
};

// @ 0x010ef580
void hkPoweredRagdollConstraintData_s010ef580::buildJacobian(const hkConstraintQueryIn_s010ef580& in, hkConstraintQueryOut_s010ef580& out)
{
	if (!g_hkSolverKeycodeOk)
	{
		g_hkSolverKeycodeOk = hkSolverCheckKeycode(1);
		if (!g_hkSolverKeycodeOk)
			return;
	}

	const hkTransform_s010ef580& tA = *in.m_transformA;
	hkVector4_s010ef580 pivotAinWorld;
	setRotatedDir(pivotAinWorld, tA.m_rotation, m_basisA_pivot);
	hkVector4_s010ef580 planeAxisAinWorld;
	setRotatedDir(planeAxisAinWorld, tA.m_rotation, m_basisA_planeAxis);
	hkVector4_s010ef580 twistAxisAinWorld;
	setRotatedDir(twistAxisAinWorld, tA.m_rotation, m_basisA_twistAxis);
	pivotAinWorld.addTranslation(tA.m_translation);

	const hkTransform_s010ef580& tB = *in.m_transformB;
	hkVector4_s010ef580 pivotBinWorld;
	setRotatedDir(pivotBinWorld, tB.m_rotation, m_basisB_pivot);
	hkVector4_s010ef580 planeAxisBinWorld;
	setRotatedDir(planeAxisBinWorld, tB.m_rotation, m_basisB_planeAxis);
	hkVector4_s010ef580 twistAxisBinWorld;
	setRotatedDir(twistAxisBinWorld, tB.m_rotation, m_basisB_twistAxis);
	pivotBinWorld.addTranslation(tB.m_translation);

	hkPoweredRagdollRuntime_s010ef580* runtime = (hkPoweredRagdollRuntime_s010ef580*)in.m_constraintRuntime;

	if (m_motorsActive)
	{
		hkBeginConstraints(in, out, runtime->m_solverResults, sizeof(hkSolverResults_s010ef580));

		hkRotation_s010ef580 targetFrameBinWorld;
		targetFrameBinWorld.setMul(tB.m_rotation, m_targetFrameAinB);

		hkConstraintMotorInput_s010ef580 motorInput;
		motorInput.m_stepInfo = &in;
		motorInput.m_lastResults.m_impulseApplied = 0.0f;
		motorInput.m_lastResults.m_internalSolverData = 0.0f;

		if (m_twistMotor)
		{
			hkVector4_s010ef580 axis;
			hkReal_s010ef580 currentAngle, targetAngle;
			hkInternalConstraintUtils_s010ef580::calcRelativeAngle(twistAxisAinWorld, twistAxisBinWorld, planeAxisAinWorld, planeAxisBinWorld, axis, currentAngle);
			hkInternalConstraintUtils_s010ef580::calcRelativeAngle(targetFrameBinWorld.m_col[0], twistAxisBinWorld, targetFrameBinWorld.m_col[1], planeAxisBinWorld, axis, targetAngle);
			if (!runtime->m_initialized)
				runtime->m_previousTargetAngles[0] = currentAngle;
			hk1dAngularVelocityMotorBeginJacobian(axis, in, out.m_jacobians, motorInput);
			motorInput.m_lastResults = runtime->m_solverResults[0];
			motorInput.m_deltaTarget = targetAngle - runtime->m_previousTargetAngles[0];
			motorInput.m_positionError = runtime->m_previousTargetAngles[0] - currentAngle;
			hkConstraintMotorOutput_s010ef580 motorOutput;
			m_twistMotor->motor(motorInput, motorOutput);
			hk1dAngularVelocityMotorCommitJacobian(motorOutput, in, out);
			runtime->m_previousTargetAngles[0] = targetAngle;
		}

		if (m_planeMotor)
		{
			hkVector4_s010ef580 axis;
			hkReal_s010ef580 currentAngle, targetAngle;
			hkInternalConstraintUtils_s010ef580::calcRelativeAngle(planeAxisAinWorld, planeAxisBinWorld, twistAxisAinWorld, twistAxisBinWorld, axis, currentAngle);
			hkInternalConstraintUtils_s010ef580::calcRelativeAngle(targetFrameBinWorld.m_col[1], planeAxisBinWorld, targetFrameBinWorld.m_col[0], twistAxisBinWorld, axis, targetAngle);
			if (!runtime->m_initialized)
				runtime->m_previousTargetAngles[1] = currentAngle;
			motorInput.m_lastResults = runtime->m_solverResults[1];
			motorInput.m_deltaTarget = targetAngle - runtime->m_previousTargetAngles[1];
			motorInput.m_positionError = runtime->m_previousTargetAngles[1] - currentAngle;
			hk1dAngularVelocityMotorBeginJacobian(axis, in, out.m_jacobians, motorInput);
			hkConstraintMotorOutput_s010ef580 motorOutput;
			m_planeMotor->motor(motorInput, motorOutput);
			hk1dAngularVelocityMotorCommitJacobian(motorOutput, in, out);
			runtime->m_previousTargetAngles[1] = targetAngle;
		}

		if (m_coneMotor)
		{
			hkVector4_s010ef580 perpAinWorld;
			perpAinWorld.setCrossNormalized(twistAxisAinWorld, planeAxisAinWorld);
			hkVector4_s010ef580 perpBinWorld;
			perpBinWorld.setCrossNormalized(twistAxisBinWorld, planeAxisBinWorld);
			hkVector4_s010ef580 axis;
			hkReal_s010ef580 currentAngle, targetAngle;
			hkInternalConstraintUtils_s010ef580::calcRelativeAngle(perpAinWorld, perpBinWorld, twistAxisAinWorld, twistAxisBinWorld, axis, currentAngle);
			hkInternalConstraintUtils_s010ef580::calcRelativeAngle(targetFrameBinWorld.m_col[2], perpBinWorld, targetFrameBinWorld.m_col[0], twistAxisBinWorld, axis, targetAngle);
			if (!runtime->m_initialized)
				runtime->m_previousTargetAngles[2] = currentAngle;
			hk1dAngularVelocityMotorBeginJacobian(axis, in, out.m_jacobians, motorInput);
			motorInput.m_lastResults = runtime->m_solverResults[2];
			motorInput.m_deltaTarget = targetAngle - runtime->m_previousTargetAngles[2];
			motorInput.m_positionError = runtime->m_previousTargetAngles[2] - currentAngle;
			hkConstraintMotorOutput_s010ef580 motorOutput;
			m_coneMotor->motor(motorInput, motorOutput);
			hk1dAngularVelocityMotorCommitJacobian(motorOutput, in, out);
			runtime->m_previousTargetAngles[2] = targetAngle;
		}

		runtime->m_initialized = true;
	}
	else if (m_maxFrictionTorque > g_zero)
	{
		hkBeginConstraints(in, out, runtime->m_solverResults, sizeof(hkSolverResults_s010ef580));
		hk1dAngularFrictionInfo_s010ef580 friction;
		friction.m_constrainedDofW = &in.m_transformA->m_rotation.m_col[0];
		friction.m_lastSolverResults = runtime->m_solverResults;
		friction.m_maxFrictionTorque = m_maxFrictionTorque;
		friction.m_numFriction = 3;
		hk1dAngularFrictionBuildJacobian(friction, in, out);
	}
	else
	{
		hkBeginConstraints(in, out, &runtime->m_solverResults[3], sizeof(hkSolverResults_s010ef580));
	}

	{
		hk1dAngularLimitInfo_s010ef580 info;
		info.m_constrainedDofW = twistAxisAinWorld;
		info.m_min = m_twistMinAngle;
		info.m_max = m_twistMaxAngle;

		const hkX87Real sumX = (hkX87Real)twistAxisBinWorld.x + twistAxisAinWorld.x;
		const float sumY = hkStoreF((hkX87Real)twistAxisBinWorld.y + twistAxisAinWorld.y);
		const float sumZ = hkStoreF((hkX87Real)twistAxisBinWorld.z + twistAxisAinWorld.z);
		const hkX87Real sumW = (hkX87Real)twistAxisBinWorld.w + twistAxisAinWorld.w;
		const hkX87Real twist_axis_ws_length3 = sqrt(((hkX87Real)sumZ * sumZ + (hkX87Real)sumY * sumY) + sumX * sumX);
		hkVector4_s010ef580 twist_axis_ws;
		hkReal_s010ef580 tauMax;
		if (twist_axis_ws_length3 > 1e-16f)
		{
			tauMax = hkStoreF(0.5f * twist_axis_ws_length3);
			const hkX87Real inv = kOne / twist_axis_ws_length3;
			twist_axis_ws.x = hkStoreF(inv * sumX);
			twist_axis_ws.y = hkStoreF(sumY * inv);
			twist_axis_ws.z = hkStoreF(sumZ * inv);
			twist_axis_ws.w = hkStoreF(sumW * inv);
		}
		else
		{
			tauMax = 0.0f;
			twist_axis_ws = twistAxisBinWorld;
		}

		const hkX87Real c1x = (hkX87Real)twist_axis_ws.y * planeAxisBinWorld.z - (hkX87Real)twist_axis_ws.z * planeAxisBinWorld.y;
		const hkX87Real c1y = (hkX87Real)twist_axis_ws.z * planeAxisBinWorld.x - (hkX87Real)planeAxisBinWorld.z * twist_axis_ws.x;
		const hkX87Real c1z = (hkX87Real)planeAxisBinWorld.y * twist_axis_ws.x - (hkX87Real)twist_axis_ws.y * planeAxisBinWorld.x;
		hkVector4_s010ef580 c2;
		c2.y = hkStoreF(twist_axis_ws.x * c1z - c1x * twist_axis_ws.z);
		c2.z = hkStoreF(c1x * twist_axis_ws.y - c1y * twist_axis_ws.x);
		c2.x = hkStoreF(c1y * twist_axis_ws.z - twist_axis_ws.y * c1z);

		const float d1 = (float)((c1y * planeAxisAinWorld.y + planeAxisAinWorld.z * c1z) + c1x * planeAxisAinWorld.x);
		const float d2 = (planeAxisAinWorld.x * c2.x + planeAxisAinWorld.y * c2.y) + planeAxisAinWorld.z * c2.z;
		info.m_computedAngle = hkMath::atan2fApproximation(d1, d2);
		info.m_constrainedDofW = twist_axis_ws;
		info.m_tau = ((m_angularLimitsTauFactor * in.m_tau) * tauMax) * tauMax;
		hk1dAngularLimitBuildJacobian(info, in, out);
	}

	buildLimits(twistAxisAinWorld, twistAxisBinWorld, planeAxisBinWorld, in, out);
	hkBallSocketBuildJacobian(pivotAinWorld, pivotBinWorld, in, out);
}

} // namespace ns_010ef580

// Globals this file owns
namespace ns_010eee10 {
bool g_ragdollKeycodeOk;   // 0x016e5aad
}
namespace ns_010ef580 {
bool g_hkSolverKeycodeOk;   // 0x016e5abc
}

class hkConvexShape_s0110_e510 { public: char pad00[0xc]; float m_radius; };
class hkTransform_s0110_e510;
class hkGsk_s0110_e510 {  // defined in Havok/hkGsk.cpp
public:
    int getClosestFeature(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB,
                          const hkTransform_s0110_e510& aTb, hkVector4& separatingNormalOut);   // 0x0110e510
};

// @ 0x010ed380
// Point/plane query: the GSK normal turned into a's frame, with the separation (less both radii) in w.
void FUN_010ed380(const hkCdBody* a, const hkCdBody* b, const void*, hkGsk_s0110_e510* gsk, hkVector4* out)
{
    typedef ns_010ec0a0::hkTransform_s010ec0a0 Transform;
    const hkConvexShape_s0110_e510* shapeA = (const hkConvexShape_s0110_e510*)a->m_shape;
    const hkConvexShape_s0110_e510* shapeB = (const hkConvexShape_s0110_e510*)b->m_shape;
    Transform xf;
    xf.setMulInverseMul(*(const Transform*)a->m_motion, *(const Transform*)b->m_motion);
    hkVector4 p;
    gsk->getClosestFeature(shapeA, shapeB, *(const hkTransform_s0110_e510*)&xf, p);
    const Transform* xa = (const Transform*)a->m_motion;
    out->x = p.x * xa->m_col0.x + p.y * xa->m_col1.x + p.z * xa->m_col2.x;
    out->y = p.x * xa->m_col0.y + p.y * xa->m_col1.y + p.z * xa->m_col2.y;
    out->z = p.x * xa->m_col0.z + p.y * xa->m_col1.z + p.z * xa->m_col2.z;
    _ReadWriteBarrier();
    out->w = 0.0f;
    _ReadWriteBarrier();
    // the depth test reads the shapes' own +0xc field, not the bodies' one
    out->w = p.w - shapeA->m_radius - shapeB->m_radius;
}
