// Slice s010de110: hkConvexListAgent::processCollision (Havok 3.1.0, hkConvexListAgent.cpp).
// Built /vc71 /O2 /MD /Gy /TP (x87).  A convex-list agent runs in one of two modes:
//   stream mode (m_inGskMode == 0): the list's children are processed one by one by an agent track
//       (hkAgent1nMachine); every 25 steps a GSK query against the list's convex hull checks whether
//       the hull is far enough away to switch to
//   gsk mode (m_inGskMode == 1): the list is treated as ONE convex hull (hkConvexListConvexShape) and
//       processed by the predictive GSK agent; when the hull is penetrated it switches back.
#include "types.h"
#include <math.h>
#pragma intrinsic(sqrt)

typedef float hkReal;
typedef float hkTime;
typedef uint16_t hkUint16;
typedef uint32_t hkShapeKey;
inline void* operator new(unsigned, void* p) { return p; }
inline void operator delete(void*, void*) {}

class __declspec(align(16)) hkVector4 { public: float x, y, z, w; };
struct __declspec(align(16)) hkTransform
{
    hkVector4 m_col0, m_col1, m_col2, m_translation;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);   // 0x010810f0 (thiscall)
};

// ---- Havok monitor-stream timer commands (TLS) ----------------------------------------------------------
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern unsigned long g_hkThreadMemoryTls;           // 0x016e4174
extern const char hkTimerEndListTag[];              // 0x0143cd94 ("lt")

#include <intrin.h>
// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);

struct hkMonitorCommand  { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };   // 12 bytes
struct hkMonitorCommand2 { hkMonitorCommand m_first; const char* m_secondCommand; };               // 16 bytes

