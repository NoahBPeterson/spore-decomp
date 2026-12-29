// Havok 3.1's solver for a chain of ball and socket constraints (three linear rows per constraint).
// cl 13.10 (/vc71), x87. The version with one row per constraint is hkSolveStiffSpringChain (hkPoweredChainSolver.cpp).

#include "game/types.h"
#include "hkVector4.h"

// The solver's vectors are 16-byte aligned (retail aligns the frames of these functions for them).
struct __declspec(align(16)) hkAlignedVector4 : public hkVector4 {
    __forceinline hkAlignedVector4() {}
    __forceinline void setZero() { x = y = z = w = 0.0f; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    // all four products are taken before any component changes (retail's operand order depends on it)
    __forceinline void mul4(hkReal s)
    {
        const hkReal xs = x * s, ys = y * s, zs = z * s, ws = w * s;
        x = xs; y = ys; z = zs; w = ws;
    }
    __forceinline void add4(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; w = a.w + w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b)
    {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    // the x, y and z components only: w may hold something else
    __forceinline void setMul3(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; }
    __forceinline void mul3(const hkVector4& a) { x = x * a.x; y = y * a.y; z = z * a.z; }
    __forceinline void add3(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; }
    __forceinline void sub3(const hkVector4& a) { x = x - a.x; y = y - a.y; z = z - a.z; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    // this = m * v; the w component becomes zero
    __forceinline void setMul3(const struct hkAlignedMatrix3& m, const hkVector4& v);
};

struct hkAlignedMatrix3 {
    hkAlignedVector4 m_columns[3];
    __forceinline const hkReal& operator()(int row, int column) const { return m_columns[column](row); }
};

__forceinline void hkAlignedVector4::setMul3(const hkAlignedMatrix3& m, const hkVector4& v)
{
    hkAlignedVector4& out = *this;
    const hkReal v0 = v(0), v1 = v(1), v2 = v(2);
    out(0) = m(0, 0) * v0 + m(0, 1) * v1 + m(0, 2) * v2;
    out(1) = m(1, 0) * v0 + m(1, 1) * v1 + m(1, 2) * v2;
    out(2) = m(2, 0) * v0 + m(2, 1) * v1 + m(2, 2) * v2;
    w = 0.0f;
}

struct hkPoweredChainVelocityAccumulator {
    hkAlignedVector4 m_type;
    hkAlignedVector4 m_linearVel;           // +0x10
    hkAlignedVector4 m_angularVel;          // +0x20
    hkAlignedVector4 m_invMasses;           // +0x30
    hkAlignedVector4 m_scratchLinearVel;    // +0x40
    hkAlignedVector4 m_scratchAngularVel;   // +0x50: the angular velocity before the solver pass
};

// One linear row of a constraint: the direction acts on body A, its opposite on body B; m_linear.w is the right hand side.
struct hkPoweredChainLinearJacobian {
    hkAlignedVector4 m_linear;
    hkAlignedVector4 m_angular[2];
};

struct hkPoweredChainSolverParams {
    hkReal m_other[16];
    hkReal m_tauScale;                      // +0x40
};

// A chain's schema, as the solver reads it from the schema stream.
struct hkConstraintChainSchema {
    int m_type;
    int m_numConstraints;                   // +0x04
    hkReal m_tau;
    hkReal m_damping;
    int m_accumulatorOffsets[1];            // +0x10 (numConstraints + 1 entries)
};

// The LU decomposition of the chain's matrix: one row of 3x3 blocks.
struct hkBallSocketChainMatrixRow {
    hkAlignedMatrix3 m_lower;
    hkAlignedMatrix3 m_diagonalInverse;
    hkAlignedMatrix3 m_upper;
};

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

// adds a linear row's impulse to the velocities of both bodies and to the impulse the row has applied so far
static __forceinline void applyLinearRowImpulse(const hkReal& impulse, const hkPoweredChainLinearJacobian& jac,
                                                hkPoweredChainVelocityAccumulator& accA,
                                                hkPoweredChainVelocityAccumulator& accB, hkReal& appliedImpulse)
{
    hkAlignedVector4 angA, angB, linA, linB;
    angA.setMul4(impulse, accA.m_invMasses);
    angB.setMul4(impulse, accB.m_invMasses);
    linA.setMul3(angA.w, jac.m_linear);
    linB.setMul3(angB.w, jac.m_linear);
    accA.m_linearVel.add3(linA);
    accB.m_linearVel.sub3(linB);
    angA.mul3(jac.m_angular[0]);
    angB.mul3(jac.m_angular[1]);
    accA.m_angularVel.add3(angA);
    accB.m_angularVel.add3(angB);
    appliedImpulse += impulse;
}

// the velocities of one of the chain's bodies
static __forceinline hkPoweredChainVelocityAccumulator& getAccumulator(char* base, const int* offsets, int body)
{
    return *(hkPoweredChainVelocityAccumulator*)(base + offsets[body]);
}

static __forceinline void applyRowImpulse(const hkVector4& impulse, int row, const hkPoweredChainLinearJacobian* jac,
                                          hkPoweredChainVelocityAccumulator& accA,
                                          hkPoweredChainVelocityAccumulator& accB, hkReal* appliedImpulses)
{
    applyLinearRowImpulse(impulse(row), jac[row], accA, accB, appliedImpulses[row]);
}

// the impulses of a constraint's three rows
static __forceinline void applyConstraintImpulse(const hkVector4& impulse, const hkPoweredChainLinearJacobian* jac,
                                                 hkPoweredChainVelocityAccumulator& accA,
                                                 hkPoweredChainVelocityAccumulator& accB, hkReal* appliedImpulses)
{
    applyRowImpulse(impulse, 0, jac, accA, accB, appliedImpulses);
    applyRowImpulse(impulse, 1, jac, accA, accB, appliedImpulses);
    applyRowImpulse(impulse, 2, jac, accA, accB, appliedImpulses);
}

// The forward elimination: the right hand sides of the constraints, less what the constraint before them contributes.
static __forceinline void solveForward(const hkPoweredChainSolverParams* params, char* accumulatorsBase,
                                       const int* offsets, const hkConstraintChainSchema* schema, int numConstraints,
                                       const hkPoweredChainLinearJacobian* jacobians,
                                       const hkBallSocketChainMatrixRow* matrix, hkAlignedVector4* velocities)
{
    const hkReal& tau = schema->m_tau;
    const hkReal& damping = schema->m_damping;
    const int rowsPerConstraint = 3;
    for (int i = 0; i < numConstraints; i++) {
        const hkPoweredChainVelocityAccumulator& accA = getAccumulator(accumulatorsBase, offsets, i);
        const hkPoweredChainVelocityAccumulator& accB = getAccumulator(accumulatorsBase, offsets, i + 1);
        const hkAlignedVector4& previous = velocities[i - 1];
        hkAlignedVector4 rhs;
        rhs(0) = calculateLinearRowVelocity(params, accA, accB, jacobians[0], tau, damping);
        rhs(1) = calculateLinearRowVelocity(params, accA, accB, jacobians[1], tau, damping);
        rhs(2) = calculateLinearRowVelocity(params, accA, accB, jacobians[2], tau, damping);

        hkAlignedVector4 v;
        v.setMul3(matrix[i].m_lower, previous);
        v.setSub4(rhs, v);
        velocities[i].setMul3(matrix[i].m_diagonalInverse, v);
        jacobians += rowsPerConstraint;
    }
}

// The back substitution; each constraint's impulse is applied as soon as it is known.
static __forceinline void solveBackward(char* accumulatorsBase, const int* offsets, int numConstraints,
                                        const hkPoweredChainLinearJacobian* jacobians,
                                        const hkBallSocketChainMatrixRow* matrix, const hkAlignedVector4* velocities,
                                        hkReal* impulses)
{
    const int rowsPerConstraint = 3;
    hkAlignedVector4 impulse;
    impulse.setZero();
    for (int i = numConstraints - 1; i >= 0; --i) {
        const int row = i * rowsPerConstraint;
        hkPoweredChainVelocityAccumulator& accA = getAccumulator(accumulatorsBase, offsets, i);
        hkPoweredChainVelocityAccumulator& accB = getAccumulator(accumulatorsBase, offsets, i + 1);
        hkAlignedVector4 v;
        v.setMul3(matrix[i].m_upper, impulse);
        impulse.setSub4(velocities[i], v);
        applyConstraintImpulse(impulse, &jacobians[row], accA, accB, &impulses[row]);
    }
}

// @ 0x010b2890
// Solves the block tridiagonal system of a chain of ball and socket joints: the buffer holds the rows' Jacobians, the
// LU decomposition of the chain's matrix and room for the intermediate velocities (numConstraints + 1).
extern "C" void hkSolveBallSocketChain(const hkPoweredChainSolverParams* params, char* accumulatorsBase,
                                       const hkConstraintChainSchema* schema, char* buffer, hkReal* impulses)
{
    const int numConstraints = schema->m_numConstraints;
    const int* offsets = schema->m_accumulatorOffsets;
    const hkPoweredChainLinearJacobian* jacobians = (const hkPoweredChainLinearJacobian*)buffer;
    const hkBallSocketChainMatrixRow* matrix = (const hkBallSocketChainMatrixRow*)(
        buffer + schema->m_numConstraints * (3 * (int)sizeof(hkPoweredChainLinearJacobian)));
    hkAlignedVector4* velocities = (hkAlignedVector4*)(
        buffer + schema->m_numConstraints
            * (3 * (int)sizeof(hkPoweredChainLinearJacobian) + (int)sizeof(hkBallSocketChainMatrixRow)));
    velocities++;
    velocities[-1].setZero();

    solveForward(params, accumulatorsBase, offsets, schema, numConstraints, jacobians, matrix, velocities);
    solveBackward(accumulatorsBase, offsets, numConstraints, jacobians, matrix, velocities, impulses);
}
