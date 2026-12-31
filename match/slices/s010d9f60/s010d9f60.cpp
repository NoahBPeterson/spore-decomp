// Havok 3.1.0: hkPredGskfAgent::processCollision @ 0x010d9f60  (x87 float, 16-byte aligned frame)
// Predictive GSK convex-convex agent. Flow (names as in the timer commands):
//   init:      if the separating normal is not from this step's start time, either just stamp it
//              (no continuous physics -> full process) or recompute it at t0 ("recalcT0").
//   tim:       if the TIM (time of impact) estimate keeps the bodies apart, keep the manifold empty and quit.
//   toi:       continuous physics: if the bodies could come closer than minSeparation, compute a TOI.
//   getPoints: if still farther than the manifold TIM distance, only refresh the existing manifold points.
//   process:   full hkGskfAgent::processCollisionNoTim.
// Layouts follow the retail offsets; quality info / process input field names follow the dev PDB.
#include "types.h"

typedef float hkReal;
typedef float hkTime;
typedef uint16_t hkUint16;

// hkBool: a char with a bool conversion.
class hkBool
{
public:
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
// hkPadSpu<T>: value wrapper (padded on the SPU); copies as a struct.
template <class T> struct hkPadSpu
{
    T m_storage;
    operator T() const { return m_storage; }
};

class __declspec(align(16)) hkVector4 { public: float x, y, z, w; };
class hkTransform { public: hkVector4 m_col0, m_col1, m_col2, m_translation; };   // 0x40 bytes

// ---- Havok monitor-stream timer commands (TLS) ----------------------------------------------------------
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkTimerEndListTag[];              // 0x0143cd94 ("lt")
extern const char hkTimerEndTag[];                  // 0x0149cc34 ("Et")
#include <intrin.h>
// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);

struct hkMonitorCommand  { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes
struct hkMonitorCommand2 { hkMonitorCommand m_first; const char* m_secondCommand; };               // 16 bytes

// The calling thread's timer stream. The capacity is read before the current end.
static __forceinline char* hkMonitorStreamGetEnd() { return (char*)TlsGetValue(g_hkMonitorStreamCurrentTls); }
static __forceinline char* hkMonitorStreamGetCapacity() { return (char*)TlsGetValue(g_hkMonitorStreamEndTls); }
static __forceinline void hkMonitorStreamSetEnd(void* p) { TlsSetValue(g_hkMonitorStreamCurrentTls, p); }
static __forceinline bool hkMonitorStreamMemoryAvailable()
{
    char* capacity = hkMonitorStreamGetCapacity();
    return hkMonitorStreamGetEnd() < capacity;
}
static __forceinline void hkMonitorCommandSetTime(hkMonitorCommand& command)
{
    volatile uint32_t ticks = ((ReadTicksLow)__rdtsc)();
    command.m_time0 = ticks;
}
#define HK_TIMER_BEGIN_LIST(a, b) do { \
    if (hkMonitorStreamMemoryAvailable()) { \
        hkMonitorCommand2* c_ = (hkMonitorCommand2*)hkMonitorStreamGetEnd(); \
        c_->m_first.m_commandAndMonitor = "Lt" a; c_->m_secondCommand = b; \
        hkMonitorCommandSetTime(c_->m_first); \
        hkMonitorStreamSetEnd(c_ + 1); } } while (0)
#define HK_TIMER_CMD(name) do { \
    if (hkMonitorStreamMemoryAvailable()) { \
        hkMonitorCommand* c_ = (hkMonitorCommand*)hkMonitorStreamGetEnd(); \
        c_->m_commandAndMonitor = name; \
        hkMonitorCommandSetTime(*c_); \
        hkMonitorStreamSetEnd(c_ + 1); } } while (0)
#define HK_TIMER_BEGIN(name)       HK_TIMER_CMD("Tt" name)
#define HK_TIMER_END()             HK_TIMER_CMD(hkTimerEndTag)
#define HK_TIMER_SPLIT_LIST(name)  HK_TIMER_CMD("St" name)
#define HK_TIMER_END_LIST()        HK_TIMER_CMD(hkTimerEndListTag)

// ---- shapes / bodies / inputs ------------------------------------------------------------------------------
class hkConvexShape
{ public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void convertVertexIdsToVertices(const hkUint16* ids, int numIds, hkVector4* verticesOut) const;   // slot 10
    uint32_t m_pad[2];
    hkReal   m_radius;                                  // +0xc
};

