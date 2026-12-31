// Havok 3.1's powered chain solver helpers: the velocity pass over the chain's constraints and the motor limit scan.
// cl 13.10 (/vc71), x87. The solver that runs them is in hkSolvePoweredChain.cpp.

#include "hkPoweredChainSolverTypes.h"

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

static __forceinline void setMulJacobian(hkAlignedVector4& out, const hkAlignedVector4& linA, const hkAlignedVector4& angA,
                                         const hkAlignedVector4& linB, const hkAlignedVector4& angB,
                                         const hkPoweredChainLinearJacobian& jac)
{
    hkAlignedVector4 rowA, rowB, lin;
    lin.setSub4(linA, linB);
    rowA.setMul4(angA, jac.m_angular[0]);
    rowB.setMul4(angB, jac.m_angular[1]);
    lin.setMul4(lin, jac.m_linear);
    rowA.add4(rowB);
    out.setAdd4(rowA, lin);
}

// the right hand side of a row: tau times its error, less the damped velocity change since the start of the step
// and the scaled start velocity (the accumulators keep the start velocities in their scratch areas)
static __forceinline hkReal calculateLinearRowVelocity(
    const hkPoweredChainSolverParams* params, const hkPoweredChainVelocityAccumulator& accA,
    const hkPoweredChainVelocityAccumulator& accB, const hkPoweredChainLinearJacobian& jac, hkReal tau, const hkReal& damping)
{
    hkAlignedVector4 deltaVel, startVel, sum;
    {
        hkAlignedVector4 linA, angA, linB, angB;
        linA.setSub4(accA.m_linearVel, accA.m_scratchLinearVel);
        angA.setSub4(accA.m_angularVel, accA.m_scratchAngularVel);
        linB.setSub4(accB.m_linearVel, accB.m_scratchLinearVel);
        angB.setSub4(accB.m_angularVel, accB.m_scratchAngularVel);
        setMulJacobian(deltaVel, linA, angA, linB, angB, jac);
    }
    {
        hkAlignedVector4 linA, angA, linB, angB;
        linA = accA.m_scratchLinearVel;
        angA = accA.m_scratchAngularVel;
        linB = accB.m_scratchLinearVel;
        angB = accB.m_scratchAngularVel;
        setMulJacobian(startVel, linA, angA, linB, angB, jac);
    }
    startVel.mul4(tau * params->m_tauScale);
    deltaVel.mul4(damping);
    sum.setAdd4(startVel, deltaVel);
    return tau * jac.m_linear.w - (sum.horizontalAdd3());   // retail's operand order needs the parentheses
}

static __forceinline hkReal calculateMotorRowVelocity(
    const hkPoweredChainSolverInfo* info, const hkPoweredChainVelocityAccumulator& accA,
    const hkPoweredChainVelocityAccumulator& accB, const hkPoweredChainAngularJacobian& jac, hkReal tau, const hkReal& damping)
{
    hkAlignedVector4 deltaVel, startVel, sum;
    {
        hkAlignedVector4 angA, angB;
        angA.setSub4(accA.m_angularVel, accA.m_scratchAngularVel);
        angB.setSub4(accB.m_angularVel, accB.m_scratchAngularVel);
        setMulJacobian(deltaVel, angA, angB, jac);
    }
    {
        hkAlignedVector4 angA, angB;
        angA = accA.m_scratchAngularVel;
        angB = accB.m_scratchAngularVel;
        setMulJacobian(startVel, angA, angB, jac);
    }
    startVel.mul4(tau * info->m_params->m_tauScale);
    deltaVel.mul4(damping);
    sum.setAdd4(startVel, deltaVel);
    return tau * jac.m_angular[1].w - (sum.horizontalAdd3());
}

