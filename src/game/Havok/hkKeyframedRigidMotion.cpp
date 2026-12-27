// src/game/Havok/hkKeyframedRigidMotion.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkKeyframedRigidMotion).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include "hkFpuVector4.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>
class hkQuaternionOps;
class hkString { public: static void memCpy(void* dst, const void* src, int n); };  // 0x0107f440
struct hkRotation_s01209f50 {  // defined in Havok/hkRotation.cpp
    void set(hkQuaternionOps const&);  // 0x010824a0
};

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
struct __declspec(align(16)) PulleyJacobianData {
    float posA[4];      // +0x00  transformed pivot A (w = 0)
    float posB[4];      // +0x10  transformed pivot B (w = 0)
    int   p[4];         // +0x20  this+0x40 .. this+0x4c
    int   q[4];         // +0x30  this+0x50 .. this+0x5c
    float f0;           // +0x40  this+0x0c
    float f1;           // +0x44  this+0x10
};
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
class __declspec(align(16)) hkVector4_s0109_2e10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_2e10& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0109_4510
{
public:
	float x, y, z, w;
	float& operator[](int i) { return (&x)[i]; }
	const float& operator[](int i) const { return (&x)[i]; }

	void setTransformedPos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);          // 0x01081360
	void setTransformedInversePos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);   // 0x010813d0
	void setRotatedDir(const struct hkRotation_s0109_4510& r, const hkVector4_s0109_4510& v);               // 0x010814a0
};
class hkMatrix3_s0109_4510
{
public:
	hkVector4_s0109_4510 m_col[3];
};
class hkRotation_s0109_4510 : public hkMatrix3_s0109_4510 {};
class hkTransform_s0109_4510
{ public:
	hkRotation_s0109_4510 m_rotation;     // +0x00
	hkVector4_s0109_4510 m_translation;   // +0x30
	void setMul(const hkTransform_s0109_4510& a, const hkTransform_s0109_4510& b);   // 0x01080ef0
};
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkMemory
{
public:
    virtual void* allocate(int nbytes, int cl);                          // 0
    virtual void deallocate(void* p);                                    // 1
    virtual void* alignedAllocate(int alignment, int nbytes, int cl);    // 2
    virtual void alignedDeallocate(void* p);                             // 3
    virtual void* allocateChunk(int nbytes, int cl);                     // 4 (+0x10)
};
extern hkMemory* g_hkMemoryInstance;               // 0x016e4178
extern const float DAT_01485720;                   // 1.0f
extern char g_hkKeyframedRigidMotionVtbl[];         // 0x014a1c08
extern const float DAT_01471064;      // 0.5f
extern const float g_013ec4b4;      // 0.9f  // 0x013ec4b4
extern const float DAT_0149e068;      // 0.4052847f
extern const float DAT_0149e064;      // 0.822948f
extern const float DAT_0149e060;      // 0.130529f
extern const float DAT_0149e05c;      // 0.044408f
extern const float DAT_014a1c00;      // 3.1415927f
class hkVector4_s0109_5320 { public:
    float x, y, z, w;
};

extern "C" const hkVector4_s0109_5320 hkVector4_zero;  // 0x016e42d0
extern "C" const hkVector4_s0109_5320 g_hkQuaternionIdentity;  // 0x015b9b50
inline float SqrtF(float f) { return sqrtf(f); }



// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int16_t hkInt16;
typedef uint16_t hkUint16;
typedef uint32_t hkUint32;
class __declspec(align(16)) hkVector4_s00ae_f610
{
public:
	union {
		struct { float x, y, z, w; };
		hkUint32 u[4];    // integer view of the same four words (word copies compile to integer moves, not x87 loads)
	};
	__forceinline void addTranslation(const hkVector4_s00ae_f610& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkMatrix3_s0109_60e0 { public: hkVector4_s00ae_f610 m_col0, m_col1, m_col2; };   // 0x30 bytes
class hkQuaternionOps
{
public:
	float x, y, z, w;
	void setMul(const hkQuaternionOps& a, const hkQuaternionOps& b);   // 0x01082210: this = a * b
	void normalize();                                            // 0x010821A0
};
class hkRotation_s0109_60e0 : public hkMatrix3_s0109_60e0
{
public:
};
class hkTransform_s0109_60e0
{
public:
	hkRotation_s0109_60e0 m_rotation;     // +0x00
	hkVector4_s00ae_f610 m_translation;   // +0x30
};
class hkStepInfo_s0109_60e0
{ public:
	float m_startTime;         // +0x00
	float m_endTime;           // +0x04
	float m_deltaTime;         // +0x08
	float m_invDeltaTime;      // +0x0c
};
__forceinline void setRotatedDir(hkVector4_s00ae_f610& d, const hkRotation_s0109_60e0& r, const hkVector4_s00ae_f610& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
	d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
	d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
	d.w = 0.0f;
}
class hkSweptTransform                          // 0x50 bytes
{ public:
	hkVector4_s00ae_f610 m_centerOfMass0;                  // +0x00
	hkVector4_s00ae_f610 m_centerOfMass1;                  // +0x10
	hkQuaternionOps m_rotation0;                   // +0x20
	hkQuaternionOps m_rotation1;                   // +0x30
	hkVector4_s00ae_f610 m_centerOfMassLocal;              // +0x40
};
class hkMotionState                             // 0xb0 bytes
{ public:
	hkTransform_s0109_60e0 m_transform;                    // +0x00
	hkSweptTransform m_sweptTransform;          // +0x40
	hkVector4_s00ae_f610 m_deltaAngle;                     // +0x90
	float m_objectRadius;                       // +0xa0
	float m_maxLinearVelocity;                  // +0xa4
	float m_maxAngularVelocity;                 // +0xa8
	hkUint16 m_deactivationClass;               // +0xac
	hkUint16 m_deactivationCounter;             // +0xae
};
class hkReferencedObject_s0109_60e0
{
public:
	virtual ~hkReferencedObject_s0109_60e0();
	hkInt16 m_memSizeAndFlags;                  // +0x04
	hkInt16 m_referenceCount;                   // +0x06
};
class hkVelocityAccumulator;
class hkMotion_s0109_60e0 : public hkReferencedObject_s0109_60e0
{
public:
	virtual void calcStatistics(void* collector) const;                                       // 1 (hkReferencedObject)
	virtual int getType() const;                                                              // 2
	virtual void step(const hkStepInfo_s0109_60e0& stepInfo);                                            // 3
	virtual void applyForcesAndStep(const hkStepInfo_s0109_60e0& stepInfo, const hkVector4_s00ae_f610& delta);      // 4
	virtual void* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_60e0& stepInfo, hkVelocityAccumulator* acc);   // 5
	virtual void motionSlot6();                                                               // 6
	virtual void motionSlot7();                                                               // 7
	virtual hkMotion_s0109_60e0* clone() const;                                                          // 8
	virtual void setMass(float m);                                                            // 9
	virtual void setMassInv(float mInv);                                                      // 10
	virtual void getInertiaLocal(hkMatrix3_s0109_60e0& out) const;                                       // 11
	virtual void getInertiaWorld(hkMatrix3_s0109_60e0& out) const;                                       // 12
	virtual void setInertiaLocal(const hkMatrix3_s0109_60e0& inertia);                                   // 13
	virtual void setInertiaInvLocal(const hkMatrix3_s0109_60e0& inertia);                                // 14
	virtual void getInertiaInvLocal(hkMatrix3_s0109_60e0& out) const;                                    // 15
	virtual void getInertiaInvWorld(hkMatrix3_s0109_60e0& out) const;                                    // 16
	virtual void setCenterOfMassInLocal(const hkVector4_s00ae_f610& com);                                // 17
	virtual void setPosition(const hkVector4_s00ae_f610& position);                                      // 18
	virtual void setRotation(const hkQuaternionOps& rotation);                                   // 19
	virtual void setPositionAndRotation(const hkVector4_s00ae_f610& position, const hkQuaternionOps& rotation);   // 20
	virtual void setTransform(const hkTransform_s0109_60e0& transform);                                   // 21
	virtual void setLinearVelocity(const hkVector4_s00ae_f610& v);                                       // 22
	virtual void setAngularVelocity(const hkVector4_s00ae_f610& v);                                      // 23
	virtual void applyLinearImpulse(const hkVector4_s00ae_f610& impulse);                                // 24
	virtual void applyPointImpulse(const hkVector4_s00ae_f610& impulse, const hkVector4_s00ae_f610& point);          // 25
	virtual void applyAngularImpulse(const hkVector4_s00ae_f610& impulse);                               // 26
	virtual void motionSlot27();                                                              // 27
	virtual void motionSlot28();                                                              // 28
	virtual void motionSlot29();                                                              // 29
	virtual void getMotionStateAndVelocities(hkMotion_s0109_60e0* out);                                   // 30
	int m_solverData;                                                                          // +0x08
};
class hkRigidMotion : public hkMotion_s0109_60e0
{
public:
	hkRigidMotion(const hkVector4_s00ae_f610& position, const hkQuaternionOps& rotation);                   // 0x01088500
	hkMotionState m_motionState;      // +0x10
	float m_massInv;                  // +0xc0
	float m_particleMinInertiaDiagInv;// +0xc4
	float m_linearDamping;            // +0xc8
	float m_angularDamping;           // +0xcc
	hkVector4_s00ae_f610 m_linearVelocity;       // +0xd0
	hkVector4_s00ae_f610 m_angularVelocity;      // +0xe0
};
// hkRigidMotionData / hkKeyframedRigidMotion below are a plain (non-virtual) view, not separate classes: a view of the same 0x100-byte object that hkRigidMotion / hkKeyframedRigidMotion_s0109_60e0 describe above, kept
// only because the four matched members need it.  With a virtual class cl 13.10 stores the vtable pointers at
// the start of the constructor, but retail stores 0x014a1c08 after clearing the fields, so the plain layout is
// the only one that gives retail's bytes; the vtable pointer is a plain member the constructor writes itself.
// The name hkKeyframedRigidMotion is kept because manifest.txt's mangled symbols use it.  Merge them into the classes above once a virtual form that matches is found.  The base part is
// hkRigidMotion's data; 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation), a base constructor
// that takes `this` in ecx, the two references on the stack, and pops them itself (ret 8).
struct hkRigidMotionData
{
	void init(const hkVector4_s0109_5320* position, const void* rotation);    // 0x01088500 (hkRigidMotion::hkRigidMotion), __thiscall, callee pops 8
	void* mpVftable;                                  // +0x00
	hkInt16 mMemSizeAndFlags;                         // +0x04
	hkInt16 mReferenceCount;                          // +0x06
	int mSolverData;                                  // +0x08
	hkMotionState mMotionState;                       // +0x10
	// retail clears these two with integer stores, so the union gives the cleared form (cl 13.10 would emit fldz/fstp for 0.0f).
	// The *Cleared views are a codegen workaround, not extra members; no matched function reads these as float.
	union { float mMassInv; hkUint32 mMassInvCleared; };                                   // +0xc0
	union { float mParticleMinInertiaDiagInv; hkUint32 mParticleMinInertiaDiagInvCleared; }; // +0xc4
	float mLinearDamping;                             // +0xc8
	float mAngularDamping;                            // +0xcc
	hkVector4_s00ae_f610 mLinearVelocity;             // +0xd0
	hkVector4_s00ae_f610 mAngularVelocity;            // +0xe0
};
struct hkKeyframedRigidMotion : public hkRigidMotionData
{
	hkRigidMotion* mpSavedMotion;                     // +0xf0
	// +0xf4..0xff: no matched function reads or writes this range except the 0xf8-byte copy in clone(), so it is
	// kept as one block rather than invented members.
	hkUint32 mSavedQualityTypeAndPad[3];              // +0xf4..0xff

