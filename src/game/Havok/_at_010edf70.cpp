// Havok 3.1.0: hkGeometryUtility::createConvexGeometry and the ragdoll limit / ragdoll constraint data.
// Built with cl 13.10 (/vc71), as Havok 3.1.0 shipped.
#include "types.h"
#include <math.h>
#include <intrin.h>
#include "hkBool.h"
#include "hkReferencedObject.h"
#include "hkThreadMemory.h"
#include "hkTransform.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);

// Members the generated headers declare but leave to their users.
inline hkBool::hkBool() {}
inline hkBaseObject::hkBaseObject() {}
inline hkReferencedObject::hkReferencedObject() { m_referenceCount = 1; }
inline hkThreadMemory& hkThreadMemory::getInstance() { return *(hkThreadMemory*)TlsGetValue(s_threadMemoryTls); }

static __forceinline float hkLen3sq(const hkVector4& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
static float hkAbsF(float v) { return (float)fabs(v); }

// monitor stream timers (TLS 0x016E42A4 = write pointer, 0x016E42A8 = end)
extern volatile unsigned long g_hkMonitorStreamCurrentTls;   // 0x016E42A4
extern volatile unsigned long g_hkMonitorStreamEndTls;       // 0x016E42A8
extern const char hkMonitorEndListTag[];                     // 0x0143CD94

struct hkMonitorCommand { const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1; };
struct hkMonitorListCommand { const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1; const char* m_nameOfFirstSplit; };

// Havok's timers keep only the low 32 bits of the time stamp counter.
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#define HK_TIMER_SET_TIME(field) { volatile unsigned int ticks = ((ReadTicksLow)__rdtsc)(); field = ticks; }

#define HK_TIMER_COMMAND(name) do { \
	void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = name; \
		HK_TIMER_SET_TIME(c_->m_time0) \
		TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN_LIST(name, first) do { \
	void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorListCommand* c_ = (hkMonitorListCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = "Lt" name; \
		c_->m_nameOfFirstSplit = first; \
		HK_TIMER_SET_TIME(c_->m_time0) \
		TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_SPLIT_LIST(name) HK_TIMER_COMMAND("St" name)
#define HK_TIMER_END_LIST() HK_TIMER_COMMAND(hkMonitorEndListTag)

template <class T>
class hkArray
{
public:
	T* m_data;
	int m_size;
	int m_capacityAndFlags;
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & 0x3FFFFFFF; }
};

struct hkStridedVertices
{
	const hkReal* m_vertices;   // +0
	int m_numVertices;          // +4
	int m_striding;             // +8
};

struct hkGeometry
{
	hkArray<hkVector4> m_vertices;    // +0x0
	hkArray<hkVector4> m_triangles;   // +0xc
};

struct hkGeomEdge
{
	unsigned short m_vertex;   // +0
	unsigned short m_twin;     // +2
	unsigned short m_next;     // +4
	unsigned short m_pad;      // +6
};

template <class T, int N>
class hkInplaceArray : public hkArray<T>
{
public:
	T m_storage[N];
};

// The hull's constructor (0x0111CC90) is shared, identical code, with the one src/game names MoppInplaceArrayHolder.
struct MoppInplaceArrayHolder
{
	MoppInplaceArrayHolder();     // 0x0111CC90
	~MoppInplaceArrayHolder()
	{
		if ((m_edges.m_capacityAndFlags & 0x80000000) == 0)
			hkThreadMemory::getInstance().deallocateChunk(m_edges.m_data,
				m_edges.getCapacity() * (int)sizeof(hkGeomEdge), 0x14);
	}
	const hkVector4* m_vertices;                     // +0x00
	hkInplaceArray<hkGeomEdge, 128> m_edges;         // +0x04 (inplace storage at +0x10)
};

struct hkGeomConvexHullTolerances
{
	unsigned char m_b0;          // +0x00
	unsigned char m_b1;          // +0x01
	unsigned char m_postFilter;  // +0x02
	unsigned char m_b3;          // +0x03
	float m_values[12];          // +0x04 .. +0x30
};

// The builder's functions, under the names their definitions use.
class hkBool_s0111_8f50;
class hkGeomHull_s0111_9e00;
struct hkGeomFaceOutput_s0111_9e00;
struct hkGeomConvexHullTolerances_s0111_9e00;
struct hkVector4_s0111_9e00;
template <class T> class hkArray_s0111_9e00;
class hkGeomConvexHullBuilder_s0111_9e00
{
public:
	static void emitFaceCandidates(hkGeomHull_s0111_9e00& hull, hkGeomFaceOutput_s0111_9e00& output);   // 0x01119FA0
	static hkBool_s0111_8f50 buildPlaneEquations(const hkGeomConvexHullTolerances_s0111_9e00& tolerances, hkGeomHull_s0111_9e00& hull,
		const hkArray_s0111_9e00<hkVector4_s0111_9e00>& usedVertices, hkArray_s0111_9e00<hkVector4_s0111_9e00>& planeEquations);   // 0x0111A060
};

extern "C" void FUN_010ede30(const hkStridedVertices& verts, MoppInplaceArrayHolder& hull, hkGeometry& geometryOut, int flags);  // 0x010EDE30

class hkGeometryUtility
{
public:
	static void createConvexGeometry(const hkStridedVertices& verts, hkGeometry& geometryOut,
		hkArray<hkVector4>& planeEquationsOut, int flags);   // 0x010EDF70
};

class hkConstraintQueryIn
{
public:
	float m_substepDeltaTime;            // +0x00
	float m_substepInvDeltaTime;         // +0x04
	float m_frameDeltaTime;              // +0x08
	float m_frameInvDeltaTime;           // +0x0c
	float m_virtualMassFactor;           // +0x10
	float m_rhsFactor;                   // +0x14
	float m_dampingFactor;               // +0x18
	float m_frictionRhsFactor;           // +0x1c
	void* m_accumulatorBufferRoot;       // +0x20
	void* m_jacobianBufferRoot;          // +0x24
	void* m_bodyA;                       // +0x28
	void* m_bodyB;                       // +0x2c
	hkTransform* m_transformA;           // +0x30
	hkTransform* m_transformB;           // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};

class hkConstraintQueryOut
{
public:
	void* m_jacobians;          // +0
	void* m_jacobianSchemas;    // +4
};

struct hk1dAngularLimitInfo
{
	__declspec(align(16)) hkVector4 m_constrainedDofW;   // +0x00
	hkReal m_min;                  // +0x10
	hkReal m_max;                  // +0x14
	hkReal m_computedAngle;        // +0x18
	hkReal m_tau;                  // +0x1c
};

struct hkSolverResults
{
	hkReal m_impulseApplied;        // +0x00
	hkReal m_internalSolverData;    // +0x04
};

struct hk1dAngularFrictionInfo
{
	const hkVector4* m_constrainedDofW;     // +0x00 (the friction axes)
	hkSolverResults* m_lastSolverResults;   // +0x04
	hkReal m_maxFrictionTorque;             // +0x08
	int m_numFriction;                      // +0x0c
};

extern bool g_ragdollLimitsKeycodeOk;        // 0x016E5AAC
extern bool g_ragdollKeycodeOk;              // 0x016E5AAD
extern bool g_poweredRagdollKeycodeOk;       // 0x016E5ABC
struct hkConstraintMotorInput;
struct hkConstraintMotorOutput;
bool hkSolverCheckKeycode(int level);        // 0x010BFBE0

extern "C" void f010aa080(const hkConstraintQueryIn* in, hkConstraintQueryOut* out, int solverResults,
	int solverResultStriding);    // 0x010AA080: hkBeginConstraints
extern "C" void f010aa3c0(const hk1dAngularFrictionInfo* info, const hkConstraintQueryIn* in,
	hkConstraintQueryOut* out);    // 0x010AA3C0: hk1dAngularFrictionBuildJacobian
extern "C" void hk3dLinearConstraintBuildJacobian(const hkVector4& pivotA, const hkVector4& pivotB,
	const hkConstraintQueryIn& in, hkConstraintQueryOut& out);    // 0x010AB2D0
extern "C" void hk1dAngularVelocityMotorBeginJacobian(const hkVector4& axis, const hkConstraintQueryIn& in,
	void* jacobians, hkConstraintMotorInput& motorIn);    // 0x010AC750
extern "C" void f010aa0d0(const hkConstraintMotorOutput& info, const hkConstraintQueryIn& in,
	hkConstraintQueryOut& out);    // 0x010AA0D0: hk1dAngularVelocityMotorCommitJacobian
extern "C" void hkInternalConstraintUtils_calcRelativeAngle(const hkVector4& axisA, const hkVector4& axisB,
	const hkVector4& perpA, const hkVector4& perpB, hkVector4& axisOut, hkReal& angleOut);    // 0x010A3A90
extern "C" void FUN_010ab0e0(const hk1dAngularLimitInfo& info, const hkConstraintQueryIn& in,
	hkConstraintQueryOut& out);   // 0x010AB0E0: hk1dAngularLimitBuildJacobian

class hkMath
{
public:
	static float __cdecl atan2fApproximation(float x, float y);      // 0x0120ADB0
};

// ---------------------------------------------------------------------------
// constraint data
// ---------------------------------------------------------------------------
// Both classes are flattened onto hkReferencedObject: deriving from hkConstraintData would make this file's
// vtable name hkConstraintData virtuals that src/game defines under other names.
class hkRagdollLimitsData : public hkReferencedObject
{
public:
	unsigned int m_userData;         // +0x08 (hkConstraintData)
	int m_pad0c;                     // +0x0c (the bases are 16-byte aligned)
	struct BasisA { hkVector4 m_planeAxis; hkVector4 m_twistAxis; };   // 0x20
	struct BasisB { hkVector4 m_planeAxis; hkVector4 m_twistAxis; };   // 0x20
	BasisA m_basisA;                 // +0x10
	BasisB m_basisB;                 // +0x30
	hkReal m_coneMinAngle;           // +0x50
	hkReal m_planeMinAngle;          // +0x54
	hkReal m_planeMaxAngle;          // +0x58
	hkReal m_twistMinAngle;          // +0x5c
	hkReal m_twistMaxAngle;          // +0x60
	hkReal m_maxFrictionTorque;      // +0x64
	hkReal m_angularLimitsTauFactor; // +0x68

	virtual hkBool isValid() const;                                                  // 0x010EE410
	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);  // 0x010EE550
	void buildLimits(const hkVector4& twistAxisAinWorld, const hkVector4& twistAxisBinWorld,
		const hkVector4& planeAxisBinWorld, const hkConstraintQueryIn& in,
		hkConstraintQueryOut& out);                                              // 0x010EE1B0
};

class hkRagdollConstraintData : public hkReferencedObject
{
public:
	unsigned int m_userData;         // +0x08 (hkConstraintData)
	int m_pad0c;                     // +0x0c (the bases are 16-byte aligned)
	struct BasisA { hkVector4 m_pivot; hkVector4 m_planeAxis; hkVector4 m_twistAxis; };   // 0x30
	struct BasisB { hkVector4 m_pivot; hkVector4 m_planeAxis; hkVector4 m_twistAxis; };   // 0x30
	BasisA m_basisA;                 // +0x10
	BasisB m_basisB;                 // +0x40
	hkReal m_coneMinAngle;           // +0x70
	hkReal m_planeMinAngle;          // +0x74
	hkReal m_planeMaxAngle;          // +0x78
	hkReal m_twistMinAngle;          // +0x7c
	hkReal m_twistMaxAngle;          // +0x80
	hkReal m_maxFrictionTorque;      // +0x84
	hkReal m_angularLimitsTauFactor; // +0x88

	hkRagdollConstraintData(int);                                                    // 0x010EEDD0
	virtual hkBool isValid() const;                                                  // 0x010EECB0
	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);  // 0x010EEE10
	void buildLimits(const hkVector4& twistAxisAinWorld, const hkVector4& twistAxisBinWorld,
		const hkVector4& planeAxisBinWorld, const hkConstraintQueryIn& in,
		hkConstraintQueryOut& out);                                              // 0x010EEA50
};

static __forceinline void Set4(hkVector4& v, float x, float y, float z, float w)
{
	v.x = x;
	v.y = y;
	v.z = z;
	v.w = w;
}
class hkInertiaMatrix
{
public:
	hkVector4 m_col0;
	hkVector4 m_col1;
	hkVector4 m_col2;

	hkInertiaMatrix() {}
	void setMul(const hkInertiaMatrix& a, const hkInertiaMatrix& b);                 // 0x01081DB0
};

struct hkConstraintMotorInput
{
	hkReal m_virtualMass;                    // +0x00
	const hkConstraintQueryIn* m_stepInfo;   // +0x04
	hkSolverResults m_lastResults;           // +0x08
	hkReal m_deltaTarget;                    // +0x10
	hkReal m_positionError;                  // +0x14
};
struct hkConstraintMotorOutput
{
	hkReal m_targetPosition;
	hkReal m_targetVelocity;
	hkReal m_minForce;
	hkReal m_maxForce;
	hkReal m_tau;
	hkReal m_damping;
};
class hkConstraintMotor : public hkReferencedObject
{
public:
	virtual void motor(const hkConstraintMotorInput& input, hkConstraintMotorOutput& output) const = 0;   // +0x08
};

class hkPoweredRagdollConstraintData : public hkRagdollConstraintData
{
public:
	struct Runtime
	{
		hkSolverResults m_solverResults[9];      // +0x00
		hkReal m_previousTargetAngles[3];        // +0x48
		bool m_initialized;                      // +0x54
	};

	int m_pad8c;                             // +0x8c (the matrix is 16-byte aligned)
	hkInertiaMatrix m_targetFrameAinB;       // +0x90
	bool m_motorsActive;                     // +0xc0
	hkConstraintMotor* m_twistMotor;         // +0xc4
	hkConstraintMotor* m_coneMotor;          // +0xc8
	hkConstraintMotor* m_planeMotor;         // +0xcc

	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);  // 0x010EF580
};