// The calling thread's timer stream. The capacity is read before the current end.
static __forceinline char* hkMonitorStreamGetEnd() { char* p = (char*)TlsGetValue(g_hkMonitorStreamCurrentTls); return p; }
static __forceinline char* hkMonitorStreamGetCapacity() { char* p = (char*)TlsGetValue(g_hkMonitorStreamEndTls); return p; }
static __forceinline void hkMonitorStreamSetEnd(void* p) { TlsSetValue(g_hkMonitorStreamCurrentTls, p); }
static __forceinline bool hkMonitorStreamMemoryAvailable()
{
    char* capacity = hkMonitorStreamGetCapacity();
    char* end = hkMonitorStreamGetEnd();
    return end < capacity;
}
static __forceinline void hkMonitorCommandSetTime(hkMonitorCommand& command)
{
    // written as a whole word into a slot of another type: the store does not end the old value of the slot,
    // as with the inline assembly of Havok's own timer
    volatile float ticks;
    (volatile uint32_t&)ticks = ((ReadTicksLow)__rdtsc)();
    command.m_time0 = (volatile uint32_t&)ticks;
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
#define HK_TIMER_SPLIT_LIST(name)  HK_TIMER_CMD("St" name)
#define HK_TIMER_END_LIST()        HK_TIMER_CMD(hkTimerEndListTag)

// ---- Havok thread memory stack (hkAllocateStack / hkDeallocateStack) ---------------------------------------
struct hkThreadMemoryRaw
{
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2();
    virtual void* onStackOverflow(int nbytes);          // +0x0c
    virtual void onStackUnderflow(void* p);              // +0x10
    uint32_t pad04[7];
    char* m_stackCurrent;                                // +0x20
    char* m_stackPrev;                                   // +0x24
    char* m_stackBase;                                   // +0x28
    char* m_stackEnd;                                    // +0x2c
    static __forceinline hkThreadMemoryRaw& getInstance() { return *(hkThreadMemoryRaw*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> __forceinline T* hkAllocateStack(int n)
{
    hkThreadMemoryRaw& tm = hkThreadMemoryRaw::getInstance();
    int size = (n * (int)sizeof(T) + 0x10) & ~0xf;
    char* cur = tm.m_stackCurrent;
    char* next = cur + size;
    if ((uint32_t)next <= (uint32_t)tm.m_stackEnd)
    {
        tm.m_stackCurrent = next;
        return (T*)cur;
    }
    return (T*)tm.onStackOverflow(size);
}
template <typename T> __forceinline void hkDeallocateStack(T* p)
{
    hkThreadMemoryRaw& tm = hkThreadMemoryRaw::getInstance();
    tm.m_stackCurrent = (char*)p;
    if ((char*)p == tm.m_stackBase)
        tm.onStackUnderflow(p);
}

// ---- shapes / bodies --------------------------------------------------------------------------------------
class hkBaseObject { public: virtual ~hkBaseObject() {} };
class hkReferencedObject : public hkBaseObject
{ public:
    uint16_t m_memSizeAndFlags;
    int16_t  m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};
class hkShape : public hkReferencedObject
{ public:
    uint32_t m_userData;                                         // +8
    hkShape() : m_userData(0) {}
};
extern float g_hkConvexShapeDefaultRadius;                       // 0x015ba104
class hkConvexShape : public hkShape { public:
    float m_radius;                                              // +0xc
    hkConvexShape(float radius = g_hkConvexShapeDefaultRadius) : m_radius(radius) {}
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
};
struct hkConvexShapeRef { hkConvexShape* m_shape; uint32_t m_unknown; };
struct hkConvexListShape;
// temporary "list as one convex hull" view
struct hkConvexListConvexShape : hkConvexShape
{
    hkConvexShapeRef* m_subShapesData;                           // +0x10
    int m_subShapesSize;                                         // +0x14
    hkConvexListConvexShape() {}
    hkConvexListConvexShape(hkConvexShapeRef* children, int count, float radius)
        : hkConvexShape(radius), m_subShapesData(children), m_subShapesSize(count) {}
    inline void setHull(const hkConvexListShape& list);          // takes the radius of the first child
    virtual void s1();
};
struct hkConvexListShape : hkConvexListConvexShape
{
    int m_subShapesCapacity;                                     // +0x18
    float m_minDistanceToUseConvexHullForGsk;                    // +0x1c
};
inline void hkConvexListConvexShape::setHull(const hkConvexListShape& list)
{
    float radius = list.m_subShapesData[0].m_shape->m_radius;
    m_subShapesData = list.m_subShapesData;
    m_subShapesSize = list.m_subShapesSize;
    m_radius = radius;
}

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
    const hkShape*       m_shape;                       // +0
    uint32_t             m_shapeKey;                    // +4
    const hkMotionState* m_motion;                      // +8 (hkMotionState* on a root body)
    const hkCdBody*      m_parent;                      // +0xc
    hkCdBody() {}
    hkCdBody(const hkCdBody* parent) : m_motion(parent->m_motion), m_parent(parent) {}
    void setShape(const hkShape* shape, uint32_t key) { m_shape = shape; m_shapeKey = key; }
};
class hkStepInfo { public: hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkProcessCollisionInput
{
    void*      m_dispatcher;                            // +0x0
    void*      m_filter;                                // +0x4
    hkReal     m_tolerance;                             // +0x8
    bool       m_createPredictiveAgents;                // +0xc
    hkStepInfo m_stepInfo;                              // +0x10
};
class hkContactPoint
{
public:
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    void setFlipped(const hkContactPoint& other);       // 0x010cecf0
};
struct hkProcessCdPoint { hkContactPoint m_contact; uint32_t m_extra[4]; };   // 0x30 bytes
struct hkProcessCollisionOutput
{
    hkProcessCdPoint* m_firstFreeContactPoint;          // +0
    uint32_t m_pad0[3];
    hkContactPoint m_toiContact;                        // +0x10
    hkProcessCdPoint m_contactPoints[256];              // +0x30
    uint32_t m_toiProperties;                           // +0x3030
    hkTime   m_toiTime;                                 // +0x3034
    uint32_t m_pad1[2];
    uint32_t* m_potentialContacts;                      // +0x3040 (0x1008 bytes copied by the backup)
};
struct hkProcessCollisionOutputBackup
{
    hkProcessCdPoint* m_firstFreeContactPoint;
    uint32_t m_potentialContacts[0x402];       // +4 .. +0x100c
    uint32_t m_pad;
    hkContactPoint m_toiContact;                        // +0x1010
    hkTime   m_toiTime;                                 // +0x1030
    uint32_t m_toiProperties;
    hkProcessCollisionOutputBackup(const hkProcessCollisionOutput& out);   // 0x010dd1d0
    void restore(hkProcessCollisionOutput& out);                            // 0x010dd260
};
struct hkContactMgr;
struct hkCollisionDispatcher;

// ---- GSK / agent callees -------------------------------------------------------------------------------------
struct hkGskCache { uint32_t m_pad[3]; };
struct hkGskInfo
{
    const hkTransform*   m_aTb;
    const hkMotionState* m_transformA;
    const hkShape*       m_shapeA;
    const hkShape*       m_shapeB;
    float                m_tolerance;
};
extern int  __cdecl hkGsk_closestPoints(hkGskInfo* info, hkGskCache* cache, hkVector4* sepNormal, hkVector4* out);   // 0x0110fa20
struct hkGskManifold
{
    uint8_t m_numVertsA, m_numVertsB, m_numContactPoints, m_pad;
    struct ContactPoint { uint8_t m_dimA, m_dimB; hkUint16 m_id; uint32_t m_allVerts; } m_contactPoints[4];
    uint8_t m_padding[32];
    // the vertex ids follow the contact points; a point stores its vertices as index * 16
    __forceinline hkUint16 getVertexId(uint8_t vertex) const
    { return *(const hkUint16*)((const char*)&m_contactPoints[m_numContactPoints] + (vertex >> 3)); }
};
extern void __cdecl hkGskManifold_cleanup(hkGskManifold* manifold, hkContactMgr* mgr);                       // 0x0110fdd0
extern void __cdecl hkAgent1nMachine_Destroy(void* track, hkCollisionDispatcher* dispatcher, hkContactMgr* mgr);  // 0x01104760
extern void __cdecl hkAgent1nMachine_Create(void* track);                                                    // 0x01103bc0
struct hkAgent3ProcessInput                    // 0x70 bytes
{
    const hkCdBody* m_bodyA;                   // +0
    const hkCdBody* m_bodyB;                   // +4
    const hkProcessCollisionInput* m_input;    // +8
    hkContactMgr* m_contactMgr;                // +0xc
    hkTransform m_aTb;                         // +0x10
    float m_distAtT1;                          // +0x50
    hkVector4 m_linearTimInfo;                 // +0x60
};
extern "C" void __cdecl hkAgent1nMachine_Process(void* track, hkAgent3ProcessInput& input, const hkShape* collection,
                                                 const hkShapeKey* hitList, int numHits, hkProcessCollisionOutput& output);   // 0x011048d0
// an hkArray<void*> with in-place storage for one sector pointer: the agent track
struct hkAgent1nTrackInit
{
    void* m_data; int m_size; int m_capacityAndFlags; void* m_storage;
    hkAgent1nTrackInit() { m_data = &m_storage; m_size = 0; m_capacityAndFlags = (int)0x80000001; }
};

// ---- the agent ----------------------------------------------------------------------------------------------
class hkCollisionAgent
{ public:
    virtual ~hkCollisionAgent() {}
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
    uint16_t      m_memSizeAndFlags;                    // +4
    int16_t       m_referenceCount;                     // +6
    hkContactMgr* m_contactMgr;                         // +8
};
struct hkGskBaseAgent : hkCollisionAgent
{
    hkGskCache m_cache;                                 // +0xc
    hkTime     m_timeOfSeparatingNormal;                // +0x18
    hkReal     m_allowedPenetration;                    // +0x1c
    hkVector4  m_separatingNormal;                      // +0x20 (w = distance)
};
struct hkGskfAgent : hkGskBaseAgent
{
    hkGskManifold m_manifold;                           // +0x30
};
struct hkPredGskfAgent : hkGskfAgent
{
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);   // 0x010d9f60
};
struct hkConvexListAgent : hkPredGskfAgent
{
    hkCollisionDispatcher* m_dispatcher;                // +0x80
    uint8_t  m_inGskMode;                               // +0x84
    uint8_t  m_pad85;
    int16_t  m_hullCheckCountdown;                      // +0x86
    uint32_t m_pad4[2];
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);   // 0x010de110
    void processStream(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input,
                       const hkConvexListShape& list, const hkVector4& timInfo, hkAgent3ProcessInput& in, hkProcessCollisionOutput& result);
    bool leaveStreamMode(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input,
                         const hkConvexListShape& list, hkProcessCollisionOutputBackup& backup, hkProcessCollisionOutput& result);
    bool isTimApart(const hkProcessCollisionInput& input, const hkVector4& timInfo);
    void enterStreamMode(hkProcessCollisionOutputBackup& backup, hkProcessCollisionOutput& result);
    void processModes(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
    // The list agent called with bodyA/bodyB swapped (the list is bodyA in the caller's frame).
    void processCollisionFlip(const hkCdBody& bodyA, const hkCdBody& bodyB,
                              const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);   // 0x010de760
};

// the agent track (stream mode) and the manifold (gsk mode) share storage at +0x30; in stream mode the
// float at +0x40 caches the distance of the list's hull
#define HK_HULL_DISTANCE(agent) (*(float*)((char*)(agent) + 0x40))
#define HK_AGENT_TRACK(agent)   ((char*)(agent) + 0x30)

// temporary "body B as one convex hull"
struct hkConvexListHullBody : hkCdBody
{
    hkConvexListConvexShape m_hull;
    hkConvexListHullBody(const hkCdBody& B) : hkCdBody(&B)
    {
        m_hull.setHull(*(const hkConvexListShape*)B.m_shape);
        setShape(&m_hull, B.m_shapeKey);
    }
};

// ---- hkListAgent support (hkListAgent.cpp) --------------------------------------------------------------
// A list agent keeps one hkCollisionAgent per child shape of a hkConvexListShape (m_agents, hkArray<...,4>)
// and forwards every collision query to the child agents with a temporary hkCdBody built around the child
// shape.  Slot order of the hkCollisionAgent vtable as used here: 0 dtor, 4 clone, 8 getPenetrations,
// 0xc getClosestPoints, 0x10 linearCast, 0x14 processCollision, 0x18 cleanup, 0x1c updateShapeCollectionFilter,
// 0x20 invalidateTim, 0x24 warpTime.
class hkBool  // Havok's bool class: returned through a hidden pointer
{ public: hkBool(bool b = false) : m_value(b) {} char m_value; };

// The two collectors are modelled as plain structs: the wrappers only need the object image (vtable stamp,
// hit flag / early-out distance, user data) and the constructor writes the vtable stamp last, as retail does.
static void* const kfBodyPairCollectorVTable[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
static void* const kfPointCollectorVTable[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };

inline float hkFloatFromBits(unsigned u) { union { unsigned u; float f; } v; v.u = u; return v.f; }

class hkCdBodyPairCollector  // size 0xc
{
public:
    hkCdBodyPairCollector(void* pUserData)
    {
        m_pUserData = pUserData;
        m_bHit = false;
        m_vtable = (void*)kfBodyPairCollectorVTable;
    }
    void* m_vtable;     // +0x0 (hkCdBodyPairCollector vtable)
    bool  m_bHit;       // +0x4
    void* m_pUserData;  // +0x8
};

class hkCdPointCollector  // size 0xc
{
public:
    hkCdPointCollector(void* pUserData)
    {
        m_pUserData = pUserData;
        m_earlyOutDistance = hkFloatFromBits(0x7f7fffeeu);
        m_vtable = (void*)kfPointCollectorVTable;
    }
    void* m_vtable;            // +0x0 (hkCdPointCollector vtable)
    float m_earlyOutDistance;  // +0x4 (hkPointCollectorDefaultEarlyOutDistance)
    void* m_pUserData;         // +0x8
};

class hkCollisionAgentV;
class hkCollisionDispatcher;
class hkCollisionFilter;
struct hkLinearCastCollisionInput { uint32_t m_data[16]; };

class hkCollisionInput  // leading fields shared with hkProcessCollisionInput
{
public:
    hkCollisionDispatcher* m_dispatcher;              // +0x0
    hkCollisionFilter*     m_filter;                  // +0x4
    hkReal                 m_tolerance;               // +0x8
    bool                   m_createPredictiveAgents;  // +0xc
};

// One agent-factory table entry of hkCollisionDispatcher (0x14 bytes).
struct hkAgentFactoryEntry
{
    hkCollisionAgentV* (*m_createFunc)(const hkCdBody& childBody, const hkCdBody& bodyB,
                                       const hkCollisionInput& input, hkContactMgr* mgr);   // +0x0
    uint32_t m_pad[4];
};

class hkCollisionDispatcher  // only the parts the list agent consults
{
public:
    uint32_t m_pad[0x190 / 4];        // +0x000
    uint8_t  m_filterTypes[0x400];    // +0x190 shape-collection filter table, [typeA*0x20 + typeB]
    uint8_t  m_gskFilterTypes[0x400]; // +0x590 same table used when predictive agents are created
    hkAgentFactoryEntry m_factories[1];  // +0x990
};

class hkCollisionFilter
{
public:
    virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& bodyB,
                                      const hkCdBody& bodyA, const hkShape* shapeA, int subShapeIndex) = 0;  // +0x0
};

class hkCollisionAgentV
{
public:
    virtual ~hkCollisionAgentV() {}                                                                    // +0x00
    virtual hkCollisionAgentV* clone(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                     const hkCollisionInput& input, hkContactMgr* mgr) { return 0; }     // +0x04
    virtual void getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                 const hkCollisionInput& input, hkCdBodyPairCollector& collector) {}    // +0x08
    virtual void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkCollisionInput& input, hkCdPointCollector& collector) {}      // +0x0c
    virtual void linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB,
                            const hkLinearCastCollisionInput& input, hkCdPointCollector& collector,
                            hkCdPointCollector* startCollector) {}                                     // +0x10
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result) {}  // +0x14
    virtual void cleanup() {}                                                                            // +0x18
    virtual void updateShapeCollectionFilter(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                             const hkCollisionInput& input) {}                           // +0x1c
    virtual void invalidateTim(hkCollisionInput& input) {}                                               // +0x20
    virtual void warpTime(hkTime timeFrom, hkTime timeTo, hkCollisionInput& input) {}                     // +0x24
    uint16_t          m_memSizeAndFlags;  // +0x4
    int16_t           m_referenceCount;   // +0x6
    hkContactMgr*     m_contactMgr;       // +0x8
};