	hkKeyframedRigidMotion(const hkVector4_s0109_5320& pos, const void* rot);  // 0x01095b60
	void* applyForcesAndBuildAccumulator(const void* step, void* acc); // 0x01095be0
	void* clone();                                                   // 0x01095ca0
	const void* applyAccumulator(const void* step, const void* acc);  // 0x01095d80
};
class hkKeyframedRigidMotion_s0109_60e0 : public hkRigidMotion             // vtable 0x014A1C08, size 0x100
{
public:
	hkKeyframedRigidMotion_s0109_60e0(const hkVector4_s00ae_f610& position, const hkQuaternionOps& rotation);          // 0x01095B60
	virtual void applyForcesAndStep(const hkStepInfo_s0109_60e0& stepInfo, const hkVector4_s00ae_f610& delta);      // 0x010960E0
	hkMotion_s0109_60e0* m_savedMotion;                                  // +0xf0
	hkUint32 m_savedQualityTypeAndPad[3];                     // +0xf4..0xff
};
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
// ---- items of slice s01098e50 end

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // kernel32, IAT 0x013cc2dc
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);  // kernel32, IAT 0x013cc2d4
// ---- items of slice s0109c3b0 end

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s0109e8e0 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0109f870 end

// ---- items of slice s01090a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01090a70 end

// ---- Havok 3.1's motion integration (hkMotionState step), as the inline helpers of its own source have it: the rotate
// helper is a loop over the components, and the unrolled loop is what gives retail's x87 schedule.
namespace hkMotionStep
{
	// hkVector4::operator()(int)
	template <class V> __forceinline float& component(V& v, int i) { return (&v.x)[i]; }

