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
    HK_FORCE_INLINE hkVector4& getColumn(int i) { hkVector4* columns = &m_col0; return columns[i]; }
    HK_FORCE_INLINE const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    HK_FORCE_INLINE hkReal& operator()(int row, int col) { hkVector4& c = getColumn(col); return c(row); }
    HK_FORCE_INLINE const hkReal& operator()(int row, int col) const { return getColumn(col)(row); }
    HK_FORCE_INLINE void setZero() {
        m_col0.setZero4();
        m_col1.setZero4();
        m_col2.setZero4();
    }
    // Transpose of the 3x3 part; the w components of the columns become zero.
    HK_FORCE_INLINE void setTranspose(const hkMatrix3_s010b_0b50& s) {
        (*this)(0, 0) = s(0, 0);
        (*this)(1, 1) = s(1, 1);
        (*this)(2, 2) = s(2, 2);
        getColumn(0).w = 0;
        getColumn(1).w = 0;
        getColumn(2).w = 0;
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
    HK_FORCE_INLINE hkMatrix3_s010b_0b50& getBlock(int row, int col) { return m_m[row][col]; }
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
    HK_FORCE_INLINE const hkVector4& getLinear() const { const hkVector4* rows = &m_linear0; return rows[0]; }
    HK_FORCE_INLINE const hkVector4& getAngular(int body) const { return m_angular[body]; }
};
struct hkp2AngJacobian {
    hkVector4 m_angular[2];         // +0x00, +0x10
    HK_FORCE_INLINE const hkVector4& getAngular(int body) const { return m_angular[body]; }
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
// The vector operations below are spelled out per component: cl keeps the x87 order of the original only this way.
static HK_FORCE_INLINE void setMul4(hkVector4& self, const hkVector4& a, const hkVector4& b)
{
    self.x = a(0) * b(0); self.y = a(1) * b(1); self.z = a(2) * b(2); self.w = a(3) * b(3);
}
static HK_FORCE_INLINE void setMul4(hkVector4& self, hkReal scale, const hkVector4& a)
{
    self.x = scale * a(0); self.y = scale * a(1); self.z = scale * a(2); self.w = scale * a(3);
}
static HK_FORCE_INLINE void mul4(hkVector4& self, const hkVector4& a)
{
    self.x *= a(0); self.y *= a(1); self.z *= a(2); self.w *= a(3);
}
static HK_FORCE_INLINE void add4(hkVector4& self, const hkVector4& a)
{
    self.x += a.x; self.y += a.y; self.z += a.z; self.w += a.w;
}
static HK_FORCE_INLINE void sub4(hkVector4& self, const hkVector4& a)
{
    self.x -= a(0); self.y -= a(1); self.z -= a(2); self.w -= a(3);
}
static HK_FORCE_INLINE hkReal horizontalAdd3(const hkVector4& a) { return a.z + a.y + a.x; }

// Row of J times the inverse masses times row of J^T, for one body or both.
static HK_FORCE_INLINE hkReal angularDot(const hkVector4& a, const hkVector4& b, const hkVector4& invMasses)
{
    __declspec(align(16)) hkVector4 product;
    setMul4(product, a, b);
    mul4(product, invMasses);
    return horizontalAdd3(product);
}
static HK_FORCE_INLINE hkReal angularDot2(const hkVector4& aA, const hkVector4& bA, const hkVector4& aB,
                                          const hkVector4& bB, const hkVector4& invA, const hkVector4& invB)
{
    __declspec(align(16)) hkVector4 productA;
    __declspec(align(16)) hkVector4 productB;
    setMul4(productA, aA, bA);
    setMul4(productB, aB, bB);
    mul4(productA, invA);
    mul4(productB, invB);
    add4(productA, productB);
    return horizontalAdd3(productA);
}
static HK_FORCE_INLINE hkReal linearDot2(const hkp1Lin2AngJacobian& a, const hkp1Lin2AngJacobian& b,
                                         const hkVector4& invA, const hkVector4& invB)
{
    __declspec(align(16)) hkVector4 linear;
    __declspec(align(16)) hkVector4 angularA;
    __declspec(align(16)) hkVector4 angularB;
    setMul4(linear, a.getLinear(), b.getLinear());
    setMul4(angularA, a.getAngular(0), b.getAngular(0));
    setMul4(angularB, a.getAngular(1), b.getAngular(1));
    __declspec(align(16)) hkVector4 linearA;
    __declspec(align(16)) hkVector4 linearB;
    setMul4(linearA, invA(3), linear);
    setMul4(linearB, invB(3), linear);
    mul4(angularA, invA);
    mul4(angularB, invB);
    add4(linearA, linearB);
    add4(angularA, angularB);
    add4(angularA, linearA);
    return horizontalAdd3(angularA);
}
static HK_FORCE_INLINE hkReal linearCoupling(const hkp1Lin2AngJacobian& a, const hkp1Lin2AngJacobian& b,
                                             const hkVector4& inv)
{
    __declspec(align(16)) hkVector4 linear;
    __declspec(align(16)) hkVector4 angular;
    setMul4(linear, a.getLinear(), b.getLinear());
    setMul4(angular, a.getAngular(1), b.getAngular(0));
    __declspec(align(16)) hkVector4 scaled;
    setMul4(scaled, inv(3), linear);
    mul4(angular, inv);
    sub4(angular, scaled);
    return horizontalAdd3(angular);
}
static HK_FORCE_INLINE const hkVector4& invMassesAt(const char* accumulators, int offset)
{
    return ((const hkVelocityAccumulator*)(accumulators + offset))->m_invMasses;
}
static HK_FORCE_INLINE hkReal angularDotLate(const hkVector4& aA, const hkVector4& bA, const hkVector4& aB, const hkVector4& bB,
                                            const char* accumulators, int offsetA, int offsetB)
{
    __declspec(align(16)) hkVector4 productA;
    __declspec(align(16)) hkVector4 productB;
    setMul4(productA, aA, bA);
    setMul4(productB, aB, bB);
    mul4(productA, invMassesAt(accumulators, offsetA));
    mul4(productB, invMassesAt(accumulators, offsetB));
    add4(productA, productB);
    return horizontalAdd3(productA);
}
static HK_FORCE_INLINE void scaleBy(hkReal& element, const hkReal& scale) { element = scale * element; }
static HK_FORCE_INLINE void increaseBy(hkReal& element, const hkReal& amount) { element = element + amount; }
static HK_FORCE_INLINE hkReal angularDotAt(const char* accumulators, const hkVector4& aA, const hkVector4& bA, int offsetA,
                                          const hkVector4& aB, const hkVector4& bB, int offsetB)
{
    __declspec(align(16)) hkVector4 productA;
    __declspec(align(16)) hkVector4 productB;
    setMul4(productA, aA, bA);
    setMul4(productB, aB, bB);
    mul4(productA, invMassesAt(accumulators, offsetA));
    mul4(productB, invMassesAt(accumulators, offsetB));
    add4(productA, productB);
    return horizontalAdd3(productA);
}
template <class T> static HK_FORCE_INLINE const T* addByteOffset(const T* base, int offset) { return (const T*)((const char*)base + offset); }
// Angular rows of a constraint times its linear rows.
static HK_FORCE_INLINE void buildAngularLinearBlock(hkMatrix3_s010b_0b50& block, const hkp1Lin2AngJacobian* linJacs, int linOffset,
    const hkp2AngJacobian* angJacs, int angOffset, const char* accumulatorsBase, const int* next)
{
    for (int k = 0; k < 3; k++) {
        for (int r = 0; r < 3; r++) {
            const int linRow = linOffset + r * (int)sizeof(hkp1Lin2AngJacobian);
            const hkp2AngJacobian& angK = addByteOffset(angJacs, angOffset)[k];
            block(k, r) =
                angularDotAt(accumulatorsBase, angK.getAngular(0),
                               (*(const hkp1Lin2AngJacobian*)(linRow + (const char*)linJacs)).getAngular(0), next[-1],
                               angK.getAngular(1), (*(const hkp1Lin2AngJacobian*)(linRow + (const char*)linJacs)).getAngular(1), next[0]);
        }
    }
}
// The diagonal blocks J_i M^-1 J_i^T (+ CFM) and the couplings J_i M^-1 J_(i+1)^T of all constraints.
static HK_FORCE_INLINE void buildConstraintMatrix(int numConstraints, const hkPoweredChainCfm* cfm, const hkp1Lin2AngJacobian* linJacs,
    const hkp2AngJacobian* angJacs, const int* accumulatorOffsets, const char* accumulatorsBase, hkPoweredChainConstraintMatrices* matrices)
{
    const int* offs = accumulatorOffsets;
    hkPoweredChainConstraintMatrices* mtx = matrices;
    for (int i = 0; i < numConstraints; i++, offs++, mtx++) {
        const int* next = offs + 1;
        const int linSize = 3 * sizeof(hkp1Lin2AngJacobian);
        const int angSize = 3 * sizeof(hkp2AngJacobian);
        const int linOffset = i * linSize;
        const int angOffset = i * angSize;
        hkMatrix6& diag = (*mtx).m_m3;

        // Diagonal block, symmetric 3x3 parts.
        for (int j = 0; j < 3; j++) {
            for (int k = j; k < 3; k++) {
                const hkp2AngJacobian& angK = addByteOffset(angJacs, angOffset)[k];
                const hkVelocityAccumulator* accA =
                    (const hkVelocityAccumulator*)(accumulatorsBase + next[-1]);
                const hkVelocityAccumulator* accB =
                    (const hkVelocityAccumulator*)(accumulatorsBase + next[0]);
                hkReal v = linearDot2(addByteOffset(linJacs, linOffset)[j], addByteOffset(linJacs, linOffset)[k], accA->m_invMasses, accB->m_invMasses);
                diag.m_m[0][0](j, k) = v;
                diag.m_m[0][0](k, j) = v;
                v = angularDot2(angK.getAngular(0), addByteOffset(angJacs, angOffset)[j].getAngular(0), angK.getAngular(1),
                                        addByteOffset(angJacs, angOffset)[j].m_angular[1], accA->m_invMasses, accB->m_invMasses);
                diag.m_m[1][1](j, k) = v;
                diag.m_m[1][1](k, j) = v;
            }
            scaleBy(diag.m_m[0][0](j, j), cfm->m_cfmLinMul);
            scaleBy(diag.m_m[1][1](j, j), cfm->m_cfmAngMul);
            increaseBy(diag.m_m[0][0](j, j), cfm->m_cfmLinAdd);
            increaseBy(diag.m_m[1][1](j, j), cfm->m_cfmAngAdd);
        }

        // Angular rows x linear rows; the upper right block is its transpose.
        buildAngularLinearBlock(diag.m_m[1][0], linJacs, linOffset, angJacs, angOffset, accumulatorsBase, next);
        diag.m_m[0][1].setTranspose(diag.m_m[1][0]);

        // Coupling with the next constraint through the shared body.
        hkMatrix6& offDiag = (*mtx).m_m4;
        if (i < numConstraints - 1) {
            for (int r = 0; r < 3; r++) {
                for (int k = 0; k < 3; k++) {
                    const hkVector4& nextLin = linJacs[i * 3 + 3 + k].m_angular[0];
                    const hkVector4& nextAng = angJacs[(i + 1) * 3 + k].m_angular[0];
                    const hkVelocityAccumulator* acc = (const hkVelocityAccumulator*)(accumulatorsBase + next[0]);
                    offDiag.m_m[0][0](r, k) = linearCoupling(linJacs[i * 3 + r], linJacs[i * 3 + 3 + k], acc->m_invMasses);
                    offDiag.m_m[1][1](r, k) = angularDot(angJacs[i * 3 + r].m_angular[1], nextAng, acc->m_invMasses);
                    offDiag.getBlock(0, 1)(r, k) = angularDot(linJacs[i * 3 + r].m_angular[1], nextAng, acc->m_invMasses);
                    offDiag.m_m[1][0](r, k) = angularDot(angJacs[i * 3 + r].m_angular[1], nextLin, acc->m_invMasses);
                }
            }
        } else {
            offDiag.setZero();
        }
    }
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

// @ 0x010b0b50
extern "C" void hkPoweredChain_BuildConstraintMatrixAndLuDecomposition( int numConstraints, const hkPoweredChainCfm* cfm, hkPoweredChainMotorInfo* motorInfos, const hkp1Lin2AngJacobian* linJacs, const hkp2AngJacobian* angJacs, const int* accumulatorOffsets, const char* accumulatorsBase, hkPoweredChainConstraintMatrices* matrices, int matricesSize)
{
    __declspec(align(16)) hkMatrix6 prevOffDiagonal;
    prevOffDiagonal.setZero();
    hkMatrix6* prevOffDiagonalPtr = &prevOffDiagonal;

    buildConstraintMatrix(numConstraints, cfm, linJacs, angJacs, accumulatorOffsets, accumulatorsBase, matrices);
    for (int i = 0; i < numConstraints; i++) {
        hkBool_s010b_0b50 notLast;
        notLast.m_bool = (char)(numConstraints - 1 - i != 0);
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

#define HK_BREAKPOINT() __debugbreak()

typedef uint8_t  hkUint8;
typedef uint16_t hkUint16;
typedef uint32_t hkUint32;
typedef int      hkBool32;

// A scalar held in a struct: retail keeps these values in stack slots of their own, which c2 does for a
// one-member struct but not for a plain float.
struct hkSimdReal
{
	float m_real;
};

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
	HK_ALIGNED_VECTOR4 linA;
	HK_ALIGNED_VECTOR4 linB;
	HK_ALIGNED_VECTOR4 angA;
	HK_ALIGNED_VECTOR4 angB;
	vMul3(linA, a.m_linearVel, j.m_linear[0]);
	vMul3(linB, b.m_linearVel, j.m_linear[1]);
	vMul3(angA, a.m_angularVel, j.m_angular[0]);
	vMul3(angB, b.m_angularVel, j.m_angular[1]);
	HK_ALIGNED_VECTOR4 rel;
	vSub3(rel, linA, linB);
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

// Constraint velocity of one set of body velocities along a 1Lin2Ang Jacobian, per component.
static HK_FORCE_INLINE void getJacVel(hkVector4& out, const hkVector4& linA, const hkVector4& angA, const hkVector4& linB,
                                      const hkVector4& angB, const hk1Lin2AngJacobian_s010b8b30& j)
{
	HK_ALIGNED_VECTOR4 rel;
	HK_ALIGNED_VECTOR4 wA;
	HK_ALIGNED_VECTOR4 wB;
	vSub3(rel, linA, linB);
	vMul3(wA, angA, j.m_angular[0]);
	vMul3(wB, angB, j.m_angular[1]);
	vMulBy3(rel, j.m_linear0);
	vAddTo3(wA, wB);
	vAdd3(out, wA, rel);
}

// Same along a 2Ang Jacobian.
static HK_FORCE_INLINE void getJacVel(hkVector4& out, const hkVector4& angA, const hkVector4& angB,
                                      const hk2AngJacobian_s010b8b30& j)
{
	HK_ALIGNED_VECTOR4 wA;
	HK_ALIGNED_VECTOR4 wB;
	vMul3(wA, angA, j.m_angular[0]);
	vMul3(wB, angB, j.m_angular[1]);
	vAdd3(out, wA, wB);
}

// Velocity seen by a stabilised (user-tau) 1Lin2Ang Jacobian: the summed velocities weighted by
// kSum plus the current-substep velocities (vel - sumVel) weighted by kVel.
template<class Damping>
static HK_FORCE_INLINE float getStabilizedRelVel(const hk1Lin2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float tau, float invIntegrate, Damping kVel)
{
	HK_ALIGNED_VECTOR4 curLinA;
	HK_ALIGNED_VECTOR4 curAngA;
	HK_ALIGNED_VECTOR4 curLinB;
	HK_ALIGNED_VECTOR4 curAngB;
	vSub3(curLinA, a.m_linearVel, a.m_sumLinearVel);
	vSub3(curAngA, a.m_angularVel, a.m_sumAngularVel);
	vSub3(curLinB, b.m_linearVel, b.m_sumLinearVel);
	vSub3(curAngB, b.m_angularVel, b.m_sumAngularVel);
	HK_ALIGNED_VECTOR4 curVel;
	getJacVel(curVel, curLinA, curAngA, curLinB, curAngB, j);

	HK_ALIGNED_VECTOR4 sumLinA = a.m_sumLinearVel;
	HK_ALIGNED_VECTOR4 sumAngA = a.m_sumAngularVel;
	HK_ALIGNED_VECTOR4 sumLinB = b.m_sumLinearVel;
	HK_ALIGNED_VECTOR4 sumAngB = b.m_sumAngularVel;
	HK_ALIGNED_VECTOR4 sumVel;
	getJacVel(sumVel, sumLinA, sumAngA, sumLinB, sumAngB, j);

	const float kSum = tau * invIntegrate;
	vScaleBy3(sumVel, kSum);
	vScaleBy3(curVel, kVel);
	HK_ALIGNED_VECTOR4 vel;
	vAdd3(vel, sumVel, curVel);
	return vSum3(vel);
}

// Same for a 2Ang Jacobian.
static HK_FORCE_INLINE float getStabilizedRelVel(const hk2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float tau, float invIntegrate, const float& kVel)
{
	HK_ALIGNED_VECTOR4 curA;
	HK_ALIGNED_VECTOR4 curB;
	vSub3(curA, a.m_angularVel, a.m_sumAngularVel);
	vSub3(curB, b.m_angularVel, b.m_sumAngularVel);
	HK_ALIGNED_VECTOR4 curVel;
	getJacVel(curVel, curA, curB, j);

	HK_ALIGNED_VECTOR4 sumA = a.m_sumAngularVel;
	HK_ALIGNED_VECTOR4 sumB = b.m_sumAngularVel;
	HK_ALIGNED_VECTOR4 sumVel;
	getJacVel(sumVel, sumA, sumB, j);

	const float kSum = tau * invIntegrate;
	vScaleBy3(sumVel, kSum);
	vScaleBy3(curVel, kVel);
	HK_ALIGNED_VECTOR4 vel;
	vAdd3(vel, sumVel, curVel);
	return vSum3(vel);
}

// Stabilised error: the target velocity (tau * rhs) less the stabilised relative velocity.
static HK_FORCE_INLINE float getStabilizedError(const hk2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float tau, float invIntegrate, const float& kVel)
{
	const float vel = getStabilizedRelVel(j, a, b, tau, invIntegrate, kVel);
	return tau * j.getRhs() - vel;
}

static HK_FORCE_INLINE float getMotorError(const hk1Lin2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float rhs, float tau, float invIntegrate, const float& kVel)
{
	const float vel = getStabilizedRelVel<const float&>(j, a, b, tau, invIntegrate, kVel);
	return rhs * tau - vel;
}

static HK_FORCE_INLINE float getStabilizedError(const hk1Lin2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float tau, float invIntegrate, const float& kVel)
{
	const float vel = getStabilizedRelVel<const float&>(j, a, b, tau, invIntegrate, kVel);
	return tau * j.getRhs() - vel;
}

static HK_FORCE_INLINE float getMotorError(const hk2AngJacobian_s010b8b30& j, const hkVelocityAccumulator_s010b8b30& a,
                                        const hkVelocityAccumulator_s010b8b30& b, float rhs, float tau, float invIntegrate, const float& kVel)
{
	const float vel = getStabilizedRelVel(j, a, b, tau, invIntegrate, kVel);
	return rhs * tau - vel;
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
static HK_FORCE_INLINE void solvePairContact(const hkJacobianSchema_s010b8b30* schema,
                                    const hk1Lin2AngJacobian_s010b8b30* j, hkVelocityAccumulator_s010b8b30& a,
                                    hkVelocityAccumulator_s010b8b30& b, hkSolverElemTemp_s010b8b30* tmp)
{
	const hkJacobianPairContactSchema_s010b8b30& s = *static_cast<const hkJacobianPairContactSchema_s010b8b30*>(schema);
	HK_ALIGNED_VECTOR4 r;
	r.x = j[0].getRhs() - getRelVel(j[0], a, b);
	r.y = j[1].getRhs() - getRelVel(j[1], a, b);
	float i0 = r.x * j[0].m_angular[1].w + r.y * s.m_coupling;
	float i1 = r.y * j[1].m_angular[1].w + r.x * s.m_coupling;
	if (i0 > 0.0f)
	{
		if (i1 > 0.0f)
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
		float x1 = r.y * j[1].getInvJacDiag();
		if (x1 <= 0.0f)
		{
			// contact 1 alone pushes the wrong way: solve contact 0 alone, below
		}
		else
		{
			applyImpulse(j[1], a, b, x1);
			tmp[1].m_impulseApplied = x1 + tmp[1].m_impulseApplied;
			return;
		}
	}
	float x0 = r.x * j[0].getInvJacDiag();
	if (x0 > 0.0f)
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
	hkSimdReal maxForce;
	maxForce.m_real = s.m_maxFrictionForce;
	float absImpulse = fabsf(impulse);
	if (absImpulse > maxForce.m_real)
	{
		float f = maxForce.m_real / absImpulse;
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
	return (x << 3) | (y << 2) | (z << 1) | w;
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

// @ 0x010b48b0
// One Gauss-Seidel pass over the schema stream: the body of hkSolveConstraints' substep loop on its own.
extern "C" void hkSolver_solveJacobianSchemas_010b48b0(hkSolverInfo_s010b8b30& info, const hkJacobianSchema_s010b8b30* schemas,
                                                       char* accumulators, char* jacobians, hkSolverElemTemp_s010b8b30* temp) throw(...)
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
		case 0x01:          // header: new body pair / Jacobian block
			state = 1;
			break;

		case 0x04:          // single contact (non-penetration)
		{
			do
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				float rhs = j->getRhs() - getRelVel(*j, a, b);
				if (!(rhs < 0.0f))
				{
					float impulse = rhs * j->getInvJacDiag();
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
				}
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 4);
				jac = j + 1;
				tmp++;
			} while (schema->m_type == 0x04);
			break;
		}

		case 0x05:          // contact pair: 2x2 LCP, then usually its 3D friction
		{
			hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
			solvePairContact(schema, j, a, b, tmp);
			schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianPairContactSchema_s010b8b30));
			j += 2;
			tmp += 2;
			jac = j;
			if (schema->m_type != 0x05)
				break;
			solvePairContact(schema, j, a, b, tmp);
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
			HK_ALIGNED_VECTOR4 r;
			r.x = j[0].getRhs() - getRelVel(j[0], a, b);
			r.y = j[1].getRhs() - getRelVel(j[1], a, b);
			const float maxForce = s->m_maxFrictionForce;
			float r2 = (ja->getRhs() - getRelVel(*ja, a, b)) * ja->getInvJacDiag();
			float i0 = r.y * s->m_coupling + r.x * j[0].m_angular[1].w;
			float i1 = r.x * s->m_coupling + r.y * j[1].m_angular[1].w;
			float lenSq = i0 * i0 + i1 * i1 + r2 * r2;
			if (lenSq > maxForce * maxForce)
			{
				float f = s->m_maxFrictionForce / sqrtf(lenSq);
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

		case 0x09:          // 2D friction
		{
			hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
			hkJacobian2dFrictionSchema_s010b8b30* s = (hkJacobian2dFrictionSchema_s010b8b30*)schema;
			HK_ALIGNED_VECTOR4 r;
			r.x = j[0].getRhs() - getRelVel(j[0], a, b);
			r.y = j[1].getRhs() - getRelVel(j[1], a, b);
			float maxSq = s->m_maxFrictionForce * s->m_maxFrictionForce;
			float i0 = r.y * s->m_coupling + r.x * j[0].m_angular[1].w;
			float i1 = r.x * s->m_coupling + r.y * j[1].m_angular[1].w;
			float lenSq = i0 * i0 + i1 * i1;
			if (lenSq > maxSq)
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

		case 0x0b:          // angular friction
		{
			do
			{
				hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
				hkJacobianFrictionSchema_s010b8b30* s = (hkJacobianFrictionSchema_s010b8b30*)schema;
				float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
				impulse = clampFrictionImpulse(*s, impulse);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianFrictionSchema_s010b8b30));
				applyImpulse(*j, a, b, impulse);
				tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
				tmp++;
				jac = j + 1;
			} while (schema->m_type == 0x0b);
			break;
		}

		case 0x0c:          // angular limits (stabilised)
		{
			do
			{
				hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
				const hkJacobianAngularLimitsSchema_s010b8b30* s = static_cast<const hkJacobianAngularLimitsSchema_s010b8b30*>(schema);
				float rhs = getStabilizedError(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, info.m_damping);
				hkSimdReal over;
				over.m_real = rhs - s->m_maxLimit;
				if (over.m_real > 0.0f)
				{
					float impulse = over.m_real * j->getInvJacDiag();
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
				}
				else
				{
					float under = rhs - s->m_minLimit;
					if (under < 0.0f)
					{
						float impulse = under * j->getInvJacDiag();
						applyImpulse(*j, a, b, impulse);
						tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					}
				}
				jac = j + 1;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianAngularLimitsSchema_s010b8b30));
				tmp++;
			} while (schema->m_type == 0x0c);
			break;
		}

		case 0x06:          // angular motor
		{
			do
			{
				hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
				hkJacobianMotorSchema_s010b8b30* s = (hkJacobianMotorSchema_s010b8b30*)schema;
				float rhs = s->m_velocityDelta + j->getRhs();
				j->getRhs() = rhs;
				float error = getMotorError(*j, a, b, rhs, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
				float impulse = clampMotorImpulse(*s, error * j->getInvJacDiag());
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianMotorSchema_s010b8b30));
				applyImpulse(*j, a, b, impulse);
				tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
				tmp++;
				jac = j + 1;
			} while (schema->m_type == 0x06);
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
				float error = getStabilizedError(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
				float impulse = error * j->getInvJacDiag();
				applyImpulse(*j, a, b, impulse);
				tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
				jac = j->next(1);
				tmp++;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianUserTauSchema_s010b8b30));
			} while (schema->m_type == 0x10);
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

		case 0x0d:          // linear limits
		{
			do
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				const hkJacobianLinearLimitsSchema_s010b8b30* s = static_cast<const hkJacobianLinearLimitsSchema_s010b8b30*>(schema);
				float rhs = j->getRhs() - getRelVel(*j, a, b);
				float over = rhs - s->m_maxLimit;
				if (over > 0.0f)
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

		case 0x07:          // linear motor
		{
			do
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				hkJacobianMotorSchema_s010b8b30* s = (hkJacobianMotorSchema_s010b8b30*)schema;
				float rhs = s->m_velocityDelta + j->m_linear0.w;
				j->m_linear0.w = rhs;
				float error = getMotorError(*j, a, b, rhs, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
				float impulse = clampMotorImpulse(*s, error * j->getInvJacDiag());
				applyImpulse(*j, a, b, impulse);
				tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
				jac = j->next(1);
				tmp++;
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianMotorSchema_s010b8b30));
			} while (schema->m_type == 0x07);
			break;
		}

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
			float f = info.m_integrateVelocityFactor.x * 0.0f;
				HK_ALIGNED_VECTOR4 dv;
				vScaled4(dv, v, f);
				vAddTo4(a.m_linearVel, v);
				vAddTo4(a.m_linearVel, dv);
				vAddTo4(a.m_sumLinearVel, dv);
				jac = (hkJacobianElement_s010b8b30*)(&v + 1);
			schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
			break;
		}

		case 0x03:          // jump / skip
			schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
			break;

		case 0x17:          // stiff-spring chain
		{
			hkSolveStiffSpringChain(info, (hkVelocityAccumulator_s010b8b30*)accumulators, schema, jac, tmp); // 0x010b22a0
			hkJacobianStiffSpringChainSchema_s010b8b30* s = (hkJacobianStiffSpringChainSchema_s010b8b30*)schema;
			tmp += s->m_numConstraints;
			jac = s->getEnd(jac);
			schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
			break;
		}

		case 0x18:          // ball-socket chain
		{
			hkSolveBallSocketChain(info, (hkVelocityAccumulator_s010b8b30*)accumulators, schema, jac, tmp); // 0x010b2890
			hkJacobianBallSocketChainSchema_s010b8b30* s = (hkJacobianBallSocketChainSchema_s010b8b30*)schema;
			tmp += s->m_numConstraints * 3;
			jac = s->getEnd(jac);
			schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
			break;
		}

		case 0x19:          // powered chain
		{
			hkSolvePoweredChain(info, (hkVelocityAccumulator_s010b8b30*)accumulators, schema, jac, tmp); // 0x010b3b20
			hkJacobianPoweredChainSchema_s010b8b30* s = (hkJacobianPoweredChainSchema_s010b8b30*)schema;
			tmp += s->m_numConstraints * 6;
			jac = s->getEnd(jac);
			schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
			break;
		}

		default:            // 0x02, 0x16 and anything out of range
			HK_BREAKPOINT();
			// fall through

		case 0x00:          // end of schemas
			state = 2;
			break;
		}
	}
	}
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
			case 0x01:          // header: new body pair / Jacobian block
				state = 1;
				break;

			case 0x05:          // contact pair: 2x2 LCP, then usually its 3D friction
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				solvePairContact(schema, j, a, b, tmp);
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianPairContactSchema_s010b8b30));
				j += 2;
				tmp += 2;
				jac = j;
				if (schema->m_type != 0x05)
					break;
				solvePairContact(schema, j, a, b, tmp);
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
				HK_ALIGNED_VECTOR4 r;
				r.x = j[0].getRhs() - getRelVel(j[0], a, b);
				r.y = j[1].getRhs() - getRelVel(j[1], a, b);
				float r2 = (ja->getRhs() - getRelVel(*ja, a, b)) * ja->getInvJacDiag();
				float i0 = r.y * s->m_coupling + r.x * j[0].m_angular[1].w;
				float i1 = r.x * s->m_coupling + r.y * j[1].m_angular[1].w;
				float lenSq = i0 * i0 + i1 * i1 + r2 * r2;
				const float maxForce = s->m_maxFrictionForce;
				if (lenSq > maxForce * maxForce)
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

			case 0x04:          // single contact (non-penetration)
			{
				do
				{
					hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
					float rhs = j->getRhs() - getRelVel(*j, a, b);
					if (!(rhs < 0.0f))
					{
						float impulse = rhs * j->getInvJacDiag();
						applyImpulse(*j, a, b, impulse);
						tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					}
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 4);
					jac = j + 1;
					tmp++;
				} while (schema->m_type == 0x04);
				break;
			}

			case 0x09:          // 2D friction
			{
				hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
				hkJacobian2dFrictionSchema_s010b8b30* s = (hkJacobian2dFrictionSchema_s010b8b30*)schema;
				HK_ALIGNED_VECTOR4 r;
				r.x = j[0].getRhs() - getRelVel(j[0], a, b);
				r.y = j[1].getRhs() - getRelVel(j[1], a, b);
				float maxSq = s->m_maxFrictionForce * s->m_maxFrictionForce;
				float i0 = r.y * s->m_coupling + r.x * j[0].m_angular[1].w;
				float i1 = r.x * s->m_coupling + r.y * j[1].m_angular[1].w;
				float lenSq = i0 * i0 + i1 * i1;
				if (lenSq > maxSq)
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

			case 0x0b:          // angular friction
			{
				do
				{
					hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
					hkJacobianFrictionSchema_s010b8b30* s = (hkJacobianFrictionSchema_s010b8b30*)schema;
					float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
					impulse = clampFrictionImpulse(*s, impulse);
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianFrictionSchema_s010b8b30));
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					tmp++;
					jac = j + 1;
				} while (schema->m_type == 0x0b);
				break;
			}

			case 0x0c:          // angular limits (stabilised)
			{
				do
				{
					hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
					const hkJacobianAngularLimitsSchema_s010b8b30* s = static_cast<const hkJacobianAngularLimitsSchema_s010b8b30*>(schema);
					float rhs = s->m_tau * j->getRhs() - getStabilizedRelVel(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, info.m_damping);
					float over = rhs - s->m_maxLimit;
					if (over > 0.0f)
					{
						float impulse = over * j->getInvJacDiag();
						applyImpulse(*j, a, b, impulse);
						tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					}
					else
					{
						float under = rhs - s->m_minLimit;
						if (under < 0.0f)
						{
							float impulse = under * j->getInvJacDiag();
							applyImpulse(*j, a, b, impulse);
							tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
						}
					}
					jac = j + 1;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianAngularLimitsSchema_s010b8b30));
					tmp++;
				} while (schema->m_type == 0x0c);
				break;
			}

			case 0x06:          // angular motor
			{
				do
				{
					hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
					hkJacobianMotorSchema_s010b8b30* s = (hkJacobianMotorSchema_s010b8b30*)schema;
					float rhs = s->m_velocityDelta + j->getRhs();
					j->getRhs() = rhs;
					float error = getMotorError(*j, a, b, rhs, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
					float impulse = clampMotorImpulse(*s, error * j->getInvJacDiag());
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianMotorSchema_s010b8b30));
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					tmp++;
					jac = j + 1;
				} while (schema->m_type == 0x06);
				break;
			}

			case 0x0e:          // 1D angular bilateral
			{
				do
				{
					hk2AngJacobian_s010b8b30* j = static_cast<hk2AngJacobian_s010b8b30*>(jac);
					float impulse = (j->getRhs() - getRelVel(*j, a, b)) * j->getInvJacDiag();
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + 4);
					jac = j + 1;
					tmp++;
				} while (schema->m_type == 0x0e);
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
					float error = getStabilizedError(*j, a, b, s->m_tau, info.m_invIntegrateVelocityFactor.x, s->m_damping);
					float impulse = error * j->getInvJacDiag();
					applyImpulse(*j, a, b, impulse);
					tmp->m_impulseApplied = impulse + tmp->m_impulseApplied;
					jac = j->next(1);
					tmp++;
					schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + sizeof(hkJacobianUserTauSchema_s010b8b30));
				} while (schema->m_type == 0x10);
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

			case 0x0d:          // linear limits
			{
				do
				{
					hk1Lin2AngJacobian_s010b8b30* j = static_cast<hk1Lin2AngJacobian_s010b8b30*>(jac);
					const hkJacobianLinearLimitsSchema_s010b8b30* s = static_cast<const hkJacobianLinearLimitsSchema_s010b8b30*>(schema);
					float rhs = j->getRhs() - getRelVel(*j, a, b);
					float over = rhs - s->m_maxLimit;
					if (over > 0.0f)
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

			case 0x03:          // jump / skip
				schema = (const hkJacobianSchema_s010b8b30*)((const char*)schema + schema->m_sizeOfSchema);
				break;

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

			default:            // 0x02, 0x16 and anything out of range
				HK_BREAKPOINT();
				// fall through

			case 0x00:          // end of schemas
				state = 2;
				break;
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