// hkArray<hkCollisionAgentV*, 4>: 4 child agent slots are stored inline right behind the array header.
struct hkAgentArray
{
    hkCollisionAgentV** m_data;      // +0x0
    int                 m_size;      // +0x4
    int                 m_capacityAndFlags;  // +0x8
};
struct hkArrayUtil
{
    static void _reserveExactly(hkAgentArray* array, int newCapacity, int elementSize);  // 0x0107f4a0
};
struct hkNullAgent
{
    static hkCollisionAgentV* getNullAgent();   // 0x010cd8d0
};

class hkShapeVirtual  // hkShape vtable slots the list agent calls
{
public:
    virtual void s0(); virtual void s1();
    virtual int getShapeType() const;        // +0x8
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int getNumChildShapes() const;   // +0x1c
};

class hkMemory
{
public:
    virtual void* m0(); virtual void* m1(); virtual void* m2(); virtual void* m3();
    virtual void* allocate(int nbytes, int alignment);   // +0x10
};
extern hkMemory* g_hkMemoryInstance;              // 0x016e4178 (hkMemory::s_instance)
extern const char hkMonitorTimerEndTag[];         // 0x0149cc34

class hkListAgent : public hkCollisionAgentV
{
public:
    hkListAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input,
                hkContactMgr* mgr);                                                        // 0x010dedf0
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);  // 0x010de9e0
    virtual void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkCollisionInput& input, hkCdPointCollector& collector);      // 0x010deae0
    virtual void linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB,
                            const hkLinearCastCollisionInput& input, hkCdPointCollector& collector,
                            hkCdPointCollector* startCollector);                                    // 0x010debe0
    virtual void getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                 const hkCollisionInput& input, hkCdBodyPairCollector& collector);    // 0x010dece0
    virtual void cleanup();                                                                       // 0x010de7e0
    virtual void updateShapeCollectionFilter(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                             const hkCollisionInput& input);                      // 0x010de890
    virtual void invalidateTim(hkCollisionInput& input);                                          // 0x010de810
    virtual void warpTime(hkTime timeFrom, hkTime timeTo, hkCollisionInput& input);                // 0x010de840
    void processCollisionFlip(const hkCdBody& bodyA, const hkCdBody& bodyB,
                              const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);  // 0x010df040
    void getPenetrationsDefault(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                const hkCollisionInput& input, void* pUserData);                   // 0x010defc0
    void getClosestPointsDefault(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                 const hkCollisionInput& input, void* pUserData);                  // 0x010df000
    hkAgentArray       m_agents;       // +0xc
    hkCollisionAgentV* m_inlineAgents[4];  // +0x18 (inline storage of m_agents)
};

