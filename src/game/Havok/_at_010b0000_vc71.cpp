// The powered chain's LU update (0x010b17a0), apart from _at_010b0000.cpp: this one needs /vc71 and Havok's 16-byte
// aligned vector, and the functions still unmatched there are built with other flags.

#include "game/types.h"
#include <math.h>
#include "hkBool.h"
#include "hkMatrix3.h"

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

// ---- hkSimpleConstraintUtil_getPointVelocity: the blocks laid out by hkSimpleConstraintUtil_InitInfo ----
struct hkSimpleConstraintBodyInfo_s010bee60       // 0x70 bytes
{
    hkMatrix3 m_rxR;            // +0x00
    hkMatrix3 m_IinvRxR;        // +0x30
    hkReal m_invMass;                     // +0x60
    hkReal m_invMassReg;                  // +0x64
    hkReal m_pad[2];                      // +0x68
};
// the function's own vectors are 16-byte aligned (retail aligns its frame for them)
struct __declspec(align(16)) hkFrameVector_s010bf800 : hkVector4 {};
struct hkSimpleConstraintInfo_s010bee60
{
    hkSimpleConstraintBodyInfo_s010bee60 m_body[2];   // +0x00
    hkMatrix3 m_directions;                 // +0x0e0
    hkMatrix3 m_mC;                         // +0x110
    hkMatrix3 m_mCinv;                      // +0x140
};

static __forceinline void RotateVector(hkVector4& out, const hkMatrix3& m, const hkVector4& v)
{
	const float x = v.x, y = v.y, z = v.z;
	float t;
	t = z * m.m_col2.x;
	t += y * m.m_col1.x;
	t += x * m.m_col0.x;
	out.x = t;
	t = z * m.m_col2.y;
	t += y * m.m_col1.y;
	t += x * m.m_col0.y;
	out.y = t;
	t = z * m.m_col2.z;
	t += y * m.m_col1.z;
	t += x * m.m_col0.z;
	out.z = t;
}
static __forceinline void RotateInverseVector(hkVector4& out, const hkMatrix3& m, const hkVector4& v)
{
	const float x = v.x, y = v.y, z = v.z;
	float t;
	t = z * m.m_col0.z;
	t += y * m.m_col0.y;
	t += x * m.m_col0.x;
	out.x = t;
	t = z * m.m_col1.z;
	t += y * m.m_col1.y;
	t += x * m.m_col1.x;
	out.y = t;
	t = z * m.m_col2.z;
	t += y * m.m_col2.y;
	t += x * m.m_col2.x;
	out.z = t;
}
// out = m * v
static __forceinline void setMul3(hkVector4& out, const hkMatrix3& m, const hkVector4& v)
{
	const float x = v.x, y = v.y, z = v.z;
	out.x = x * m.m_col0.x + y * m.m_col1.x + z * m.m_col2.x;
	out.y = x * m.m_col0.y + y * m.m_col1.y + z * m.m_col2.y;
	out.z = x * m.m_col0.z + y * m.m_col1.z + z * m.m_col2.z;
	out.w = 0.0f;
}
static __forceinline void addMul4(hkVector4& out, float s, const hkVector4& v)
{
	out.x += s * v.x;
	out.y += s * v.y;
	out.z += s * v.z;
	out.w += s * v.w;
}
static __forceinline void subMul4(hkVector4& out, float s, const hkVector4& v)
{
	out.x -= s * v.x;
	out.y -= s * v.y;
	out.z -= s * v.z;
	out.w -= s * v.w;
}
// Copies the components that a three-component operation leaves alone.
static __forceinline void keepW(hkVector4& out, const hkVector4& v)
{
	float* const p = &out.x;
	for (int i = 3; i < 4; ++i)
		p[i] = v.w;
}
static __forceinline void add3(hkVector4& out, const hkVector4& v)
{
	keepW(out, out);
	out.x += v.x;
	out.y += v.y;
	out.z += v.z;
}
static __forceinline void sub3(hkVector4& out, const hkVector4& v)
{
	keepW(out, out);
	out.x -= v.x;
	out.y -= v.y;
	out.z -= v.z;
}

