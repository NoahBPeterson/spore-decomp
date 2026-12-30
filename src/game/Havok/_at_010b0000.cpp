// src/game/Havok/_at_010b0000.cpp -- migrated from slice(s) s010b48b0, s010b3b20, s010b2890, s010b17a0, s010b0b50 by tools/migrate/rewrite.py
// Object file: Havok/_at_010b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include <math.h>
#include "hkPoweredChain.h"

// ---- items of slice s010b0b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define HK_FORCE_INLINE __forceinline
typedef float hkReal;
typedef unsigned char hkUint8;
class hkBool_s010b_0b50 { public:
    char m_bool;
};
class hkMatrix3_s010b_0b50 {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    HK_FORCE_INLINE hkReal& operator()(int row, int col) { return (&m_col0)[col](row); }
    HK_FORCE_INLINE const hkReal& operator()(int row, int col) const { return (&m_col0)[col](row); }
    HK_FORCE_INLINE void setZero() {
        hkVector4 zero; zero.setZero4();
        m_col0 = zero;
        m_col1 = zero;
        m_col2 = zero;
    }
    // Transpose of the 3x3 part; the w components of the columns become zero.
    HK_FORCE_INLINE void setTranspose(const hkMatrix3_s010b_0b50& s) {
        (*this)(0, 0) = s(0, 0);
        (*this)(1, 1) = s(1, 1);
        (*this)(2, 2) = s(2, 2);
        m_col0.w = 0;
        m_col1.w = 0;
        m_col2.w = 0;
        (*this)(1, 0) = s(0, 1);
        (*this)(0, 1) = s(1, 0);
        (*this)(2, 0) = s(0, 2);
        (*this)(0, 2) = s(2, 0);
        (*this)(2, 1) = s(1, 2);
        (*this)(1, 2) = s(2, 1);
    }
};
class hkMatrix6 {
public:
    hkMatrix3_s010b_0b50 m_m[2][2];   // [row][column]
    HK_FORCE_INLINE void setZero() {
        m_m[0][0].setZero();
        m_m[0][1].setZero();
        m_m[1][0].setZero();
        m_m[1][1].setZero();
    }
};
class hkVelocityAccumulator { public:
    hkVector4 m_pad00[3];
    hkVector4 m_invMasses;          // +0x30: inverse inertia (xyz), inverse mass (w)
};
struct hkp1Lin2AngJacobian {
    hkVector4 m_linear0;            // +0x00
    hkVector4 m_angular[2];         // +0x10, +0x20
};
struct hkp2AngJacobian {
    hkVector4 m_angular[2];         // +0x00, +0x10
};
struct hkPoweredChainConstraintMatrices {
    hkMatrix6 m_m0;
    hkMatrix6 m_m1;
    hkMatrix6 m_m2;
    hkMatrix6 m_m3;     // +0x240: J_i M^-1 J_i^T (+ CFM)
    hkMatrix6 m_m4;     // +0x300: J_i M^-1 J_(i+1)^T
};
struct hkPoweredChainMotorInfo {    // 0x4c bytes
    hkUint8 m_motorStates;
    hkUint8 m_pad[0x4b];
};
struct hkPoweredChainCfm {
    hkReal m_cfmLinAdd;
    hkReal m_cfmLinMul;
    hkReal m_cfmAngAdd;
    hkReal m_cfmAngMul;
};
extern "C" void hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(
    hkBool_s010b_0b50 notLastRow, hkPoweredChainConstraintMatrices* matrices, hkPoweredChainMotorInfo* motorInfo,
    hkMatrix6* prevOffDiagonal, hkMatrix6** prevOffDiagonalPtr);
static HK_FORCE_INLINE hkReal angularDot(const hkVector4& a, const hkVector4& b, const hkVector4& invMasses)
{
    hkReal pz = a.z * b.z;
    hkReal px = (a.x * b.x) * invMasses.x;
    return ((pz * invMasses.z) + (a.y * b.y) * invMasses.y) + px;
}
static HK_FORCE_INLINE hkReal angularDot2(const hkVector4& aA, const hkVector4& bA, const hkVector4& aB,
                                          const hkVector4& bB, const hkVector4& invA, const hkVector4& invB)
{
    hkReal pAz = aA.z * bA.z;
    hkReal pBx = aB.x * bB.x;
    hkReal pBy = aB.y * bB.y;
    hkReal pBz = aB.z * bB.z;
    hkReal qAx = (aA.x * bA.x) * invA.x;
    hkReal qBz = pBz * invB.z;
    hkReal sx = pBx * invB.x + qAx;
    hkReal sy = pBy * invB.y + (aA.y * bA.y) * invA.y;
    return ((qBz + pAz * invA.z) + sy) + sx;
}
static HK_FORCE_INLINE hkReal linearDot2(const hkp1Lin2AngJacobian& a, const hkp1Lin2AngJacobian& b,
                                         const hkVector4& invA, const hkVector4& invB)
{
    hkReal lz = a.m_linear0.z * b.m_linear0.z;
    hkReal pAx = a.m_angular[0].x * b.m_angular[0].x;
    hkReal pAy = a.m_angular[0].y * b.m_angular[0].y;
    hkReal pAz = a.m_angular[0].z * b.m_angular[0].z;
    hkReal pBx = a.m_angular[1].x * b.m_angular[1].x;
    hkReal pBy = a.m_angular[1].y * b.m_angular[1].y;
    hkReal pBz = a.m_angular[1].z * b.m_angular[1].z;
    hkReal wA = invA.w;
    hkReal wB = invB.w;
    hkReal lAx = wA * (a.m_linear0.x * b.m_linear0.x);
    hkReal lAy = wA * (a.m_linear0.y * b.m_linear0.y);
    hkReal lAz = wA * lz;
    hkReal lBx = wB * (a.m_linear0.x * b.m_linear0.x);
    pAx = pAx * invA.x; pAy = pAy * invA.y; pAz = pAz * invA.z;
    pBx = pBx * invB.x; pBy = pBy * invB.y; pBz = pBz * invB.z;
    hkReal sx = lBx + lAx;
    hkReal sy = (a.m_linear0.y * b.m_linear0.y) * wB + lAy;
    hkReal az = pBz + pAz;
    sx = sx + (pBx + pAx);
    sy = sy + (pBy + pAy);
    return (((lz * wB + lAz) + az) + sy) + sx;
}
static HK_FORCE_INLINE hkReal linearCoupling(const hkp1Lin2AngJacobian& a, const hkp1Lin2AngJacobian& b,
                                             const hkVector4& inv)
{
    hkReal lz = a.m_linear0.z * b.m_linear0.z;
    hkReal px = a.m_angular[1].x * b.m_angular[0].x;
    hkReal py = a.m_angular[1].y * b.m_angular[0].y;
    hkReal pz = a.m_angular[1].z * b.m_angular[0].z;
    hkReal w = inv.w;
    hkReal tx = w * (a.m_linear0.x * b.m_linear0.x);
    pz = pz * inv.z;
    hkReal sx = px * inv.x - tx;
    hkReal sy = py * inv.y - (a.m_linear0.y * b.m_linear0.y) * w;
    return ((pz - lz * w) + sy) + sx;
}
// ---- items of slice s010b0b50 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(
    hkBool_s010b_0b50 notLastRow, hkPoweredChainConstraintMatrices* matrices, hkPoweredChainMotorInfo* motorInfo,
    hkMatrix6* prevOffDiagonal, hkMatrix6** prevOffDiagonalPtr);

// ---- items of slice s010b17a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
struct hkJacobianElement {
    hkUint32 m_raw[0x40 / 4];
};
struct hkPoweredChainMotorInfo_s010b_17a0 {    // 0x4c bytes
    hkUint32 m_raw[0x4c / 4];
};
struct hkPoweredChainBuildJacobianSpec {
    int m_numConstraints;            // +0x00
    float m_field04;                 // +0x04
    float m_field08;                 // +0x08
    hkUint32 m_field0c;              // +0x0c  (linJacs base = &m_field0c)
    hkUint32 m_pad10[3];             // +0x10..0x1b
    hkUint32* m_elementSource;       // +0x1c
    void* m_cfm;                     // +0x20
    hkPoweredChainMotorInfo_s010b_17a0* m_motorInfos;  // +0x24
    hkUint32 m_field28;              // +0x28
    hkUint32 m_field2c;              // +0x2c
    const char* m_accumulatorBase;   // +0x30
};
struct hkPoweredChainCacheHeader {
    hkUint32 m_sizeAndType;          // +0x00
    hkUint32 m_field04;              // +0x04
    hkUint32 m_numConstraints;       // +0x08
    hkUint32 m_field0c;              // +0x0c
    float    m_f10;                  // +0x10
    float    m_f14;                  // +0x14
    // element data follows at +0x18
};
extern "C" void hkPoweredChain_BuildConstraintMatrixAndLuDecomposition_s010b_17a0(int numConstraints, const void* linJacs, void* motorInfos, const void* accumulatorOffsets, const void* angJacs, void* matrices, const void* cfm, const void* accumulatorsBase, int stride);  // 0x010b0b50
// ---- items of slice s010b17a0 end

// ---- items of slice s010b48b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hkSolverInfo_s010b_48b0
{
    float m_one;                                  // +0x00
    float m_tau;                                  // +0x04
    float m_damping;                              // +0x08
    float m_frictionTau;                          // +0x0c
    hkVector4 m_globalAccelerationPerSubStep;     // +0x10
    hkVector4 m_globalAccelerationPerStep;        // +0x20
    hkVector4 m_integrateVelocityFactor;          // +0x30
    hkVector4 m_invIntegrateVelocityFactor;       // +0x40
    char m_rest[0x140 - 0x50];
};
class hkVelocityAccumulator_s010b_48b0
{ public:
    uint8_t m_type;                               // +0x00
    char m_pad01[0xf];
    hkVector4 m_linearVel;                        // +0x10
    hkVector4 m_angularVel;                       // +0x20
    hkVector4 m_invMasses;                        // +0x30  xyz: inverse inertia (core space), w: inverse mass
    hkVector4 m_sumLinearVel;                     // +0x40  scratch0
    hkVector4 m_sumAngularVel;                    // +0x50  scratch1
    char m_scratch23[0x20];                       // +0x60
};
struct hkJacobianElement;
struct hk1Lin2AngJacobian
{
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    hkJacobianElement* next(int n);               // 0x010aa040 (out of line)
};
struct hk2AngJacobian
{
    hkVector4 m_angular[2];
};
struct hk2Lin2AngJacobian
{
    hkVector4 m_linear[2];
    hkVector4 m_angular[2];
    hkJacobianElement* next(int n);               // 0x010b1d00 (out of line)
};
struct hkJacobianSchema                           // common 4-byte head of every schema
{
    int8_t m_type;                                // +0 (read with movsx)
    uint8_t m_pad1;
    uint16_t m_size;                              // +2 byte size, for the variable-size schemas
};
struct hkJacobianHeaderSchema : hkJacobianSchema  // type 1, 0x18 bytes
{
    int m_jacobianOffset;                         // +0x04 into the jacobian-element buffer
    int m_bodyAOffset;                            // +0x08 into the accumulator buffer
    int m_bodyBOffset;                            // +0x0c
    char m_pad10[8];
};
struct hkJacobianPairContactSchema : hkJacobianSchema    // type 5, 8 bytes
{
    float m_coupling;                             // +0x04 off-diagonal of the 2x2 inverse mass matrix
};
struct hkJacobianMotorSchema : hkJacobianSchema   // types 6/7, 0x1c bytes
{
    float m_maxImpulse;                           // +0x04
    float m_minImpulse;                           // +0x08
    float m_velocity;                             // +0x0c added to the jacobian rhs every pass
    float m_tau;                                  // +0x10
    float m_damping;                              // +0x14
    float m_impulseRatio;                         // +0x18 written when the impulse is clamped
};
struct hkJacobianFrictionSchema : hkJacobianSchema       // types 8/0xb, 0xc bytes
{
    float m_maxFrictionImpulse;                   // +0x04
    float m_frictionRatio;                        // +0x08 written when the impulse is clamped
};
struct hkJacobian2dFrictionSchema : hkJacobianSchema     // type 9 (0x18 bytes) / 10 (0x1c bytes)
{
    float m_unused04;                             // +0x04
    float m_coupling;                             // +0x08 off-diagonal of the 2x2 inverse mass matrix
    float m_maxFrictionImpulse;                   // +0x0c
    float m_frictionRatio;                        // +0x10 written when the impulse is clamped
    float m_unused14;                             // +0x14
    float m_angularFrictionFactor;                // +0x18 (type 10 only)
};
struct hkJacobianAngularLimitSchema : hkJacobianSchema   // type 0xc, 0x10 bytes
{
    float m_maxRhs;                               // +0x04
    float m_minRhs;                               // +0x08
    float m_tau;                                  // +0x0c
};
struct hkJacobianLinearLimitSchema : hkJacobianSchema    // type 0xd, 0xc bytes
{
    float m_maxRhs;                               // +0x04
    float m_minRhs;                               // +0x08
};
struct hkJacobianUserTauSchema : hkJacobianSchema // types 0x10 / 0x13, 0xc bytes
{
    float m_tau;                                  // +0x04
    float m_damping;                              // +0x08
};
struct hkJacobianStiffSpringChainSchema_s010b_48b0 : hkJacobianSchema
{
    int m_numConstraints;                         // +0x04 (one temp each)
    hkJacobianElement* getEnd(hkJacobianElement* j);     // 0x010b1d10
};
struct hkJacobianBallSocketChainSchema_s010b_48b0 : hkJacobianSchema
{
    int m_numConstraints;                         // +0x04 (three temps each)
    hkJacobianElement* getEnd(hkJacobianElement* j);     // 0x010b1d30
};
struct hkJacobianPoweredChainSchema_s010b_48b0 : hkJacobianSchema
{
    int m_pad04;
    int m_numConstraints;                         // +0x08 (six temps each)
    hkJacobianElement* getEnd(hkJacobianElement* j);     // 0x010b1d50
};
enum
{
    SCHEMA_END = 0, SCHEMA_HEADER = 1, SCHEMA_GOTO = 3,
    SCHEMA_SINGLE_CONTACT = 4, SCHEMA_PAIR_CONTACT = 5,
    SCHEMA_ANGULAR_MOTOR = 6, SCHEMA_LINEAR_MOTOR = 7, SCHEMA_LINEAR_FRICTION = 8,
    SCHEMA_2D_FRICTION = 9, SCHEMA_3D_FRICTION = 10,
    SCHEMA_ANGULAR_FRICTION = 0xb, SCHEMA_ANGULAR_LIMIT = 0xc, SCHEMA_LINEAR_LIMIT = 0xd,
    SCHEMA_ANGULAR_BILATERAL = 0xe, SCHEMA_LINEAR_BILATERAL = 0xf,
    SCHEMA_LINEAR_BILATERAL_USER_TAU = 0x10, SCHEMA_SET_MASS = 0x11, SCHEMA_ADD_VELOCITY = 0x12,
    SCHEMA_SET_TAU_AND_DAMPING = 0x13, SCHEMA_RESTORE_TAU_AND_DAMPING = 0x14, SCHEMA_PULLEY = 0x15,
    SCHEMA_STIFF_SPRING_CHAIN = 0x17, SCHEMA_BALL_SOCKET_CHAIN = 0x18, SCHEMA_POWERED_CHAIN = 0x19
};
extern "C" void hkSolveStiffSpringChain(hkSolverInfo_s010b_48b0& info, char* accumulators, hkJacobianStiffSpringChainSchema_s010b_48b0* schema,
                                        hkJacobianElement* jac, float* temp);   // 0x010b22a0