class hkSweptTransform { public: hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal; };
class hkMotionState
{ public:
    hkTransform      m_transform;                       // +0x00
    hkSweptTransform m_sweptTransform;                  // +0x40 (m_centerOfMass1.w = inverse delta time)
    hkVector4        m_deltaAngle;                      // +0x90
    hkReal           m_objectRadius;                    // +0xa0
};

class hkCdBody
{ public:
    const hkConvexShape* m_shape;                       // +0x0
    uint32_t             m_shapeKey;                    // +0x4
    const void*          m_motion;                      // +0x8 (hkMotionState* on a root body, hkTransform* otherwise)
    const hkCdBody*      m_parent;                      // +0xc
    hkCdBody() {}
    __forceinline void set(const hkCdBody* parent, const void* motion)
    {
        m_motion = motion;
        m_shape = parent->m_shape;
        m_shapeKey = parent->m_shapeKey;
        m_parent = parent;
    }
    const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
    const hkTransform&   getTransform() const { return *(const hkTransform*)m_motion; }
};

struct hkCollisionQualityInfo
{
    hkReal m_keepContact;                               // +0x0
    hkReal m_create4dContact;                           // +0x4
    hkReal m_createContact;                             // +0x8
    hkReal m_manifoldTimDistance;                       // +0xc
    hkBool m_useContinuousPhysics;                      // +0x10
    hkReal m_minSeparation;                             // +0x14
    hkReal m_minExtraSeparation;                        // +0x18
    hkReal m_minSafeDeltaTime;                          // +0x1c
    hkReal m_minAbsoluteSafeDeltaTime;                  // +0x20
    hkReal m_toiSeparation;                             // +0x24
    hkReal m_toiExtraSeparation;                        // +0x28
};
class hkStepInfo { public: hkPadSpu<hkTime> m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkProcessCollisionInput
{
    void*      m_dispatcher;                            // +0x0
    void*      m_filter;                                // +0x4
    hkReal     m_tolerance;                             // +0x8
    bool       m_createPredictiveAgents;                // +0xc
    hkStepInfo m_stepInfo;                              // +0x10
    void*      m_config;                                // +0x20
    void*      m_dynamicsInfo;                          // +0x24
    const hkCollisionQualityInfo* m_collisionQualityInfo;   // +0x28
};
struct hkProcessCollisionOutput;
struct hkContactMgr;

// Input for the 4d (linear + angular) GSK TOI query.
struct hk4dGskCollideInput
{
    const hkCdBody*                m_bodyA;             // +0x00
    const hkCdBody*                m_bodyB;             // +0x04
    const hkProcessCollisionInput* m_input;             // +0x08
    hkContactMgr*                  m_contactMgr;        // +0x0c
    hkTransform                    m_aTb;               // +0x10
    hkReal                         m_distAtT1;          // +0x50
    hkVector4                      m_linearTimInfo;     // +0x60
};

struct hkGskCache
{
    hkUint16    m_vertices[4];                          // +0x0
    signed char m_dimA, m_dimB, m_maxDimA, m_maxDimB;   // +0x8
};

// GSK closest-feature state.
struct hkGsk
{
    int       m_dimA, m_dimB, m_maxDimA, m_maxDimB;
    bool      m_doNotHandlePenetration;
    int       m_featureChange;
    hkVector4 m_verticesA[12];
    hkVector4 m_verticesB[10];

