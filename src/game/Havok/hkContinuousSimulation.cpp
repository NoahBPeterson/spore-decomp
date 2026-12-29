// src/game/Havok/hkContinuousSimulation.cpp -- split out of _at_010f0000.cpp. File name from evidence: Havok names each source file after its class (hkContinuousSimulation).
// Object file: Havok/_at_010f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern uint32_t g_hkThreadMemoryTls;                    // 0x016e4174
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t index);
#include <math.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "hkThreadMemory.h"
#include "clock_helpers.h"
struct hkAgentNnEntry;
struct hkProcessCollisionInput;
struct ProcessCollisionInput;
struct SimIsland;
struct ContinuousSim {  // defined in Havok/_at_010f0000.cpp
    void collideIsland(SimIsland*, ProcessCollisionInput*);  // 0x010f1a90
};
struct hkSolverInfo_s0108_2350 {  // defined in Havok/hkSolverInfo.cpp
    void setTauAndDamping(float, float);  // 0x01082890
};

// ---- items of slice s010ef580 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_hkThreadMemoryTls;                    // 0x016e4174
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t index);
class hkWorld_s010e_f580;
struct hkSimulationEntry
{
    float    mTime;         // +0x00
    uint8_t  mPad04[0x3c];
};
struct hkSimulation
{
    uint8_t  mPad00[0x18];
    hkSimulationEntry* mpEntries;   // +0x18
    int      mCount;                // +0x1c
};
class hkWorld_s010e_f580
{
public:
    uint8_t mPad00[8];
    hkSimulation* mpSimulation;     // +0x08
};
class hkContinuousSimulation
{
public:
    virtual void warpTime(hkWorld_s010e_f580* world, float deltaTime);
    public: void addToiEvent(hkProcessCollisionInput*, hkAgentNnEntry*);  // 0x010f0b00
};
// ---- items of slice s010ef580 end

// ---- items of slice s010f1350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned long g_hkMonitorStreamEndTls;   // 0x016e42a8
extern unsigned long g_hkMonitorStreamCurrentTls;
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
struct hkMonitorStreamRecord
{
    const char* m_name;   // +0x00
    uint32_t m_time;      // +0x04 rdtsc low half
    uint32_t m_pad;       // +0x08
};
template <typename T> struct hkFixedArray { T* m_data; int m_size; };
class hkMotionState
{
public:
    char m_transform[0x40];       // +0x00 hkTransform
    char m_sweptTransform[0x50];  // +0x40 hkSweptTransform
};
// ---- items of slice s010f1350 end

// ---- items of slice s010f25f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
class hkContactPointMaterial { public: void* m_userData; uint16_t m_friction; uint8_t m_restitution; uint8_t m_flags; };
// ---- items of slice s010f25f0 end