extern "C" void hkSolveBallSocketChain(hkSolverInfo_s010b_48b0& info, char* accumulators, hkJacobianBallSocketChainSchema_s010b_48b0* schema,
                                       hkJacobianElement* jac, float* temp);    // 0x010b2890
extern "C" void hkSolvePoweredChain(hkSolverInfo_s010b_48b0& info, char* accumulators, hkJacobianPoweredChainSchema_s010b_48b0* schema,
                                    hkJacobianElement* jac, float* temp);       // 0x010b3b20
static inline float getVelocity(const hk1Lin2AngJacobian& j, const hkVelocityAccumulator_s010b_48b0& a, const hkVelocityAccumulator_s010b_48b0& b)
{
    return ((a.m_linearVel.x - b.m_linearVel.x) * j.m_linear0.x + a.m_angularVel.x * j.m_angular[0].x + b.m_angularVel.x * j.m_angular[1].x)
         + ((a.m_linearVel.y - b.m_linearVel.y) * j.m_linear0.y + a.m_angularVel.y * j.m_angular[0].y + b.m_angularVel.y * j.m_angular[1].y)
         + ((a.m_linearVel.z - b.m_linearVel.z) * j.m_linear0.z + a.m_angularVel.z * j.m_angular[0].z + b.m_angularVel.z * j.m_angular[1].z);
}
static inline float getAngularVelocity(const hk2AngJacobian& j, const hkVelocityAccumulator_s010b_48b0& a, const hkVelocityAccumulator_s010b_48b0& b)
{
    return (a.m_angularVel.x * j.m_angular[0].x + b.m_angularVel.x * j.m_angular[1].x)
         + (a.m_angularVel.y * j.m_angular[0].y + b.m_angularVel.y * j.m_angular[1].y)
         + (a.m_angularVel.z * j.m_angular[0].z + b.m_angularVel.z * j.m_angular[1].z);
}
static inline float getVelocity(const hk2Lin2AngJacobian& j, const hkVelocityAccumulator_s010b_48b0& a, const hkVelocityAccumulator_s010b_48b0& b)
{
    return ((a.m_linearVel.x * j.m_linear[0].x - b.m_linearVel.x * j.m_linear[1].x) + (a.m_angularVel.x * j.m_angular[0].x + b.m_angularVel.x * j.m_angular[1].x))
         + ((a.m_linearVel.y * j.m_linear[0].y - b.m_linearVel.y * j.m_linear[1].y) + (a.m_angularVel.y * j.m_angular[0].y + b.m_angularVel.y * j.m_angular[1].y))
         + ((a.m_linearVel.z * j.m_linear[0].z - b.m_linearVel.z * j.m_linear[1].z) + (a.m_angularVel.z * j.m_angular[0].z + b.m_angularVel.z * j.m_angular[1].z));
}
static inline float getUserTauVelocity(const hk1Lin2AngJacobian& j, const hkVelocityAccumulator_s010b_48b0& a, const hkVelocityAccumulator_s010b_48b0& b,
                                       float tauFactor, float dampFactor)
{
    const float sx = (a.m_sumLinearVel.x - b.m_sumLinearVel.x) * j.m_linear0.x + a.m_sumAngularVel.x * j.m_angular[0].x + b.m_sumAngularVel.x * j.m_angular[1].x;
    const float sy = (a.m_sumLinearVel.y - b.m_sumLinearVel.y) * j.m_linear0.y + a.m_sumAngularVel.y * j.m_angular[0].y + b.m_sumAngularVel.y * j.m_angular[1].y;
    const float sz = (a.m_sumLinearVel.z - b.m_sumLinearVel.z) * j.m_linear0.z + a.m_sumAngularVel.z * j.m_angular[0].z + b.m_sumAngularVel.z * j.m_angular[1].z;
    const float dx = ((a.m_linearVel.x - a.m_sumLinearVel.x) - (b.m_linearVel.x - b.m_sumLinearVel.x)) * j.m_linear0.x
                   + (a.m_angularVel.x - a.m_sumAngularVel.x) * j.m_angular[0].x + (b.m_angularVel.x - b.m_sumAngularVel.x) * j.m_angular[1].x;
    const float dy = ((a.m_linearVel.y - a.m_sumLinearVel.y) - (b.m_linearVel.y - b.m_sumLinearVel.y)) * j.m_linear0.y
                   + (a.m_angularVel.y - a.m_sumAngularVel.y) * j.m_angular[0].y + (b.m_angularVel.y - b.m_sumAngularVel.y) * j.m_angular[1].y;
    const float dz = ((a.m_linearVel.z - a.m_sumLinearVel.z) - (b.m_linearVel.z - b.m_sumLinearVel.z)) * j.m_linear0.z
                   + (a.m_angularVel.z - a.m_sumAngularVel.z) * j.m_angular[0].z + (b.m_angularVel.z - b.m_sumAngularVel.z) * j.m_angular[1].z;
    return (sx * tauFactor + dx * dampFactor) + (sy * tauFactor + dy * dampFactor) + (sz * tauFactor + dz * dampFactor);
}
static inline float getUserTauAngularVelocity(const hk2AngJacobian& j, const hkVelocityAccumulator_s010b_48b0& a, const hkVelocityAccumulator_s010b_48b0& b,
                                              float tauFactor, float dampFactor)
{
    const float sx = a.m_sumAngularVel.x * j.m_angular[0].x + b.m_sumAngularVel.x * j.m_angular[1].x;
    const float sy = a.m_sumAngularVel.y * j.m_angular[0].y + b.m_sumAngularVel.y * j.m_angular[1].y;
    const float sz = a.m_sumAngularVel.z * j.m_angular[0].z + b.m_sumAngularVel.z * j.m_angular[1].z;
    const float dx = (a.m_angularVel.x - a.m_sumAngularVel.x) * j.m_angular[0].x + (b.m_angularVel.x - b.m_sumAngularVel.x) * j.m_angular[1].x;
    const float dy = (a.m_angularVel.y - a.m_sumAngularVel.y) * j.m_angular[0].y + (b.m_angularVel.y - b.m_sumAngularVel.y) * j.m_angular[1].y;
    const float dz = (a.m_angularVel.z - a.m_sumAngularVel.z) * j.m_angular[0].z + (b.m_angularVel.z - b.m_sumAngularVel.z) * j.m_angular[1].z;
    return (sx * tauFactor + dx * dampFactor) + (sy * tauFactor + dy * dampFactor) + (sz * tauFactor + dz * dampFactor);
}
static inline void applyImpulse(const hk1Lin2AngJacobian& j, hkVelocityAccumulator_s010b_48b0& a, hkVelocityAccumulator_s010b_48b0& b, float impulse)
{
    const float dax = impulse * a.m_invMasses.w * j.m_linear0.x;
    const float day = impulse * a.m_invMasses.w * j.m_linear0.y;
    const float daz = impulse * a.m_invMasses.w * j.m_linear0.z;
    const float dbx = impulse * b.m_invMasses.w * j.m_linear0.x;
    const float dby = impulse * b.m_invMasses.w * j.m_linear0.y;
    const float dbz = impulse * b.m_invMasses.w * j.m_linear0.z;
    const float wax = impulse * a.m_invMasses.x * j.m_angular[0].x;
    const float way = impulse * a.m_invMasses.y * j.m_angular[0].y;
    const float waz = impulse * a.m_invMasses.z * j.m_angular[0].z;
    const float wbx = impulse * b.m_invMasses.x * j.m_angular[1].x;
    const float wby = impulse * b.m_invMasses.y * j.m_angular[1].y;
    const float wbz = impulse * b.m_invMasses.z * j.m_angular[1].z;
    a.m_linearVel.x += dax;
    a.m_linearVel.y += day;
    a.m_linearVel.z += daz;
    b.m_linearVel.x -= dbx;
    b.m_linearVel.y -= dby;
    b.m_linearVel.z -= dbz;
    a.m_angularVel.x += wax;
    a.m_angularVel.y += way;
    a.m_angularVel.z += waz;
    b.m_angularVel.x += wbx;
    b.m_angularVel.y += wby;
    b.m_angularVel.z += wbz;
}
static inline void applyImpulseL(const hk1Lin2AngJacobian& j, hkVelocityAccumulator_s010b_48b0& a, hkVelocityAccumulator_s010b_48b0& b,
                                 float d, float invJacDiag)
{
    const float dax = d * invJacDiag * a.m_invMasses.w * j.m_linear0.x;
    const float day = d * invJacDiag * a.m_invMasses.w * j.m_linear0.y;
    const float daz = d * invJacDiag * a.m_invMasses.w * j.m_linear0.z;
    const float dbx = d * invJacDiag * b.m_invMasses.w * j.m_linear0.x;
    const float dby = d * invJacDiag * b.m_invMasses.w * j.m_linear0.y;
    const float dbz = d * invJacDiag * b.m_invMasses.w * j.m_linear0.z;
    const float wax = d * invJacDiag * a.m_invMasses.x * j.m_angular[0].x;
    const float way = d * invJacDiag * a.m_invMasses.y * j.m_angular[0].y;
    const float waz = d * invJacDiag * a.m_invMasses.z * j.m_angular[0].z;
    const float wbx = d * invJacDiag * b.m_invMasses.x * j.m_angular[1].x;
    const float wby = d * invJacDiag * b.m_invMasses.y * j.m_angular[1].y;
    const float wbz = d * invJacDiag * b.m_invMasses.z * j.m_angular[1].z;
    a.m_linearVel.x += dax;
    a.m_linearVel.y += day;
    a.m_linearVel.z += daz;
    b.m_linearVel.x -= dbx;
    b.m_linearVel.y -= dby;
    b.m_linearVel.z -= dbz;
    a.m_angularVel.x += wax;
    a.m_angularVel.y += way;
    a.m_angularVel.z += waz;
    b.m_angularVel.x += wbx;
    b.m_angularVel.y += wby;
    b.m_angularVel.z += wbz;
}
static inline void applyAngularImpulse_s010b_48b0(const hk2AngJacobian& j, hkVelocityAccumulator_s010b_48b0& a, hkVelocityAccumulator_s010b_48b0& b, float impulse)
{
    const float wax = impulse * a.m_invMasses.x * j.m_angular[0].x;
    const float way = impulse * a.m_invMasses.y * j.m_angular[0].y;
    const float waz = impulse * a.m_invMasses.z * j.m_angular[0].z;
    const float wbx = impulse * b.m_invMasses.x * j.m_angular[1].x;
    const float wby = impulse * b.m_invMasses.y * j.m_angular[1].y;
    const float wbz = impulse * b.m_invMasses.z * j.m_angular[1].z;
    a.m_angularVel.x += wax;
    a.m_angularVel.y += way;
    a.m_angularVel.z += waz;
    b.m_angularVel.x += wbx;
    b.m_angularVel.y += wby;
    b.m_angularVel.z += wbz;
}
static inline void applyImpulse(const hk2Lin2AngJacobian& j, hkVelocityAccumulator_s010b_48b0& a, hkVelocityAccumulator_s010b_48b0& b, float impulse)
{
    const float dax = impulse * a.m_invMasses.w * j.m_linear[0].x;
    const float day = impulse * a.m_invMasses.w * j.m_linear[0].y;
    const float daz = impulse * a.m_invMasses.w * j.m_linear[0].z;
    const float dbx = impulse * b.m_invMasses.w * j.m_linear[1].x;
    const float dby = impulse * b.m_invMasses.w * j.m_linear[1].y;
    const float dbz = impulse * b.m_invMasses.w * j.m_linear[1].z;
    const float wax = impulse * a.m_invMasses.x * j.m_angular[0].x;
    const float way = impulse * a.m_invMasses.y * j.m_angular[0].y;
    const float waz = impulse * a.m_invMasses.z * j.m_angular[0].z;
    const float wbx = impulse * b.m_invMasses.x * j.m_angular[1].x;
    const float wby = impulse * b.m_invMasses.y * j.m_angular[1].y;
    const float wbz = impulse * b.m_invMasses.z * j.m_angular[1].z;
    a.m_linearVel.x += dax;
    a.m_linearVel.y += day;
    a.m_linearVel.z += daz;
    b.m_linearVel.x -= dbx;
    b.m_linearVel.y -= dby;
    b.m_linearVel.z -= dbz;
    a.m_angularVel.x += wax;
    a.m_angularVel.y += way;
    a.m_angularVel.z += waz;
    b.m_angularVel.x += wbx;
    b.m_angularVel.y += wby;
    b.m_angularVel.z += wbz;
}
static inline void solvePairContact(const hkJacobianPairContactSchema& s, const hk1Lin2AngJacobian* j,
                                    hkVelocityAccumulator_s010b_48b0& a, hkVelocityAccumulator_s010b_48b0& b, float* temp)
{
    const float v0 = j[0].m_linear0.w - getVelocity(j[0], a, b);
    const float v1 = j[1].m_linear0.w - getVelocity(j[1], a, b);
    const float i0 = v1 * s.m_coupling + v0 * j[0].m_angular[1].w;
    const float i1 = v0 * s.m_coupling + v1 * j[1].m_angular[1].w;
    if (i0 > 0.0f)                                // NaN takes the else side
    {
        if (i1 > 0.0f)
        {
            applyImpulse(j[0], a, b, i0);
            temp[0] += i0;
            applyImpulse(j[1], a, b, i1);
            temp[1] += i1;
            return;
        }
    }
    else
    {
        const float s1 = v1 * j[1].m_angular[0].w;
        if (!(s1 <= 0.0f))                        // NaN applies (jp)
        {
            applyImpulse(j[1], a, b, s1);
            temp[1] += s1;
            return;
        }
    }
    const float s0 = v0 * j[0].m_angular[0].w;
    if (s0 > 0.0f)
    {
        applyImpulse(j[0], a, b, s0);
        temp[0] += s0;
    }
}
static inline float clampFriction(float impulse, float maxImpulse, float& ratioOut)
{
    const float absImpulse = (float)fabs(impulse);
    if (absImpulse > maxImpulse)
    {
        const float ratio = maxImpulse / absImpulse;
        impulse = impulse * ratio;
        ratioOut = ratio;
    }
    return impulse;
}
static inline float clampMotor(float impulse, hkJacobianMotorSchema& s)
{
    if (impulse > s.m_maxImpulse)
    {
        s.m_impulseRatio = s.m_maxImpulse / impulse;
        impulse = s.m_maxImpulse;
    }
    else if (impulse < s.m_minImpulse)
    {
        s.m_impulseRatio = s.m_minImpulse / impulse;
        impulse = s.m_minImpulse;
    }
    return impulse;
}
// ---- items of slice s010b48b0 end