	// out = rotation * v, for a rotation given by its three columns
	template <class V> __forceinline void setRotatedDir(V& out, const V* columns, const V& v)
	{
		const float v0 = v.x, v1 = v.y, v2 = v.z;
		for (int i = 0; i < 3; i++)
			(&out.x)[i] = v0 * (&columns[0].x)[i] + v1 * (&columns[1].x)[i] + v2 * (&columns[2].x)[i];
		out.w = 0.0f;
	}

	__forceinline float min2(float a, float b) { return a < b ? a : b; }

	template <class V> __forceinline void setAdd4(V& self, const V& a, const V& b)
	{
		self.x = a.x + b.x; self.y = a.y + b.y; self.z = a.z + b.z; self.w = a.w + b.w;
	}

	template <class V> __forceinline void setMul4(V& self, const float& r, const V& a)
	{
		self.x = r * a.x; self.y = r * a.y; self.z = r * a.z; self.w = r * a.w;
	}

	// hkSweptTransformUtil::calcTransAtT1: the body transform at the end of the step
	template <class V, class SweptTransform, class Transform>
	__forceinline void calcTransAtT1(const V& centerOfMassLocal, const SweptTransform& swept, Transform& transform)
	{
		((::hkRotation_s01209f50*)&transform)->set(*(const hkQuaternionOps*)&swept.m_rotation1);
		__declspec(align(16)) V centerShift;
		setRotatedDir(centerShift, &transform.m_rotation.m_col0, centerOfMassLocal);
		hkFpu::setSub4(transform.m_translation, swept.m_centerOfMass1, centerShift);
	}

	// Clamp the velocities, advance the centre of mass and the rotation by one step, and rebuild the transform.
	template <class StepInfo, class V, class MotionState>
	__forceinline void stepMotionState(const StepInfo& info, V& linearVelocity, V& angularVelocity, MotionState& motionState)
	{
		hkSweptTransform& swept = motionState.m_sweptTransform;
		hkFpu::copy4(swept.m_centerOfMass0, swept.m_centerOfMass1);
		component(swept.m_centerOfMass0, 3) = info.m_startTime;
		{
			const float speedSquared = hkFpu::lengthSquared3(linearVelocity);
			if (speedSquared > motionState.m_maxLinearVelocity * motionState.m_maxLinearVelocity)
				hkFpu::mul4(linearVelocity, motionState.m_maxLinearVelocity / (float)sqrt(speedSquared));
		}
		const float deltaTime = info.m_deltaTime;
		hkFpu::addMul4(swept.m_centerOfMass1, deltaTime, linearVelocity);
		swept.m_centerOfMass1.w = info.m_invDeltaTime;
		{
			__declspec(align(16)) hkQuaternionOps newRotation = swept.m_rotation1;
			hkFpu::copy4(swept.m_rotation0, newRotation);

			// the half angle quaternion of this step; its squared length is measured in units of (pi / 2)^2
			__declspec(align(16)) V deltaRotation;
			setMul4(deltaRotation, info.m_deltaTime * 0.5f, angularVelocity);
			float angleSquared = hkFpu::lengthSquared3(deltaRotation) * 0.4052847f;
			const float maxAngle = min2(0.9f, motionState.m_maxAngularVelocity * info.m_deltaTime);
			const float maxAngleSquared = maxAngle * maxAngle;
			if (!(angleSquared <= maxAngleSquared))
			{
				const float scale = maxAngle / (float)sqrt(angleSquared);
				hkFpu::mul4(angularVelocity, scale);
				hkFpu::mul4(deltaRotation, scale);
				angleSquared = maxAngleSquared;
			}
			// cosine of the half angle
			deltaRotation.w = 1.0f - angleSquared * 0.822948f - angleSquared * angleSquared * 0.130529f
			                - angleSquared * angleSquared * angleSquared * 0.044408f;

			newRotation.setMul(*(const hkQuaternionOps*)&deltaRotation, newRotation);
			newRotation.normalize();

			setAdd4(motionState.m_deltaAngle, deltaRotation, deltaRotation);
			motionState.m_deltaAngle.w = (float)sqrt(angleSquared) * 3.1415927f;
			hkFpu::copy4(swept.m_rotation1, newRotation);
		}
		calcTransAtT1(swept.m_centerOfMassLocal, motionState.m_sweptTransform, motionState.m_transform);
	}
}