    __forceinline void init(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkGskCache& cache)
    {
        m_doNotHandlePenetration = false;
        m_dimA = cache.m_dimA;
        m_dimB = cache.m_dimB;
        m_maxDimA = cache.m_maxDimA;
        m_maxDimB = cache.m_maxDimB;
        m_featureChange = 0;
        shapeA->convertVertexIdsToVertices(cache.m_vertices, m_dimA, m_verticesA);
        shapeB->convertVertexIdsToVertices(cache.m_vertices + m_dimA, m_dimB, m_verticesB);
    }
    void checkForChangesAndUpdateCache(hkGskCache& cache);   // 0x110cd00
};

struct hkGskManifold
{
    uint8_t m_numVertsA;                                // +0
    uint8_t m_numVertsB;                                // +1
    uint8_t m_numContactPoints;                         // +2
    uint8_t m_pad;
    struct ContactPoint { uint8_t m_dimA, m_dimB; hkUint16 m_id; uint32_t m_allVerts; } m_contactPoints[4];
    const hkUint16* getVertexIds() const { return (const hkUint16*)&m_contactPoints[m_numContactPoints]; }
};

struct hkGskManifoldWork
{
    hkVector4 m_vertices[16];                           // +0x00
    hkVector4 m_masterNormal;                           // +0x100
    hkReal    m_radiusA;                                // +0x110
    hkReal    m_radiusB;                                // +0x114
    hkReal    m_keepContact;                            // +0x118
    hkReal    m_radiusSumSqrd;                          // +0x11c
};

// The agent's work area; the frame reserves room for more vertices behind it.
struct hkGskManifoldWorkBuffer : public hkGskManifoldWork
{
    hkVector4 m_reserve[22];
};

// ---- callees ------------------------------------------------------------------------------------------------
namespace hkSweptTransformUtil {
void lerp2(const hkSweptTransform& st, hkTime t, hkTransform& transformOut);           // 0x1209c50
}
void hkGskBaseAgent_calcSeparatingNormal(const hkCdBody& bodyA, const hkCdBody& bodyB, hkReal earlyOutTolerance,
                                         hkGsk& gsk, hkVector4& separatingNormalOut);  // 0x10ed380
void hk4dGskCollideCalcToi(const hk4dGskCollideInput& in, hkReal allowedPenetration, hkReal minSeparation,
                           hkReal toiSeparation, hkGskCache& cache, hkVector4& separatingNormal,
                           hkProcessCollisionOutput& output);                          // 0x1112950
void hkGskManifold_cleanup(hkGskManifold& manifold, hkContactMgr* mgr);                // 0x110fdd0
void hkGskManifold_verifyAndGetPoints(hkGskManifold& manifold, const hkGskManifoldWork& work, int firstPointIndex,
                                      hkProcessCollisionOutput& output, hkContactMgr* mgr);   // 0x110fe20

static __forceinline float& elem(hkVector4& v, int i) { return (&v.x)[i]; }
static __forceinline const float& elem(const hkVector4& v, int i) { return (&v.x)[i]; }
static __forceinline hkVector4& getColumn(hkTransform& t, int i) { return (&t.m_col0)[i]; }
static __forceinline const hkVector4& getColumn(const hkTransform& t, int i) { return (&t.m_col0)[i]; }

static __forceinline void set3(hkVector4& out, const hkVector4& a) { out.x = a.x; out.y = a.y; out.z = a.z; }
static __forceinline void set4(hkVector4& out, const hkVector4& a) { out.x = a.x; out.y = a.y; out.z = a.z; out.w = a.w; }
static __forceinline void setUnaliased4(hkVector4& out, const hkVector4& a)
{
    float x = a.x, y = a.y, z = a.z, w = a.w;
    out.x = x; out.y = y; out.z = z; out.w = w;
}
static __forceinline void copyTransform(hkTransform& out, const hkTransform& t)
{
    set3(getColumn(out, 0), getColumn(t, 0));
    set3(getColumn(out, 1), getColumn(t, 1));
    set3(getColumn(out, 2), getColumn(t, 2));
    set3(out.m_translation, t.m_translation);
}
// hkVector4::_setTransformedPos: this = t * b (w cleared)
static __forceinline void setTransformedPos(hkVector4& out, const hkTransform& t, const hkVector4& b)
{
    const float x = elem(b, 0), y = elem(b, 1), z = elem(b, 2);
    elem(out, 0) = elem(getColumn(t, 0), 0) * x + elem(getColumn(t, 1), 0) * y + elem(getColumn(t, 2), 0) * z + elem(t.m_translation, 0);
    elem(out, 1) = elem(getColumn(t, 0), 1) * x + elem(getColumn(t, 1), 1) * y + elem(getColumn(t, 2), 1) * z + elem(t.m_translation, 1);
    elem(out, 2) = elem(getColumn(t, 0), 2) * x + elem(getColumn(t, 1), 2) * y + elem(getColumn(t, 2), 2) * z + elem(t.m_translation, 2);
    elem(out, 3) = 0.0f;
}
// hkVector4Util::transformPoints: Havok copies the transform first so the loop cannot alias it.
static __forceinline void transformPoints(const hkTransform& transform, const hkVector4* in, int num, hkVector4* out)
{
    hkTransform t;
    copyTransform(t, transform);
    for (int i = 0; i < num; i++)
    {
        const hkVector4& s = in[i];
        hkVector4& d = out[i];
        setTransformedPos(d, t, s);
    }
}

static __forceinline hkReal min2(hkReal a, hkReal b) { return a < b ? a : b; }

// ---- agents --------------------------------------------------------------------------------------------------
class hkCollisionAgent
{ public:
    virtual void dtor();
    virtual void slot1();
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
    uint16_t      m_memSizeAndFlags;                    // +4
    int16_t       m_referenceCount;                     // +6
    hkContactMgr* m_contactMgr;                         // +8
};
struct hkGskBaseAgent : hkCollisionAgent
{
    hkGskCache m_cache;                                 // +0xc
    hkPadSpu<hkTime> m_timeOfSeparatingNormal;          // +0x18
    hkReal     m_allowedPenetration;                    // +0x1c
    hkVector4  m_separatingNormal;                      // +0x20 (w = distance)
};
struct hkGskfAgent : hkGskBaseAgent
{
    hkGskManifold m_manifold;                           // +0x30
    __forceinline void calcSeparatingNormalAtT0(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input);
    __forceinline void processContinuous(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                         const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
    void processCollisionNoTim(const hkCdBody& bodyA, const hkCdBody& bodyB,
                               const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);   // 0x10ec700
};
struct hkPredGskfAgent : hkGskfAgent
{
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
};

static __forceinline float dot3(const hkVector4& a, const hkVector4& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

static __forceinline void hkSetSub4(hkVector4& r, const hkVector4& a, const hkVector4& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; r.w = a.w - b.w; }
static __forceinline void hkSetMul4(hkVector4& r, float s, const hkVector4& a) { r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; r.w = a.w * s; }
static __forceinline void hkAddMul4(hkVector4& r, float s, const hkVector4& a) { r.x = r.x + s * a.x; r.y = r.y + s * a.y; r.z = r.z + s * a.z; r.w = r.w + s * a.w; }

// hkSweptTransformUtil::calcTimInfo: linear movement (xyz) and worst-case angular movement (w)
static __forceinline void calcTimInfo(const hkMotionState& msA, const hkMotionState& msB, hkReal deltaTime, hkVector4& timInfo)
{
    const hkSweptTransform& a = msA.m_sweptTransform;
    const hkSweptTransform& b = msB.m_sweptTransform;
    hkVector4 moveA;
    hkSetSub4(moveA, a.m_centerOfMass0, a.m_centerOfMass1);
    hkVector4 moveB;
    elem(moveB, 0) = elem(b.m_centerOfMass1, 0) - elem(b.m_centerOfMass0, 0);
    elem(moveB, 1) = elem(b.m_centerOfMass1, 1) - elem(b.m_centerOfMass0, 1);
    elem(moveB, 2) = elem(b.m_centerOfMass1, 2) - elem(b.m_centerOfMass0, 2);
    elem(moveB, 3) = elem(b.m_centerOfMass1, 3) - elem(b.m_centerOfMass0, 3);
    const float partA = deltaTime * a.m_centerOfMass1.w;
    const float partB = deltaTime * b.m_centerOfMass1.w;
    hkSetMul4(timInfo, partA, moveA);
    hkAddMul4(timInfo, partB, moveB);
    timInfo.w = msB.m_objectRadius * msB.m_deltaAngle.w * partB + msA.m_objectRadius * msA.m_deltaAngle.w * partA;
}

// Fills in the work area for checking the manifold's old points: the vertices of both shapes in world space.
static __forceinline void initManifoldWork(const hkCdBody& bodyA, const hkCdBody& bodyB, const float& keepContact,
                                           hkGskManifold& manifold, const hkVector4& masterNormal, hkGskManifoldWork& work)
{
    work.m_keepContact = keepContact;
    const hkConvexShape* shapeA = bodyA.m_shape;
    const hkConvexShape* shapeB = bodyB.m_shape;
    work.m_radiusA = shapeA->m_radius;
    work.m_radiusB = shapeB->m_radius;
    const float radiusSum = work.m_radiusB + work.m_radiusA + work.m_keepContact;
    work.m_radiusSumSqrd = radiusSum * radiusSum;
    setUnaliased4(work.m_masterNormal, masterNormal);
    if (manifold.m_numContactPoints)
    {
        // the vertex ids follow the contact points
        const hkUint16* ids = manifold.getVertexIds();
        shapeA->convertVertexIdsToVertices(ids, manifold.m_numVertsA, work.m_vertices);
        transformPoints(bodyA.getTransform(), work.m_vertices, manifold.m_numVertsA, work.m_vertices);
        hkVector4* verticesB = &work.m_vertices[manifold.m_numVertsA];
        shapeB->convertVertexIdsToVertices(ids + manifold.m_numVertsA, manifold.m_numVertsB, verticesB);
        transformPoints(bodyB.getTransform(), verticesB, manifold.m_numVertsB, verticesB);
    }
}

// Recomputes the separating normal for the start of the step.
__forceinline void hkGskfAgent::calcSeparatingNormalAtT0(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input)
{
    HK_TIMER_BEGIN("recalcT0");
    hkCdBody tempBodyA;
    hkCdBody tempBodyB;
    {
        hkTransform transA;
        hkTransform transB;
        tempBodyA.set(&bodyA, &transA);
        tempBodyB.set(&bodyB, &transB);
        hkSweptTransformUtil::lerp2(bodyA.getMotionState()->m_sweptTransform, input.m_stepInfo.m_startTime, transA);
        hkSweptTransformUtil::lerp2(bodyB.getMotionState()->m_sweptTransform, input.m_stepInfo.m_startTime, transB);
        hkGsk gsk;
        const hkConvexShape* shapeA = bodyA.m_shape;
        const hkConvexShape* shapeB = bodyB.m_shape;
        gsk.init(shapeA, shapeB, m_cache);
        hkGskBaseAgent_calcSeparatingNormal(tempBodyA, tempBodyB, input.m_collisionQualityInfo->m_keepContact,
        gsk, m_separatingNormal);
        if (gsk.m_featureChange)
            gsk.checkForChangesAndUpdateCache(m_cache);
    }
    HK_TIMER_END();
}

// The collision step without the timer list around it.
__forceinline void hkGskfAgent::processContinuous(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
    do
    {
        if (m_timeOfSeparatingNormal != input.m_stepInfo.m_startTime)
        {
            if (!input.m_collisionQualityInfo->m_useContinuousPhysics)
            {
                m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;
                break;
            }
            calcSeparatingNormalAtT0(bodyA, bodyB, input);
        }

        m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;

        hkVector4 timInfo;
        const hkMotionState& msA = *bodyA.getMotionState();
        const hkMotionState& msB = *bodyB.getMotionState();
        calcTimInfo(msA, msB, input.m_stepInfo.m_deltaTime, timInfo);

        const hkReal dist = m_separatingNormal.w
                          - dot3(timInfo, m_separatingNormal)
                          - timInfo.w;

        if (dist > input.m_collisionQualityInfo->m_keepContact && m_allowedPenetration * 0.5f < dist)
        {
            HK_TIMER_SPLIT_LIST("tim");
            m_separatingNormal.w = dist;
            if (m_manifold.m_numContactPoints)
                hkGskManifold_cleanup(m_manifold, m_contactMgr);
            return;
        }

        if (input.m_collisionQualityInfo->m_useContinuousPhysics)
        {
            HK_TIMER_SPLIT_LIST("toi");
            hk4dGskCollideInput in4d;
            in4d.m_bodyA = &bodyA;
            in4d.m_bodyB = &bodyB;
            in4d.m_input = &input;
            in4d.m_contactMgr = m_contactMgr;
            in4d.m_distAtT1 = dist;
            set4(in4d.m_linearTimInfo, timInfo);

            const hkCollisionQualityInfo& qi = *input.m_collisionQualityInfo;
            const hkReal distAtT0 = m_separatingNormal.w;
            const hkReal minSeparation = min2(qi.m_minSeparation * m_allowedPenetration,
                                              qi.m_minExtraSeparation * m_allowedPenetration + distAtT0);
            if (!(dist >= minSeparation))
            {
                const hkReal toiSeparation = min2(qi.m_toiSeparation * m_allowedPenetration,
                                                  qi.m_toiExtraSeparation * m_allowedPenetration + distAtT0);
                hk4dGskCollideCalcToi(in4d, m_allowedPenetration, minSeparation, toiSeparation, m_cache,
                                      m_separatingNormal, result);
                break;
            }
        }

        if (dist > input.m_collisionQualityInfo->m_manifoldTimDistance)
        {
            HK_TIMER_SPLIT_LIST("getPoints");
            m_separatingNormal.w = dist;
            hkGskManifoldWorkBuffer work;
            initManifoldWork(bodyA, bodyB, input.m_tolerance, m_manifold, m_separatingNormal, work);
            hkGskManifold_verifyAndGetPoints(m_manifold, work, 0, result, m_contactMgr);
            return;
        }
    } while (0);

    HK_TIMER_SPLIT_LIST("process");
    processCollisionNoTim(bodyA, bodyB, input, result);
}

// @ 0x010d9f60
void hkPredGskfAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                       const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
    HK_TIMER_BEGIN_LIST("PredGskf", "init");
    processContinuous(bodyA, bodyB, input, result);
    HK_TIMER_END_LIST();
}
