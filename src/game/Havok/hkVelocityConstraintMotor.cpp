// src/game/Havok/hkVelocityConstraintMotor.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkVelocityConstraintMotor).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>

// ---- items of slice s010813d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010813d0 end

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc();
extern "C" void* _AddressOfReturnAddress(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
typedef float hkReal;
// ---- items of slice s01082350 end

// ---- items of slice s01083400 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01083400 end

// ---- items of slice s01084cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01084cf0 end

// ---- items of slice s01088960 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkMotionState { public:
    char m_data[0xb0];
    hkMotionState& operator=(const hkMotionState& other);   // 0x010888C0
};
// ---- items of slice s01088960 end

// ---- items of slice s010898f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0108_98f0 { public: float x, y, z, w; };
// ---- items of slice s010898f0 end

// ---- items of slice s0108a3f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkTransform_s0108_a3f0;
class __declspec(align(16)) hkVector4_s0108_a3f0 {
public:
    float x, y, z, w;
    void setZero() { x = y = z = w = 0.0f; }
    // Sets *this = t->m_rotation * v + t->m_translation.
    void setTransformedPos( const hkTransform_s0108_a3f0* t, const hkVector4_s0108_a3f0* v );   // 0x1081360
};
class hkMatrix3_s0108_a3f0 {
public:
    hkVector4_s0108_a3f0 m_col0;   // +0x00
    hkVector4_s0108_a3f0 m_col1;   // +0x10
    hkVector4_s0108_a3f0 m_col2;   // +0x20
    void setMul( const hkMatrix3_s0108_a3f0& a, const hkMatrix3_s0108_a3f0& b );
};
class hkRotation_s0108_a3f0 : public hkMatrix3_s0108_a3f0 {};
class hkTransform_s0108_a3f0 {
public:
    hkRotation_s0108_a3f0 m_rotation;   // +0x00
    hkVector4_s0108_a3f0  m_translation;// +0x30
};
// ---- items of slice s0108a3f0 end