// ---- items of slice s010f3460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float DAT_01485720;      // 0x01485720 (1.0f)
bool g_hkSolverKeycodeValid = false;                                              // 0x016E5ABD
#ifndef _WIN64
#else
#endif
#define HK_REAL_MAX 3.40282e+38f      // 0x7f7fffee in this build (not FLT_MAX)
template <typename T> class hkArray_s010f_3460 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; T& operator[](int i) { return m_data[i]; } };
struct hkMonitorStreamListRecord { const char* m_name; uint32_t m_time; uint32_t m_pad; const char* m_nameOfFirstSplit; };
static __forceinline void hkMonitorStamp(const char* name)
{
    void* const end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorStreamRecord* r = (hkMonitorStreamRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        READ_CPU_TICKS32(r->m_time);
        TlsSetValue(g_hkMonitorStreamCurrentTls, r + 1);
    }
}
static __forceinline void hkMonitorStampList(const char* listName, const char* firstSplit)
{
    void* const end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorStreamListRecord* r = (hkMonitorStreamListRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = listName;
        r->m_nameOfFirstSplit = firstSplit;
        READ_CPU_TICKS32(r->m_time);
        TlsSetValue(g_hkMonitorStreamCurrentTls, r + 1);
    }
}
class hkMemory { public:
    static hkMemory* s_instance;       // 0x016e4178
    void** vftable;                    // +0x00
    int m_memoryState;                 // +0x04 (1 = MEMORY_STATE_OUT_OF_MEMORY)
    int m_criticalMemoryLimit;         // +0x08
    int m_referenceCount;              // +0x0c
    int m_sysAllocs0;                  // +0x10
    int m_sysAllocsSize;               // +0x14
    int m_stats8, m_stats0c, m_stats10, m_stats14;   // +0x18..+0x27
    int m_pageMemoryUsed;              // +0x28
};
extern unsigned long g_hkThreadMemoryTlsIndex;
struct hkThreadMemoryRaw {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* onStackOverflow(int size);      // vtable +0x0c
    virtual void onStackUnderflow(char* base);    // vtable +0x10
    char pad[0x1c];           // +0x04 .. +0x1f
    char* m_stackCurrent;     // +0x20
    char* m_stackPrev;        // +0x24
    char* m_stackBase;        // +0x28
    char* m_stackEnd;         // +0x2c
};
static inline hkThreadMemoryRaw* hkThreadMemoryGet() { return (hkThreadMemoryRaw*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
static __forceinline char* hkAllocateStackChars(int n)
{
    hkThreadMemoryRaw* tm = hkThreadMemoryGet();
    const int size = (n + 0x10) & ~0xf;
    char* cur = tm->m_stackCurrent;
    char* next = cur + size;
    if (next <= tm->m_stackEnd) {
        tm->m_stackCurrent = next;
        return cur;
    }
    return (char*)tm->onStackOverflow(size);
}
static inline void hkDeallocateStackChars(char* p)
{
    hkThreadMemoryRaw* tm = hkThreadMemoryGet();
    tm->m_stackCurrent = p;
    if (p == tm->m_stackBase)
        tm->onStackUnderflow(p);
}
class hkString { public: static void memSet(void* dst, int value, int n); };   // 0x0107F470 (cdecl)
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void setZero4() { x = y = z = w = 0.0f; }
};
struct hkStepInfo_s010f43c0 { public:
    float m_startTime;      // +0x0
    float m_endTime;        // +0x4
    float m_deltaTime;      // +0x8
    float m_invDeltaTime;   // +0xc
    hkStepInfo_s010f43c0() {}
    __declspec(noinline) hkStepInfo_s010f43c0(float startTime, float endTime)      // 0x01099430 (out of line)
    {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = m_deltaTime == 0.0f ? 0.0f : 1.0f / m_deltaTime;
    }
};
struct hkSolverInfo_s010f_3460 {                    // 0x140 bytes
    float m_one;                         // +0x00
    float m_tau;                         // +0x04
    float m_damping;                     // +0x08
    float m_frictionTau;                 // +0x0c
    hkVector4 m_globalAccelerationPerSubStep;   // +0x10
    hkVector4 m_globalAccelerationPerStep;      // +0x20
    char pad30[0x54 - 0x30];
    float m_tauDivDamp;                  // +0x54
    float m_dampDivFrictionTau;          // +0x58
    float m_frictionTauDivDamp;          // +0x5c
    char pad60[0x124 - 0x60];
    float m_deltaTime;                   // +0x124
    float m_invDeltaTime;                // +0x128
    int m_numSteps;                      // +0x12c
    float m_invNumSteps;                 // +0x130
    char pad134[0x140 - 0x134];
    hkSolverInfo_s010f_3460& operator=(const hkSolverInfo_s010f_3460& other);                  // 0x010F0260 (out of line)
};
struct hkConstraintSolverResources_s010f_3460 {      // 0x50, layout owned by hkConstraintSolverSetup
    char pad00[0x0c];
    void* m_resultsBegin;                // +0x0c
    char pad10[0x14 - 0x10];
    int m_resultsSize;              // +0x14
    char pad18[0x50 - 0x18];
};
void NoOp(void);
class hkConstraintQueryIn { public:
    float m_substepDeltaTime;            // +0x00
    float m_substepInvDeltaTime;         // +0x04
    float m_frameDeltaTime;              // +0x08
    float m_frameInvDeltaTime;           // +0x0c
    float m_virtualMassFactor;           // +0x10 (solverInfo.m_invNumSteps)
    float m_rhsFactor;                   // +0x14 (tauDivDamp * invDeltaTime)
    float m_dampingFactor;               // +0x18 (damping)
    float m_frictionRhsFactor;           // +0x1c (frictionTauDivDamp * invDeltaTime)
    void* m_resultsBegin;                // +0x20 (copied from the solver resources)
    int m_resultsSize;                   // +0x24
    char pad28[0x38 - 0x28];
    float m_tau;                         // +0x38
    float m_damping;                     // +0x3c
    char pad40[0x48 - 0x40];
    __forceinline hkConstraintQueryIn() { m_resultsBegin = 0; m_resultsSize = 0; }
    __forceinline void set(const hkSolverInfo_s010f_3460& solverInfo, const hkStepInfo_s010f43c0& stepInfo)
    {
        m_substepDeltaTime = solverInfo.m_deltaTime;
        m_substepInvDeltaTime = solverInfo.m_invDeltaTime;
        m_tau = solverInfo.m_tau;
        m_damping = solverInfo.m_damping;
        m_frameDeltaTime = stepInfo.m_deltaTime;
        m_frameInvDeltaTime = stepInfo.m_invDeltaTime;
        m_virtualMassFactor = solverInfo.m_invNumSteps;
        m_rhsFactor = solverInfo.m_tauDivDamp * solverInfo.m_invDeltaTime;
        m_dampingFactor = solverInfo.m_damping;
        m_frictionRhsFactor = solverInfo.m_frictionTauDivDamp * solverInfo.m_invDeltaTime;
    }
};
struct hkConstraintSolverSetup_s010f_3460 {
    static void initializeSolverState(hkStepInfo_s010f43c0& stepInfo, hkSolverInfo_s010f_3460& solverInfo, hkConstraintQueryIn& queryIn,
                                      char* buffer, int bufferSize, hkConstraintSolverResources_s010f_3460& resources);   // 0x010A48F0
};
class hkContactPoint_s010f_3460 { public: hkVector4 m_position; hkVector4 m_separatingNormal; };      // 0x20
struct hkProcessCdPoint { hkContactPoint_s010f_3460 m_contact; uint16_t m_contactPointId; char pad[14]; };                   // 0x30
struct hkProcessCollisionOutput {                    // hkProcessCollisionData + m_potentialContacts, 0x3050
    hkProcessCdPoint* m_firstFreeContactPoint;       // +0x0000
    hkContactPoint_s010f_3460 m_toiContactPoint;                // +0x0010
    hkProcessCdPoint m_contactPoints[256];           // +0x0030
    float m_toiSeperatingVelocity;                   // +0x3030
    float m_toi;                                     // +0x3034
    hkContactPointMaterial m_toiMaterial;            // +0x3038
    void* m_potentialContacts;                       // +0x3040
    hkProcessCollisionOutput() {}
};
struct hkCollisionQualityInfo_s010f_3460 {                      // 0x3c
    char pad00[0x10];
    bool m_useContinuousPhysics;                     // +0x10
    char pad11[0x3c - 0x11];
};
class hkCollisionDispatcher_s010f_3460 { public:
    char pad[0x1a14];
    hkCollisionQualityInfo_s010f_3460 m_collisionQualityInfo[8];   // +0x1a14
};
struct hkProcessCollisionInput_s010f_3460 {
    hkCollisionDispatcher_s010f_3460* m_dispatcher;             // +0x00
    void* m_filter;                                  // +0x04
    float m_tolerance;                               // +0x08
    bool m_createPredictiveAgents;                   // +0x0c
    hkStepInfo_s010f43c0 m_stepInfo;                           // +0x10
    void* m_config;                                  // +0x20
    void* m_dynamicsInfo;                            // +0x24
    hkCollisionQualityInfo_s010f_3460* m_collisionQualityInfo;  // +0x28
};
class hkRigidBody_s00ae_f610;
class hkSimulationIsland_s0109_e8e0;
class hkWorld_s00ae_f610;
class hkContactMgr;
class hkLinkedCollidable_s010f_3460;
struct hkCollisionEntry { struct hkAgentNnEntry_s010f_3460* m_agentEntry; hkLinkedCollidable_s010f_3460* m_partner; };
class hkLinkedCollidable_s010f_3460 { public:                          // hkCollidable (0x24) + entries
    char pad00[0x10];
    int m_ownerOffset;                               // +0x10
    char pad14[0x24 - 0x14];
    hkArray_s010f_3460<hkCollisionEntry> m_collisionEntries;    // +0x24
    hkRigidBody_s00ae_f610* getOwner() { return (hkRigidBody_s00ae_f610*)((char*)this + m_ownerOffset); }
};
struct hkAgentNnEntry_s010f_3460 {
    uint8_t m_streamCommand, m_agentType, m_numContactPoints, m_size;   // +0x00
    uint32_t m_userData;                             // +0x04
    int8_t m_collisionQualityIndex;                  // +0x08
    char pad09[3];
    uint16_t m_agentIndexOnCollidable[2];            // +0x0c
    hkContactMgr* m_contactMgr;                      // +0x10
    hkLinkedCollidable_s010f_3460* m_collidable[2];             // +0x14
};
class hkContactMgr { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void processContact(hkLinkedCollidable_s010f_3460& a, hkLinkedCollidable_s010f_3460& b, hkProcessCollisionInput_s010f_3460& input,
                                hkProcessCollisionOutput& output);     // +0x14
};
class hkMotionState;
class hkMotion_s010f_3460 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void step(const hkStepInfo_s010f43c0& stepInfo);                      // +0x0c (hkRigidMotion::step, 0x01088570)
};
class hkRigidBody_s00ae_f610 { public:
    char pad00[0x08];
    hkWorld_s00ae_f610* m_world;                                // +0x08
    char pad0c[0x1c - 0x0c];
    hkLinkedCollidable_s010f_3460 m_collidable;                 // +0x1c
    char pad4c[0x58 - 0x4c];
    hkMotion_s010f_3460* m_motion;                              // +0x58
    hkSimulationIsland_s0109_e8e0* m_simulationIsland;          // +0x5c
    char pad60[0x94 - 0x60];
    uint16_t m_storageIndex;                         // +0x94
    char pad96[0x99 - 0x96];
    bool m_fixed;                                    // +0x99
    char pad9a[0x9c - 0x9a];
    hkArray_s010f_3460<void*> m_collisionListeners;             // +0x9c
};
class hkSimulationIsland_s0109_e8e0 { public:
    char pad00[0x3c];
    hkArray_s010f_3460<hkRigidBody_s00ae_f610*> m_entities;                   // +0x3c (hkInplaceArray<hkEntity*,1>)
};
struct hkContactPointRemovedEvent {                  // 0x18
    uint16_t m_contactPointId;                       // +0x00
    hkContactPointMaterial* m_contactPointMaterial;  // +0x04
    hkRigidBody_s00ae_f610* m_entityA;                             // +0x08
    hkRigidBody_s00ae_f610* m_entityB;                             // +0x0c
    hkRigidBody_s00ae_f610* m_callbackFiredFrom;                   // +0x10
    hkContactMgr* m_internalContactMgr;              // +0x14
};
// an array member is copied element by element
static __forceinline void hkCopyEntityPair(hkRigidBody_s00ae_f610** to, hkRigidBody_s00ae_f610* const* from)
{
    int i = 0;
    do {
        to[i] = from[i];
    } while (++i < 2);
}
struct hkToiEvent_s010f_3460 {                                  // 0x40
    float m_time;                                    // +0x00
    hkRigidBody_s00ae_f610* m_entities[2];                         // +0x04
    float m_seperatingVelocity;                      // +0x0c
    hkContactPointMaterial m_material;               // +0x10
    hkContactMgr* m_contactMgr;                      // +0x18
    hkContactPoint_s010f_3460 m_contactPoint;                   // +0x20 (16-aligned: 4 bytes of padding at +0x1c)
    __forceinline void operator=(const hkToiEvent_s010f_3460& other)
    {
        m_time = other.m_time;
        hkCopyEntityPair(m_entities, other.m_entities);
        m_seperatingVelocity = other.m_seperatingVelocity;
        m_material = other.m_material;
        m_contactMgr = other.m_contactMgr;
        m_contactPoint = other.m_contactPoint;
    }
};
struct hkToiResources_s010f_3460 {                              // 0x20
    int m_f00, m_f04, m_f08, m_f0c, m_f10, m_f14;
    char* m_solverBuffer;                            // +0x18
    int m_solverBufferSize;                          // +0x1c
    hkToiResources_s010f_3460() : m_f00(2), m_f04(1000), m_f08(1000), m_f0c(1000), m_f10(4), m_f14(4), m_solverBuffer(0), m_solverBufferSize(0) {}
};
struct hkToiResourceMgr_s010f_3460 {
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    // returns 1 when the TOI is rejected
    virtual int beginToiAndSetupResources(hkToiEvent_s010f_3460& event, hkArray_s010f_3460<hkToiEvent_s010f_3460>& toiEvents, hkToiResources_s010f_3460& resources);   // +0x0c
    virtual void vslot4();
    virtual void vslot5();
    virtual void cleanupResources(hkToiEvent_s010f_3460& event, hkArray_s010f_3460<hkToiEvent_s010f_3460>& toiEvents, hkToiResources_s010f_3460& resources);           // +0x18
};
typedef hkArray_s010f_3460<hkRigidBody_s00ae_f610*> hkEntityArray;
struct hkWorldCallbackUtil {
    static void firePostCollideCallback(hkWorld_s00ae_f610* world, const hkStepInfo_s010f43c0& stepInfo);                                 // 0x0109F6C0
    static void fireIslandPostCollideCallback(hkWorld_s00ae_f610* world, hkSimulationIsland_s0109_e8e0* island, const hkStepInfo_s010f43c0& stepInfo); // 0x0109F7E0
    static void fireContactPointRemoved(hkWorld_s00ae_f610* world, hkContactPointRemovedEvent& event);                           // 0x0109F160
};
struct hkEntityCallbackUtil {
    static void fireContactPointRemovedInternal(hkRigidBody_s00ae_f610* entity, hkContactPointRemovedEvent& event);                 // 0x0109E8E0
};
class hkWorld_s00ae_f610 { public:
    char pad0[0xc];
    float m_currentTime;                             // +0x0c
    char pad10[0x08];
    float m_timeOfNextPsi;                           // +0x18
    char pad1c[0x38 - 0x1c];
    hkArray_s010f_3460<hkSimulationIsland_s0109_e8e0*> m_activeSimulationIslands;    // +0x38
    char pad44[0x78 - 0x44];
    hkProcessCollisionInput_s010f_3460* m_collisionInput;       // +0x78
    char pad7c[0x88 - 0x7c];
    int m_pendingOperationsCount;                    // +0x88
    int m_lockCount;                                 // +0x8c
    char pad90[4];
    bool m_blockExecutingPendingOperations;          // +0x94
    char pad95[0x138 - 0x95];
    hkArray_s010f_3460<void*> m_worldPostCollideListeners;      // +0x138
    char pad144[0x150 - 0x144];
    hkArray_s010f_3460<void*> m_islandPostCollideListeners;     // +0x150
    char pad15c[0x170 - 0x15c];
    hkStepInfo_s010f43c0 m_dynamicsStepInfoStepInfo;           // +0x170 (hkWorldDynamicsStepInfo::m_stepInfo)
    hkSolverInfo_s010f_3460 m_dynamicsStepInfoSolverInfo;       // +0x180