// ===========================================================================
// 0x010EDF70  hkGeometryUtility::createConvexGeometry
// ===========================================================================
// @ 0x010edf70
void hkGeometryUtility::createConvexGeometry(const hkStridedVertices& verts, hkGeometry& geometryOut,
	hkArray<hkVector4>& planeEquationsOut, int flags)
{
	HK_TIMER_BEGIN_LIST("CreateConvex", "Hull");

	MoppInplaceArrayHolder hull;
	FUN_010ede30(verts, hull, geometryOut, flags);
	hkGeomConvexHullBuilder_s0111_9e00::emitFaceCandidates(
		reinterpret_cast<hkGeomHull_s0111_9e00&>(hull), reinterpret_cast<hkGeomFaceOutput_s0111_9e00&>(geometryOut));

	HK_TIMER_SPLIT_LIST("planes");

	hkGeomConvexHullTolerances tolerances;
	tolerances.m_postFilter = (flags == 2);
	tolerances.m_b0 = 1;
	tolerances.m_values[0] = 2e-5f;
	tolerances.m_values[1] = 4e-6f;
	tolerances.m_values[2] = 1e-6f;
	tolerances.m_values[3] = 1e-5f;
	tolerances.m_values[4] = 0.05f;
	tolerances.m_values[5] = 1e-6f;
	tolerances.m_values[6] = 1e-6f;
	tolerances.m_values[7] = 1e-8f;
	tolerances.m_values[8] = 1e-6f;
	tolerances.m_values[9] = 1e-4f;
	tolerances.m_values[10] = 1e-5f;
	tolerances.m_values[11] = 2e-5f;

	// The definition returns its own stand-in for hkBool.
	typedef hkBool (__cdecl* BuildPlaneEquationsFn)(const hkGeomConvexHullTolerances&, MoppInplaceArrayHolder&,
		const hkArray<hkVector4>&, hkArray<hkVector4>&);
	reinterpret_cast<BuildPlaneEquationsFn>(&hkGeomConvexHullBuilder_s0111_9e00::buildPlaneEquations)(
		tolerances, hull, geometryOut.m_vertices, planeEquationsOut);

	HK_TIMER_END_LIST();
}

