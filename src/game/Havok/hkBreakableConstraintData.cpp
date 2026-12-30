// Havok 3.1's breakable constraint: it passes the calls on to the constraint it wraps, until that one's impulses exceed
// the limit. Named after its class, as Havok's files are.
// cl 13.10 (/vc71), x87.

#include "game/types.h"
#include "hkVector4.h"
#include "hkConstraintData.h"
#include "hkConstraintInstance.h"
#include "hkConstraintOwner.h"
#include <math.h>

// The solver's vectors are 16-byte aligned (retail aligns the frame of this function for them).
struct __declspec(align(16)) hkBreakableVector4 : public hkVector4 {
    __forceinline hkBreakableVector4() {}
};

// the solver's view of a body: only the velocities are used here
struct hkBreakableVelocityAccumulator {
    hkVector4 m_type;
    hkBreakableVector4 m_linearVel;         // +0x10
    hkBreakableVector4 m_angularVel;        // +0x20
};

struct hkSolverResult {                     // what the solver leaves behind for each row
    hkReal m_impulseApplied;
    hkReal m_internalSolverData;
};

class hkConstraintQueryIn {                 // 0x48 bytes
public:
    int m_other00[10];
    hkBreakableVelocityAccumulator* m_bodyA;        // +0x28
    hkBreakableVelocityAccumulator* m_bodyB;        // +0x2c
    int m_other30[4];
    hkConstraintInstance* m_constraintInstance;     // +0x40
    void* m_constraintRuntime;                      // +0x44
};
struct hkConstraintQueryOut;

// hkBeginConstraints
extern "C" void f010aa080(const hkConstraintQueryIn* in, hkConstraintQueryOut* out, int solverResults, int solverResultStriding);

class hkBreakableConstraintData;

struct hkConstraintBrokenEvent {
    hkConstraintInstance* m_constraintInstance;
    const hkBreakableConstraintData* m_breakableConstraintData;
    hkReal m_breakingImpulse;
    bool m_removeConstraint;

    __forceinline hkConstraintBrokenEvent(hkConstraintInstance* instance, const hkBreakableConstraintData* data,
                                          hkReal breakingImpulse, bool removeConstraint)
        : m_constraintInstance(instance), m_breakableConstraintData(data), m_breakingImpulse(breakingImpulse),
          m_removeConstraint(removeConstraint) {}
};

struct hkBreakableListener {
    virtual void constraintBrokenCallback(const hkConstraintBrokenEvent& event);
};

// hkConstraintData's virtual functions with the arguments of the one that is called here
struct hkWrappedConstraintData {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
};

// three components of a velocity, as the runtime keeps them
struct hkSavedVelocity {
    hkReal x, y, z;
};

class hkBreakableConstraintData : public hkConstraintData {
public:
    struct Runtime {                        // 0x34 bytes, behind the wrapped constraint's own runtime
        bool m_isBroken;
        hkSavedVelocity m_linearVelocityA;  // +0x04: the velocities before the last step in which it held
        hkSavedVelocity m_linearVelocityB;
        hkSavedVelocity m_angularVelocityA;
        hkSavedVelocity m_angularVelocityB;
    };

    hkWrappedConstraintData* m_constraintData;      // +0x0c
    unsigned short m_childRuntimeSize;
    unsigned short m_childNumSolverResults;
    void* m_world;
    hkReal m_solverResultLimit;                     // +0x18
    bool m_removeWhenBroken;
    bool m_revertBackVelocityOnBreak;
    hkBreakableListener* m_listener;                // +0x20

    void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out) const;
};

static __forceinline void setVector(hkVector4& v, hkReal x, hkReal y, hkReal z, hkReal w)
{
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
}

static __forceinline void setVector3(hkVector4& v, hkReal x, hkReal y, hkReal z)
{
    setVector(v, x, y, z, 0.0f);
}

static __forceinline void loadVelocity(hkVector4& v, const hkSavedVelocity& saved)
{
    setVector3(v, saved.x, saved.y, saved.z);
}