// @ 0x010b0b50
extern "C" void hkPoweredChain_BuildConstraintMatrixAndLuDecomposition( int numConstraints, const hkPoweredChainCfm* cfm, hkPoweredChainMotorInfo* motorInfos, const hkp1Lin2AngJacobian* linJacs, const hkp2AngJacobian* angJacs, const int* accumulatorOffsets, const char* accumulatorsBase, hkPoweredChainConstraintMatrices* matrices)
{
    __declspec(align(16)) hkMatrix6 prevOffDiagonal;
    prevOffDiagonal.setZero();
    hkMatrix6* prevOffDiagonalPtr = &prevOffDiagonal;

    for (int i = 0; i < numConstraints; i++) {
        const hkp1Lin2AngJacobian* lin = linJacs + i * 3;
        const hkp2AngJacobian* ang = angJacs + i * 3;
        hkMatrix6& diag = matrices[i].m_m3;

        // Diagonal block, symmetric 3x3 parts.
        for (int j = 0; j < 3; j++) {
            for (int k = j; k < 3; k++) {
                const hkVelocityAccumulator* accA =
                    (const hkVelocityAccumulator*)(accumulatorsBase + accumulatorOffsets[i]);
                const hkVelocityAccumulator* accB =
                    (const hkVelocityAccumulator*)(accumulatorsBase + accumulatorOffsets[i + 1]);
                hkReal v = linearDot2(lin[k], lin[j], accA->m_invMasses, accB->m_invMasses);
                diag.m_m[0][0](j, k) = v;
                diag.m_m[0][0](k, j) = v;
                hkReal va = angularDot2(ang[k].m_angular[0], ang[j].m_angular[0], ang[k].m_angular[1],
                                        ang[j].m_angular[1], accA->m_invMasses, accB->m_invMasses);
                diag.m_m[1][1](j, k) = va;
                diag.m_m[1][1](k, j) = va;
            }
            diag.m_m[0][0](j, j) = cfm->m_cfmLinMul * diag.m_m[0][0](j, j);
            diag.m_m[1][1](j, j) = cfm->m_cfmAngMul * diag.m_m[1][1](j, j);
            diag.m_m[0][0](j, j) = diag.m_m[0][0](j, j) + cfm->m_cfmLinAdd;
            diag.m_m[1][1](j, j) = cfm->m_cfmAngAdd + diag.m_m[1][1](j, j);
        }

        // Angular rows x linear rows; the upper right block is its transpose.
        for (int k = 0; k < 3; k++) {
            for (int r = 0; r < 3; r++) {
                const hkVelocityAccumulator* accA =
                    (const hkVelocityAccumulator*)(accumulatorsBase + accumulatorOffsets[i]);
                const hkVelocityAccumulator* accB =
                    (const hkVelocityAccumulator*)(accumulatorsBase + accumulatorOffsets[i + 1]);
                diag.m_m[1][0](k, r) = angularDot2(ang[k].m_angular[0], lin[r].m_angular[0], ang[k].m_angular[1],
                                                   lin[r].m_angular[1], accA->m_invMasses, accB->m_invMasses);
            }
        }
        diag.m_m[0][1].setTranspose(diag.m_m[1][0]);

        // Coupling with the next constraint through the shared body.
        hkMatrix6& offDiag = matrices[i].m_m4;
        if (i < numConstraints - 1) {
            const hkp1Lin2AngJacobian* linNext = lin + 3;
            const hkp2AngJacobian* angNext = ang + 3;
            for (int r = 0; r < 3; r++) {
                for (int k = 0; k < 3; k++) {
                    const hkVelocityAccumulator* acc =
                        (const hkVelocityAccumulator*)(accumulatorsBase + accumulatorOffsets[i + 1]);
                    offDiag.m_m[0][0](r, k) = linearCoupling(lin[r], linNext[k], acc->m_invMasses);
                    offDiag.m_m[1][1](r, k) =
                        angularDot(ang[r].m_angular[1], angNext[k].m_angular[0], acc->m_invMasses);
                    offDiag.m_m[0][1](r, k) =
                        angularDot(lin[r].m_angular[1], angNext[k].m_angular[0], acc->m_invMasses);
                    offDiag.m_m[1][0](r, k) =
                        angularDot(ang[r].m_angular[1], linNext[k].m_angular[0], acc->m_invMasses);
                }
            }
        } else {
            offDiag.setZero();
        }
    }

    for (int i = 0; i < numConstraints; i++) {
        hkBool_s010b_0b50 notLast;
        notLast.m_bool = (char)(i != numConstraints - 1);
        hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(
            notLast, &matrices[i], &motorInfos[i], &prevOffDiagonal, &prevOffDiagonalPtr);
    }
}

// @ 0x010b1bf0
extern "C" void hkPoweredChainBuildJacobian(const hkPoweredChainBuildJacobianSpec* spec, const void* in, int* out)
{
    const char* src2 = (const char*)spec->m_motorInfos;
    int numConstraints = spec->m_numConstraints;
    float f08 = spec->m_field08;
    float f04 = spec->m_field04;
    int c = numConstraints + 1;
    hkPoweredChainCacheHeader* hdr = (hkPoweredChainCacheHeader*)out[1];
    hkUint32* src1 = spec->m_elementSource;
    hkUint32* dst;

    hdr->m_field04 = spec->m_field2c;
    hdr->m_f10 = f04;
    hdr->m_f14 = f08;
    hdr->m_sizeAndType = ((hkUint32)(numConstraints * 0x13 + c + 6) << 0x12) | 0xc19;
    hdr->m_numConstraints = numConstraints;

    dst = (hkUint32*)(hdr + 1);
    for (int i = 0; i < c; i++) {
        *dst++ = *src1++;
    }

    char* dst2 = (char*)hdr + 0x1c + hdr->m_numConstraints * 4;
    for (int i = 0; i < numConstraints; i++) {
        *(hkPoweredChainMotorInfo_s010b_17a0*)dst2 = *(const hkPoweredChainMotorInfo_s010b_17a0*)src2;
        dst2 += 0x4c;
        src2 += 0x4c;
    }

    hdr->m_field0c = spec->m_field28;
    hdr->m_field04 = spec->m_field2c;
    int stride = numConstraints * 0x3c0;
    hkPoweredChain_BuildConstraintMatrixAndLuDecomposition_s010b_17a0(
        spec->m_numConstraints, &spec->m_field0c, spec->m_motorInfos, spec->m_accumulatorBase,
        spec->m_accumulatorBase + hdr->m_numConstraints * 0x90, (char*)hdr + 0x18, spec->m_cfm,
        (const void*)out[0], stride);

    int rows = numConstraints * 0x20;
    int size = stride + rows;
    out[0] = out[0] + size + rows + 0x20;
    out[1] = out[1] + *(hkUint16*)((char*)hdr + 2);
}

