// cl 13.10.  /vc71 /O2 /MD /Gy /TP
// src/game/Havok/hkPoweredHingeConstraintData.cpp -- File name from evidence: Havok names each source file after its
// class (hkPoweredHingeConstraintData). Object file: Havok/_at_01090000.obj.
#include "game/types.h"
#include "hkVector4.h"
#include <math.h>

struct HingeRotation;

// hkVector4 with Havok's inline vector functions as retail compiled them here. Whether a function names the components or
// indexes them, and how it splits its sums, decides the order of the x87 operands.
struct __declspec(align(16)) HingeVector : public hkVector4 {
    __forceinline HingeVector() {}
    __forceinline HingeVector& Copy4(const HingeVector& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void SetNeg4(const HingeVector& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void AddTranslation(const HingeVector& t) { x += t.x; y += t.y; z += t.z; w = t.w; }
    // the dot product with z taken first, and with x taken first
    __forceinline float Dot3FromZ(const HingeVector& a) const
    {
        const float xx = x * a.x;
        const float zz = z * a.z;
        return (zz + y * a.y) + xx;
    }
    __forceinline float Dot3(const HingeVector& a) const
    {
        const float xx = x * a.x;
        const float yy = y * a.y;
        return (xx + z * a.z) + yy;
    }
    __forceinline void SetCross(const HingeVector& a, const HingeVector& b)
    {
        const float nx = a.y * b.z - a.z * b.y;
        const float ny = a.z * b.x - a.x * b.z;
        const float nz = a.x * b.y - a.y * b.x;
        (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f;
    }
    __forceinline void SetRotatedDir(const HingeRotation& rotation, const HingeVector& direction);
};
struct HingeRotation {
    HingeVector m_col0, m_col1, m_col2;
    __forceinline HingeRotation& operator=(const HingeRotation& r)
    {
        m_col0.Copy4(r.m_col0); m_col1.Copy4(r.m_col1); m_col2.Copy4(r.m_col2);
        return *this;
    }
};
struct HingeTransform { HingeRotation m_rotation; HingeVector m_translation; };

__forceinline void HingeVector::SetRotatedDir(const HingeRotation& r, const HingeVector& v)
{
    const float v0 = v(0), v1 = v(1), v2 = v(2);
    (*this)(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2;
    (*this)(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2;
    (*this)(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2;
    (*this)(3) = 0.0f;
}
// Rotate count directions into world space. The rotation is copied first, so out may overlap it.
__forceinline void RotatePoints(const HingeRotation& rotation, const HingeVector* in, int count, HingeVector* out)
{
    HingeRotation r;
    r = rotation;
    for (int i = 0; i < count; i++)
        out[i].SetRotatedDir(r, in[i]);
}

struct HingeSolverResults {
    HingeSolverResults() : m_impulseApplied(0), m_internalSolverData(0) {}
    float m_impulseApplied;
    float m_internalSolverData;
};
class hkConstraintQueryIn { public:
    float m_stepValues[8];              // +0x00
    void* m_buffersAndBodies[4];        // +0x20
    const HingeTransform* m_transformA; // +0x30
    const HingeTransform* m_transformB; // +0x34
    float m_tau;                        // +0x38
    float m_damping;                    // +0x3c
    void* m_constraintInstance;         // +0x40
    void* m_constraintRuntime;          // +0x44
};
class hkConstraintQueryOut { public:
    void* m_jacobians;
    void* m_jacobianSchemas;
};
class hkConstraintMotorInput { public:
    float m_virtualMass;                    // +0x00
    const hkConstraintQueryIn* m_stepInfo;  // +0x04
    HingeSolverResults m_lastResults;       // +0x08
    float m_deltaTarget;                    // +0x10
    float m_positionError;                  // +0x14
};
class hkConstraintMotorOutput { public:
    float m_targetPosition, m_targetVelocity, m_minForce, m_maxForce, m_tau, m_damping;
};
class HingeMotor { public:
    virtual ~HingeMotor();
    virtual HingeMotor* clone() const;
    virtual void motor(const hkConstraintMotorInput& in, hkConstraintMotorOutput& out);
};

struct HingeBilateralInfo { HingeVector m_zeroErrorAxisAinW, m_constrainedDofW, m_perpZeroErrorAxisBinW; };
struct HingeLimitInfo { HingeVector m_constrainedDofW; float m_min, m_max, m_computedAngle, m_tau; };
struct HingeFrictionInfo {
    HingeVector* m_constrainedDofW;
    HingeSolverResults* m_lastSolverResults;
    float m_maxFrictionTorque;
    int m_numFriction;
};
extern "C" void f010aa080(const hkConstraintQueryIn* in, hkConstraintQueryOut* out, int solverResults, int stride);   // hkBeginConstraints
extern "C" void hk1dAngularVelocityMotorBeginJacobian(const HingeVector& axis, const hkConstraintQueryIn& in, void* jacobians, hkConstraintMotorInput* motorIn);   // 0x010ac750
extern "C" void hk1dAngularVelocityMotorCommitJacobian(const hkConstraintMotorOutput& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0x010aa0d0
extern "C" void hk1dAngularFrictionBuildJacobian(const HingeFrictionInfo& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0x010aa3c0
extern "C" void f010aa1e0(const HingeBilateralInfo* info, const hkConstraintQueryIn* in, hkConstraintQueryOut* out) throw(...);   // hk1dAngularBilateralConstraintBuildJacobian
extern "C" void hkBallSocketBuildJacobian(const HingeVector& pivotA, const HingeVector& pivotB, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0x010ab2d0
extern "C" void hk1dAngularLimitBuildJacobian(const HingeLimitInfo& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0x010ab0e0
struct hkMath { static float atan2fApproximation(float y, float x); };   // 0x0120adb0

struct PoweredHingeRuntime {
    bool m_initialized;                     // +0x00
    float m_initialPosition;                // +0x04
    HingeSolverResults m_solverResults[7];  // +0x08
    float m_previousAngle;                  // +0x40
    float m_revolutions;                    // +0x44
};
class HingeDataBase { public:
    virtual ~HingeDataBase() {}
    unsigned short m_memSizeAndFlags;       // +0x04
    short m_referenceCount;                 // +0x06
};
class hkPoweredHingeConstraintData : public HingeDataBase { public:
    enum { PIVOT_A, AXLE_A, PERP_A1, PERP_A2, NUM_POINTS_A };
    enum { PIVOT_B, AXLE_B, PERP_B, NUM_POINTS_B };
    virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
    void* m_userData;                       // +0x08
    float m_minAngle;                       // +0x0c
    float m_maxAngle;                       // +0x10
    float m_maxFrictionTorque;              // +0x14
    float m_angularLimitsTauFactor;         // +0x18
    HingeVector m_basisA[NUM_POINTS_A];     // +0x20
    HingeVector m_basisB[NUM_POINTS_B];     // +0x60
    bool m_motorActive;                     // +0x90
    bool m_ignoreLimits;                    // +0x91
    float m_targetAngle;                    // +0x94
    HingeMotor* m_motor;                    // +0x98
};

// @ 0x01092e10
void hkPoweredHingeConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    HingeVector pointsA[NUM_POINTS_A];
    HingeVector pointsB[NUM_POINTS_B];
    RotatePoints(in.m_transformA->m_rotation, m_basisA, NUM_POINTS_A, pointsA);
    pointsA[PIVOT_A].AddTranslation(in.m_transformA->m_translation);
    RotatePoints(in.m_transformB->m_rotation, m_basisB, NUM_POINTS_B, pointsB);
    pointsB[PIVOT_B].AddTranslation(in.m_transformB->m_translation);

    PoweredHingeRuntime* runtime = (PoweredHingeRuntime*)in.m_constraintRuntime;
    HingeLimitInfo limit;
    {
        limit.m_constrainedDofW.Copy4(pointsA[AXLE_A]);
        limit.m_min = m_minAngle;
        limit.m_max = m_maxAngle;
        limit.m_tau = in.m_tau * m_angularLimitsTauFactor;

        // the angle from -pi to pi, then with the full turns counted since the last step
        const HingeVector& perpB = pointsB[PERP_B];
        const HingeVector& axleB = pointsB[AXLE_B];
        const float cosPart = perpB.Dot3FromZ(pointsA[PERP_A1]);
        HingeVector cross;
        cross.SetCross(perpB, axleB);
        const float sinPart = pointsA[PERP_A1].Dot3(cross);
        limit.m_computedAngle = hkMath::atan2fApproximation(-cosPart, -sinPart) + 3.14159265f;
        const float diff = limit.m_computedAngle - runtime->m_previousAngle;
        if (diff < -3.14159265f)
            runtime->m_revolutions = runtime->m_revolutions + 1.0f;
        else if (diff > 3.14159265f)
            runtime->m_revolutions = runtime->m_revolutions - 1.0f;
        runtime->m_previousAngle = limit.m_computedAngle;
        const float fullTurns = runtime->m_revolutions * 6.2831853f;
        limit.m_computedAngle += fullTurns;
    }

    if (m_motor && m_motorActive) {
        if (!runtime->m_initialized) {
            runtime->m_initialPosition = limit.m_computedAngle;
            runtime->m_initialized = true;
        }
        f010aa080(&in, &out, (int)runtime->m_solverResults, 8);
        hkConstraintMotorInput motorIn;
        hk1dAngularVelocityMotorBeginJacobian(pointsA[AXLE_A], in, out.m_jacobians, &motorIn);
        motorIn.m_stepInfo = &in;
        motorIn.m_lastResults = runtime->m_solverResults[0];
        motorIn.m_deltaTarget = m_targetAngle - runtime->m_initialPosition;
        motorIn.m_positionError = runtime->m_initialPosition - limit.m_computedAngle;
        hkConstraintMotorOutput motorOut;
        m_motor->motor(motorIn, motorOut);
        hk1dAngularVelocityMotorCommitJacobian(motorOut, in, out);
    } else if (m_maxFrictionTorque != 0.0f) {
        f010aa080(&in, &out, (int)runtime->m_solverResults, 8);
        HingeFrictionInfo friction;
        friction.m_constrainedDofW = &pointsA[AXLE_A];
        friction.m_lastSolverResults = runtime->m_solverResults;
        friction.m_maxFrictionTorque = m_maxFrictionTorque;
        friction.m_numFriction = 1;
        hk1dAngularFrictionBuildJacobian(friction, in, out);
    } else {
        f010aa080(&in, &out, (int)&runtime->m_solverResults[1], 8);
    }

    {
        HingeBilateralInfo info;
        info.m_constrainedDofW.Copy4(pointsA[PERP_A1]);
        info.m_zeroErrorAxisAinW.Copy4(pointsA[PERP_A2]);
        info.m_perpZeroErrorAxisBinW.Copy4(pointsB[AXLE_B]);
        f010aa1e0(&info, &in, &out);

        info.m_constrainedDofW.Copy4(pointsA[PERP_A2]);
        info.m_zeroErrorAxisAinW.Copy4(pointsA[PERP_A1]);
        info.m_perpZeroErrorAxisBinW.SetNeg4(pointsB[AXLE_B]);
        f010aa1e0(&info, &in, &out);
    }
    hkBallSocketBuildJacobian(pointsA[PIVOT_A], pointsB[PIVOT_B], in, out);
    if (!m_ignoreLimits) {
        limit.m_tau = in.m_tau * m_angularLimitsTauFactor;
        hk1dAngularLimitBuildJacobian(limit, in, out);
    }
    runtime->m_initialPosition = m_targetAngle;
}