// ===========================================================================
// 0x010EE1B0  hkRagdollLimitsData::buildLimits
// ===========================================================================
static __forceinline void ScaleAxis(hkVector4& v, float s)
{
	v.x = v.x * s;
	v.y = v.y * s;
	v.z = v.z * s;
	v.w = v.w * s;
}
static __forceinline void CopyVector(hkVector4& out, const hkVector4& v)
{
	out.x = v.x;
	out.y = v.y;
	out.z = v.z;
	out.w = v.w;
}
// The volatile reads make each lane load before it is scaled, as in the original.
static __forceinline void ScaleLoadedAxis(hkVector4& v, float s)
{
	v.x = v.x * s;
	v.y = *(const volatile float*)&v.y * s;
	v.z = *(const volatile float*)&v.z * s;
	v.w = v.w * s;
}
// @ 0x010ee1b0
void hkRagdollLimitsData::buildLimits(const hkVector4& twistA, const hkVector4& twistB,
	const hkVector4& planeB, const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
	// The twist limit turns about normalize(twistA x twistB).
	{
		const float minimum = -m_coneMinAngle;
		const float tauFactor = m_angularLimitsTauFactor;
		__declspec(align(16)) hkVector4 axis;
		axis.x = twistA.y * twistB.z - *(const volatile float*)&twistA.z * twistB.y;
		axis.y = twistB.x * twistA.z - twistA.x * twistB.z;
		axis.z = *(const volatile float*)&twistA.x * twistB.y - twistA.y * twistB.x;
		axis.w = 0.0f;
		float lengthSquared = axis.x * axis.x;
		lengthSquared += axis.y * axis.y;
		lengthSquared += axis.z * axis.z;
		if (!(lengthSquared < 1.1920929e-07f))
		{
			const float dot = twistA.z * twistB.z + twistA.y * twistB.y + twistA.x * twistB.x;
			const float length = sqrtf(lengthSquared);
			hk1dAngularLimitInfo info;
			const float angle = -hkMath::atan2fApproximation(length, dot);
			info.m_tau = tauFactor * in.m_tau;
			ScaleAxis(axis, 1.0f / length);
			CopyVector(info.m_constrainedDofW, axis);
			info.m_min = minimum;
			info.m_max = 100.0f;
			info.m_computedAngle = angle;
			FUN_010ab0e0(info, in, out);
		}
	}

	// The plane limit turns about normalize(twistA x planeB).
	{
		const float tauFactor = m_angularLimitsTauFactor;
		const float maximum = m_planeMaxAngle;
		const float minimum = m_planeMinAngle;
		__declspec(align(16)) hkVector4 axis;
		axis.x = twistA.y * planeB.z - *(const volatile float*)&twistA.z * planeB.y;
		axis.y = twistA.z * planeB.x - *(const volatile float*)&planeB.z * twistA.x;
		axis.z = *(const volatile float*)&twistA.x * planeB.y - twistA.y * planeB.x;
		axis.w = 0.0f;
		float lengthSquared = axis.z * axis.z;
		lengthSquared += axis.y * axis.y;
		lengthSquared += axis.x * axis.x;
		if (!(lengthSquared < 1.1920929e-07f))
		{
			const float dot = *(const volatile float*)&planeB.z * twistA.z + twistA.x * planeB.x + twistA.y * planeB.y;
			const float length = sqrtf(lengthSquared);
			hk1dAngularLimitInfo info;
			const float angle = hkMath::atan2fApproximation(dot, length);
			info.m_tau = tauFactor * in.m_tau;
			ScaleLoadedAxis(axis, 1.0f / length);
			CopyVector(info.m_constrainedDofW, axis);
			info.m_min = minimum;
			info.m_max = maximum;
			info.m_computedAngle = angle;
			FUN_010ab0e0(info, in, out);
		}
	}
}