// @ 0x010b48b0
extern "C" void hkSolver_solveJacobianSchemas_010b48b0(hkSolverInfo_s010b_48b0& info, hkJacobianSchema* schemas, char* accumulators, hkJacobianElement* jacobians, float* temp) throw(...)
{
    float savedDamping = info.m_damping;
    float savedTau = info.m_tau;

    char* s = (char*)schemas;
    char* jac;
    hkVelocityAccumulator_s010b_48b0* a;
    hkVelocityAccumulator_s010b_48b0* b;

    for (;;)
    {
    {
        const hkJacobianHeaderSchema* h = (const hkJacobianHeaderSchema*)s;
        a = (hkVelocityAccumulator_s010b_48b0*)(accumulators + h->m_bodyAOffset);
        b = (hkVelocityAccumulator_s010b_48b0*)(accumulators + h->m_bodyBOffset);
        jac = (char*)jacobians + h->m_jacobianOffset;
        s += sizeof(hkJacobianHeaderSchema);
    }

    bool newHeader = false;
    while (!newHeader)
    {
        switch (((hkJacobianSchema*)s)->m_type)
        {
        case SCHEMA_END:
            return;

        case SCHEMA_HEADER:
            newHeader = true;
            break;

        case SCHEMA_SINGLE_CONTACT:
            do
            {
                hk1Lin2AngJacobian& j = *(hk1Lin2AngJacobian*)jac;
                const float v = j.m_linear0.w - getVelocity(j, *a, *b);
                if (!(v < 0.0f))                  // NaN applies (test ah,5 / jnp)
                {
                    const float impulse = v * j.m_angular[0].w;
                    applyImpulse(j, *a, *b, impulse);
                    *temp += impulse;
                }
                s += 4;
                jac += sizeof(hk1Lin2AngJacobian);
                temp += 1;
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_SINGLE_CONTACT);
            break;

        case SCHEMA_PAIR_CONTACT:
            // The original solves up to two pair schemas in a row, then goes straight
            // into 3D friction when that follows.
            solvePairContact(*(hkJacobianPairContactSchema*)s, (hk1Lin2AngJacobian*)jac, *a, *b, temp);
            s += sizeof(hkJacobianPairContactSchema);
            temp += 2;
            jac += 2 * sizeof(hk1Lin2AngJacobian);
            if (((hkJacobianSchema*)s)->m_type != SCHEMA_PAIR_CONTACT)
                break;
            solvePairContact(*(hkJacobianPairContactSchema*)s, (hk1Lin2AngJacobian*)jac, *a, *b, temp);
            s += sizeof(hkJacobianPairContactSchema);
            temp += 2;
            jac += 2 * sizeof(hk1Lin2AngJacobian);
            if (((hkJacobianSchema*)s)->m_type != SCHEMA_3D_FRICTION)
                break;
            // fall through
        case SCHEMA_3D_FRICTION:
        {
            hkJacobian2dFrictionSchema& fs = *(hkJacobian2dFrictionSchema*)s;
            hk1Lin2AngJacobian* j = (hk1Lin2AngJacobian*)jac;
            hk2AngJacobian& ja = *(hk2AngJacobian*)(jac + 2 * sizeof(hk1Lin2AngJacobian));
            const float v0 = j[0].m_linear0.w - getVelocity(j[0], *a, *b);
            const float v1 = j[1].m_linear0.w - getVelocity(j[1], *a, *b);
            float va = (ja.m_angular[1].w - getAngularVelocity(ja, *a, *b)) * ja.m_angular[0].w;
            float i0 = v1 * fs.m_coupling + v0 * j[0].m_angular[1].w;
            float i1 = v0 * fs.m_coupling + v1 * j[1].m_angular[1].w;
            const float lenSq = i0 * i0 + (i1 * i1 + va * va);
            if (lenSq > fs.m_maxFrictionImpulse * fs.m_maxFrictionImpulse)
            {
                const float ratio = fs.m_maxFrictionImpulse / (float)sqrt(lenSq);
                i0 = ratio * i0;
                i1 = ratio * i1;
                va = va * ratio;
                fs.m_frictionRatio = ratio;
            }
            va = va * fs.m_angularFrictionFactor;
            applyImpulse(j[0], *a, *b, i0);
            temp[0] += i0;
            applyImpulse(j[1], *a, *b, i1);
            temp[1] += i1;
            applyAngularImpulse_s010b_48b0(ja, *a, *b, va);
            temp[2] += va;
            s += 0x1c;
            jac += 2 * sizeof(hk1Lin2AngJacobian) + sizeof(hk2AngJacobian);
            temp += 3;
            break;
        }

        case SCHEMA_2D_FRICTION:
        {
            hkJacobian2dFrictionSchema& fs = *(hkJacobian2dFrictionSchema*)s;
            hk1Lin2AngJacobian* j = (hk1Lin2AngJacobian*)jac;
            const float v0 = j[0].m_linear0.w - getVelocity(j[0], *a, *b);
            const float v1 = j[1].m_linear0.w - getVelocity(j[1], *a, *b);
            const float maxSq = fs.m_maxFrictionImpulse * fs.m_maxFrictionImpulse;
            float i0 = v1 * fs.m_coupling + v0 * j[0].m_angular[1].w;
            float i1 = v0 * fs.m_coupling + v1 * j[1].m_angular[1].w;
            const float lenSq = i0 * i0 + i1 * i1;
            if (lenSq > maxSq)
            {
                const float ratio = (float)sqrt(maxSq / lenSq);
                i0 = ratio * i0;
                i1 = ratio * i1;
                fs.m_frictionRatio = ratio;
            }
            applyImpulse(j[0], *a, *b, i0);
            temp[0] += i0;
            applyImpulse(j[1], *a, *b, i1);
            temp[1] += i1;
            s += 0x18;
            jac += 2 * sizeof(hk1Lin2AngJacobian);
            temp += 2;
            break;
        }

        case SCHEMA_ANGULAR_MOTOR:
            do
            {
                hkJacobianMotorSchema& ms = *(hkJacobianMotorSchema*)s;
                hk2AngJacobian& j = *(hk2AngJacobian*)jac;
                j.m_angular[1].w = ms.m_velocity + j.m_angular[1].w;
                const float tauFactor = ms.m_tau * info.m_invIntegrateVelocityFactor.x;
                float impulse = (j.m_angular[1].w * ms.m_tau
                                 - getUserTauAngularVelocity(j, *a, *b, tauFactor, ms.m_damping)) * j.m_angular[0].w;
                impulse = clampMotor(impulse, ms);
                s += sizeof(hkJacobianMotorSchema);
                applyAngularImpulse_s010b_48b0(j, *a, *b, impulse);
                *temp += impulse;
                temp += 1;
                jac += sizeof(hk2AngJacobian);
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_ANGULAR_MOTOR);
            break;

        case SCHEMA_LINEAR_MOTOR:
            do
            {
                hkJacobianMotorSchema& ms = *(hkJacobianMotorSchema*)s;
                hk1Lin2AngJacobian& j = *(hk1Lin2AngJacobian*)jac;
                j.m_linear0.w = ms.m_velocity + j.m_linear0.w;
                const float tauFactor = ms.m_tau * info.m_invIntegrateVelocityFactor.x;
                float impulse = (j.m_linear0.w * ms.m_tau
                                 - getUserTauVelocity(j, *a, *b, tauFactor, ms.m_damping)) * j.m_angular[0].w;
                impulse = clampMotor(impulse, ms);
                applyImpulse(j, *a, *b, impulse);
                *temp += impulse;
                jac = (char*)j.next(1);
                temp += 1;
                s += sizeof(hkJacobianMotorSchema);
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_LINEAR_MOTOR);
            break;

        case SCHEMA_LINEAR_FRICTION:
            do
            {
                hkJacobianFrictionSchema& fs = *(hkJacobianFrictionSchema*)s;
                hk1Lin2AngJacobian& j = *(hk1Lin2AngJacobian*)jac;
                float impulse = (j.m_linear0.w - getVelocity(j, *a, *b)) * j.m_angular[0].w;
                impulse = clampFriction(impulse, fs.m_maxFrictionImpulse, fs.m_frictionRatio);
                applyImpulse(j, *a, *b, impulse);
                *temp += impulse;
                jac = (char*)j.next(1);
                temp += 1;
                s += sizeof(hkJacobianFrictionSchema);
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_LINEAR_FRICTION);
            break;

        case SCHEMA_ANGULAR_FRICTION:
            do
            {
                hkJacobianFrictionSchema& fs = *(hkJacobianFrictionSchema*)s;
                hk2AngJacobian& j = *(hk2AngJacobian*)jac;
                float impulse = (j.m_angular[1].w - getAngularVelocity(j, *a, *b)) * j.m_angular[0].w;
                impulse = clampFriction(impulse, fs.m_maxFrictionImpulse, fs.m_frictionRatio);
                s += sizeof(hkJacobianFrictionSchema);
                applyAngularImpulse_s010b_48b0(j, *a, *b, impulse);
                *temp += impulse;
                temp += 1;
                jac += sizeof(hk2AngJacobian);
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_ANGULAR_FRICTION);
            break;

        case SCHEMA_ANGULAR_LIMIT:
            do
            {
                const hkJacobianAngularLimitSchema& ls = *(hkJacobianAngularLimitSchema*)s;
                hk2AngJacobian& j = *(hk2AngJacobian*)jac;
                const float tauFactor = ls.m_tau * info.m_invIntegrateVelocityFactor.x;
                const float damping = info.m_damping;
                const float v = ls.m_tau * j.m_angular[1].w - getUserTauAngularVelocity(j, *a, *b, tauFactor, damping);
                const float dMax = v - ls.m_maxRhs;
                if (dMax > 0.0f)                  // NaN goes to the lower-limit side
                {
                    const float impulse = dMax * j.m_angular[0].w;
                    applyAngularImpulse_s010b_48b0(j, *a, *b, impulse);
                    *temp += impulse;
                }
                else
                {
                    const float dMin = v - ls.m_minRhs;
                    if (dMin < 0.0f)
                    {
                        const float impulse = dMin * j.m_angular[0].w;
                        applyAngularImpulse_s010b_48b0(j, *a, *b, impulse);
                        *temp += impulse;
                    }
                }
                jac += sizeof(hk2AngJacobian);
                s += sizeof(hkJacobianAngularLimitSchema);
                temp += 1;
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_ANGULAR_LIMIT);
            break;

        case SCHEMA_LINEAR_LIMIT:
            do
            {
                const hkJacobianLinearLimitSchema& ls = *(hkJacobianLinearLimitSchema*)s;
                hk1Lin2AngJacobian& j = *(hk1Lin2AngJacobian*)jac;
                const float v = j.m_linear0.w - getVelocity(j, *a, *b);
                const float dMax = v - ls.m_maxRhs;
                if (dMax > 0.0f)
                {
                    applyImpulseL(j, *a, *b, dMax, j.m_angular[0].w);
                    *temp += dMax * j.m_angular[0].w;
                }
                const float dMin = v - ls.m_minRhs;
                if (dMin < 0.0f)
                {
                    applyImpulseL(j, *a, *b, dMin, j.m_angular[0].w);
                    *temp += dMin * j.m_angular[0].w;
                }
                jac = (char*)j.next(1);
                temp += 1;
                s += sizeof(hkJacobianLinearLimitSchema);
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_LINEAR_LIMIT);
            break;

        case SCHEMA_ANGULAR_BILATERAL:
            do
            {
                hk2AngJacobian& j = *(hk2AngJacobian*)jac;
                const float impulse = (j.m_angular[1].w - getAngularVelocity(j, *a, *b)) * j.m_angular[0].w;
                applyAngularImpulse_s010b_48b0(j, *a, *b, impulse);
                *temp += impulse;
                s += 4;
                jac += sizeof(hk2AngJacobian);
                temp += 1;
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_ANGULAR_BILATERAL);
            break;

        case SCHEMA_LINEAR_BILATERAL:
            do
            {
                hk1Lin2AngJacobian& j = *(hk1Lin2AngJacobian*)jac;
                const float impulse = (j.m_linear0.w - getVelocity(j, *a, *b)) * j.m_angular[0].w;
                applyImpulse(j, *a, *b, impulse);
                *temp += impulse;
                jac = (char*)j.next(1);
                temp += 1;
                s += 4;
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_LINEAR_BILATERAL);
            break;

        case SCHEMA_LINEAR_BILATERAL_USER_TAU:
            do
            {
                const hkJacobianUserTauSchema& ts = *(hkJacobianUserTauSchema*)s;
                hk1Lin2AngJacobian& j = *(hk1Lin2AngJacobian*)jac;
                const float tauFactor = ts.m_tau * info.m_invIntegrateVelocityFactor.x;
                const float impulse = (ts.m_tau * j.m_linear0.w
                                       - getUserTauVelocity(j, *a, *b, tauFactor, ts.m_damping)) * j.m_angular[0].w;
                applyImpulse(j, *a, *b, impulse);
                *temp += impulse;
                jac = (char*)j.next(1);
                temp += 1;
                s += sizeof(hkJacobianUserTauSchema);
            } while (((hkJacobianSchema*)s)->m_type == SCHEMA_LINEAR_BILATERAL_USER_TAU);
            break;

        case SCHEMA_SET_MASS:
        {
            const hkVector4* m = (const hkVector4*)jac;
            a->m_invMasses = m[0];
            b->m_invMasses = m[1];
            jac += 2 * sizeof(hkVector4);
            s += ((hkJacobianSchema*)s)->m_size;
            break;
        }

        case SCHEMA_ADD_VELOCITY:
        {
            const hkVector4& dv = *(const hkVector4*)jac;
            jac += sizeof(hkVector4);
            const float f = info.m_integrateVelocityFactor.x * 0.0f;
            const float fx = f * dv.x, fy = f * dv.y, fz = f * dv.z, fw = f * dv.w;
            a->m_linearVel.x += dv.x;
            a->m_linearVel.y += dv.y;
            a->m_linearVel.z += dv.z;
            a->m_linearVel.w += dv.w;
            a->m_linearVel.x += fx;
            a->m_linearVel.y += fy;
            a->m_linearVel.z += fz;
            a->m_linearVel.w += fw;
            a->m_sumLinearVel.x += fx;
            a->m_sumLinearVel.y += fy;
            a->m_sumLinearVel.z += fz;
            a->m_sumLinearVel.w += fw;
        }
            // fall through
        case SCHEMA_GOTO:
            s += ((hkJacobianSchema*)s)->m_size;
            break;

        case SCHEMA_SET_TAU_AND_DAMPING:
        {
            const hkJacobianUserTauSchema& ts = *(hkJacobianUserTauSchema*)s;
            savedDamping = info.m_damping;
            savedTau = info.m_tau;
            info.m_damping = ts.m_damping;
            info.m_tau = ts.m_tau;
            s += sizeof(hkJacobianUserTauSchema);
            break;
        }

        case SCHEMA_RESTORE_TAU_AND_DAMPING:
            info.m_tau = savedTau;
            info.m_damping = savedDamping;
            s += 4;
            break;

        case SCHEMA_PULLEY:
        {
            hk2Lin2AngJacobian& j = *(hk2Lin2AngJacobian*)jac;
            const float impulse = (j.m_linear[0].w - getVelocity(j, *a, *b)) * j.m_angular[0].w;
            applyImpulse(j, *a, *b, impulse);
            *temp += impulse;
            jac = (char*)j.next(1);
            temp += 1;
            s += 0xc;
            break;
        }

        case SCHEMA_STIFF_SPRING_CHAIN:
        {
            hkJacobianStiffSpringChainSchema_s010b_48b0* cs = (hkJacobianStiffSpringChainSchema_s010b_48b0*)s;
            hkSolveStiffSpringChain(info, accumulators, cs, (hkJacobianElement*)jac, temp);
            temp += cs->m_numConstraints;
            jac = (char*)cs->getEnd((hkJacobianElement*)jac);
            s += cs->m_size;
            break;
        }

        case SCHEMA_BALL_SOCKET_CHAIN:
        {
            hkJacobianBallSocketChainSchema_s010b_48b0* cs = (hkJacobianBallSocketChainSchema_s010b_48b0*)s;
            hkSolveBallSocketChain(info, accumulators, cs, (hkJacobianElement*)jac, temp);
            temp += cs->m_numConstraints * 3;
            jac = (char*)cs->getEnd((hkJacobianElement*)jac);
            s += cs->m_size;
            break;
        }

        case SCHEMA_POWERED_CHAIN:
        {
            hkJacobianPoweredChainSchema_s010b_48b0* cs = (hkJacobianPoweredChainSchema_s010b_48b0*)s;
            hkSolvePoweredChain(info, accumulators, cs, (hkJacobianElement*)jac, temp);
            temp += cs->m_numConstraints * 6;
            jac = (char*)cs->getEnd((hkJacobianElement*)jac);
            s += cs->m_size;
            break;
        }

        default:                                  // types 2, 0x16 and > 0x19
            __debugbreak();
            return;
        }
    }
    }
}