// Applies an impulse, given in the constraint's own directions, to the velocities of the two bodies: linear part by
// the inverse mass, angular part by the inverse inertia. Each velocity is the linear vector followed by the angular.
// @ 0x010bf620
void hkSimpleConstraintUtil_applyImpulse(const void* infoRaw, const float* impulseRaw, float* velocityA, float* velocityB)
{
	const hkSimpleConstraintInfo_s010bee60& info = *(const hkSimpleConstraintInfo_s010bee60*)infoRaw;
	const hkVector4& impulse = *(const hkVector4*)impulseRaw;
	hkVector4* const va = (hkVector4*)velocityA;
	hkVector4* const vb = (hkVector4*)velocityB;
	{
		hkFrameVector_s010bf800 linear;
		setMul3(linear, info.m_directions, impulse);
		addMul4(va[0], info.m_body[0].m_invMass, linear);
		subMul4(vb[0], info.m_body[1].m_invMass, linear);
	}
	{
		hkFrameVector_s010bf800 angular;
		setMul3(angular, info.m_body[0].m_IinvRxR, impulse);
		add3(va[1], angular);
	}
	{
		hkFrameVector_s010bf800 angular;
		setMul3(angular, info.m_body[1].m_IinvRxR, impulse);
		sub3(vb[1], angular);
	}
	va[1].w = 0.0f;
	vb[1].w = 0.0f;
	va[0].w = 0.0f;
	vb[0].w = 0.0f;
}

// hkSimpleConstraintUtil_getPointVelocity
// out = R * (vA - vB) + ((wA * m_rxR[0]) - (wB * m_rxR[1])) where R is the column block at
// +0xe0/+0xf0/+0x100, m_rxR[0] is the 3x3 at +0x00 (rows +0x00/+0x10/+0x20) and m_rxR[1] the 3x3 at
// +0x70 (rows +0x70/+0x80/+0x90); the w vector of each body is at +0x10/+0x14/+0x18.
// @ 0x010bf800
void hkSimpleConstraintUtil_getPointVelocity(const hkSimpleConstraintInfo_s010bee60& info, const hkVector4* velocityA,
                                             const hkVector4* velocityB, hkVector4& out)
{
	hkFrameVector_s010bf800 angularA;
	RotateVector(angularA, info.m_body[0].m_rxR, velocityA[1]);
	hkFrameVector_s010bf800 angularB;
	{
		const hkMatrix3& m = info.m_body[1].m_rxR;
		const float x = velocityB[1].x, y = velocityB[1].y, z = velocityB[1].z;
		float t;
		t = z * m.m_col2.x;
		t += y * m.m_col1.x;
		t += x * m.m_col0.x;
		angularB.x = t;
		t = z * m.m_col2.y;
		t += x * m.m_col0.y;
		t += y * m.m_col1.y;
		angularB.y = t;
		t = z * m.m_col2.z;
		t += x * m.m_col0.z;
		t += y * m.m_col1.z;
		angularB.z = t;
	}
	hkFrameVector_s010bf800 linear;
	linear.x = velocityA[0].x - velocityB[0].x;
	linear.y = velocityA[0].y - velocityB[0].y;
	linear.z = velocityA[0].z - velocityB[0].z;
	angularA.x = angularA.x - angularB.x;
	angularA.y = angularA.y - angularB.y;
	angularA.z = angularA.z - angularB.z;
	RotateInverseVector(linear, info.m_directions, linear);
	out.x = *(const volatile float*)&linear.x + angularA.x;   // volatile: the original loads linear.x first
	out.y = linear.y + angularA.y;
	out.z = linear.z + angularA.z;
	out.w = 0.0f;
}