    void queueOperation(const void* op);             // 0x010829D0
    void lockCriticalOperations() { ++m_lockCount; }
    void unlockAndAttemptToExecutePendingOperations()
    {
        if (--m_lockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
            ((hkWorld_s00ae_f610*)this)->executePendingOperations();
    }
 public:  // defined in Havok/hkWorld.cpp
    void executePendingOperations();
};
struct hkQueuedReintegrateOperation {                // hkWorldOperation::ReintegrateAndRecollideEntities
    uint8_t m_type;                                  // +0x00 (0x16)
    hkRigidBody_s00ae_f610** m_entities;                           // +0x04
    int16_t m_numEntities;                           // +0x08
};
class hkSweptTransformUtil { public: static void backStepMotionState(float time, hkMotionState& ms); };   // 0x0120A260 (cdecl)
bool hkSolverCheckKeycode(int level);                                            // 0x010BFBE0 (cdecl)
struct hkToiResourceMgr_s010f_3460;
void hkLs_localizedSolveToi(const hkToiResources_s010f_3460& toiResources, hkConstraintSolverResources_s010f_3460& solverResources,
                            hkToiEvent_s010f_3460& event, hkToiResourceMgr_s010f_3460& mgr, hkWorld_s00ae_f610* world,
                            hkEntityArray& entitiesOut, hkFixedArray<unsigned char>& flags);   // 0x010F25F0
void hkAgentNnMachine_processAgent(hkAgentNnEntry_s010f_3460* entry, hkProcessCollisionInput_s010f_3460& input,
                                   hkProcessCollisionOutput& output);            // 0x010FC180 (cdecl)
namespace mig_s010f1df0 {
class hkEntity_s010f1df0;
class hkWorld_s010f1df0;
class CritSec;
class hkContinuousSimulation {
public:
    void collideEntitiesBroadPhaseContinuous(hkEntity_s010f1df0** entities, int numEntities, hkWorld_s010f1df0* world,
                                             CritSec* criticalSection);   // 0x010F1DF0
};
}
class hkContinuousSimulation_s010f_3460 {
public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void vslot7();
    virtual void vslot8();
    virtual void vslot9();
    virtual void vslot10();
    virtual void vslot11();
    virtual void resetCollisionInformationForEntities(hkRigidBody_s00ae_f610** entities, int numEntities, hkWorld_s00ae_f610* world);   // +0x30 (0x010F1A60)
    virtual void reintegrateAndRecollideEntities(hkRigidBody_s00ae_f610** entities, int numEntities, hkWorld_s00ae_f610* world);       // 0x010F3460

