// Havok 3.1.0 contact response helpers.
//
// 0x010a70e0  hkpSimpleCollisionResponse::solveSingleContact
// (The jacobian schema header writer, 0x010a76d0, is hkInitQueryOut in src/game/Havok/_at_010a0000.cpp.)
//
// The layouts below are the 32-bit offsets observed in the binary and match the
// dev-PDB hkMotionState / hkRigidMotion records.  Only the fields this slice
// reads or writes are named; the unknown virtual slots are placeholders that
// preserve the retail vtable byte offsets (getInertiaInvWorld at +0x40,
// setLinearVelocity at +0x58, setAngularVelocity at +0x5c, and the two
// hkDynamicsContactMgr TOI callbacks at +0x30 / +0x34).
#include "types.h"
#include <math.h>
#include <stddef.h>
#include <intrin.h>

#pragma intrinsic(fabs)

typedef float hkReal;
typedef unsigned short hkUint16;

#pragma intrinsic(sqrt)

static __forceinline hkReal hkFabs(hkReal value) { return (hkReal)fabs(value); }
static __forceinline hkReal hkNegate(hkReal value) { return -value; }
static __forceinline hkReal hkSqrt(hkReal value) { return (hkReal)sqrt((double)value); }

__declspec(align(16)) struct hkVector4
{
	hkReal x, y, z, w;

	__forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
	__forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t)
	{
		const hkReal u = 1.0f - t;
		x = u * a.x + t * b.x;
		y = u * a.y + t * b.y;
		z = u * a.z + t * b.z;
		w = u * a.w + t * b.w;
	}
	__forceinline void setMul4(hkReal a, const hkVector4& v) { x = a * v.x; y = a * v.y; z = a * v.z; w = a * v.w; }
	__forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void mul4(hkReal a) { x *= a; y *= a; z *= a; w *= a; }
	__forceinline void setCross(const hkVector4& a, const hkVector4& b)
	{
		const hkReal cx = a.y * b.z - a.z * b.y;
		const hkReal cy = a.z * b.x - a.x * b.z;
		const hkReal cz = a.x * b.y - a.y * b.x;
		x = cx;
		y = cy;
		z = cz;
		w = 0.0f;
	}
	__forceinline void normalize3()
	{
		hkReal len2 = x * x;
		len2 += y * y;
		len2 += z * z;
		const hkReal invLen = len2 != 0.0f ? 1.0f / hkSqrt(len2) : 0.0f;
		mul4(invLen);
	}
	__forceinline hkReal& operator()(int i) { return (&x)[i]; }
	__forceinline hkReal operator()(int i) const { return (&x)[i]; }
};

__declspec(align(16)) struct hkQuaternion
{
	hkReal x, y, z, w;
};

__declspec(align(16)) struct hkMatrix3
{
	hkVector4 m_col0;   // +0x00
	hkVector4 m_col1;   // +0x10
	hkVector4 m_col2;   // +0x20

	__forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
};

// hkTransform: three rotation columns followed by the translation column.
__declspec(align(16)) struct hkTransform
{
	hkVector4 m_rotation[3];   // +0x00
	hkVector4 m_translation;   // +0x30
};

// hkSweptTransform: the two centre-of-mass keys with the two motion times in
// their w components, then the two rotations and the local centre of mass.
__declspec(align(16)) struct hkSweptTransform
{
	hkVector4 m_centerOfMass0;      // +0x00 (w = time0)
	hkVector4 m_centerOfMass1;      // +0x10 (w = 1 / (time1 - time0))
	hkQuaternion m_rotation0;       // +0x20
	hkQuaternion m_rotation1;       // +0x30
	hkVector4 m_centerOfMassLocal;  // +0x40
};

__declspec(align(16)) struct hkMotionState
{
	hkTransform m_transform;              // +0x00
	hkSweptTransform m_sweptTransform;    // +0x40
	hkVector4 m_deltaAngle;               // +0x90 (per-step angular delta)
	float m_objectRadius;                 // +0xa0
	float m_maxLinearVelocity;            // +0xa4
	float m_maxAngularVelocity;           // +0xa8
	hkUint16 m_deactivationClass;         // +0xac
	hkUint16 m_deactivationCounter;       // +0xae
};

