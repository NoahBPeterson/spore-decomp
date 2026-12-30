// Havok 3.1's powered chain solver: three linear rows and three motor rows per constraint. cl 13.10 (/vc71), x87.
// The passes are in hkPoweredChainSolver.cpp and _at_010ac8f0.cpp. They have to stay in other files: when cl sees the body of
// a pass, it knows that the addresses it gets do not escape and keeps constraintIndex in a register, which retail does not.

#include "hkPoweredChainSolverTypes.h"

// 0x010ad360: the right hand side of a motor row whose motor pushes with its largest or smallest force.
extern "C" uint8_t* hkPoweredChain_OverwriteVelocityWithExplicitImpulse(int constraintIndex, int motorIndex,
                                                                        hkPoweredChainMotorInfo* motorInfo, hkVector8* rhs);
// 0x010af750
extern "C" void hkPoweredChain_ScanAndEnableMotors(hkPoweredChainSolverInfo* info, int* constraintIndexOut, int* motorIndexOut,
                                                   hkReal* impulseOut, hkPoweredChainMotorInfo* motorInfo);
// 0x010af330
extern "C" void _hkPoweredChain_ScanAndDisableMotors(hkPoweredChainSolverInfo* info, int* constraintIndexOut, int* motorIndexOut,
                                                     hkReal* impulseOut, hkPoweredChainMotorInfo* motorInfo);
// 0x010b17a0
extern "C" void hkPoweredChain_UpdateLuDecomposition(int constraintIndex, int numConstraints, hkPoweredChainMotorInfo* motorInfo,
                                                     const hkPoweredChainConstraintMatrices* matrices);

// applyLinearRowImpulse for a motor row, which acts on the angular velocities only
static __forceinline void applyMotorRowImpulse(const hkReal& impulse, const hkPoweredChainAngularJacobian& jac,
                                               hkPoweredChainVelocityAccumulator& accA,
                                               hkPoweredChainVelocityAccumulator& accB, hkReal& appliedImpulse)
{
    hkAlignedVector4 angA, angB;
    angA.setMul3(impulse, accA.m_invMasses);
    angB.setMul3(impulse, accB.m_invMasses);
    angA.mul3(jac.m_angular[0]);
    angB.mul3(jac.m_angular[1]);
    accA.m_angularVel.add3(angA);
    accB.m_angularVel.add3(angB);
    appliedImpulse += impulse;
}

// A powered chain's schema; the motor infos follow the numConstraints + 1 accumulator offsets.
struct hkPoweredChainSchema {
    int m_type[2];
    int m_numConstraints;                   // +0x08
    int m_pad;
    hkReal m_tau;                           // +0x10
    hkReal m_damping;
    int m_accumulatorOffsets[1];            // +0x18
};