    char pad04[0x18 - 0x04];
    hkArray_s010f_3460<hkToiEvent_s010f_3460> m_toiEvents;                 // +0x18 .. +0x23
    hkToiResourceMgr_s010f_3460* m_toiResourceMgr;              // +0x24

    __forceinline void collideEntitiesBroadPhaseContinuous(hkRigidBody_s00ae_f610** entities, int numEntities,
                                                           hkWorld_s00ae_f610* world, int flag)   // 0x010F1DF0
    {
        ((mig_s010f1df0::hkContinuousSimulation*)this)->collideEntitiesBroadPhaseContinuous(
            (mig_s010f1df0::hkEntity_s010f1df0**)entities, numEntities,
            (mig_s010f1df0::hkWorld_s010f1df0*)world, (mig_s010f1df0::CritSec*)flag);
    }
    void processAgentsOfEntities(hkRigidBody_s00ae_f610** entities, int numEntities, hkProcessCollisionInput_s010f_3460* input,
                                 void (hkContinuousSimulation_s010f_3460::*cb)(hkAgentNnEntry_s010f_3460*, const hkProcessCollisionInput_s010f_3460&, hkProcessCollisionOutput&)); // 0x01099BE0
    void processAgentCollideContinuous(hkAgentNnEntry_s010f_3460* entry, const hkProcessCollisionInput_s010f_3460& input, hkProcessCollisionOutput& output); // 0x010F1CC0
    void collide(hkWorld_s00ae_f610* world, const hkStepInfo_s010f43c0& stepInfo);                      // 0x010F3600
    void simulateToi(hkWorld_s00ae_f610* world, hkToiEvent_s010f_3460& event, hkReal physicsDeltaTime);  // 0x010F3A40
};
// ---- items of slice s010f3460 end

// ---- items of slice s010f7100 begin (TODO(rewrite): local stubs, replace by canonical classes)
/* ------------------------------------------------------------------ */
/* ------------------------------------------------------------------ */

/* ------------------------------------------------------------------ */
// ---- items of slice s010f7100 end

// ---- items of slice s010fadd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010fadd0 end

// ---- items of slice s010fd4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010f_d4c0 {
public:
    hkReal x, y, z, w;
};
// ---- items of slice s010fd4c0 end