class hkContactPoint
{
public:
	hkVector4 m_position;           // +0x00
	hkVector4 m_separatingNormal;   // +0x10 (w = separating distance)

	__forceinline const hkVector4& getPosition() const { return m_position; }
	__forceinline const hkVector4& getNormal() const { return m_separatingNormal; }
};

// hkpBodyVelocity: the linear and angular velocity, both in world space.
__declspec(align(16)) struct hkpBodyVelocity
{
	hkVector4 m_linear;    // +0x00
	hkVector4 m_angular;   // +0x10
};

// hkpSimpleConstraintInfoInitInput: one body's mass-relative contact position,
// inverse world inertia, and inverse mass.
__declspec(align(16)) struct hkpSimpleConstraintInfoInitInput
{
	hkVector4 m_massRelPos;    // +0x00
	hkMatrix3 m_invInertia;    // +0x10
	hkReal m_invMass;          // +0x40
};

// hkpSimpleConstraintBodyInfo and hkpSimpleConstraintInfo as laid out by
// hkSimpleConstraintUtil_InitInfo (0x010bee60).
__declspec(align(16)) struct hkpSimpleConstraintBodyInfo
{
	hkMatrix3 m_rxR;        // +0x00
	hkMatrix3 m_IinvRxR;    // +0x30
	hkReal m_invMass;       // +0x60
	hkReal m_invMassReg;    // +0x64
	hkReal m_pad[2];        // +0x68
};

__declspec(align(16)) struct hkpSimpleConstraintInfo
{
	hkpSimpleConstraintBodyInfo m_body[2];   // +0x000
	hkMatrix3 m_directions;                  // +0x0e0
	hkMatrix3 m_mC;                          // +0x110
	hkMatrix3 m_mCinv;                       // +0x140
};

struct hkSimpleConstraintUtilCollideParams
{
	float m_friction;                    // +0x00
	float m_restitution;                 // +0x04
	float m_maxImpulse;                  // +0x08
	float m_externalSeperatingVelocity;  // +0x0c
	float m_extraSeparatingVelocity;     // +0x10
	float m_extraSlope;                  // +0x14
	unsigned char m_contactImpulseLimitBreached;   // +0x18
};


// hkpMotion / hkRigidMotion.  The virtual slots that are actually called sit at
// the retail byte offsets; the other slots preserve the vtable's shape.  The
// first 16-byte member (m_motionState) starts at +0x10 after the vftable.
class hkRigidMotion
{
public:
	virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
	virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
	virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
	virtual void slot0c(); virtual void slot0d(); virtual void slot0e(); virtual void slot0f();
	virtual void getInertiaInvWorld(hkMatrix3& inertiaInvOut);   // +0x40
	virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14();
	virtual void slot15();
	virtual void setLinearVelocity(const hkVector4& velocity);    // +0x58
	virtual void setAngularVelocity(const hkVector4& velocity);   // +0x5c

	__forceinline const hkSweptTransform& getSweptTransform() const { return m_motionState.m_sweptTransform; }
	__forceinline hkReal getMassInv() const { return m_massInv; }
	__forceinline const hkVector4& getLinearVelocity() const { return m_linearVelocity; }
	__forceinline const hkVector4& getAngularVelocity() const { return m_angularVelocity; }

	hkMotionState m_motionState;           // +0x10
	float m_massInv;                       // +0xc0
	float m_particleMinInertiaDiagInv;     // +0xc4
	float m_linearDamping;                 // +0xc8
	float m_angularDamping;                // +0xcc
	hkVector4 m_linearVelocity;            // +0xd0
	hkVector4 m_angularVelocity;           // +0xe0
};

typedef char hkRigidMotion_layout_motionState[(offsetof(hkRigidMotion, m_motionState) == 0x10) ? 1 : -1];
typedef char hkRigidMotion_layout_massInv[(offsetof(hkRigidMotion, m_massInv) == 0xc0) ? 1 : -1];
typedef char hkRigidMotion_layout_linearVelocity[(offsetof(hkRigidMotion, m_linearVelocity) == 0xd0) ? 1 : -1];

