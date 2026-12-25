// The powered chain's LU update (0x010b17a0), apart from _at_010b0000.cpp: this one needs /vc71 and Havok's 16-byte
// aligned vector, and the functions still unmatched there are built with other flags.

#include "game/types.h"
#include "hkBool.h"

#define HK_FORCE_INLINE __forceinline
typedef float hkReal;

struct __declspec(align(16)) hkAlignedVector4 {
    hkReal x, y, z, w;
    HK_FORCE_INLINE hkAlignedVector4& operator=(const hkAlignedVector4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w; return *this;
    }
};
struct hkAlignedMatrix3 {
    hkAlignedVector4 m_col0;
    hkAlignedVector4 m_col1;
    hkAlignedVector4 m_col2;
    HK_FORCE_INLINE hkAlignedMatrix3& operator=(const hkAlignedMatrix3& o) {
        m_col0 = o.m_col0; m_col1 = o.m_col1; m_col2 = o.m_col2; return *this;
    }
};
class hkMatrix6 {
public:
    hkAlignedMatrix3 m_m[2][2];   // [row][column]
    HK_FORCE_INLINE hkMatrix6& operator=(const hkMatrix6& o) {
        m_m[0][0] = o.m_m[0][0]; m_m[0][1] = o.m_m[0][1];
        m_m[1][0] = o.m_m[1][0]; m_m[1][1] = o.m_m[1][1]; return *this;
    }
    HK_FORCE_INLINE void setZero() {
        hkAlignedVector4 z;
        z.x = 0; z.y = 0; z.z = 0; z.w = 0;
        m_m[0][0].m_col0 = z; m_m[0][0].m_col1 = z; m_m[0][0].m_col2 = z;
        m_m[0][1].m_col0 = z; m_m[0][1].m_col1 = z; m_m[0][1].m_col2 = z;
        m_m[1][0].m_col0 = z; m_m[1][0].m_col1 = z; m_m[1][0].m_col2 = z;
        m_m[1][1].m_col0 = z; m_m[1][1].m_col1 = z; m_m[1][1].m_col2 = z;
    }
};
struct hkPoweredChainConstraintMatrices {
    hkMatrix6 m_m0;
    hkMatrix6 m_m1;
    hkMatrix6 m_m2;     // +0x180
    hkMatrix6 m_m3;     // +0x240
    hkMatrix6 m_m4;     // +0x300
};
struct hkPoweredChainMotorInfo {    // 0x4c bytes
    uint8_t m_motorStates;
    uint8_t m_pad[0x4b];
};
// hkBool's constructor is inline in Havok; the header only declares it.
HK_FORCE_INLINE hkBool::hkBool(bool b) : m_bool(b) {}

extern "C" void hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(
    hkBool notLastRow, hkPoweredChainConstraintMatrices* matrices, hkPoweredChainMotorInfo* motorInfo,
    hkMatrix6* prevOffDiagonal, hkMatrix6** prevOffDiagonalPtr);

// @ 0x010b17a0
extern "C" void hkPoweredChain_UpdateLuDecomposition(int constraintIndex, int numConstraints,
                                                     hkPoweredChainMotorInfo* motorInfos,
                                                     hkPoweredChainConstraintMatrices* matrices)
{
    // The update starts one row before constraintIndex, but never before row 0.
    const int previousRow = constraintIndex - 1;
    const int firstRow = previousRow < 0 ? 0 : previousRow;

    hkMatrix6 prevOffDiagonal;
    hkMatrix6* prevOffDiagonalPtr;
    if (firstRow != 0) {
        prevOffDiagonal = matrices[firstRow - 1].m_m4;
        prevOffDiagonalPtr = &matrices[firstRow - 1].m_m2;
    } else {
        prevOffDiagonal.setZero();
        prevOffDiagonalPtr = &prevOffDiagonal;
    }

    // The clamp is written out again here: starting the loop from firstRow loses the match (cl drops a test above).
    for (int i = previousRow < 0 ? 0 : previousRow; i < numConstraints; i++) {
        const hkBool notLast(numConstraints - 1 - i != 0);
        hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(
            notLast, &matrices[i], &motorInfos[i], &prevOffDiagonal, &prevOffDiagonalPtr);
    }
}
