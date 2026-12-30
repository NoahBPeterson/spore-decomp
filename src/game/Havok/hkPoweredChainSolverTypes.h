// hkPoweredChainSolverTypes -- hand-written (not generated): what the powered chain solver (hkSolvePoweredChain.cpp) and its
// passes (hkPoweredChainSolver.cpp) share.
#ifndef GAME_HAVOK_HKPOWEREDCHAINSOLVERTYPES_H
#define GAME_HAVOK_HKPOWEREDCHAINSOLVERTYPES_H

#include "game/types.h"
#include "hkVector4.h"
#include "hkPoweredChain.h"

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
    __forceinline void add3(const hkVector4& a)
    {
        (*this)(0) = a(0) + (*this)(0);
        (*this)(1) = a(1) + (*this)(1);
        (*this)(2) = a(2) + (*this)(2);
    }
    __forceinline void sub3(const hkVector4& a)
    {
        (*this)(0) = (*this)(0) - a(0);
        (*this)(1) = (*this)(1) - a(1);
        (*this)(2) = (*this)(2) - a(2);
    }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    // this = rotation * v; the w component becomes zero
    __forceinline void setMul3(const struct hkAlignedMatrix3& rotation, const hkVector4& v);
};

struct hkAlignedMatrix3 {
    hkAlignedVector4 m_columns[3];
    __forceinline const hkReal& operator()(int row, int column) const { return m_columns[column](row); }
};

__forceinline void hkAlignedVector4::setMul3(const hkAlignedMatrix3& rotation, const hkVector4& v)
{
    const hkReal v0 = v(0), v1 = v(1), v2 = v(2);
    (*this)(0) = rotation(0, 0) * v0 + rotation(0, 1) * v1 + rotation(0, 2) * v2;
    (*this)(1) = rotation(1, 0) * v0 + rotation(1, 1) * v1 + rotation(1, 2) * v2;
    (*this)(2) = rotation(2, 0) * v0 + rotation(2, 1) * v1 + rotation(2, 2) * v2;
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

// One linear row of a constraint: the direction acts on body A, its opposite on body B; m_linear.w is the right hand side.
struct hkPoweredChainLinearJacobian {
    hkAlignedVector4 m_linear;
    hkAlignedVector4 m_angular[2];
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
enum hkPoweredChainMotorState { MOTOR_ENABLED = 0, MOTOR_AT_UPPER_LIMIT = 1, MOTOR_OFF = 2, MOTOR_AT_LOWER_LIMIT = 3 };

struct hkPoweredChainMotorInfo {            // 0x4c bytes
    uint8_t m_motorStates;
    hkPoweredChainMotorParams m_motors[3];

    __forceinline uint8_t motorState(int motor) const
    {
        return (uint8_t)((m_motorStates >> (uint8_t)(motor * 2)) & 3);
    }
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
    const hkPoweredChainLinearJacobian* m_linearJacobians;  // +0x10 (3 rows per constraint)
    const hkPoweredChainAngularJacobian* m_angularJacobians;    // +0x14 (3 rows per constraint)
    const int* m_accumulatorOffsets;                        // +0x18 (numConstraints + 1 entries)
    const char* m_accumulatorsBase;                         // +0x1c
    const hkPoweredChainConstraintMatrices* m_matrices;     // +0x20
    hkPoweredChainMotorInfo* m_motorInfo;                   // +0x24
    hkVector8* m_velocities;                                // +0x28 (numConstraints + 1 entries)
    hkVector8* m_rhs;                                       // +0x2c

    __forceinline const hkPoweredChainVelocityAccumulator& accumulator(int body) const
    {
        return *(const hkPoweredChainVelocityAccumulator*)(m_accumulatorsBase + m_accumulatorOffsets[body]);
    }
};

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

#endif  // GAME_HAVOK_HKPOWEREDCHAINSOLVERTYPES_H