// ---- items of slice s010fdf80 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkRotation_s010f_df80 { public: float col0[4]; float col1[4]; float col2[4]; };
class __declspec(align(16)) hkVector4_s010f_df80
{
public:
    float x, y, z, w;
    void setRotatedDir(const hkRotation_s010f_df80& r, const hkVector4_s010f_df80& v);   // 0x010814a0 (out of line)
};
// ---- items of slice s010fdf80 end

// ---- items of slice s010ff9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010f_f9e0 { public: float x, y, z, w; };
// ---- items of slice s010ff9e0 end

// @ 0x010f03a0
void hkContinuousSimulation::warpTime(hkWorld_s010e_f580* world, float deltaTime)
{
    hkSimulation* simulation = world->mpSimulation;
    int count = *(volatile int*)&simulation->mCount;
    int index = 0;
    if (count > 0) {
        int offset = 0;
        do {
            hkSimulationEntry* entry = (hkSimulationEntry*)((uint8_t*)simulation->mpEntries + offset);
            entry->mTime = *(volatile float*)&deltaTime + entry->mTime;
            index++;
            offset += 0x40;
        } while (index < *(volatile int*)&simulation->mCount);
    }
}

// hkStepInfo(startTime, endTime) as this function has it inline
struct hkStepInterval : hkStepInfo_s010f43c0
{
    __forceinline hkStepInterval(float startTime, float endTime)
    {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = m_deltaTime == 0.0f ? 0.0f : 1.0f / m_deltaTime;
    }
};