// @ 0x01095b60
hkKeyframedRigidMotion::hkKeyframedRigidMotion(const hkVector4_s0109_5320& pos, const void* rot)
{
    init(&pos, rot);
    mpSavedMotion = 0;
    mParticleMinInertiaDiagInvCleared = 0;
    mMassInvCleared = 0;
    mpVftable = (void*)g_14a1c08;
}

// @ 0x01095ba0
void* __stdcall AccumulatorClear(void* p)
{
    unsigned int* q = (unsigned int*)p;
    __declspec(align(16)) hkVector4_s0109_5320 zero;
    zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
    q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0;
    q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0;
    q[8] = 0; q[9] = 0; q[10] = 0; q[11] = 0;
    return q;
}

// @ 0x01095be0
void* hkKeyframedRigidMotion::applyForcesAndBuildAccumulator(const void* step, void* acc)
{
    unsigned char* a = (unsigned char*)acc;
    a[0] = 1;
    unsigned int* d = (unsigned int*)acc;
    struct __declspec(align(16)) V4 { unsigned int u[4]; };
    V4& v = *(V4*)(a + 0x30);
    V4 zero;
    zero.u[3] = 0; zero.u[2] = 0; zero.u[1] = 0; zero.u[0] = 0;
    v.u[3] = zero.u[3]; v.u[2] = zero.u[2]; v.u[1] = zero.u[1]; v.u[0] = zero.u[0];

    // Word copies (integer moves): this+0x60 is m_centerOfMass1, +0xe0 mAngularVelocity, +0xd0 mLinearVelocity.
    // Float reads of those members compile to x87 loads and move the function away from retail.
    const hkVector4_s00ae_f610& com = mMotionState.m_sweptTransform.m_centerOfMass1;
    d[0x10] = com.u[0]; d[0x11] = com.u[1]; d[0x12] = com.u[2]; d[0x13] = com.u[3];
    d[0x08] = mAngularVelocity.u[0]; d[0x09] = mAngularVelocity.u[1]; d[0x0a] = mAngularVelocity.u[2]; d[0x0b] = mAngularVelocity.u[3];
    d[0x04] = mLinearVelocity.u[0]; d[0x05] = mLinearVelocity.u[1]; d[0x06] = mLinearVelocity.u[2]; d[0x07] = mLinearVelocity.u[3];

    // hkMatrix3::setIdentity on the accumulator's inverse inertia (+0x50)
    float* m = (float*)(a + 0x50);
    d[0x14] = 0; d[0x15] = 0; d[0x16] = 0; d[0x17] = 0;
    d[0x18] = 0; d[0x19] = 0; d[0x1a] = 0; d[0x1b] = 0;
    d[0x1c] = 0; d[0x1d] = 0; d[0x1e] = 0; d[0x1f] = 0;
    m[0] = 1.0f;
    m[5] = 1.0f;
    m[10] = 1.0f;
    a[0xc] = 1;
    return a + 0x80;
}

// @ 0x01095ca0
void* hkKeyframedRigidMotion::clone()
{
    hkKeyframedRigidMotion* p = (hkKeyframedRigidMotion*)g_hkMemoryInstance->allocateChunk(0x100, 0x2b);
    p->mMemSizeAndFlags = 0x100;
    p->init(&hkVector4_zero, &g_hkQuaternionIdentity);
    p->mpVftable = (void*)g_hkKeyframedRigidMotionVtbl;
    p->mpSavedMotion = 0;
    p->mParticleMinInertiaDiagInvCleared = 0;
    p->mMassInvCleared = 0;
    hkString::memCpy(&p->mSolverData, &mSolverData, 0xf8);
    if (p->mpSavedMotion)
    {
        hkRigidMotion*& savedMotion = p->mpSavedMotion;
        savedMotion = static_cast<hkRigidMotion*>(savedMotion->clone());
    }
    return p;
}

// @ 0x01095d80
const void* hkKeyframedRigidMotion::applyAccumulator(const void* step, const void* acc)
{
	const hkStepInfo_s0109_60e0& stepInfo = *(const hkStepInfo_s0109_60e0*)step;
	hkMotionStep::stepMotionState(stepInfo, mLinearVelocity, mAngularVelocity, mMotionState);
	return (const unsigned char*)acc + 0x80;   // the next accumulator
}

// @ 0x010960e0
void hkKeyframedRigidMotion_s0109_60e0::applyForcesAndStep(const hkStepInfo_s0109_60e0& stepInfo, const hkVector4_s00ae_f610& delta)
{
	// a keyframed body ignores forces: it only advances by its velocities
	hkMotionStep::stepMotionState(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);
}