static __forceinline float& elem(hkVector4& v, int i) { return (&v.x)[i]; }
static __forceinline const float& elem(const hkVector4& v, int i) { return (&v.x)[i]; }
static __forceinline void set4(hkVector4& out, const hkVector4& a) { out.x = a.x; out.y = a.y; out.z = a.z; out.w = a.w; }
static __forceinline float dot3(const hkVector4& a, const hkVector4& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline hkReal lengthSquared3(const hkVector4& v) { return (v.x * v.x) + (v.y * v.y) + (v.z * v.z); }
static __forceinline hkReal length3(const hkVector4& v) { return (hkReal)sqrt(lengthSquared3(v)); }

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
    timInfo.w = (msA.m_objectRadius * msA.m_deltaAngle.w) * partA + (msB.m_objectRadius * msB.m_deltaAngle.w) * partB;
}


// One child after the other, by the agent track.
__forceinline void hkConvexListAgent::processStream(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input,
                                                    const hkConvexListShape& list, const hkVector4& timInfo, hkAgent3ProcessInput& in, hkProcessCollisionOutput& result)
{
    in.m_bodyA = &bodyA;
    in.m_bodyB = &bodyB;
    float& distance = HK_HULL_DISTANCE(this);
    distance = distance - length3(timInfo);
    in.m_contactMgr = m_contactMgr;
    in.m_input = &input;
    set4(in.m_linearTimInfo, timInfo);
    in.m_aTb.setMulInverseMul(bodyA.m_motion->m_transform, bodyB.m_motion->m_transform);

    const int n = list.m_subShapesSize;
    int* keys = hkAllocateStack<int>(n + 1);
    for (int i = 0; i < n; i++)
        keys[i] = i;
    keys[n] = -1;
    hkAgent1nMachine_Process(HK_AGENT_TRACK(this), in, &list, (const hkShapeKey*)keys, n, result);
    hkDeallocateStack(keys);
}

