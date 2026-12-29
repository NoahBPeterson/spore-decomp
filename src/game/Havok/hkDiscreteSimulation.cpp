// src/game/Havok/hkDiscreteSimulation.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkDiscreteSimulation).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include "hkVector4.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>
#include "clock_helpers.h"
#include "hkWorldDynamicsStepInfo.h"
#include "hkAction.h"
#include "hkEntity.h"
#include "hkSimulationIsland.h"
void NoOp();  // 0x00c2e4e0

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct __declspec(align(16)) PulleyJacobianData {
    float posA[4];      // +0x00  transformed pivot A (w = 0)
    float posB[4];      // +0x10  transformed pivot B (w = 0)
    int   p[4];         // +0x20  this+0x40 .. this+0x4c
    int   q[4];         // +0x30  this+0x50 .. this+0x5c
    float f0;           // +0x40  this+0x0c
    float f1;           // +0x44  this+0x10
};
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkMatrix3_s0109_4510
{
public:
	hkVector4 m_col[3];
};
class hkRotation_s0109_4510 : public hkMatrix3_s0109_4510 {};
class hkTransform_s0109_4510
{ public:
	hkRotation_s0109_4510 m_rotation;     // +0x00
	hkVector4 m_translation;   // +0x30
	void setMul(const hkTransform_s0109_4510& a, const hkTransform_s0109_4510& b);   // 0x01080ef0
};
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int16_t hkInt16;
typedef uint16_t hkUint16;
typedef uint32_t hkUint32;
class hkMatrix3_s0109_60e0 { public: hkVector4 m_col0, m_col1, m_col2; };   // 0x30 bytes
class hkQuaternion_s0109_60e0
{
public:
	float x, y, z, w;
	void setMul(const hkQuaternion_s0109_60e0& a, const hkQuaternion_s0109_60e0& b);   // 0x01082210: this = a * b
	void normalize();                                            // 0x010821A0
};
class hkRotation_s0109_60e0 : public hkMatrix3_s0109_60e0
{
public:
	void set(const hkQuaternion_s0109_60e0& q);                             // 0x010824A0
};
__forceinline void setRotatedDir(hkVector4& d, const hkRotation_s0109_60e0& r, const hkVector4& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
	d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
	d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
	d.w = 0.0f;
}
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int32_t  hkInt32;
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char hkMonitorTimerEndTag[] = "Et";             // 0x0149cc34 (end-of-timer marker)
class hkTransform_s0109_8e50;
class hkTransform_s0109_8e50
{ public:
    hkVector4 m_rotation[3];      // +0x00..0x2f
    hkVector4 m_translation;      // +0x30
    void setRotation(const hkVector4& q);                              // hkRotation::set 0x010824a0
};
typedef hkVector4 hkQuaternion_s0109_8e50;
extern unsigned long g_hkMonitorStreamCurrentTls;          // 0x016e42a4
extern "C" hkUint32 g_hkMonitorStreamEndTls;              // 0x016e42a8
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
struct hkMonitorRecord { const char* m_name; hkUint32 m_time; hkUint32 m_pad; };
struct hkMonitorListRecord { const char* m_name; hkUint32 m_time; hkUint32 m_pad; const char* m_nameOfFirstSplit; };
static __forceinline void hkMonitorCommand(const char* name)
{
    void* const end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorRecord* record = (hkMonitorRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        record->m_name = name;
        READ_CPU_TICKS32(record->m_time);
        TlsSetValue(g_hkMonitorStreamCurrentTls, record + 1);
    }
}
static __forceinline void hkMonitorListCommand(const char* listName, const char* firstSplit)
{
    void* const end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorListRecord* record = (hkMonitorListRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        record->m_name = listName;
        record->m_nameOfFirstSplit = firstSplit;
        READ_CPU_TICKS32(record->m_time);
        TlsSetValue(g_hkMonitorStreamCurrentTls, record + 1);
    }
}
#define HK_TIMER_BEGIN(name)              hkMonitorCommand(name)
#define HK_TIMER_BEGIN_LIST(name, first)  hkMonitorListCommand(name, first)
#define HK_TIMER_END()                    hkMonitorCommand(hkMonitorTimerEndTag)
#define HK_TIMER_END_LIST()               hkMonitorCommand("lt")
class hkReferencedObject_s0109_8e50
{
public:
    virtual ~hkReferencedObject_s0109_8e50();                       // 0
    virtual void calcStatistics(void* c) const;          // 1
    hkInt16 m_memSizeAndFlags;                           // +0x04
    hkInt16 m_referenceCount;                            // +0x06
};
class hkSweptTransform_s0109_8e50
{ public:
    hkVector4 m_centerOfMass0;      // +0x00
    hkVector4 m_centerOfMass1;      // +0x10
    hkQuaternion_s0109_8e50 m_rotation0;       // +0x20
    hkQuaternion_s0109_8e50 m_rotation1;       // +0x30
    hkVector4 m_centerOfMassLocal;  // +0x40
};
class hkMotionState_s0109_8e50
{ public:
    hkTransform_s0109_8e50     m_transform;          // +0x00
    hkSweptTransform_s0109_8e50 m_sweptTransform;    // +0x40
    hkVector4       m_deltaAngle;         // +0x90
    float           m_objectRadius;       // +0xa0
    float           m_maxLinearVelocity;  // +0xa4
    float           m_maxAngularVelocity; // +0xa8
    hkUint16        m_deactivationClass;  // +0xac
    hkUint16        m_deactivationCounter;// +0xae
};
class hkStepInfo_s0109_8e50
{ public:
    float m_startTime;     // +0x00
    float m_endTime;       // +0x04
    float m_deltaTime;     // +0x08
    float m_invDeltaTime;  // +0x0c
    hkStepInfo_s0109_8e50(float startTime, float endTime);   // 0x01099430
};
class hkEntity_s0109_8e50;
class hkWorld_s0109_8e50;
class hkWorld_s00ae_f610 { public: void executePendingOperations(); };                             // 0x01082bf0
template <class T> struct hkArray_s0109_8e50 {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T& operator[](int i) { return m_data[i]; }
};
class hkConstraintQueryIn {                             // 0x48 bytes
public:
    float m_substepDeltaTime;                           // +0x00
    float m_substepInvDeltaTime;                        // +0x04
    float m_frameDeltaTime;                             // +0x08
    float m_frameInvDeltaTime;                          // +0x0c
    float m_virtualMassFactor;                          // +0x10
    float m_rhsFactor;                                  // +0x14
    float m_dampingFactor;                              // +0x18
    float m_frictionRhsFactor;                          // +0x1c
    void* m_resultsBegin;                               // +0x20
    int m_resultsSize;                                  // +0x24
    char m_pad28[0x38 - 0x28];
    float m_tau;                                        // +0x38
    float m_damping;                                    // +0x3c
    char m_pad40[0x48 - 0x40];
    __forceinline hkConstraintQueryIn() { m_resultsBegin = 0; m_resultsSize = 0; }
    __forceinline void set(const hkSolverInfo& solverInfo, const hkStepInfo& stepInfo)
    {
        m_tau = solverInfo.m_tau;
        m_damping = solverInfo.m_damping;
        m_substepDeltaTime = solverInfo.m_deltaTime;
        m_virtualMassFactor = solverInfo.m_invNumSteps;
        m_substepInvDeltaTime = solverInfo.m_invDeltaTime;
        m_frameDeltaTime = stepInfo.m_deltaTime;
        m_frameInvDeltaTime = stepInfo.m_invDeltaTime;
        m_rhsFactor = solverInfo.m_tauDivDamp * solverInfo.m_invDeltaTime;
        m_dampingFactor = solverInfo.m_damping;
        m_frictionRhsFactor = solverInfo.m_frictionTauDivDamp * solverInfo.m_invDeltaTime;
    }
};
// the motion of an entity, as this file calls it
class hkRigidMotion_s0109_8e50 {
public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void applyForcesAndStep(const hkStepInfo& stepInfo, const hkVector4& deltaVelocity);      // +0x10
};
static __forceinline hkArray_s0109_8e50<hkEntity*>& hkEntitiesOf(hkSimulationIsland* island)
{
    return (hkArray_s0109_8e50<hkEntity*>&)island->m_entities;
}
static __forceinline hkArray_s0109_8e50<hkAction*>& hkActionsOf(hkSimulationIsland* island)
{
    return (hkArray_s0109_8e50<hkAction*>&)island->m_actions;
}
class hkWorld_s0109_8e50
{ public:
    char      m_pad00[0x20];
    hkVector4 m_gravity;                                        // +0x20
    char      m_pad30[0x38 - 0x30];
    hkArray_s0109_8e50<hkSimulationIsland*> m_activeSimulationIslands;   // +0x38
    char      m_pad44[0x78 - 0x44];
    void*     m_collisionInput;                                 // +0x78
    char      m_pad7c[0x88 - 0x7c];
    int       m_pendingOperationsCount;                         // +0x88
    int       m_lockCount;                                      // +0x8c
    int       m_lockCountForPendingOperationQueues;             // +0x90
    bool      m_blockExecutingPendingOperations;                // +0x94
    char      m_pad95[0x130 - 0x95];
    int       m_numPostIntegrateListeners;                      // +0x130
    char      m_pad134[0x148 - 0x134];
    int       m_numIslandPostIntegrateListeners;                // +0x148
    char      m_pad14c[0x170 - 0x14c];
    hkWorldDynamicsStepInfo m_dynamicsStepInfo;                 // +0x170

