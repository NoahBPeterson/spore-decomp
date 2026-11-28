// src/game/Havok/hkDiscreteSimulation.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkDiscreteSimulation).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>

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
class __declspec(align(16)) hkVector4_s0109_2e10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_2e10& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0109_4510
{
public:
	float x, y, z, w;
	float& operator[](int i) { return (&x)[i]; }
	const float& operator[](int i) const { return (&x)[i]; }

	void setTransformedPos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);          // 0x01081360
	void setTransformedInversePos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);   // 0x010813d0
	void setRotatedDir(const struct hkRotation_s0109_4510& r, const hkVector4_s0109_4510& v);               // 0x010814a0
};
class hkMatrix3_s0109_4510
{
public:
	hkVector4_s0109_4510 m_col[3];
};
class hkRotation_s0109_4510 : public hkMatrix3_s0109_4510 {};
class hkTransform_s0109_4510
{ public:
	hkRotation_s0109_4510 m_rotation;     // +0x00
	hkVector4_s0109_4510 m_translation;   // +0x30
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
class __declspec(align(16)) hkVector4_s0109_60e0
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_60e0& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkMatrix3_s0109_60e0 { public: hkVector4_s0109_60e0 m_col0, m_col1, m_col2; };   // 0x30 bytes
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
__forceinline void setRotatedDir(hkVector4_s0109_60e0& d, const hkRotation_s0109_60e0& r, const hkVector4_s0109_60e0& v)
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
extern const char hkMonitorTimerEndTag[];             // 0x0149cc34 (end-of-timer marker)
extern "C" void FUN_01099670(void* pair, void* input, void* output);
class hkTransform_s0109_8e50;
class hkVector4_s0109_8e50
{ public:
    float x, y, z, w;
    void setMul(const hkVector4_s0109_8e50& a, const hkVector4_s0109_8e50& b);               // quaternion product (0x01082210)
    void normalize();                                                  // 0x010821a0
    void setRotatedDir(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& v);      // inline in the binary
    void setRotatedInverseDir(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& v);
    void setTransformedPos(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& p);  // 0x01081360
};
class hkTransform_s0109_8e50
{ public:
    hkVector4_s0109_8e50 m_rotation[3];      // +0x00..0x2f
    hkVector4_s0109_8e50 m_translation;      // +0x30
    void setRotation(const hkVector4_s0109_8e50& q);                              // hkRotation::set 0x010824a0
};
typedef hkVector4_s0109_8e50 hkQuaternion_s0109_8e50;
extern hkUint32 g_hkMonitorStreamCurrentTls;          // 0x016e42a4
extern hkUint32 g_hkMonitorStreamEndTls;              // 0x016e42a8
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
static inline hkUint32 hkRdtscLow()
{
#if defined(_MSC_VER)
    return (hkUint32)__rdtsc();
#else
    return (hkUint32)__builtin_ia32_rdtsc();
#endif
}
struct hkMonitorRecord     { const char* m_name; hkUint32 m_time; hkUint32 m_pad; };
static inline void hkMonitorCommand(const char* name)
{
    hkMonitorRecord* cur = (hkMonitorRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < (hkMonitorRecord*)TlsGetValue(g_hkMonitorStreamEndTls)) {
        cur->m_name = name;
        cur->m_time = hkRdtscLow();
        TlsSetValue(g_hkMonitorStreamCurrentTls, cur + 1);
    }
}
#define HK_TIMER_BEGIN(name)   hkMonitorCommand(name)
#define HK_TIMER_END()         hkMonitorCommand(hkMonitorTimerEndTag)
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
    hkVector4_s0109_8e50 m_centerOfMass0;      // +0x00
    hkVector4_s0109_8e50 m_centerOfMass1;      // +0x10
    hkQuaternion_s0109_8e50 m_rotation0;       // +0x20
    hkQuaternion_s0109_8e50 m_rotation1;       // +0x30
    hkVector4_s0109_8e50 m_centerOfMassLocal;  // +0x40
};
class hkMotionState_s0109_8e50
{ public:
    hkTransform_s0109_8e50     m_transform;          // +0x00
    hkSweptTransform_s0109_8e50 m_sweptTransform;    // +0x40
    hkVector4_s0109_8e50       m_deltaAngle;         // +0x90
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
void hkWorld_executePendingOperations(hkWorld_s0109_8e50* world);                                    // 0x01082bf0
class hkWorld_s0109_8e50
{ public:
    void*     m_vtable;                        // +0x00
    void*     m_simulation;                    // +0x04
    void*     m_agentNnTrack;                  // +0x08
    float     m_currentTime;                   // +0x0c
    char      m_pad10[0x18 - 0x10];
    float     m_timeOfNextFrame;               // +0x18
    char      m_pad1c[0x20 - 0x1c];
    float     m_gravityX;                      // +0x20
    float     m_gravityY;                      // +0x24
    float     m_gravityZ;                      // +0x28
    float     m_gravityW;                      // +0x2c
    char      m_pad30[0x38 - 0x30];
    void**    m_islands;                       // +0x38
    hkInt32   m_numIslands;                    // +0x3c
    char      m_pad40[0x78 - 0x40];
    void*     m_collisionInput;                // +0x78 (the whole hkProcessCollisionInput block)
    char      m_pad7c[0x80 - 0x7c];
    void*     m_actions;                       // +0x80 (hkArray<hkAction*> data pointer)
    hkInt32   m_numActions;                    // +0x84
    void*     m_pendingOperations;             // +0x88
    hkInt32   m_criticalSectionLock;           // +0x8c (bsp lock count)
    hkInt32   m_actionsLock;                   // +0x90
    char      m_executePendingOperations;      // +0x94
    char      m_pad95[0x130 - 0x95];
    void*     m_postIntegrateCallbackList;     // +0x130
    char      m_pad134[0x148 - 0x134];
    void*     m_activeEntities;                // +0x148
    char      m_pad14c[0x170 - 0x14c];
    hkStepInfo_s0109_8e50 m_dynamicsStepInfo;             // +0x170 (also the world->m_stepInfo passed to actions)
    char      m_stepInfo2[0x10];               // +0x180
    float     m_solverInfo184;                 // +0x184
    float     m_solverInfo188;                 // +0x188
    char      m_pad18c[0x190 - 0x18c];
    hkVector4_s0109_8e50 m_gravitySolver;                 // +0x190
    hkVector4_s0109_8e50 m_gravitySolverFrame;            // +0x1a0
    char      m_pad1b0[0x1d4 - 0x1b0];
    float     m_solverDamping;                 // +0x1d4
    char      m_pad1d8[0x1dc - 0x1d8];
    float     m_solverDamping2;                // +0x1dc
    char      m_pad1e0[0x2a4 - 0x1e0];
    float     m_solverDeltaTime;               // +0x2a4
    float     m_solverInvDeltaTime;            // +0x2a8
    hkInt32   m_solverNumIterations;           // +0x2ac
    float     m_solverTau;                     // +0x2b0
};
class hkEntity_s0109_8e50
{
public:
    char m_motionStateOffsetTable[0x58];       // +0x00..0x57 (vtable + entity data)
    hkMotionState_s0109_8e50* m_motionState;              // +0x58 (hkMotion + 0x10)
    char m_pad5c[0x9a - 0x5c];
    char m_isFixedOrKeyframed;                 // +0x9a
};
void hkWorldOperationUtil_cleanupDirtyIslands(hkWorld_s0109_8e50* world);                       // 0x010a07c0
void stepInputWakeUpContacts();                                                      // 0x00c2e4e0
void hkBuildAndSolve(void* stepInfo, void* dynamicsStepInfo, const void* stepInput, void* island,
                     void* entities, int numEntities);                               // 0x010a5070
void hkWorldCallbackUtil_fireIslandPostIntegrateCallback(hkWorld_s0109_8e50* world, void* island,
                                                         const hkStepInfo_s0109_8e50& stepInfo); // 0x0109f750
void hkWorldCallbackUtil_firePostIntegrateCallback(hkWorld_s0109_8e50* world,
                                                   const hkStepInfo_s0109_8e50& stepInfo);       // 0x0109f630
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
    virtual void processAgentResetCollisionInformation(void* entry, const void* input,
                                                       void* output);              // 0x01099670
    void FUN_01099be0(void* entities, int numEntities, void* collideInput,
                      void (*collideFunc)(void* pair, void* input, void* output));  // 0x01099be0
    void FUN_01099cb0(void* entities, int numEntities, void* world);              // 0x01099cb0
};
void _hkAgentNnMachine_InvalidateTimInAgent(void* entry, const void* sibling);   // 0x010fba10
typedef void (*hkCollideFunc)(void* pair, void* input, void* output);   // 0x01099670 as passed by the caller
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
    _hkAgentNnMachine_InvalidateTimInAgent(entry, input);
}

