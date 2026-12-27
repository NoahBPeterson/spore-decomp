// Slice s010edf70: Havok 3.1.0 (0x010EDF70..0x010EE9ED).
//
//   0x010EE550  hkRagdollLimitsData::buildJacobian               (virtual, ret 8)
// The slice's other functions are in src/game/Havok/_at_010edf70.cpp.
//
// Layouts: match/include/havok31/hkReflectedClasses.h (hkRagdollConstraintData 0x90 @773,
// hkRagdollLimitsData 0x70 @844).  The keycode flag bytes are 0x016E5AAC (limits) and
// 0x016E5AAD (constraint).  Float 1.1920929e-07 lives at 0x014A5950 (limits) / 0x014A5990
// (constraint); 1.0f at 0x01485720, 0.0f at 0x01485378, 1e-05f at 0x013F89BC.
//
// Flags: /vc71 /O2 /MD /Gy /TP   (Havok 3.1.0 shipped with cl 13.10.3077).
#include "types.h"
#include <math.h>
#include <stddef.h>

typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned short hkUint16;
typedef unsigned char hkUint8;

// ---------------------------------------------------------------------------
// float / x87 helpers
// ---------------------------------------------------------------------------
extern const float kZero;   // 0x01485378
extern const float kOne;    // 0x01485720

class __declspec(align(16)) hkVector4
{
public:
	hkReal x, y, z, w;
};

class hkMatrix3
{
public:
	hkVector4 m_col[3];
};
class hkRotation : public hkMatrix3 {};

class hkTransform
{
public:
	hkRotation m_rotation;     // +0x00
	hkVector4 m_translation;   // +0x30
};

// hkVector4::setRotatedDir (out of line at 0x010814A0, inlined here).
static __forceinline void setRotatedDir(hkVector4& d, const hkRotation& r, const hkVector4& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = vx * r.m_col[0].x + (r.m_col[1].x * vy + r.m_col[2].x * vz);
	d.y = r.m_col[0].y * vx + (r.m_col[1].y * vy + r.m_col[2].y * vz);
	d.z = vx * r.m_col[0].z + (r.m_col[1].z * vy + r.m_col[2].z * vz);
	d.w = 0.0f;
}

static __forceinline float hkDot3(const hkVector4& a, const hkVector4& b)
{
	return a.x * b.x + (a.y * b.y + a.z * b.z);
}

// ---------------------------------------------------------------------------
// hkBool (returned by value through a hidden sret pointer)
// ---------------------------------------------------------------------------
class hkBool
{
public:
	hkBool() {}
	hkBool(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};

// ---------------------------------------------------------------------------
// constraint query / solver plumbing
// ---------------------------------------------------------------------------
class hkSolverResults
{
public:
	hkReal m_impulseApplied;        // +0
	hkReal m_internalSolverData;    // +4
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
	hkVector4 m_constrainedDofW;   // +0x00
	hkReal m_min;                  // +0x10
	hkReal m_max;                  // +0x14
	hkReal m_computedAngle;        // +0x18
	hkReal m_tau;                  // +0x1c
};

extern bool g_ragdollLimitsKeycodeOk;        // 0x016E5AAC
bool hkSolverCheckKeycode(int component);    // 0x010BFBE0 (cdecl)

extern "C" void hkBeginConstraints(const hkConstraintQueryIn& in, hkConstraintQueryOut& out,
	hkSolverResults* sr, int solverResultStriding);   // 0x010AA080
extern "C" void hk1dAngularLimitBuildJacobian(const hk1dAngularLimitInfo& info, const hkConstraintQueryIn& in,
	hkConstraintQueryOut& out);                       // 0x010AB0E0

namespace hkMath
{
	float atan2fApproximation(float x, float y);      // 0x0120ADB0
}

// ---------------------------------------------------------------------------
// constraint data hierarchy
// ---------------------------------------------------------------------------
class hkBaseObject
{
public:
	virtual ~hkBaseObject();
};

class hkReferencedObject : public hkBaseObject
{
public:
	unsigned short m_memSizeAndFlags;   // +0x4
	short m_referenceCount;             // +0x6
	hkReferencedObject();
	virtual ~hkReferencedObject();
};
class hkConstraintData : public hkReferencedObject
{
public:
	unsigned int m_userData;            // +0x8
	hkConstraintData(int = 0);
	virtual void getConstraintInfo(void* info) const;
	virtual void getRuntimeInfo(hkBool, void* info) const;
	virtual hkBool isValid() const;
	virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
};
class hkRagdollLimitsData : public hkConstraintData
{
public:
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

// ===========================================================================
// 0x010EE550  hkRagdollLimitsData::buildJacobian
// ===========================================================================
// @ 0x010EE550
void hkRagdollLimitsData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
	if (!g_ragdollLimitsKeycodeOk)
	{
		g_ragdollLimitsKeycodeOk = hkSolverCheckKeycode(1);
		if (!g_ragdollLimitsKeycodeOk)
			return;
	}

