// src/game/Havok/hkp2Lin2AngJacobian.cpp -- split out of _at_010b0000.cpp. File name from evidence: Havok names each source file after its class (hkp2Lin2AngJacobian).
// Object file: Havok/_at_010b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>



// ---- items of slice s010b0b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define HK_FORCE_INLINE __forceinline
typedef float hkReal;
typedef unsigned char hkUint8;
class hkBool_s010b_0b50 { public:
    char m_bool;
};
class __declspec(align(16)) hkVector4_s010b_0b50 {
public:
    hkReal x, y, z, w;
    HK_FORCE_INLINE hkReal& operator()(int i) { return (&x)[i]; }
    HK_FORCE_INLINE const hkReal& operator()(int i) const { return (&x)[i]; }
    HK_FORCE_INLINE void setZero4() { x = y = z = w = 0; }
    HK_FORCE_INLINE void add4(const hkVector4_s010b_0b50& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    HK_FORCE_INLINE void setAdd4(const hkVector4_s010b_0b50& a, const hkVector4_s010b_0b50& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    HK_FORCE_INLINE void setSub4(const hkVector4_s010b_0b50& a, const hkVector4_s010b_0b50& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    HK_FORCE_INLINE void mul4(const hkVector4_s010b_0b50& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    HK_FORCE_INLINE void setMul4(const hkVector4_s010b_0b50& a, const hkVector4_s010b_0b50& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    HK_FORCE_INLINE void setMul4(hkReal r, const hkVector4_s010b_0b50& a) {
        x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
    }
    HK_FORCE_INLINE hkReal horizontalAdd3() const { return (z + y) + x; }
};
class hkMatrix3_s010b_0b50 {
public:
    hkVector4_s010b_0b50 m_col0;
    hkVector4_s010b_0b50 m_col1;
    hkVector4_s010b_0b50 m_col2;
    HK_FORCE_INLINE hkReal& operator()(int row, int col) { return (&m_col0)[col](row); }
    HK_FORCE_INLINE const hkReal& operator()(int row, int col) const { return (&m_col0)[col](row); }
    HK_FORCE_INLINE void setZero() {
        hkVector4_s010b_0b50 zero; zero.setZero4();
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
    hkVector4_s010b_0b50 m_pad00[3];
    hkVector4_s010b_0b50 m_invMasses;          // +0x30: inverse inertia (xyz), inverse mass (w)
};
struct hkp1Lin2AngJacobian {
    hkVector4_s010b_0b50 m_linear0;            // +0x00
    hkVector4_s010b_0b50 m_angular[2];         // +0x10, +0x20
};
struct hkp2AngJacobian {
    hkVector4_s010b_0b50 m_angular[2];         // +0x00, +0x10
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
static HK_FORCE_INLINE hkReal angularDot(const hkVector4_s010b_0b50& a, const hkVector4_s010b_0b50& b, const hkVector4_s010b_0b50& invMasses)
{
    hkReal pz = a.z * b.z;
    hkReal px = (a.x * b.x) * invMasses.x;
    return ((pz * invMasses.z) + (a.y * b.y) * invMasses.y) + px;
}
static HK_FORCE_INLINE hkReal angularDot2(const hkVector4_s010b_0b50& aA, const hkVector4_s010b_0b50& bA, const hkVector4_s010b_0b50& aB,
                                          const hkVector4_s010b_0b50& bB, const hkVector4_s010b_0b50& invA, const hkVector4_s010b_0b50& invB)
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
                                         const hkVector4_s010b_0b50& invA, const hkVector4_s010b_0b50& invB)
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
                                             const hkVector4_s010b_0b50& inv)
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

// ---- items of slice s010b17a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
class __declspec(align(16)) hkVector4_s010b_17a0 {
public:
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkVector4_s010b_17a0& operator=(const hkVector4_s010b_17a0& o) {
        x = o.x; y = o.y; z = o.z; w = o.w; return *this;
    }
};
struct hkJacobianElement {
    hkUint32 m_raw[0x40 / 4];
};
struct hkp2Lin2AngJacobian {
    hkVector4_s010b_17a0 m_linear[2];          // +0x00, +0x10
    hkVector4_s010b_17a0 m_angular[2];         // +0x20, +0x30
    hkJacobianElement* next(int i); // 0x010b1d00
};
struct hkJacobianStiffSpringChainSchema {
    hkUint32 m_pad0;                // +0x00
    int m_numElements;              // +0x04
    hkUint8 m_elements_0x08[0x13 - 0x08];
    hkJacobianElement* getEnd(hkJacobianElement* start);   // 0x010b1d10
};
struct hkJacobianBallSocketChainSchema {
    hkUint32 m_pad0;                // +0x00
    int m_numElements;              // +0x04
    hkUint8 m_elements_0x08[0x10 - 0x08];
    hkJacobianElement* getEnd(hkJacobianElement* start);   // 0x010b1d30
};
struct hkJacobianPoweredChainSchema {
    hkUint32 m_pad0;                // +0x00
    hkUint32 m_pad4;                // +0x04
    int m_numElements;              // +0x08
    hkUint8 m_elements_0x0c[0x20 - 0x0c];
    hkJacobianElement* getEnd(hkJacobianElement* start);   // 0x010b1d50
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
struct hkJacobianStream {
    int m_field0;    // +0x00
    int m_dataM;     // +0x04
    int m_dataA;     // +0x08
    int m_dataB;     // +0x0c
    int m_field10;   // +0x10
    int m_field14;   // +0x14
    // the compressed element stream begins at +0x18
};
static __forceinline float jacLinearRow(const float* A, const float* B, const float* M)
{
    return (((A[6] - B[6]) * M[2] + (B[10] * M[10] + A[10] * M[6])) +
            ((A[4] - B[4]) * M[0] + (B[8] * M[8] + A[8] * M[4]))) +
           ((A[5] - B[5]) * M[1] + (B[9] * M[9] + A[9] * M[5]));
}
static __forceinline float jacLinearRow2(const float* A, const float* B, const float* M)
{
    return (((A[6] - B[6]) * M[0xe] + (B[10] * M[0x16] + A[10] * M[0x12])) +
            ((A[5] - B[5]) * M[0xd] + (B[9] * M[0x15] + A[9] * M[0x11]))) +
           ((A[4] - B[4]) * M[0xc] + (B[8] * M[0x14] + A[8] * M[0x10]));
}
// ---- items of slice s010b17a0 end

// ---- items of slice s010b22a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GskVertex
{
    char   pad00[0x10];
    hkReal m_linear[3];      // +0x10 body 0 linear velocity
    hkReal m_pad1c;
    hkReal m_angular[3];     // +0x20 body 0 angular velocity
    hkReal m_pad2c;
    hkReal m_direction[3];   // +0x30 contact direction
    hkReal m_invMass;        // +0x3c
};
struct GskContactList
{
    char   pad00[0x04];
    int    m_count;          // +0x04 number of contacts
    hkReal m_weight0;        // +0x08
    hkReal m_weight1;        // +0x0c
    int    m_vertexIndex[1]; // +0x10 two vertex indices per contact
};
struct GskRow
{
    hkReal m_pad00[3];       // +0x00
    hkReal m_mass;           // +0x0c
    hkReal m_vel0[3];        // +0x10 cached velocity of the first vertex
    hkReal m_pad1c;
    hkReal m_vel1[3];        // +0x20 cached velocity of the second vertex
    hkReal m_pad2c;
    hkReal m_normal[3];      // +0x30
    hkReal m_impulse;        // +0x3c
};
struct GskSolverConfig
{
    char   pad00[0x40];
    hkReal m_invMassScale;   // +0x40
};
// ---- items of slice s010b22a0 end

// ---- items of slice s010b2890 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Solver { char pad[0x40]; float dt; };
struct Chain {
    int pad0;
    int n;
    float stiff;     // 0x08
    float damp;      // 0x0c
    int off[1];      // 0x10: body offsets, n+1 entries
};
template<int K> __forceinline void Comp(const float* pa, const float* pb, const float* a, const float* b, const float* c, float& S, float& T)
{
    S = pb[0x50 / 4 + K] * c[K] + pa[0x50 / 4 + K] * b[K] + (pa[0x40 / 4 + K] - pb[0x40 / 4 + K]) * a[K];
    T = (pb[0x20 / 4 + K] - pb[0x50 / 4 + K]) * c[K] + (pa[0x20 / 4 + K] - pa[0x50 / 4 + K]) * b[K]
      + ((pa[0x10 / 4 + K] - pa[0x40 / 4 + K]) - (pb[0x10 / 4 + K] - pb[0x40 / 4 + K])) * a[K];
}
__forceinline float FwdRow(int row, const float* A, const float* B, const float* m, const float* l, const float* v,
                           float stiff, float fV, float fU)
{
    const float* a = m + row * 12;
    const float* b = a + 4;
    const float* c = a + 8;
    float S0, T0, S1, T1, S2, T2;
    Comp<0>(A, B, a, b, c, S0, T0);
    Comp<1>(A, B, a, b, c, S1, T1);
    Comp<2>(A, B, a, b, c, S2, T2);
    return stiff * a[3]
         - (((S0 * fV + fU * T0) + (fV * S2 + fU * T2)) + (S1 * fV + fU * T1))
         - (v[0] * l[row] + (v[2] * l[8 + row] + v[1] * l[4 + row]));
}
__forceinline void BackRow(int row, float v, float* A, float* B, const float* m, float* o)
{
    const float* a = m + row * 12;
    const float* b = a + 4;
    const float* c = a + 8;
    float fa = v * A[0x3c / 4];
    float fb = v * B[0x3c / 4];
    A[0x10 / 4] = fa * a[0] + A[0x10 / 4];
    A[0x14 / 4] = fa * a[1] + A[0x14 / 4];
    A[0x18 / 4] = fa * a[2] + A[0x18 / 4];
    B[0x10 / 4] = B[0x10 / 4] - fb * a[0];
    B[0x14 / 4] = B[0x14 / 4] - fb * a[1];
    B[0x18 / 4] = B[0x18 / 4] - fb * a[2];
    A[0x20 / 4] = (v * A[0x30 / 4]) * b[0] + A[0x20 / 4];
    A[0x24 / 4] = (v * A[0x34 / 4]) * b[1] + A[0x24 / 4];
    A[0x28 / 4] = (v * A[0x38 / 4]) * b[2] + A[0x28 / 4];
    B[0x20 / 4] = (v * B[0x30 / 4]) * c[0] + B[0x20 / 4];
    B[0x24 / 4] = (v * B[0x34 / 4]) * c[1] + B[0x24 / 4];
    B[0x28 / 4] = (v * B[0x38 / 4]) * c[2] + B[0x28 / 4];
    o[row] = v + o[row];
}
// ---- items of slice s010b2890 end

// ---- items of slice s010b3b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010b_3b20 {
public:
    hkReal x, y, z, w;
};
class hkMatrix3_s010b_3b20 {
public:
    hkVector4_s010b_3b20 m_col0;
    hkVector4_s010b_3b20 m_col1;
    hkVector4_s010b_3b20 m_col2;
};
class hkMatrix6_s010b_3b20 {
public:
    hkMatrix3_s010b_3b20 m_m[2][2];   // [row][column]
};
class hkVector8 {
public:
    hkVector4_s010b_3b20 m_lin;
    hkVector4_s010b_3b20 m_ang;
};
class hkVelocityAccumulator_s010b_3b20 { public:
    hkVector4_s010b_3b20 m_header;     // +0x00
    hkVector4_s010b_3b20 m_linearVel;  // +0x10
    hkVector4_s010b_3b20 m_angularVel; // +0x20
    hkVector4_s010b_3b20 m_invMasses;  // +0x30 (xyz: angular inverse inertia, w: inverse mass)
};
struct hkp1Lin2AngJacobian_s010b_3b20 {
    hkVector4_s010b_3b20 m_linear0;
    hkVector4_s010b_3b20 m_angular[2];
};
struct hkp2AngJacobian_s010b_3b20 {
    hkVector4_s010b_3b20 m_angular[2];
};
struct hkPoweredChainConstraintMatrices_s010b_3b20 {
    hkMatrix6_s010b_3b20 m_m0;
    hkMatrix6_s010b_3b20 m_m1;
    hkMatrix6_s010b_3b20 m_m2;     // +0x180
    hkMatrix6_s010b_3b20 m_m3;
    hkMatrix6_s010b_3b20 m_m4;
};
struct hkPoweredChainMotorParams {
    hkReal m_pad0[2];
    hkReal m_targetVelocity;    // +0x08
    hkReal m_tau;               // +0x0c
    hkReal m_damping;           // +0x10
    hkReal m_pad14;
};
struct hkPoweredChainMotorInfo_s010b_3b20 {    // 0x4c bytes
    hkUint8 m_motorStates;          // 2 bits per motor
    hkUint8 m_pad[3];
    hkPoweredChainMotorParams m_motors[3];
};
struct hkPoweredChainSchema {
    int m_pad0[2];
    int m_numConstraints;           // +0x08
    int m_pad0c;
    hkReal m_tau;                   // +0x10
    hkReal m_damping;               // +0x14
    int m_accumulatorOffsets[1];    // +0x18 (numConstraints + 1 entries)
};
struct hkPoweredChainSolverParams;
struct hkPoweredChainSolverInfo {
    const hkPoweredChainSolverParams* m_params;         // +0x00
    int m_numConstraints;                               // +0x04
    hkReal m_tau;                                       // +0x08
    hkReal m_damping;                                   // +0x0c
    hkp1Lin2AngJacobian_s010b_3b20* m_linearJacobians;             // +0x10 (3 rows per constraint)
    hkp2AngJacobian_s010b_3b20* m_angularJacobians;                // +0x14 (3 rows per constraint)
    const int* m_accumulatorOffsets;                    // +0x18
    char* m_accumulatorsBase;                           // +0x1c
    hkPoweredChainConstraintMatrices_s010b_3b20* m_matrices;       // +0x20
    hkPoweredChainMotorInfo_s010b_3b20* m_motorInfo;               // +0x24
    hkVector8* m_velocities;                            // +0x28 (numConstraints + 1 entries)
    hkVector8* m_rhs;                                   // +0x2c
};
extern "C" void hkPoweredChain_CalculateVelocities(hkPoweredChainSolverInfo* info, hkVector8* rhs);
extern "C" void hkPoweredChain_OverwriteVelocityWithExplicitImpulse(int constraintIndex, int motorIndex,
                                                                    hkPoweredChainMotorInfo_s010b_3b20* motorInfo,
                                                                    hkVector8* rhs);
extern "C" void FUN_010aef10(hkPoweredChainSolverInfo* info, hkVector8* velocities);
extern "C" void hkPoweredChain_ScanAndEnableMotors(hkPoweredChainSolverInfo* info, int* constraintIndexOut,
                                                   int* motorIndexOut, hkReal* maxError,
                                                   hkPoweredChainMotorInfo_s010b_3b20* motorInfo);
extern "C" void hkPoweredChain_ScanAndDisableMotors(hkPoweredChainSolverInfo* info, int* constraintIndexOut,
                                                    int* motorIndexOut, hkReal* maxError,
                                                    hkPoweredChainMotorInfo_s010b_3b20* motorInfo);
extern "C" void hkPoweredChain_UpdateLuDecomposition(int constraintIndex, int numConstraints,
                                                     hkPoweredChainMotorInfo_s010b_3b20* motorInfo,
                                                     hkPoweredChainConstraintMatrices_s010b_3b20* matrices);
extern "C" void hkPoweredChain_RestoreVelocityValue(int constraintIndex, int motorIndex,
                                                    hkPoweredChainSolverInfo* info, hkVector8* rhs);
static HK_FORCE_INLINE hkReal mulRowA(const hkMatrix3_s010b_3b20& m, int k, hkReal v0, hkReal v1, hkReal v2)
{
    return ((&m.m_col1.x)[k] * v1 + (&m.m_col2.x)[k] * v2) + (&m.m_col0.x)[k] * v0;
}
static HK_FORCE_INLINE hkReal mulRowB(const hkMatrix3_s010b_3b20& m, int k, hkReal v0, hkReal v1, hkReal v2)
{
    return ((&m.m_col1.x)[k] * v1 + (&m.m_col0.x)[k] * v0) + (&m.m_col2.x)[k] * v2;
}
static HK_FORCE_INLINE void applyLinearImpulse(hkVelocityAccumulator_s010b_3b20* a, hkVelocityAccumulator_s010b_3b20* b,
                                               const hkp1Lin2AngJacobian_s010b_3b20& jac, hkReal imp)
{
    hkReal iAx = imp * a->m_invMasses.x;
    hkReal iAy = imp * a->m_invMasses.y;
    hkReal iAz = imp * a->m_invMasses.z;
    hkReal iAw = imp * a->m_invMasses.w;
    hkReal iBx = imp * b->m_invMasses.x;
    hkReal iBy = imp * b->m_invMasses.y;
    hkReal iBz = imp * b->m_invMasses.z;
    hkReal iBw = imp * b->m_invMasses.w;

    hkReal lAx = iAw * jac.m_linear0.x;
    hkReal lAy = iAw * jac.m_linear0.y;
    hkReal lAz = iAw * jac.m_linear0.z;
    hkReal lBx = iBw * jac.m_linear0.x;
    hkReal lBy = iBw * jac.m_linear0.y;
    hkReal lBz = iBw * jac.m_linear0.z;
    a->m_linearVel.x = lAx + a->m_linearVel.x;
    a->m_linearVel.y = lAy + a->m_linearVel.y;
    a->m_linearVel.z = lAz + a->m_linearVel.z;
    b->m_linearVel.x = b->m_linearVel.x - lBx;
    b->m_linearVel.y = b->m_linearVel.y - lBy;
    b->m_linearVel.z = b->m_linearVel.z - lBz;

    hkReal aAx = iAx * jac.m_angular[0].x;
    hkReal aAy = iAy * jac.m_angular[0].y;
    hkReal aAz = iAz * jac.m_angular[0].z;
    hkReal aBx = iBx * jac.m_angular[1].x;
    hkReal aBy = iBy * jac.m_angular[1].y;
    hkReal aBz = iBz * jac.m_angular[1].z;
    a->m_angularVel.x = aAx + a->m_angularVel.x;
    a->m_angularVel.y = aAy + a->m_angularVel.y;
    a->m_angularVel.z = aAz + a->m_angularVel.z;
    b->m_angularVel.x = aBx + b->m_angularVel.x;
    b->m_angularVel.y = aBy + b->m_angularVel.y;
    b->m_angularVel.z = aBz + b->m_angularVel.z;
}
static HK_FORCE_INLINE void applyAngularImpulse(hkVelocityAccumulator_s010b_3b20* a, hkVelocityAccumulator_s010b_3b20* b,
                                                const hkp2AngJacobian_s010b_3b20& jac, hkReal imp)
{
    hkReal iAx = imp * a->m_invMasses.x;
    hkReal iAy = imp * a->m_invMasses.y;
    hkReal iAz = imp * a->m_invMasses.z;
    hkReal iBx = imp * b->m_invMasses.x;
    hkReal iBy = imp * b->m_invMasses.y;
    hkReal iBz = imp * b->m_invMasses.z;

    hkReal aAx = iAx * jac.m_angular[0].x;
    hkReal aAy = iAy * jac.m_angular[0].y;
    hkReal aAz = iAz * jac.m_angular[0].z;
    hkReal aBx = iBx * jac.m_angular[1].x;
    hkReal aBy = iBy * jac.m_angular[1].y;
    hkReal aBz = iBz * jac.m_angular[1].z;
    a->m_angularVel.x = aAx + a->m_angularVel.x;
    a->m_angularVel.y = aAy + a->m_angularVel.y;
    a->m_angularVel.z = aAz + a->m_angularVel.z;
    b->m_angularVel.x = aBx + b->m_angularVel.x;
    b->m_angularVel.y = aBy + b->m_angularVel.y;
    b->m_angularVel.z = aBz + b->m_angularVel.z;
}
// ---- items of slice s010b3b20 end

// ---- items of slice s010b48b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkVector4_s010b_48b0 { public: float x, y, z, w; };
struct hkSolverInfo_s010b_48b0
{
    float m_one;                                  // +0x00
    float m_tau;                                  // +0x04
    float m_damping;                              // +0x08
    float m_frictionTau;                          // +0x0c
    hkVector4_s010b_48b0 m_globalAccelerationPerSubStep;     // +0x10
    hkVector4_s010b_48b0 m_globalAccelerationPerStep;        // +0x20
    hkVector4_s010b_48b0 m_integrateVelocityFactor;          // +0x30
    hkVector4_s010b_48b0 m_invIntegrateVelocityFactor;       // +0x40
    char m_rest[0x140 - 0x50];
};
class hkVelocityAccumulator_s010b_48b0
{ public:
    uint8_t m_type;                               // +0x00
    char m_pad01[0xf];
    hkVector4_s010b_48b0 m_linearVel;                        // +0x10
    hkVector4_s010b_48b0 m_angularVel;                       // +0x20
    hkVector4_s010b_48b0 m_invMasses;                        // +0x30  xyz: inverse inertia (core space), w: inverse mass
    hkVector4_s010b_48b0 m_sumLinearVel;                     // +0x40  scratch0
    hkVector4_s010b_48b0 m_sumAngularVel;                    // +0x50  scratch1
    char m_scratch23[0x20];                       // +0x60
};
struct hkJacobianElement;
struct hk1Lin2AngJacobian
{
    hkVector4_s010b_48b0 m_linear0;
    hkVector4_s010b_48b0 m_angular[2];
    hkJacobianElement* next(int n);               // 0x010aa040 (out of line)
};
struct hk2AngJacobian
{
    hkVector4_s010b_48b0 m_angular[2];
};
struct hk2Lin2AngJacobian
{
    hkVector4_s010b_48b0 m_linear[2];
    hkVector4_s010b_48b0 m_angular[2];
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

// @ 0x010b1d00
hkJacobianElement* hkp2Lin2AngJacobian::next(int i)
{
    return (hkJacobianElement*)((char*)this + i * 0x40);
}