// Stream mode: every 25 steps, is the hull of the list separated from body A? If so the agent goes to gsk mode.
__forceinline bool hkConvexListAgent::leaveStreamMode(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input,
                                                      const hkConvexListShape& list, hkProcessCollisionOutputBackup& backup, hkProcessCollisionOutput& result)
{
    hkConvexListConvexShape hull(list.m_subShapesData, list.m_subShapesSize, 0.0f);
    hkTransform aTb;
    aTb.setMulInverseMul(bodyA.m_motion->m_transform, bodyB.m_motion->m_transform);
    const hkShape* const shapeA = bodyA.m_shape;
    const hkMotionState* const motionA = bodyA.m_motion;
    const hkReal tolerance = input.m_tolerance;
    hkGskInfo info;
    info.m_shapeA = shapeA;
    info.m_shapeB = &hull;
    info.m_aTb = &aTb;
    info.m_transformA = motionA;
    info.m_tolerance = tolerance;
    hkVector4 closest;
    if (!hkGsk_closestPoints(&info, &m_cache, &m_separatingNormal, &closest))
        return false;
    hkAgent1nMachine_Destroy(HK_AGENT_TRACK(this), m_dispatcher, m_contactMgr);
    void*& track = *(void**)HK_AGENT_TRACK(this);
    track = 0;
    m_inGskMode = 1;
    backup.restore(result);
    return true;
}