	const hkTransform& tA = *in.m_transformA;
	hkVector4 planeAxisAinWorld;
	setRotatedDir(planeAxisAinWorld, tA.m_rotation, m_basisA.m_planeAxis);
	hkVector4 twistAxisAinWorld;
	setRotatedDir(twistAxisAinWorld, tA.m_rotation, m_basisA.m_twistAxis);

	const hkTransform& tB = *in.m_transformB;
	hkVector4 planeAxisBinWorld;
	setRotatedDir(planeAxisBinWorld, tB.m_rotation, m_basisB.m_planeAxis);
	hkVector4 twistAxisBinWorld;
	setRotatedDir(twistAxisBinWorld, tB.m_rotation, m_basisB.m_twistAxis);

	hkBeginConstraints(in, out, (hkSolverResults*)in.m_constraintRuntime, 8);

	// twist_axis_ws = normalize(twistB + twistA); tauMax = 0.5*|sum|
	hkVector4 twist_axis_ws;
	hkReal tauMax;
	{
		const float sx = twistAxisBinWorld.x + twistAxisAinWorld.x;
		const float sy = twistAxisBinWorld.y + twistAxisAinWorld.y;
		const float sz = twistAxisBinWorld.z + twistAxisAinWorld.z;
		const float len = (float)sqrt((double)((sx * sx + sz * sz) + sy * sy));
		if (!(len > 1e-16f))
		{
			tauMax = 0.0f;
			twist_axis_ws = twistAxisBinWorld;
		}
		else
		{
			tauMax = len * 0.5f;
			const float inv = kOne / len;
			twist_axis_ws.x = inv * sx;
			twist_axis_ws.y = sy * inv;
			twist_axis_ws.z = sz * inv;
			twist_axis_ws.w = inv * kZero;
		}
	}

	// c1 = planeB x twist_axis_ws, c2 = c1 x twist_axis_ws
	hkVector4 c2;
	const float c1x = planeAxisBinWorld.z * twist_axis_ws.y - planeAxisBinWorld.y * twist_axis_ws.z;
	const float c1y = planeAxisBinWorld.x * twist_axis_ws.z - planeAxisBinWorld.z * twist_axis_ws.x;
	const float c1z = planeAxisBinWorld.y * twist_axis_ws.x - planeAxisBinWorld.x * twist_axis_ws.y;
	c2.x = c1y * twist_axis_ws.z - c1z * twist_axis_ws.y;
	c2.y = c1z * twist_axis_ws.x - c1x * twist_axis_ws.z;
	c2.z = c1x * twist_axis_ws.y - c1y * twist_axis_ws.x;

	hk1dAngularLimitInfo info;
	const float d1 = c1x * planeAxisAinWorld.x + (c1y * planeAxisAinWorld.y + c1z * planeAxisAinWorld.z);
	const float d2 = c2.x * planeAxisAinWorld.x + (c2.y * planeAxisAinWorld.y + c2.z * planeAxisAinWorld.z);
	info.m_computedAngle = hkMath::atan2fApproximation(d1, d2);
	info.m_constrainedDofW = twist_axis_ws;
	info.m_min = m_twistMinAngle;
	info.m_max = m_twistMaxAngle;
	info.m_tau = (sqrt(tauMax) * in.m_tau) * tauMax;
	hk1dAngularLimitBuildJacobian(info, in, out);

	buildLimits(twistAxisAinWorld, twistAxisBinWorld, planeAxisBinWorld, in, out);
}
