#pragma once
// Stand-in types for the s010e0320 functions of _at_010e0000.cpp.
namespace s010e0320 {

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

}  // namespace s010e0320
