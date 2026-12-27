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
	void buildLimits(const hkVector4& twistAxisAinWorld, const hkVector4& twistAxisBinWorld,
		const hkVector4& planeAxisBinWorld, const hkConstraintQueryIn& in,
		hkConstraintQueryOut& out);                                              // 0x010EEA50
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
