// Functions near 0x010ac8f0 whose own source file is not known yet.
#include "types.h"
#include <math.h>

typedef float hkReal;
typedef unsigned char hkUint8;

class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
};

class hkMatrix3 {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkReal& operator()(int row, int col) { return (&m_col0)[col](row); }
};
class hkMatrix6 {
public:
    hkMatrix3 m_m[2][2];   // [row][column]
    hkMatrix6() {}
    hkMatrix6(const hkMatrix6& o);      // 0x010ad140 (thiscall, ret 4)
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

extern hkReal HK_REAL_EPSILON;   // 0x014a23a4 (FLT_EPSILON)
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
