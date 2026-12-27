// Functions near 0x010ac8f0 whose own source file is not known yet.
#include "types.h"
#include <math.h>

typedef float hkReal;
typedef unsigned char hkUint8;

class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
};

class hkMatrix3 {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkReal& operator()(int row, int col) { return (&m_col0)[col](row); }
    __forceinline void operator=(const hkMatrix3& a) { m_col0 = a.m_col0; m_col1 = a.m_col1; m_col2 = a.m_col2; }
};
// The copy constructor is the compiler's own: the function at 0x010ad140, emitted for the copies made below.
class __declspec(align(16)) hkMatrix6 {
public:
    hkMatrix3 m_m[2][2];   // [row][column]
    __forceinline void operator=(const hkMatrix6& a)
    {
        m_m[0][0] = a.m_m[0][0];
        m_m[0][1] = a.m_m[0][1];
        m_m[1][0] = a.m_m[1][0];
        m_m[1][1] = a.m_m[1][1];
    }
};

extern hkVector4 hk_identityBasis[4];   // 0x015b9b20: (1,0,0,0),(0,1,0,0),(0,0,1,0),(0,0,0,1)

struct hkMassAndVelocity {
    hkUint8  m_pad0[0xc];
    hkUint8  m_useInvInertia;      // +0x0c  (0 = use the full inertia rows, nonzero = identity)
    hkUint8  m_pad1[0x03];
    hkReal   m_invMassScalar;      // +0x10
    hkReal   m_linearVelocity[3];  // +0x14  (unused here)
    hkReal   m_gravity[3];         // +0x20  (unused here)
    hkUint8  m_pad2[0x08];
    hkReal   m_diag;               // +0x30 .. 0x38 inertia diagonal (x,y,z)
    hkReal   m_diagY;
    hkReal   m_diagZ;
    hkReal   m_cfmScalar;          // +0x3c
    hkReal   m_centerOfMass[3];    // +0x40
    hkUint8  m_pad3[0x04];
    hkReal   m_invInertia[9];      // +0x50 world inverse inertia (3x3, column stride 0x10)
};

struct hkConstraintCore {
    hkUint8 m_pad0[0x14];
    hkReal  m_tau;                 // +0x14
    hkUint8 m_pad1[0x0c];
    hkReal  m_stabilizationFactor; // +0x18 (?)  -- read as [param_4+0x18]
    hkUint8 m_pad2[0x0c];
    hkMassAndVelocity* m_bodyA;    // +0x28
    hkMassAndVelocity* m_bodyB;    // +0x2c
};

struct hkPoweredChainMotorInfo {
    hkUint8 m_motorStates;
    hkUint8 m_pad[0x4b];
};

struct hkPoweredChainConstraintMatrices {
    hkMatrix6 m_m0;
    hkMatrix6 m_m1;
    hkMatrix6 m_m2;
    hkMatrix6 m_m3;
    hkMatrix6 m_m4;
};

extern "C" {
void hkPoweredChain_BuildMotorJacobianRows(const hkReal* dirA, const hkReal* dirB,
                                           hkConstraintCore* constraint, void* outState);   // 0x010ab2d0

void hkConstraintBuildJacobian_N3(int n, void* a, void* b, void* out);   // 0x010ac550
void hkConstraintBuildJacobian_N6(int n, void* a, void* b, void* out);   // 0x010abb90
}

extern const hkReal HK_REAL_EPSILON;   // 0x014a23c4 (FLT_EPSILON)
extern hkReal HK_REAL_ONE;       // 0x01485720 (1.0f)
extern hkReal HK_REAL_ZERO;      // 0x01485378 (0.0f)

extern "C" void hk1dLinearVelocityMotorBuildJacobian(const hkReal* dir, const hkReal* pivot,
                                                     hkConstraintCore* constraint,
                                                     hkReal* jacobianRow, hkReal* outInvMass);

struct hkJacobian {
    hkReal* m_cursor;      // +0
    int*    m_typeCursor;  // +4
};

extern "C" void hkSetInvMassBuildJacobian(const hkReal* a, const hkReal* b, int /*unused*/, hkJacobian* jac);

extern "C" void hkAddVelocityBuildJacobian(const hkReal* a, int /*unused*/, hkJacobian* jac);

extern "C" void hkStabilizedBallSocketConstraintBuildJacobian(const hkReal* dirA, const hkReal* dirB,
                                                              hkReal tauScalar, hkConstraintCore* constraint,
                                                              void* outState);

extern "C" void hkPoweredChain_ApplyMotorStatesToRows(hkPoweredChainMotorInfo* motorInfo, char notLastRow,
                                                      hkMatrix6* a, hkMatrix6* b);