// hkDynamicsContactMgr: the two TOI callbacks used by solveSingleContact.
class hkDynamicsContactMgr
{
public:
	virtual void cslot00(); virtual void cslot01(); virtual void cslot02(); virtual void cslot03();
	virtual void cslot04(); virtual void cslot05(); virtual void cslot06(); virtual void cslot07();
	virtual void cslot08(); virtual void cslot09(); virtual void cslot0a(); virtual void cslot0b();

	// +0x30
	virtual void toiCollisionResponseBeginCallback(const hkContactPoint& cp,
	                                               const hkpSimpleConstraintInfoInitInput& inA,
	                                               hkpBodyVelocity& velA,
	                                               const hkpSimpleConstraintInfoInitInput& inB,
	                                               hkpBodyVelocity& velB);
	// +0x34
	virtual void toiCollisionResponseEndCallback(const hkContactPoint& cp, hkReal impulseApplied,
	                                             const hkpSimpleConstraintInfoInitInput& inA,
	                                             hkpBodyVelocity& velA,
	                                             const hkpSimpleConstraintInfoInitInput& inB,
	                                             hkpBodyVelocity& velB);
};

// ---- external Havok helpers (identical-code names from symbols/havok_names.txt) ----
extern "C" void hkSimpleConstraintUtil_InitInfo(const hkpSimpleConstraintInfoInitInput& bodyA,
                                                const hkpSimpleConstraintInfoInitInput& bodyB,
                                                const hkMatrix3& directions,
                                                hkpSimpleConstraintInfo& info);            // 0x010bee60
extern "C" hkReal hkSimpleConstraintUtil_Collide(const hkpSimpleConstraintInfo& info,
                                                 hkSimpleConstraintUtilCollideParams& params,
                                                 hkpBodyVelocity& velA,
                                                 hkpBodyVelocity& velB);                   // 0x010bf980
extern "C" void hkSimpleConstraintUtil_getPointVelocity(const hkpSimpleConstraintInfo& info,
                                                       const hkpBodyVelocity& velA,
                                                       const hkpBodyVelocity& velB,
                                                       hkVector4& out);                    // 0x010bf800

class hkpSimpleCollisionResponse
{
public:
	struct SolveSingleOutput
	{
		hkReal m_impulse;              // +0x00
		hkReal m_velocityKeyframedA;   // +0x04
		hkReal m_velocityKeyframedB;   // +0x08
	};

	static void solveSingleContact(const hkContactPoint& cp, float time,
	                               const hkSimpleConstraintUtilCollideParams& params,
	                               hkRigidMotion* bodyA, hkRigidMotion* bodyB,
	                               hkDynamicsContactMgr* contactMgr,
	                               SolveSingleOutput& output);
};

// The velocity that moves a keyframed body along its swept transform.
static __forceinline void hkGetKeyframedVelocity(const hkRigidMotion* body, hkpBodyVelocity& velocity)
{
	velocity.m_linear.setSub4(body->m_motionState.m_sweptTransform.m_centerOfMass1, body->m_motionState.m_sweptTransform.m_centerOfMass0);
	velocity.m_linear.setMul4(body->m_motionState.m_sweptTransform.m_centerOfMass1.w, velocity.m_linear);
	velocity.m_angular.setMul4(body->m_motionState.m_sweptTransform.m_centerOfMass1.w, body->m_motionState.m_deltaAngle);
}