// @ 0x010f3460
void hkContinuousSimulation_s010f_3460::reintegrateAndRecollideEntities(hkRigidBody_s00ae_f610** entities, int numEntities, hkWorld_s00ae_f610* world)
{
    if (world->m_lockCount != 0) {
        hkQueuedReintegrateOperation op;
        op.m_type = 0x16;
        op.m_entities = entities;
        op.m_numEntities = (int16_t)numEntities;
        world->queueOperation(&op);
        return;
    }
    world->lockCriticalOperations();

    hkStepInfo_s010f43c0& collisionStepInfo = world->m_collisionInput->m_stepInfo;
    const hkStepInfo_s010f43c0 oldStepInfo = collisionStepInfo;
    const hkStepInterval stepInfo(world->m_currentTime, world->m_timeOfNextPsi);
    collisionStepInfo = stepInfo;

    for (int i = 0; i < numEntities; ++i) {
        hkRigidBody_s00ae_f610* entity = entities[i];
        hkSweptTransformUtil::backStepMotionState(world->m_currentTime, *(hkMotionState*)((char*)entity->m_motion + 0x10));
        entity->m_motion->step(stepInfo);
    }

    collideEntitiesBroadPhaseContinuous(entities, numEntities, world, 0);
    resetCollisionInformationForEntities(entities, numEntities, world);
    processAgentsOfEntities(entities, numEntities, world->m_collisionInput, &hkContinuousSimulation_s010f_3460::processAgentCollideContinuous);

    world->unlockAndAttemptToExecutePendingOperations();
    world->m_collisionInput->m_stepInfo = oldStepInfo;
}

// @ 0x010f3600
void hkContinuousSimulation_s010f_3460::collide(hkWorld_s00ae_f610* world, const hkStepInfo_s010f43c0& stepInfo)
{
    hkMonitorStamp("TtCollide");

    world->m_dynamicsStepInfoStepInfo = stepInfo;
    world->m_collisionInput->m_stepInfo = stepInfo;
    hkSolverInfo_s010f_3460& solverInfo = world->m_dynamicsStepInfoSolverInfo;
    solverInfo.m_deltaTime = solverInfo.m_invNumSteps * stepInfo.m_deltaTime;
    solverInfo.m_invDeltaTime = (float)solverInfo.m_numSteps * stepInfo.m_invDeltaTime;

    world->lockCriticalOperations();

    // broad phase: refresh every active island's entities
    for (int i = 0; i < world->m_activeSimulationIslands.m_size; ++i) {
        hkSimulationIsland_s0109_e8e0* island = world->m_activeSimulationIslands.m_data[i];
        collideEntitiesBroadPhaseContinuous(island->m_entities.m_data, island->m_entities.m_size, world, 0);
        if (hkMemory::s_instance->m_memoryState == 1) {
            world->unlockAndAttemptToExecutePendingOperations();
            hkMonitorStamp("Et");
            return;
        }
    }
    world->unlockAndAttemptToExecutePendingOperations();

    // narrow phase
    world->lockCriticalOperations();
    for (int i = 0; i < world->m_activeSimulationIslands.m_size; ++i) {
        hkSimulationIsland_s0109_e8e0* island = world->m_activeSimulationIslands.m_data[i];
        ((::ContinuousSim*)this)->collideIsland((SimIsland*)island, (ProcessCollisionInput*)world->m_collisionInput);
        if (hkMemory::s_instance->m_memoryState == 1) {
            world->unlockAndAttemptToExecutePendingOperations();
            hkMonitorStamp("Et");
            return;
        }
        if (world->m_islandPostCollideListeners.m_size != 0) {
            hkMonitorStamp("TtIslandPostCollideCb");
            hkWorldCallbackUtil::fireIslandPostCollideCallback(world, island, stepInfo);
            hkMonitorStamp("Et");
        }
    }
    world->unlockAndAttemptToExecutePendingOperations();

    if (world->m_worldPostCollideListeners.m_size != 0) {
        hkMonitorStamp("TtPostCollideCB");
        hkWorldCallbackUtil::firePostCollideCallback(world, stepInfo);
        hkMonitorStamp("Et");
    }
    hkMonitorStamp("Et");
}