static __forceinline void saveVelocity(hkSavedVelocity& saved, const hkVector4& v)
{
    saved.x = v.x;
    saved.y = v.y;
    saved.z = v.z;
}

// The velocity goes back towards the saved one; t is the part of the new one that stays.
static __forceinline void revertLinearVelocity(hkVector4& velocity, const hkVector4& saved, hkReal t)
{
    const hkVector4& current = velocity;
    const hkReal s = 1.0f - t;
    velocity.x = s * saved.x + t * current.x;
    velocity.y = s * saved.y + t * current.y;
    velocity.z = s * saved.z + t * current.z;
    velocity.w = s * saved.w + t * current.w;
}

// the same, with the first products named: retail's order of the integer instructions in between depends on it
static __forceinline void revertAngularVelocity(hkVector4& velocity, const hkVector4& saved, hkReal t)
{
    const hkVector4& current = velocity;
    const hkReal s = 1.0f - t;
    const hkReal savedX = s * saved.x;
    velocity.x = savedX + t * current.x;
    const hkReal savedY = s * saved.y;
    velocity.y = savedY + t * current.y;
    const hkReal savedZ = s * saved.z;
    velocity.z = savedZ + t * current.z;
    const hkReal savedW = s * saved.w;
    velocity.w = savedW + t * current.w;
}

// @ 0x01097d90
void hkBreakableConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out) const
{
    Runtime* runtime = (Runtime*)((char*)in.m_constraintRuntime + m_childRuntimeSize);
    hkSolverResult* const results = (hkSolverResult*)in.m_constraintRuntime;
    const int numResults = m_childNumSolverResults;

    if (!runtime->m_isBroken) {
        hkReal sum = 0.0f;
        for (int i = 0; i < numResults; ++i) {
            const hkReal& impulse = results[i].m_impulseApplied;
            sum += impulse * impulse;
        }
        if (sum > m_solverResultLimit * m_solverResultLimit) {
            runtime->m_isBroken = true;
            if (m_listener) {
                const hkConstraintBrokenEvent event(in.m_constraintInstance, this, sqrtf(sum), m_removeWhenBroken);
                m_listener->constraintBrokenCallback(event);
            }
            if (m_revertBackVelocityOnBreak) {
                const hkReal f = m_solverResultLimit / sqrtf(sum);
                hkBreakableVector4 linVelA, linVelB, angVelA, angVelB;
                loadVelocity(linVelA, runtime->m_linearVelocityA);
                loadVelocity(linVelB, runtime->m_linearVelocityB);
                loadVelocity(angVelA, runtime->m_angularVelocityA);
                loadVelocity(angVelB, runtime->m_angularVelocityB);
                revertLinearVelocity(in.m_bodyA->m_linearVel, linVelA, f);
                {
                    const hkReal part = f;   // retail's order of the next sums needs this copy
                    revertLinearVelocity(in.m_bodyB->m_linearVel, linVelB, part);
                }
                revertAngularVelocity(in.m_bodyA->m_angularVel, angVelA, f);
                revertAngularVelocity(in.m_bodyB->m_angularVel, angVelB, f);
            }
        }
    }

    if (!runtime->m_isBroken) {
        saveVelocity(runtime->m_linearVelocityA, in.m_bodyA->m_linearVel);
        saveVelocity(runtime->m_linearVelocityB, in.m_bodyB->m_linearVel);
        saveVelocity(runtime->m_angularVelocityA, in.m_bodyA->m_angularVel);
        saveVelocity(runtime->m_angularVelocityB, in.m_bodyB->m_angularVel);
        m_constraintData->buildJacobian(in, out);
    } else {
        f010aa080(&in, &out, 0, sizeof(hkSolverResult));
        if (m_removeWhenBroken)
            in.m_constraintInstance->m_owner->removeConstraint(in.m_constraintInstance);
    }
    for (int i = 0; i < numResults; ++i)
        results[i].m_impulseApplied = 0.0f;
}