// Gsk mode: does the time of impact estimate keep the hull apart?
__forceinline bool hkConvexListAgent::isTimApart(const hkProcessCollisionInput& input, const hkVector4& timInfo)
{
    if (m_separatingNormal.w > input.m_tolerance)
    {
        float& dist = m_separatingNormal.w;
        dist = dist - (dot3(timInfo, m_separatingNormal) + timInfo.w);
        if (m_separatingNormal.w > input.m_tolerance)
            return true;
    }
    return false;
}

__forceinline void hkConvexListAgent::enterStreamMode(hkProcessCollisionOutputBackup& backup, hkProcessCollisionOutput& result)
{
    hkGskManifold_cleanup(&m_manifold, m_contactMgr);
    m_inGskMode = 0;
    void* const track = HK_AGENT_TRACK(this);
    new (track) hkAgent1nTrackInit();
    hkAgent1nMachine_Create(track);
    m_hullCheckCountdown = 25;
    HK_HULL_DISTANCE(this) = 0.0f;
    backup.restore(result);
}

// Runs the agent in its mode, switching between the two when needed.
__forceinline void hkConvexListAgent::processModes(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input,
                                                   hkProcessCollisionOutput& result)
{
    const hkConvexListShape& list = *(const hkConvexListShape*)bodyB.m_shape;
    const hkMotionState& msB = *bodyB.m_motion;
    const hkMotionState& msA = *bodyA.m_motion;
    hkVector4 timInfo;
    calcTimInfo(msA, msB, input.m_stepInfo.m_deltaTime, timInfo);

    hkProcessCollisionOutputBackup backup(result);

    hkAgent3ProcessInput in;
    // the loop is entered in the agent's current mode; every pass that switches the mode goes on in the other one
    switch (m_inGskMode)
    {
        for (;;)
        {
        case 0:
            HK_TIMER_SPLIT_LIST("Stream");
            if (m_hullCheckCountdown-- >= 0)
                break;
            m_hullCheckCountdown = 25;
            if (leaveStreamMode(bodyA, bodyB, input, list, backup, result))
            {
        default:
                if (isTimApart(input, timInfo))
                {
                    if (m_manifold.m_numContactPoints)
                        hkGskManifold_cleanup(&m_manifold, m_contactMgr);
                    return;
                }

                HK_TIMER_SPLIT_LIST("Gsk");
                hkConvexListHullBody hullB(bodyB);
                hkPredGskfAgent::processCollision(bodyA, hullB, input, result);
                if (result.m_toiTime == backup.m_toiTime)
                {
                    if (!m_manifold.m_numContactPoints)
                        return;

                    // one child is enough: stay in gsk mode unless the manifold touches a second one
                    const hkGskManifold::ContactPoint& cp = m_manifold.m_contactPoints[0];
                    const uint8_t* allVerts = (const uint8_t*)&cp.m_allVerts;
                    const int firstChild = m_manifold.getVertexId(allVerts[cp.m_dimA]) & 0xff00;
                    for (int i = cp.m_dimA + 1;; i++)
                    {
                        if (i >= cp.m_dimA + cp.m_dimB)
                            return;
                        if (firstChild != (m_manifold.getVertexId(allVerts[i]) & 0xff00))
                            break;
                    }
                }
                enterStreamMode(backup, result);
                continue;
            }
            HK_HULL_DISTANCE(this) = -m_separatingNormal.w;
            break;
        }
    }
    processStream(bodyA, bodyB, input, list, timInfo, in, result);
}