// ---- hkSimpleConstraintUtil_Collide ----
// Constraint working block (the object param_2 the Collide/applyImpulse pair share):
//   +0x00..+0x08  unused (the +0x0c field is cleared)
//   +0x10         the normal velocity D squared / restitution term
//   +0x14         the bounce factor (BIAS)
//   +0x18         the contact-separation distance
//   +0x1c         the accumulated normal impulse
//   +0x20         the friction factor
//   +0x1c/+0x0c   cleared on exit
struct hkSimpleConstraintWork_s010bee60
{
	hkReal m_unk00[4];      // +0x00
	hkReal m_d;             // +0x10
	hkReal m_bias;          // +0x14
	hkReal m_separation;    // +0x18
	hkReal m_impulse;       // +0x1c
	hkReal m_friction;      // +0x20
};

static __forceinline float hkMax_010bf980(float a, float b) { return a > b ? a : b; }

static __forceinline void hkRotate_010bf980(hkVector4& out, const hkVector4* columns, const hkVector4& v)
{
	out.x = columns[0].x * v.x + columns[1].x * v.y + columns[2].x * v.z;
	out.y = columns[0].y * v.x + columns[1].y * v.y + columns[2].y * v.z;
	out.z = columns[0].z * v.x + columns[1].z * v.y + columns[2].z * v.z;
	out.w = 0.0f;
}

// @ 0x010bf980
float hkSimpleConstraintUtil_Collide(const float* m,
                                     hkSimpleConstraintWork_s010bee60& work,
                                     float* sa,
                                     float* sb)
{
	const hkVector4* const rows = (const hkVector4*)(m + 0x110 / 4);           // the friction rows: normal, then the two tangents
	const hkVector4* const invMass = (const hkVector4*)(m + 0x140 / 4);
	hkFrameVector_s010bf800 remainder;
	hkFrameVector_s010bf800 vectors[2];
	hkFrameVector_s010bf800& velocity = vectors[0];
	hkFrameVector_s010bf800& impulse = vectors[1];

	hkSimpleConstraintUtil_getPointVelocity(*(const hkSimpleConstraintInfo_s010bee60*)m, (const hkVector4*)sa, (const hkVector4*)sb, *(hkVector4*)&velocity);
	if (velocity.x > work.m_separation)
	{
		velocity.x = work.m_separation;
		if (work.m_separation >= work.m_impulse)
			return 0.0f;
	}

	impulse.w = 0.0f;
	velocity.x = -velocity.x;
	velocity.y = -velocity.y;
	velocity.z = -velocity.z;
	velocity.x *= work.m_bias + 1.0f;
	velocity.x += work.m_impulse;
	hkRotate_010bf980(impulse, invMass, velocity);

	hkFrameVector_s010bf800 squares;
	squares.x = impulse.x * impulse.x;
	squares.y = impulse.y * impulse.y;
	squares.z = impulse.z * impulse.z;
	const float friction = work.m_d;
	if (squares.z + squares.y > friction * friction * squares.x)
	{
		impulse.w = 0.0f;
		const float tangential = (float)fabs(impulse.y) + (float)fabs(impulse.z);
		const float normal = velocity.x * rows[0].w;
		*(volatile float*)&impulse.x = normal;      // volatile: retail keeps this component in memory
		velocity.x -= normal * rows[0].x;
		velocity.y -= normal * rows[0].y;
		remainder.z = velocity.z - normal * rows[0].z;
		remainder.w = remainder.z * rows[2].y;
		float tangent1 = (velocity.y * rows[1].y - remainder.w) * rows[1].w;
		float tangent2 = (remainder.z * rows[2].z - remainder.w) * rows[1].w;
		const float lengthSqr = tangent1 * tangent1 + tangent2 * tangent2;
		float limit = *(volatile float*)&impulse.x * work.m_d;
		limit *= limit;
		if (lengthSqr > limit)
		{
			const float scale = (float)sqrt((limit / lengthSqr));
			tangent1 *= scale;
			tangent2 *= scale;
		}
		impulse.y = tangent1;
		impulse.z = tangent2;
		float extra = hkMax_010bf980(0.0f, (velocity.x - tangent1 * rows[1].x - tangent2 * rows[2].x) * rows[0].w);
		extra = *(volatile float*)&impulse.x + extra;
		impulse.x = extra + tangential * work.m_friction;
	}

	hkSimpleConstraintUtil_applyImpulse(m, &impulse.x, sa, sb);
	return impulse.x;
}