#define HK_BREAKPOINT() __debugbreak()

typedef uint8_t  hkUint8;
typedef uint16_t hkUint16;
typedef uint32_t hkUint32;
typedef int      hkBool32;

struct __declspec(align(16)) hkVector4_s010b8b30
{
	float x, y, z, w;
};

// ---- hkSolverInfo (dev PDB, size 0x140) ----
struct hkSolverInfo_s010b8b30
{
	struct DeactivationInfo_s010b8b30                  // size 0x20
	{
		float m_linearVelocityThresholdInv;      // +0x00
		float m_angularVelocityThresholdInv;     // +0x04
		float m_slowObjectVelocityMultiplier;    // +0x08
		float m_relativeSleepVelocityThreshold;  // +0x0c
		hkUint32 m_stepsToDeactivate;            // +0x10
		hkUint32 m_padding[3];                   // +0x14
	};

	float m_one;                                 // +0x00
	float m_tau;                                 // +0x04
	float m_damping;                             // +0x08
	float m_frictionTau;                         // +0x0c
	hkVector4 m_globalAccelerationPerSubStep;    // +0x10
	hkVector4 m_globalAccelerationPerStep;       // +0x20
	hkVector4 m_integrateVelocityFactor;         // +0x30
	hkVector4 m_invIntegrateVelocityFactor;      // +0x40
	float m_dampDivTau;                          // +0x50
	float m_tauDivDamp;                          // +0x54
	float m_dampDivFrictionTau;                  // +0x58
	float m_frictionTauDivDamp;                  // +0x5c
	float m_contactRestingVelocity;              // +0x60
	DeactivationInfo_s010b8b30 m_deactivationInfo[6];      // +0x64
	float m_deltaTime;                           // +0x124
	float m_invDeltaTime;                        // +0x128
	int m_numSteps;                              // +0x12c
	float m_invNumSteps;                         // +0x130
};

// ---- velocity accumulator (0x80-byte stride) ----
class hkVelocityAccumulator_s010b8b30
{ public:
	enum { HK_RIGID_BODY = 0, HK_KEYFRAMED_RIGID_BODY = 1, HK_END = 2 };

	hkUint8 m_type;                      // +0x00
	hkUint8 m_pad01[3];
	hkUint32 m_deactivationCounter;      // +0x04 (unsigned: decremented only when != 0)
	int m_deactivationClass;             // +0x08 index into hkSolverInfo::m_deactivationInfo
	int m_pad0c;
	hkVector4 m_linearVel;               // +0x10
	hkVector4 m_angularVel;              // +0x20
	hkVector4 m_invMasses;               // +0x30 (xyz: inverse inertia diagonal, w: inverse mass)
	hkVector4 m_sumLinearVel;            // +0x40
	hkVector4 m_sumAngularVel;           // +0x50
	hkVector4 m_pad60[2];
};

// ---- Jacobian elements ----
class hkJacobianElement_s010b8b30 {};

// 0x30 bytes: linear (w = rhs), angular A (w = inverse effective mass), angular B
// (w = off-diagonal / second inverse-mass entry used by the 2D/3D cases).
class hk1Lin2AngJacobian_s010b8b30 : public hkJacobianElement_s010b8b30
{
public:
	hkVector4 m_linear0;
	hkVector4 m_angular[2];

	float getRhs() const { return m_linear0.w; }
	float getInvJacDiag() const { return m_angular[0].w; }
	hkJacobianElement_s010b8b30* next(int n);      // 0x010aa040 (out of line)
};

// 0x20 bytes: angular A (w = inverse effective mass), angular B (w = rhs).
class hk2AngJacobian_s010b8b30 : public hkJacobianElement_s010b8b30
{
public:
	hkVector4 m_angular[2];

	float getInvJacDiag() const { return m_angular[0].w; }
	float& getRhs() { return m_angular[1].w; }
	float getRhs() const { return m_angular[1].w; }
};

// 0x40 bytes: linear A (w = rhs), linear B, angular A (w = inverse effective mass), angular B.
class hk2Lin2AngJacobian_s010b8b30 : public hkJacobianElement_s010b8b30
{
public:
	hkVector4 m_linear[2];
	hkVector4 m_angular[2];

	float getRhs() const { return m_linear[0].w; }
	float getInvJacDiag() const { return m_angular[0].w; }
	hkJacobianElement_s010b8b30* next(int n);      // 0x010b1d00 (out of line)
};

// ---- Jacobian schemas (byte type first; variable-size ones store their size at +2) ----
class hkJacobianSchema_s010b8b30
{
public:
	hkUint8 m_type;                      // +0
	hkUint8 m_pad1;
	hkUint16 m_sizeOfSchema;             // +2 (types 0x03, 0x11, 0x12, 0x17..0x19)
};

struct hkJacobianHeaderSchema_s010b8b30 : hkJacobianSchema_s010b8b30          // type 0x01, 0x18 bytes
{
	int m_jacobianOffset;                // +0x04 byte offset into the Jacobian buffer
	int m_bodyAOffset;                   // +0x08 byte offset into the accumulators
	int m_bodyBOffset;                   // +0x0c
	int m_pad10[2];
};

struct hkJacobianPairContactSchema_s010b8b30 : hkJacobianSchema_s010b8b30     // type 0x05, 8 bytes
{
	float m_coupling;                    // +0x04 off-diagonal of the 2x2 inverse mass matrix
};

struct hkJacobianMotorSchema_s010b8b30 : hkJacobianSchema_s010b8b30           // types 0x06/0x07, 0x1c bytes
{
	float m_maxImpulse;                  // +0x04
	float m_minImpulse;                  // +0x08
	float m_velocityDelta;               // +0x0c added to the Jacobian rhs every iteration
	float m_tau;                         // +0x10
	float m_damping;                     // +0x14
	float m_usedImpulseFactor;           // +0x18 (output)
};

struct hkJacobianFrictionSchema_s010b8b30 : hkJacobianSchema_s010b8b30        // types 0x08/0x0b, 0x0c bytes
{
	float m_maxFrictionForce;            // +0x04
	float m_usedImpulseFactor;           // +0x08 (output)
};

struct hkJacobian2dFrictionSchema_s010b8b30 : hkJacobianSchema_s010b8b30      // type 0x09, 0x18 bytes
{
	float m_pad04;
	float m_coupling;                    // +0x08
	float m_maxFrictionForce;            // +0x0c
	float m_usedImpulseFactor;           // +0x10 (output)
	float m_pad14;
};

struct hkJacobian3dFrictionSchema_s010b8b30 : hkJacobianSchema_s010b8b30      // type 0x0a, 0x1c bytes
{
	float m_pad04;
	float m_coupling;                    // +0x08
	float m_maxFrictionForce;            // +0x0c
	float m_usedImpulseFactor;           // +0x10 (output)
	float m_pad14;
	float m_angularFrictionFactor;       // +0x18
};

struct hkJacobianAngularLimitsSchema_s010b8b30 : hkJacobianSchema_s010b8b30   // type 0x0c, 0x10 bytes
{
	float m_maxLimit;                    // +0x04
	float m_minLimit;                    // +0x08
	float m_tau;                         // +0x0c
};

struct hkJacobianLinearLimitsSchema_s010b8b30 : hkJacobianSchema_s010b8b30    // type 0x0d, 0x0c bytes
{
	float m_maxLimit;                    // +0x04
	float m_minLimit;                    // +0x08
};

struct hkJacobianUserTauSchema_s010b8b30 : hkJacobianSchema_s010b8b30         // type 0x10, 0x0c bytes
{
	float m_tau;                         // +0x04
	float m_damping;                     // +0x08
};

struct hkJacobianSetTauSchema_s010b8b30 : hkJacobianSchema_s010b8b30          // type 0x13, 0x0c bytes
{
	float m_tau;                         // +0x04
	float m_damping;                     // +0x08
};

struct hkJacobianStiffSpringChainSchema_s010b8b30 : hkJacobianSchema_s010b8b30  // type 0x17
{
	int m_numConstraints;                // +0x04
	hkJacobianElement_s010b8b30* getEnd(hkJacobianElement_s010b8b30* j);   // 0x010b1d10
};

struct hkJacobianBallSocketChainSchema_s010b8b30 : hkJacobianSchema_s010b8b30   // type 0x18
{
	int m_numConstraints;                // +0x04
	hkJacobianElement_s010b8b30* getEnd(hkJacobianElement_s010b8b30* j);   // 0x010b1d30
};

struct hkJacobianPoweredChainSchema_s010b8b30 : hkJacobianSchema_s010b8b30      // type 0x19
{
	int m_pad04;
	int m_numConstraints;                // +0x08
	hkJacobianElement_s010b8b30* getEnd(hkJacobianElement_s010b8b30* j);   // 0x010b1d50
};

struct hkSolverElemTemp_s010b8b30 { float m_impulseApplied; };

// ---- out-of-line callees / globals (relocations, masked) ----
extern hkUint8 g_hkSolverKeycodeChecked;                 // 0x016e5180
extern "C" hkVector4 hkVector4_zero;                   // 0x016e42d0 (hkVector4 constant)
char hkSolverCheckKeycode(int unused);                   // 0x010bfbe0
// Chain solvers (cdecl, 5 args): 0x010b22a0 / 0x010b2890 / 0x010b3b20.
void hkSolveStiffSpringChain(const hkSolverInfo_s010b8b30& info, hkVelocityAccumulator_s010b8b30* accums,
                             const hkJacobianSchema_s010b8b30* schema, hkJacobianElement_s010b8b30* jac, hkSolverElemTemp_s010b8b30* temp); // 0x010b22a0
