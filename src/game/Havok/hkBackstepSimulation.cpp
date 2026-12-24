// src/game/Havok/hkBackstepSimulation.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkBackstepSimulation).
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
class hkEntity_s010a07c0;
class hkSimulation_s010a07c0;
void hkSimulation_removeEntity(hkSimulation_s010a07c0 *, hkEntity_s010a07c0 *);
class hkMotionState;
class hkSweptTransformUtil { public: static void backStepMotionState(float, hkMotionState &); };
class hkWorld_s00ae_f610 { public: void executePendingOperations(); };   // 0x01082bf0
class hkSimulation;
namespace mig_s010f1df0 {
class hkEntity_s010f1df0;
struct hkProcessCollisionInput_s010f1df0;
class hkDiscreteSimulation {
    friend class ::hkSimulation;
protected:
    void collideEntitiesNarrowPhaseDiscrete(hkEntity_s010f1df0** entities, int numEntities,
                                            const hkProcessCollisionInput_s010f1df0& input);   // 0x010f25d0
};
}

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int16_t hkInt16;
typedef uint16_t hkUint16;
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
class hkTransform_s0109_8e50;
class hkTransform_s0109_8e50
{ public:
    hkVector4 m_rotation[3];      // +0x00..0x2f
    hkVector4 m_translation;      // +0x30
    void setRotation(const hkVector4& q);                              // hkRotation::set 0x010824a0
};
typedef hkVector4 hkQuaternion_s0109_8e50;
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
extern "C" void hkWorldAgentUtil_invalidateTimOfEntity(hkEntity_s0109_8e50* entity, void* sibling) throw(...);                        // 0x010a3890
void hkWorld_executePendingOperations(hkWorld_s0109_8e50* world);                                    // 0x01082bf0
struct hkToiEvent
{
    float     m_time;        // +0x00
    hkEntity_s0109_8e50* m_entities[2]; // +0x04, +0x08
};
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
    hkVector4 m_gravitySolver;                 // +0x190
    hkVector4 m_gravitySolverFrame;            // +0x1a0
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
    // hkDiscreteSimulation::collideEntitiesNarrowPhaseDiscrete(entities, count, input), a non-virtual thiscall
    __forceinline void collideEntitiesDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                               const void* collisionInput)  // 0x010f25d0
    {
        ((mig_s010f1df0::hkDiscreteSimulation*)this)->collideEntitiesNarrowPhaseDiscrete(
            (mig_s010f1df0::hkEntity_s010f1df0**)entities, numEntities,
            *(const mig_s010f1df0::hkProcessCollisionInput_s010f1df0*)collisionInput);
    }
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
class hkBackstepSimulation : public hkDiscreteSimulation
{
public:
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual void simulateToi(hkWorld_s0109_8e50* world, hkToiEvent& event, float time);   // 0x01099480
};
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

// hkSimulation's virtual table up to the narrow phase entry point
class hkSimulationSlots_01099480
{
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void collideEntitiesNarrowPhaseDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                                    hkWorld_s0109_8e50* world, const hkStepInfo_s0109_8e50& stepInfo);   // +0x2c
    char pad04[0x2c - 4];
    hkInt32 m_type;                            // +0x2c
};
class hkWorldPending_01099480
{
public:
    void executePendingOperations();           // 0x01082bf0
};

static __forceinline void hkCopy4(hkVector4& d, const hkVector4& s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}

// @ 0x01099480
void hkBackstepSimulation::simulateToi(hkWorld_s0109_8e50* world, hkToiEvent& event, float time)
{
    world->m_criticalSectionLock++;

    for (int i = 0; i < 2; ++i) {
        hkEntity_s0109_8e50* entity = event.m_entities[i];
        hkMotionState_s0109_8e50* motionState = (hkMotionState_s0109_8e50*)((char*)entity->m_motionState + 0x10);   // hkMotion's state

        if (!entity->m_isFixedOrKeyframed && motionState->m_sweptTransform.m_centerOfMass1.w != 0.0f) {
            hkSweptTransformUtil::backStepMotionState(event.m_time, (hkMotionState &)*motionState);

            hkCopy4(motionState->m_sweptTransform.m_centerOfMass0, motionState->m_sweptTransform.m_centerOfMass1);
            hkCopy4(motionState->m_sweptTransform.m_rotation0, motionState->m_sweptTransform.m_rotation1);
            motionState->m_sweptTransform.m_centerOfMass0.w = event.m_time;
            motionState->m_sweptTransform.m_centerOfMass1.w = 0.0f;

            hkWorldAgentUtil_invalidateTimOfEntity(entity, world->m_collisionInput);

            if (((hkSimulationSlots_01099480*)this)->m_type == 1) {
                hkSimulation_removeEntity((hkSimulation_s010a07c0 *)this, (hkEntity_s010a07c0 *)entity);
                collideEntitiesDiscrete(&entity, 1, world->m_collisionInput);
            } else if (((hkSimulationSlots_01099480*)this)->m_type == 0) {
                ((hkSimulationSlots_01099480*)this)->collideEntitiesNarrowPhaseDiscrete(&entity, 1, world,
                    hkStepInfo_s0109_8e50(world->m_currentTime, world->m_timeOfNextFrame));
            }
        }
    }

    if (--world->m_criticalSectionLock == 0 && world->m_pendingOperations != 0
        && world->m_executePendingOperations == 0) {
        ((hkWorld_s00ae_f610*)world)->executePendingOperations();
    }
}
