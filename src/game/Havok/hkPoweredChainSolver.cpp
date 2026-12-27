// Havok 3.1's powered chain solver helpers: the velocity pass over the chain's constraints and the motor limit scan.
// cl 13.10 (/vc71), x87. The callers are in _at_010b0000.cpp (hkPoweredChain_Solve).

#include "game/types.h"
#include "hkVector4.h"
#include "hkPoweredChain.h"

// The solver's vectors are 16-byte aligned (retail aligns the frames of these functions for them).
struct __declspec(align(16)) hkAlignedVector4 : public hkVector4 {
    __forceinline hkAlignedVector4() {}
    __forceinline void setZero() { x = y = z = w = 0.0f; }
    __forceinline void add4(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; w = a.w + w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b)
    {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    // this = rotation * v; the w component becomes zero
    __forceinline void setMul3(const struct hkAlignedMatrix3& rotation, const hkVector4& v);
};

struct hkAlignedMatrix3 {
    hkAlignedVector4 m_columns[3];
    __forceinline const hkReal& operator()(int row, int column) const { return m_columns[column](row); }
};

__forceinline void hkAlignedVector4::setMul3(const hkAlignedMatrix3& rotation, const hkVector4& v)
{
    const hkReal vx = v(0), vy = v(1), vz = v(2);
    for (int i = 0; i < 3; i++)
        (*this)(i) = rotation(i, 0) * vx + rotation(i, 1) * vy + rotation(i, 2) * vz;
    w = 0.0f;
}

class hkMatrix6 {
public:
    hkAlignedMatrix3 m_m[2][2];   // [row][column]
};

// A linear and an angular velocity (or impulse).
class hkVector8 {
public:
    hkAlignedVector4 m_lin;
    hkAlignedVector4 m_ang;

    __forceinline void setZero() { m_lin.setZero(); m_ang.setZero(); }
    __forceinline void add8(const hkVector8& a) { m_lin.add4(a.m_lin); m_ang.add4(a.m_ang); }
    __forceinline void setSub8(const hkVector8& a, const hkVector8& b)
    {
        m_lin.setSub4(a.m_lin, b.m_lin);
        m_ang.setSub4(a.m_ang, b.m_ang);
    }
    __forceinline void setMul6(const hkMatrix6& m, const hkVector8& v)
    {
        hkVector8 tmp;
        tmp.m_lin.setMul3(m.m_m[0][0], v.m_lin);
        m_lin.setMul3(m.m_m[0][1], v.m_ang);
        tmp.m_ang.setMul3(m.m_m[1][0], v.m_lin);
        m_ang.setMul3(m.m_m[1][1], v.m_ang);
        add8(tmp);
    }
};

struct hkPoweredChainVelocityAccumulator {
    hkAlignedVector4 m_type;
    hkAlignedVector4 m_linearVel;           // +0x10
    hkAlignedVector4 m_angularVel;          // +0x20
    hkAlignedVector4 m_invMasses;           // +0x30
    hkAlignedVector4 m_scratchLinearVel;    // +0x40
    hkAlignedVector4 m_scratchAngularVel;   // +0x50: the angular velocity before the solver pass
};

struct hkPoweredChainAngularJacobian {
    hkAlignedVector4 m_angular[2];          // body A, body B; the second w is the right hand side
};

struct hkPoweredChainConstraintMatrices {   // 0x3c0 bytes per constraint
    hkMatrix6 m_m0;
    hkMatrix6 m_m1;                         // +0x0c0
    hkMatrix6 m_m2;                         // +0x180
    hkMatrix6 m_m3;
    hkMatrix6 m_m4;
};

struct hkPoweredChainMotorParams {          // 0x18 bytes
    hkReal m_maxForce;                      // impulse limits, before the 5% slack
    hkReal m_minForce;
    hkReal m_targetVelocity;
    hkReal m_tau;
    hkReal m_damping;
    hkReal m_cfm;
};

// Two bits per motor.
enum hkPoweredChainMotorState { MOTOR_ENABLED = 0, MOTOR_AT_UPPER_LIMIT = 1, MOTOR_AT_LOWER_LIMIT = 3 };

struct hkPoweredChainMotorInfo {            // 0x4c bytes
    uint8_t m_motorStates;
    hkPoweredChainMotorParams m_motors[3];

    __forceinline void setMotorState(int motor, int state)
    {
        m_motorStates = (uint8_t)((m_motorStates & ~(3 << (motor * 2))) | ((state & 3) << (motor * 2)));
    }
};

struct hkPoweredChainSolverParams {
    hkReal m_other[16];
    hkReal m_tauScale;                      // +0x40
};

struct hkPoweredChainSolverInfo {
    const hkPoweredChainSolverParams* m_params;
    int m_numConstraints;                                   // +0x04
    hkReal m_tau;
    hkReal m_damping;
    const void* m_linearJacobians;                          // +0x10
    const hkPoweredChainAngularJacobian* m_angularJacobians;    // +0x14 (3 rows per constraint)
    const int* m_accumulatorOffsets;                        // +0x18 (numConstraints + 1 entries)
    const char* m_accumulatorsBase;                         // +0x1c
    const hkPoweredChainConstraintMatrices* m_matrices;     // +0x20
    hkPoweredChainMotorInfo* m_motorInfo;                   // +0x24
    hkVector8* m_velocities;                                // +0x28 (numConstraints + 1 entries)
    hkVector8* m_rhs;                                       // +0x2c
};

static __forceinline hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; }