void hkSolveBallSocketChain(const hkSolverInfo_s010b8b30& info, hkVelocityAccumulator_s010b8b30* accums,
                            const hkJacobianSchema_s010b8b30* schema, hkJacobianElement_s010b8b30* jac, hkSolverElemTemp_s010b8b30* temp); // 0x010b2890
void hkSolvePoweredChain(const hkSolverInfo_s010b8b30& info, hkVelocityAccumulator_s010b8b30* accums,
                         const hkJacobianSchema_s010b8b30* schema, hkJacobianElement_s010b8b30* jac, hkSolverElemTemp_s010b8b30* temp); // 0x010b3b20

// =====================================================================================
// Inline solver helpers
// =====================================================================================

// hkVector4 operations on 16-byte aligned locals: retail keeps each intermediate vector in its own stack
// temporary and lets the compiler drop the components nothing reads.
#define HK_ALIGNED_VECTOR4 __declspec(align(16)) hkVector4

static HK_FORCE_INLINE void vCopy4(hkVector4& r, const hkVector4& a)
{
	r.x = a.x; r.y = a.y; r.z = a.z; r.w = a.w;
}

static HK_FORCE_INLINE void vSub3(hkVector4& r, const hkVector4& a, const hkVector4& b)
{
	r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z;
}

static HK_FORCE_INLINE void vMul3(hkVector4& r, const hkVector4& a, const hkVector4& b)
{
	r.x = a.x * b.x; r.y = a.y * b.y; r.z = a.z * b.z;
}

static HK_FORCE_INLINE void vMulBy3(hkVector4& r, const hkVector4& a)
{
	r.x = r.x * a.x; r.y = r.y * a.y; r.z = r.z * a.z;
}

static HK_FORCE_INLINE void vScaled3(hkVector4& r, const hkVector4& a, float s)
{
	r.x = s * a.x; r.y = s * a.y; r.z = s * a.z;
}

static HK_FORCE_INLINE void vScaled4(hkVector4& r, const hkVector4& a, float s)
{
	r.x = s * a.x; r.y = s * a.y; r.z = s * a.z; r.w = s * a.w;
}

static HK_FORCE_INLINE void vAddTo3(hkVector4& r, const hkVector4& a)
{
	r.x = a.x + r.x; r.y = a.y + r.y; r.z = a.z + r.z;
}

static HK_FORCE_INLINE void vSubFrom3(hkVector4& r, const hkVector4& a)
{
	r.x = r.x - a.x; r.y = r.y - a.y; r.z = r.z - a.z;
}

static HK_FORCE_INLINE float vSum3(const hkVector4& a)
{
	return a.x + a.y + a.z;
}

// Relative velocity along a 1Lin2Ang Jacobian.
static HK_FORCE_INLINE float getRelVel(const hk1Lin2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                              const hkVelocityAccumulator_s010b8b30& b)
{
	HK_ALIGNED_VECTOR4 rel;
	HK_ALIGNED_VECTOR4 angA;
	HK_ALIGNED_VECTOR4 angB;
	vSub3(rel, a.m_linearVel, b.m_linearVel);
	vMul3(angA, a.m_angularVel, j.m_angular[0]);
	vMul3(angB, b.m_angularVel, j.m_angular[1]);
	vMulBy3(rel, j.m_linear0);
	vAddTo3(angA, angB);
	vAddTo3(angA, rel);
	return vSum3(angA);
}

// Relative velocity along a 2Lin2Ang Jacobian (separate linear parts for A and B).
static HK_FORCE_INLINE float getRelVel(const hk2Lin2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                              const hkVelocityAccumulator_s010b8b30& b)
{
	HK_ALIGNED_VECTOR4 rel;
	HK_ALIGNED_VECTOR4 linB;
	HK_ALIGNED_VECTOR4 angA;
	HK_ALIGNED_VECTOR4 angB;
	vMul3(rel, a.m_linearVel, j.m_linear[0]);
	vMul3(linB, b.m_linearVel, j.m_linear[1]);
	vMul3(angA, a.m_angularVel, j.m_angular[0]);
	vMul3(angB, b.m_angularVel, j.m_angular[1]);
	vSubFrom3(rel, linB);
	vAddTo3(angA, angB);
	vAddTo3(angA, rel);
	return vSum3(angA);
}

// Relative angular velocity along a 2Ang Jacobian.
static HK_FORCE_INLINE float getRelVel(const hk2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                              const hkVelocityAccumulator_s010b8b30& b)
{
	HK_ALIGNED_VECTOR4 angA;
	HK_ALIGNED_VECTOR4 angB;
	vMul3(angA, a.m_angularVel, j.m_angular[0]);
	vMul3(angB, b.m_angularVel, j.m_angular[1]);
	vAddTo3(angA, angB);
	return vSum3(angA);
}

static HK_FORCE_INLINE void vScaleBy3(hkVector4& r, float s)
{
	r.x = s * r.x; r.y = s * r.y; r.z = s * r.z;
}

static HK_FORCE_INLINE void vAdd3(hkVector4& r, const hkVector4& a, const hkVector4& b)
{
	r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z;
}

// Velocity seen by a stabilised (user-tau) 1Lin2Ang Jacobian: the summed velocities weighted by
// kSum plus the current-substep velocities (vel - sumVel) weighted by kVel.
static HK_FORCE_INLINE float getStabilizedRelVel(const hk1Lin2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float tau, float invIntegrate, float kVel)
{
	HK_ALIGNED_VECTOR4 curLinA;
	HK_ALIGNED_VECTOR4 curAngA;
	HK_ALIGNED_VECTOR4 curLinB;
	HK_ALIGNED_VECTOR4 curAngB;
	vSub3(curLinA, a.m_linearVel, a.m_sumLinearVel);
	vSub3(curAngA, a.m_angularVel, a.m_sumAngularVel);
	vSub3(curLinB, b.m_linearVel, b.m_sumLinearVel);
	vSub3(curAngB, b.m_angularVel, b.m_sumAngularVel);
	vSubFrom3(curLinA, curLinB);
	vMulBy3(curAngA, j.m_angular[0]);
	vMulBy3(curAngB, j.m_angular[1]);
	vMulBy3(curLinA, j.m_linear0);
	vAddTo3(curAngA, curAngB);
	vAddTo3(curAngA, curLinA);

	HK_ALIGNED_VECTOR4 sumLinA = a.m_sumLinearVel;
	HK_ALIGNED_VECTOR4 sumAngA = a.m_sumAngularVel;
	HK_ALIGNED_VECTOR4 sumLinB = b.m_sumLinearVel;
	HK_ALIGNED_VECTOR4 sumAngB = b.m_sumAngularVel;
	vSubFrom3(sumLinA, sumLinB);
	vMulBy3(sumAngA, j.m_angular[0]);
	vMulBy3(sumAngB, j.m_angular[1]);
	vMulBy3(sumLinA, j.m_linear0);
	vAddTo3(sumAngA, sumAngB);
	vAddTo3(sumAngA, sumLinA);

	const float kSum = tau * invIntegrate;
	vScaleBy3(sumAngA, kSum);
	vScaleBy3(curAngA, kVel);
	HK_ALIGNED_VECTOR4 vel;
	vAdd3(vel, sumAngA, curAngA);
	return vSum3(vel);
}

// Same for a 2Ang Jacobian.
static HK_FORCE_INLINE float getStabilizedRelVel(const hk2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float tau, float invIntegrate, float kVel)
{
	HK_ALIGNED_VECTOR4 curA;
	HK_ALIGNED_VECTOR4 curB;
	vSub3(curA, a.m_angularVel, a.m_sumAngularVel);
	vSub3(curB, b.m_angularVel, b.m_sumAngularVel);
	vMulBy3(curA, j.m_angular[0]);
	vMulBy3(curB, j.m_angular[1]);
	HK_ALIGNED_VECTOR4 sumA = a.m_sumAngularVel;
	HK_ALIGNED_VECTOR4 sumB = b.m_sumAngularVel;
	vAddTo3(curA, curB);
	vMulBy3(sumA, j.m_angular[0]);
	vMulBy3(sumB, j.m_angular[1]);
	vAddTo3(sumA, sumB);

	const float kSum = tau * invIntegrate;
	vScaleBy3(sumA, kSum);
	vScaleBy3(curA, kVel);
	HK_ALIGNED_VECTOR4 vel;
	vAdd3(vel, sumA, curA);
	return vSum3(vel);
}

// Apply an impulse along the angular parts (the masses are already scaled by the impulse).
static HK_FORCE_INLINE void applyAngular(hkVelocityAccumulator_s010b8b30& a, hkVelocityAccumulator_s010b8b30& b,
                                hkVector4& massA, hkVector4& massB, const hkVector4& angA, const hkVector4& angB)
{
	vMulBy3(massA, angA);
	vMulBy3(massB, angB);
	vAddTo3(a.m_angularVel, massA);
	vAddTo3(b.m_angularVel, massB);
}

// Apply an impulse along a 1Lin2Ang Jacobian (body B gets the negated linear part).
static HK_FORCE_INLINE void applyImpulse(const hk1Lin2AngJacobian_s010b8b30& j, hkVelocityAccumulator_s010b8b30& a,
                                hkVelocityAccumulator_s010b8b30& b, float impulse)
{
	HK_ALIGNED_VECTOR4 massA;
	HK_ALIGNED_VECTOR4 massB;
	HK_ALIGNED_VECTOR4 linA;
	HK_ALIGNED_VECTOR4 linB;
	vScaled4(massA, a.m_invMasses, impulse);
	vScaled4(massB, b.m_invMasses, impulse);
	vScaled3(linA, j.m_linear0, massA.w);
	vScaled3(linB, j.m_linear0, massB.w);
	vAddTo3(a.m_linearVel, linA);
	vSubFrom3(b.m_linearVel, linB);
	applyAngular(a, b, massA, massB, j.m_angular[0], j.m_angular[1]);
}

static HK_FORCE_INLINE void applyImpulse(const hk2Lin2AngJacobian_s010b8b30& j, hkVelocityAccumulator_s010b8b30& a,
                                hkVelocityAccumulator_s010b8b30& b, float impulse)
{
	HK_ALIGNED_VECTOR4 massA;
	HK_ALIGNED_VECTOR4 massB;
	HK_ALIGNED_VECTOR4 linA;
	HK_ALIGNED_VECTOR4 linB;
	vScaled4(massA, a.m_invMasses, impulse);
	vScaled4(massB, b.m_invMasses, impulse);
	vScaled3(linA, j.m_linear[0], massA.w);
	vScaled3(linB, j.m_linear[1], massB.w);
	vAddTo3(a.m_linearVel, linA);
	vSubFrom3(b.m_linearVel, linB);
	applyAngular(a, b, massA, massB, j.m_angular[0], j.m_angular[1]);
}

static HK_FORCE_INLINE void applyImpulse(const hk2AngJacobian_s010b8b30& j, hkVelocityAccumulator_s010b8b30& a,
                                hkVelocityAccumulator_s010b8b30& b, float impulse)
{
	HK_ALIGNED_VECTOR4 massA;
	HK_ALIGNED_VECTOR4 massB;
	vScaled3(massA, a.m_invMasses, impulse);
	vScaled3(massB, b.m_invMasses, impulse);
	applyAngular(a, b, massA, massB, j.m_angular[0], j.m_angular[1]);
}

// 2x2 LCP for a pair of contacts: apply both impulses if both are positive, else solve one alone.
static HK_FORCE_INLINE void solvePairContact(const hkJacobianPairContactSchema_s010b8b30& s,
                                    const hk1Lin2AngJacobian_s010b8b30* j, hkVelocityAccumulator_s010b8b30& a,
                                    hkVelocityAccumulator_s010b8b30& b, hkSolverElemTemp_s010b8b30* tmp)
{
	float r0 = j[0].getRhs() - getRelVel(j[0], a, b);
	float r1 = j[1].getRhs() - getRelVel(j[1], a, b);
	float i0 = r0 * j[0].m_angular[1].w + r1 * s.m_coupling;
	float i1 = r1 * j[1].m_angular[1].w + r0 * s.m_coupling;
	if (0.0f < i0)
	{
		if (0.0f < i1)
		{
			applyImpulse(j[0], a, b, i0);
			tmp[0].m_impulseApplied = i0 + tmp[0].m_impulseApplied;
			applyImpulse(j[1], a, b, i1);
			tmp[1].m_impulseApplied = i1 + tmp[1].m_impulseApplied;
			return;
		}
	}
	else
	{
		float x1 = r1 * j[1].getInvJacDiag();
		if (0.0f < x1)
		{
			applyImpulse(j[1], a, b, x1);
			tmp[1].m_impulseApplied = x1 + tmp[1].m_impulseApplied;
			return;
		}
	}
	float x0 = r0 * j[0].getInvJacDiag();
	if (0.0f < x0)
	{
		applyImpulse(j[0], a, b, x0);
		tmp[0].m_impulseApplied = x0 + tmp[0].m_impulseApplied;
	}
}