// @ 0x010b3b20
// Solves a chain of constraints with angular motors. The buffer holds, one after the other, the linear Jacobians, the
// motor Jacobians, the matrices of the LU decomposition, the velocities and the right hand sides. Motors whose impulse
// leaves its limits are switched to an explicit impulse (and back) until none changes, then the impulses are applied.
extern "C" void hkSolvePoweredChain(const hkPoweredChainSolverParams* params, char* accumulatorsBase,
                                    const hkPoweredChainSchema* schema, char* buffer, hkReal* impulses)
{
    hkPoweredChainSolverInfo info;
    info.m_params = params;
    info.m_numConstraints = schema->m_numConstraints;
    info.m_tau = schema->m_tau;
    info.m_damping = schema->m_damping;
    info.m_angularJacobians = (hkPoweredChainAngularJacobian*)(buffer + info.m_numConstraints * 0x90);
    info.m_accumulatorOffsets = schema->m_accumulatorOffsets;
    info.m_accumulatorsBase = accumulatorsBase;
    info.m_matrices = (hkPoweredChainConstraintMatrices*)(buffer + info.m_numConstraints * 0xf0);
    // a loop of one pass: it leaves no code, but cl keeps schema's register busy up to its end, as retail does
    for (int once = 0; once < 1; once++) {
        info.m_motorInfo = (hkPoweredChainMotorInfo*)&schema->m_accumulatorOffsets[schema->m_numConstraints + 1];
    }
    info.m_velocities = (hkVector8*)(buffer + schema->m_numConstraints * 0x4b0);
    info.m_rhs = (hkVector8*)(buffer + schema->m_numConstraints * 0x4d0 + 0x20);
    info.m_linearJacobians = (hkPoweredChainLinearJacobian*)buffer;

    hkPoweredChainAngularJacobian* jac = (hkPoweredChainAngularJacobian*)info.m_angularJacobians;
    for (int i = 0; i < info.m_numConstraints; i++) {
        for (int j = 0; j < 3; j++) {
            jac->m_angular[1].w += info.m_motorInfo[i].m_motors[j].m_targetVelocity;
            jac++;
        }
    }

    _hkPoweredChain_CalculateVelocities(&info, info.m_rhs);

    for (int i = 0; i < info.m_numConstraints; i++) {
        for (int j = 0; j < 3; j++) {
            const uint8_t state = info.m_motorInfo[i].motorState(j);
            if (state == MOTOR_OFF) {
                info.m_rhs[i].m_ang(j) = 0.0f;
            } else if (state != MOTOR_ENABLED) {
                hkPoweredChain_OverwriteVelocityWithExplicitImpulse(i, j, info.m_motorInfo, info.m_rhs);
            }
        }
    }

    {
        int constraintIndex, motorIndex;
        hkReal impulse;
        for (;;) {
            _hkPoweredChain_AccumulateConstraintVelocities(&info, info.m_velocities);
            constraintIndex = -1;
            motorIndex = -1;
            impulse = 0.0f;
            hkPoweredChain_ScanAndEnableMotors(&info, &constraintIndex, &motorIndex, &impulse, info.m_motorInfo);
            if (constraintIndex < 0) {
                break;
            }
            hkPoweredChain_UpdateLuDecomposition(constraintIndex, info.m_numConstraints, info.m_motorInfo, info.m_matrices);
            _hkPoweredChain_RestoreVelocityValue(constraintIndex, motorIndex, &info, info.m_rhs);
        }
    }
    {
        int constraintIndex, motorIndex;
        hkReal impulse;
        for (;;) {
            _hkPoweredChain_AccumulateConstraintVelocities(&info, info.m_velocities);
            constraintIndex = -1;
            motorIndex = -1;
            impulse = 0.0f;
            _hkPoweredChain_ScanAndDisableMotors(&info, &constraintIndex, &motorIndex, &impulse, info.m_motorInfo);
            if (constraintIndex < 0) {
                break;
            }
            hkPoweredChain_UpdateLuDecomposition(constraintIndex, info.m_numConstraints, info.m_motorInfo, info.m_matrices);
            hkPoweredChain_OverwriteVelocityWithExplicitImpulse(constraintIndex, motorIndex, info.m_motorInfo, info.m_rhs);
        }
    }

    // Back substitution: impulse[i] = velocity[i + 1] - m2[i] * impulse[i + 1]
    const hkVector8* velocities = info.m_velocities + 1;
    hkVector8 impulse;
    impulse.m_ang(0) = 0.0f;   // dead, for the order of the sums, as in the passes
    impulse.m_ang(1) = 0.0f;
    impulse.setZero();
    for (int i = info.m_numConstraints - 1; i >= 0; i--) {
        const int row = i * 3;
        hkVector8 next;
        next.m_lin(1) = 0.0f;   // dead, for the same reason
        next.m_lin(2) = 0.0f;
        next.setMul6(info.m_matrices[i].m_m2, impulse);
        impulse.setSub8(velocities[i], next);

        hkPoweredChainVelocityAccumulator& accA =
            *(hkPoweredChainVelocityAccumulator*)(accumulatorsBase + info.m_accumulatorOffsets[i]);
        hkPoweredChainVelocityAccumulator& accB =
            *(hkPoweredChainVelocityAccumulator*)(accumulatorsBase + info.m_accumulatorOffsets[i + 1]);
        applyLinearRowImpulse(impulse.m_lin(0), info.m_linearJacobians[row + 0], accA, accB, impulses[i * 6 + 0]);
        applyLinearRowImpulse(impulse.m_lin(1), info.m_linearJacobians[row + 1], accA, accB, impulses[i * 6 + 1]);
        applyLinearRowImpulse(impulse.m_lin(2), info.m_linearJacobians[row + 2], accA, accB, impulses[i * 6 + 2]);
        applyMotorRowImpulse(impulse.m_ang(0), info.m_angularJacobians[row + 0], accA, accB, impulses[i * 6 + 3]);
        applyMotorRowImpulse(impulse.m_ang(1), info.m_angularJacobians[row + 1], accA, accB, impulses[i * 6 + 4]);
        applyMotorRowImpulse(impulse.m_ang(2), info.m_angularJacobians[row + 2], accA, accB, impulses[i * 6 + 5]);
    }
}
