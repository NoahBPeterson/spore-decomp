// hkPoweredChainScanMotors.cpp -- hand-written (not generated): the pass of Havok 3.1's powered chain solver that enables
// motors that had reached a force limit. cl 13.10 (/vc71), x87. The solver is in hkSolvePoweredChain.cpp,
// its other passes in hkPoweredChainSolver.cpp.
//
// Symbol numbers: cl sorts the operands of x87 sums and products by the numbers it gives to symbols, in the order in which
// it meets them. The original's layers of inline helpers are not known, so its numbers are not either. The code below marked
// "numbering" stands in for them: SymbolNumbers<N>, the name* helpers and some stores of zero that the next statements
// overwrite. None of it emits code or changes a result; without it the same operations have some operands swapped.

#include "hkPoweredChainSolverTypes.h"
#include <math.h>
#pragma intrinsic(fabs)

// 0x0120b1b0
extern "C" void _hkMatrix6SetTranspose(hkMatrix6& out, const hkMatrix6& in);

static __forceinline void zero4(hkAlignedVector4& v) { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f; }
static __forceinline void setZero(hkAlignedMatrix3& m)
{
    zero4(m.m_columns[0]);
    zero4(m.m_columns[1]);
    zero4(m.m_columns[2]);
}
static __forceinline void setIdentity(hkAlignedMatrix3& m)
{
    setZero(m);
    (hkReal&)m(0, 0) = 1.0f;
    (hkReal&)m(1, 1) = 1.0f;
    (hkReal&)m(2, 2) = 1.0f;
}
static __forceinline void setIdentity(hkMatrix6& m)
{
    setIdentity(m.m_m[0][0]);
    setZero(m.m_m[0][1]);
    setZero(m.m_m[1][0]);
    setIdentity(m.m_m[1][1]);
}
static __forceinline void copy4(hkAlignedVector4& o, const hkAlignedVector4& a) { o.x = a.x; o.y = a.y; o.z = a.z; o.w = a.w; }
static __forceinline void copy8(hkVector8& o, const hkVector8& a)
{
    copy4(o.m_lin, a.m_lin);
    copy4(o.m_ang, a.m_ang);
}

// out = a * the row's direction on body A + b * its direction on body B, component by component
static __forceinline void setMulJacobian(hkAlignedVector4& out, const hkAlignedVector4& a, const hkAlignedVector4& b,
                                         const hkPoweredChainAngularJacobian& jac)
{
    hkAlignedVector4 rowA, rowB;
    rowA.setMul4(a, jac.m_angular[0]);
    rowB.setMul4(b, jac.m_angular[1]);
    out.setAdd4(rowA, rowB);
}

// numbering: takes N symbol numbers
template<int N> struct SymbolNumbers {
    static __forceinline void reserve() { SymbolNumbers<N / 2>::reserve(); SymbolNumbers<N - N / 2>::reserve(); }
};
template<> struct SymbolNumbers<1> {
    static __forceinline void reserve() { int number = 0; }
};
// numbering: components in the order in which the original meets them first
static __forceinline void nameX(const hkAlignedVector4& v) { const hkReal x = v.x; }
static __forceinline void nameAngular(const hkVector8& v)
{
    const hkReal z = v.m_ang.z;
    const hkReal y = v.m_ang.y;
    const hkReal x = v.m_ang.x;
}
static __forceinline void nameLowerFirst(const hkMatrix6& m, const hkVector8& v)
{
    hkVector8 unused;
    const hkReal r0 = m.m_m[0][1].m_columns[0].x; const hkReal r1 = m.m_m[0][1].m_columns[0].y;
    const hkReal r2 = m.m_m[0][1].m_columns[0].z; const hkReal r3 = m.m_m[0][0].m_columns[0].y;
    const hkReal r4 = m.m_m[0][0].m_columns[0].z; const hkReal r5 = m.m_m[0][0].m_columns[1].y;
    const hkReal r6 = m.m_m[0][0].m_columns[2].z; const hkReal r7 = m.m_m[0][0].m_columns[1].z;
    const hkReal r8 = m.m_m[0][0].m_columns[2].y; const hkReal r9 = m.m_m[0][0].m_columns[2].x;
    const hkReal r10 = m.m_m[0][0].m_columns[1].x; const hkReal r11 = m.m_m[0][0].m_columns[0].w;
    const hkReal r12 = m.m_m[0][0].m_columns[1].w; const hkReal r13 = m.m_m[0][0].m_columns[2].w;
    const hkReal r14 = m.m_m[0][1].m_columns[0].w; const hkReal r15 = m.m_m[0][1].m_columns[1].x;
    const hkReal r16 = m.m_m[0][1].m_columns[1].y; const hkReal r17 = m.m_m[0][1].m_columns[1].z;
    const hkReal r18 = m.m_m[0][1].m_columns[2].x; const hkReal r19 = m.m_m[0][1].m_columns[2].y;
    const hkReal r20 = m.m_m[0][1].m_columns[2].z; const hkReal r21 = v.m_ang.z;
    const hkReal r22 = v.m_ang.y;
}