// Motor-style clamp: clips the impulse into [min, max] and records the used fraction.
static HK_FORCE_INLINE float clampMotorImpulse(hkJacobianMotorSchema_s010b8b30& s, float impulse)
{
	if (impulse > s.m_maxImpulse)
	{
		s.m_usedImpulseFactor = s.m_maxImpulse / impulse;
		impulse = s.m_maxImpulse;
	}
	else if (impulse < s.m_minImpulse)
	{
		s.m_usedImpulseFactor = s.m_minImpulse / impulse;
		impulse = s.m_minImpulse;
	}
	return impulse;
}

// 1D friction clamp: |impulse| <= maxFrictionForce.
static HK_FORCE_INLINE float clampFrictionImpulse(hkJacobianFrictionSchema_s010b8b30& s, float impulse)
{
	float absImpulse = fabsf(impulse);
	const float maxForce = s.m_maxFrictionForce;
	if (maxForce < absImpulse)
	{
		float f = maxForce / absImpulse;
		impulse = impulse * f;
		s.m_usedImpulseFactor = f;
	}
	return impulse;
}

static HK_FORCE_INLINE void vSub4(hkVector4& r, const hkVector4& a, const hkVector4& b)
{
	r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; r.w = a.w - b.w;
}

static HK_FORCE_INLINE void vAddTo4(hkVector4& r, const hkVector4& a)
{
	r.x = r.x + a.x; r.y = r.y + a.y; r.z = r.z + a.z; r.w = r.w + a.w;
}

static HK_FORCE_INLINE void vAddMul4(hkVector4& r, const hkVector4& a, float s)
{
	r.x = a.x * s + r.x; r.y = a.y * s + r.y; r.z = a.z * s + r.z; r.w = a.w * s + r.w;
}

static HK_FORCE_INLINE void vAbs4(hkVector4& r, const hkVector4& a)
{
	r.x = fabsf(a.x); r.y = fabsf(a.y); r.z = fabsf(a.z); r.w = fabsf(a.w);
}

static HK_FORCE_INLINE void scaleVector(hkVector4& v, float s)
{
	v.x = s * v.x; v.y = s * v.y; v.z = s * v.z; v.w = s * v.w;
}

static HK_FORCE_INLINE void setZero(hkVector4& v)
{
	v.x = v.y = v.z = v.w = 0.0f;
}

// Bit 3 = x, bit 2 = y, bit 1 = z, bit 0 = w: set where the component is greater than s.
static HK_FORCE_INLINE int compareGreaterThan4(const hkVector4& v, float s)
{
	const bool x = s < v.x;
	const bool y = s < v.y;
	const bool z = s < v.z;
	const bool w = s < v.w;
	return (x << 3) | (y << 2) | (z << 1) | (int)w;
}

// Per-substep integration of the accumulated velocities (shared by both accumulator types).
static HK_FORCE_INLINE void integrateAccumulator(hkVelocityAccumulator_s010b8b30& acc, const float& integrateFactor,
                                        const hkVector4& gravity, bool lastStep, float finalScale)
{
	HK_ALIGNED_VECTOR4 dLin;
	HK_ALIGNED_VECTOR4 dAng;
	vSub4(dLin, acc.m_linearVel, acc.m_sumLinearVel);
	vSub4(dAng, acc.m_angularVel, acc.m_sumAngularVel);

	vAddMul4(acc.m_sumLinearVel, dLin, integrateFactor);
	vAddMul4(acc.m_sumAngularVel, dAng, integrateFactor);

	if (lastStep)
	{
		// Final substep: scale the summed velocities; the velocities keep only the last delta.
		scaleVector(acc.m_sumLinearVel, finalScale);
		scaleVector(acc.m_sumAngularVel, finalScale);
	}
	else
	{
		vAddTo4(dLin, acc.m_sumLinearVel);
		vAddTo4(dAng, acc.m_sumAngularVel);
		vAddTo4(dLin, gravity);
	}
	acc.m_linearVel = dLin;
	acc.m_angularVel = dAng;
}

// Deactivation check of a dynamic body before integration.
static HK_FORCE_INLINE void checkDeactivation(const hkSolverInfo_s010b8b30& info, hkVelocityAccumulator_s010b8b30& acc)
{
	HK_ALIGNED_VECTOR4 absLin;
	HK_ALIGNED_VECTOR4 absAng;
	vAbs4(absLin, acc.m_linearVel);
	vAbs4(absAng, acc.m_angularVel);

	const hkSolverInfo_s010b8b30::DeactivationInfo_s010b8b30& d = info.m_deactivationInfo[acc.m_deactivationClass];
	const float linThreshold = d.m_linearVelocityThresholdInv;
	const float angThreshold = d.m_angularVelocityThresholdInv;
	HK_ALIGNED_VECTOR4 v;
	HK_ALIGNED_VECTOR4 vAng;
	vScaled4(v, absLin, linThreshold);
	vScaled4(vAng, absAng, angThreshold);
	vAddTo4(v, vAng);

	if (compareGreaterThan4(v, info.m_one) & 0xe)
	{
		acc.m_deactivationCounter = d.m_stepsToDeactivate;     // clearly moving
		return;
	}
	if (compareGreaterThan4(v, d.m_relativeSleepVelocityThreshold) & 0xe)
	{
		// slow: damp the velocities
		scaleVector(acc.m_angularVel, d.m_slowObjectVelocityMultiplier);
		scaleVector(acc.m_linearVel, d.m_slowObjectVelocityMultiplier);
		acc.m_deactivationCounter = d.m_stepsToDeactivate;
		return;
	}
	// resting: count down and freeze
	if (acc.m_deactivationCounter != 0)
		acc.m_deactivationCounter--;
	setZero(acc.m_angularVel);
	setZero(acc.m_linearVel);
}