// marks the engine memory as exhausted when nothing is left below its limit
static __forceinline bool hkMemoryExhausted()
{
    hkMemory* memory = hkMemory::s_instance;
    const int used = memory->m_pageMemoryUsed + memory->m_sysAllocsSize;
    volatile int available;            // retail stores the amount left and never reads it back
    if (memory->m_criticalMemoryLimit <= used || (available = memory->m_criticalMemoryLimit - used) == 0)
        memory->m_memoryState = 1;
    return hkMemory::s_instance->m_memoryState == 1;
}

// Havok's arrays give their memory back when they go out of scope
template <class T> struct hkOwnedArray : hkArray_s010f_3460<T> {
    __forceinline ~hkOwnedArray()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkThreadMemory* const memory = (hkThreadMemory*)hkThreadMemoryGet();
            memory->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * sizeof(T), 0x14);
        }
    }
};
template <class T, int N> struct hkInplaceArray : hkOwnedArray<T> {
    T m_storage[N];
    __forceinline void init() { m_data = m_storage; m_size = 0; m_capacityAndFlags = (int)0x80000000 | N; }
};
template <class T> struct hkLocalArray : hkOwnedArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity)
    {
        m_data = (T*)hkAllocateStackChars(capacity * sizeof(T));
        m_capacityAndFlags = capacity | (int)0x80000000;
        m_localMemory = m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStackChars((char*)m_localMemory); }
};

// brings the agents of the entities that the TOI moved up to date and collects the new TOI events
static __forceinline void hkRecollideEntities(hkContinuousSimulation_s010f_3460* simulation, hkRigidBody_s00ae_f610** entities,
                                              int numEntities, hkWorld_s00ae_f610* world, hkProcessCollisionInput_s010f_3460* input)
{
    if (numEntities == 0)
        return;
    simulation->collideEntitiesBroadPhaseContinuous(entities, numEntities, world, 0);
    if (hkMemory::s_instance->m_memoryState == 1)
        return;

    hkSimulationIsland_s0109_e8e0* const island = entities[0]->m_simulationIsland;
    const int numIslandEntities = island->m_entities.m_size;
    hkLocalArray<char> visited(numIslandEntities);
    hkString::memSet(visited.m_data, 0, numIslandEntities);

    hkProcessCollisionOutput output;
    output.m_toi = HK_REAL_MAX;
    for (int i = 0; i < numEntities; ++i) {
        hkRigidBody_s00ae_f610* entity = entities[i];
        visited.m_data[entity->m_storageIndex] = 1;
        for (int j = 0; j < entity->m_collidable.m_collisionEntries.m_size; ++j) {
            hkCollisionEntry& collisionEntry = entity->m_collidable.m_collisionEntries.m_data[j];
            hkRigidBody_s00ae_f610* partner = collisionEntry.m_partner->getOwner();
            if (partner->m_simulationIsland == island && visited.m_data[partner->m_storageIndex] != 0)
                continue;
            hkAgentNnEntry_s010f_3460* agent = collisionEntry.m_agentEntry;

            output.m_firstFreeContactPoint = output.m_contactPoints;
            output.m_toi = HK_REAL_MAX;
            output.m_potentialContacts = 0;
            input->m_collisionQualityInfo = &input->m_dispatcher->m_collisionQualityInfo[agent->m_collisionQualityIndex];
            input->m_createPredictiveAgents = input->m_collisionQualityInfo->m_useContinuousPhysics;
            hkAgentNnMachine_processAgent(agent, *input, output);
            if (hkMemoryExhausted())
                return;

            if (output.m_firstFreeContactPoint != output.m_contactPoints)
                agent->m_contactMgr->processContact(*agent->m_collidable[0], *agent->m_collidable[1], *input, output);
            if (output.m_toi < HK_REAL_MAX)
                ((::hkContinuousSimulation*)simulation)->addToiEvent((hkProcessCollisionInput*)&output, (hkAgentNnEntry*)agent);
        }
    }
}

static __forceinline void hkCopyToiEvent(hkToiEvent_s010f_3460* events, int to, int from)
{
    events[to] = events[from];
}