extern "C" void hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(hkPoweredChainMotorInfo* motorInfo,
                                                                      hkMatrix6* prevOffDiagonal);

extern "C" void _hkMatrix6SetTranspose(hkMatrix6* out, const hkMatrix6* in);               // 0x0120b1b0
extern "C" void _hkMatrix6SetMul(hkMatrix6* out, const hkMatrix6* a, const hkMatrix6* b);   // 0x0120b0a0
extern "C" void _hkMatrix6Sub(hkMatrix6* a, const hkMatrix6* b);                            // 0x0120ae50
extern "C" void hkMatrix6SetInvert(hkMatrix6* out, const hkMatrix6* in);                    // 0x0120b880

// @ 0x010ad360
extern "C" hkUint8* hkPoweredChain_OverwriteVelocityWithExplicitImpulse(int constraintIndex, int motorIndex,
                                                                    const hkUint8* motorInfos, hkVector4* velocities)
{
    const hkUint8* info = (const hkUint8*)(constraintIndex * 0x4c + (int)motorInfos);
    hkReal* out = (hkReal*)(constraintIndex * 0x20 + (int)velocities);
    unsigned char state = (unsigned char)((info[0] >> ((unsigned char)motorIndex << 1)) & 3);
    if (state == 1) {
        hkReal v = *(const volatile hkReal*)(info + motorIndex * 0x18 + 4);
        out[4 + motorIndex] = v;
    } else {
        hkReal v = *(const volatile hkReal*)(info + motorIndex * 0x18 + 8);
        out[4 + motorIndex] = v;
    }
    return (hkUint8*)info;
}

extern "C" void hkConstraintBuildJacobianAndSetData_16(int n, int d0, int d1, void* a, int* src, void* out1,
                                                       void* out2, void* rec, int* state);

extern "C" void hkConstraintBuildJacobianAndSetData_160(int n, int d0, int d1, void* a, int* src, void* out1,
                                                        void* out2, void* rec, int* state);

static __forceinline hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; }

// One step of the block-tridiagonal LU decomposition of the chain's 6x6 constraint matrices: m_m3 is the row's diagonal
// block and m_m4 its coupling to the next constraint. Leaves the inverted pivot in m_m1 and pivot * coupling in m_m2.
// @ 0x010ad3b0
extern "C" void hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(
    char notLastRow, hkPoweredChainConstraintMatrices* matrices, hkPoweredChainMotorInfo* motorInfo,
    hkMatrix6* prevOffDiagonal, hkMatrix6** prevOffDiagonalPtr)
{
    // rows of disabled motors are replaced in the two copies and removed from the previous coupling
    hkMatrix6 diagonal(matrices->m_m3);
    hkMatrix6 coupling(matrices->m_m4);
    hkPoweredChain_ApplyMotorStatesToRows(motorInfo, notLastRow, &diagonal, &coupling);
    hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(motorInfo, prevOffDiagonal);

    _hkMatrix6SetTranspose(&matrices->m_m0, prevOffDiagonal);

    hkMatrix6 product;
    _hkMatrix6SetMul(&product, &matrices->m_m0, *prevOffDiagonalPtr);

    matrices->m_m1 = diagonal;
    _hkMatrix6Sub(&matrices->m_m1, &product);

    matrices->m_m1.m_m[0][0](0, 0) = max2(matrices->m_m1.m_m[0][0](0, 0), HK_REAL_EPSILON);
    matrices->m_m1.m_m[1][1](0, 0) = max2(matrices->m_m1.m_m[1][1](0, 0), HK_REAL_EPSILON);
    matrices->m_m1.m_m[0][0](1, 1) = max2(matrices->m_m1.m_m[0][0](1, 1), HK_REAL_EPSILON);
    matrices->m_m1.m_m[1][1](1, 1) = max2(matrices->m_m1.m_m[1][1](1, 1), HK_REAL_EPSILON);
    matrices->m_m1.m_m[0][0](2, 2) = max2(matrices->m_m1.m_m[0][0](2, 2), HK_REAL_EPSILON);
    matrices->m_m1.m_m[1][1](2, 2) = max2(matrices->m_m1.m_m[1][1](2, 2), HK_REAL_EPSILON);

    hkMatrix6 pivot;
    pivot = matrices->m_m1;
    hkMatrix6SetInvert(&matrices->m_m1, &pivot);
    _hkMatrix6SetMul(&matrices->m_m2, &matrices->m_m1, &coupling);

    *prevOffDiagonal = matrices->m_m4;
    *prevOffDiagonalPtr = &matrices->m_m2;
}