// =====================================================================================
// @ 0x010b8b30
// =====================================================================================
hkBool32 hkSolveConstraints(hkSolverInfo_s010b8b30& info, const hkJacobianSchema_s010b8b30* schemas,
                            hkVelocityAccumulator_s010b8b30* accumulators, char* jacobians,
                            hkSolverElemTemp_s010b8b30* temp)
{
	if (!g_hkSolverKeycodeChecked)
	{
		g_hkSolverKeycodeChecked = hkSolverCheckKeycode(0);
		if (!g_hkSolverKeycodeChecked)
			return 0;
	}

	const hkVector4 gravity = info.m_globalAccelerationPerSubStep;

	// Reset the summed velocities and add one substep of gravity to the dynamic bodies.
	{
		hkVelocityAccumulator_s010b8b30* acc = accumulators;
		for (;;)
		{
			switch (acc->m_type)
			{
			case hkVelocityAccumulator_s010b8b30::HK_RIGID_BODY:
				do
				{
					setZero(acc->m_sumLinearVel);
					setZero(acc->m_sumAngularVel);
					acc->m_linearVel.x = gravity.x + acc->m_linearVel.x;
					acc->m_linearVel.y = gravity.y + acc->m_linearVel.y;
					acc->m_linearVel.z = gravity.z + acc->m_linearVel.z;
					acc->m_linearVel.w = gravity.w + acc->m_linearVel.w;
					acc++;
				} while (acc->m_type == hkVelocityAccumulator_s010b8b30::HK_RIGID_BODY);
				continue;
			case hkVelocityAccumulator_s010b8b30::HK_KEYFRAMED_RIGID_BODY:
				setZero(acc->m_sumLinearVel);
				setZero(acc->m_sumAngularVel);
				acc++;
				continue;
			case hkVelocityAccumulator_s010b8b30::HK_END:
				break;
			default:
				HK_BREAKPOINT();
				continue;
			}
			break;
		}
	}

	const float finalScale = info.m_invNumSteps * info.m_invIntegrateVelocityFactor.x;
	if (info.m_numSteps <= 0)
		return 1;

	int step = 0;
	do
	{
		float savedTau = info.m_tau;
		float savedDamping = info.m_damping;

		const hkJacobianSchema_s010b8b30* schema = schemas;
		hkSolverElemTemp_s010b8b30* tmp = temp;
		hkJacobianElement_s010b8b30* jac;
		hkVelocityAccumulator_s010b8b30* bodyA;
		hkVelocityAccumulator_s010b8b30* bodyB;

		int state = 1;
		while (state == 1)
		{
		{
			const hkJacobianHeaderSchema_s010b8b30* h = static_cast<const hkJacobianHeaderSchema_s010b8b30*>(schema);
			bodyA = (hkVelocityAccumulator_s010b8b30*)((char*)accumulators + h->m_bodyAOffset);
			bodyB = (hkVelocityAccumulator_s010b8b30*)((char*)accumulators + h->m_bodyBOffset);
			jac = (hkJacobianElement_s010b8b30*)(jacobians + h->m_jacobianOffset);
			schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianHeaderSchema_s010b8b30));
		}

		state = 0;
		while (state == 0)
		{
			hkVelocityAccumulator_s010b8b30& a = *bodyA;
			hkVelocityAccumulator_s010b8b30& b = *bodyB;

			switch ((signed char)schema->m_type)
			{
			default:            // 0x02, 0x16 and anything out of range
				HK_BREAKPOINT();
				// fall through
			case 0x00:          // end of schemas
				state = 2;
				break;

			case 0x01:          // header: new body pair / Jacobian block
				state = 1;
				break;

			case 0x03:          // jump / skip
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
				break;

			case 0x04:          // single contact (non-penetration)
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				do
				{
					float rhs = j->getRhs() - getRelVel(*j, a, b);
					if (!(rhs < 0.0f))
					{
						float impulse = rhs * j->getInvJacDiag();
						applyImpulse(*j, a, b, impulse);
						tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					}
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 4);
					j++;
					tmp++;
				} while (schema->m_type == 0x04);
				jac = j;
				break;
			}

			case 0x06:          // angular motor
			{
				hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
				do
				{
					hkJacobianMotorSchema_s010b8b30* s = (hkJacobianMotorSchema_s010b8b30*)schema;
					float rhs = s->m_velocityDelta + j->getRhs();
					j->getRhs() = rhs;
					float vel = getStabilizedRelVel(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
					float impulse = clampMotorImpulse(*s, (rhs * s->m_tau - vel) * j->getInvJacDiag());
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianMotorSchema_s010b8b30));
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					tmp++;
					j++;
				} while (schema->m_type == 0x06);
				jac = j;
				break;
			}

			case 0x07:          // linear motor
			{
				do
				{
					hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
					hkJacobianMotorSchema_s010b8b30* s = (hkJacobianMotorSchema_s010b8b30*)schema;
					float rhs = s->m_velocityDelta + j->m_linear0.w;
					j->m_linear0.w = rhs;
					float vel = getStabilizedRelVel(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
					float impulse = clampMotorImpulse(*s, (rhs * s->m_tau - vel) * j->getInvJacDiag());
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					jac = j->next(1);
					tmp++;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianMotorSchema_s010b8b30));
				} while (schema->m_type == 0x07);
				break;
			}

			case 0x08:          // linear friction
			{
				do
				{
					hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
					hkJacobianFrictionSchema_s010b8b30* s = (hkJacobianFrictionSchema_s010b8b30*)schema;
					float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
					impulse = clampFrictionImpulse(*s, impulse);
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					jac = j->next(1);
					tmp++;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianFrictionSchema_s010b8b30));
				} while (schema->m_type == 0x08);
				break;
			}

			case 0x09:          // 2D friction
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				hkJacobian2dFrictionSchema_s010b8b30* s = (hkJacobian2dFrictionSchema_s010b8b30*)schema;
				float r0 = j[0].getRhs() - getRelVel(j[0], a, b);
				float r1 = j[1].getRhs() - getRelVel(j[1], a, b);
				float maxSq = s->m_maxFrictionForce * s->m_maxFrictionForce;
				float i0 = r1 * s->m_coupling + r0 * j[0].m_angular[1].w;
				float i1 = r0 * s->m_coupling + r1 * j[1].m_angular[1].w;
				float lenSq = i0 * i0 + i1 * i1;
				if (maxSq < lenSq)
				{
					float f = sqrtf(maxSq / lenSq);
					i0 = f * i0;
					i1 = f * i1;
					s->m_usedImpulseFactor = f;
				}
				applyImpulse(j[0], a, b, i0);
				tmp[0].m_impulseApplied = i0 + tmp[0].m_impulseApplied;
				applyImpulse(j[1], a, b, i1);
				tmp[1].m_impulseApplied = i1 + tmp[1].m_impulseApplied;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobian2dFrictionSchema_s010b8b30));
				jac = j + 2;
				tmp += 2;
				if (schema->m_type == 0x01)
					state = 1;
				break;
			}

			case 0x05:          // contact pair: 2x2 LCP, then usually its 3D friction
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				solvePairContact(*static_cast<const hkJacobianPairContactSchema_s010b8b30*>(schema), j, a, b, tmp);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianPairContactSchema_s010b8b30));
				j += 2;
				tmp += 2;
				jac = j;
				if (schema->m_type != 0x05)
					break;
				solvePairContact(*static_cast<const hkJacobianPairContactSchema_s010b8b30*>(schema), j, a, b, tmp);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianPairContactSchema_s010b8b30));
				j += 2;
				tmp += 2;
				jac = j;
				if (schema->m_type != 0x0a)
					break;
			}
				// fall through

			case 0x0a:          // 3D friction (2 linear + 1 angular)
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				hk2AngJacobian_s010b8b30* ja = (hk2AngJacobian_s010b8b30*)(j + 2);
				hkJacobian3dFrictionSchema_s010b8b30* s = (hkJacobian3dFrictionSchema_s010b8b30*)schema;
				float r0 = j[0].getRhs() - getRelVel(j[0], a, b);
				float r1 = j[1].getRhs() - getRelVel(j[1], a, b);
				float r2 = (ja->getRhs() - getRelVel(*ja, a, b)) * ja->getInvJacDiag();
				float i0 = r1 * s->m_coupling + r0 * j[0].m_angular[1].w;
				float i1 = r0 * s->m_coupling + r1 * j[1].m_angular[1].w;
				float lenSq = r2 * r2 + (i0 * i0 + i1 * i1);
				const float maxForce = s->m_maxFrictionForce;
				if (maxForce * maxForce < lenSq)
				{
					float f = maxForce / sqrtf(lenSq);
					i0 = f * i0;
					i1 = f * i1;
					r2 = f * r2;
					s->m_usedImpulseFactor = f;
				}
				r2 = r2 * s->m_angularFrictionFactor;
				applyImpulse(j[0], a, b, i0);
				tmp[0].m_impulseApplied = i0 + tmp[0].m_impulseApplied;
				applyImpulse(j[1], a, b, i1);
				tmp[1].m_impulseApplied = i1 + tmp[1].m_impulseApplied;
				applyImpulse(*ja, a, b, r2);
				tmp[2].m_impulseApplied = r2 + tmp[2].m_impulseApplied;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobian3dFrictionSchema_s010b8b30));
				jac = ja + 1;
				tmp += 3;
				if (schema->m_type == 0x01)
					state = 1;
				break;
			}

			case 0x0b:          // angular friction
			{
				hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
				do
				{
					hkJacobianFrictionSchema_s010b8b30* s = (hkJacobianFrictionSchema_s010b8b30*)schema;
					float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
					impulse = clampFrictionImpulse(*s, impulse);
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianFrictionSchema_s010b8b30));
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					tmp++;
					j++;
				} while (schema->m_type == 0x0b);
				jac = j;
				break;
			}

			case 0x0c:          // angular limits (stabilised)
			{
				hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
				do
				{
					const hkJacobianAngularLimitsSchema_s010b8b30* s = static_cast<const hkJacobianAngularLimitsSchema_s010b8b30*>(schema);
					float rhs = s->m_tau * j->getRhs() - getStabilizedRelVel(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, info.m_damping);
					float over = rhs - s->m_maxLimit;
					if (over <= 0.0f)
					{
						float under = rhs - s->m_minLimit;
						if (under < 0.0f)
						{
							float impulse = under * j->getInvJacDiag();
							applyImpulse(*j, a, b, impulse);
							tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
						}
					}
					else
					{
						float impulse = over * j->getInvJacDiag();
						applyImpulse(*j, a, b, impulse);
						tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					}
					j++;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianAngularLimitsSchema_s010b8b30));
					tmp++;
				} while (schema->m_type == 0x0c);
				jac = j;
				break;
			}

			case 0x0d:          // linear limits
			{
				do
				{
					hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
					const hkJacobianLinearLimitsSchema_s010b8b30* s = static_cast<const hkJacobianLinearLimitsSchema_s010b8b30*>(schema);
					float rhs = j->getRhs() - getRelVel(*j, a, b);
					float over = rhs - s->m_maxLimit;
					if (0.0f < over)
					{
						float impulse = over * j->getInvJacDiag();
						applyImpulse(*j, a, b, impulse);
						tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					}
					float under = rhs - s->m_minLimit;
					if (under < 0.0f)
					{
						float impulse = under * j->getInvJacDiag();
						applyImpulse(*j, a, b, impulse);
						tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					}
					jac = j->next(1);
					tmp++;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianLinearLimitsSchema_s010b8b30));
				} while (schema->m_type == 0x0d);
				break;
			}

			case 0x0e:          // 1D angular bilateral
			{
				hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
				do
				{
					float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 4);
					j++;
					tmp++;
				} while (schema->m_type == 0x0e);
				jac = j;
				break;
			}

			case 0x0f:          // 1D linear bilateral
			{
				do
				{
					hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
					float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					jac = j->next(1);
					tmp++;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 4);
				} while (schema->m_type == 0x0f);
				break;
			}

			case 0x10:          // 1D linear bilateral with user tau/damping
			{
				do
				{
					hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
					const hkJacobianUserTauSchema_s010b8b30* s = static_cast<const hkJacobianUserTauSchema_s010b8b30*>(schema);
					float vel = getStabilizedRelVel(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
					float impulse = (s->m_tau * j->getRhs() - vel) * j->getInvJacDiag();
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					jac = j->next(1);
					tmp++;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianUserTauSchema_s010b8b30));
				} while (schema->m_type == 0x10);
				break;
			}

			case 0x11:          // set the masses of the body pair
			{
				const hkVector4* m = (const hkVector4*)jac;
				vCopy4(a.m_invMasses, m[0]);
				vCopy4(b.m_invMasses, m[1]);
				jac = (hkJacobianElement_s010b8b30*)(m + 2);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
				break;
			}

			case 0x12:          // add a velocity to body A (and its substep-integrated share)
			{
				const hkVector4& v = *(const hkVector4*)jac;
				float f = (float)step * info.m_integrateVelocityFactor.x;
				a.m_linearVel.x = a.m_linearVel.x + v.x;
				a.m_linearVel.y = a.m_linearVel.y + v.y;
				a.m_linearVel.z = a.m_linearVel.z + v.z;
				a.m_linearVel.w = a.m_linearVel.w + v.w;
				a.m_linearVel.x = f * v.x + a.m_linearVel.x;
				a.m_linearVel.y = f * v.y + a.m_linearVel.y;
				a.m_linearVel.z = f * v.z + a.m_linearVel.z;
				a.m_linearVel.w = f * v.w + a.m_linearVel.w;
				a.m_sumLinearVel.x = f * v.x + a.m_sumLinearVel.x;
				a.m_sumLinearVel.y = f * v.y + a.m_sumLinearVel.y;
				a.m_sumLinearVel.z = f * v.z + a.m_sumLinearVel.z;
				a.m_sumLinearVel.w = f * v.w + a.m_sumLinearVel.w;
				jac = (hkJacobianElement_s010b8b30*)(&v + 1);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
				break;
			}

			case 0x13:          // override tau / damping
			{
				const hkJacobianSetTauSchema_s010b8b30* s = static_cast<const hkJacobianSetTauSchema_s010b8b30*>(schema);
				savedDamping = info.m_damping;
				savedTau = info.m_tau;
				info.m_damping = s->m_damping;
				info.m_tau = s->m_tau;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianSetTauSchema_s010b8b30));
				break;
			}

			case 0x14:          // restore tau / damping
				info.m_tau = savedTau;
				info.m_damping = savedDamping;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 4);
				break;

			case 0x15:          // 1D bilateral, separate linear parts (2Lin2Ang)
			{
				hk2Lin2AngJacobian_s010b8b30* j = static_cast<hk2Lin2AngJacobian_s010b8b30*>(jac);
				float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
				applyImpulse(*j, a, b, impulse);
				tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
				jac = j->next(1);
				tmp++;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 0xc);
				break;
			}

			case 0x17:          // stiff-spring chain
			{
				hkSolveStiffSpringChain(info, accumulators, schema, jac, tmp); // 0x010b22a0
				hkJacobianStiffSpringChainSchema_s010b8b30* s = (hkJacobianStiffSpringChainSchema_s010b8b30*)schema;
				tmp += s->m_numConstraints;
				jac = s->getEnd(jac);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
				break;
			}

			case 0x18:          // ball-socket chain
			{
				hkSolveBallSocketChain(info, accumulators, schema, jac, tmp); // 0x010b2890
				hkJacobianBallSocketChainSchema_s010b8b30* s = (hkJacobianBallSocketChainSchema_s010b8b30*)schema;
				tmp += s->m_numConstraints * 3;
				jac = s->getEnd(jac);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
				break;
			}

			case 0x19:          // powered chain
			{
				hkSolvePoweredChain(info, accumulators, schema, jac, tmp); // 0x010b3b20
				hkJacobianPoweredChainSchema_s010b8b30* s = (hkJacobianPoweredChainSchema_s010b8b30*)schema;
				tmp += s->m_numConstraints * 6;
				jac = s->getEnd(jac);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
				break;
			}
			}
		}
		}

		{
			bool lastStep = false;
			if (step == info.m_numSteps - 1)
				lastStep = true;
			hkVelocityAccumulator_s010b8b30* acc = accumulators;
			for (;;)
			{
				switch (acc->m_type)
				{
				case hkVelocityAccumulator_s010b8b30::HK_KEYFRAMED_RIGID_BODY:
					integrateAccumulator(*acc, info.m_integrateVelocityFactor.x, hkVector4_zero, lastStep, finalScale);
					acc++;
					continue;
				case hkVelocityAccumulator_s010b8b30::HK_RIGID_BODY:
					do
					{
						checkDeactivation(info, *acc);
						integrateAccumulator(*acc, info.m_integrateVelocityFactor.x, gravity, lastStep, finalScale);
						acc++;
					} while (acc->m_type == hkVelocityAccumulator_s010b8b30::HK_RIGID_BODY);
					continue;
				case hkVelocityAccumulator_s010b8b30::HK_END:
					break;
				default:
					// any other type: the original spins re-reading the same entry
					continue;
				}
				break;
			}
		}
		step++;
	} while (step < info.m_numSteps);

	return 1;
}

#include <stddef.h>
__declspec(align(16)) struct hkVector4_s010bee60
{
	hkReal x, y, z, w;
};

__declspec(align(16)) struct hkMatrix3Mem_s010bee60
{
	float x0, y0, z0, x1, y1, z1, x2, y2, z2;
};

class hkMatrix3_s010bee60
{ public:
	hkVector4_s010bee60 c[3];

	__forceinline void setZero()
	{
		c[0].x = 0.0f; c[0].y = 0.0f; c[0].z = 0.0f; c[0].w = 0.0f;
		c[1].x = 0.0f; c[1].y = 0.0f; c[1].z = 0.0f; c[1].w = 0.0f;
		c[2].x = 0.0f; c[2].y = 0.0f; c[2].z = 0.0f; c[2].w = 0.0f;
	}
	__forceinline void setDiagonal(hkReal x, hkReal y, hkReal z)
	{
		setZero();
		c[0].x = x;
		c[1].y = y;
		c[2].z = z;
	}
	__forceinline void copy(const hkMatrix3_s010bee60& m)
	{
		c[0] = m.c[0];
		c[1] = m.c[1];
		c[2] = m.c[2];
	}
};

// ---- blocks laid out by hkSimpleConstraintUtil_InitInfo -------------------------------------------------
struct hkSimpleConstraintBodyInfo_s010bee60       // 0x70 bytes
{
	hkMatrix3_s010bee60 m_rxR;            // +0x00
	hkMatrix3_s010bee60 m_IinvRxR;        // +0x30
	hkReal m_invMass;           // +0x60
	hkReal m_invMassReg;        // +0x64 1 / (invMass + epsilon)
	hkReal m_pad[2];            // +0x68
};

struct hkSimpleConstraintInfo_s010bee60
{
	hkSimpleConstraintBodyInfo_s010bee60 m_body[2];   // +0x00
	hkMatrix3_s010bee60 m_directions;                 // +0x0e0 (copy of R)
	hkMatrix3_s010bee60 m_mC;                         // +0x110
	hkMatrix3_s010bee60 m_mCinv;                      // +0x140
};
typedef char hkSimpleConstraintInfo_layout_check[(offsetof(hkSimpleConstraintInfo_s010bee60, m_mCinv) == 0x140) ? 1 : -1];

// Globals this file owns
hkUint8 g_hkSolverKeycodeChecked;   // 0x016e5180