// @ 0x010af750
// Finds the motor at a force limit that should drive its constraint again. Works through the chain from the last constraint
// to the first with the matrices of the LU decomposition and compares the angular result of each motor at a limit with its
// target. The one furthest past it becomes enabled; the two outputs name it, and stay as they are when there is none.
extern "C" void hkPoweredChain_ScanAndEnableMotors(const hkPoweredChainSolverInfo* info, int* constraintIndexOut, int* motorIndexOut,
                                                   hkReal* impulseOut, hkPoweredChainMotorInfo* motorInfos)
{
    const hkVector8* velocities = info->m_velocities + 1;
    int worstConstraint = -1;
    int worstMotor = -1;
    hkReal maxError = 0.0f;

    hkVector8 impulse, nextImpulse, nextImpulse2;
    // numbering
    nextImpulse.m_ang.z = 0.0f; nextImpulse.m_ang.y = 0.0f; nextImpulse.m_ang.x = 0.0f;
    impulse.m_lin(2) = 0.0f; impulse.m_lin(1) = 0.0f; impulse.m_lin(0) = 0.0f;
    nextImpulse.m_ang(2) = 0.0f; nextImpulse.m_ang(1) = 0.0f; nextImpulse.m_ang(0) = 0.0f;
    nextImpulse2.m_lin(2) = 0.0f; nextImpulse2.m_lin(1) = 0.0f; nextImpulse2.m_lin(0) = 0.0f;
    nextImpulse2.m_ang(2) = 0.0f; nextImpulse2.m_ang(1) = 0.0f; nextImpulse2.m_ang(0) = 0.0f;
    nextImpulse.setZero();
    const int numConstraints = info->m_numConstraints;
    {
        hkVector8 tmp;
        tmp.m_lin(1) = 0.0f; tmp.m_lin(2) = 0.0f;
        tmp.setMul6(info->m_matrices[numConstraints - 1].m_m2, nextImpulse);
        impulse.setSub8(velocities[numConstraints - 1], tmp);
        nameX(impulse.m_ang);
        SymbolNumbers<1>::reserve();
    }
    for (int i = numConstraints - 1; i >= 0; i--) {
        const int previous = i - 1;
        copy8(nextImpulse2, nextImpulse);
        copy8(nextImpulse, impulse);
        SymbolNumbers<23>::reserve();
        if (i >= 1) {
            hkVector8 tmp;
            tmp.m_lin(1) = 0.0f; tmp.m_lin(2) = 0.0f;
            tmp.setMul6(info->m_matrices[previous].m_m2, nextImpulse);
            impulse.setSub8(velocities[i - 1], tmp);
            nameX(impulse.m_ang);
            SymbolNumbers<16>::reserve();
        } else {
            impulse.setZero();
        }
        hkMatrix6 lower;
        if (i >= 1) {
            _hkMatrix6SetTranspose(lower, info->m_matrices[previous].m_m4);
        } else {
            setIdentity(lower);
        }
        hkVector8 velocity;
        velocity.m_lin(1) = 0.0f; velocity.m_lin(2) = 0.0f;
        SymbolNumbers<5>::reserve();
        nameLowerFirst(lower, impulse);
        velocity.setMul6(lower, impulse);
        SymbolNumbers<30>::reserve();
        {
            hkVector8 tmp;
            tmp.m_lin(1) = 0.0f; tmp.m_lin(2) = 0.0f;
            tmp.setMul6(info->m_matrices[previous + 1].m_m3, nextImpulse);
            nameAngular(velocity); nameAngular(tmp);
            velocity.add8(tmp);
            tmp.setMul6(info->m_matrices[previous + 1].m_m4, nextImpulse2);
            nameAngular(velocity); nameAngular(tmp);
            velocity.add8(tmp);
        }
        for (int j = 0; j < 3; j++) {
            const hkPoweredChainMotorInfo* motorInfo = &info->m_motorInfo[i];
            const int state = motorInfo->motorState(j);
            if (state == MOTOR_AT_LOWER_LIMIT || state == MOTOR_AT_UPPER_LIMIT) {
                const int* offsets = &info->m_accumulatorOffsets[i];
                const hkPoweredChainVelocityAccumulator* accA = (const hkPoweredChainVelocityAccumulator*)(info->m_accumulatorsBase + offsets[0]);
                const hkPoweredChainVelocityAccumulator* accB = (const hkPoweredChainVelocityAccumulator*)(info->m_accumulatorsBase + offsets[1]);
                const hkPoweredChainMotorParams* motor = motorInfo->m_motors;
                const hkReal tau = motor[j].m_tau;
                const hkPoweredChainAngularJacobian& jac = info->m_angularJacobians[i * 3 + j];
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
                deltaVel.mul4(motor[j].m_damping);
                sum.setAdd4(startVel, deltaVel);
                const hkReal target = tau * jac.m_angular[1].w - (sum.x + (sum.y + sum.z));
                const hkReal current = velocity.m_ang(j);
                if ((state == MOTOR_AT_LOWER_LIMIT && current <= target) || (state == MOTOR_AT_UPPER_LIMIT && current >= target)) {
                    const hkReal error = (hkReal)fabs(current - target);
                    if (error > maxError) {
                        maxError = error;
                        worstConstraint = i;
                        worstMotor = j;
                    }
                }
            }
        }
    }

    SymbolNumbers<340>::reserve();
    if (worstConstraint >= 0) {
        int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0, n8 = 0, n9 = 0;   // numbering
        info->m_motorInfo[worstConstraint].setMotorState(worstMotor, MOTOR_ENABLED);
        *constraintIndexOut = worstConstraint;
        *motorIndexOut = worstMotor;
    }
}