// @ 0x01099690
void hkDiscreteSimulation::stepIntegrate(hkWorld_s0109_8e50* world, const hkStepInfo_s0109_8e50& stepInfo)
{
    HK_TIMER_BEGIN("LtIntegrate");                            // 0x014a1ec8
    HK_TIMER_BEGIN("Init");                                   // 0x014a1ec0

    world->m_currentTime = world->m_timeOfNextFrame;
    world->m_timeOfNextFrame = stepInfo.m_deltaTime;
    world->m_currentTime = stepInfo.m_deltaTime;

    *(float*)((char*)world + 0x2a4) = *(float*)((char*)world + 0x2b0) * stepInfo.m_deltaTime;
    *(float*)((char*)world + 0x2a8) = (float)*(int*)((char*)world + 0x2ac) * stepInfo.m_invDeltaTime;

    const float solverDelta = *(float*)((char*)world + 0x2a4);
    const float gravityX = *(float*)((char*)world + 0x20);
    const float gravityY = *(float*)((char*)world + 0x24);
    const float gravityZ = *(float*)((char*)world + 0x28);
    const float gravityW = *(float*)((char*)world + 0x2c);
    *(float*)((char*)world + 0x190) = solverDelta * gravityX;
    *(float*)((char*)world + 0x194) = solverDelta * gravityY;
    *(float*)((char*)world + 0x198) = solverDelta * gravityZ;
    *(float*)((char*)world + 0x19c) = solverDelta * gravityW;
    const float frameDelta = stepInfo.m_deltaTime;
    *(float*)((char*)world + 0x1a0) = frameDelta * gravityX;
    *(float*)((char*)world + 0x1a4) = frameDelta * gravityY;
    *(float*)((char*)world + 0x1a8) = frameDelta * gravityZ;
    *(float*)((char*)world + 0x1ac) = frameDelta * gravityW;

    stepInputWakeUpContacts();                                // 0x00c2e4e0

    hkWorldOperationUtil_cleanupDirtyIslands(world);

    world->m_criticalSectionLock++;
    world->m_actionsLock--;
    HK_TIMER_END();

    // Let every action notify its tracked objects before the islands are integrated.
    HK_TIMER_BEGIN("StActions");                              // 0x014a1eb4
    for (int i = 0; i < world->m_numActions; ++i) {
        char* action = ((char**)world->m_actions)[i];
        for (int k = 0; k < *(int*)(action + 0x68); ++k) {
            void* tracked = *(void**)(*(int*)(action + 0x64) + k * 4);
            ((void(*)(void*, void*)) * (void***)tracked)(tracked, (char*)world + 0x170);
        }
    }

    if (--world->m_criticalSectionLock == 0 && world->m_pendingOperations != 0
        && world->m_executePendingOperations == 0) {
        hkWorld_executePendingOperations(world);
    }

    world->m_criticalSectionLock++;

    // Per-island dynamics/solver set-up.
    float dt = *(float*)((char*)world + 0x1d4) * *(float*)((char*)world + 0x2a8);
    float dt2 = *(float*)((char*)world + 0x1dc) * *(float*)((char*)world + 0x2a8);
    char stepInput[0x80];
    *(float*)(stepInput + 0x00) = *(float*)((char*)world + 0x2a4);
    *(float*)(stepInput + 0x04) = *(float*)((char*)world + 0x2a8);
    *(float*)(stepInput + 0x08) = stepInfo.m_deltaTime;
    *(float*)(stepInput + 0x0c) = stepInfo.m_invDeltaTime;
    *(float*)(stepInput + 0x10) = *(float*)((char*)world + 0x184);
    *(float*)(stepInput + 0x14) = *(float*)((char*)world + 0x188);
    *(float*)(stepInput + 0x18) = dt;
    *(float*)(stepInput + 0x1c) = *(float*)((char*)world + 0x188);
    *(float*)(stepInput + 0x20) = *(float*)((char*)world + 0x2b0);
    *(float*)(stepInput + 0x24) = dt2;
    stepInput[0x30] = 0;
    stepInput[0x34] = 0;

    char dynamicsStepInfo[0x10];
    *(float*)(dynamicsStepInfo + 0x00) = *(float*)((char*)world + 0x2a4);
    *(float*)(dynamicsStepInfo + 0x04) = *(float*)((char*)world + 0x2a8);
    *(float*)(dynamicsStepInfo + 0x08) = stepInfo.m_deltaTime;
    *(float*)(dynamicsStepInfo + 0x0c) = stepInfo.m_invDeltaTime;

    HK_TIMER_BEGIN("StIntegrate");                            // 0x014a1ea8
    for (int i = world->m_numIslands - 1; i >= 0; --i) {
        void* island = world->m_islands[i];
        if (*(hkInt32*)((char*)island + 0x0c) != 0) {
            // Multi-body island: build and solve the constraint system.
            hkBuildAndSolve(dynamicsStepInfo, (char*)world + 0x180, stepInput, island,
                            *(void**)((char*)island + 0x3c), *(int*)((char*)island + 0x40));
        } else {
            // Single-object island: integrate each active motion.
            HK_TIMER_BEGIN("TtSingleObj");                    // 0x014a1e74
            for (int k = *(int*)((char*)island + 0x40) - 1; k >= 0; --k) {
                void* motion = *(void**)(*(int*)((char*)island + 0x3c) + k * 4);
                motion = *(void**)((char*)motion + 0x58);
                ((void(*)(void*, void*, void*)) * (void***)motion)(motion, (char*)world + 0x170,
                                                                  (char*)world + 0x1a0);
            }
            HK_TIMER_END();
        }

        if (world->m_postIntegrateCallbackList != 0) {
            HK_TIMER_BEGIN("StPostIntegrateCb");              // 0x014a1e94
            for (int k = world->m_numIslands - 1; k >= 0; --k)
                hkWorldCallbackUtil_fireIslandPostIntegrateCallback(world, world->m_islands[k], stepInfo);
        }
    }

    if (--world->m_criticalSectionLock == 0 && world->m_pendingOperations != 0
        && world->m_executePendingOperations == 0) {
        hkWorld_executePendingOperations(world);
    }

    if (world->m_activeEntities != 0) {
        HK_TIMER_BEGIN("TtPostIntegrateCb");                  // 0x014a1e80
        hkWorldCallbackUtil_firePostIntegrateCallback(world, stepInfo);
        HK_TIMER_END();
    }

    HK_TIMER_END();                                           // 0x0143cd94
}

// @ 0x01099cb0
void hkDiscreteSimulation::FUN_01099cb0(void* entities, int numEntities, void* world)
{
    // A member forwarding `this` (ecx) to the agent-pair walk: the original loads world->m_o78 and pushes
    // the address of processAgentResetCollisionInformation (0x01099670) as a plain function pointer.
    void* collideInput = *(void**)((char*)world + 0x78);
    FUN_01099be0(entities, numEntities, collideInput, (hkCollideFunc)FUN_01099670);
}