// ---- items of slice s0108b2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0108_b2f0
{
public:
	float x, y, z, w;
	__forceinline hkVector4_s0108_b2f0& operator=(const hkVector4_s0108_b2f0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	__forceinline void addTranslation(const hkVector4_s0108_b2f0& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
// ---- items of slice s0108b2f0 end

// ---- items of slice s0108e080 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0108e080 end

// ---- items of slice s0108eb30 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkRotation_s0108_eb30;
class hkTransform_s0108_eb30;
__declspec(align(16)) class hkVector4
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
	void setRotatedDir(const hkRotation_s0108_eb30& r, const hkVector4& v);         // 0x010814a0
	void setRotatedInverseDir(const hkRotation_s0108_eb30& r, const hkVector4& v);  // 0x01081440
	void setTransformedPos(const hkTransform_s0108_eb30& t, const hkVector4& p);    // 0x01081360
	void setMul(const hkVector4& a, const hkVector4& b);                 // 0x01082210
	void normalize();                                                    // 0x010821a0
};
class hkMatrix3_s0108_eb30
{
public:
	hkVector4 m_col[3];
};
class hkRotation_s0108_eb30 : public hkMatrix3_s0108_eb30
{
public:
	void set(const hkVector4& q);                                        // 0x010824a0
};
class hkTransform_s0108_eb30
{
public:
	hkRotation_s0108_eb30 m_rotation;     // +0x00
	hkVector4 m_translation;   // +0x30
};
__forceinline void setRotatedDir(hkVector4& d, const hkRotation_s0108_eb30& r, const hkVector4& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col[2].x + vy * r.m_col[1].x) + vx * r.m_col[0].x;
	d.y = (vz * r.m_col[2].y + vy * r.m_col[1].y) + vx * r.m_col[0].y;
	d.z = (vz * r.m_col[2].z + vy * r.m_col[1].z) + vx * r.m_col[0].z;
	d.w = 0.0f;
}
class hkSolverResults
{ public:
	hkReal m_impulseApplied;        // +0
	hkReal m_internalSolverData;    // +4
};
class hkConstraintQueryIn_s0108_eb30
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
	hkTransform_s0108_eb30* m_transformA;           // +0x30
	hkTransform_s0108_eb30* m_transformB;           // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};
class hkMemory_s0108_eb30
{
public:
	virtual void* allocate(int nbytes, int cl);                       // 0
	virtual void  deallocate(void* p);                                // 1
	virtual void* alignedAllocate(int alignment, int nbytes, int cl); // 2
	virtual void  alignedDeallocate(void* p);                         // 3
	virtual void* allocateChunk(int nbytes, int cl);                  // 4
	virtual void  deallocateChunk(void* p, int nbytes, int cl);       // 5
	static hkMemory_s0108_eb30* s_instance;                                      // 0x016e4178
};
hkMemory_s0108_eb30* hkMemory_s0108_eb30::s_instance;
class hkConstraintMotorInput
{
public:
	float m_virtualMass;             // +0x00
	hkConstraintQueryIn_s0108_eb30* m_stepInfo; // +0x04
	hkSolverResults m_lastResults;   // +0x08
	float m_deltaTarget;             // +0x10
	float m_positionError;           // +0x14
};
class hkConstraintMotorOutput
{
public:
	float m_targetPosition;          // +0x00
	float m_targetVelocity;          // +0x04
	float m_minForce;                // +0x08
	float m_maxForce;                // +0x0c
	float m_tau;                     // +0x10
	float m_damping;                 // +0x14
};
class hkConstraintMotor_s0108_eb30
{
public:
	virtual ~hkConstraintMotor_s0108_eb30();
	virtual hkConstraintMotor_s0108_eb30* clone() const;
	virtual void calcMotorData(const hkConstraintMotorInput& in, hkConstraintMotorOutput& out);
	short m_memSizeAndFlags;         // +0x04
	short m_referenceCount;          // +0x06
};
class hkLimitedForceConstraintMotor : public hkConstraintMotor_s0108_eb30
{
public:
	float m_minForce;                // +0x08
	float m_maxForce;                // +0x0c
};
class hkVelocityConstraintMotor : public hkLimitedForceConstraintMotor
{
public:
	float m_tau;                     // +0x10
	float m_velocityTarget;          // +0x14
	bool m_useVelocityTargetFromConstraintTargets;  // +0x18
	virtual void calcMotorData(const hkConstraintMotorInput& in, hkConstraintMotorOutput& out);
	virtual hkConstraintMotor_s0108_eb30* clone() const;
};
// ---- items of slice s0108eb30 end

// @ 0x0108f320
void hkVelocityConstraintMotor::calcMotorData(const hkConstraintMotorInput& in, hkConstraintMotorOutput& out)
{
	if (m_useVelocityTargetFromConstraintTargets)
		out.m_targetVelocity = (in.m_positionError + in.m_deltaTarget) * in.m_stepInfo->m_frameInvDeltaTime;
	else
		out.m_targetVelocity = m_velocityTarget;

	out.m_targetPosition = in.m_lastResults.m_internalSolverData;
	out.m_tau = m_tau;
	out.m_damping = m_tau;
	out.m_minForce = m_maxForce;
	out.m_maxForce = m_minForce;
}

// @ 0x0108f390
hkConstraintMotor_s0108_eb30* hkVelocityConstraintMotor::clone() const
{
	hkVelocityConstraintMotor* p = (hkVelocityConstraintMotor*)hkMemory_s0108_eb30::s_instance->allocateChunk(0x1c, 0x29);
	*(const void**)p = (const void*)g_14a1808;
	p->m_memSizeAndFlags = 0x1c;
	p->m_referenceCount = 1;
	p->m_minForce = m_minForce;
	p->m_maxForce = m_maxForce;
	*(const void**)p = (const void*)g_14a181c;
	p->m_tau = m_tau;
	p->m_velocityTarget = m_velocityTarget;
	p->m_useVelocityTargetFromConstraintTargets = m_useVelocityTargetFromConstraintTargets;
	return p;
}