    void lockCriticalOperations() { ++m_lockCount; }
    void unlockAndAttemptToExecutePendingOperations()
    {
        if (--m_lockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
            ((hkWorld_s00ae_f610*)this)->executePendingOperations();
    }
};
class hkEntity_s0109_8e50
{
public:
    char m_motionStateOffsetTable[0x58];       // +0x00..0x57 (vtable + entity data)
    hkMotionState_s0109_8e50* m_motionState;              // +0x58 (hkMotion + 0x10)
    char m_pad5c[0x9a - 0x5c];
    char m_isFixedOrKeyframed;                 // +0x9a
};
class hkWorld_s010a07c0;
class hkWorldOperationUtil { public: static void cleanupDirtyIslands(hkWorld_s010a07c0* world); };   // 0x010a07c0
void hkBuildAndSolve(void* stepInfo, void* dynamicsStepInfo, const void* stepInput, void* island,
                     void* entities, int numEntities);                               // 0x010a5070
struct hkStepInfo_s010f43c0;
class hkSimulationIsland_s0109_e8e0;
struct hkWorldCallbackUtil {
    static void fireIslandPostIntegrateCallback(hkWorld_s00ae_f610* world, hkSimulationIsland_s0109_e8e0* island,
                                                const hkStepInfo_s010f43c0& stepInfo);                // 0x0109f750
    static void firePostIntegrateCallback(hkWorld_s00ae_f610* world, const hkStepInfo_s010f43c0& stepInfo);   // 0x0109f630
};
class hkSimulation : public hkReferencedObject_s0109_8e50
{
public:
    virtual void v00();                        // 0
    virtual void v04();                        // 1
    // Slot 2 is the collide entry point. The binary calls it off hkSimulation's vtable at +8 with four
    // arguments (entities, count, world, &stepInfo); hkDiscreteSimulation overrides it for real.
    virtual void collideEntitiesNarrowPhaseDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                                    hkWorld_s0109_8e50* world, const void* stepInfo);  // +0x08
    virtual void v0c();
    hkInt32 m_type;                            // +0x2c
};
class hkDiscreteSimulation : public hkSimulation
{
public:
    virtual void collideEntitiesNarrowPhaseDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                                    hkWorld_s0109_8e50* world, const void* stepInfo);  // +0x08
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void stepIntegrate(hkWorld_s0109_8e50* world, const hkStepInfo_s0109_8e50& stepInfo);        // 0x01099690
    virtual void processAgentCollideDiscrete(void* entry, const void* input,
                                             void* output);                        // 0x010995d0
    void processAgentResetCollisionInformation(void* entry, const void* input,
                                               void* output);                      // 0x01099670
    void FUN_01099be0(void* entities, int numEntities, void* collideInput,
                      void (*collideFunc)(void* pair, void* input, void* output));  // 0x01099be0
    void FUN_01099cb0(void* entities, int numEntities, void* world);              // 0x01099cb0
};
extern "C" void hkAgentNnMachine_InvalidateTimInAgent(void* entry, const void* sibling) throw(...);   // 0x010fba10
typedef void (*hkCollideFunc)(void* pair, void* input, void* output);   // 0x01099670 as passed by the caller
// A non-virtual member's pointer-to-member is {function address, 0}; take its first word to get the
// retail address as a plain function pointer (the same trick used in SPCreatureMate.cpp).
template <typename T> inline void* PmfAddr(T pmf) { return *(void**)&pmf; }
// ---- items of slice s01098e50 end

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0109c3b0 end

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s0109e8e0 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0109f870 end