// this row's Jacobian times both bodies' vectors, component by component
static __forceinline void setMulJacobian(hkAlignedVector4& out, const hkAlignedVector4& a, const hkAlignedVector4& b,
                                         const hkPoweredChainAngularJacobian& jac)
{
    hkAlignedVector4 rowA, rowB;
    rowA.setMul4(a, jac.m_angular[0]);
    rowB.setMul4(b, jac.m_angular[1]);
    out.setAdd4(rowA, rowB);
}

// @ 0x010aed40
void _hkPoweredChain_RestoreVelocityValue(int constraintIndex, int motorIndex, const hkPoweredChainSolverInfo* info,
                                          hkVector8* rhs)
{
    const hkPoweredChainVelocityAccumulator* accA = (const hkPoweredChainVelocityAccumulator*)(
        info->m_accumulatorsBase + info->m_accumulatorOffsets[constraintIndex]);
    const hkPoweredChainVelocityAccumulator* accB = (const hkPoweredChainVelocityAccumulator*)(
        info->m_accumulatorsBase + info->m_accumulatorOffsets[constraintIndex + 1]);
    const hkPoweredChainMotorInfo& motorInfo = info->m_motorInfo[constraintIndex];
    const hkReal tau = motorInfo.m_motors[motorIndex].m_tau;
    const hkPoweredChainAngularJacobian& jac = info->m_angularJacobians[motorIndex + 3 * constraintIndex];

    hkAlignedVector4 deltaVel, startVel, sum;
    {
        hkAlignedVector4 deltaA, deltaB;
        deltaA.setSub4(accA->m_angularVel, accA->m_scratchAngularVel);
        deltaB.setSub4(accB->m_angularVel, accB->m_scratchAngularVel);
        setMulJacobian(deltaVel, deltaA, deltaB, jac);
    }
    {
        hkAlignedVector4 startA, startB;
        startA = accA->m_scratchAngularVel;
        startB = accB->m_scratchAngularVel;
        setMulJacobian(startVel, startA, startB, jac);
    }
    startVel.mul4(tau * info->m_params->m_tauScale);
    deltaVel.mul4(motorInfo.m_motors[motorIndex].m_damping);
    sum.setAdd4(startVel, deltaVel);
    rhs[constraintIndex].m_ang(motorIndex) = tau * jac.m_angular[1].w - (sum.x + (sum.y + sum.z));
}

// @ 0x010aef10
void _hkPoweredChain_AccumulateConstraintVelocities(hkPoweredChainSolverInfo* info, hkVector8* velocities)
{
    velocities++;
    velocities[-1].setZero();
    for (int i = 0; i < info->m_numConstraints; i++) {
        const hkVector8& rhs = info->m_rhs[i];
        const hkPoweredChainConstraintMatrices& matrices = info->m_matrices[i];
        hkVector8 v;
        v.setMul6(matrices.m_m0, velocities[i - 1]);
        v.setSub8(rhs, v);
        velocities[i].setMul6(matrices.m_m1, v);
    }
}

// @ 0x010af330
extern "C" void _hkPoweredChain_ScanAndDisableMotors(hkPoweredChainSolverInfo* info, int* constraintIndexOut,
                                                     int* motorIndexOut, hkReal* impulseOut,
                                                     hkPoweredChainMotorInfo* motorInfo)
{
    const hkVector8* velocities = info->m_velocities + 1;
    int worstConstraint = -1;
    int worstMotor = -1;
    hkReal maxError = 0.0f;

    // Back substitution: impulse[i] = velocity[i + 1] - m2[i] * impulse[i + 1]
    hkVector8 impulse;
    impulse.setZero();
    for (int i = info->m_numConstraints - 1; i >= 0; i--) {
        hkVector8 next;
        next.setMul6(info->m_matrices[i].m_m2, impulse);
        impulse.setSub8(velocities[i], next);
        for (int j = 0; j < 3; j++) {
            if ((info->m_motorInfo[i].m_motorStates & (3 << (j * 2))) == MOTOR_ENABLED) {
                const hkReal error = max2(impulse.m_ang(j) - info->m_motorInfo[i].m_motors[j].m_maxForce * 1.05f,
                                          info->m_motorInfo[i].m_motors[j].m_minForce * 1.05f - impulse.m_ang(j));
                if (error > maxError) {
                    maxError = error;
                    worstConstraint = i;
                    worstMotor = j;
                    *impulseOut = impulse.m_ang(j);
                }
            }
        }
    }

    if (worstConstraint >= 0) {
        const int state = *impulseOut > info->m_motorInfo[worstConstraint].m_motors[worstMotor].m_maxForce
                              ? MOTOR_AT_UPPER_LIMIT : MOTOR_AT_LOWER_LIMIT;
        info->m_motorInfo[worstConstraint].setMotorState(worstMotor, state);
        *constraintIndexOut = worstConstraint;
        *motorIndexOut = worstMotor;
    }
}