// ===========================================================================
// 0x010EE410  hkRagdollLimitsData::isValid
// ===========================================================================
// @ 0x010ee410
hkBool hkRagdollLimitsData::isValid() const
{
	hkBool result;
	if (!(hkAbsF(hkLen3sq(m_basisA.m_planeAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (!(hkAbsF(hkLen3sq(m_basisB.m_planeAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (!(hkAbsF(hkLen3sq(m_basisA.m_twistAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (!(hkAbsF(hkLen3sq(m_basisB.m_twistAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (hkAbsF(m_coneMinAngle) > 1.0f) { result.m_bool = 0; return result; }
	if (m_planeMinAngle > m_planeMaxAngle) { result.m_bool = 0; return result; }
	if (m_twistMinAngle > m_twistMaxAngle) { result.m_bool = 0; return result; }
	result.m_bool = 1;
	return result;
}

// ===========================================================================
// 0x010EE550  hkRagdollLimitsData::buildJacobian
// ===========================================================================
static __forceinline void CopyDirection(hkVector4& out, const hkVector4& v)
{
	out.x = v.x;
	out.y = v.y;
	out.z = v.z;
}
static __forceinline void CopyRotation(hkRotation& out, const hkRotation& r)
{
	CopyDirection(out.m_col0, r.m_col0);
	CopyDirection(out.m_col1, r.m_col1);
	CopyDirection(out.m_col2, r.m_col2);
}
// Turns a body's plane and twist axes into world space.
template <class Basis>
static __forceinline void RotateBasis(const hkRotation& r, const Basis& local, Basis& world)
{
	float x = local.m_planeAxis.x, y = local.m_planeAxis.y, z = local.m_planeAxis.z;
	world.m_planeAxis.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	world.m_planeAxis.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	world.m_planeAxis.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	world.m_planeAxis.w = 0.0f;
	x = local.m_twistAxis.x; y = local.m_twistAxis.y; z = local.m_twistAxis.z;
	world.m_twistAxis.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	world.m_twistAxis.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	world.m_twistAxis.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	world.m_twistAxis.w = 0.0f;
}
static __forceinline float Length3(const hkVector4& v) { return (float)sqrt((double)((v.x * v.x) + v.y * v.y + v.z * v.z)); }
// The unit vector along v, whose length is given, and half that length.
static __forceinline void HalveAndNormalize(const hkVector4& v, float length, hkVector4& unit, float& halfLength)
{
	halfLength = length * 0.5f;
	const float inverse = 1.0f / length;
	unit.x = v.x * inverse;
	unit.y = v.y * inverse;
	unit.z = v.z * inverse;
	unit.w = v.w * inverse;
}
static __forceinline void SetCross(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	const float x = a.y * b.z - a.z * b.y;
	const float y = a.z * b.x - a.x * b.z;
	const float z = a.x * b.y - a.y * b.x;
	out.x = x;
	out.y = y;
	out.z = z;
	out.w = 0.0f;
}
static __forceinline void SetCrossYzx(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.y = a.z * b.x - a.x * b.z;
	out.z = a.x * b.y - a.y * b.x;
	out.x = a.y * b.z - a.z * b.y;
	out.w = 0.0f;
}
static __forceinline float Dot3(const hkVector4& a, const hkVector4& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float Dot3Real(const hkVector4& a, const hkVector4& b) { return Dot3(a, b); }
// @ 0x010ee550
void hkRagdollLimitsData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
	if (!g_ragdollLimitsKeycodeOk)
	{
		g_ragdollLimitsKeycodeOk = hkSolverCheckKeycode(1);
		if (!g_ragdollLimitsKeycodeOk)
			return;
	}

	const hkTransform& transformA = *in.m_transformA;
	__declspec(align(16)) hkRotation rotationA;
	CopyRotation(rotationA, transformA.m_rotation);
	__declspec(align(16)) BasisA worldA;
	RotateBasis(rotationA, m_basisA, worldA);

	const hkTransform& transformB = *in.m_transformB;
	__declspec(align(16)) hkRotation rotationB;
	CopyRotation(rotationB, transformB.m_rotation);
	__declspec(align(16)) BasisB worldB;
	RotateBasis(rotationB, m_basisB, worldB);

	f010aa080(&in, &out, (int)in.m_constraintRuntime, 8);

	{
		hk1dAngularLimitInfo info;
		info.m_constrainedDofW.x = worldA.m_twistAxis.x;
		info.m_constrainedDofW.y = worldA.m_twistAxis.y;
		info.m_constrainedDofW.z = worldA.m_twistAxis.z;
		info.m_constrainedDofW.w = 0.0f;
		info.m_min = m_twistMinAngle;
		info.m_max = m_twistMaxAngle;

		// The twist axis lies halfway between the bodies' twist axes; a short sum weakens the limit.
		__declspec(align(16)) hkVector4 twistAxis;
		twistAxis.x = worldA.m_twistAxis.x + worldB.m_twistAxis.x;
		twistAxis.y = worldA.m_twistAxis.y + worldB.m_twistAxis.y;
		twistAxis.z = worldA.m_twistAxis.z + worldB.m_twistAxis.z;
		twistAxis.w = 0.0f;
		float weight;
		const float length = Length3(twistAxis);
		if (length > 1e-16f)
		{
			HalveAndNormalize(twistAxis, length, twistAxis, weight);
		}
		else
		{
			weight = 0.0f;
			twistAxis.x = worldB.m_twistAxis.x;
			twistAxis.y = worldB.m_twistAxis.y;
			twistAxis.z = worldB.m_twistAxis.z;
			twistAxis.w = 0.0f;
		}

		// How far body A's plane axis is turned about the twist axis from body B's.
		__declspec(align(16)) hkVector4 sine;
		__declspec(align(16)) hkVector4 cosine;
		SetCross(sine, twistAxis, worldB.m_planeAxis);
		SetCrossYzx(cosine, sine, twistAxis);
		info.m_computedAngle = hkMath::atan2fApproximation(
			Dot3Real(sine, worldA.m_planeAxis),
			worldA.m_planeAxis.x * cosine.x + (cosine.y * worldA.m_planeAxis.y + cosine.z * worldA.m_planeAxis.z));
		info.m_constrainedDofW = twistAxis;
		info.m_tau = (float)sqrt((double)weight) * in.m_tau * weight;
		FUN_010ab0e0(info, in, out);
	}

	buildLimits(worldA.m_twistAxis, worldB.m_twistAxis, worldB.m_planeAxis, in, out);
}

// ===========================================================================
// 0x010EEA50  hkRagdollConstraintData::buildLimits
// ===========================================================================
// @ 0x010eea50
void hkRagdollConstraintData::buildLimits(const hkVector4& twistA, const hkVector4& twistB,
	const hkVector4& planeB, const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
	// The twist limit turns about normalize(twistA x twistB).
	{
		const float minimum = -m_coneMinAngle;
		const float tauFactor = m_angularLimitsTauFactor;
		__declspec(align(16)) hkVector4 axis;
		axis.x = twistA.y * twistB.z - *(const volatile float*)&twistA.z * twistB.y;
		axis.y = twistB.x * twistA.z - twistA.x * twistB.z;
		axis.z = *(const volatile float*)&twistA.x * twistB.y - twistA.y * twistB.x;
		axis.w = 0.0f;
		float lengthSquared = axis.x * axis.x;
		lengthSquared += axis.y * axis.y;
		lengthSquared += axis.z * axis.z;
		if (!(lengthSquared < 1.1920929e-07f))
		{
			const float dot = twistA.z * twistB.z + twistA.y * twistB.y + twistA.x * twistB.x;
			const float length = sqrtf(lengthSquared);
			hk1dAngularLimitInfo info;
			const float angle = -hkMath::atan2fApproximation(length, dot);
			info.m_tau = tauFactor * in.m_tau;
			ScaleAxis(axis, 1.0f / length);
			CopyVector(info.m_constrainedDofW, axis);
			info.m_min = minimum;
			info.m_max = 100.0f;
			info.m_computedAngle = angle;
			FUN_010ab0e0(info, in, out);
		}
	}

	// The plane limit turns about normalize(twistA x planeB).
	{
		const float tauFactor = m_angularLimitsTauFactor;
		const float maximum = m_planeMaxAngle;
		const float minimum = m_planeMinAngle;
		__declspec(align(16)) hkVector4 axis;
		axis.x = twistA.y * planeB.z - *(const volatile float*)&twistA.z * planeB.y;
		axis.y = twistA.z * planeB.x - *(const volatile float*)&planeB.z * twistA.x;
		axis.z = *(const volatile float*)&twistA.x * planeB.y - twistA.y * planeB.x;
		axis.w = 0.0f;
		float lengthSquared = axis.z * axis.z;
		lengthSquared += axis.y * axis.y;
		lengthSquared += axis.x * axis.x;
		if (!(lengthSquared < 1.1920929e-07f))
		{
			const float dot = *(const volatile float*)&planeB.z * twistA.z + twistA.x * planeB.x + twistA.y * planeB.y;
			const float length = sqrtf(lengthSquared);
			hk1dAngularLimitInfo info;
			const float angle = hkMath::atan2fApproximation(dot, length);
			info.m_tau = tauFactor * in.m_tau;
			ScaleLoadedAxis(axis, 1.0f / length);
			CopyVector(info.m_constrainedDofW, axis);
			info.m_min = minimum;
			info.m_max = maximum;
			info.m_computedAngle = angle;
			FUN_010ab0e0(info, in, out);
		}
	}
}

// ===========================================================================
// 0x010EECB0  hkRagdollConstraintData::isValid
// ===========================================================================
// @ 0x010eecb0
hkBool hkRagdollConstraintData::isValid() const
{
	hkBool result;
	if (!(hkAbsF(hkLen3sq(m_basisA.m_planeAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (!(hkAbsF(hkLen3sq(m_basisB.m_planeAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (!(hkAbsF(hkLen3sq(m_basisA.m_twistAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (!(hkAbsF(hkLen3sq(m_basisB.m_twistAxis) - 1.0f) < 1e-05f)) { result.m_bool = 0; return result; }
	if (hkAbsF(m_coneMinAngle) > 1.0f) { result.m_bool = 0; return result; }
	if (m_planeMinAngle > m_planeMaxAngle) { result.m_bool = 0; return result; }
	if (m_twistMinAngle > m_twistMaxAngle) { result.m_bool = 0; return result; }
	result.m_bool = 1;
	return result;
}

// ===========================================================================
// 0x010EEDD0  hkRagdollConstraintData::hkRagdollConstraintData(int)
// ===========================================================================
// @ 0x010eedd0
hkRagdollConstraintData::hkRagdollConstraintData(int) {}

// ===========================================================================
// 0x010EEE10  hkRagdollConstraintData::buildJacobian
// ===========================================================================
// Turns a body's pivot, plane axis and twist axis into world space.
template <class Basis>
static __forceinline void RotateFrame(const hkRotation& r, const Basis& local, Basis& world)
{
	float x = local.m_pivot.x, y = local.m_pivot.y, z = local.m_pivot.z;
	world.m_pivot.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	world.m_pivot.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	world.m_pivot.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	world.m_pivot.w = 0.0f;
	x = local.m_planeAxis.x; y = local.m_planeAxis.y; z = local.m_planeAxis.z;
	world.m_planeAxis.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	world.m_planeAxis.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	world.m_planeAxis.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	world.m_planeAxis.w = 0.0f;
	x = local.m_twistAxis.x; y = local.m_twistAxis.y; z = local.m_twistAxis.z;
	world.m_twistAxis.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	world.m_twistAxis.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	world.m_twistAxis.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	world.m_twistAxis.w = 0.0f;
}
static __forceinline void AddTo(hkVector4& v, const hkVector4& a)
{
	v.x += a.x;
	v.y += a.y;
	v.z += a.z;
	v.w += a.w;
}
static __forceinline void SetCrossProducts(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	const float y = (a.z * b.x) - (a.x * b.z);
	const float z = (a.x * b.y) - (a.y * b.x);
	const float x = (a.y * b.z) - (a.z * b.y);
	out.x = x;
	out.y = y;
	out.z = z;
	out.w = 0.0f;
}
static __forceinline void SetAdd4(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.x + b.x;
	out.y = a.y + b.y;
	out.z = a.z + b.z;
	out.w = a.w + b.w;
}
// @ 0x010eee10
void hkRagdollConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
	if (!g_ragdollKeycodeOk)
	{
		g_ragdollKeycodeOk = hkSolverCheckKeycode(1);
		if (!g_ragdollKeycodeOk)
			return;
	}

	const hkTransform& transformA = *in.m_transformA;
	__declspec(align(16)) hkRotation rotationA;
	CopyRotation(rotationA, transformA.m_rotation);
	__declspec(align(16)) BasisA worldA;
	RotateFrame(rotationA, m_basisA, worldA);
	AddTo(worldA.m_pivot, transformA.m_translation);

	const hkTransform& transformB = *in.m_transformB;
	__declspec(align(16)) hkRotation rotationB;
	CopyRotation(rotationB, transformB.m_rotation);
	__declspec(align(16)) BasisB worldB;
	RotateFrame(rotationB, m_basisB, worldB);
	AddTo(worldB.m_pivot, transformB.m_translation);

	hkSolverResults* results = static_cast<hkSolverResults*>(in.m_constraintRuntime);
	if (m_maxFrictionTorque > 0.0f)
	{
		f010aa080(&in, &out, (int)results, 8);

		hk1dAngularFrictionInfo friction;
		friction.m_maxFrictionTorque = m_maxFrictionTorque;
		friction.m_constrainedDofW = &in.m_transformA->m_rotation.m_col0;
		friction.m_numFriction = 3;
		friction.m_lastSolverResults = results;
		f010aa3c0(&friction, &in, &out);
	}
	else
	{
		f010aa080(&in, &out, (int)(results + 3), 8);
	}

	{
		hk1dAngularLimitInfo info;
		info.m_constrainedDofW = worldA.m_twistAxis;
		info.m_min = m_twistMinAngle;
		info.m_max = m_twistMaxAngle;

		// The twist axis lies halfway between the bodies' twist axes; a short sum weakens the limit.
		__declspec(align(16)) hkVector4 twistAxis;
		SetAdd4(twistAxis, worldA.m_twistAxis, worldB.m_twistAxis);
		float weight;
		const float length = (float)sqrt((double)((twistAxis.x * twistAxis.x) + twistAxis.y * twistAxis.y
			+ twistAxis.z * twistAxis.z));
		if (length > 1e-16f)
		{
			HalveAndNormalize(twistAxis, length, twistAxis, weight);
		}
		else
		{
			weight = 0.0f;
			twistAxis = worldB.m_twistAxis;
		}

		// How far body A's plane axis is turned about the twist axis from body B's.
		__declspec(align(16)) hkMatrix3 frame;
		hkVector4& cosine = frame.m_col2;
		SetCross(frame.m_col1, twistAxis, worldB.m_planeAxis);
		SetCrossProducts(cosine, frame.m_col1, twistAxis);
		const float sineAngle = Dot3(frame.m_col1, worldA.m_planeAxis);
		const float cosineAngle = Dot3(cosine, worldA.m_planeAxis);
		info.m_computedAngle = hkMath::atan2fApproximation(sineAngle, cosineAngle);
		info.m_constrainedDofW = twistAxis;
		info.m_tau = (float)sqrt(weight) * in.m_tau * weight;
		FUN_010ab0e0(info, in, out);
	}

	buildLimits(worldA.m_twistAxis, worldB.m_twistAxis, worldB.m_planeAxis, in, out);
	hk3dLinearConstraintBuildJacobian(worldA.m_pivot, worldB.m_pivot, in, out);
}

// ===========================================================================
// 0x010EF580  hkPoweredRagdollConstraintData::buildJacobian
// ===========================================================================
static __forceinline float LengthInverse3(const hkVector4& v)
{
	const float lengthSquared = v.x * v.x + v.y * v.y + v.z * v.z;
	return (lengthSquared != 0.0f) ? 1.0f / (float)sqrt((double)lengthSquared) : 0.0f;
}
static __forceinline void Scale4(hkVector4& v, float s)
{
	v.x *= s;
	v.y *= s;
	v.z *= s;
	v.w *= s;
}
static __forceinline float VectorLength3(const hkVector4& v) { return (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z)); }
// Turns a basis given in body space into world space, one axis at a time.
template <class Basis>
static __forceinline void RotateAxes(const hkRotation& r, const Basis& local, hkVector4& pivot, hkVector4& plane, hkVector4& twist)
{
	float x, y, z;
	x = local.m_pivot.x; y = local.m_pivot.y; z = local.m_pivot.z;
	pivot.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	pivot.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	pivot.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	pivot.w = 0.0f;
	x = local.m_planeAxis.x; y = local.m_planeAxis.y; z = local.m_planeAxis.z;
	plane.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	plane.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	plane.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	plane.w = 0.0f;
	x = local.m_twistAxis.x; y = local.m_twistAxis.y; z = local.m_twistAxis.z;
	twist.x = r.m_col0.x * x + r.m_col1.x * y + r.m_col2.x * z;
	twist.y = r.m_col0.y * x + r.m_col1.y * y + r.m_col2.y * z;
	twist.z = r.m_col0.z * x + r.m_col1.z * y + r.m_col2.z * z;
	twist.w = 0.0f;
}
// The axis perpendicular to a basis' twist and plane axes (not normalized).
template <class Basis>
static __forceinline void SetPerpendicular(hkVector4& out, const Basis& world)
{
	const float y = world.m_twistAxis.z * world.m_planeAxis.x - world.m_twistAxis.x * world.m_planeAxis.z;
	const float z = world.m_twistAxis.x * world.m_planeAxis.y - world.m_twistAxis.y * world.m_planeAxis.x;
	out.x = world.m_twistAxis.y * world.m_planeAxis.z - world.m_twistAxis.z * world.m_planeAxis.y;
	out.y = y;
	out.z = z;
	out.w = 0.0f;
}
static __forceinline void SetCrossXLast(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	const float y = (a.z * b.x) - (a.x * b.z);
	const float z = (a.x * b.y) - (a.y * b.x);
	out.x = (a.y * b.z) - (a.z * b.y);
	out.y = y;
	out.z = z;
	out.w = 0.0f;
}
static __forceinline void Normalize3(hkVector4& v)
{
	Scale4(v, LengthInverse3(v));
}
static __forceinline void SetCrossXy(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.y * b.z - a.z * b.y;
	out.y = a.z * b.x - a.x * b.z;
	out.w = 0.0f;
}
static __forceinline void CrossZ(float& z, const hkVector4& a, const hkVector4& b) { z = a.x * b.y - a.y * b.x; }
static __forceinline void SetCrossZ(float& z, const hkVector4& a, const hkVector4& b) { CrossZ(z, a, b); }
static __forceinline float Dot3Grouped(const hkVector4& a, const hkVector4& b) { return a.x * b.x + (a.y * b.y) + (a.z * b.z); }
static __forceinline void ClearResults(hkSolverResults& results)
{
	results.m_impulseApplied = 0.0f;
	results.m_internalSolverData = 0.0f;
}
static __forceinline const hkVector4& GetColumn(const hkInertiaMatrix& m, int i) { return (&m.m_col0)[i]; }
template <class Basis> static __forceinline const hkVector4& GetTwistAxis(const Basis& basis) { return basis.m_twistAxis; }
template <class Basis> static __forceinline const hkVector4& GetPlaneAxis(const Basis& basis) { return basis.m_planeAxis; }
template <class Basis> static __forceinline const hkVector4& GetPivot(const Basis& basis) { return basis.m_pivot; }
// @ 0x010ef580
void hkPoweredRagdollConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
	if (!g_poweredRagdollKeycodeOk)
	{
		g_poweredRagdollKeycodeOk = hkSolverCheckKeycode(1);
		if (!g_poweredRagdollKeycodeOk)
			return;
	}

	const hkTransform& transformA = *in.m_transformA;
	__declspec(align(16)) hkRotation rotationA;
	CopyRotation(rotationA, transformA.m_rotation);
	__declspec(align(16)) BasisA worldA;
	hkVector4& pivotA = worldA.m_pivot;
	hkVector4& planeA = worldA.m_planeAxis;
	RotateAxes(rotationA, m_basisA, pivotA, planeA, worldA.m_twistAxis);
	worldA.m_pivot.x += transformA.m_translation.x;
	worldA.m_pivot.y += transformA.m_translation.y;
	worldA.m_pivot.z += transformA.m_translation.z;
	worldA.m_pivot.w += transformA.m_translation.w;

	const hkTransform& transformB = *in.m_transformB;
	__declspec(align(16)) hkRotation rotationB;
	CopyRotation(rotationB, transformB.m_rotation);
	__declspec(align(16)) BasisB worldB;
	hkVector4& pivotB = worldB.m_pivot;
	hkVector4& planeB = worldB.m_planeAxis;
	RotateAxes(rotationB, m_basisB, pivotB, planeB, worldB.m_twistAxis);
	worldB.m_pivot.x += transformB.m_translation.x;
	worldB.m_pivot.y += transformB.m_translation.y;
	worldB.m_pivot.z += transformB.m_translation.z;
	worldB.m_pivot.w += transformB.m_translation.w;

	Runtime* runtime = static_cast<Runtime*>(in.m_constraintRuntime);
	if (m_motorsActive)
	{
		hkSolverResults* results = runtime->m_solverResults;
		f010aa080(&in, &out, (int)results, 8);

		__declspec(align(16)) hkInertiaMatrix target;
		const hkInertiaMatrix& bodyRotationB = reinterpret_cast<const hkInertiaMatrix&>(in.m_transformB->m_rotation);
		target.setMul(bodyRotationB, m_targetFrameAinB);

		hkConstraintMotorInput motorInput;
		ClearResults(motorInput.m_lastResults);
		motorInput.m_stepInfo = &in;

		if (m_twistMotor)
		{
			__declspec(align(16)) hkVector4 axis;
			hkReal currentAngle;
			hkReal targetAngle;
			hkInternalConstraintUtils_calcRelativeAngle(GetTwistAxis(worldA), GetTwistAxis(worldB), GetPlaneAxis(worldA), GetPlaneAxis(worldB), axis, currentAngle);
			hkInternalConstraintUtils_calcRelativeAngle(GetColumn(target, 0), GetTwistAxis(worldB), GetColumn(target, 1), GetPlaneAxis(worldB), axis, targetAngle);
			if (!runtime->m_initialized)
				runtime->m_previousTargetAngles[0] = currentAngle;
			hk1dAngularVelocityMotorBeginJacobian(axis, in, out.m_jacobians, motorInput);
			const hkSolverResults& lastResults = runtime->m_solverResults[0];
			motorInput.m_lastResults = lastResults;
			motorInput.m_deltaTarget = targetAngle - runtime->m_previousTargetAngles[0];
			motorInput.m_positionError = runtime->m_previousTargetAngles[0] - currentAngle;
			hkConstraintMotorOutput motorOutput;
			m_twistMotor->motor(motorInput, motorOutput);
			f010aa0d0(motorOutput, in, out);
			runtime->m_previousTargetAngles[0] = targetAngle;
		}
		if (m_planeMotor)
		{
			__declspec(align(16)) hkVector4 axis;
			hkReal currentAngle;
			hkReal targetAngle;
			hkInternalConstraintUtils_calcRelativeAngle(GetPlaneAxis(worldA), GetPlaneAxis(worldB), GetTwistAxis(worldA), GetTwistAxis(worldB), axis, currentAngle);
			hkInternalConstraintUtils_calcRelativeAngle(GetColumn(target, 1), GetPlaneAxis(worldB), GetColumn(target, 0), GetTwistAxis(worldB), axis, targetAngle);
			if (!runtime->m_initialized)
				runtime->m_previousTargetAngles[1] = currentAngle;
			const hkSolverResults& lastResults = runtime->m_solverResults[1];
			motorInput.m_lastResults = lastResults;
			motorInput.m_deltaTarget = targetAngle - runtime->m_previousTargetAngles[1];
			motorInput.m_positionError = runtime->m_previousTargetAngles[1] - currentAngle;
			hk1dAngularVelocityMotorBeginJacobian(axis, in, out.m_jacobians, motorInput);
			hkConstraintMotorOutput motorOutput;
			m_planeMotor->motor(motorInput, motorOutput);
			f010aa0d0(motorOutput, in, out);
			runtime->m_previousTargetAngles[1] = targetAngle;
		}
		if (m_coneMotor)
		{
			__declspec(align(16)) hkVector4 perpendicularA;
			SetPerpendicular(perpendicularA, worldA);
			Normalize3(perpendicularA);
			__declspec(align(16)) hkVector4 perpendicularB;
			SetPerpendicular(perpendicularB, worldB);
			Normalize3(perpendicularB);
			__declspec(align(16)) hkVector4 axis;
			hkReal currentAngle;
			hkReal targetAngle;
			hkInternalConstraintUtils_calcRelativeAngle(perpendicularA, perpendicularB, GetTwistAxis(worldA), GetTwistAxis(worldB), axis, currentAngle);
			hkInternalConstraintUtils_calcRelativeAngle(GetColumn(target, 2), perpendicularB, GetColumn(target, 0), GetTwistAxis(worldB), axis, targetAngle);
			if (!runtime->m_initialized)
				runtime->m_previousTargetAngles[2] = currentAngle;
			hk1dAngularVelocityMotorBeginJacobian(axis, in, out.m_jacobians, motorInput);
			const hkSolverResults& lastResults = runtime->m_solverResults[2];
			motorInput.m_lastResults = lastResults;
			motorInput.m_deltaTarget = targetAngle - runtime->m_previousTargetAngles[2];
			motorInput.m_positionError = runtime->m_previousTargetAngles[2] - currentAngle;
			hkConstraintMotorOutput motorOutput;
			m_coneMotor->motor(motorInput, motorOutput);
			f010aa0d0(motorOutput, in, out);
			runtime->m_previousTargetAngles[2] = targetAngle;
		}
		runtime->m_initialized = true;
	}
	else if (m_maxFrictionTorque > 0.0f)
	{
		hkSolverResults* results = runtime->m_solverResults;
		f010aa080(&in, &out, (int)results, 8);

		hk1dAngularFrictionInfo friction;
		friction.m_maxFrictionTorque = m_maxFrictionTorque;
		const hkRotation& frictionAxes = in.m_transformA->m_rotation;
		friction.m_constrainedDofW = &frictionAxes.m_col0;
		friction.m_numFriction = 3;
		friction.m_lastSolverResults = runtime->m_solverResults;
		f010aa3c0(&friction, &in, &out);
	}
	else
	{
		hkSolverResults* results = runtime->m_solverResults + 3;
		f010aa080(&in, &out, (int)results, 8);
	}

	{
		hk1dAngularLimitInfo info;
		info.m_constrainedDofW = worldA.m_twistAxis;
		info.m_min = m_twistMinAngle;
		info.m_max = m_twistMaxAngle;

		// The twist axis lies halfway between the bodies' twist axes; a short sum weakens the limit.
		__declspec(align(16)) hkVector4 twistAxis;
		SetAdd4(twistAxis, worldA.m_twistAxis, worldB.m_twistAxis);
		float weight;
		const float length = VectorLength3(twistAxis);
		if (length > 1e-16f)
		{
			HalveAndNormalize(twistAxis, length, twistAxis, weight);
		}
		else
		{
			weight = 0.0f;
			twistAxis = worldB.m_twistAxis;
		}

		// How far body A's plane axis is turned about the twist axis from body B's.
		__declspec(align(16)) hkMatrix3 frame;
		hkVector4& sine = frame.m_col1;
		SetCrossXy(sine, twistAxis, planeB);
		SetCrossZ(frame.m_col1.z, twistAxis, planeB);
		SetCrossXLast(frame.m_col2, sine, twistAxis);
		const float sineAngle = Dot3Grouped(sine, worldA.m_planeAxis);
		const float cosineAngle = Dot3(frame.m_col2, worldA.m_planeAxis);
		info.m_computedAngle = hkMath::atan2fApproximation(sineAngle, cosineAngle);
		info.m_constrainedDofW = twistAxis;
		info.m_tau = m_angularLimitsTauFactor * in.m_tau * weight * weight;
		FUN_010ab0e0(info, in, out);
	}

	buildLimits(GetTwistAxis(worldA), GetTwistAxis(worldB), GetPlaneAxis(worldB), in, out);
	hk3dLinearConstraintBuildJacobian(GetPivot(worldA), GetPivot(worldB), in, out);
}