// drops the queued TOI events of the entities that the localized solver has just moved (flag 8)
static __forceinline void hkRemoveSolvedToiEvents(hkArray_s010f_3460<hkToiEvent_s010f_3460>& toiEvents,
                                                  hkSimulationIsland_s0109_e8e0* island, const char* flags)
{
    for (int i = toiEvents.m_size - 1; i >= 0; --i) {
        hkToiEvent_s010f_3460& event = toiEvents[i];
        if ((toiEvents[i].m_entities[0]->m_simulationIsland == island && flags[toiEvents[i].m_entities[0]->m_storageIndex] == 8)
            || (event.m_entities[1]->m_simulationIsland == island && flags[event.m_entities[1]->m_storageIndex] == 8)) {
            hkContactPointRemovedEvent removed;
            removed.m_contactPointId = 0xffff;
            removed.m_contactPointMaterial = &event.m_material;
            removed.m_entityA = event.m_entities[0];
            removed.m_entityB = event.m_entities[1];
            removed.m_internalContactMgr = event.m_contactMgr;
            hkWorldCallbackUtil::fireContactPointRemoved(event.m_entities[0]->m_world, removed);
            if (event.m_entities[0]->m_collisionListeners.m_size != 0)
                hkEntityCallbackUtil::fireContactPointRemovedInternal(event.m_entities[0], removed);
            if (event.m_entities[1]->m_collisionListeners.m_size != 0)
                hkEntityCallbackUtil::fireContactPointRemovedInternal(event.m_entities[1], removed);

            // the last event takes the place of the removed one
            --toiEvents.m_size;
            hkCopyToiEvent(toiEvents.m_data, i, toiEvents.m_size);
        }
    }
}

// hkStepInfo(startTime, endTime) of a step that is never empty
struct hkToiStepInfo : hkStepInfo_s010f43c0 {
    __forceinline hkToiStepInfo(float startTime, float endTime)
    {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = m_endTime - m_startTime;
        m_invDeltaTime = 1.0f / m_deltaTime;
    }
};

// @ 0x010f3a40
void hkContinuousSimulation_s010f_3460::simulateToi(hkWorld_s00ae_f610* world, hkToiEvent_s010f_3460& event, hkReal physicsDeltaTime)
{
    if (!g_hkSolverKeycodeValid) {
        g_hkSolverKeycodeValid = hkSolverCheckKeycode(3);
        if (!g_hkSolverKeycodeValid)
            return;
    }

    hkToiResources_s010f_3460 toiResources;
    if (m_toiResourceMgr->beginToiAndSetupResources(event, m_toiEvents, toiResources) == 1)
        return;

    world->lockCriticalOperations();
    {
        // solver setup for a single step of physicsDeltaTime without gravity
        hkConstraintSolverResources_s010f_3460 solverResources;
        hkConstraintQueryIn queryIn;
        hkToiStepInfo stepInfo(event.m_time, world->m_timeOfNextPsi);
        hkSolverInfo_s010f_3460 solverInfo;
        solverInfo = world->m_dynamicsStepInfoSolverInfo;
        solverInfo.m_numSteps = 1;
        solverInfo.m_invNumSteps = 1.0f;
        solverInfo.m_deltaTime = physicsDeltaTime;
        solverInfo.m_invDeltaTime = 1.0f / physicsDeltaTime;
        solverInfo.m_globalAccelerationPerSubStep.setZero4();
        solverInfo.m_globalAccelerationPerStep.setZero4();
        ((hkSolverInfo_s0108_2350*)&solverInfo)->setTauAndDamping(0.5f, 1.4f);
        queryIn.set(solverInfo, stepInfo);
        hkConstraintSolverSetup_s010f_3460::initializeSolverState(stepInfo, solverInfo, queryIn, toiResources.m_solverBuffer,
                                                                  toiResources.m_solverBufferSize, solverResources);
        queryIn.m_resultsBegin = solverResources.m_resultsBegin;
        queryIn.m_resultsSize = solverResources.m_resultsSize;

        hkMonitorStampList("LtTOI", "SolveToi");
        hkSimulationIsland_s0109_e8e0* island = !event.m_entities[0]->m_fixed ? event.m_entities[0]->m_simulationIsland
                                                                              : event.m_entities[1]->m_simulationIsland;
        const int numIslandEntities = island->m_entities.m_size;
        char* const flagsBuffer = hkAllocateStackChars(numIslandEntities);
        {
            hkInplaceArray<hkRigidBody_s00ae_f610*, 64> involved;
            {
                hkFixedArray<unsigned char> flags;
                flags.m_data = (unsigned char*)flagsBuffer;
                hkString::memSet(flagsBuffer, 0, numIslandEntities);
                involved.init();
                hkLs_localizedSolveToi(toiResources, solverResources, event, *m_toiResourceMgr, world, involved, flags);
            }
            ((void (*)(hkConstraintSolverResources_s010f_3460*))&NoOp)(&solverResources);

            hkMonitorStamp("StEvtCleanup");
            hkRemoveSolvedToiEvents(m_toiEvents, island, flagsBuffer);

            hkMonitorStamp("StCollide");
            {
                const hkStepInfo_s010f43c0 collideStepInfo(event.m_time, world->m_timeOfNextPsi);
                world->m_collisionInput->m_stepInfo = collideStepInfo;
                hkRecollideEntities(this, involved.m_data, involved.m_size, world, world->m_collisionInput);
            }
        }
        hkDeallocateStackChars(flagsBuffer);
    }

    m_toiResourceMgr->cleanupResources(event, m_toiEvents, toiResources);
    world->unlockAndAttemptToExecutePendingOperations();
    hkMonitorStamp("lt");
}