// @ 0x010adab0
void _hkPoweredChain_CalculateVelocities(const hkPoweredChainSolverInfo* info, hkVector8* rhs)
{
    const hkPoweredChainLinearJacobian* linearJacobians = info->m_linearJacobians;
    const hkPoweredChainAngularJacobian* angularJacobians = info->m_angularJacobians;
    for (int i = 0; i < info->m_numConstraints; i++) {
        const hkPoweredChainVelocityAccumulator& accA = info->accumulator(i);
        const hkPoweredChainVelocityAccumulator& accB = info->accumulator(i + 1);
        rhs[i].m_lin(0) = calculateLinearRowVelocity(info->m_params, accA, accB, linearJacobians[0], info->m_tau, info->m_damping);
        rhs[i].m_lin(1) = calculateLinearRowVelocity(info->m_params, accA, accB, linearJacobians[1], info->m_tau, info->m_damping);
        rhs[i].m_lin(2) = calculateLinearRowVelocity(info->m_params, accA, accB, linearJacobians[2], info->m_tau, info->m_damping);
        rhs[i].m_lin.w = 0.0f;
        const hkPoweredChainMotorInfo& motorInfo = info->m_motorInfo[i];
        rhs[i].m_ang(0) = calculateMotorRowVelocity(info, accA, accB, angularJacobians[0], motorInfo.m_motors[0].m_tau,
                                                     motorInfo.m_motors[0].m_damping);
        rhs[i].m_ang(1) = calculateMotorRowVelocity(info, accA, accB, angularJacobians[1], motorInfo.m_motors[1].m_tau,
                                                     motorInfo.m_motors[1].m_damping);
        rhs[i].m_ang(2) = calculateMotorRowVelocity(info, accA, accB, angularJacobians[2], motorInfo.m_motors[2].m_tau,
                                                     motorInfo.m_motors[2].m_damping);
        rhs[i].m_ang.w = 0.0f;
        linearJacobians += 3;
        angularJacobians += 3;
    }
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
        hkVector8 v;
        v.m_lin(1) = 0.0f;   // dead, but it decides the order in which cl adds the y components (retail's needs it)
        v.setMul6(info->m_matrices[i].m_m0, velocities[i - 1]);
        v.setSub8(rhs, v);
        velocities[i].setMul6(info->m_matrices[i].m_m1, v);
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
        next.m_lin(1) = 0.0f;   // dead, for the order of the sums, as above
        next.m_lin(2) = 0.0f;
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

// ---- the constraint chains without motors: one solver step on a chain of coupled linear rows

// A chain's schema, as the solver reads it from the schema stream.
struct hkConstraintChainSchema {
    int m_type;
    int m_numConstraints;                   // +0x04
    hkReal m_tau;
    hkReal m_damping;
    int m_accumulatorOffsets[1];            // +0x10 (numConstraints + 1 entries)
};

// One row of the LU decomposition of a chain that has one row per constraint.
struct hkStiffSpringChainMatrixRow {
    hkReal m_lower;
    hkReal m_diagonal;
    hkReal m_upper;
};

// @ 0x010b22a0
// Solves the tridiagonal system of a chain of stiff springs: the buffer holds the rows' Jacobians, the LU decomposition
// of the chain's matrix and room for the intermediate velocities (numConstraints + 1).
extern "C" void hkSolveStiffSpringChain(const hkPoweredChainSolverParams* params, char* accumulatorsBase,
                                        const hkConstraintChainSchema* schema, char* buffer, hkReal* impulses)
{
    const int numConstraints = schema->m_numConstraints;
    const int* offsets = schema->m_accumulatorOffsets;
    const hkPoweredChainLinearJacobian* jacobians = (const hkPoweredChainLinearJacobian*)buffer;
    const hkStiffSpringChainMatrixRow* matrix = (const hkStiffSpringChainMatrixRow*)(
        buffer + schema->m_numConstraints * sizeof(hkPoweredChainLinearJacobian));
    hkReal* velocities = (hkReal*)(
        buffer + schema->m_numConstraints * (sizeof(hkPoweredChainLinearJacobian) + sizeof(hkStiffSpringChainMatrixRow)));
    velocities++;
    velocities[-1] = 0.0f;

    for (int i = 0; i < numConstraints; i++) {
        const hkPoweredChainVelocityAccumulator& accA = *(const hkPoweredChainVelocityAccumulator*)(accumulatorsBase + offsets[i]);
        const hkPoweredChainVelocityAccumulator& accB = *(const hkPoweredChainVelocityAccumulator*)(accumulatorsBase + offsets[i + 1]);
        const hkReal rhs = calculateLinearRowVelocity(params, accA, accB, jacobians[i], schema->m_tau, schema->m_damping);
        velocities[i] = (rhs - velocities[i - 1] * matrix[i].m_lower) / matrix[i].m_diagonal;
    }

    hkReal impulse = 0.0f;
    for (int i = numConstraints - 1; i >= 0; i--) {
        impulse = velocities[i] - matrix[i].m_upper * impulse;
        hkPoweredChainVelocityAccumulator& accA = *(hkPoweredChainVelocityAccumulator*)(accumulatorsBase + offsets[i]);
        hkPoweredChainVelocityAccumulator& accB = *(hkPoweredChainVelocityAccumulator*)(accumulatorsBase + offsets[i + 1]);
        applyLinearRowImpulse(impulse, jacobians[i], accA, accB, impulses[i]);
    }
}