// @ 0x010de110
void hkConvexListAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                         const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
    HK_TIMER_BEGIN_LIST("CvxLst", "Tim");
    processModes(bodyA, bodyB, input, result);
    HK_TIMER_END_LIST();
}

// ============================================================================================================
// hkConvexListAgent::processCollisionFlip -- run the convex-list agent with the two bodies swapped, then flip
// every contact point that was created (the caller had the list as bodyB).
// ============================================================================================================

// ============================================================================================================
// hkListAgent::hkListAgent -- create one agent per child shape.
// ============================================================================================================
// @ 0x010dedf0
hkListAgent::hkListAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input,
                         hkContactMgr* mgr)
{
    m_contactMgr = mgr;
    m_referenceCount = 1;
    m_agents.m_data = m_inlineAgents;
    m_agents.m_size = 0;
    m_agents.m_capacityAndFlags = (int)0x80000004;

    const hkShapeVirtual* shapeA = (const hkShapeVirtual*)bodyA.m_shape;
    const int numChildShapes = shapeA->getNumChildShapes();
    if ((m_agents.m_capacityAndFlags & 0x3fffffff) < numChildShapes) {
        int newCapacity = (m_agents.m_capacityAndFlags & 0x3fffffff) * 2;
        if (newCapacity < numChildShapes)
            newCapacity = numChildShapes;
        hkArrayUtil::_reserveExactly(&m_agents, newCapacity, 4);
    }
    m_agents.m_size = numChildShapes;

    const hkConvexListShape* list = (const hkConvexListShape*)bodyA.m_shape;
    hkCdBody childBody;
    childBody.m_motion = bodyA.m_motion;
    childBody.m_parent = &bodyA;
    for (int i = 0; i < m_agents.m_size; ++i) {
        childBody.m_shape = list->m_subShapesData[i].m_shape;
        childBody.m_shapeKey = i;
        if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, bodyA.m_shape, i).m_value) {
            const int typeA = ((const hkShapeVirtual*)childBody.m_shape)->getShapeType();
            const int typeB = ((const hkShapeVirtual*)bodyB.m_shape)->getShapeType();
            const hkCollisionDispatcher* dispatcher = input.m_dispatcher;
            const int entry =
                (input.m_createPredictiveAgents ? dispatcher->m_gskFilterTypes : dispatcher->m_filterTypes)
                    [typeA * 0x20 + typeB];
            m_agents.m_data[i] = dispatcher->m_factories[entry].m_createFunc(childBody, bodyB, input, mgr);
        } else {
            m_agents.m_data[i] = hkNullAgent::getNullAgent();
        }
    }
}

// ============================================================================================================
// hkListAgent::processCollisionFlip -- body-swapped wrapper around hkListAgent::processCollision.
// ============================================================================================================