// hkpSimpleCollisionResponse::solveSingleContact.
// @ 0x010a70e0
void hkpSimpleCollisionResponse::solveSingleContact(const hkContactPoint& cp, float time,
                                                    const hkSimpleConstraintUtilCollideParams& params,
                                                    hkRigidMotion* bodyA, hkRigidMotion* bodyB,
                                                    hkDynamicsContactMgr* contactMgr,
                                                    SolveSingleOutput& output)
{
	hkpSimpleConstraintInfoInitInput inA;
	hkpSimpleConstraintInfoInitInput inB;
	hkMatrix3 directions;
	hkpSimpleConstraintInfo info;
	hkpBodyVelocity velA;
	hkpBodyVelocity velB;
	hkpBodyVelocity keyframedVelA;
	hkpBodyVelocity keyframedVelB;

	// ---- body A: contact point in the centre-of-mass frame and inverse inertia ----
	{
		inA.m_invMass = bodyA->getMassInv();
		const hkReal t = (time - bodyA->getSweptTransform().m_centerOfMass0.w) * bodyA->getSweptTransform().m_centerOfMass1.w;
		hkVector4 centre;
		centre.setInterpolate4(bodyA->getSweptTransform().m_centerOfMass0, bodyA->getSweptTransform().m_centerOfMass1, t);
		inA.m_massRelPos.setSub4(cp.getPosition(), centre);
	}
	bodyA->getInertiaInvWorld(inA.m_invInertia);

	// ---- body B ----
	{
		inB.m_invMass = bodyB->getMassInv();
		const hkReal t = (time - bodyB->getSweptTransform().m_centerOfMass0.w) * bodyB->getSweptTransform().m_centerOfMass1.w;
		hkVector4 centre;
		centre.setInterpolate4(bodyB->getSweptTransform().m_centerOfMass0, bodyB->getSweptTransform().m_centerOfMass1, t);
		inB.m_massRelPos.setSub4(cp.getPosition(), centre);
	}
	bodyB->getInertiaInvWorld(inB.m_invInertia);

	// ---- current velocities (the solver updates these in place) ----
	velA.m_linear = bodyA->getLinearVelocity();
	velA.m_angular = bodyA->getAngularVelocity();
	velB.m_linear = bodyB->getLinearVelocity();
	velB.m_angular = bodyB->getAngularVelocity();

	// ---- keyframed velocities reconstructed from the swept transforms ----
	{
		hkGetKeyframedVelocity(bodyA, keyframedVelA);
	}
	{
		hkGetKeyframedVelocity(bodyB, keyframedVelB);
	}

	// ---- reference frame: the contact normal and two tangents ----
	directions.getColumn(0) = cp.getNormal();
	{
		const hkVector4& normal = cp.getNormal();
		hkReal smallestValue = hkFabs(normal(0));
		const hkReal ay = hkFabs(normal(1));
		const hkReal az = hkFabs(normal(2));

		// Zero the normal's smallest component and swap the other two, negating one.
		int smallest = 0;
		int second = 1;
		int third = 2;
		if (ay < smallestValue)
		{
			second = 0;
			smallestValue = ay;
			smallest = 1;
		}
		if (az < smallestValue)
		{
			third = smallest;
			smallest = 2;
		}

		hkVector4& tangent = directions.getColumn(1);
		tangent(smallest) = 0.0f;
		tangent(3) = 0.0f;
		tangent(second) = normal(third);
		tangent(third) = hkNegate(normal(second));
		tangent.normalize3();
		directions.getColumn(2).setCross(normal, tangent);
	}

	contactMgr->toiCollisionResponseBeginCallback(cp, inA, velA, inB, velB);

	hkSimpleConstraintUtil_InitInfo(inA, inB, directions, info);
	output.m_impulse = hkSimpleConstraintUtil_Collide(info,
	                                                  const_cast<hkSimpleConstraintUtilCollideParams&>(params),
	                                                  velA, velB);

	contactMgr->toiCollisionResponseEndCallback(cp, output.m_impulse, inA, velA, inB, velB);

	// The first sample keeps body A keyframed and body B dynamic; the second
	// swaps them, giving the relative point velocity for each body.
	{
	hkVector4 pointVelocityB;
	hkVector4 pointVelocityA;
	hkSimpleConstraintUtil_getPointVelocity(info, keyframedVelA, velB, pointVelocityA);
	hkSimpleConstraintUtil_getPointVelocity(info, velA, keyframedVelB, pointVelocityB);

	output.m_velocityKeyframedA = pointVelocityA(0);
	output.m_velocityKeyframedB = pointVelocityB(0);
	}

	bodyA->setLinearVelocity(velA.m_linear);
	bodyA->setAngularVelocity(velA.m_angular);
	bodyB->setLinearVelocity(velB.m_linear);
	bodyB->setAngularVelocity(velB.m_angular);
}