// ---- items of slice s01090a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01090a70 end

// @ 0x01099670
void hkDiscreteSimulation::processAgentResetCollisionInformation(void* entry, const void* input, void* output)
{
    (void)output;
    hkAgentNnMachine_InvalidateTimInAgent(entry, input);
}

static __forceinline void hkSetMul4(hkVector4& result, float scale, const hkVector4& v)
{
    result.x = scale * v.x;
    result.y = scale * v.y;
    result.z = scale * v.z;
    result.w = scale * v.w;
}

// steps the entities of an island without constraints
static __forceinline void hkStepEntities(hkArray_s0109_8e50<hkEntity*>& entities, hkWorldDynamicsStepInfo& dynamicsStepInfo)
{
    for (int i = entities.m_size - 1; i >= 0; --i)
        ((hkRigidMotion_s0109_8e50*)entities[i]->m_motion)->applyForcesAndStep(dynamicsStepInfo.m_stepInfo, dynamicsStepInfo.m_solverInfo.m_globalAccelerationPerStep);
}

// @ 0x01099690
void hkDiscreteSimulation::stepIntegrate(hkWorld_s0109_8e50* world, const hkStepInfo_s0109_8e50& step)
{
    const hkStepInfo& stepInfo = (const hkStepInfo&)step;
    HK_TIMER_BEGIN_LIST("LtIntegrate", "Init");
    world->m_dynamicsStepInfo.m_stepInfo = stepInfo;
    {
        hkSolverInfo& solverInfo = world->m_dynamicsStepInfo.m_solverInfo;
        solverInfo.m_deltaTime = solverInfo.m_invNumSteps * stepInfo.m_deltaTime;
        solverInfo.m_invDeltaTime = (float)solverInfo.m_numSteps * stepInfo.m_invDeltaTime;
    }
    hkSetMul4(world->m_dynamicsStepInfo.m_solverInfo.m_globalAccelerationPerSubStep,
              world->m_dynamicsStepInfo.m_solverInfo.m_deltaTime, world->m_gravity);
    hkSetMul4(world->m_dynamicsStepInfo.m_solverInfo.m_globalAccelerationPerStep, stepInfo.m_deltaTime, world->m_gravity);
    NoOp();                                                   // 0x00c2e4e0
    hkWorldOperationUtil::cleanupDirtyIslands((hkWorld_s010a07c0*)world);

    // the actions apply their forces
    world->lockCriticalOperations();
    world->m_lockCountForPendingOperationQueues--;
    HK_TIMER_BEGIN("StActions");
    for (int i = 0; i < world->m_activeSimulationIslands.m_size; ++i) {
        hkArray_s0109_8e50<hkAction*>& actions = hkActionsOf(world->m_activeSimulationIslands[i]);
        for (int j = 0; j < actions.m_size; ++j)
            actions[j]->applyAction(world->m_dynamicsStepInfo.m_stepInfo);
    }
    world->m_lockCountForPendingOperationQueues++;
    world->unlockAndAttemptToExecutePendingOperations();

    world->lockCriticalOperations();
    {
        hkConstraintQueryIn queryIn;
        queryIn.set(world->m_dynamicsStepInfo.m_solverInfo, stepInfo);

        HK_TIMER_BEGIN("StIntegrate");
        for (int i = world->m_activeSimulationIslands.m_size - 1; i >= 0; --i) {
            hkSimulationIsland* island = world->m_activeSimulationIslands[i];
            if (island->m_sumSizeOfJacobians == 0) {
                HK_TIMER_BEGIN("TtSingleObj");
                hkStepEntities(hkEntitiesOf(island), world->m_dynamicsStepInfo);
                HK_TIMER_END();
            } else {
                hkWorldDynamicsStepInfo& dynamicsStepInfo = world->m_dynamicsStepInfo;
                hkBuildAndSolve(&dynamicsStepInfo.m_stepInfo, &dynamicsStepInfo.m_solverInfo, &queryIn, island,
                                hkEntitiesOf(island).m_data, hkEntitiesOf(island).m_size);
            }

            if (world->m_numIslandPostIntegrateListeners != 0) {
                HK_TIMER_BEGIN("StPostIntegrateCb");
                for (int j = world->m_activeSimulationIslands.m_size - 1; j >= 0; --j)
                    hkWorldCallbackUtil::fireIslandPostIntegrateCallback((hkWorld_s00ae_f610*)world,
                                                                         (hkSimulationIsland_s0109_e8e0*)world->m_activeSimulationIslands[j],
                                                                         (const hkStepInfo_s010f43c0&)stepInfo);
            }
        }
    }
    world->unlockAndAttemptToExecutePendingOperations();

    if (world->m_numPostIntegrateListeners != 0) {
        HK_TIMER_BEGIN("TtPostIntegrateCb");
        hkWorldCallbackUtil::firePostIntegrateCallback((hkWorld_s00ae_f610*)world, (const hkStepInfo_s010f43c0&)stepInfo);
        HK_TIMER_END();
    }
    HK_TIMER_END_LIST();
}

// @ 0x01099cb0
void hkDiscreteSimulation::FUN_01099cb0(void* entities, int numEntities, void* world)
{
    // A member forwarding `this` (ecx) to the agent-pair walk: the original loads world->m_o78 and pushes
    // the address of processAgentResetCollisionInformation (0x01099670) as a plain function pointer.
    void* collideInput = *(void**)((char*)world + 0x78);
    FUN_01099be0(entities, numEntities, collideInput, (hkCollideFunc)PmfAddr(&hkDiscreteSimulation::processAgentResetCollisionInformation));
}
