// src/game/Havok/_at_01090000.cpp -- migrated from slice(s) s0108fb10, s010938e0, s01092360, s01090a70, s0109f870, s0109e8e0, s0109c3b0, s01098e50, s01098200, s010960e0, s01095320, s01094510, s01092e10, s01091a60 by tools/migrate/rewrite.py
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include "hkWorldAgentUtil.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include "clock_helpers.h"
#include <float.h>
#include <stddef.h>
#include <string.h>
#include "hkThreadMemory.h"
#include "hkReferencedObject.h"
#include "hkBool.h"
#include "hkFpuVector4.h"
extern "C" const char hkTimerEndTag[];
extern "C" float const g_hkTransformIdentity[];
extern "C" unsigned long g_hkMonitorStreamEndTls;
extern "C" void* const kRefCountBaseVtbl[];
extern unsigned long g_hkMonitorStreamCurrentTls;
extern const float g_zero;
extern unsigned long g_hkThreadMemoryTlsIndex;
extern float const kOne;
namespace hkMath { int hkFloatToInt(float); }

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
class hkConstraintQueryIn;
class hkConstraintQueryOut;
extern void hkBeginConstraints(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out, int n, int size);   // FUN_010aa080
struct __declspec(align(16)) PulleyJacobianData {
    float posA[4];      // +0x00  transformed pivot A (w = 0)
    float posB[4];      // +0x10  transformed pivot B (w = 0)
    int   p[4];         // +0x20  this+0x40 .. this+0x4c
    int   q[4];         // +0x30  this+0x50 .. this+0x5c
    float f0;           // +0x40  this+0x0c
    float f1;           // +0x44  this+0x10
};
extern void hkPulleyConstraintBuildJacobian(const PulleyJacobianData *d,
                                            const hkConstraintQueryIn &in,
                                            hkConstraintQueryOut &out);
class hkMemory {
public:
    virtual void* allocate(int nbytes, int cl) = 0;                        // +0x00
    virtual void deallocate(void* p) = 0;                                  // +0x04
    virtual void* alignedAllocate(int alignment, int nbytes, int cl) = 0;  // +0x08
    virtual void alignedDeallocate(void* p) = 0;                           // +0x0c
    virtual void* allocateChunk(int nbytes, int cl) = 0;                   // +0x10
    virtual void deallocateChunk(void* p, int nbytes, int cl) = 0;         // +0x14
    int m_outOfMemory;       // +0x04
    int m_capacity;          // +0x08
    int m_o0c, m_o10;
    int m_used;              // +0x14
    int m_o18, m_o1c, m_o20, m_o24;
    int m_peakUsed;          // +0x28
    static hkMemory* s_instance;   // 0x016e4178
};
extern int vtbl_014a1aa8;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
extern void hk1dAngularBilateralJacobian(const float *axis,
                                         const hkConstraintQueryIn &in,
                                         hkConstraintQueryOut &out);   // FUN_010aa1e0
// ---- items of slice s01091a60 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern void hkBeginConstraints(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out, int n, int size);   // FUN_010aa080
extern void hkPulleyConstraintBuildJacobian(const PulleyJacobianData *d,
                                            const hkConstraintQueryIn &in,
                                            hkConstraintQueryOut &out);
extern void hk1dAngularBilateralJacobian(const float *axis,
                                         const hkConstraintQueryIn &in,
                                         hkConstraintQueryOut &out);   // FUN_010aa1e0

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;   // 0x01485378
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
typedef float hkReal;
class __declspec(align(16)) hkVector4_s0109_2e10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_2e10& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkQuaternionOps {
public:
    void setMul(const hkQuaternionOps& a, const hkQuaternionOps& b);   // 0x01082210
    void normalize();                                                  // 0x010821a0
};
class hkMatrix3_s0109_2e10
{
public:
	hkVector4_s0109_2e10 m_col[3];
};
class hkQuaternion_s0109_2e10;
class hkRotation_s0109_2e10 : public hkMatrix3_s0109_2e10 {
public:
	void set(const hkQuaternion_s0109_2e10& q);                  // 0x010824a0
};
class hkTransform_s0109_2e10
{
public:
	hkRotation_s0109_2e10 m_rotation;     // +0x00
	hkVector4_s0109_2e10 m_translation;   // +0x30
};
class hkSolverResults
{ public:
	hkReal m_impulseApplied;        // +0
	hkReal m_internalSolverData;    // +4
	hkSolverResults() : m_impulseApplied(0), m_internalSolverData(0) {}
};
class hkConstraintQueryIn_s0109_2e10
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
	hkTransform_s0109_2e10* m_transformA;           // +0x30
	hkTransform_s0109_2e10* m_transformB;           // +0x34
	float m_tau;                         // +0x38
	float m_damping;                     // +0x3c
	void* m_constraintInstance;          // +0x40
	void* m_constraintRuntime;           // +0x44
};
class hkConstraintQueryOut_s0109_2e10
{
public:
	void* m_jacobians;          // +0
	void* m_jacobianSchemas;    // +4
};
struct hkConstraintMotorInput
{
	hkReal m_virtualMass;                       // +0x00 (written by the motor BeginJacobian)
	const hkConstraintQueryIn_s0109_2e10* m_stepInfo;      // +0x04
	hkSolverResults m_lastResults;              // +0x08
	hkReal m_deltaTarget;                       // +0x10
	hkReal m_positionError;                     // +0x14
};
struct hkConstraintMotorOutput
{
	hkReal m_targetPosition, m_targetVelocity, m_minForce, m_maxForce, m_tau, m_damping;
};
class hkConstraintMotor
{
public:
	virtual ~hkConstraintMotor();          // +0 deleting-destructor slot
	virtual void vslot1();                 // +4
	virtual void motor(const hkConstraintMotorInput& input, hkConstraintMotorOutput& output) const = 0;   // +8
	unsigned short m_memSizeAndFlags;      // +0x04
	unsigned short m_referenceCount;       // +0x06
	void removeReference()
	{
		if (m_memSizeAndFlags != 0 && --m_referenceCount == 0)
			delete this;
	}
};
class hkBaseObject_s0109_2e10
{
};
class hkReferencedObject_s0109_2e10 : public hkBaseObject_s0109_2e10
{
public:
	unsigned short m_memSizeAndFlags;   // +0x04
	unsigned short m_referenceCount;    // +0x06
	virtual ~hkReferencedObject_s0109_2e10() {}
};
class hkConstraintData_s0109_2e10 : public hkReferencedObject_s0109_2e10
{
public:
	unsigned int m_userData;            // +0x08
	struct RuntimeInfo
	{
		int m_sizeOfExternalRuntime;    // +0x00
		int m_numSolverResults;         // +0x04
	};
};
class hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
	void set(const hkRotation_s0109_2e10& r); // 0x01082490
	void setMul(const hkQuaternion_s0109_2e10& a, const hkQuaternion_s0109_2e10& b); // 0x01082210
	float lengthSquared() const { return x * x + w * w + z * z + y * y; }
};
class hkBool_s0109_2e10
{
public:
	hkBool_s0109_2e10() {}
	hkBool_s0109_2e10(bool b) : m_bool(b ? 1 : 0) {}
	unsigned char m_bool;
};
template <class T> class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;              // +0x00
	int m_size;             // +0x04
	int m_capacityAndFlags; // +0x08
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	~hkArray()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
		{
			hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
			mem->deallocateChunk(m_data, getCapacity() * sizeof(T), 0x14);
		}
	}
};
struct hkConstraintInfo
{
	int m_maxSizeOfJacobians;   // +0x00
	int m_sizeOfJacobians;      // +0x04
	int m_sizeOfSchemas;        // +0x08
	int m_numSolverResults;     // +0x0c
};
class hkPoweredChainDataConstraintInfo
{
public:
	hkVector4_s0109_2e10 m_pivotInA;            // +0x00
	hkVector4_s0109_2e10 m_pivotInB;            // +0x10
	hkQuaternion_s0109_2e10 m_aTc;              // +0x20
	hkQuaternion_s0109_2e10 m_bTc;              // +0x30
	hkConstraintMotor* m_motors[3];  // +0x40
	bool m_switchBodies;             // +0x4c
};
class hkConstraintChainData : public hkConstraintData_s0109_2e10
{
};
class hkPoweredChainData : public hkConstraintChainData
{
public:
	hkArray<hkPoweredChainDataConstraintInfo> m_infos;   // +0x0c
	hkReal m_tau;                                        // +0x18
	hkReal m_damping;                                    // +0x1c
	hkReal m_cfmLinAdd;                                  // +0x20
	hkReal m_cfmLinMul;                                  // +0x24
	hkReal m_cfmAngAdd;                                  // +0x28
	hkReal m_cfmAngMul;                                  // +0x2c
	hkReal m_maxErrorDistance;                           // +0x30

	virtual void getConstraintInfo(hkConstraintInfo& info) const;
	virtual void getRuntimeInfo(hkBool_s0109_2e10 wantRuntime, hkConstraintData_s0109_2e10::RuntimeInfo& info) const;
	virtual void buildJacobian(const hkConstraintQueryIn_s0109_2e10& in, hkConstraintQueryOut_s0109_2e10& out);
	~hkPoweredChainData();
};
namespace SP
{
	class cSPToolStrategy
	{
	public:
		int AdjustCost(int cost);
	};
}
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)

class __declspec(align(16)) hkVector4_s00b6_5b10
{
public:
	float x, y, z, w;
	float& operator[](int i) { return (&x)[i]; }
	const float& operator[](int i) const { return (&x)[i]; }

	void setTransformedPos(const class hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& v);          // 0x01081360
	void setTransformedInversePos(const class hkTransform_s0108_13d0& t, const hkVector4_s00b6_5b10& v);   // 0x010813d0
	__forceinline void setTransformedInversePos(const class hkTransform_s00b6_5b10& t, const hkVector4_s00b6_5b10& v)
	{ setTransformedInversePos(reinterpret_cast<const hkTransform_s0108_13d0&>(t), v); }
	void setRotatedDir(const struct hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);               // 0x010814a0

	__forceinline void set(float vx, float vy, float vz, float vw = 0.0f) { x = vx; y = vy; z = vz; w = vw; }
	__forceinline void setNeg4(const hkVector4_s00b6_5b10& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
	__forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
	__forceinline void setAddMul4(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b, float s)
	{ x = a.x + b.x * s; y = a.y + b.y * s; z = a.z + b.z * s; w = a.w + b.w * s; }
	__forceinline void setCross(const hkVector4_s00b6_5b10& a, const hkVector4_s00b6_5b10& b)
	{
		const float nx = a.y * b.z - a.z * b.y;
		const float ny = a.z * b.x - a.x * b.z;
		const float nz = a.x * b.y - a.y * b.x;
		set(nx, ny, nz);
	}
	__forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
	__forceinline float lengthInverse3() const
	{
		const float lengthSquared = lengthSquared3();
		return lengthSquared != hk_zero ? 1.0f / sqrtf(lengthSquared) : hk_zero;
	}
};
class hkMatrix3_s0109_4510
{
public:
	hkVector4_s00b6_5b10 m_col[3];
};
class hkRotation_s010a6b50 : public hkMatrix3_s0109_4510 {};
class hkTransform_s00b6_5b10
{ public:
	hkRotation_s010a6b50 m_rotation;     // +0x00
	hkVector4_s00b6_5b10 m_translation;   // +0x30
	void setMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);   // 0x01080ef0
};
#define hkSqrt(x) ((float)sqrt((double)(x)))
struct cArrayRef
{
	void** m_data;                 // +0x00
	int    m_size;                 // +0x04
	int    m_capacityAndFlags;     // +0x08
};
struct cRefObj
{
	virtual void Release(int flags);   // +0x00
	unsigned short m_memSize;          // +0x04
	short m_refCount;                  // +0x06
};
struct cCurveElem
{
	void Release();                    // 0x0109ae60
};
class cHeap
{
public:
};
struct cDeallocator
{
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual void Dealloc(void* p, int nBytes, int tag);   // +0x14
};
typedef void* (__stdcall* cGetHeapFn)(unsigned long);
extern "C" cGetHeapFn TlsGetValue_fn;           // 0x013cc2bc (function-pointer variable)
class cCurveContainer
{
public:
	void* mpVtbl;              // +0x00
	unsigned short m_memSize;  // +0x04
	unsigned short m_refCount; // +0x06
	cArrayRef m_arrays[4];     // +0x08 / +0x14 / +0x20 / +0x2c

	void Destroy();            // 0x01094bc0
};
class cStream : public cRefObj
{
public:
	virtual void v04();
	virtual void* v08(void* arg);         // +0x08
	virtual void v0c();
	virtual void v10();
	virtual void v14();
	virtual void v18();
	virtual void v1c(void* a, void* b);   // +0x1c
	virtual void v20(void* s);            // +0x20
};
struct cCmdState
{
	unsigned int m00;
	unsigned int m04;
	unsigned int m08;
	unsigned int m0c;
};
struct cBlob48
{
	float m00, m04, m08, m0c, m10, m14;
	float m18;
	float m1c, m20, m24, m28, m2c, m30, m34, m38, m3c, m40, m44;
};
class cStreamProxy
{
public:
	void* mpVtbl;              // +0x00
	unsigned short m_memSize;  // +0x04
	unsigned short m_refCount; // +0x06
	unsigned int m08;          // +0x08
	cStream* mpStream;         // +0x0c
	float m_scale;             // +0x10

	void To20(cCmdState* s);              // 0x01094d50
	void To1c(cBlob48* src, void* arg);   // 0x01094d90
	void* To08(void* arg);                // 0x01094dd0
	void* Destroy(int flags);             // 0x01094e10
};
class cKeyFrameCurve
{
public:
	virtual void v00();                                   // +0x00
	virtual void v04();                                   // +0x04
	virtual void v08();                                   // +0x08
	virtual hkReal NearestPoint(hkReal t, const hkVector4_s00b6_5b10& pos, hkVector4_s00b6_5b10& out);  // +0x0c

	unsigned short m_memSize;  // +0x04
	unsigned short m_refCount; // +0x06
	unsigned int m08;          // +0x08
	unsigned char m_closed;    // +0x0c
	char m0d[3];               // +0x0d
	float m10;                 // +0x10
	char m14[0x0c];            // +0x14
	hkVector4_s00b6_5b10* m_keys;         // +0x20
	int m_keyCount;            // +0x24

	char* IsClosed(char* out);                                            // 0x01094e60
	void GetPoint(hkReal t, hkVector4_s00b6_5b10& out);                              // 0x01094e80
};
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t hkUint32;
class __declspec(align(16)) hkVector4_s0109_60e0
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_60e0& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkMatrix3_s0109_60e0 { public: hkVector4_s0109_60e0 m_col0, m_col1, m_col2; };   // 0x30 bytes
class hkQuaternion_s0109_60e0
{
public:
	float x, y, z, w;
	void setMul(const hkQuaternion_s0109_60e0& a, const hkQuaternion_s0109_60e0& b);   // 0x01082210: this = a * b
	void normalize();                                            // 0x010821A0
};
class hkRotation_s0109_60e0 : public hkMatrix3_s0109_60e0
{
public:
	void set(const hkQuaternion_s0109_60e0& q);                             // 0x010824A0
};
__forceinline void setRotatedDir(hkVector4_s0109_60e0& d, const hkRotation_s0109_60e0& r, const hkVector4_s0109_60e0& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
	d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
	d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
	d.w = 0.0f;
}
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int32_t  hkInt32;
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint16_t hkUint16;
typedef int16_t  hkInt16_s0109_8e50;
typedef uint8_t  hkUint8;
class hkTransform_s0109_8e50;
class hkVector4_s0109_8e50
{ public:
    float x, y, z, w;
    void setMul(const hkVector4_s0109_8e50& a, const hkVector4_s0109_8e50& b);               // quaternion product (0x01082210)
    void normalize();                                                  // 0x010821a0
    void setRotatedDir(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& v);      // inline in the binary 0x010814a0
    void setRotatedInverseDir(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& v);  // 0x01081440 (hkVector4::setRotatedInverseDir)
    void setTransformedPos(const hkTransform_s0109_8e50& t, const hkVector4_s0109_8e50& p);  // 0x01081360
};
class hkTransform_s0109_8e50
{ public:
    hkVector4_s0109_8e50 m_rotation[3];      // +0x00..0x2f
    hkVector4_s0109_8e50 m_translation;      // +0x30
    void setRotation(const hkVector4_s0109_8e50& q);                              // hkRotation::set 0x010824a0
};
typedef hkVector4_s0109_8e50 hkQuaternion_s0109_8e50;
class hkReferencedObject_s0109_8e50
{
public:
    virtual ~hkReferencedObject_s0109_8e50();                       // 0
    virtual void calcStatistics(void* c) const;          // 1
    hkInt16_s0109_8e50 m_memSizeAndFlags;                           // +0x04
    hkInt16_s0109_8e50 m_referenceCount;                            // +0x06
};
class hkSweptTransform
{ public:
    hkVector4_s0109_8e50 m_centerOfMass0;      // +0x00
    hkVector4_s0109_8e50 m_centerOfMass1;      // +0x10
    hkQuaternion_s0109_8e50 m_rotation0;       // +0x20
    hkQuaternion_s0109_8e50 m_rotation1;       // +0x30
    hkVector4_s0109_8e50 m_centerOfMassLocal;  // +0x40
};
class hkMotionState_s0109_8e50
{ public:
    hkTransform_s0109_8e50     m_transform;          // +0x00
    hkSweptTransform m_sweptTransform;    // +0x40
    hkVector4_s0109_8e50       m_deltaAngle;         // +0x90
    float           m_objectRadius;       // +0xa0
    float           m_maxLinearVelocity;  // +0xa4
    float           m_maxAngularVelocity; // +0xa8
    hkUint16        m_deactivationClass;  // +0xac
    hkUint16        m_deactivationCounter;// +0xae
};
class hkStepInfo_s0109_8e50
{ public:
    float m_startTime;     // +0x00
    float m_endTime;       // +0x04
    float m_deltaTime;     // +0x08
    float m_invDeltaTime;  // +0x0c
    hkStepInfo_s0109_8e50(float startTime, float endTime);   // 0x01099430
};
class hkEntity_s0109_8e50;
class hkWorld_s0109_8e50;
class hkWorld_s0109_8e50
{ public:
    void*     m_vtable;                        // +0x00
    void*     m_simulation;                    // +0x04
    void*     m_agentNnTrack;                  // +0x08
    float     m_currentTime;                   // +0x0c
    char      m_pad10[0x18 - 0x10];
    float     m_timeOfNextFrame;               // +0x18
    char      m_pad1c[0x20 - 0x1c];
    float     m_gravityX;                      // +0x20
    float     m_gravityY;                      // +0x24
    float     m_gravityZ;                      // +0x28
    float     m_gravityW;                      // +0x2c
    char      m_pad30[0x38 - 0x30];
    void**    m_islands;                       // +0x38
    hkInt32   m_numIslands;                    // +0x3c
    char      m_pad40[0x78 - 0x40];
    void*     m_collisionInput;                // +0x78 (the whole hkProcessCollisionInput block)
    char      m_pad7c[0x80 - 0x7c];
    void*     m_actions;                       // +0x80 (hkArray<hkAction*> data pointer)
    hkInt32   m_numActions;                    // +0x84
    void*     m_pendingOperations;             // +0x88
    hkInt32   m_criticalSectionLock;           // +0x8c (bsp lock count)
    hkInt32   m_actionsLock;                   // +0x90
    char      m_executePendingOperations;      // +0x94
    char      m_pad95[0x130 - 0x95];
    void*     m_postIntegrateCallbackList;     // +0x130
    char      m_pad134[0x148 - 0x134];
    void*     m_activeEntities;                // +0x148
    char      m_pad14c[0x170 - 0x14c];
    hkStepInfo_s0109_8e50 m_dynamicsStepInfo;             // +0x170 (also the world->m_stepInfo passed to actions)
    char      m_stepInfo2[0x10];               // +0x180
    float     m_solverInfo184;                 // +0x184
    float     m_solverInfo188;                 // +0x188
    char      m_pad18c[0x190 - 0x18c];
    hkVector4_s0109_8e50 m_gravitySolver;                 // +0x190
    hkVector4_s0109_8e50 m_gravitySolverFrame;            // +0x1a0
    char      m_pad1b0[0x1d4 - 0x1b0];
    float     m_solverDamping;                 // +0x1d4
    char      m_pad1d8[0x1dc - 0x1d8];
    float     m_solverDamping2;                // +0x1dc
    char      m_pad1e0[0x2a4 - 0x1e0];
    float     m_solverDeltaTime;               // +0x2a4
    float     m_solverInvDeltaTime;            // +0x2a8
    hkInt32   m_solverNumIterations;           // +0x2ac
    float     m_solverTau;                     // +0x2b0
};
class hkEntity_s0109_8e50
{
public:
    char m_motionStateOffsetTable[0x58];       // +0x00..0x57 (vtable + entity data)
    hkMotionState_s0109_8e50* m_motionState;              // +0x58 (hkMotion + 0x10)
    char m_pad5c[0x9a - 0x5c];
    char m_isFixedOrKeyframed;                 // +0x9a
};
class hkSimulation : public hkReferencedObject_s0109_8e50
{
public:
    virtual void v00();                        // 0
    virtual void v04();                        // 1
    // Slot 2 is the collide entry point. The binary calls it off hkSimulation's vtable at +8 with four
    // arguments (entities, count, world, &stepInfo); hkDiscreteSimulation overrides it for real.
    virtual void collideEntitiesNarrowPhaseDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                                    hkWorld_s0109_8e50* world, const void* stepInfo);  // +0x08
    virtual void v0c();
    hkInt32 m_type;                            // +0x2c
};
class hkEntity; class hkWorld;
class hkDiscreteSimulation : public hkSimulation
{
public:
    virtual void collideEntitiesNarrowPhaseDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                                    hkWorld_s0109_8e50* world, const void* stepInfo);  // +0x08
virtual void reintegrateAndRecollideEntities(hkEntity** entities, int numEntities, hkWorld* world);  // +0x0c, 0x0109a6a0
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void stepIntegrate(hkWorld_s0109_8e50* world, const hkStepInfo_s0109_8e50& stepInfo);        // 0x01099690
    static void collideEntitiesBroadPhaseDiscrete(hkEntity** entities, int numEntities, hkWorld* world);   // 0x01099cd0
    void processAgentCollideDiscrete(void* entry, const void* input,
                                     void* output);                                // 0x010995d0
    virtual void collideEntitiesDiscrete(hkEntity_s0109_8e50** entities, int numEntities,
                                         class hkWorld_s00ae_f610* world, const struct hkStepInfo_s0109a200& stepInfo);   // 0x0109a800
    virtual void processAgentResetCollisionInformation(void* entry, const void* input,
                                                       void* output);              // 0x01099670
    virtual unsigned int recoverFromStepFailure(class hkWorld* world, int failure);                          // 0x0109aca0
    virtual unsigned int stepDeltaTime(class hkWorld* world, float frameDeltaTime, float physicsDeltaTime);  // 0x0109a8d0
};
void _hkAgentNnMachine_processAgent(void* entry, const void* input, void* output);  // 0x010fc180
struct hkProcessCollisionOutput
{
    void*   m_contactMgr;                  // +0x0000
    char    m_pad04[0x30 - 0x04];
    char    m_scratch[0x3034 - 0x30];      // +0x0030 inline area the output points at
    hkUint32 m_earlyOutDistanceOrMax;      // +0x3034 (written as 0x7f7fffee)
    char    m_pad3038[0x3040 - 0x3038];
    hkInt32 m_contactPointCount;           // +0x3040
};
struct hkProcessCollisionInput_s0109_8e50
{
    void*   m_dispatcher;                  // +0x00
    char    m_pad04[0x0c - 0x04];
    hkUint8 m_qualityType;                 // +0x0c (dispatcher table index)
    char    m_pad0d[0x28 - 0x0d];
    void*   m_dispatcherData;              // +0x28 (dispatcher + 0x1a50)
};
struct hkAgentNnEntry_s0109_8e50
{
    char       m_pad00[0x08];
    signed char m_agentType;                // +0x08 (signed byte: 0..N dispatcher row)
    char       m_pad09[0x10 - 0x09];
    void**     m_agentVtable;               // +0x10 (the agent's vtable)
    void*      m_agentA;                    // +0x14
    void*      m_agentB;                    // +0x18
};
struct hkAgentNnProcessor_010995d0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void process(void* agentA, void* agentB, const void* input, void* output);   // +0x14
};
static inline int hkMemoryAvailable_010995d0(const hkMemory* memory)
{
    int used = memory->m_peakUsed + memory->m_used;
    if (memory->m_capacity <= used)
        return 0;
    return memory->m_capacity - used;
}
struct hkPointerMapStub {
    char mData[12];  // table pointer, count, mask
    void Init();                                  // 0x0107de00 (thiscall)
    void Destroy();                               // 0x0107de50 (thiscall)
    void Reserve(int size);                       // 0x0107e5b0 (thiscall)
    void Insert(void* key, void* value);          // 0x0107de70 (thiscall)
    int  Find(void* key);                         // 0x0107def0 (thiscall)
};
typedef void (__fastcall *hkCollideFunc)(void* self, void* unusedEdx, void* pair, void* input, void* output);   // 0x01099670 as passed by the caller
// ---- items of slice s01098e50 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // kernel32, IAT 0x013cc2dc
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs); // kernel32
float g_14a1f98 = 3.40282e+38f;              // 0x014a1f98
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint size);
void* FUN_010fc180(void* a, void* b, void* c);        // 0x010fc180
struct CritSec {                                       // hkCriticalSection, __thiscall (this = the CS)
    void enter();                                      // 0x0107f820, no stack arguments, returns via ret
};
extern "C" void* hkPairTableFindPeer(void* a, void* b) throw(...);                  // 0x010fbb30
struct hkArrayUtil_s0107 {
    static void _reserveExactly(void* array, int n, int elemSize);   // 0x0107f4a0
    static void _reserveMore(void* array, int elemSize);             // 0x0107f530
};
struct AgentClass {
    uint8_t mField00[0x10];
    uint8_t mField10;       // +0x10
    uint8_t mField11[0x2b];
};
class hkContinuousSimulation {
public:
    void addToiEvent(hkProcessCollisionInput* input, hkAgentNnEntry* agent);   // 0x010f0b00, __thiscall (callee pops 8)
};
struct AgentListOwner {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05(void* a, void* b, void* c, void* d);
};
struct MtEntityEntityBroadPhaseListener { void addCollisionPair(int* pair); void removeCollisionPair(int* pair); };
// ---- items of slice s0109c3b0 end

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s0109e8e0 end

// ---- support for hkEntityFire* (0x0109e730/0x0109e790/0x0109e850) -------------------------------
template <typename T> class hkArray_s0109_e730 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
class hkEntity_s0109_e730;
class hkEntityListener_s0109_e730 {
public:
	virtual void entityListener00() {}
	virtual void entityRemovedCallback(hkEntity_s0109_e730* e) {}
	virtual void entityListener08() {}
	virtual void entityActivatedCallback(hkEntity_s0109_e730* e) {}
	virtual void entityDeactivatedCallback(hkEntity_s0109_e730* e) {}
};
struct hkCollisionListener_s0109_e850 {
	virtual void collisionAddedCallback(void* event) {}
	virtual void collisionRemovedCallback(void* event) {}
};
struct hkContactPointConfirmedEvent_s0109_e850 { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
class hkEntity_s0109_e730 {
public:
	uint8_t m_pad0[0x9c];
	hkArray_s0109_e730<hkCollisionListener_s0109_e850*> m_collisionListeners;  // +0x9c
	uint8_t m_padA8[0xb4 - 0xa8];
	hkArray_s0109_e730<hkEntityListener_s0109_e730*> m_entityListeners;        // +0xb4
};
// ---- end support for hkEntityFire* -----------------------------------------------------------

// ---- support for hkWorldOperationQueue::~hkWorldOperationQueue (0x0109b420) -------------------
struct hkWorldOperationQueue_s0109_b420 {
    void* m_ops;                 // +0x00
    int   m_numOps;              // +0x04
    int   m_opsCapacityFlags;    // +0x08
    void* m_ctx;                 // +0x0c
    void* m_delayedOps;          // +0x10
    int   m_numDelayedOps;       // +0x14
    int   m_delayCapacityFlags;  // +0x18
    uint8_t m_deferring;         // +0x1c
    uint8_t pad1d[3];
    char  m_criticalSection[0x20]; // +0x20
    ~hkWorldOperationQueue_s0109_b420();
};
// ---- end support for hkWorldOperationQueue dtor ----------------------------------------------

// ---- support for hkWorldOperationUtil::removeIsland (0x0109fd50) ------------------------------
template <class T> class hkArray_s0109_fd50 { public: T* m_data; int m_size; int m_capacityAndFlags; };
class hkSimulationIsland_s0109_fd50 {
public:
    uint8_t m_pad00[0x20];
    uint16_t m_storageIndex;          // +0x20
    uint16_t m_dirtyListIndex;        // +0x22
    uint8_t m_pad24[0x29 - 0x24];
    uint8_t m_active;                 // +0x29
};
class hkWorld_s0109_fd50 {
public:
    uint8_t m_pad0[0x38];
    hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*> m_activeSimulationIslands;    // +0x38
    hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*> m_inactiveSimulationIslands;  // +0x44
    hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*> m_dirtySimulationIslands;     // +0x50
};
// ---- end support for removeIsland -------------------------------------------------------------

// ---- support for FUN_01099be0 (0x01099be0) -----------------------------------------------------
class Dummy;
template <class K> class hkPointerMapBase { public: void insert(K key, K value); Dummy* findKey(K key) const; };
struct hkPointerMapStub_s0109_9be0 {
    unsigned long* mTable;              // +0x00
    int mCount;                         // +0x04
    int mMask;                          // +0x08
    void Init();                        // 0x0107de00 (thiscall)
    void Destroy();                     // 0x0107de50 (thiscall)
    void Reserve(int size);             // 0x0107e5b0 (thiscall)
    __forceinline void Insert(void* key, void* value) { reinterpret_cast<hkPointerMapBase<unsigned long>*>(this)->insert(reinterpret_cast<unsigned long>(key), reinterpret_cast<unsigned long>(value)); }
    __forceinline int Find(void* key) { return reinterpret_cast<int>(reinterpret_cast<hkPointerMapBase<unsigned long>*>(this)->findKey(reinterpret_cast<unsigned long>(key))); }
    __forceinline bool IsValid(int it) const { return it <= mMask; }
};
struct hkCollisionEntry_s0109_9be0 { void* m_agentEntry; void* m_partner; };
struct hkCollisionEntryArray_s0109_9be0 { hkCollisionEntry_s0109_9be0* m_data; int m_size; };    // hkLinkedCollidable::m_collisionEntries
struct __declspec(align(16)) hkProcessCollisionOutput_s0109_9be0 {
    void*   m_contactMgr;
    char    m_pad04[0x30 - 0x04];
    char    m_scratch[0x3034 - 0x30];
    uint32_t m_earlyOutDistanceOrMax;
    char    m_pad3038[0x3040 - 0x3038];
    int32_t m_contactPointCount;
};
typedef void (__fastcall *hkCollideFunc_s0109_9be0)(void* self, void* unusedEdx, void* pair, void* input, void* output);
// ---- end support for FUN_01099be0 -------------------------------------------------------------

// ---- support for hkWorldOperationUtil::removeConstraintImmediately / addEntitySI ----------------
template <class T> class hkArray_s0109_f870 { public: T* m_data; int m_size; int m_capacityAndFlags; };
struct hkConstraintInstance_s0109_e8e0 { void fixNullEntities(); };
struct hkReferencedObject_s0109_f870 { uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; virtual ~hkReferencedObject_s0109_f870() {} };
class hkEntity_s0109_f870 {
public:
    char m_pad0[8];
    void* m_world;                    // +8
    char m_pad1[0x99 - 0xc];
    uint8_t m_isFixed;                // +0x99
};
class hkSimulationIsland_s0109_f870 {
public:
    char m_pad0[0x20];
    uint16_t m_storageIndex;          // +0x20
    uint16_t m_dirtyListIndex;        // +0x22
    char m_pad24[0x28 - 0x24];
    uint8_t m_activeMark;             // +0x28
    uint8_t m_active;                 // +0x29
    void internalAddEntity(hkEntity_s0109_f870* e);   // 0x010A2250
    hkSimulationIsland_s0109_f870* construct(void* world);   // 0x010A2810 (returns this)
};
class hkWorld_s0109_e8e0 {
public:
    char m_pad0[0x30];
    hkSimulationIsland_s0109_f870* m_fixedIsland;      // +0x30
    char m_pad1[0x38 - 0x34];
    hkArray_s0109_f870<hkSimulationIsland_s0109_f870*> m_activeSimulationIslands;    // +0x38
    hkArray_s0109_f870<hkSimulationIsland_s0109_f870*> m_inactiveSimulationIslands;  // +0x44
    hkArray_s0109_f870<hkSimulationIsland_s0109_f870*> m_dirtySimulationIslands;     // +0x50
    char m_pad2[0x88 - 0x5c];
    int m_pendingOperationQueueCount;                   // +0x88
    int m_criticalOperationsLockCount;                  // +0x8c
    char m_pad3[0x94 - 0x90];
    uint8_t m_blockExecutingPendingOperations;          // +0x94
    char m_pad4[0xb4 - 0x95];
    uint8_t m_wantSimulationIslands;                    // +0xb4
    char m_pad5[0x100 - 0xb5];
    void* m_constraintListenersData;                    // +0x100
    __forceinline void executePendingOperations();      // 0x01082BF0
};
static inline void hkWorld_leaveCritical_s0109f870(hkWorld_s0109_e8e0* world)
{
    int n = world->m_criticalOperationsLockCount - 1;
    world->m_criticalOperationsLockCount = n;
    if (n == 0 && world->m_pendingOperationQueueCount != 0 && world->m_blockExecutingPendingOperations == 0)
        world->executePendingOperations();
}
struct hkWorldConstraintUtil_s0109_f870 { static void removeConstraint(hkConstraintInstance_s0109_e8e0* c); };
class hkWorld_s00ae_f610; class hkSimulationIsland_s0109_e8e0; struct hkStepInfo_s010f43c0;
struct hkWorldCallbackUtil {
    static void fireConstraintAdded(hkWorld_s00ae_f610* w, hkConstraintInstance_s0109_e8e0* c);
    static void fireConstraintRemoved(hkWorld_s00ae_f610* w, hkConstraintInstance_s0109_e8e0* c);
    static void fireIslandActivated(hkWorld_s00ae_f610* w, hkSimulationIsland_s0109_e8e0* i);
    static void firePostCollideCallback(hkWorld_s00ae_f610* w, const hkStepInfo_s010f43c0& s);
    static void firePostSimulationCallback(hkWorld_s00ae_f610* w, const hkStepInfo_s010f43c0& s);   // 0x0109f5a0
    static void fireIslandPostCollideCallback(hkWorld_s00ae_f610* w, hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s010f43c0& s);
};
static inline void hkWorldOperationUtil_pushIsland_s0109f870(hkArray_s0109_f870<hkSimulationIsland_s0109_f870*>& a, hkSimulationIsland_s0109_f870* island)
{
    a.m_data[a.m_size] = island;
    a.m_size = a.m_size + 1;
}
// ---- end support for s0109f870 helpers --------------------------------------------------------

// ---- support for the migrated f870 world-operation functions (stand-ins _s0109_f870m) ----------

template <class T> class hkArray_s0109_f870m { public: T* m_data; int m_size; int m_capacityAndFlags; };
struct hkConstraintInfo_s0109_f870m { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults; };
struct hkConstraintInstance_s0109_f870m { void fixNullEntities(); };   // 0x0108BFF0
struct hkReferencedObject_s0109_f870m { uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; virtual ~hkReferencedObject_s0109_f870m() {} void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; } };
struct hkAgentNnEntry_s0109_f870m;
struct hkAgentNnTrack_s0109_f870m { char m_pad[0x24]; };
extern "C" void hkAgentNnTrack_appendCopy(hkAgentNnTrack_s0109_f870m* track, hkAgentNnEntry_s0109_f870m* entry);   // 0x010FBD10
void hkAgentNnTrack_remove_s0109_f870m(hkAgentNnTrack_s0109_f870m* track, hkAgentNnEntry_s0109_f870m* entry);       // 0x010FBC50
class hkCollidable_s0109_f870m { public: char m_pad0[0x10]; int m_ownerOffset; };
struct hkCollisionEntry_s0109_f870m { hkAgentNnEntry_s0109_f870m* m_agentEntry; hkCollidable_s0109_f870m* m_partner; };
struct hkConstraintInternalStub_s0109_f870m { hkConstraintInstance_s0109_f870m* m_constraint; char m_pad[0x1c - 4]; };
class hkWorld_s0109_f870m; class hkSimulationIsland_s010a_32c0; class hkEntity_s0109_f870m; class hkAction_s0109_f870m;
class hkMotion_s0109_f870m; class hkMotionState_s0109_f870m; class hkEntityListenerStub_s0109_f870m;
hkSimulationIsland_s010a_32c0* hkWorldAgentUtil_getIslandFromAgentEntry(void* entry, hkSimulationIsland_s010a_32c0* a, hkSimulationIsland_s010a_32c0* b);   // 0x010A3810
class hkEntity_s0109_f870m
{ public:
    char m_pad0[8]; hkWorld_s0109_f870m* m_world;    // +8
    char m_pad1[0x40 - 0xc]; hkCollisionEntry_s0109_f870m* m_collisionEntriesData;   // +0x40
    int m_collisionEntriesSize;                       // +0x44
    char m_pad2[0x58 - 0x48]; hkMotion_s0109_f870m* m_motion;   // +0x58
    hkSimulationIsland_s010a_32c0* m_island;         // +0x5c
    char m_pad3[0x70 - 0x60]; hkConstraintInternalStub_s0109_f870m* m_constraintsMasterData;  // +0x70
    int m_constraintsMasterSize;                       // +0x74
    int m_constraintsMasterCap;                        // +0x78
    hkConstraintInstance_s0109_f870m** m_constraintsSlaveData;   // +0x7c
    int m_constraintsSlaveSize;                        // +0x80
    char m_pad4[0x99 - 0x84]; uint8_t m_isFixed;       // +0x99
    char m_pad5[0xc0 - 0x9a]; hkAction_s0109_f870m** m_actionsData;   // +0xc0
    int m_actionsSize;                                 // +0xc4
};
class hkSimpleConstraintOwner_s0109_f870m
{ public:
    virtual void* destroy(unsigned flags);
    virtual void v1(); virtual void v2();
    virtual void addConstraintInfo(hkConstraintInstance_s0109_f870m* c, hkConstraintInfo_s0109_f870m& info);   // 3, 0x0109F9C0
    virtual void subConstraintInfo(hkConstraintInstance_s0109_f870m* c, hkConstraintInfo_s0109_f870m& info);   // 4, 0x0109F900
    int m_pad4; int m_maxSizeOfJacobians; int m_sizeOfJacobians; int m_sizeOfSchemas; int m_numMotionInfo; int m_numSolverResults;
};
class hkAction_s0109_f870m
{ public:
    char m_pad0[4]; uint16_t m_memSizeAndFlags; uint16_t m_referenceCount; char m_pad1[4]; hkSimulationIsland_s010a_32c0* m_island;   // +0xc
};
class hkSimulationIsland_s010a_32c0 : public hkSimpleConstraintOwner_s0109_f870m
{ public:
    hkWorld_s0109_f870m* m_world;                       // +0x1c
    uint16_t m_storageIndex;                            // +0x20
    uint16_t m_dirtyListIndex;                          // +0x22
    uint8_t m_activeCounter0, m_activeCounter1, m_actionListCleanupNeeded, m_splitCheckRequested;  // +0x24..+0x27
    uint8_t m_activeMark;                               // +0x28
    uint8_t m_active;                                   // +0x29
    char m_pad2a[0x34 - 0x2a];
    int m_pad34; int m_pad38;                           // +0x34, +0x38
    hkEntity_s0109_f870m** m_entitiesData;              // +0x3c
    int m_entitiesSize;                                 // +0x40
    int m_entitiesCap;                                  // +0x44
    char m_pad48[0x4c - 0x48]; hkAgentNnTrack_s0109_f870m m_agentTrack;   // +0x4c
    void removeAction(hkAction_s0109_f870m* a);         // 0x010A20B0
};
#define HK_ISLAND_AGENT_TRACK_F870M(i)  ((hkAgentNnTrack_s0109_f870m*)((char*)(i) + 0x4c))
class hkEntityListenerStub_s0109_f870m { public: virtual void v0(); virtual void v1(); virtual void inactiveEntityMovedCallback(hkEntity_s0109_f870m* e); };
class hkWorld_s0109_f870m
{ public:
    char m_pad0[0xc]; float m_currentTime; char m_pad1[0x30 - 0x10];
    hkSimulationIsland_s010a_32c0* m_fixedIsland;      // +0x30
    hkEntity_s0109_f870m* m_fixedRigidBody;             // +0x34
    hkArray_s0109_f870m<hkSimulationIsland_s010a_32c0*> m_activeSimulationIslands;   // +0x38
    hkArray_s0109_f870m<hkSimulationIsland_s010a_32c0*> m_inactiveSimulationIslands; // +0x44
    hkArray_s0109_f870m<hkSimulationIsland_s010a_32c0*> m_dirtySimulationIslands;    // +0x50
    char m_pad2[0x88 - 0x5c]; int m_pendingOperationQueueCount;   // +0x88
    int m_criticalOperationsLockCount;                  // +0x8c
    char m_pad4a[0x94 - 0x90]; uint8_t m_blockExecutingPendingOperations;   // +0x94
    char m_pad4[0xb4 - 0x95]; uint8_t m_wantSimulationIslands;    // +0xb4
    char m_pad5[0x120 - 0xb5]; hkEntityListenerStub_s0109_f870m** m_entityListenersData;   // +0x120
    int m_entityListenersSize;                          // +0x124
    __forceinline void executePendingOperations();      // 0x01082BF0
};
static inline void hkWorld_leaveCritical_f870m(hkWorld_s0109_f870m* world)
{
    int n = world->m_criticalOperationsLockCount - 1;
    world->m_criticalOperationsLockCount = n;
    if (n == 0 && world->m_pendingOperationQueueCount != 0 && world->m_blockExecutingPendingOperations == 0)
        world->executePendingOperations();
}
struct hkWorldConstraintUtil_s0109_f870m
{
    static void addConstraint(hkWorld_s0109_f870m* world, hkConstraintInstance_s0109_f870m* c);   // 0x010A6860
    static void removeConstraint(hkConstraintInstance_s0109_f870m* c);                            // 0x010A6640
};
struct hkWorldCallbackUtil_s0109_f870m
{

    static void fireConstraintRemoved(hkWorld_s0109_f870m* world, hkConstraintInstance_s0109_f870m* c);   // 0x0109EFB0
};
static inline void hkWorldOperationUtil_pushIsland_f870m(hkArray_s0109_f870m<hkSimulationIsland_s010a_32c0*>& a, hkSimulationIsland_s010a_32c0* island)
{
    if (a.m_size == (a.m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(&a, 4);
    a.m_data[a.m_size] = island;
    a.m_size = a.m_size + 1;
}
inline void hkWorldOperationUtil_putIslandOnDirtyList_f870m(hkWorld_s0109_f870m* world, hkSimulationIsland_s010a_32c0* island)
{
    island->m_dirtyListIndex = (uint16_t)world->m_dirtySimulationIslands.m_size;
    hkWorldOperationUtil_pushIsland_f870m(world->m_dirtySimulationIslands, island);
}
void hkSimulationIsland_putIslandOnDirtyList_f870m(hkWorld_s0109_f870m* world, hkSimulationIsland_s010a_32c0* island);
class hkMotionState; class hkSweptTransformUtil { public: static void setTimeInformation(float t0, float t1, hkMotionState& ms); static void backStepMotionState(float time, hkMotionState& ms); };   // 0x01209B70
void hkWorldAgentUtil_warpTime(hkSimulationIsland_s010a_32c0* island, float oldTime, float newTime, void* input);   // 0x010A38C0

// ---- end support for migrated f870 functions ---------------------------------------------------

// ---- support for hkWorldOperationQueue::push (0x0109afe0) ---------------------------------------
template <class T> class hkArray_s0109_afe0 { public: T* m_data; int m_size; int m_capacityAndFlags; };



struct hkRefBase_s0109_afe0 {
    virtual void* dtor(unsigned int flags);
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    void removeReference();
};
struct hkWorldObject_s0109_afe0 : public hkRefBase_s0109_afe0 {};
static inline void hkWorldObject_addRef_s0109afe0(hkWorldObject_s0109_afe0* o)
{
    if (o->m_memSizeAndFlags != 0) ++o->m_referenceCount;
}
struct hkWorldOperation_s0109_afe0 {
    uint8_t m_type; uint8_t pad01[3];
    void* m_p1; void* m_p2; void* m_p3; void* m_p4;
};
struct hkWorldOperationQueue_s0109_afe0 {
    hkWorldOperation_s0109_afe0* m_ops;    // +0
    int m_numOps;                          // +4
    int m_opsCapacityFlags;                // +8
    void* m_ctx;                           // +0xc
    hkWorldOperation_s0109_afe0* m_delayedOps; // +0x10
    int m_numDelayedOps;                   // +0x14
    int m_delayCapacityFlags;              // +0x18
    uint8_t m_deferring;                   // +0x1c
    uint8_t pad1d[3];
    char m_criticalSection[0x20];          // +0x20
    void push(const hkWorldOperation_s0109_afe0& op);
};
// ---- end support for push ---------------------------------------------------------------------

// ---- support for hkWorldOperationQueue::executeAllPending (0x0109b490) --------------------------
enum { HK_MEMORY_CLASS_UNKNOWN4_s0109b490 = 4, HK_MEMORY_CLASS_AABB_s0109b490 = 0x24 };
typedef int hkBool_s0109_b490;
enum hkEntityActivation_s0109_b490 { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
template <typename T> class hkArray_s0109_b490 {
public:
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray_s0109_b490() {}
    hkArray_s0109_b490(T* d, int s, int c) : m_data(d), m_size(s), m_capacityAndFlags(c | 0x80000000) {}
    ~hkArray_s0109_b490()
    {
        if (m_capacityAndFlags >= 0)
            ((hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex))->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
    }
    void swap(hkArray_s0109_b490& o) { T* d=m_data; m_data=o.m_data; o.m_data=d; int s=m_size; m_size=o.m_size; o.m_size=s; int c=m_capacityAndFlags; m_capacityAndFlags=o.m_capacityAndFlags; o.m_capacityAndFlags=c; }
    void insertAt(int i, const hkArray_s0109_b490<T>& src);   // 0x0109aed0
};
template <typename T, int N> class hkInplaceArray_s0109_b490 : public hkArray_s0109_b490<T> { public: hkInplaceArray_s0109_b490() : hkArray_s0109_b490<T>(m_storage, 0, N) {} T m_storage[N]; };
struct hkReferencedObject_s0109_b490 {
    virtual ~hkReferencedObject_s0109_b490() {}
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            m_referenceCount--;
            if (m_referenceCount == 0)
                delete this;
        }
    }
    void operator delete(void*) {}
    uint16_t m_memSizeAndFlags;
    short m_referenceCount;
};
__declspec(align(16)) struct hkVector4_s0109_b490 { uint32_t m_q[4]; };
struct hkVector4_s0109_b490;
class hkAabb_d0b0;
class hkWorld_s010a07c0; class hkEntity_s010a07c0; struct HkRef; class hkRigidBody_s00ae_f610; class hkAction_s0109_b490; class hkConstraintInstance_s0109_b490;
struct hkShape_s0109_b490 : public hkReferencedObject_s0109_b490 {};
struct Op_s0109_b490 {
    uint8_t m_type; uint8_t m_b1, m_b2;
    void* m_a;
    union { void* m_b; uint16_t m_count; struct { uint8_t m_x, m_y, m_z; } m_u; uint32_t m_w8; };
    uint32_t m_w0c; uint32_t m_w10;
    hkEntity_s010a07c0* entity() const { return (hkEntity_s010a07c0*)m_a; }
    hkEntity_s010a07c0* entityB() const { return (hkEntity_s010a07c0*)m_b; }
    hkRigidBody_s00ae_f610* body() const { return (hkRigidBody_s00ae_f610*)m_a; }
    HkRef* phantom() const { return (HkRef*)m_a; }
    hkAction_s0109_b490* action() const { return (hkAction_s0109_b490*)m_a; }
    hkConstraintInstance_s0109_b490* constraint() const { return (hkConstraintInstance_s0109_b490*)m_a; }
    hkShape_s0109_b490* shape() const { return (hkShape_s0109_b490*)m_b; }
    hkEntity_s010a07c0** entities() const { return (hkEntity_s010a07c0**)m_a; }
    HkRef** phantoms() const { return (HkRef**)m_a; }
};
enum OpType_s0109_b490 {
    OP_ADD_ENTITY=1, OP_REMOVE_ENTITY=2, OP_UPDATE_ENTITY_BP=3, OP_SET_RIGID_BODY_MOTION_TYPE=4, OP_SET_SHAPE=5,
    OP_ADD_ENTITY_BATCH=6, OP_REMOVE_ENTITY_BATCH=7, OP_ADD_CONSTRAINT=8, OP_REMOVE_CONSTRAINT=9,
    OP_ADD_ACTION=10, OP_REMOVE_ACTION=11, OP_MERGE_ISLANDS=12, OP_ADD_PHANTOM=13, OP_REMOVE_PHANTOM=14,
    OP_ADD_PHANTOM_BATCH=15, OP_REMOVE_PHANTOM_BATCH=16, OP_UPDATE_PHANTOM_AABB=17,
    OP_UPDATE_FILTER_ON_ENTITY=18, OP_UPDATE_FILTER_ON_PHANTOM=19, OP_UPDATE_FILTER_ON_WORLD=20,
    OP_UPDATE_MOVED_BODY_INFO=21, OP_RESET_COLLISION_INFO=22, OP_SET_POSITION_AND_ROTATION=23,
    OP_SET_LINEAR_VELOCITY=24, OP_SET_ANGULAR_VELOCITY=25, OP_APPLY_LINEAR_IMPULSE=26,
    OP_APPLY_POINT_IMPULSE=27, OP_APPLY_ANGULAR_IMPULSE=28, OP_ACTIVATE_REGION=31, OP_ACTIVATE_ENTITY=32,
    OP_DEACTIVATE_ENTITY=33, OP_SET_PHANTOM_SHAPE=34
};
class hkWorldObject_s0109_b490 : public hkReferencedObject_s0109_b490 {
public:
    virtual void woSlot1();
    virtual void setShape(hkShape_s0109_b490*);
    void removeReference();   // 0x0109ae60
    hkWorld_s010a07c0* m_world;
};
class hkMotion_s0109_b490 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17();
    virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21();
    virtual void setLinearVelocity(const hkVector4_s0109_b490&);
    virtual void setAngularVelocity(const hkVector4_s0109_b490&);
    virtual void applyLinearImpulse(const hkVector4_s0109_b490&);
    virtual void applyPointImpulse(const hkVector4_s0109_b490&, const hkVector4_s0109_b490&);
    virtual void applyAngularImpulse(const hkVector4_s0109_b490&);
};
class hkEntity_s010a07c0 : public hkWorldObject_s0109_b490 {
public:
    char m_pad0c[0x58-0xc]; hkMotion_s0109_b490* m_motion; void* m_simulationIsland;
    char m_pad60[0x99-0x60]; uint8_t m_fixed;
    __forceinline void activate();   // 0x01088ae0
    __forceinline void deactivate();   // 0x01088b10
};
class hkEntity_s0108_8960 { public: void activate(); void deactivate(); };
__forceinline void hkEntity_s010a07c0::activate() { reinterpret_cast<hkEntity_s0108_8960*>(this)->activate(); }
__forceinline void hkEntity_s010a07c0::deactivate() { reinterpret_cast<hkEntity_s0108_8960*>(this)->deactivate(); }
struct HkRef : public hkWorldObject_s0109_b490 {
public:
    void updateBroadPhase(const hkAabb_d0b0&);   // 0x0108e680
};
struct hkVector4_s00ae_f610;
class hkRigidBody_s00ae_f610 : public hkEntity_s010a07c0 { public:
    void setMotionType(int,int,int);   // 0x01087520
    void setPositionAndRotation(const hkVector4_s00ae_f610&, const hkVector4_s00ae_f610&);   // 0x01087860
    static void updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkEntity_s010a07c0*);   // 0x01087750
};
class hkAction_s0109_b490 : public hkReferencedObject_s0109_b490 { public: virtual void aSlot1(); virtual void aSlot2(); virtual void getEntities(hkArray_s0109_b490<hkEntity_s010a07c0*>&); hkWorld_s010a07c0* m_world; void* m_island; };
class hkConstraintInstance_s0109_b490 : public hkReferencedObject_s0109_b490 { public: void* m_owner; void* m_data; hkEntity_s010a07c0* m_entities[2]; };
class hkSimulation_s0109_b490 { public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void resetCollisionInformationForEntities(hkEntity_s010a07c0**, int, hkWorld_s010a07c0*);
};
class hkWorld_s010a07c0 : public hkReferencedObject_s0109_b490 {
public:
    hkSimulation_s0109_b490* m_simulation; char m_pad[0x9c-0xc]; int m_pendingOperationQueueCount;   // count at +0x9c
    __forceinline hkEntity_s010a07c0* addEntity(hkEntity_s010a07c0*, hkEntityActivation_s0109_b490);   // 0x01082ee0
    hkBool_s0109_b490 removeEntity(hkEntity_s010a07c0*);   // 0x01083110
    __forceinline HkRef* addPhantom(HkRef*);   // 0x01083320
    __forceinline void removePhantom(HkRef* p);   // 0x01083400
    __forceinline void activateRegion(const hkAabb_d0b0&);   // 0x01083ff0
    void updateCollisionFilterOnEntity(hkEntity_s010a07c0*, int, int);   // 0x01084fa0
    void updateCollisionFilterOnPhantom(HkRef*, int);   // 0x01084cf0
    void addEntityBatch(hkEntity_s010a07c0* const*, int, hkEntityActivation_s0109_b490);   // 0x01085490
    hkAction_s0109_b490* addAction(hkAction_s0109_b490*);   // 0x01085e60
    void removeEntityBatch(hkEntity_s010a07c0* const*, int);   // 0x01085a80
    void addPhantomBatch(HkRef* const*, int);   // 0x010861c0
    void removePhantomBatch(HkRef* const*, int);   // 0x01086500
    __forceinline hkConstraintInstance_s0109_b490* addConstraint(hkConstraintInstance_s0109_b490*);   // 0x01086da0
    hkBool_s0109_b490 removeConstraint(hkConstraintInstance_s0109_b490*);   // 0x01086e90
    __forceinline void removeAction(hkAction_s0109_b490*);   // 0x01086f40
    __forceinline void updateCollisionFilterOnWorld(int,int);   // 0x010869e0
};
struct hkAabb_s0108_3400;
struct hkWorld_s0108_3400 { void removePhantom(HkRef* p); void activateRegion(const hkAabb_s0108_3400& aabb); };
__forceinline void hkWorld_s010a07c0::removePhantom(HkRef* p) { reinterpret_cast<hkWorld_s0108_3400*>(this)->removePhantom(p); }
struct hkWorldOperationUtil {
    static void updateEntityBP(hkWorld_s010a07c0*, hkEntity_s010a07c0*);   // 0x010a0970
    static void mergeIslands(hkWorld_s010a07c0*, hkEntity_s010a07c0*, hkEntity_s010a07c0*);   // 0x010a1170
};
hkBool_s0109_b490 opLess_s0109b490(const Op_s0109_b490&, const Op_s0109_b490&);   // 0x0109ae80
void quickSortRecursive_s0109b490(Op_s0109_b490*, int, int, hkBool_s0109_b490 (*)(const Op_s0109_b490&, const Op_s0109_b490&));   // 0x01115a50
static inline void freeBlock_s0109b490(void* p, int n, int cls) { hkMemory::s_instance->deallocateChunk(p, n, cls); }
class hkWorldOperationQueue_s0109_b490 {
public:
    hkArray_s0109_b490<Op_s0109_b490> m_pending;   // +0
    hkWorld_s010a07c0* m_world;                   // +0xc
    hkArray_s0109_b490<Op_s0109_b490> m_criticalPending; // +0x10
    void executeAllPending();
};
// ---- end support for executeAllPending --------------------------------------------------------

// ---- support for hkDiscreteSimulation::stepCollide (0x0109a200) ---------------------------------
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
#pragma intrinsic(__rdtsc)
struct hkMonitorEnd_s0109a200 { const char* m_command; unsigned m_time0; unsigned m_time1; };
struct hkMonitorCommand_s0109a200 { const char* m_command; unsigned m_time0; unsigned m_time1; const char* m_sub; };
#define HK_TIMER_BEGIN2_S0109A200(cmd, sub) do { \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < TlsGetValue(g_hkMonitorStreamEndTls)) { \
        hkMonitorCommand_s0109a200* c_ = (hkMonitorCommand_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_command = cmd; c_->m_sub = sub; c_->m_time0 = (unsigned)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN1_S0109A200(cmd) do { \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < TlsGetValue(g_hkMonitorStreamEndTls)) { \
        hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_command = cmd; c_->m_time0 = (unsigned)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_END1_S0109A200() do { \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < TlsGetValue(g_hkMonitorStreamEndTls)) { \
        hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_command = hkTimerEndTag; c_->m_time0 = (unsigned)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
struct hkStepInfo_s0109a200 { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
enum hkEntityActivation { hkEntityActivation_DoNotActivate = 0, hkEntityActivation_DoActivate = 1 };
class hkPhantom_s0108_2350;
class hkConstraintInstance_s0108_69e0; class hkAction_s0108_69e0;
enum hkUpdateCollisionFilterOnWorldMode_s0108_69e0 { hkUpdateWorldMode_0 = 0 };
enum hkUpdateCollectionFilterMode_s0108_69e0 { hkUpdateCollectionMode_0 = 0 };
class hkWorld;
class hkWorld_s00ae_f610 {
public:
    char m_pad00[0x0c]; float m_currentTime; float m_timeOfNextFrame; float m_timeOfLastPsi; float m_timeOfNextPsi;   // +0x0c..+0x18
    char m_pad1c[0x38 - 0x1c]; void* m_islands; int m_numIslands;      // +0x38, +0x3c
    char m_pad40[0x5c - 0x40]; struct hkWorldSolver_s0109bed0* m_solver;   // +0x5c
    char m_pad60[0x78 - 0x60]; void* m_simPtr;                  // +0x78
    char m_pad7c[0x88 - 0x7c]; int m_field88; int m_field8c;    // +0x88, +0x8c
    char m_pad90[4];                                            // +0x90..+0x93
    char m_field94;                                             // +0x94
    void executePendingOperations();                            // 0x01082BF0
    int calcMaxIslandSizeEstimate() const;                      // 0x01082ca0
    hkRigidBody_s00ae_f610* addEntity(hkRigidBody_s00ae_f610* entity, hkEntityActivation initialActivationState);   // 0x01082ee0
    hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350* phantom);                         // 0x01083320
    void updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode, hkUpdateCollectionFilterMode_s0108_69e0 updateShapeCollections);   // 0x010869e0
    hkConstraintInstance_s0108_69e0* addConstraint(hkConstraintInstance_s0108_69e0* constraint);   // 0x01086da0
    void removeAction(hkAction_s0108_69e0* action);                                          // 0x01086f40
};
__forceinline hkEntity_s010a07c0* hkWorld_s010a07c0::addEntity(hkEntity_s010a07c0* e, hkEntityActivation_s0109_b490 a) { return reinterpret_cast<hkEntity_s010a07c0*>(reinterpret_cast<hkWorld_s00ae_f610*>(this)->addEntity(reinterpret_cast<hkRigidBody_s00ae_f610*>(e), (hkEntityActivation)a)); }
__forceinline HkRef* hkWorld_s010a07c0::addPhantom(HkRef* p) { return reinterpret_cast<HkRef*>(reinterpret_cast<hkWorld_s00ae_f610*>(this)->addPhantom(reinterpret_cast<hkPhantom_s0108_2350*>(p))); }
__forceinline void hkWorld_s010a07c0::activateRegion(const hkAabb_d0b0& aabb) { reinterpret_cast<hkWorld_s0108_3400*>(this)->activateRegion(reinterpret_cast<const hkAabb_s0108_3400&>(aabb)); }
__forceinline void hkWorld_s010a07c0::updateCollisionFilterOnWorld(int mode, int shapeMode) { reinterpret_cast<hkWorld_s00ae_f610*>(this)->updateCollisionFilterOnWorld((hkUpdateCollisionFilterOnWorldMode_s0108_69e0)mode, (hkUpdateCollectionFilterMode_s0108_69e0)shapeMode); }
__forceinline hkConstraintInstance_s0109_b490* hkWorld_s010a07c0::addConstraint(hkConstraintInstance_s0109_b490* c) { return reinterpret_cast<hkConstraintInstance_s0109_b490*>(reinterpret_cast<hkWorld_s00ae_f610*>(this)->addConstraint(reinterpret_cast<hkConstraintInstance_s0108_69e0*>(c))); }
__forceinline void hkWorld_s010a07c0::removeAction(hkAction_s0109_b490* a) { reinterpret_cast<hkWorld_s00ae_f610*>(this)->removeAction(reinterpret_cast<hkAction_s0108_69e0*>(a)); }
__forceinline void hkWorld_s0109_e8e0::executePendingOperations() { reinterpret_cast<hkWorld_s00ae_f610*>(this)->executePendingOperations(); }
__forceinline void hkWorld_s0109_f870m::executePendingOperations() { reinterpret_cast<hkWorld_s00ae_f610*>(this)->executePendingOperations(); }
struct hkDiscreteSimulation_s0109a200 {
    void stepCollide(hkWorld_s00ae_f610* world, const hkStepInfo_s0109a200& stepInfo);
    static void collideEntitiesBroadPhaseDiscrete(void** entities, int n, hkWorld_s00ae_f610* world);   // 0x01099CD0
};
extern "C" void FUN_010fc700(void* a, void* b);


// ---- end support for stepCollide ---------------------------------------------------------------

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0109f870 end

// ---- items of slice s01090a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal_s0109_0a70;
typedef short hkInt16_s0109_0a70;
typedef unsigned short hkUint16_s0109_0a70;
typedef unsigned int hkUint32_s0109_0a70;

struct __declspec(align(16)) hkVector4_s00ae_f610
{
    float x, y, z, w;
    // the empty constructor and add4 as a member decide the operand order of the inlined x87 code
    __forceinline hkVector4_s00ae_f610() {}
    __forceinline void add4(const hkVector4_s00ae_f610& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
};
typedef hkVector4_s00ae_f610 hkQuaternion_s0109_0a70;
struct hkMatrix3_s0109_0a70 { hkVector4_s00ae_f610 m_col0, m_col1, m_col2; };
struct hkRotation_s0109_0a70 { hkVector4_s00ae_f610 m_col[3]; };
struct hkTransform_s0109_0a70 { hkVector4_s00ae_f610 m_rot[3]; hkVector4_s00ae_f610 m_trans; };

class hkBool_s0109_0a70 { public:
    hkBool_s0109_0a70(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    char m_bool;
};


class hkReferencedObject_s0109_0a70 { public:
    virtual ~hkReferencedObject_s0109_0a70() {}
    virtual void calcStatistics(void*) const {}
    unsigned short m_memSizeAndFlags;    // +0x04
    hkInt16_s0109_0a70 m_referenceCount; // +0x06
};

struct hkStepInfo_s0109_0a70 {
    float m_startTime;      // +0x00
    float m_endTime;        // +0x04
    float m_deltaTime;      // +0x08
    float m_invDeltaTime;   // +0x0c
    hkUint32_s0109_0a70 m_pad10[0xc];   // +0x10..+0x3f
    hkVector4_s00ae_f610 m_linearVelocity;   // +0x40
    hkVector4_s00ae_f610 m_angularVelocity;  // +0x50
};

class hkVelocityAccumulator_s0109_0a70 { public:
    uint8_t m_islandIndex;             // +0x00
    uint8_t m_pad01[3];
    hkUint32_s0109_0a70 m_deactivationCounter;  // +0x04
    hkUint32_s0109_0a70 m_deactivationClass;    // +0x08
    uint8_t m_isValid;                 // +0x0c
    uint8_t m_pad0d[3];
    hkVector4_s00ae_f610 m_linearVelocity;      // +0x10
    hkVector4_s00ae_f610 m_angularVelocity;     // +0x20
    hkVector4_s00ae_f610 m_invMass;             // +0x30
    hkVector4_s00ae_f610 m_sweptCenterOfMass;   // +0x40
    hkMatrix3_s0109_0a70 m_rotation;            // +0x50
};

class hkMotionState_s0109_0a70 { public:
    hkTransform_s0109_0a70 m_transform;                     // +0x00
    struct hkSweptTransform {
        hkVector4_s00ae_f610 m_centerOfMass0;               // +0x40
        hkVector4_s00ae_f610 m_centerOfMass1;               // +0x50
        hkVector4_s00ae_f610 m_rotation0;                   // +0x60
        hkVector4_s00ae_f610 m_rotation1;                   // +0x70
        hkVector4_s00ae_f610 m_centerOfMassLocal;           // +0x80
    } m_sweptTransform;
    hkVector4_s00ae_f610 m_deltaAngle;                      // +0x90
    float m_objectRadius;                                   // +0xa0
    float m_maxLinearVelocity;                              // +0xa4
    float m_maxAngularVelocity;                             // +0xa8
    hkUint16_s0109_0a70 m_deactivationClass;                // +0xac
    hkUint16_s0109_0a70 m_deactivationCounter;              // +0xae
    hkMotionState_s0109_0a70& operator=(const hkMotionState_s0109_0a70& o);   // 0x010888C0
};

class hkMotion_s0109_60e0 : public hkReferencedObject_s0109_0a70 { public:
    virtual int getType() const;
    virtual void step(const hkStepInfo_s0109_0a70&);
    virtual void applyForcesAndStep(const hkStepInfo_s0109_0a70&, const hkVector4_s00ae_f610&);
    virtual void* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_0a70&, hkVelocityAccumulator_s0109_0a70*);
    virtual const hkVelocityAccumulator_s0109_0a70* applyAccumulator(const hkStepInfo_s0109_0a70&, const hkVelocityAccumulator_s0109_0a70*);
    virtual void motionSlot7();
    virtual hkMotion_s0109_60e0* clone() const;
    virtual void setMass(float m);
    virtual void setMassInv(float m);
    virtual void getInertiaLocal(hkMatrix3_s0109_0a70& out) const;
    virtual void getInertiaWorld(hkMatrix3_s0109_0a70& out) const;
    virtual void setInertiaLocal(const hkMatrix3_s0109_0a70& inertia);
    virtual void setInertiaInvLocal(const hkMatrix3_s0109_0a70& inertia);
    virtual void getInertiaInvLocal(hkMatrix3_s0109_0a70& out) const;
    virtual void getInertiaInvWorld(hkMatrix3_s0109_0a70& out) const;
    virtual void setCenterOfMassInLocal(const hkVector4_s00ae_f610& com);
    virtual void setPosition(const hkVector4_s00ae_f610& position);
    virtual void setRotation(const hkQuaternion_s0109_0a70& rotation);
    virtual void setPositionAndRotation(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation);
    virtual void setTransform(const hkTransform_s0109_0a70& transform);
    virtual void setLinearVelocity(const hkVector4_s00ae_f610&);
    virtual void setAngularVelocity(const hkVector4_s00ae_f610&);
    virtual void applyLinearImpulse(const hkVector4_s00ae_f610&);
    virtual void applyPointImpulse(const hkVector4_s00ae_f610&, const hkVector4_s00ae_f610&);
    virtual void applyAngularImpulse(const hkVector4_s00ae_f610&);
    virtual void motionSlot27();
    virtual void motionSlot28();
    virtual void applyAngularImpulseScaled(float scale, const hkVector4_s00ae_f610& impulse);
    virtual void getMotionStateAndVelocities(hkMotion_s0109_60e0* out);
    int m_solverData;   // +8
};

class hkRigidMotion_s0109_0a70 : public hkMotion_s0109_60e0 { public:
    hkRigidMotion_s0109_0a70(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation);   // 0x01088500
    hkMotionState_s0109_0a70 m_motionState;   // +0x10
    float m_massInv;                          // +0xc0
    float m_particleMinInertiaDiagInv;        // +0xc4
    float m_linearDamping;                    // +0xc8
    float m_angularDamping;                   // +0xcc
    hkVector4_s00ae_f610 m_linearVelocity;    // +0xd0
    hkVector4_s00ae_f610 m_angularVelocity;   // +0xe0
};

class hkSphereMotion_s0109_0a70 : public hkRigidMotion_s0109_0a70 { public:
    hkSphereMotion_s0109_0a70(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation);   // 0x01087010
};

class hkSphereMotionEx_s0109_0a70 : public hkSphereMotion_s0109_0a70 { public:
    virtual void applyPointImpulse(const hkVector4_s00ae_f610& impulse, const hkVector4_s00ae_f610& pos);
    virtual void applyAngularImpulse(const hkVector4_s00ae_f610& impulse);
    virtual void applyAngularImpulseScaled(float scale, const hkVector4_s00ae_f610& impulse);
    virtual void applyForcesAndStep(const hkStepInfo_s0109_0a70& stepInfo, const hkVector4_s00ae_f610& force);
    virtual void* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_0a70& stepInfo, hkVelocityAccumulator_s0109_0a70* acc);
    virtual const hkVelocityAccumulator_s0109_0a70* applyAccumulator(const hkStepInfo_s0109_0a70& stepInfo, const hkVelocityAccumulator_s0109_0a70* acc);
    virtual hkMotion_s0109_60e0* clone() const;
};

struct hkRotationOps_s0109_0a70 { void set(const hkQuaternion_s0109_0a70& q); };        // 0x010824a0

class hkEntity_s0109_0a70 { public:
    char m_pad0[0x58];
    hkMotion_s0109_60e0* m_motion;   // +0x58
};

class hkDeactivatorBase_s0109_0a70 { public:
    hkUint16_s0109_0a70 m_memSizeAndFlags;       // +0x04
    hkInt16_s0109_0a70 m_referenceCount;         // +0x06
    hkDeactivatorBase_s0109_0a70() : m_referenceCount(1) {}
};
class __declspec(novtable) hkSpatialRigidBodyDeactivator_s0109_0a70 : public hkDeactivatorBase_s0109_0a70 { public:
    hkSpatialRigidBodyDeactivator_s0109_0a70();
    virtual hkBool_s0109_0a70 shouldDeactivateHighFrequency(const hkEntity_s0109_0a70* entity) const;
    virtual hkBool_s0109_0a70 shouldDeactivateLowFrequency(const hkEntity_s0109_0a70* entity) const;
    virtual int getDeactivatorType() const;
    unsigned char m_pad8[0x68];
};
struct hkSpatialRigidBodyDeactivatorData_s0109_0a70 {
    hkUint32_s0109_0a70 m_pad00;                        // +0x00 (vptr)
    hkUint16_s0109_0a70 m_memSize;                      // +0x04
    hkUint16_s0109_0a70 m_referenceCount;               // +0x06
    hkUint32_s0109_0a70 m_pad08[2];                     // +0x08
    hkVector4_s00ae_f610 m_highFreqPosition;            // +0x10
    hkVector4_s00ae_f610 m_highFreqRotation;            // +0x20
    hkVector4_s00ae_f610 m_lowFreqPosition;             // +0x30
    hkVector4_s00ae_f610 m_lowFreqRotation;             // +0x40
    float m_highFreqTime;                               // +0x50
    float m_highFreqLinearThreshold;                    // +0x54
    float m_highFreqAngularThreshold;                   // +0x58
    float m_lowFreqLinearThreshold;                     // +0x5c
    float m_lowFreqAngularThreshold;                    // +0x60
};

extern "C" char g_149df10[];
extern float g_floatEpsilon;
extern "C" const float g_hkAngleScale_0149e068;
extern "C" const float g_hkHalf_0149e064;
extern "C" const float g_hkStepScale_0149e060;
extern "C" const float g_hkStepScale2_0149e05c;
extern const float g_hkPi_014a1a20;
extern "C" float g_13ec4b4;
extern "C" const float g_hkQuaternionIdentity[];   // 0x015b9b50
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static inline float hkFloorZero_s0109_0a70(float v) { return g_zero > v ? g_zero : v; }
// ---- items of slice s01090a70 end

// ---- items of slice s01092360_dtor begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkReferencedObject_s0109_2360__dtor
{
public:
	virtual ~hkReferencedObject_s0109_2360__dtor() {}        // +0x00 (the deleting destructor is called on last ref)

	uint16_t mLockCount;                    // +0x04
	uint16_t mReferenceCount;               // +0x06
};
__forceinline void hkRemoveReference(hkReferencedObject_s0109_2360__dtor* obj)
{
	if (obj == 0 || obj->mLockCount == 0)
		return;
	obj->mReferenceCount--;
	if (obj->mReferenceCount == 0)
		delete obj;
}
class hkPoweredHingeConstraintData : public hkReferencedObject_s0109_2360__dtor
{
public:
	virtual void buildJacobian(const void* in, void* out);   // gives the class its own vtable

	uint32_t mPad008[(0x098 - 0x008) / 4];                  // +0x08 (hinge configuration / limits)

	hkReferencedObject_s0109_2360__dtor* m_motor;                            // +0x98

	~hkPoweredHingeConstraintData();
};
// ---- items of slice s01092360_dtor end

// ---- items of slice s010938e0_motors begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkBool_s0109_38e0__motors
{
public:
	hkBool_s0109_38e0__motors() {}
	hkBool_s0109_38e0__motors(bool b) : m_bool(b) {}
	operator bool() const { return m_bool != 0; }
	bool m_bool;
};
class hkRotation_s0109_38e0__motors;
class hkTransform_s0109_38e0__motors;
class hkVector4;
__declspec(align(16)) class hkVector4
{
public:
	float x, y, z, w;
	__forceinline hkVector4() {}
	__forceinline hkVector4& copy4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
	__forceinline float& operator()(int i) { return (&x)[i]; }
	__forceinline const float& operator()(int i) const { return (&x)[i]; }
	__forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
	__forceinline float dot3(const hkVector4& a) const { const float xx = x * a.x, yy = y * a.y, zz = z * a.z; return xx + yy + zz; }
	__forceinline void addTranslation(const hkVector4& t) { x += t.x; y += t.y; z += t.z; w = t.w; }
	__forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
	__forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, const float& r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
	__forceinline void setCross(const hkVector4& a, const hkVector4& b)
	{
		const float nx = a.y * b.z - a.z * b.y;
		const float ny = a.z * b.x - a.x * b.z;
		const float nz = a.x * b.y - a.y * b.x;
		x = nx; y = ny; z = nz; w = 0.0f;
	}
	__forceinline void setTransformedPos(const hkTransform_s0109_38e0__motors& t, const hkVector4& p)    // 0x01081360
	{ reinterpret_cast<hkVector4_s00b6_5b10*>(this)->setTransformedPos(reinterpret_cast<const hkTransform_s00b6_5b10&>(t), reinterpret_cast<const hkVector4_s00b6_5b10&>(p)); }
	__forceinline void setRotatedDir(const hkRotation_s0109_38e0__motors& r, const hkVector4& v)         // 0x010814a0
	{ reinterpret_cast<hkVector4_s00b6_5b10*>(this)->setRotatedDir(reinterpret_cast<const hkRotation_s010a6b50&>(r), reinterpret_cast<const hkVector4_s00b6_5b10&>(v)); }
	hkBool_s0109_38e0__motors isNormalized3(hkReal tolerance) const;                        // 0x010812f0
};
class hkMatrix3_s0109_38e0__motors
{
public:
	hkVector4 m_col0, m_col1, m_col2;
};
class hkRotation_s0109_38e0__motors
{
public:
	hkVector4 m_col0, m_col1, m_col2;
	__forceinline hkRotation_s0109_38e0__motors& operator=(const hkRotation_s0109_38e0__motors& r) { m_col0.copy4(r.m_col0); m_col1.copy4(r.m_col1); m_col2.copy4(r.m_col2); return *this; }
};
class hkTransform_s0109_38e0__motors
{
public:
	hkRotation_s0109_38e0__motors m_rotation;      // +0x00
	hkVector4 m_translation;    // +0x30
};
class hkReferencedObject_s0109_38e0__motors
{
public:
	virtual ~hkReferencedObject_s0109_38e0__motors() {}
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			if (--m_referenceCount == 0)
				delete this;
		}
	}
	unsigned short m_memSizeAndFlags;   // +0x04
	short m_referenceCount;             // +0x06
};
class hkSolverResults_s0109_38e0__motors
{
public:
	hkSolverResults_s0109_38e0__motors() : m_impulseApplied(0), m_internalSolverData(0) {}
	hkReal m_impulseApplied;      // +0x00
	hkReal m_internalSolverData;  // +0x04
};
class hkConstraintQueryIn_s0109_38e0__motors
{
public:
	float m_substepDeltaTime;         // +0x00
	float m_substepInvDeltaTime;      // +0x04
	float m_frameDeltaTime;           // +0x08
	float m_frameInvDeltaTime;        // +0x0c
	float m_virtualMassFactor;        // +0x10
	float m_rhsFactor;                // +0x14
	float m_dampingFactor;            // +0x18
	float m_frictionRhsFactor;        // +0x1c
	void* m_accumulatorBufferRoot;    // +0x20
	void* m_jacobianBufferRoot;       // +0x24
	void* m_bodyA;                    // +0x28
	void* m_bodyB;                    // +0x2c
	hkTransform_s0109_38e0__motors* m_transformA;        // +0x30
	hkTransform_s0109_38e0__motors* m_transformB;        // +0x34
	float m_tau;                      // +0x38
	float m_damping;                  // +0x3c
	void* m_constraintInstance;       // +0x40
	void* m_constraintRuntime;        // +0x44
};
class hkConstraintQueryOut_s0109_38e0__motors
{
public:
	void* m_jacobians;          // +0x00
	void* m_jacobianSchemas;    // +0x04
};
class hkConstraintMotorInput_s0109_38e0__motors
{
public:
	float m_virtualMass;             // +0x00
	hkConstraintQueryIn_s0109_38e0__motors* m_stepInfo; // +0x04
	hkSolverResults_s0109_38e0__motors m_lastResults;   // +0x08
	float m_deltaTarget;             // +0x10
	float m_positionError;           // +0x14
};
class hkConstraintMotorOutput_s0109_38e0__motors
{
public:
	float m_targetPosition;          // +0x00
	float m_targetVelocity;          // +0x04
	float m_minForce;                // +0x08
	float m_maxForce;                // +0x0c
	float m_tau;                     // +0x10
	float m_damping;                 // +0x14
};
class hkConstraintMotor_s0109_38e0__motors
{
public:
	virtual ~hkConstraintMotor_s0109_38e0__motors();
	virtual hkConstraintMotor_s0109_38e0__motors* clone() const;
	virtual void calcMotorData(const hkConstraintMotorInput_s0109_38e0__motors& in, hkConstraintMotorOutput_s0109_38e0__motors& out);
	short m_memSizeAndFlags;         // +0x04
	short m_referenceCount;          // +0x06
};
class hkLimitedForceConstraintMotor : public hkConstraintMotor_s0109_38e0__motors
{
public:
	float m_minForce;                // +0x08
	float m_maxForce;                // +0x0c
};
class hkPositionConstraintMotor : public hkLimitedForceConstraintMotor
{
public:
	float m_tau;                              // +0x10
	float m_damping;                          // +0x14
	float m_proportionalRecoveryVelocity;     // +0x18
	float m_constantRecoveryVelocity;         // +0x1c
	virtual void calcMotorData(const hkConstraintMotorInput_s0109_38e0__motors& in, hkConstraintMotorOutput_s0109_38e0__motors& out);
	virtual hkConstraintMotor_s0109_38e0__motors* clone() const;
};
class hkPointToPlaneConstraintData : public hkReferencedObject_s0109_38e0__motors
{
public:
	virtual hkBool_s0109_38e0__motors isValid() const;
	virtual void buildJacobian(const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);
	void* mpUnk08;              // +0x08
	void* mpUnk0c;              // +0x0c
	hkVector4 m_pointA;         // +0x10  (in A's space)
	hkVector4 m_pointB;         // +0x20  (in B's space)
	hkVector4 m_planeNormal;    // +0x30  (in A's space)
};
class hkPointToPathConstraintData : public hkReferencedObject_s0109_38e0__motors
{
public:
	virtual hkBool_s0109_38e0__motors isValid() const;
	void* mpUnk08;                  // +0x08
	hkReferencedObject_s0109_38e0__motors* m_path;     // +0x0c  (the path curve, reference counted)
	int m_unk10;                    // +0x10
	unsigned char m_validFlag;      // +0x14
};
// additional declarations for the s010938e0_motors functions
extern "C" char g_14a1808[];
extern "C" char g_14a1b14[];
extern "C" char g_14a1b64[];
extern void hkBeginConstraints(const hkConstraintQueryIn_s0109_38e0__motors& in,
                               hkConstraintQueryOut_s0109_38e0__motors& out, void* sr, int stride);   // 0x010aa080
struct hk1dLinearBilateralConstraintInfo_s0109_38e0 {
    hkVector4 m_pivotA, m_pivotB, m_constrainedDofW;
};
extern "C" void hk1dLinearBilateralConstraintBuildJacobian(const hk1dLinearBilateralConstraintInfo_s0109_38e0& info,
                                                           const hkConstraintQueryIn_s0109_38e0__motors& in,
                                                           hkConstraintQueryOut_s0109_38e0__motors& out);   // 0x010aa890
struct hkPointToPathLayout_s0109_38e0 {
    void* mpVtbl;                       // +0x00
    unsigned short m_memSizeAndFlags;   // +0x04
    short m_referenceCount;             // +0x06
    void* mpUnk08;                      // +0x08
    hkReferencedObject_s0109_38e0__motors* m_path;    // +0x0c
    int m_unk10;                        // +0x10
    unsigned char m_validFlag;          // +0x14
    void* scalarDeletingDestructor(unsigned int flags);
};
// ---- items of slice s010938e0_motors end

// ---- items of slice s0108fb10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_14a1990[];
extern "C" char g_14a1a0c[];
extern "C" const float g_hkHalf_0149e064;       // 0x0149E064 = 0.5f
extern "C" const float g_hkStepScale_0149e060;  // 0x0149E060 = (2*pi/24)^2
extern "C" const float g_hkStepScale2_0149e05c; // 0x0149E05C = 2*pi/24
extern "C" const float g_hkAngleScale_0149e068; // 0x0149E068 = 1/((2*pi/24)^2)
extern "C" const float g_hkPi_014a1988;         // 0x014A1988 = pi (stabilised box)
typedef short hkInt16;
enum
{
	HK_MEMORY_CLASS_ARRAY = 0x14,
	HK_MEMORY_CLASS_COLLIDE = 0x1c,
	HK_MEMORY_CLASS_CDINFO = 0x1e
};
#define HK_ALIGN16 __declspec(align(16))
class hkRotation_s0108_fb10;
struct HK_ALIGN16 hkVector4_s0108_fb10
{
	float x, y, z, w;
	void setRotatedInverseDir(const hkRotation_s0108_fb10& a, const hkVector4_s0108_fb10& b);     // 0x01081440 (this = transpose(a) * b)
};
class hkRotation_s0108_fb10 { public: hkVector4_s0108_fb10 m_col[3]; };
class hkTransform_s0108_fb10
{ public:
	hkVector4_s0108_fb10 m_rot[3];
	hkVector4_s0108_fb10 m_trans;
	void setMulInverseMul(const hkTransform_s0108_fb10& a, const hkTransform_s0108_fb10& b);      // 0x010810F0 (this = inverse(a) * b)
};
class hkBaseObject_s0108_fb10 { public: virtual ~hkBaseObject_s0108_fb10() {} };
class hkReferencedObject_s0108_fb10 : public hkBaseObject_s0108_fb10
{
public:
	virtual ~hkReferencedObject_s0108_fb10() {}                                     // 0
	virtual void calcStatistics(class hkStatisticsCollector* c) const {} // 1 (0x0052E650 is the empty default)

	// HK_DECLARE_CLASS_ALLOCATOR: chunk allocation, size stored in m_memSizeAndFlags.
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_COLLIDE);
		((hkReferencedObject_s0108_fb10*)p)->m_memSizeAndFlags = (unsigned short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_fb10*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_COLLIDE);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means "not heap owned": never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			m_referenceCount = (hkInt16)(m_referenceCount - 1);
			if (m_referenceCount == 0)
				delete this;
		}
	}

	unsigned short m_memSizeAndFlags;  // 0x04
	hkInt16 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s0108_fb10() : m_referenceCount(1) {}
};
class hkStatisticsCollector
{ public:
	virtual void s0();
	virtual void beginObject(const char* name, int mode, const void* obj);                                     // +4
	virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);    // +8
	virtual void addReferencedObject(const char* name, int mode, const void* obj);                             // +0xc
	virtual void s4();
	virtual void s5();
	virtual void endObject();                                                                                  // +0x18
};
class hkMatrix3_s0108_fb10 { public: hkVector4_s0108_fb10 m_col0, m_col1, m_col2; };   // 0x30 bytes
typedef hkVector4_s0108_fb10 hkQuaternion;                           // x,y,z,w
class hkMotionState                                      // 0xb0 bytes
{ public:
	hkTransform_s0108_fb10 m_transform;                              // +0
	struct hkSweptTransform
	{
		hkVector4_s0108_fb10 m_centerOfMass0;                        // +0x40
		hkVector4_s0108_fb10 m_centerOfMass1;                        // +0x50
		hkVector4_s0108_fb10 m_rotation0;                            // +0x60 (hkQuaternion)
		hkVector4_s0108_fb10 m_rotation1;                            // +0x70
		hkVector4_s0108_fb10 m_centerOfMassLocal;                    // +0x80
	} m_sweptTransform;                                   // +0x40 (0x50 bytes)
	hkVector4_s0108_fb10 m_deltaAngle;                               // +0x90
	float m_objectRadius;                                 // +0xa0
	float m_maxLinearVelocity;                            // +0xa4
	float m_maxAngularVelocity;                           // +0xa8
	uint16_t m_deactivationClass;                         // +0xac
	uint16_t m_deactivationCounter;                       // +0xae
	hkMotionState& operator=(const hkMotionState& other);  // 0x010DF5D0 (out-of-line member-wise copy)
};
class hkVelocityAccumulator;
struct hkStepInfo_s0108_fb10;
class hkMotion_s0108_fb10 : public hkReferencedObject_s0108_fb10
{
public:
	enum MotionType
	{
		MOTION_INVALID = 0, MOTION_DYNAMIC = 1, MOTION_SPHERE_INERTIA = 2, MOTION_STABILIZED_SPHERE_INERTIA = 3,
		MOTION_BOX_INERTIA = 4, MOTION_STABILIZED_BOX_INERTIA = 5, MOTION_KEYFRAMED = 6, MOTION_FIXED = 7,
		MOTION_THIN_BOX_INERTIA = 8
	};
	static void* operator new(size_t nbytes)                           // memory class 0x2b
	{
		void* p = hkMemory::s_instance->allocateChunk((int)nbytes, 0x2b);
		((hkReferencedObject_s0108_fb10*)p)->m_memSizeAndFlags = (hkInt16)nbytes;
		return p;
	}
	static void operator delete(void* p) { hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_fb10*)p)->m_memSizeAndFlags, 0x2b); }
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}
	virtual int getType() const;                                       // 2 (+8)
	virtual void step(const hkStepInfo_s0108_fb10&);                              // 3
	virtual void applyForcesAndStep(const hkStepInfo_s0108_fb10&, const hkVector4_s0108_fb10&);   // 4
	virtual void* applyForcesAndBuildAccumulator(const hkStepInfo_s0108_fb10&, hkVelocityAccumulator*);   // 5
	virtual const hkVelocityAccumulator* applyAccumulator(const hkStepInfo_s0108_fb10&, const hkVelocityAccumulator*);   // 6
	virtual void motionSlot7();                                        // 7
	virtual hkMotion_s0108_fb10* clone() const;                                   // 8
	virtual void setMass(float m);                                     // 9  (+0x24)
	virtual void setMassInv(float m);                                  // 10
	virtual void getInertiaLocal(hkMatrix3_s0108_fb10& out) const;                // 11 (+0x2c)
	virtual void getInertiaWorld(hkMatrix3_s0108_fb10& out) const;                // 12
	virtual void setInertiaLocal(const hkMatrix3_s0108_fb10& inertia);            // 13 (+0x34)
	virtual void setInertiaInvLocal(const hkMatrix3_s0108_fb10& inertia);         // 14
	virtual void getInertiaInvLocal(hkMatrix3_s0108_fb10& out) const;             // 15
	virtual void getInertiaInvWorld(hkMatrix3_s0108_fb10& out) const;             // 16
	virtual void setCenterOfMassInLocal(const hkVector4_s0108_fb10& com);         // 17 (+0x44)
	virtual void setPosition(const hkVector4_s0108_fb10& position);               // 18 (+0x48)
	virtual void setRotation(const hkQuaternion& rotation);            // 19 (+0x4c)
	virtual void setPositionAndRotation(const hkVector4_s0108_fb10& position, const hkQuaternion& rotation);   // 20 (+0x50)
	virtual void setTransform(const hkTransform_s0108_fb10& transform);           // 21 (+0x54)
	virtual void setLinearVelocity(const hkVector4_s0108_fb10&);                  // 22 0x01088360
	virtual void setAngularVelocity(const hkVector4_s0108_fb10&);                 // 23 0x01088390
	virtual void applyLinearImpulse(const hkVector4_s0108_fb10&);                 // 24
	virtual void applyPointImpulse(const hkVector4_s0108_fb10&, const hkVector4_s0108_fb10&);// 25
	virtual void applyAngularImpulse(const hkVector4_s0108_fb10&);                // 26
	virtual void motionSlot27();                                       // 27
	virtual void motionSlot28();                                       // 28
	virtual void motionSlot29();                                       // 29
	virtual void getMotionStateAndVelocities(hkMotion_s0108_fb10* out);           // 30 (+0x78)
	int m_solverData;                                                  // +8
};
class hkRigidMotion : public hkMotion_s0108_fb10
{
public:
	hkRigidMotion(const hkVector4_s0108_fb10& position, const hkQuaternion& rotation);   // 0x01088500
	hkMotionState m_motionState;                                       // +0x10
	float m_massInv;                                                   // +0xc0
	float m_particleMinInertiaDiagInv;                                 // +0xc4
	float m_linearDamping;                                             // +0xc8
	float m_angularDamping;                                            // +0xcc
	hkVector4_s0108_fb10 m_linearVelocity;                                        // +0xd0
	hkVector4_s0108_fb10 m_angularVelocity;                                       // +0xe0
};
class hkSphereMotion : public hkRigidMotion                            // vtable 0x0149DF10
{
public:
	hkSphereMotion(const hkVector4_s0108_fb10& position, const hkQuaternion& rotation);   // 0x01087010
};
class hkBoxMotion : public hkRigidMotion                               // vtable 0x014A18B8, size 0x100
{
public:
	hkBoxMotion(const hkVector4_s0108_fb10& position, const hkQuaternion& rotation);                  // 0x01098140
	hkVector4_s0108_fb10 m_inertiaAndMassInv;                                     // +0xf0 (reflected layout)
};
class hkStabilizedBoxMotion : public hkBoxMotion                       // vtable 0x014A1990
{
public:
	hkStabilizedBoxMotion(const hkVector4_s0108_fb10& position, const hkQuaternion& rotation);        // 0x01090370
};
class hkString
{ public:
	static void memCpy(void *dst, void const *src, int nbytes);       // 0x0107F440
};
void __fastcall hkRotation_set(hkRotation_s0108_fb10* out, int, const hkQuaternion* q);                                // 0x010824A0
struct hkStepInfo_s0108_fb10
{
	float m_startTime;      // +0x00
	float m_endTime;        // +0x04
	float m_deltaTime;      // +0x08
	float m_invDeltaTime;   // +0x0c
};
class hkVelocityAccumulator
{
public:
	unsigned char m_type;              // +0x00
	unsigned char m_pad01[3];
	int16_t m_deactivationClass;       // +0x04
	unsigned char m_pad06[6];
	unsigned char m_flag0c;            // +0x0c
	unsigned char m_pad0d[3];
	hkVector4_s0108_fb10 m_linearVelocity;        // +0x10
	hkVector4_s0108_fb10 m_angularVelocity;       // +0x20
	hkVector4_s0108_fb10 m_deltaPosition;         // +0x30
	hkVector4_s0108_fb10 m_linearVelocity2;       // +0x40
	hkVector4_s0108_fb10 m_angularVelocity2;      // +0x50
	hkVector4_s0108_fb10 m_deltaPosition2;        // +0x60
	unsigned int m_pad70[4];           // +0x70
	hkVector4_s0108_fb10 m_centerOfMass;          // +0x80
};
class hkStabilizedBoxMotionEx : public hkStabilizedBoxMotion
{
public:
	virtual hkMotion_s0108_fb10* clone() const;                                                        // 8 (+0x20)
	virtual const hkVelocityAccumulator* applyAccumulator(const hkStepInfo_s0108_fb10&, const hkVelocityAccumulator*);  // 6
};
struct hkAtom { float m_value; };
struct hkConstraintMotorInput_s0108_fb10
{
	float m_mass;                      // +0x00
	struct hkAtom* m_atom;             // +0x04 (its first float is the current value)
	uint32_t m_pad08[2];               // +0x08
	float m_minForce;                  // +0x10
	float m_maxForce;                  // +0x14
};
struct hkConstraintMotorOutput_s0108_fb10
{
	float m_force;                     // +0x00
	float m_pad04;                     // +0x04
	float m_limit0;                    // +0x08 (copied from this+0xc)
	float m_limit1;                    // +0x0c (copied from this+0x8)
	float m_dampMin;                   // +0x10
	float m_dampMax;                   // +0x14
};
class hkConstraintMotor_s0108_fb10 : public hkReferencedObject_s0108_fb10
{
public:
	virtual ~hkConstraintMotor_s0108_fb10();                                              // 0
	virtual hkConstraintMotor_s0108_fb10* clone() const = 0;                              // 1 (+4)
	virtual void calcMotorData(const hkConstraintMotorInput_s0108_fb10& in, hkConstraintMotorOutput_s0108_fb10& out) = 0;   // 2 (+8)
};
class hkSpringDamperConstraintMotor : public hkConstraintMotor_s0108_fb10
{
public:
	float m_minForce;                                          // +0x08
	float m_maxForce;                                          // +0x0c
	float m_minTorque;                                         // +0x10
	float m_maxTorque;                                         // +0x14
};
class hkSpringDamperConstraintMotorEx : public hkSpringDamperConstraintMotor
{
public:
	virtual hkConstraintMotor_s0108_fb10* clone() const;
	virtual void calcMotorData(const hkConstraintMotorInput_s0108_fb10& in, hkConstraintMotorOutput_s0108_fb10& out);
};
class hkSphereMotionEx : public hkSphereMotion
{
public:
	virtual void getInertiaLocal(hkMatrix3_s0108_fb10& out) const;
	virtual void getInertiaWorld(hkMatrix3_s0108_fb10& out) const;
	virtual void setInertiaLocal(const hkMatrix3_s0108_fb10& inertia);
	virtual void setInertiaInvLocal(const hkMatrix3_s0108_fb10& inertia);
};
__forceinline hkMotionState& asTransform(hkMotionState& s) { return s; }
__forceinline void setRotatedDir_s0108_fb10(hkVector4_s0108_fb10& out, const hkVector4_s0108_fb10* rot, const hkVector4_s0108_fb10& v)
{
	out.x = (v.z * rot[2].x + v.y * rot[1].x) + v.x * rot[0].x;
	out.y = (v.z * rot[2].y + v.y * rot[1].y) + v.x * rot[0].y;
	out.z = (v.z * rot[2].z + v.y * rot[1].z) + v.x * rot[0].z;
	out.w = 0.0f;
}
static __forceinline void setDiagonal(hkMatrix3_s0108_fb10& m, float a, float b, float c)
{
	__declspec(align(16)) hkVector4_s0108_fb10 zero;
	zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
	unsigned int* q = (unsigned int*)&m;
	q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0;
	q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0;
	q[8] = 0; q[9] = 0; q[10] = 0; q[11] = 0;
	_ReadWriteBarrier();
	m.m_col0.x = a;
	m.m_col1.y = b;
	m.m_col2.z = c;
}
static inline float hkMath_max2(float a, float b) { return a > b ? a : b; }
static __forceinline float MinInertiaValue(float first, float second)
{
	return first < second ? first : second;
}
// ---- items of slice s0108fb10 end

// ---- Havok 3.1's motion integration (hkMotionState step), shared by the motion classes of this file. Free templates,
// because the slices still use several local views of the same classes. Copies of whole vectors into a local are the
// implicit (block) copy, assignments are member by member; the rotate and interpolate helpers are loops in Havok's
// source, and the unrolled loop is what gives retail's x87 schedule.
namespace hkMotionStep
{
	// hkVector4::operator()(int)
	template <class V> __forceinline float& component(V& v, int i) { return (&v.x)[i]; }

	template <class V> __forceinline void setAdd4(V& self, const V& a, const V& b)
	{
		self.x = a.x + b.x; self.y = a.y + b.y; self.z = a.z + b.z; self.w = a.w + b.w;
	}

	template <class V> __forceinline void setMul4(V& self, const float& r, const V& a)
	{
		self.x = r * a.x; self.y = r * a.y; self.z = r * a.z; self.w = r * a.w;
	}

	// out = rotation * v, for a rotation given by its three columns
	template <class V> __forceinline void setRotatedDir(V& out, const V* columns, const V& v)
	{
		const float v0 = v.x, v1 = v.y, v2 = v.z;
		for (int i = 0; i < 3; i++)
			(&out.x)[i] = v0 * (&columns[0].x)[i] + v1 * (&columns[1].x)[i] + v2 * (&columns[2].x)[i];
		out.w = 0.0f;
	}

	__forceinline float min2(float a, float b) { return a < b ? a : b; }

	// hkSweptTransformUtil::calcTransAtT1: the body transform at the end of the step
	template <class SweptTransform, class Transform>
	__forceinline void calcTransAtT1(const SweptTransform& swept, Transform& transform)
	{
		((hkRotationOps_s0109_0a70*)&transform)->set(*(const hkQuaternion_s0109_0a70*)&swept.m_rotation1);
		hkVector4_s00ae_f610 centerShift;
		setRotatedDir(centerShift, (const hkVector4_s00ae_f610*)transform.m_rot, *(const hkVector4_s00ae_f610*)&swept.m_centerOfMassLocal);
		hkFpu::setSub4(*(hkVector4_s00ae_f610*)&transform.m_trans, *(const hkVector4_s00ae_f610*)&swept.m_centerOfMass1, centerShift);
	}

	// Clamp the velocities, advance the centre of mass and the rotation by one step, and rebuild the transform.
	template <class StepInfo, class V, class MotionState>
	__forceinline void stepMotionState(const StepInfo& info, V& linearVelocity, V& angularVelocity, MotionState& motionState)
	{
		typename MotionState::hkSweptTransform& swept = motionState.m_sweptTransform;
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
			V newRotation = swept.m_rotation1;
			hkFpu::copy4(swept.m_rotation0, newRotation);

			// the half angle quaternion of this step; its squared length is measured in units of (pi / 2)^2
			V deltaRotation;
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

			((hkQuaternionOps*)&newRotation)->setMul(*(const hkQuaternionOps*)&deltaRotation, *(const hkQuaternionOps*)&newRotation);
			((hkQuaternionOps*)&newRotation)->normalize();

			setAdd4(motionState.m_deltaAngle, deltaRotation, deltaRotation);
			motionState.m_deltaAngle.w = sqrtf(angleSquared) * 3.1415927f;
			hkFpu::copy4(swept.m_rotation1, newRotation);
		}
		calcTransAtT1(motionState.m_sweptTransform, motionState.m_transform);
	}
}

// @ 0x01090370
hkStabilizedBoxMotion::hkStabilizedBoxMotion(const hkVector4_s0108_fb10& position, const hkQuaternion& rotation)
: hkBoxMotion(position, rotation)
{
	*(const void**)this = (const void*)g_14a1990;
}

// @ 0x01090390
extern "C" hkVector4 hkVector4_zero;
hkMotion_s0108_fb10* hkStabilizedBoxMotionEx::clone() const
{
	hkStabilizedBoxMotionEx* p = (hkStabilizedBoxMotionEx*)hkMemory::s_instance->allocateChunk(0x100, 0x2b);
	p->m_memSizeAndFlags = 0x100;
	new (p) hkBoxMotion(*(const hkVector4_s0108_fb10*)&hkVector4_zero, *(const hkQuaternion*)&g_hkQuaternionIdentity);
	*(const void**)p = (const void*)g_14a1990;
	hkString::memCpy((char*)p + 8, (const char*)this + 8, 0xf8);
	return p;
}

// @ 0x01090400
const hkVelocityAccumulator* hkStabilizedBoxMotionEx::applyAccumulator(const hkStepInfo_s0108_fb10& stepInfo, const hkVelocityAccumulator* prevAcc)
{
	hkFpu::copy4(m_linearVelocity, prevAcc->m_linearVelocity2);
	hkMotionStep::setRotatedDir(m_angularVelocity, m_motionState.m_transform.m_rot, prevAcc->m_angularVelocity2);
	m_motionState.m_deactivationCounter = (uint16_t)prevAcc->m_deactivationClass;
	hkMotionStep::stepMotionState(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);
	return (const hkVelocityAccumulator*)&prevAcc->m_centerOfMass;   // the next accumulator (0x80 bytes further)
}

// @ 0x01090810
void hkSpringDamperConstraintMotorEx::calcMotorData(const hkConstraintMotorInput_s0108_fb10& in, hkConstraintMotorOutput_s0108_fb10& out)
{
	out.m_pad04 = 0.0f;
	out.m_force = in.m_maxForce + in.m_minForce;

	const float invMass = 1.0f / in.m_mass;
	const float value = in.m_atom->m_value;
	float f = value * m_minTorque * value * invMass;
	if (f < 0.0f)
		f = 0.0f;
	else if (f > 1.0f)
		f = 1.0f;
	out.m_dampMin = f;

	float t = value * m_maxTorque * invMass;
	if (t < 0.0f)
		t = 0.0f;
	else if (t > 1.0f)
		t = 1.0f;
	out.m_dampMax = t;

	out.m_limit0 = m_maxForce;
	out.m_limit1 = m_minForce;
}

// @ 0x010908c0
hkConstraintMotor_s0108_fb10* hkSpringDamperConstraintMotorEx::clone() const
{
	hkSpringDamperConstraintMotor* p =
		(hkSpringDamperConstraintMotor*)hkMemory::s_instance->allocateChunk(0x18, 0x29);
	*(const void**)p = (const void*)g_14a1808;
	p->m_memSizeAndFlags = 0x18;
	p->m_referenceCount = 1;
	p->m_minForce = m_minForce;
	p->m_maxForce = m_maxForce;
	*(const void**)p = (const void*)g_14a1a0c;
	p->m_minTorque = m_minTorque;
	p->m_maxTorque = m_maxTorque;
	return p;
}

// @ 0x01090910
void hkSphereMotionEx::getInertiaWorld(hkMatrix3_s0108_fb10& out) const
{
	float v = kOne / m_particleMinInertiaDiagInv;
	__declspec(align(16)) hkVector4_s0108_fb10 zero;
	zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
	unsigned int* q = (unsigned int*)&out;
	q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0;
	q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0;
	q[8] = 0; q[9] = 0; q[10] = 0; q[11] = 0;
	_ReadWriteBarrier();
	out.m_col0.x = v;
	out.m_col1.y = v;
	out.m_col2.z = v;
}

// @ 0x01090960
void hkSphereMotionEx::setInertiaLocal(const hkMatrix3_s0108_fb10& inertia)
{
	// largest diagonal element
	float f = hkMath_max2(hkMath_max2(inertia.m_col0.x, inertia.m_col1.y), inertia.m_col2.z);
	if (f > 0.0f)
		m_particleMinInertiaDiagInv = kOne / f;
	else
		m_particleMinInertiaDiagInv = 0.0f;
}

// @ 0x010909d0
void hkSphereMotionEx::setInertiaInvLocal(const hkMatrix3_s0108_fb10& inertia)
{
	m_particleMinInertiaDiagInv = MinInertiaValue(
		MinInertiaValue(inertia.m_col0.x, inertia.m_col1.y), inertia.m_col2.z);
}

// @ 0x01090a20
void hkSphereMotionEx::getInertiaLocal(hkMatrix3_s0108_fb10& out) const
{
	setDiagonal(out, m_particleMinInertiaDiagInv, m_particleMinInertiaDiagInv, m_particleMinInertiaDiagInv);
}

// @ 0x01090a70
void hkSphereMotionEx_s0109_0a70::applyPointImpulse(const hkVector4_s00ae_f610& impulse, const hkVector4_s00ae_f610& pos)
{
    float mInv = m_massInv;
    hkVector4_s00ae_f610& lv = m_linearVelocity;
    lv.x = mInv * impulse.x + lv.x;
    lv.y = mInv * impulse.y + lv.y;
    lv.z = mInv * impulse.z + lv.z;
    lv.w = mInv * impulse.w + lv.w;

    const hkMotionState_s0109_0a70::hkSweptTransform& swept = m_motionState.m_sweptTransform;
    hkVector4_s00ae_f610 relPos;
    relPos.x = pos.x - swept.m_centerOfMass1.x;
    relPos.y = pos.y - swept.m_centerOfMass1.y;
    relPos.z = pos.z - swept.m_centerOfMass1.z;

    hkVector4_s00ae_f610 cross;
    cross.x = relPos.y * impulse.z - relPos.z * impulse.y;
    cross.y = relPos.z * impulse.x - relPos.x * impulse.z;
    cross.z = relPos.x * impulse.y - relPos.y * impulse.x;
    cross.w = 0.0f;

    hkVector4_s00ae_f610& av = m_angularVelocity;
    const double inertia = m_particleMinInertiaDiagInv;
    av.x = inertia * cross.x + av.x;
    av.y = inertia * cross.y + av.y;
    av.z = inertia * cross.z + av.z;
    av.w = static_cast<float>(inertia) * cross.w + av.w;
}

// @ 0x01090b50
void hkSphereMotionEx_s0109_0a70::applyAngularImpulse(const hkVector4_s00ae_f610& impulse)
{
    hkVector4_s00ae_f610& v = m_angularVelocity;
    float inertia = m_particleMinInertiaDiagInv;
    v.x = inertia * impulse.x + v.x;
    v.y = inertia * impulse.y + v.y;
    v.z = inertia * impulse.z + v.z;
    v.w = inertia * impulse.w + v.w;
}

// @ 0x01090ba0
void hkSphereMotionEx_s0109_0a70::applyAngularImpulseScaled(float scale, const hkVector4_s00ae_f610& impulse)
{
    hkVector4_s00ae_f610 scaled;
    scaled.x = scale * impulse.x;
    scaled.y = scale * impulse.y;
    scaled.z = scale * impulse.z;
    scaled.w = scale * impulse.w;
    applyAngularImpulse(scaled);
}

// @ 0x01090bf0
void* hkSphereMotionEx_s0109_0a70::applyForcesAndBuildAccumulator(const hkStepInfo_s0109_0a70& stepInfo, hkVelocityAccumulator_s0109_0a70* acc)
{
    __m128 sseScratch = _mm_setzero_ps();
    float dt = stepInfo.m_deltaTime;
    float linScale = hkFloorZero_s0109_0a70(kOne - dt * m_linearDamping);
    m_linearVelocity.x = linScale * m_linearVelocity.x;
    m_linearVelocity.y = linScale * m_linearVelocity.y;
    m_linearVelocity.z = linScale * m_linearVelocity.z;
    m_linearVelocity.w = linScale * m_linearVelocity.w;
    float angScale = hkFloorZero_s0109_0a70(kOne - dt * m_angularDamping);
    m_angularVelocity.x = angScale * m_angularVelocity.x;
    m_angularVelocity.y = angScale * m_angularVelocity.y;
    m_angularVelocity.z = angScale * m_angularVelocity.z;
    m_angularVelocity.w = angScale * m_angularVelocity.w;

    acc->m_islandIndex = 0;
    float invI = m_particleMinInertiaDiagInv;
    acc->m_invMass.x = invI;
    acc->m_invMass.y = invI;
    acc->m_invMass.z = invI;
    acc->m_invMass.w = invI;
    acc->m_invMass.w = m_massInv;

    const hkMotionState_s0109_0a70::hkSweptTransform& swept = m_motionState.m_sweptTransform;
    const hkVector4_s00ae_f610& com0 = swept.m_centerOfMass0;
    const hkVector4_s00ae_f610& com1 = swept.m_centerOfMass1;
    float t = (stepInfo.m_startTime - com0.w) * com1.w;
    float g = kOne - t;
    float gx = g * com0.x;
    acc->m_sweptCenterOfMass.x = gx + t * com1.x;
    float gy = g * com0.y;
    acc->m_sweptCenterOfMass.y = gy + t * com1.y;
    float gz = g * com0.z;
    acc->m_sweptCenterOfMass.z = gz + t * com1.z;
    float gw = g * com0.w;
    acc->m_sweptCenterOfMass.w = gw + t * com1.w;

    acc->m_angularVelocity.x = m_angularVelocity.x;
    acc->m_angularVelocity.y = m_angularVelocity.y;
    acc->m_angularVelocity.z = m_angularVelocity.z;
    acc->m_angularVelocity.w = m_angularVelocity.w;
    acc->m_linearVelocity.x = m_linearVelocity.x;
    acc->m_linearVelocity.y = m_linearVelocity.y;
    acc->m_linearVelocity.z = m_linearVelocity.z;
    acc->m_linearVelocity.w = m_linearVelocity.w;

    acc->m_rotation.m_col0.x = 0.0f;
    acc->m_rotation.m_col0.y = 0.0f;
    acc->m_rotation.m_col0.z = 0.0f;
    acc->m_rotation.m_col0.w = 0.0f;
    acc->m_rotation.m_col1.x = 0.0f;
    acc->m_rotation.m_col1.y = 0.0f;
    acc->m_rotation.m_col1.z = 0.0f;
    acc->m_rotation.m_col1.w = 0.0f;
    acc->m_rotation.m_col2.x = 0.0f;
    acc->m_rotation.m_col2.y = 0.0f;
    acc->m_rotation.m_col2.z = 0.0f;
    acc->m_rotation.m_col2.w = 0.0f;
    _ReadWriteBarrier();
    acc->m_rotation.m_col0.x = 1.0f;
    acc->m_rotation.m_col1.y = 1.0f;
    acc->m_rotation.m_col2.z = 1.0f;

    acc->m_isValid = 1;
    acc->m_deactivationClass = (hkUint32_s0109_0a70)m_motionState.m_deactivationClass;
    acc->m_deactivationCounter = (hkUint32_s0109_0a70)m_motionState.m_deactivationCounter;
    return (char*)acc + 0x80;
}

// @ 0x01090dc0
hkMotion_s0109_60e0* hkSphereMotionEx_s0109_0a70::clone() const
{
    hkSphereMotionEx_s0109_0a70* p = (hkSphereMotionEx_s0109_0a70*)hkMemory::s_instance->allocateChunk(0xf0, 0x2b);
    p->m_memSizeAndFlags = (hkInt16_s0109_0a70)0xf0;
    new (p) hkRigidMotion_s0109_0a70(*(const hkVector4_s00ae_f610*)&hkVector4_zero,
                           *(const hkQuaternion_s0109_0a70*)&g_hkQuaternionIdentity);
    *(const void**)p = (const void*)g_149df10;
    hkString::memCpy((char*)p + 8, (const char*)this + 8, 0xe8);
    return p;
}

// @ 0x01090e30
void hkSphereMotionEx_s0109_0a70::applyForcesAndStep(const hkStepInfo_s0109_0a70& stepInfo, const hkVector4_s00ae_f610& force)
{
    m_linearVelocity.add4(force);
    {
        const float deltaTime = stepInfo.m_deltaTime;
        hkFpu::mul4(m_linearVelocity, hkMath_max2(0.0f, 1.0f - deltaTime * m_linearDamping));
        hkFpu::mul4(m_angularVelocity, hkMath_max2(0.0f, 1.0f - deltaTime * m_angularDamping));
    }
    hkMotionStep::stepMotionState(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);
}

// @ 0x01091270
const hkVelocityAccumulator_s0109_0a70* hkSphereMotionEx_s0109_0a70::applyAccumulator(const hkStepInfo_s0109_0a70& stepInfo, const hkVelocityAccumulator_s0109_0a70* acc)
{
    // the solver leaves the integrated velocities in the slots that held the centre of mass and the rotation
    hkFpu::copy4(m_linearVelocity, acc->m_sweptCenterOfMass);
    hkFpu::copy4(m_angularVelocity, acc->m_rotation.m_col0);
    m_motionState.m_deactivationCounter = (hkUint16_s0109_0a70)acc->m_deactivationCounter;
    hkMotionStep::stepMotionState(stepInfo, m_linearVelocity, m_angularVelocity, m_motionState);
    hkFpu::copy4(m_linearVelocity, acc->m_linearVelocity);
    hkFpu::copy4(m_angularVelocity, acc->m_angularVelocity);
    return acc + 1;
}

extern "C" char g_014a1a28[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x01091670
hkSpatialRigidBodyDeactivator_s0109_0a70::hkSpatialRigidBodyDeactivator_s0109_0a70()
{
    int self = (int)this;
    int& words = self;
    *(int*)(char*)words = (int)g_014a1a28;   // the vtable, stored by hand: retail writes it before the fields
    _ReadWriteBarrier();
    *(int*)((char*)words + 0x50) = 0xbf800000;
    *(int*)((char*)words + 0x54) = 0x3c23d70a;
    *(int*)((char*)words + 0x58) = 0x3ba3d70a;
    *(int*)((char*)words + 0x5c) = 0x3dcccccd;
    *(int*)((char*)words + 0x60) = 0x3e4ccccd;
    int big = 0x7f7fffee;
    *(int*)((char*)words + 0x10) = big;
    *(int*)((char*)words + 0x14) = big;
    *(int*)((char*)words + 0x18) = big;
    *(int*)((char*)words + 0x1c) = big;
    *(int*)((char*)words + 0x30) = big;
    *(int*)((char*)words + 0x34) = big;
    *(int*)((char*)words + 0x38) = big;
    *(int*)((char*)words + 0x3c) = big;
    int zero = 0;
    *(int*)((char*)words + 0x20) = zero;
    *(int*)((char*)words + 0x24) = zero;
    *(int*)((char*)words + 0x28) = zero;
    int one = 0x3f800000;
    *(int*)((char*)words + 0x2c) = one;
    *(int*)((char*)words + 0x40) = zero;
    *(int*)((char*)words + 0x44) = zero;
    *(int*)((char*)words + 0x48) = zero;
    *(int*)((char*)words + 0x4c) = one;
}

// @ 0x010916e0
hkBool_s0109_0a70 hkSpatialRigidBodyDeactivator_s0109_0a70::shouldDeactivateHighFrequency(const hkEntity_s0109_0a70* entity) const
{
    const hkSpatialRigidBodyDeactivatorData_s0109_0a70* self = (const hkSpatialRigidBodyDeactivatorData_s0109_0a70*)this;
    const hkMotionState_s0109_0a70& ms = ((const hkRigidMotion_s0109_0a70*)entity->m_motion)->m_motionState;
    float radius = ms.m_objectRadius;

    hkVector4_s00ae_f610 dp;
    dp.x = self->m_highFreqPosition.x - ms.m_sweptTransform.m_centerOfMass1.x;
    dp.y = self->m_highFreqPosition.y - ms.m_sweptTransform.m_centerOfMass1.y;
    dp.z = self->m_highFreqPosition.z - ms.m_sweptTransform.m_centerOfMass1.z;

    hkVector4_s00ae_f610 dr;
    dr.x = self->m_highFreqRotation.x - ms.m_sweptTransform.m_rotation1.x;
    dr.y = self->m_highFreqRotation.y - ms.m_sweptTransform.m_rotation1.y;
    dr.z = self->m_highFreqRotation.z - ms.m_sweptTransform.m_rotation1.z;
    dr.w = self->m_highFreqRotation.w - ms.m_sweptTransform.m_rotation1.w;

    if (dp.x * dp.x + dp.y * dp.y + dp.z * dp.z <
            self->m_highFreqLinearThreshold * self->m_highFreqLinearThreshold &&
        (dr.x * dr.x + dr.y * dr.y + dr.z * dr.z + dr.w * dr.w) * radius * radius <
            self->m_highFreqAngularThreshold * self->m_highFreqAngularThreshold)
    {
        return hkBool_s0109_0a70(true);
    }

    hkSpatialRigidBodyDeactivatorData_s0109_0a70* s = (hkSpatialRigidBodyDeactivatorData_s0109_0a70*)(void*)this;
    s->m_highFreqPosition.x = ms.m_sweptTransform.m_centerOfMass1.x;
    s->m_highFreqPosition.y = ms.m_sweptTransform.m_centerOfMass1.y;
    s->m_highFreqPosition.z = ms.m_sweptTransform.m_centerOfMass1.z;
    s->m_highFreqPosition.w = ms.m_sweptTransform.m_centerOfMass1.w;
    s->m_highFreqRotation.x = ms.m_sweptTransform.m_rotation1.x;
    s->m_highFreqRotation.y = ms.m_sweptTransform.m_rotation1.y;
    s->m_highFreqRotation.z = ms.m_sweptTransform.m_rotation1.z;
    s->m_highFreqRotation.w = ms.m_sweptTransform.m_rotation1.w;
    return hkBool_s0109_0a70(false);
}

// @ 0x010917e0
hkBool_s0109_0a70 hkSpatialRigidBodyDeactivator_s0109_0a70::shouldDeactivateLowFrequency(const hkEntity_s0109_0a70* entity) const
{
    const hkSpatialRigidBodyDeactivatorData_s0109_0a70* self = (const hkSpatialRigidBodyDeactivatorData_s0109_0a70*)this;
    const hkMotionState_s0109_0a70& ms = ((const hkRigidMotion_s0109_0a70*)entity->m_motion)->m_motionState;
    float radius = ms.m_objectRadius;

    hkVector4_s00ae_f610 dp;
    dp.x = self->m_lowFreqPosition.x - ms.m_sweptTransform.m_centerOfMass1.x;
    dp.y = self->m_lowFreqPosition.y - ms.m_sweptTransform.m_centerOfMass1.y;
    dp.z = self->m_lowFreqPosition.z - ms.m_sweptTransform.m_centerOfMass1.z;

    hkVector4_s00ae_f610 dr;
    dr.x = self->m_lowFreqRotation.x - ms.m_sweptTransform.m_rotation1.x;
    dr.y = self->m_lowFreqRotation.y - ms.m_sweptTransform.m_rotation1.y;
    dr.z = self->m_lowFreqRotation.z - ms.m_sweptTransform.m_rotation1.z;
    dr.w = self->m_lowFreqRotation.w - ms.m_sweptTransform.m_rotation1.w;

    if (dp.x * dp.x + dp.y * dp.y + dp.z * dp.z <
            self->m_lowFreqLinearThreshold * self->m_lowFreqLinearThreshold &&
        (dr.x * dr.x + dr.y * dr.y + dr.z * dr.z + dr.w * dr.w) * radius * radius <
            self->m_lowFreqAngularThreshold * self->m_lowFreqAngularThreshold)
    {
        return hkBool_s0109_0a70(true);
    }

    hkSpatialRigidBodyDeactivatorData_s0109_0a70* s = (hkSpatialRigidBodyDeactivatorData_s0109_0a70*)(void*)this;
    s->m_lowFreqPosition.x = ms.m_sweptTransform.m_centerOfMass1.x;
    s->m_lowFreqPosition.y = ms.m_sweptTransform.m_centerOfMass1.y;
    s->m_lowFreqPosition.z = ms.m_sweptTransform.m_centerOfMass1.z;
    s->m_lowFreqPosition.w = ms.m_sweptTransform.m_centerOfMass1.w;
    s->m_lowFreqRotation.x = ms.m_sweptTransform.m_rotation1.x;
    s->m_lowFreqRotation.y = ms.m_sweptTransform.m_rotation1.y;
    s->m_lowFreqRotation.z = ms.m_sweptTransform.m_rotation1.z;
    s->m_lowFreqRotation.w = ms.m_sweptTransform.m_rotation1.w;
    return hkBool_s0109_0a70(false);
}

// ---- shared support for the constraint buildJacobian functions (s01092360/s01092e10/s010938e0/s01094510/s010960e0) ----
extern const float kPi_s0109;
extern const float kNegPi_s0109;
extern const float kTwoPi_s0109;

__forceinline void hkSetRotatedDir_s0109(hkVector4& d, const hkRotation_s0109_38e0__motors& r, const hkVector4& v)
{
    const float vx = v.x, vy = v.y, vz = v.z;
    d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
    d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
    d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
    d.w = 0.0f;
}
__forceinline void hkAddTranslation_s0109(hkVector4& v, const hkVector4& t)
{
    v.x = v.x + t.x; v.y = v.y + t.y; v.z = v.z + t.z; v.w = t.w;
}
__forceinline void hkSetTransformedPos_s0109(hkVector4& d, const hkTransform_s0109_38e0__motors& t, const hkVector4& p)
{
    hkSetRotatedDir_s0109(d, t.m_rotation, p);
    hkAddTranslation_s0109(d, t.m_translation);
}

// Rotate count directions into world space. The rotation is copied first, so out may overlap it.
__forceinline void hkSetRotated_s0109(hkVector4& o, const hkRotation_s0109_38e0__motors& r, const hkVector4& v)
{
    const float v0 = v(0), v1 = v(1), v2 = v(2);
    o(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2;
    o(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2;
    o(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2;
    o(3) = 0.0f;
}
__forceinline void hkRotatePoints_s0109(const hkRotation_s0109_38e0__motors& rotation, const hkVector4* in, int count, hkVector4* out)
{
    hkRotation_s0109_38e0__motors r;
    r = rotation;
    for (int i = 0; i < count; i++)
        hkSetRotated_s0109(out[i], r, in[i]);
}
__forceinline float hkDotXzy_s0109(const hkVector4& a, const hkVector4& b) { return a.x * b.x + a.z * b.z + a.y * b.y; }

struct hk1dLinearFrictionInfo_s0109 { hkVector4 m_pivot; hkVector4 m_constrainedDofW; float m_maxFrictionForce; hkSolverResults_s0109_38e0__motors* m_lastSolverResults; };
struct hk1dAngularBilateralConstraintInfo_s0109 { hkVector4 m_zeroErrorAxisAinW, m_constrainedDofW, m_perpZeroErrorAxisBinW; };
struct hk1dLinearLimitInfo_s0109 { hkVector4 m_pivotA, m_pivotB, m_constrainedDofW; float m_min, m_max; };
struct hk1dAngularLimitInfo_s0109 { hkVector4 m_constrainedDofW; float m_min, m_max, m_tau, m_computedAngle; };
struct hk1dAngularFrictionInfo_s0109 { hkVector4* m_constrainedDofW; hkSolverResults_s0109_38e0__motors* m_lastSolverResults; float m_maxFrictionTorque; int m_numFriction; };

class hkConstraintMotorJac_s0109 { public:
    virtual void slot0() {}
    virtual void slot1() {}
    virtual void motor(const hkConstraintMotorInput_s0109_38e0__motors& in, hkConstraintMotorOutput_s0109_38e0__motors& out) const = 0;   // +8
};

extern "C" void hk1dLinearVelocityMotorBuildJacobian(const hkVector4& dir, const hkVector4& pivot, const hkConstraintQueryIn_s0109_38e0__motors& in, void* jac, hkConstraintMotorInput_s0109_38e0__motors& statusOut);   // 0x010ac8f0
extern "C" void hk1dLinearVelocityMotorCommitJacobian(hkConstraintMotorOutput_s0109_38e0__motors& out, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out2);   // 0x010aa180
extern "C" void hk1dLinearFrictionBuildJacobian(const hk1dLinearFrictionInfo_s0109& info, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);   // 0x010aa5f0
extern "C" void hk1dAngularBilateralConstraintBuildJacobian(const hk1dAngularBilateralConstraintInfo_s0109& info, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);   // 0x010aa1e0
extern "C" void hk1dLinearLimitBuildJacobian(const hk1dLinearLimitInfo_s0109& info, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);   // 0x010aae10
extern "C" void hk1dAngularLimitBuildJacobian(const hk1dAngularLimitInfo_s0109& info, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);
extern "C" void hk1dAngularFrictionBuildJacobian(const hk1dAngularFrictionInfo_s0109& info, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);
extern "C" void hkBallSocketBuildJacobian(const hkVector4& pivotA, const hkVector4& pivotB, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);
namespace hkMath_s0109 { inline float atan2fApproximation(float y, float x) { return (float)atan2((double)y, (double)x); } }
extern "C" void hk1dAngularVelocityMotorBeginJacobian(const hkVector4& axis, const hkConstraintQueryIn_s0109_38e0__motors& in, void* jacobians, hkConstraintMotorInput_s0109_38e0__motors* statusOut);   // 0x010ac750
extern "C" void hk1dAngularVelocityMotorCommitJacobian_s0109(const hkConstraintMotorOutput_s0109_38e0__motors& info, const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);   // 0x010aa0d0

struct hkPrismaticBasisA_s0109_2360 { hkVector4 m_pivot, m_shaft; hkRotation_s0109_38e0__motors m_BtoAoffsetRotation; };
struct hkPrismaticBasisB_s0109_2360 { hkVector4 m_pivot, m_shaft, m_perpToShaft; };
struct hkPrismaticRuntime_s0109_2360 { hkSolverResults_s0109_38e0__motors m_solverResults[7]; float m_previousTargetPosition; bool m_initialized; };
class hkPrismaticConstraintData_s0109_2360 : public hkReferencedObject_s0109_38e0__motors { public:
    void* m_userData;
    hkConstraintMotorJac_s0109* m_motor;
    hkPrismaticBasisA_s0109_2360 m_basisA;
    hkPrismaticBasisB_s0109_2360 m_basisB;
    float m_minLimit, m_maxLimit, m_maxFrictionForce, m_motorTargetPosition;
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);
};
struct hkPoweredHingeRuntime_s0109_2e10 { char m_initialized; float m_initialPosition; hkSolverResults_s0109_38e0__motors m_solverResults[7]; float m_previousAngle, m_revolutions; };
struct hkLimitedHingeBasisA_s0109_2e10 { hkVector4 m_pivot, m_axle, m_perpToAxle1, m_perpToAxle2; };
struct hkLimitedHingeBasisB_s0109_2e10 { hkVector4 m_pivot, m_axle, m_perp2FreeAxis; };
class hkPoweredHingeConstraintData_s0109_2e10 { public:
    float m_minAngle, m_maxAngle, m_maxFrictionTorque, m_angularLimitsTauFactor;
    hkLimitedHingeBasisA_s0109_2e10 m_basisA;
    hkLimitedHingeBasisB_s0109_2e10 m_basisB;
    bool m_motorActive, m_ignoreLimits;
    float m_targetAngle;
    hkConstraintMotorJac_s0109* m_motor;
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out);
};
// ---- end shared constraint support ----

// @ 0x01092360
void hkPrismaticConstraintData_s0109_2360::buildJacobian(const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out)
{
    enum { PIVOT_A, SHAFT_A, OFFSET_A0, OFFSET_A1, OFFSET_A2, NUM_POINTS_A };
    hkVector4 pointsA[NUM_POINTS_A];
    hkPrismaticBasisB_s0109_2360 basisB;
    hkRotatePoints_s0109(in.m_transformA->m_rotation, &m_basisA.m_pivot, NUM_POINTS_A, pointsA);
    pointsA[PIVOT_A].addTranslation(in.m_transformA->m_translation);
    hkRotatePoints_s0109(in.m_transformB->m_rotation, &m_basisB.m_pivot, 3, &basisB.m_pivot);
    basisB.m_pivot.addTranslation(in.m_transformB->m_translation);

    hkPrismaticRuntime_s0109_2360* runtime = (hkPrismaticRuntime_s0109_2360*)in.m_constraintRuntime;
    if (!runtime->m_initialized) {
        runtime->m_previousTargetPosition = m_motorTargetPosition;
        runtime->m_initialized = true;
    }

    if (m_motor) {
        hkBeginConstraints(in, out, runtime->m_solverResults, 8);
        hkConstraintMotorInput_s0109_38e0__motors motorIn;
        hk1dLinearVelocityMotorBuildJacobian(basisB.m_shaft, pointsA[PIVOT_A], in, out.m_jacobians, motorIn);
        hkVector4 diff;
        diff.setSub4(pointsA[PIVOT_A], basisB.m_pivot);
        motorIn.m_stepInfo = (hkConstraintQueryIn_s0109_38e0__motors*)&in;
        motorIn.m_lastResults = runtime->m_solverResults[0];
        motorIn.m_deltaTarget = m_motorTargetPosition - runtime->m_previousTargetPosition;
        motorIn.m_positionError = runtime->m_previousTargetPosition - hkDotXzy_s0109(diff, basisB.m_shaft);
        hkConstraintMotorOutput_s0109_38e0__motors motorOut;
        m_motor->motor(motorIn, motorOut);
        hk1dLinearVelocityMotorCommitJacobian(motorOut, in, out);
        runtime->m_previousTargetPosition = m_motorTargetPosition;
    } else if (m_maxFrictionForce > 0.0f) {
        hkBeginConstraints(in, out, runtime->m_solverResults, 8);
        hk1dLinearFrictionInfo_s0109 friction;
        friction.m_pivot.copy4(pointsA[PIVOT_A]);
        friction.m_constrainedDofW.copy4(basisB.m_shaft);
        friction.m_maxFrictionForce = m_maxFrictionForce;
        friction.m_lastSolverResults = runtime->m_solverResults;
        hk1dLinearFrictionBuildJacobian(friction, in, out);
    } else {
        hkBeginConstraints(in, out, &runtime->m_solverResults[1], 8);
    }

    {
        hk1dAngularBilateralConstraintInfo_s0109 first;
        const hkRotation_s0109_38e0__motors& rotB = in.m_transformB->m_rotation;
        first.m_zeroErrorAxisAinW.copy4(pointsA[OFFSET_A0]);
        first.m_perpZeroErrorAxisBinW.copy4(rotB.m_col1);
        first.m_constrainedDofW.copy4(pointsA[OFFSET_A2]);
        hk1dAngularBilateralConstraintBuildJacobian(first, in, out);

        hk1dAngularBilateralConstraintInfo_s0109 second;
        second.m_zeroErrorAxisAinW.copy4(pointsA[OFFSET_A1]);
        second.m_perpZeroErrorAxisBinW.copy4(rotB.m_col2);
        second.m_constrainedDofW.copy4(first.m_zeroErrorAxisAinW);
        hk1dAngularBilateralConstraintBuildJacobian(second, in, out);

        second.m_constrainedDofW.copy4(second.m_zeroErrorAxisAinW);
        second.m_zeroErrorAxisAinW.copy4(first.m_constrainedDofW);
        second.m_perpZeroErrorAxisBinW.copy4(rotB.m_col0);
        hk1dAngularBilateralConstraintBuildJacobian(second, in, out);
    }
    {
        hkVector4 diff;
        diff.setSub4(pointsA[PIVOT_A], basisB.m_pivot);
        const float distance = diff.dot3(basisB.m_shaft);
        hk1dLinearBilateralConstraintInfo_s0109_38e0 linear;
        linear.m_pivotA.copy4(pointsA[PIVOT_A]);
        linear.m_pivotB.setAddMul4(basisB.m_pivot, basisB.m_shaft, distance);
        linear.m_constrainedDofW.copy4(basisB.m_perpToShaft);
        hk1dLinearBilateralConstraintBuildJacobian(linear, in, out);
        linear.m_constrainedDofW.setCross(basisB.m_shaft, linear.m_constrainedDofW);
        hk1dLinearBilateralConstraintBuildJacobian(linear, in, out);
    }
    {
        hk1dLinearLimitInfo_s0109 limit;
        limit.m_pivotA.copy4(pointsA[PIVOT_A]);
        limit.m_pivotB.copy4(basisB.m_pivot);
        limit.m_min = m_minLimit;
        limit.m_max = m_maxLimit;
        limit.m_constrainedDofW.copy4(basisB.m_shaft);
        hk1dLinearLimitBuildJacobian(limit, in, out);
    }
}

// @ 0x01092e10
void hkPoweredHingeConstraintData_s0109_2e10::buildJacobian(const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out)
{
    const hkTransform_s0109_38e0__motors& tA = *in.m_transformA;
    hkRotation_s0109_38e0__motors rotA;
    hkVector4 perp1AW, perp2AW, pivotAW;
    hkSetRotatedDir_s0109(rotA.m_col0, tA.m_rotation, m_basisA.m_axle);
    hkSetRotatedDir_s0109(perp1AW, tA.m_rotation, m_basisA.m_perpToAxle1);
    hkSetRotatedDir_s0109(perp2AW, tA.m_rotation, m_basisA.m_perpToAxle2);
    hkSetRotatedDir_s0109(pivotAW, tA.m_rotation, m_basisA.m_pivot);
    hkAddTranslation_s0109(pivotAW, tA.m_translation);
    rotA.m_col1 = perp1AW;
    rotA.m_col2 = perp2AW;

    const hkTransform_s0109_38e0__motors& tB = *in.m_transformB;
    hkVector4 axleBW, perp2FreeBW, pivotBW;
    hkSetRotatedDir_s0109(axleBW, tB.m_rotation, m_basisB.m_axle);
    hkSetRotatedDir_s0109(perp2FreeBW, tB.m_rotation, m_basisB.m_perp2FreeAxis);
    hkSetRotatedDir_s0109(pivotBW, tB.m_rotation, m_basisB.m_pivot);
    hkAddTranslation_s0109(pivotBW, tB.m_translation);

    hkPoweredHingeRuntime_s0109_2e10* runtime = (hkPoweredHingeRuntime_s0109_2e10*)in.m_constraintRuntime;

    hk1dAngularLimitInfo_s0109 limit;
    limit.m_constrainedDofW = rotA.m_col0;
    limit.m_min = m_minAngle;
    limit.m_max = m_maxAngle;
    limit.m_tau = in.m_tau * m_angularLimitsTauFactor;

    const volatile hkVector4& p = perp2FreeBW;
    const volatile hkVector4& a = axleBW;
    const volatile hkVector4& b = perp1AW;
    typedef double X87;
    const float cosPart = (float)((X87)p.x * b.x + ((X87)p.y * b.y + (X87)p.z * b.z));
    const X87 ta = (X87)p.y * a.z - (X87)p.z * a.y;
    const X87 tb = (X87)p.z * a.x - (X87)p.x * a.z;
    const X87 tc = (X87)p.x * a.y - (X87)p.y * a.x;
    const float sinPart = (float)((ta * b.x + tc * b.z) + tb * b.y);
    float angle = hkMath_s0109::atan2fApproximation(-cosPart, -sinPart) + kPi_s0109;
    const float diff = angle - runtime->m_previousAngle;
    if (diff < kNegPi_s0109)
        runtime->m_revolutions = runtime->m_revolutions + kOne;
    else if (diff > kPi_s0109)
        runtime->m_revolutions = runtime->m_revolutions - kOne;
    runtime->m_previousAngle = angle;
    angle = runtime->m_revolutions * kTwoPi_s0109 + *(volatile float*)&runtime->m_previousAngle;
    limit.m_computedAngle = angle;

    if (m_motor != 0 && m_motorActive)
    {
        if (runtime->m_initialized == 0)
        {
            runtime->m_initialPosition = angle;
            runtime->m_initialized = 1;
        }
        hkBeginConstraints(in, out, &runtime->m_solverResults[0], 8);
        hkConstraintMotorInput_s0109_38e0__motors input;
        hk1dAngularVelocityMotorBeginJacobian(rotA.m_col0, in, out.m_jacobians, &input);
        input.m_deltaTarget = m_targetAngle - runtime->m_initialPosition;
        input.m_lastResults = runtime->m_solverResults[0];
        input.m_positionError = runtime->m_initialPosition - angle;
        input.m_stepInfo = (hkConstraintQueryIn_s0109_38e0__motors*)&in;
        hkConstraintMotorOutput_s0109_38e0__motors output;
        m_motor->motor(input, output);
        hk1dAngularVelocityMotorCommitJacobian_s0109(output, in, out);
    }
    else if (m_maxFrictionTorque != g_zero)
    {
        hkBeginConstraints(in, out, &runtime->m_solverResults[0], 8);
        hk1dAngularFrictionInfo_s0109 friction;
        friction.m_constrainedDofW = &rotA.m_col0;
        friction.m_lastSolverResults = &runtime->m_solverResults[0];
        friction.m_maxFrictionTorque = m_maxFrictionTorque;
        friction.m_numFriction = 1;
        hk1dAngularFrictionBuildJacobian(friction, in, out);
    }
    else
    {
        hkBeginConstraints(in, out, &runtime->m_solverResults[1], 8);
    }

    {
        hk1dAngularBilateralConstraintInfo_s0109 ang;
        ang.m_zeroErrorAxisAinW = perp2AW;
        ang.m_constrainedDofW = perp1AW;
        ang.m_perpZeroErrorAxisBinW = axleBW;
        hk1dAngularBilateralConstraintBuildJacobian(ang, in, out);
    }
    {
        hk1dAngularBilateralConstraintInfo_s0109 ang;
        ang.m_zeroErrorAxisAinW = perp1AW;
        ang.m_constrainedDofW = perp2AW;
        ang.m_perpZeroErrorAxisBinW.x = -axleBW.x;
        ang.m_perpZeroErrorAxisBinW.y = -axleBW.y;
        ang.m_perpZeroErrorAxisBinW.z = -axleBW.z;
        ang.m_perpZeroErrorAxisBinW.w = -axleBW.w;
        hk1dAngularBilateralConstraintBuildJacobian(ang, in, out);
    }

    hkBallSocketBuildJacobian(pivotAW, pivotBW, in, out);

    if (!m_ignoreLimits)
    {
        limit.m_tau = in.m_tau * m_angularLimitsTauFactor;
        hk1dAngularLimitBuildJacobian(limit, in, out);
    }
    runtime->m_initialPosition = m_targetAngle;
}

// @ 0x01092d80
hkPoweredHingeConstraintData::~hkPoweredHingeConstraintData()
{
	hkRemoveReference(m_motor);
}

// @ 0x01093660
void hkPoweredChainData::getConstraintInfo(hkConstraintInfo& info) const
{
	info.m_sizeOfJacobians = 0;
	info.m_numSolverResults = 0;
	info.m_maxSizeOfJacobians = 0;
	info.m_sizeOfSchemas = 0x18;

	int n = m_infos.m_size;
	info.m_sizeOfSchemas = n * 0x50 + 0x34;
	info.m_sizeOfJacobians = n * 0x4f0 + 0x20;
	info.m_numSolverResults = n * 6;
}

// @ 0x010936a0
void hkPoweredChainData::getRuntimeInfo(hkBool_s0109_2e10, hkConstraintData_s0109_2e10::RuntimeInfo& info) const
{
	int n = m_infos.m_size;
	int numSolverResults = n * 6;
	info.m_numSolverResults = numSolverResults;
	info.m_sizeOfExternalRuntime = ((n + 3) & ~3) + (numSolverResults + n * 2) * 8;
}

// @ 0x010936c0
void quaternionError(const hkQuaternion_s0109_2e10& b, const hkQuaternion_s0109_2e10& a, hkVector4_s0109_2e10& out)
{
	const float nx = b.y * a.z - b.z * a.y;
	const float ny = b.z * a.x - b.x * a.z;
	const float nz = b.x * a.y - b.y * a.x;
	out.x = nx;
	out.y = ny;
	out.z = nz;
	out.w = 0.0f;
	const float aw = a.w;
	out.x += aw * b.x;
	out.y += aw * b.y;
	out.z += aw * b.z;
	out.w += aw * b.w;
	const float bw = b.w;
	out.x -= bw * a.x;
	out.y -= bw * a.y;
	out.z -= bw * a.z;
	out.w -= bw * a.w;
	out.x = out.x + out.x;
	out.y = out.y + out.y;
	out.z = out.z + out.z;
	out.w = out.w + out.w;
	const float dxyw = a.x * b.x + a.y * b.y + a.w * b.w;
	const float dot = dxyw + a.z * b.z;
	if (dot < kZero) {
		out.x = -out.x;
		out.y = -out.y;
		out.z = -out.z;
		out.w = -out.w;
	}
}

// @ 0x010937e0
int SP::cSPToolStrategy::AdjustCost(int cost)
{
	return cost;
}

// @ 0x01093810
hkPoweredChainData::~hkPoweredChainData()
{
	for (int i = 0; i < m_infos.m_size; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			hkConstraintMotor* motor = m_infos.m_data[i].m_motors[j];
			if (motor)
				motor->removeReference();
		}
	}
}

// ---- support for hkPoweredChainData::buildJacobian (0x010938e0) ----
extern void hkBeginConstraints(const hkConstraintQueryIn_s0109_2e10& in,
                               hkConstraintQueryOut_s0109_2e10& out, void* sr, int stride);   // 0x010aa080
template <typename T> struct hkArrayRaw_s0109_38e0 {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
    T* m_data; int m_size; int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    void pushBackUnchecked(const T& t) { m_data[m_size++] = t; }
    void pushBack(const T& t)
    {
        if (m_size == getCapacity())
            hkArrayUtil_s0107::_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
    ~hkArrayRaw_s0109_38e0()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
        {
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            mem->deallocateChunk(m_data, getCapacity() * sizeof(T), 0x14);
        }
    }
};
template <typename T, int N> struct hkInplaceArray_s0109_38e0 : hkArrayRaw_s0109_38e0<T> {
    T m_storage[N];
    hkInplaceArray_s0109_38e0()
    {
        this->m_size = 0; this->m_data = m_storage;
        this->m_capacityAndFlags = N | hkArrayRaw_s0109_38e0<T>::DONT_DEALLOCATE_FLAG;
    }
    void setSizeAndReserve(int n)
    {
        if (n > N)
            hkArrayUtil_s0107::_reserveExactly(this, n < 2 * N ? 2 * N : n, sizeof(T));
        this->m_size = n;
    }
};
struct hkMotionView_s0109_38e0 { char pad00[8]; int m_solverOffset; char pad0c[4]; hkTransform_s0109_2e10 m_transform; };
struct hkEntityView_s0109_38e0 { char pad00[0x58]; hkMotionView_s0109_38e0* m_motion; };
struct hkConstraintChainInternal_s0109_38e0 { char pad00[0x18]; void* m_runtime; };
class hkSolverResultsProvider_s0109_38e0 {
public:
    virtual void s38e0_v0(); virtual void s38e0_v1(); virtual void s38e0_v2(); virtual void s38e0_v3(); virtual void s38e0_v4();
    virtual hkSolverResults* getSolverResults(void* runtime);   // slot 5 (+0x14)
};
struct hkConstraintChainInstanceView_s0109_38e0 {
    char pad00[0x10];
    hkEntityView_s0109_38e0* m_entities[2];   // +0x10
    char pad18[0x0c];
    hkConstraintChainInternal_s0109_38e0* m_internal;   // +0x24
    hkArrayRaw_s0109_38e0<hkEntityView_s0109_38e0*> m_chainedEntities;   // +0x28
};
struct hkMotorInfo_s0109_38e0 { int m_data[6]; };
struct hkChainLinkMotor_s0109_38e0 { unsigned char m_flags; hkMotorInfo_s0109_38e0 m_motors[3]; };   // 0x4c
struct hkPoweredChainBuildParams_s0109_38e0 {
    int m_numConstraints;   // +0
    float m_tau, m_damping, m_cfmLinAdd, m_cfmLinMul, m_cfmAngAdd, m_cfmAngMul;   // +4 .. +0x18
    unsigned int* m_bodyOffsets;   // +0x1c
    int m_baseOffset;              // +0x20
    hkChainLinkMotor_s0109_38e0* m_links;   // +0x24
    int m_unused28;                // +0x28
    unsigned char* m_flags;        // +0x2c
    void* m_jacobiansStart;        // +0x30
};
extern "C" void hkQueryInCheck_s0109_38e0(const hkConstraintQueryIn_s0109_2e10& in);                        // 0x00C2E4E0
extern "C" void hkStabilizedBallSocketConstraintBuildJacobian(const hkVector4_s0109_2e10& a, const hkVector4_s0109_2e10& b, float maxErr, const hkConstraintQueryIn_s0109_2e10& in, hkConstraintQueryOut_s0109_2e10& out);   // 0x010ACBF0
extern "C" void hkPoweredChainBuildJacobian(hkPoweredChainBuildParams_s0109_38e0* params, const hkConstraintQueryIn_s0109_2e10& in, hkConstraintQueryOut_s0109_2e10& out);   // 0x010B1BF0
extern "C" void hk1dAngularVelocityMotorCommitJacobianInMotorInfo_s0109_38e0(const hkConstraintMotorOutput& info, const hkConstraintQueryIn_s0109_2e10& in, hkConstraintQueryOut_s0109_2e10& out, void* motorInfoOut);   // 0x010aa130
inline void hkQuatSet_s0109_38e0(hkQuaternion_s0109_2e10& q, const hkRotation_s0109_2e10& r)
{
    const hkVector4_s0109_2e10* c = r.m_col;
    float tr = c[0].x + c[1].y + c[2].z;
    if (tr > 0.0f) { float s = sqrtf(tr + 1.0f) * 2.0f; q.w = 0.25f * s; q.x = (c[2].y - c[1].z) / s; q.y = (c[0].z - c[2].x) / s; q.z = (c[1].x - c[0].y) / s; }
    else { q.x = 0; q.y = 0; q.z = 0; q.w = 1; }
}
inline void hkQuatSetMul_s0109_38e0(hkQuaternion_s0109_2e10& out, const hkQuaternion_s0109_2e10& a, const hkQuaternion_s0109_2e10& b)
{
    out.x = a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y;
    out.y = a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x;
    out.z = a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w;
    out.w = a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z;
}
inline float hkQuatLenSq_s0109_38e0(const hkQuaternion_s0109_2e10& q) { return q.x*q.x + q.y*q.y + q.z*q.z + q.w*q.w; }
inline void hkRotationSet_s0109_38e0(hkRotation_s0109_2e10& r, const hkQuaternion_s0109_2e10& q)
{
    float x2 = q.x+q.x, y2 = q.y+q.y, z2 = q.z+q.z;
    r.m_col[0].x = 1.0f - (q.y*y2 + q.z*z2); r.m_col[0].y = q.x*y2 + q.w*z2; r.m_col[0].z = q.x*z2 - q.w*y2;
    r.m_col[1].x = q.x*y2 - q.w*z2; r.m_col[1].y = 1.0f - (q.x*x2 + q.z*z2); r.m_col[1].z = q.y*z2 + q.w*x2;
    r.m_col[2].x = q.x*z2 + q.w*y2; r.m_col[2].y = q.y*z2 - q.w*x2; r.m_col[2].z = 1.0f - (q.x*x2 + q.y*y2);
}
inline void hkSetTransformedPos_s0109_38e0(hkVector4_s0109_2e10& d, const hkTransform_s0109_2e10& t, const hkVector4_s0109_2e10& p)
{
    const hkRotation_s0109_2e10& r = t.m_rotation;
    d.x = (p.z * r.m_col[2].x + p.y * r.m_col[1].x) + p.x * r.m_col[0].x + t.m_translation.x;
    d.y = (p.z * r.m_col[2].y + p.y * r.m_col[1].y) + p.x * r.m_col[0].y + t.m_translation.y;
    d.z = (p.z * r.m_col[2].z + p.y * r.m_col[1].z) + p.x * r.m_col[0].z + t.m_translation.z;
    d.w = 0.0f;
}
// ---- end support for 010938e0 ----

// @ 0x010938e0
void hkPoweredChainData::buildJacobian(const hkConstraintQueryIn_s0109_2e10& in, hkConstraintQueryOut_s0109_2e10& out)
{
    hkBeginConstraints(in, out, (void*)in.m_constraintRuntime, 8);
    void* const savedSchemas = out.m_jacobianSchemas;

    hkConstraintQueryIn_s0109_2e10 inCopy = in;
    inCopy.m_constraintInstance = 0;
    inCopy.m_constraintRuntime = 0;
    hkInplaceArray_s0109_38e0<unsigned int, 32> bodyOffsets;
    void* const jacobiansStart = out.m_jacobians;

    hkConstraintChainInstanceView_s0109_38e0* instance = (hkConstraintChainInstanceView_s0109_38e0*)in.m_constraintInstance;
    const int base = (int)in.m_bodyA - instance->m_entities[0]->m_motion->m_solverOffset;
    const int n = instance->m_chainedEntities.m_size - 1;
    hkInplaceArray_s0109_38e0<hkChainLinkMotor_s0109_38e0, 32> links;
    links.setSizeAndReserve(n);

    hkMotionView_s0109_38e0* motion = instance->m_chainedEntities.m_data[0]->m_motion;
    inCopy.m_bodyB = (void*)(motion->m_solverOffset + base);
    bodyOffsets.pushBackUnchecked((unsigned int)((int)inCopy.m_bodyB - base));
    inCopy.m_transformB = &motion->m_transform;
    inCopy.m_rhsFactor = inCopy.m_substepInvDeltaTime;
    inCopy.m_dampingFactor = 1.0f;

    hkConstraintQueryOut_s0109_2e10 localOut;
    localOut.m_jacobians = (char*)out.m_jacobians + n * 0x90;
    localOut.m_jacobianSchemas = out.m_jacobianSchemas;

    for (int i = 0; i < n; i++) {
        inCopy.m_bodyA = inCopy.m_bodyB;
        inCopy.m_transformA = inCopy.m_transformB;
        hkMotionView_s0109_38e0* nextMotion = instance->m_chainedEntities.m_data[i + 1]->m_motion;
        inCopy.m_bodyB = (void*)(nextMotion->m_solverOffset + base);
        bodyOffsets.pushBack((unsigned int)((int)inCopy.m_bodyB - base));
        inCopy.m_transformB = &nextMotion->m_transform;

        const hkPoweredChainDataConstraintInfo& info = m_infos.m_data[i];
        hkVector4_s0109_2e10 pivotAW, pivotBW;
        hkSetTransformedPos_s0109_38e0(pivotAW, *inCopy.m_transformA, info.m_pivotInA);
        hkSetTransformedPos_s0109_38e0(pivotBW, *inCopy.m_transformB, info.m_pivotInB);

        hkQueryInCheck_s0109_38e0(inCopy);
        hkStabilizedBallSocketConstraintBuildJacobian(pivotAW, pivotBW, m_maxErrorDistance, inCopy, out);
        out.m_jacobianSchemas = savedSchemas;

        hkQuaternion_s0109_2e10 qA, qB;
        qA.set(inCopy.m_transformA->m_rotation);
        qB.set(inCopy.m_transformB->m_rotation);
        if (info.m_switchBodies) { hkQuaternion_s0109_2e10 t = qA; qA = qB; qB = t; }
        hkQuaternion_s0109_2e10 bTcInWorld;
        bTcInWorld.setMul(qB, info.m_bTc);
        qB = bTcInWorld;

        const int size = m_infos.m_size;
        hkQuaternion_s0109_2e10* runtimeQ = (hkQuaternion_s0109_2e10*)((char*)in.m_constraintRuntime + (size * 3 + i) * 16 + ((size + 3) & ~3));
        hkQuaternion_s0109_2e10 prevTarget = *runtimeQ;
        if (prevTarget.lengthSquared() == kZero) prevTarget = info.m_aTc;
        hkQuaternion_s0109_2e10 qTarget, qPrevTarget;
        qTarget.setMul(qA, info.m_aTc);
        qPrevTarget.setMul(qA, prevTarget);
        *runtimeQ = info.m_aTc;

        hkVector4_s0109_2e10 err, errPrev;
        quaternionError(qTarget, qB, err);
        quaternionError(qPrevTarget, qB, errPrev);
        err.x -= errPrev.x; err.y -= errPrev.y; err.z -= errPrev.z; err.w -= errPrev.w;
        if (info.m_switchBodies) {
            err.x = -err.x; err.y = -err.y; err.z = -err.z;
            errPrev.x = -errPrev.x; errPrev.y = -errPrev.y; errPrev.z = -errPrev.z;
        }

        hkRotation_s0109_2e10 motorAxes;
        motorAxes.set(qB);
        const float* errs = &err.x;
        const float* errsPrev = &errPrev.x;
        for (int j = 0; j < 3; j++) {
            hkVector4_s0109_2e10 axis = motorAxes.m_col[j];
            hkSolverResults* results = ((hkSolverResultsProvider_s0109_38e0*)this)->getSolverResults(((hkConstraintChainInstanceView_s0109_38e0*)in.m_constraintInstance)->m_internal->m_runtime);
            hkConstraintMotorInput motorInput;
            hk1dAngularVelocityMotorBeginJacobian(*(const hkVector4*)&axis, *(const hkConstraintQueryIn_s0109_38e0__motors*)&inCopy, localOut.m_jacobians, (hkConstraintMotorInput_s0109_38e0__motors*)&motorInput);
            motorInput.m_deltaTarget = errs[j];
            motorInput.m_lastResults = results[i * 6 + 3 + j];
            motorInput.m_positionError = errsPrev[j];
            motorInput.m_stepInfo = &inCopy;
            hkConstraintMotorOutput motorOutput;
            info.m_motors[j]->motor(motorInput, motorOutput);
            hk1dAngularVelocityMotorCommitJacobianInMotorInfo_s0109_38e0(motorOutput, inCopy, localOut, &links.m_data[i].m_motors[j]);
            localOut.m_jacobianSchemas = savedSchemas;
        }
    }
    out.m_jacobians = localOut.m_jacobians;

    const unsigned char* flags = (const unsigned char*)((hkConstraintChainInstanceView_s0109_38e0*)in.m_constraintInstance)->m_internal->m_runtime + m_infos.m_size * 0x30;
    for (int k = 0; k < n; k++)
        links.m_data[k].m_flags = flags[k];

    hkPoweredChainBuildParams_s0109_38e0 params;
    params.m_tau = m_tau; params.m_damping = m_damping;
    params.m_cfmLinAdd = m_cfmLinAdd; params.m_cfmLinMul = m_cfmLinMul;
    params.m_cfmAngAdd = m_cfmAngAdd; params.m_cfmAngMul = m_cfmAngMul;
    params.m_bodyOffsets = bodyOffsets.m_data; params.m_baseOffset = base;
    params.m_links = links.m_data; params.m_unused28 = 0;
    params.m_flags = (unsigned char*)flags; params.m_jacobiansStart = jacobiansStart;
    params.m_numConstraints = n;
    hkPoweredChainBuildJacobian(&params, in, out);
}

// @ 0x01094210
void hkPositionConstraintMotor::calcMotorData(const hkConstraintMotorInput_s0109_38e0__motors& in, hkConstraintMotorOutput_s0109_38e0__motors& out)
{
	const hkReal maxForce = m_maxForce;
	out.m_minForce = maxForce;
	out.m_maxForce = -maxForce;
	const hkReal deltaTarget = in.m_deltaTarget;
	const hkReal error = in.m_positionError;
	out.m_tau = m_tau;
	out.m_damping = m_damping;

	// Proportional recovery: move at most m_proportionalRecoveryVelocity * error per frame.
	const hkReal correction = (error * m_proportionalRecoveryVelocity) * in.m_stepInfo->m_frameDeltaTime;
	const hkReal delta = error - correction;
	const hkReal maxCorrection = m_constantRecoveryVelocity * in.m_stepInfo->m_frameDeltaTime;

	hkReal target;
	if (fabsf(delta) > maxCorrection)
		target = correction + (delta > 0.0f ? maxCorrection : -maxCorrection);
	else
		target = error;

	// Clamp against the solver's own idea of where the body may go this step.
	const hkReal upper = fabsf(error) - in.m_lastResults.m_internalSolverData;
	const hkReal lower = -fabsf(error) - in.m_lastResults.m_internalSolverData;
	if (target < lower)
		target = lower;
	else if (target > upper)
		target = upper;

	out.m_targetVelocity = (target + deltaTarget) * in.m_stepInfo->m_frameInvDeltaTime;
	out.m_targetPosition = in.m_lastResults.m_internalSolverData;
}

// @ 0x010942e0
hkConstraintMotor_s0109_38e0__motors* hkPositionConstraintMotor::clone() const
{
    hkPositionConstraintMotor* p = (hkPositionConstraintMotor*)hkMemory::s_instance->allocateChunk(0x20, 0x29);
    *(const void**)p = (const void*)g_14a1808;
    p->m_memSizeAndFlags = 0x20;
    p->m_referenceCount = 1;
    p->m_minForce = m_minForce;
    p->m_maxForce = m_maxForce;
    *(const void**)p = (const void*)g_14a1b14;
    p->m_tau = m_tau;
    p->m_damping = m_damping;
    p->m_proportionalRecoveryVelocity = m_proportionalRecoveryVelocity;
    p->m_constantRecoveryVelocity = m_constantRecoveryVelocity;
    return p;
}

// @ 0x01094360
hkBool_s0109_38e0__motors hkPointToPlaneConstraintData::isValid() const
{
	return m_planeNormal.isNormalized3(0.0001f);
}

// @ 0x010943b0
void hkPointToPlaneConstraintData::buildJacobian(const hkConstraintQueryIn_s0109_38e0__motors& in, hkConstraintQueryOut_s0109_38e0__motors& out)
{
    hkBeginConstraints(in, out, (void*)in.m_constraintRuntime, 8);

    hk1dLinearBilateralConstraintInfo_s0109_38e0 info;
    info.m_pivotA.setTransformedPos(*in.m_transformA, m_pointA);
    info.m_pivotB.setTransformedPos(*in.m_transformB, m_pointB);
    info.m_constrainedDofW.setRotatedDir(in.m_transformA->m_rotation, m_planeNormal);

    hk1dLinearBilateralConstraintBuildJacobian(info, in, out);
}

// @ 0x01094470
void* hkPointToPathLayout_s0109_38e0::scalarDeletingDestructor(unsigned int flags)
{
    mpVtbl = (void*)g_14a1b64;
    if (m_path != 0)
        m_path->removeReference();
    mpVtbl = (void*)&kRefCountBaseVtbl;
    if ((flags & 1) != 0)
        hkMemory::s_instance->deallocateChunk(this, m_memSizeAndFlags, 0x29);
    return this;
}

// @ 0x010944c0
hkBool_s0109_38e0__motors hkPointToPathConstraintData::isValid() const
{
	return hkBool_s0109_38e0__motors(m_path != 0 && m_validFlag != 0);
}

// ---- support for hkPointToPathConstraintData::buildJacobian (0x01094510) ----
class hkBool_s0109_4510 { public: char m_b; hkBool_s0109_4510(bool b) : m_b(b) {} operator bool() const { return m_b != 0; } };

class hkSolverResults_s0109_4510 { public: float m_impulseApplied, m_internalSolverData; };
class hkConstraintQueryIn_s0109_4510
{
public:
    float m_pad0[12];
    hkTransform_s00b6_5b10* m_transformA;
    hkTransform_s00b6_5b10* m_transformB;
    float m_tau, m_damping;
    void* m_constraintInstance;
    hkSolverResults_s0109_4510* m_constraintRuntime;
};
class hkConstraintQueryOut_s0109_4510 { public: void* m_jacobians; void* m_jacobianSchemas; };
struct hk1dLinearFrictionInfo_s0109_4510 { hkVector4_s00b6_5b10 m_pivot, m_constrainedDofW; float m_maxFrictionForce; hkSolverResults_s0109_4510* m_lastSolverResults; };
struct hk1dAngularBilateralConstraintInfo_s0109_4510 { hkVector4_s00b6_5b10 m_zeroErrorAxisAinW, m_constrainedDofW, m_perpZeroErrorAxisBinW; };
struct hk1dLinearBilateralConstraintInfo_s0109_4510 { hkVector4_s00b6_5b10 m_pivotA, m_pivotB, m_constrainedDofW; };
struct hk1dLinearLimitInfo_s0109_4510 { hkVector4_s00b6_5b10 m_pivotA, m_pivotB, m_constrainedDofW; float m_min, m_max; };
extern "C" void hkBeginConstraints_s0109_4510(const hkConstraintQueryIn_s0109_4510& in, hkConstraintQueryOut_s0109_4510& out, hkSolverResults_s0109_4510* sr, int striding);
extern "C" void hk1dLinearFrictionBuildJacobian_s0109_4510(const hk1dLinearFrictionInfo_s0109_4510& info, const hkConstraintQueryIn_s0109_4510& in, hkConstraintQueryOut_s0109_4510& out);
extern "C" void hk1dAngularBilateralConstraintBuildJacobian_s0109_4510(const hk1dAngularBilateralConstraintInfo_s0109_4510& info, const hkConstraintQueryIn_s0109_4510& in, hkConstraintQueryOut_s0109_4510& out);
extern "C" void hk1dLinearBilateralConstraintBuildJacobian_s0109_4510(const hk1dLinearBilateralConstraintInfo_s0109_4510& info, const hkConstraintQueryIn_s0109_4510& in, hkConstraintQueryOut_s0109_4510& out);
extern "C" void hk1dLinearLimitBuildJacobian_s0109_4510(const hk1dLinearLimitInfo_s0109_4510& info, const hkConstraintQueryIn_s0109_4510& in, hkConstraintQueryOut_s0109_4510& out);
class hkParametricCurve_s0109_4510
{
public:
    virtual ~hkParametricCurve_s0109_4510();
    virtual void vslot1();
    virtual void vslot2();
    virtual float getNearestPoint(float t0, const hkVector4_s00b6_5b10& pos, hkVector4_s00b6_5b10& out);
    virtual void getTangent(float t, hkVector4_s00b6_5b10& out);
    virtual float getStart();
    virtual float getEnd();
    virtual float getLength(float t);
    virtual void getBinormal(float t, hkVector4_s00b6_5b10& out);
    virtual hkBool_s0109_4510 isClosed();
};
// the per-constraint runtime: the solver results of the up to seven rows, then the last position on the path
struct hkPointToPathRuntime_s0109_4510
{
    hkSolverResults_s0109_4510 m_solverResults[7];
    float m_pathParam;                                  // +0x38
};
// The base class holds the vtable pointer: with the 16-byte aligned transforms in the same class cl would pad it to 16 bytes.
class hkPointToPathConstraintData_s0109_4510 : public hkReferencedObject_s0109_38e0__motors
{
public:
    void* m_userData;                                   // +0x08
    hkParametricCurve_s0109_4510* m_path;
    float m_maxFrictionForce;
    signed char m_angularConstrainedDOF;
    char m_pad15[0x0b];
    hkTransform_s00b6_5b10 m_transform_OS_KS[2];
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_4510& in, hkConstraintQueryOut_s0109_4510& out);
};
// A vector perpendicular to v: zero the smallest component, swap the other two and negate one of them.
__forceinline void hkCalculatePerpendicularVector_s0109_4510(const hkVector4_s00b6_5b10& v, hkVector4_s00b6_5b10& perp)
{
    int smallest = 0, other1 = 1, other2 = 2;
    float least = fabsf(v.x);
    const float absY = fabsf(v.y);
    const float absZ = fabsf(v.z);
    if (absY < least) { other1 = 0; smallest = 1; least = absY; }
    if (absZ < least) { other2 = smallest; smallest = 2; }
    perp[smallest] = 0.0f;
    perp[3] = 0.0f;
    perp[other1] = v[other2];
    perp[other2] = -v[other1];
}
// ---- end support for 01094510 ----

// @ 0x01094510
void hkPointToPathConstraintData_s0109_4510::buildJacobian(const hkConstraintQueryIn_s0109_4510& in, hkConstraintQueryOut_s0109_4510& out)
{
    typedef hkVector4_s00b6_5b10 Vec4;

    hkBeginConstraints_s0109_4510(in, out, in.m_constraintRuntime, 8);

    hkTransform_s00b6_5b10 pathToWorld;
    pathToWorld.setMul(*in.m_transformB, m_transform_OS_KS[1]);
    hkTransform_s00b6_5b10 bodyToWorld;
    bodyToWorld.setMul(*in.m_transformA, m_transform_OS_KS[0]);

    hkPointToPathRuntime_s0109_4510* runtime = (hkPointToPathRuntime_s0109_4510*)in.m_constraintRuntime;

    Vec4 pointW;
    Vec4 tangent;
    {
        Vec4 pointOnPath;
        pointOnPath.setTransformedInversePos(pathToWorld, bodyToWorld.m_translation);
        runtime->m_pathParam = m_path->getNearestPoint(runtime->m_pathParam, pointOnPath, pointOnPath);
        pointW.setTransformedPos(pathToWorld, pointOnPath);
    }
    {
        Vec4 tangentOnPath;
        m_path->getTangent(runtime->m_pathParam, tangentOnPath);
        tangent.setRotatedDir(pathToWorld.m_rotation, tangentOnPath);
    }

    Vec4 perp;
    hkCalculatePerpendicularVector_s0109_4510(tangent, perp);
    perp.mul4(perp.lengthInverse3());
    Vec4 perp2;
    perp2.setCross(tangent, perp);

    Vec4 pivot;
    pivot.setAddMul4(bodyToWorld.m_translation, tangent, -m_path->getLength(runtime->m_pathParam));

    if (m_maxFrictionForce > hk_zero) {
        hk1dLinearFrictionInfo_s0109_4510 friction;
        friction.m_constrainedDofW = tangent;
        friction.m_pivot = pivot;
        friction.m_maxFrictionForce = m_maxFrictionForce;
        friction.m_lastSolverResults = runtime->m_solverResults;
        hk1dLinearFrictionBuildJacobian_s0109_4510(friction, in, out);
    }

    hk1dLinearBilateralConstraintInfo_s0109_4510 lin;
    lin.m_pivotA = bodyToWorld.m_translation;
    lin.m_pivotB = pointW;
    lin.m_constrainedDofW = perp;
    hk1dLinearBilateralConstraintBuildJacobian_s0109_4510(lin, in, out);
    lin.m_constrainedDofW.set(perp2.x, perp2.y, perp2.z);
    hk1dLinearBilateralConstraintBuildJacobian_s0109_4510(lin, in, out);

    if (m_angularConstrainedDOF > 1) {
        hk1dAngularBilateralConstraintInfo_s0109_4510 ang;
        ang.m_zeroErrorAxisAinW = tangent;
        ang.m_perpZeroErrorAxisBinW = bodyToWorld.m_rotation.m_col[2];
        ang.m_constrainedDofW = bodyToWorld.m_rotation.m_col[1];
        hk1dAngularBilateralConstraintBuildJacobian_s0109_4510(ang, in, out);

        ang.m_constrainedDofW.setNeg4(bodyToWorld.m_rotation.m_col[2]);
        ang.m_perpZeroErrorAxisBinW = bodyToWorld.m_rotation.m_col[1];
        hk1dAngularBilateralConstraintBuildJacobian_s0109_4510(ang, in, out);

        if (m_angularConstrainedDOF == 3) {
            Vec4 binormal;
            m_path->getBinormal(runtime->m_pathParam, binormal);
            Vec4 binormalW;
            binormalW.setRotatedDir(pathToWorld.m_rotation, binormal);
            ang.m_perpZeroErrorAxisBinW.setNeg4(binormalW);
            ang.m_zeroErrorAxisAinW = bodyToWorld.m_rotation.m_col[2];
            ang.m_constrainedDofW = bodyToWorld.m_rotation.m_col[0];
            hk1dAngularBilateralConstraintBuildJacobian_s0109_4510(ang, in, out);
        }
    }

    if (!m_path->isClosed()) {
        hk1dLinearLimitInfo_s0109_4510 limit;
        limit.m_pivotA = bodyToWorld.m_translation;
        limit.m_pivotB = pivot;
        limit.m_min = m_path->getLength(m_path->getStart());
        limit.m_max = m_path->getLength(m_path->getEnd());
        limit.m_constrainedDofW = tangent;
        hk1dLinearLimitBuildJacobian_s0109_4510(limit, in, out);
    }
}

// @ 0x01094bc0
void cCurveContainer::Destroy()
{
	this->mpVtbl = (void*)g_14a1b88;
	int i;
	int n = this->m_arrays[0].m_size;
	for (i = 0; i < n; ++i)
		((cCurveElem*)this->m_arrays[0].m_data[i])->Release();
	n = this->m_arrays[3].m_size;
	for (i = 0; i < n; ++i)
		((cCurveElem*)this->m_arrays[3].m_data[i])->Release();
	n = this->m_arrays[1].m_size;
	for (i = 0; i < n; ++i) {
		cRefObj* p = (cRefObj*)this->m_arrays[1].m_data[i];
		if (p->m_memSize != 0) {
			if (--p->m_refCount == 0)
				p->Release(1);
		}
	}
	n = this->m_arrays[2].m_size;
	for (i = 0; i < n; ++i) {
		cRefObj* p = (cRefObj*)this->m_arrays[2].m_data[i];
		if (p != 0) {
			if (p->m_memSize != 0) {
				if (--p->m_refCount == 0)
					p->Release(1);
			}
		}
	}

	cGetHeapFn getHeap = TlsGetValue_fn;
	int mask = (int)0x80000000;
	int flags = this->m_arrays[3].m_capacityAndFlags;
	if (!(flags & mask)) {
		cHeap* heap = (cHeap*)getHeap(g_hkThreadMemoryTlsIndex);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[3].m_data,
		              (this->m_arrays[3].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[2].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(g_hkThreadMemoryTlsIndex);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[2].m_data,
		              (this->m_arrays[2].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[1].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(g_hkThreadMemoryTlsIndex);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[1].m_data,
		              (this->m_arrays[1].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	if (!(this->m_arrays[0].m_capacityAndFlags & mask)) {
		cHeap* heap = (cHeap*)getHeap(g_hkThreadMemoryTlsIndex);
		((hkThreadMemory*)heap)->deallocateChunk(this->m_arrays[0].m_data,
		              (this->m_arrays[0].m_capacityAndFlags & 0x3fffffff) * 4, 0x14);
	}
	this->mpVtbl = (void*)&kRefCountBaseVtbl;
}

// @ 0x01094d50
void cStreamProxy::To20(cCmdState* s)
{
	this->mpStream->v20(s);
	s->m08 += 0x40;
	s->m0c += 2;
}

// @ 0x01094d90
void cStreamProxy::To1c(cBlob48* src, void* arg)
{
	cBlob48 local = *src;
	local.m18 = local.m18 * this->m_scale;
	this->mpStream->v1c(&local, arg);
}

// @ 0x01094dd0
void* cStreamProxy::To08(void* arg)
{
	this->mpStream->v08(arg);
	return arg;
}

// @ 0x01094e10
void* cStreamProxy::Destroy(int flags)
{
	cRefObj* p = (cRefObj*)this->mpStream;
	this->mpVtbl = (void*)g_14a1b90;
	if (p->m_memSize != 0) {
		if (--p->m_refCount == 0)
			p->Release(1);
	}
	this->mpVtbl = (void*)&kRefCountBaseVtbl;
	if (flags & 1)
		hkMemory::s_instance->deallocateChunk(this, this->m_memSize, 0x29);
	return this;
}

// @ 0x01094e60
char* cKeyFrameCurve::IsClosed(char* out)
{
	*out = (char)this->m_closed;
	return out;
}

// @ 0x01094e80
void cKeyFrameCurve::GetPoint(hkReal t, hkVector4_s00b6_5b10& out)
{
	int idx;
	if (t < kZero)
		idx = 0;
	else
		idx = hkMath::hkFloatToInt(t);
	const int next = idx + 1;
	if (next < this->m_keyCount) {
		const hkReal frac = t - (hkReal)idx;
		const hkReal u = 1 - frac;
		const hkVector4_s00b6_5b10& b = this->m_keys[next];
		const hkVector4_s00b6_5b10& a = this->m_keys[idx];
		out.x = u * a.x + frac * b.x;
		out.y = u * a.y + frac * b.y;
		out.z = u * a.z + frac * b.z;
		out.w = u * a.w + frac * b.w;
	} else {
		const hkVector4_s00b6_5b10& last = this->m_keys[idx];
		out.x = last.x;
		out.y = last.y;
		out.z = last.z;
		out.w = last.w;
	}
}

// @ 0x01094f40
hkReal cKeyFrameCurve::NearestPoint(hkReal t, const hkVector4_s00b6_5b10& pos, hkVector4_s00b6_5b10& out)
{
	if (t < kZero)
		t = 0;
	int idx = hkMath::hkFloatToInt(t);
	int count = this->m_keyCount;
	int i1 = idx + 1;
	int i0 = idx;
	if (i1 >= count) {
		i1 = count - 1;
		i0 = i1 - 1;
	}
	int nxt = i1 + 1;
	hkVector4_s00b6_5b10* keys = this->m_keys;
	hkReal u = 0;
	for (;;) {
		hkVector4_s00b6_5b10 D;
		D.x = keys[i1].x - keys[i0].x;
		D.y = keys[i1].y - keys[i0].y;
		D.z = keys[i1].z - keys[i0].z;
		hkReal ex = pos.x - keys[i0].x;
		hkReal ey = pos.y - keys[i0].y;
		hkReal ez = pos.z - keys[i0].z;
		hkReal dot = ez * D.z + ey * D.y + ex * D.x;
		hkReal den = D.z * D.z + D.y * D.y + D.x * D.x;
		u = dot / den;
		if (u < kZero) {
			if (i0 == 0)
				break;
			--i0;
			--i1;
			--nxt;
			continue;
		}
		hkReal fx = pos.x - keys[i1].x;
		hkReal fy = pos.y - keys[i1].y;
		hkReal fz = pos.z - keys[i1].z;
		hkReal dot2 = fz * D.z + fy * D.y + fx * D.x;
		if (dot2 <= kZero)
			break;
		if (nxt >= count)
			break;
		hkVector4_s00b6_5b10 D2;
		D2.x = keys[nxt].x - keys[i1].x;
		D2.y = keys[nxt].y - keys[i1].y;
		D2.z = keys[nxt].z - keys[i1].z;
		hkReal dot3 = fz * D2.z + fy * D2.y + fx * D2.x;
		if (dot3 > kZero) {
			++i0;
			++i1;
			++nxt;
			continue;
		}
		hkReal len1 = D.z * D.z + D.y * D.y + D.x * D.x;
		hkReal inv1 = (len1 == 0) ? 0 : 1 / hkSqrt(len1);
		hkReal len2 = D2.z * D2.z + D2.y * D2.y + D2.x * D2.x;
		hkReal inv2 = (len2 == 0) ? 0 : 1 / hkSqrt(len2);
		hkReal side = (fz * (D.z * inv1) + fy * (D.y * inv1) + fx * (D.x * inv1))
		            + (fz * (D2.z * inv2) + fy * (D2.y * inv2) + fx * (D2.x * inv2));
		if (side >= 0) {
			++i0;
			++i1;
			u = 0.01f;
		} else {
			u = 0.99f;
		}
		break;
	}

	hkReal param = (hkReal)i0 + u;
	if (param == kZero)
		param = kZero;
	hkReal v = 1 - u;
	const hkVector4_s00b6_5b10& a = keys[i0];
	const hkVector4_s00b6_5b10& b = keys[i1];
	out.x = v * a.x + u * b.x;
	out.y = v * a.y + u * b.y;
	out.z = v * a.z + u * b.z;
	out.w = v * a.w + u * b.w;

	if (this->m_closed) {
		hkReal last = (hkReal)(this->m_keyCount - 1);
		if (param < 0.25f)
			return this->NearestPoint(last - (1 - param), pos, out);
		if (param > last - 0.25f)
			return this->NearestPoint(1 - (last - param), pos, out);
	}
	return param;
}
struct Edge;
void FUN_010a6860(void *, Edge *);
struct Edge;
void FUN_010a6860(void *, Edge *);

// ---- support for hkLinearParametricCurve::~hkLinearParametricCurve (0x01095af0) ----
class hkVector4_s0109_5af0 { public: float x, y, z, w; };
struct hkLinearParametricCurve_s0109_5af0 {
    char pad0[8];
    float m08;
    char pad1[0x10 - 0x0c];
    void* mp10;
    char pad2[0x20 - 0x14];
    hkVector4_s0109_5af0* mpPoints;
    int mPointCount;
    int m28;
    float* mpLengths;
    char pad5[0x34 - 0x30];
    int m34;
    int m38;
    int m3c;
    ~hkLinearParametricCurve_s0109_5af0();
};
static void hkArrayUtil_deallocate_s0109_5af0(hkThreadMemory* mem, void* data, int numBytes)
{
    mem->deallocateChunk(data, numBytes, 0x14);
}
// ---- end support for 01095af0 ----

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_016e4174[];
// @ 0x01095af0
hkLinearParametricCurve_s0109_5af0::~hkLinearParametricCurve_s0109_5af0()
{
    int t1002 = (int)this;
    int t1005 = (int)(*(int*)g_013cc2bc);
    if ((*(int*)((char*)t1002 + 52) & (-2147483648)) == 0) {
        int t1007 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)((int)(*(int*)g_016e4174)));
        int t1013 = (((int)(*(int*)((char*)t1002 + 52))) & 1073741823) * 4;
        ((hkThreadMemory*)t1007)->deallocateChunk((void *)(((int)(*(int*)((char*)t1002 + 44)))), (int)t1013, 20);
    }
    if ((*(int*)((char*)t1002 + 40) & (-2147483648)) == 0) {
        int t1020 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)((int)(*(int*)g_016e4174)));
        int t1025 = ((int)(*(int*)((char*)t1002 + 40))) & 1073741823;
        ((hkThreadMemory*)t1020)->deallocateChunk((void *)(((int)(*(int*)((char*)t1002 + 32)))), (int)(t1025 * 16), 20);
    }
    *(int*)t1002 = (int)g_013ef094;
}

// @ 0x01097130
extern "C" int __stdcall FUN_01097130(int a, int b)
{
	return b + 0x80;
}

// ---- items of slice s01097170 (stand-ins carry the _s0109_7170 tag) ----
typedef uint16_t hkUint16;
typedef double hkX87Real_s0109_7170;
static inline hkX87Real_s0109_7170 hkX87Sqrt_s0109_7170(hkX87Real_s0109_7170 v) { return sqrt(v); }
enum { HK_MEMORY_CLASS_ARRAY_s0109_7170 = 0x14 };

class hkBool_s0109_7170 { public: char m_bool; hkBool_s0109_7170() {} hkBool_s0109_7170(bool b) : m_bool(b ? 1 : 0) {} operator bool() const { return m_bool != 0; } };
class __declspec(align(16)) hkVector4_s0109_7170 { public: float x, y, z, w; };
typedef hkVector4_s0109_7170 hkQuaternion_s0109_7170;
class hkMatrix3_s0109_7170 { public: hkVector4_s0109_7170 m_col[3]; };
class hkStepInfo_s0109_7170 { public: float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
class hkRotation_s0109_7170 : public hkMatrix3_s0109_7170 {};
class hkTransform_s0109_7170 { public: hkRotation_s0109_7170 m_rotation; hkVector4_s0109_7170 m_translation; };

class hkSweptTransform_s0109_7170 { public:
    hkVector4_s0109_7170 m_centerOfMass0, m_centerOfMass1;
    hkQuaternion_s0109_7170 m_rotation0, m_rotation1;
    hkVector4_s0109_7170 m_centerOfMassLocal;
    hkSweptTransform_s0109_7170& operator=(const hkSweptTransform_s0109_7170& o);   // 0x01088480
};
class hkMotionState_s0109_7170 { public:
    hkTransform_s0109_7170 m_transform;                 // +0x00
    hkSweptTransform_s0109_7170 m_sweptTransform;       // +0x40
    hkVector4_s0109_7170 m_deltaAngle;                  // +0x90
    float m_objectRadius, m_maxLinearVelocity, m_maxAngularVelocity;  // +0xa0..+0xa8
    hkUint16 m_deactivationClass, m_deactivationCounter;               // +0xac..+0xae
    hkMotionState_s0109_7170& operator=(const hkMotionState_s0109_7170& o);   // 0x010888C0
};
void hkRotationSet_s0109_7170(hkTransform_s0109_7170* t, const hkQuaternion_s0109_7170& q);   // 0x010824A0
void hkMotionStateInit_s0109_7170(hkMotionState_s0109_7170* ms, const hkVector4_s0109_7170& pos, const hkQuaternion_s0109_7170& rot);   // 0x0120AC30

__forceinline hkThreadMemory& hkThreadMemory::getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
// Listener arrays: default ctor leaves the array empty (no ownership, no destructor).
template <typename T> struct hkArrayInit_s0109_7170
{
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArrayInit_s0109_7170() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
};
template <typename T> struct hkArrayRaw_s0109_7170
{
    T* m_data; int m_size; int m_capacityAndFlags;
    ~hkArrayRaw_s0109_7170()
    {
        if ((m_capacityAndFlags & (int)0x80000000) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY_s0109_7170);
    }
    T& expandOne()
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        return m_data[m_size++];
    }
    __forceinline void copyFrom(const hkArrayRaw_s0109_7170& src)
    {
        if ((m_capacityAndFlags & 0x3fffffff) < src.m_size)
        {
            if ((m_capacityAndFlags & (int)0x80000000) == 0)
                hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY_s0109_7170);
            m_data = (T*)hkThreadMemory::getInstance().allocateChunk(src.m_size * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY_s0109_7170);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | src.m_size;
        }
        int n = src.m_size;
        T* d = m_data;
        m_size = n;
        const T* s = src.m_data;
        for (int i = 0; i < n; ++i)
            d[i] = s[i];
    }
};

class hkShape_s0109_7170;
class hkWorld_s0109_7170;
class hkCollisionDispatcher_s0109_7170;
class hkContactMgr_s0109_7170;
class hkEntity_s0109_7170;
class hkCdPointCollector_s0109_7170 { public: virtual ~hkCdPointCollector_s0109_7170() {} float m_earlyOutDistance; };
class hkCdBodyPairCollector_s0109_7170 { public: virtual ~hkCdBodyPairCollector_s0109_7170() {} bool m_earlyOut; };
class hkAabb_s0109_7170 { public: hkVector4_s0109_7170 m_min, m_max; };
class hkCdBody_s0109_7170 { public: hkShape_s0109_7170* m_shape; hkUint32 m_shapeKey; void* m_motion; hkCdBody_s0109_7170* m_parent; };
struct hkCollidable_s0108_b2f0 : public hkCdBody_s0109_7170 { public:
    int m_ownerOffset; hkUint32 m_handleId; int8_t m_handleType; int8_t m_handleOwnerOffset;
    hkUint16 m_objectQualityType; hkUint32 m_collisionFilterInfo; float m_allowedPenetrationDepth;
};
class hkLinkedCollidable_s0109_7170 : public hkCollidable_s0108_b2f0 { public: hkUint32 m_collisionEntries[3]; };
struct hkCollisionInput_s0109_7170 { hkCollisionDispatcher_s0109_7170* m_dispatcher; void* m_filter; float m_tolerance; bool m_createPredictiveAgents; };
struct hkCollisionAgentConfig_s0109_7170 { float m_iterativeLinearCastEarlyOutDistance; int m_iterativeLinearCastMaxIterations; };
struct hkCollisionQualityInfo_s0109_7170 { uint32_t m_data[15]; };
struct hkProcessCollisionInput_s0109_7170 : public hkCollisionInput_s0109_7170 {
    hkStepInfo_s0109_7170 m_stepInfo; hkCollisionAgentConfig_s0109_7170* m_config; void* m_dynamicsInfo; hkCollisionQualityInfo_s0109_7170* m_collisionQualityInfo;
};
struct hkLinearCastCollisionInput_s0109_7170 : public hkCollisionInput_s0109_7170 {
    hkVector4_s0109_7170 m_path; float m_maxExtraPenetration, m_cachedPathLength; hkCollisionAgentConfig_s0109_7170* m_config;
    __forceinline hkLinearCastCollisionInput_s0109_7170() : m_maxExtraPenetration(FLT_EPSILON) {}
};
struct hkLinearCastInput_s0109_7170 { hkVector4_s0109_7170 m_to; float m_maxExtraPenetration, m_startPointTolerance; };
class hkCollisionAgent_s0109_7170 { public:
    virtual void v0(); virtual void v1();
    virtual void getPenetrations(const hkCdBody_s0109_7170& a, const hkCdBody_s0109_7170& b, const hkCollisionInput_s0109_7170& in, hkCdBodyPairCollector_s0109_7170& out);
    virtual void getClosestPoints(const hkCdBody_s0109_7170& a, const hkCdBody_s0109_7170& b, const hkCollisionInput_s0109_7170& in, hkCdPointCollector_s0109_7170& out);
    virtual void linearCast(const hkCdBody_s0109_7170& a, const hkCdBody_s0109_7170& b, const hkLinearCastCollisionInput_s0109_7170& in, hkCdPointCollector_s0109_7170& castOut, hkCdPointCollector_s0109_7170* startOut);
    virtual void v5();
    virtual void cleanup();
    virtual void updateShapeCollectionFilter(const hkCdBody_s0109_7170& a, const hkCdBody_s0109_7170& b, const hkCollisionInput_s0109_7170& in);
};
typedef hkCollisionAgent_s0109_7170* (__cdecl *hkAgentCreateFunc_s0109_7170)(const hkCdBody_s0109_7170&, const hkCdBody_s0109_7170&, const hkCollisionInput_s0109_7170&, hkContactMgr_s0109_7170*);
struct hkAgentFuncs_s0109_7170 { hkAgentCreateFunc_s0109_7170 m_createFunc; uint32_t m_other[4]; };
class hkCollisionDispatcher_s0109_7170 { public:
    uint32_t m_pad[0x190 / 4];
    uint8_t m_agent2Types[32][32];
    uint8_t m_agent2TypesPred[32][32];
    hkAgentFuncs_s0109_7170 m_agent2Func[64];
    uint8_t m_pad2[0x1a14 - 0x990 - 64 * 0x14];
    hkCollisionQualityInfo_s0109_7170 m_collisionQualityInfo[8];
};
class hkShape_s0109_7170 : public hkReferencedObject_s0109_0a70 { public:
    virtual int getType() const;
    virtual void getAabb(const hkTransform_s0109_7170& t, float tolerance, hkAabb_s0109_7170& out) const;
    int32_t m_userData;
};
class hkStatisticsCollector_s0109_7170 { public:
    virtual void s0();
    virtual void beginObject(const char* name, int mode, const void* obj);
    virtual void addArray(const char* name, int elemSize, const void* ptr, int usedBytes, int allocBytes);
    virtual void addReferencedObject(const char* name, int mode, const void* obj);
    virtual void s4(); virtual void s5();
    virtual void endObject();
};
struct hkMultiThreadLockStub_s0109_7170 { hkUint32 m_threadId; int32_t m_lockCount; };
class hkProperty_s0109_7170 { public: hkUint32 m_key, m_pad, m_value[2]; };
class hkWorld_s0109_7170 : public hkReferencedObject_s0109_0a70 { public:
    uint32_t m_pad08[28]; hkProcessCollisionInput_s0109_7170* m_collisionInput;   // +0x78
};
class hkFinishLoadedObjectFlag_s0109_7170 { public: int m_finishing; };
class hkWorldObject_s0108_7b00 : public hkReferencedObject_s0109_0a70 { public:
    void copyProperties(const hkWorldObject_s0108_7b00* other);   // 0x01087CA0
    hkWorldObject_s0108_7b00() {}
    hkWorldObject_s0108_7b00(hkFinishLoadedObjectFlag_s0109_7170);   // 0x010826E0
    hkWorld_s0109_7170* m_world; void* m_userData; const char* m_name;
    hkMultiThreadLockStub_s0109_7170 m_multithreadLock;
    hkLinkedCollidable_s0109_7170 m_collidable;
    hkArray_s0109_b490<hkProperty_s0109_7170> m_properties;
};
struct hkCollidableRemovedEvent_s0109_7170 { hkWorldObject_s0108_7b00* m_phantom; const hkCollidable_s0108_b2f0* m_collidable; bool m_collidableWasAdded; };
class hkPhantomOverlapListener_s0109_7170 { public:
    virtual void v0();
    virtual void collidableRemovedCallback(const hkCollidableRemovedEvent_s0109_7170& e);
};
class hkPhantomListener_s0109_7170;
struct hkAabbRef_s0109_7170;
class hkPhantom_s0108_b2f0 : public hkWorldObject_s0108_7b00 { public:
    hkPhantom_s0108_b2f0() {}
    __forceinline hkPhantom_s0108_b2f0(hkFinishLoadedObjectFlag_s0109_7170 f) : hkWorldObject_s0108_7b00(f) {}
    virtual ~hkPhantom_s0108_b2f0();
    virtual void calcStatistics(hkStatisticsCollector_s0109_7170* c) const;
    virtual int v2_getType();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void addOverlappingCollidable(hkCollidable_s0108_b2f0* c) = 0;
    virtual hkBool_s0109_7170 isOverlappingCollidableAdded(hkCollidable_s0108_b2f0* c) = 0;
    virtual void removeOverlappingCollidable(hkCollidable_s0108_b2f0* c) = 0;
    virtual hkPhantom_s0108_b2f0* clone() const = 0;
    virtual void updateShapeCollectionFilter();
    virtual void deallocateInternalArrays();
    __forceinline void updateBroadPhase(const hkAabb_s0109_7170& aabb)   // 0x0108E680
    { reinterpret_cast<HkRef*>(this)->updateBroadPhase(reinterpret_cast<const hkAabb_d0b0&>(aabb)); }
    __forceinline void calcContentStatistics(hkStatisticsCollector_s0109_7170* c) const;   // 0x0108E4E0
    int fireCollidableAdded(const hkCollidable_s0108_b2f0* c);            // 0x0108C0B0
    void fireCollidableRemoved(const hkCollidable_s0108_b2f0* c, hkBool_s0109_7170 collidableWasAdded);  // 0x0108C100
    hkArrayInit_s0109_7170<hkPhantomOverlapListener_s0109_7170*> m_overlapListeners;    // +0x58
    hkArrayInit_s0109_7170<hkPhantomListener_s0109_7170*> m_phantomListeners;           // +0x64
};
class hkShapePhantom_s0109_7170 : public hkPhantom_s0108_b2f0 { public:
    hkShapePhantom_s0109_7170() {}
    hkShapePhantom_s0109_7170(hkShape_s0109_7170* shape, const hkMotionState_s0109_7170& motionState);  // 0x0108DD40
    hkShapePhantom_s0109_7170(hkFinishLoadedObjectFlag_s0109_7170 f);   // calls hkPhantom(f) which calls hkWorldObject(f) 0x010826E0
    virtual void setPositionAndLinearCast(const hkVector4_s0109_7170& position, const hkLinearCastInput_s0109_7170& input, hkCdPointCollector_s0109_7170& castCollector, hkCdPointCollector_s0109_7170* startCollector) = 0;
    virtual void getClosestPoints(hkCdPointCollector_s0109_7170& collector) = 0;
    virtual void getPenetrations(hkCdBodyPairCollector_s0109_7170& collector) = 0;
    hkMotionState_s0109_7170 m_motionState;    // +0x70
};
__forceinline hkShapePhantom_s0109_7170::hkShapePhantom_s0109_7170(hkFinishLoadedObjectFlag_s0109_7170 f) : hkPhantom_s0108_b2f0(f) {}
struct hkCollisionDetail_s0109_7170 { hkCollisionAgent_s0109_7170* m_agent; hkCollidable_s0108_b2f0* m_collidable; };
class hkCachingShapePhantom_s0109_7170 : public hkShapePhantom_s0109_7170 { public:
    static __forceinline void* operator new(size_t n) { void* p = hkMemory::s_instance->allocateChunk((int)n, 0x2e); ((hkReferencedObject_s0108_fb10*)p)->m_memSizeAndFlags = (unsigned short)n; return p; }
    static void operator delete(void* p) { hkMemory::s_instance->deallocateChunk(p, ((hkReferencedObject_s0108_fb10*)p)->m_memSizeAndFlags, 0x2e); }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
    __forceinline hkCachingShapePhantom_s0109_7170(hkFinishLoadedObjectFlag_s0109_7170 f) : hkShapePhantom_s0109_7170(f)
    { m_collisionDetails.m_data = 0; m_collisionDetails.m_size = 0; m_collisionDetails.m_capacityAndFlags = (int)0x80000000; }
    __forceinline hkCachingShapePhantom_s0109_7170(hkShape_s0109_7170* shape, const hkMotionState_s0109_7170& ms, hkUint32 collisionFilterInfo)
        : hkShapePhantom_s0109_7170(shape, ms)
    { InitDetails(m_collisionDetails); m_collidable.m_collisionFilterInfo = collisionFilterInfo; }
    static __forceinline void InitDetails(hkArrayRaw_s0109_7170<hkCollisionDetail_s0109_7170>& a) { a.m_data = 0; a.m_size = 0; a.m_capacityAndFlags = (int)0x80000000; }

    virtual ~hkCachingShapePhantom_s0109_7170();
    virtual void calcStatistics(hkStatisticsCollector_s0109_7170* c) const;
    virtual void addOverlappingCollidable(hkCollidable_s0108_b2f0* c);
    virtual hkBool_s0109_7170 isOverlappingCollidableAdded(hkCollidable_s0108_b2f0* c);
    virtual void removeOverlappingCollidable(hkCollidable_s0108_b2f0* c);
    virtual hkPhantom_s0108_b2f0* clone() const;
    virtual void updateShapeCollectionFilter();
    virtual void deallocateInternalArrays();
    virtual void setPositionAndLinearCast(const hkVector4_s0109_7170& position, const hkLinearCastInput_s0109_7170& input, hkCdPointCollector_s0109_7170& castCollector, hkCdPointCollector_s0109_7170* startCollector);
    virtual void getClosestPoints(hkCdPointCollector_s0109_7170& collector);
    virtual void getPenetrations(hkCdBodyPairCollector_s0109_7170& collector);
    hkArrayRaw_s0109_7170<hkCollisionDetail_s0109_7170> m_collisionDetails;   // +0x120
    hkUint32 m_pad12c;
};

class hkVelocityAccumulator_s0109_7170 { public:
    uint8_t m_type; uint8_t m_pad01[11]; uint8_t m_flag0c; uint8_t m_pad0d[3];
    hkVector4_s0109_7170 m_linearVelocity, m_angularVelocity, m_rest[5];
};
class hkAction_s0109_7170 : public hkReferencedObject_s0109_0a70 { public:
    virtual void v2(); virtual void getEntities(hkArray_s0109_b490<hkEntity_s0109_7170*>& out);
    void* m_world; void* m_island; hkUint32 m_userData; const char* m_name;
};
class hkConstraintChainInstance_s0109_7170 { public:
    uint32_t m_pad[10]; hkArrayRaw_s0109_7170<hkEntity_s0109_7170*> m_chainedEntities;   // +0x28
    uint32_t m_pad34;
};
class hkConstraintChainInstanceAction_s0109_7170 : public hkAction_s0109_7170 { public:
    virtual void getEntities(hkArray_s0109_b490<hkEntity_s0109_7170*>& out);   // 0x01097340
    hkConstraintChainInstance_s0109_7170* m_constraintInstance;                 // +0x18
};

class hkMotion_s0109_7170 : public hkReferencedObject_s0109_0a70 { public:
    virtual int getType() const;                                             // 2
    virtual void step(const hkStepInfo_s0109_7170& stepInfo);                 // 3
    virtual void v4();
    virtual hkVelocityAccumulator_s0109_7170* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_7170& stepInfo, hkVelocityAccumulator_s0109_7170* acc);   // 5
    virtual void v6(); virtual void v7();
    virtual hkMotion_s0109_7170* clone() const;                              // 8
    virtual void setMass(float m);                                           // 9
    virtual void setMassInv(float mInv);                                     // 10
    virtual void getInertiaLocal(hkMatrix3_s0109_7170& out) const;            // 11
    virtual void setInertiaLocal(const hkMatrix3_s0109_7170&);                // 12
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19();
    virtual void setPositionAndRotation(const hkVector4_s0109_7170& pos, const hkQuaternion_s0109_7170& rot);   // 20
    virtual void v21();
    virtual void setLinearVelocity(const hkVector4_s0109_7170& v);            // 22
    virtual void setAngularVelocity(const hkVector4_s0109_7170& v);           // 23
    virtual void applyLinearImpulse(const hkVector4_s0109_7170& imp);         // 24
    virtual void applyPointImpulse(const hkVector4_s0109_7170& imp, const hkVector4_s0109_7170& p);  // 25
    virtual void applyAngularImpulse(const hkVector4_s0109_7170& imp);        // 26
    virtual void v27(); virtual void v28(); virtual void v29();
    virtual void getMotionStateAndVelocities(hkMotion_s0109_7170* out);        // 30
    virtual void v31();
    virtual void getPositionAndVelocities(hkRigidMotion_s0109_0a70* out);      // 32
    int32_t m_solverData;    // +0x08
};
class hkKeyframedRigidMotion_s0109_7170 : public hkRigidMotion_s0109_0a70 { public:
    hkKeyframedRigidMotion_s0109_7170(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation);  // 0x01095B60
    hkRigidMotion_s0109_0a70* m_savedMotion;   // +0xf0
    int32_t m_savedQualityTypeIndex;           // +0xf4
    uint32_t m_pad[2];                         // +0xf8
};
class hkFixedRigidMotion_s0109_7170 : public hkKeyframedRigidMotion_s0109_7170 { public:
    static void* operator new(size_t nbytes)
    {
        void* p = hkMemory::s_instance->allocateChunk((int)nbytes, 0x2b);
        ((hkReferencedObject_s0109_0a70*)p)->m_memSizeAndFlags = (uint16_t)nbytes;
        return p;
    }
    hkFixedRigidMotion_s0109_7170(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation)
        : hkKeyframedRigidMotion_s0109_7170(position, rotation) {}
    virtual hkVelocityAccumulator_s0109_7170* applyForcesAndBuildAccumulator(const hkStepInfo_s0109_7170& stepInfo, hkVelocityAccumulator_s0109_7170* acc);   // 0x01097170
    virtual hkMotion_s0109_60e0* clone() const;                                                                   // 0x010971F0
    virtual void getPositionAndVelocities(hkRigidMotion_s0109_0a70* out);                                        // 0x01097280
};
extern const float kPi_s0109_7170, kTwoPi_s0109_7170;

// agent creation helper inlined at 0x010978f0
static __forceinline hkCollisionAgent_s0109_7170* NewAgent_10978f0(hkCollisionDispatcher_s0109_7170* d, const hkCdBody_s0109_7170& a, const hkCdBody_s0109_7170& b,
                                                  const hkCollisionInput_s0109_7170& in, hkContactMgr_s0109_7170* mgr)
{
    int typeA = a.m_shape->getType();
    int typeB = b.m_shape->getType();
    const uint8_t (*table)[32] = in.m_createPredictiveAgents ? d->m_agent2TypesPred : d->m_agent2Types;
    int agentIndex = table[typeA][typeB];
    hkAgentCreateFunc_s0109_7170 create = d->m_agent2Func[agentIndex].m_createFunc;
    return create(a, b, in, mgr);
}

// ---- hkBreakableConstraintData (0x01097d40 / 0x01097d90) ----
class hkConstraintInstance_s0109_7170;
struct hkConstraintQueryIn_s0109_7170   // 0x48 bytes (32-bit)
{
    uint32_t m_pad[10];                   // +0x00..+0x27
    hkVelocityAccumulator_s0109_7170* m_bodyA;       // +0x28
    hkVelocityAccumulator_s0109_7170* m_bodyB;       // +0x2c
    uint32_t m_pad30[4];                  // +0x30..+0x3f
    hkConstraintInstance_s0109_7170* m_constraintInstance;   // +0x40
    void* m_constraintRuntime;            // +0x44
};
struct hkConstraintQueryOut_s0109_7170 { uint32_t m_pad[2]; };
struct hkConstraintRuntimeInfo_s0109_7170 { int m_sizeOfExternalRuntime; int m_numSolverResults; };
class hkConstraintInstance_s0109_7170 { public: uint32_t m_vptr; hkInt16 m_memSize; hkInt16 m_refCount; void* m_owner; };   // +0x08 owner
void hkConstraintInstance_removeConstraintImmediately_s0109_7170(hkConstraintInstance_s0109_7170* c);   // 0x01097AE0 through m_owner +8
class hkBreakableConstraintData_s0109_7170;
struct hkBreakableConstraintEvent_s0109_7170
{
    hkConstraintInstance_s0109_7170* m_constraintInstance;       // +0x00
    hkBreakableConstraintData_s0109_7170* m_breakableConstraintData;   // +0x04
    float m_breakingImpulse;                          // +0x08
    bool m_removeConstraint;                          // +0x0c
};
class hkBreakableListener_s0109_7170 { public: virtual void constraintBrokenCallback(const hkBreakableConstraintEvent_s0109_7170& e); };
class hkConstraintData_s0109_7170 : public hkReferencedObject_s0109_0a70
{
public:
    virtual void c2(); virtual int getType() const;
    virtual void getRuntimeInfo(hkBool_s0109_7170 wantRuntime, hkConstraintRuntimeInfo_s0109_7170& infoOut) const;
    virtual void c5(); virtual void c6();
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_7170& in, hkConstraintQueryOut_s0109_7170& out);
    virtual void c8();
    uint32_t m_userData;                  // +0x08
};
class hkBreakableConstraintData_s0109_7170 : public hkConstraintData_s0109_7170
{
public:
    virtual ~hkBreakableConstraintData_s0109_7170();
    virtual void getRuntimeInfo(hkBool_s0109_7170 wantRuntime, hkConstraintRuntimeInfo_s0109_7170& infoOut) const;   // 0x01097D40
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_7170& in, hkConstraintQueryOut_s0109_7170& out);       // 0x01097D90
    hkConstraintData_s0109_7170* m_constraintData;   // +0x0c
    hkUint16 m_childRuntimeSize;          // +0x10
    hkUint16 m_childNumSolverResults;     // +0x12
    void* m_world;                        // +0x14
    float m_solverResultLimit;            // +0x18
    bool m_removeWhenBroken;              // +0x1c
    bool m_revertBackVelocityOnBreak;     // +0x1d
    hkBreakableListener_s0109_7170* m_listener;      // +0x20
};
struct hkBreakableConstraintRuntime_s0109_7170       // 0x34 bytes
{
    bool m_isBroken;                      // +0x00
    float m_linearVelocityA[3];           // +0x04
    float m_linearVelocityB[3];           // +0x10
    float m_angularVelocityA[3];          // +0x1c
    float m_angularVelocityB[3];          // +0x28
};
void hkConstraintUtil_addNopSchema_s0109_7170(const hkConstraintQueryIn_s0109_7170& in, hkConstraintQueryOut_s0109_7170& out, int a, int b);   // 0x010AA080
static __forceinline void hkSetMin4_s0109_7170(hkVector4_s0109_7170& self, const hkVector4_s0109_7170& a, const hkVector4_s0109_7170& b)
{
    self.x = a.x < b.x ? a.x : b.x; self.y = a.y < b.y ? a.y : b.y; self.z = a.z < b.z ? a.z : b.z; self.w = a.w < b.w ? a.w : b.w;
}
static __forceinline void hkSetMax4_s0109_7170(hkVector4_s0109_7170& self, const hkVector4_s0109_7170& a, const hkVector4_s0109_7170& b)
{
    self.x = a.x > b.x ? a.x : b.x; self.y = a.y > b.y ? a.y : b.y; self.z = a.z > b.z ? a.z : b.z; self.w = a.w > b.w ? a.w : b.w;
}
static __forceinline void hkAdd4_s0109_7170(hkVector4_s0109_7170& self, const hkVector4_s0109_7170& a)
{
    self.x += a.x; self.y += a.y; self.z += a.z; self.w += a.w;
}
static __forceinline float hkLength3_s0109_7170(const hkVector4_s0109_7170& v)
{
    float xx = v.x * v.x;
    float yy = v.y * v.y;
    float zz = v.z * v.z;
    return (float)sqrt(xx + yy + zz);
}
// ---- end items of slice s01097170 ----

// @ 0x01097170
hkVelocityAccumulator_s0109_7170* hkFixedRigidMotion_s0109_7170::applyForcesAndBuildAccumulator(const hkStepInfo_s0109_7170&, hkVelocityAccumulator_s0109_7170* acc)
{
    _ReadWriteBarrier();
    acc->m_type = 1;
    _ReadWriteBarrier();
    acc->m_flag0c = 1;
    acc->m_rest[0].x = acc->m_rest[0].y = acc->m_rest[0].z = acc->m_rest[0].w = 0.0f;
    acc->m_linearVelocity.x = acc->m_linearVelocity.y = acc->m_linearVelocity.z = acc->m_linearVelocity.w = 0.0f;
    acc->m_angularVelocity.x = acc->m_angularVelocity.y = acc->m_angularVelocity.z = acc->m_angularVelocity.w = 0.0f;
    acc->m_rest[1].x = acc->m_rest[1].y = acc->m_rest[1].z = acc->m_rest[1].w = 0.0f;
    hkVector4_s0109_7170 zero;
    zero.x = zero.y = zero.z = zero.w = 0.0f;
    for (int i = 2; i < 5; ++i)
    {
        acc->m_rest[i].x = zero.x;
        acc->m_rest[i].y = zero.y;
        acc->m_rest[i].z = zero.z;
        acc->m_rest[i].w = zero.w;
    }
    return acc + 1;
}

// @ 0x010971f0
extern "C" hkVector4 hkVector4_zero;
hkMotion_s0109_60e0* hkFixedRigidMotion_s0109_7170::clone() const
{
    hkFixedRigidMotion_s0109_7170* c = new hkFixedRigidMotion_s0109_7170((*(const hkVector4_s00ae_f610*)&hkVector4_zero), (*(const hkQuaternion_s0109_0a70*)&g_hkTransformIdentity));
    hkString::memCpy(&c->m_solverData, &m_solverData, sizeof(hkFixedRigidMotion_s0109_7170) - sizeof(hkReferencedObject_s0109_0a70));
    if (c->m_savedMotion != 0)
    {
        hkRigidMotion_s0109_0a70*& savedMotion = c->m_savedMotion;
        savedMotion = static_cast<hkRigidMotion_s0109_0a70*>(c->m_savedMotion->clone());
    }
    return c;
}

// @ 0x01097280
void hkFixedRigidMotion_s0109_7170::getPositionAndVelocities(hkRigidMotion_s0109_0a70* out)
{
    out->m_motionState = m_motionState;

    out->m_linearVelocity.w = 0.0f; out->m_linearVelocity.z = 0.0f; out->m_linearVelocity.y = 0.0f; out->m_linearVelocity.x = 0.0f;
    out->m_angularVelocity.w = 0.0f; out->m_angularVelocity.z = 0.0f; out->m_angularVelocity.y = 0.0f; out->m_angularVelocity.x = 0.0f;
}

// @ 0x01097340
void hkConstraintChainInstanceAction_s0109_7170::getEntities(hkArray_s0109_b490<hkEntity_s0109_7170*>& out)
{
    reinterpret_cast<hkArrayRaw_s0109_7170<hkEntity_s0109_7170*>*>(&out)->copyFrom(m_constraintInstance->m_chainedEntities);
}

// @ 0x010973e0
void hkCachingShapePhantom_s0109_7170::setPositionAndLinearCast(const hkVector4_s0109_7170& position, const hkLinearCastInput_s0109_7170& input,
                                                                hkCdPointCollector_s0109_7170& castCollector, hkCdPointCollector_s0109_7170* startCollector)
{
    hkFpu::copy4(m_motionState.m_transform.m_translation, position);

    hkAabb_s0109_7170 aabb;
    float tolerance = m_world->m_collisionInput->m_tolerance * 0.5f;
    m_collidable.m_shape->getAabb(m_motionState.m_transform, tolerance + input.m_startPointTolerance, aabb);

    // grow the box by the cast's path
    hkVector4_s0109_7170 path;
    hkFpu::setSub4(path, input.m_to, position);
    hkVector4_s0109_7170 zero;
    zero.x = zero.y = zero.z = zero.w = 0.0f;
    hkVector4_s0109_7170 pathMin, pathMax;
    hkSetMin4_s0109_7170(pathMin, zero, path);
    hkSetMax4_s0109_7170(pathMax, zero, path);
    hkAdd4_s0109_7170(aabb.m_min, pathMin);
    hkAdd4_s0109_7170(aabb.m_max, pathMax);
    updateBroadPhase(aabb);

    hkLinearCastCollisionInput_s0109_7170 lc;
    const hkProcessCollisionInput_s0109_7170* ci = m_world->m_collisionInput;
    static_cast<hkCollisionInput_s0109_7170&>(lc) = *ci;
    lc.m_config = ci->m_config;
    hkFpu::copy4(lc.m_path, path);
    lc.m_tolerance = input.m_startPointTolerance;
    lc.m_maxExtraPenetration = input.m_maxExtraPenetration;
    lc.m_cachedPathLength = hkLength3_s0109_7170(path);

    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
        m_collisionDetails.m_data[i].m_agent->linearCast(m_collidable, *m_collisionDetails.m_data[i].m_collidable, lc, castCollector, startCollector);
}

// @ 0x01097690
void hkCachingShapePhantom_s0109_7170::getClosestPoints(hkCdPointCollector_s0109_7170& collector)
{
    hkProcessCollisionInput_s0109_7170* ci = m_world->m_collisionInput;
    const hkCollisionInput_s0109_7170 input = *ci;
    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
        m_collisionDetails.m_data[i].m_agent->getClosestPoints(m_collidable, *m_collisionDetails.m_data[i].m_collidable, input, collector);
}

// @ 0x01097700
void hkCachingShapePhantom_s0109_7170::getPenetrations(hkCdBodyPairCollector_s0109_7170& collector)
{
    hkProcessCollisionInput_s0109_7170* ci = m_world->m_collisionInput;
    const hkCollisionInput_s0109_7170 input = *ci;
    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
    {
        m_collisionDetails.m_data[i].m_agent->getPenetrations(m_collidable, *m_collisionDetails.m_data[i].m_collidable, input, collector);
        if (collector.m_earlyOut)
            break;
    }
}

// @ 0x01097780
hkBool_s0109_7170 hkCachingShapePhantom_s0109_7170::isOverlappingCollidableAdded(hkCollidable_s0108_b2f0* c)
{
    for (int i = 0; i < m_collisionDetails.m_size; ++i)
    {
        if (m_collisionDetails.m_data[i].m_collidable == c)
            return true;
    }
    return false;
}

// @ 0x010977d0
void hkCachingShapePhantom_s0109_7170::removeOverlappingCollidable(hkCollidable_s0108_b2f0* c)
{
    if (c->m_shape != 0)
    {
        for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
        {
            if (m_collisionDetails.m_data[i].m_collidable == c)
            {
                fireCollidableRemoved(c, true);
                hkCollisionAgent_s0109_7170* agent = m_collisionDetails.m_data[i].m_agent;
                if (agent != 0)
                    agent->cleanup();
                int last = m_collisionDetails.m_size - 1;
                m_collisionDetails.m_size = last;
                m_collisionDetails.m_data[i] = m_collisionDetails.m_data[last];
                return;
            }
        }
        hkCollidableRemovedEvent_s0109_7170 ev;
        ev.m_collidable = c;
        ev.m_phantom = this;
        ev.m_collidableWasAdded = false;
        for (int j = m_overlapListeners.m_size - 1; j >= 0; --j)
        {
            hkPhantomOverlapListener_s0109_7170* l = m_overlapListeners.m_data[j];
            if (l != 0)
                l->collidableRemovedCallback(ev);
        }
    }
}

// @ 0x01097880
void hkCachingShapePhantom_s0109_7170::updateShapeCollectionFilter()
{
    hkProcessCollisionInput_s0109_7170* ci = m_world->m_collisionInput;
    const hkCollisionInput_s0109_7170 input = *ci;
    for (int i = 0; i < m_collisionDetails.m_size; ++i)
        m_collisionDetails.m_data[i].m_agent->updateShapeCollectionFilter(m_collidable, *m_collisionDetails.m_data[i].m_collidable, input);
}

// @ 0x010978f0
void hkCachingShapePhantom_s0109_7170::addOverlappingCollidable(hkCollidable_s0108_b2f0* c)
{
    if (c->m_shape != 0)
    {
        if (fireCollidableAdded(c) == 0)
        {
            hkCollisionDetail_s0109_7170* slot = &m_collisionDetails.expandOne();

            hkProcessCollisionInput_s0109_7170 input = *m_world->m_collisionInput;    // 0x2c bytes (rep movsd)
            input.m_collisionQualityInfo = &input.m_dispatcher->m_collisionQualityInfo[1];   // dispatcher + 0x1a50
            input.m_createPredictiveAgents = false;

            hkCollisionAgent_s0109_7170* agent = NewAgent_10978f0(input.m_dispatcher, m_collidable, *c, input, 0);
            slot->m_agent = agent;
            slot->m_collidable = c;
        }
    }
}

// @ 0x010979d0
class hkStatisticsCollector_s0108_e080;
class hkAabbPhantom { public: virtual void calcStatistics(hkStatisticsCollector_s0108_e080* c) const; };
__forceinline void hkPhantom_s0108_b2f0::calcContentStatistics(hkStatisticsCollector_s0109_7170* c) const
{ reinterpret_cast<const hkAabbPhantom*>(this)->hkAabbPhantom::calcStatistics(reinterpret_cast<hkStatisticsCollector_s0108_e080*>(c)); }

void hkCachingShapePhantom_s0109_7170::calcStatistics(hkStatisticsCollector_s0109_7170* c) const
{
    c->beginObject("CachngPhantm", 2, this);
    calcContentStatistics(c);
    if (!(m_collisionDetails.m_capacityAndFlags & 0x80000000))
    {
        int capacityBytes = (m_collisionDetails.m_capacityAndFlags & 0x3fffffff) * 8;
        c->addArray("AgentPtr", 8, m_collisionDetails.m_data, m_collisionDetails.m_size * 8, capacityBytes);
    }
    for (int i = 0; i < m_collisionDetails.m_size; ++i)
        c->addReferencedObject("Agent", 8, m_collisionDetails.m_data[i].m_agent);
    c->endObject();
}

// @ 0x01097a60
void finishLoadedObject_hkCachingShapePhantom(void* p)
{
    if (p != 0)
    {
        hkFinishLoadedObjectFlag_s0109_7170 flag; flag.m_finishing = 1;
        new (p) hkCachingShapePhantom_s0109_7170(flag);
    }
}

// @ 0x01097ab0
hkCachingShapePhantom_s0109_7170::~hkCachingShapePhantom_s0109_7170()
{
    for (int i = m_collisionDetails.m_size - 1; i >= 0; --i)
    {
        hkCollisionDetail_s0109_7170* detail = &m_collisionDetails.m_data[i];
        detail->m_agent->cleanup();
    }
    m_collisionDetails.m_size = 0;
}

// @ 0x01097b20
hkPhantom_s0108_b2f0* hkCachingShapePhantom_s0109_7170::clone() const
{
    hkCachingShapePhantom_s0109_7170* c = new hkCachingShapePhantom_s0109_7170(m_collidable.m_shape, m_motionState, m_collidable.m_collisionFilterInfo);
    reinterpret_cast<hkArrayRaw_s0109_7170<hkPhantomOverlapListener_s0109_7170*>*>(&c->m_overlapListeners)->copyFrom(
        *reinterpret_cast<const hkArrayRaw_s0109_7170<hkPhantomOverlapListener_s0109_7170*>*>(&m_overlapListeners));
    reinterpret_cast<hkArrayRaw_s0109_7170<hkPhantomListener_s0109_7170*>*>(&c->m_phantomListeners)->copyFrom(
        *reinterpret_cast<const hkArrayRaw_s0109_7170<hkPhantomListener_s0109_7170*>*>(&m_phantomListeners));
    c->copyProperties(this);
    return c;
}

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0108db40_s01097c90 { void FUN_0108db40(); };
struct il2c_m1_01097c90 {
    __forceinline void f_s01097c90(int t1002) {
        int t1004;
        int t1005;
        int t1006;
        int t1011;
        int t1012;
        int t1013;
        int t3;
        t1004 = (int)(*(int*)((char*)this));
        t3 = (int)(t1004 & (int)(-2147483648));
        if (t3 == (int)0) {
            t1005 = (int)((int)(*(int*)g_016e4174));
            t1006 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1005));
            t1011 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1012 = (int)(t1011 * (int)8);
            t1013 = (int)(t1006);
            ((hkThreadMemory*)(t1013))->deallocateChunk((void *)(((int)(*(int*)((char*)(t1002) + 288)))), (int)t1012, 20);
        }
    }
};
// @ 0x01097c90
void hkCachingShapePhantom_s0109_7170::deallocateInternalArrays()
{
    if (*(int*)((char*)this + 292) == 0) {
        ((il2c_m1_01097c90*)((int)((int)this + 296)))->f_s01097c90((int)this);
        *(int*)((char*)this + 288) = 0;
        *(int*)((char*)this + 292) = 0;
        *(int*)((char*)this + 296) = ((((int)(*(int*)((char*)this + 296))) & (-1073741824)) | (-2147483648));
    }
    ((C_0108db40_s01097c90*)this)->FUN_0108db40();
}

// @ 0x01097d40
void hkBreakableConstraintData_s0109_7170::getRuntimeInfo(hkBool_s0109_7170, hkConstraintRuntimeInfo_s0109_7170& infoOut) const
{
    infoOut.m_numSolverResults = m_childNumSolverResults;
    infoOut.m_sizeOfExternalRuntime = m_childRuntimeSize + (int)sizeof(hkBreakableConstraintRuntime_s0109_7170);
}

// @ 0x01097d90
void hkBreakableConstraintData_s0109_7170::buildJacobian(const hkConstraintQueryIn_s0109_7170& in, hkConstraintQueryOut_s0109_7170& out)
{
    int numResults = m_childNumSolverResults;
    char* runtimeBase = (char*)in.m_constraintRuntime;
    hkBreakableConstraintRuntime_s0109_7170* rt = (hkBreakableConstraintRuntime_s0109_7170*)(runtimeBase + m_childRuntimeSize);
    float* results = (float*)runtimeBase;

    bool tail = true;
    if (!rt->m_isBroken)
    {
        hkX87Real_s0109_7170 sum = 0.0;
        for (int i = 0; i < numResults; ++i)
        {
            hkX87Real_s0109_7170 x = results[i * 2];
            sum = sum + x * x;
        }
        float sumF = (float)sum;
        hkX87Real_s0109_7170 limitSq = (hkX87Real_s0109_7170)m_solverResultLimit * m_solverResultLimit;
        if (sum > limitSq)
        {
            rt->m_isBroken = true;
            if (m_listener != 0)
            {
                hkBreakableConstraintEvent_s0109_7170 ev;
                ev.m_constraintInstance = in.m_constraintInstance;
                ev.m_breakableConstraintData = this;
                ev.m_breakingImpulse = (float)hkX87Sqrt_s0109_7170(sum);
                ev.m_removeConstraint = m_removeWhenBroken;
                m_listener->constraintBrokenCallback(ev);
                sum = sumF;
            }
            if (m_revertBackVelocityOnBreak)
            {
                hkX87Real_s0109_7170 f = (hkX87Real_s0109_7170)m_solverResultLimit / hkX87Sqrt_s0109_7170(sum);
                hkX87Real_s0109_7170 g = 1.0 - f;
                float gF = (float)g;
                hkVelocityAccumulator_s0109_7170* a = in.m_bodyA;
                hkVelocityAccumulator_s0109_7170* b = in.m_bodyB;
                const float* sLinA = rt->m_linearVelocityA;
                const float* sLinB = rt->m_linearVelocityB;
                const float* sAngA = rt->m_angularVelocityA;
                const float* sAngB = rt->m_angularVelocityB;
                a->m_linearVelocity.x = (float)((hkX87Real_s0109_7170)sLinA[0] * g + f * a->m_linearVelocity.x);
                a->m_linearVelocity.y = (float)((hkX87Real_s0109_7170)sLinA[1] * g + f * a->m_linearVelocity.y);
                a->m_linearVelocity.z = (float)((hkX87Real_s0109_7170)sLinA[2] * g + f * a->m_linearVelocity.z);
                a->m_linearVelocity.w = (float)(f * a->m_linearVelocity.w + g * 0.0f);
                b->m_linearVelocity.x = (float)((hkX87Real_s0109_7170)sLinB[0] * g + f * b->m_linearVelocity.x);
                b->m_linearVelocity.y = (float)((hkX87Real_s0109_7170)sLinB[1] * g + f * b->m_linearVelocity.y);
                b->m_linearVelocity.z = (float)((hkX87Real_s0109_7170)sLinB[2] * g + f * b->m_linearVelocity.z);
                b->m_linearVelocity.w = (float)(f * b->m_linearVelocity.w + g * 0.0f);
                a->m_angularVelocity.x = (float)(g * (hkX87Real_s0109_7170)sAngA[0] + f * a->m_angularVelocity.x);
                a->m_angularVelocity.y = (float)((hkX87Real_s0109_7170)sAngA[1] * g + f * a->m_angularVelocity.y);
                a->m_angularVelocity.z = (float)((hkX87Real_s0109_7170)sAngA[2] * g + f * a->m_angularVelocity.z);
                a->m_angularVelocity.w = (float)(f * a->m_angularVelocity.w + g * 0.0f);
                b->m_angularVelocity.x = (float)(g * (hkX87Real_s0109_7170)sAngB[0] + f * b->m_angularVelocity.x);
                b->m_angularVelocity.y = (float)((hkX87Real_s0109_7170)sAngB[1] * gF + f * b->m_angularVelocity.y);
                b->m_angularVelocity.z = (float)((hkX87Real_s0109_7170)sAngB[2] * gF + f * b->m_angularVelocity.z);
                b->m_angularVelocity.w = (float)(f * b->m_angularVelocity.w + (hkX87Real_s0109_7170)gF * 0.0f);
            }
        }
        if (!rt->m_isBroken)
        {
            memcpy(rt->m_linearVelocityA, &in.m_bodyA->m_linearVelocity, 3 * sizeof(float));
            memcpy(rt->m_linearVelocityB, &in.m_bodyB->m_linearVelocity, 3 * sizeof(float));
            memcpy(rt->m_angularVelocityA, &in.m_bodyA->m_angularVelocity, 3 * sizeof(float));
            memcpy(rt->m_angularVelocityB, &in.m_bodyB->m_angularVelocity, 3 * sizeof(float));
            m_constraintData->buildJacobian(in, out);
            tail = false;
        }
    }
    if (tail)
    {
        hkConstraintUtil_addNopSchema_s0109_7170(in, out, 0, 8);
        if (m_removeWhenBroken)
            hkConstraintInstance_removeConstraintImmediately_s0109_7170(in.m_constraintInstance);
    }
    for (int i = 0; i < numResults; ++i)
        results[i * 2] = 0.0f;
}

// ---- support for hkBoxMotion::setMass (0x01098120) --------------------------------------------
class hkBoxMotion_s0109_8120 {
public:
    virtual void slot00() {}
    virtual void slot01() {}
    virtual void slot02() {}
    virtual void slot03() {}
    virtual void slot04() {}
    virtual void slot05() {}
    virtual void slot06() {}
    virtual void slot07() {}
    virtual void slot08() {}
    virtual void setMass(float m);       // slot 9
    virtual void setMassInv(float m);    // slot 10
    float m_massInv;                     // +0xc0 in the real class; unused here
};
// ---- end support for setMass ------------------------------------------------------------------

// @ 0x01098120
void hkBoxMotion_s0109_8120::setMass(float m)
{
    setMassInv(1.0f / m);
}

struct hkMatrix3_s0109_8190 { struct { float x, y, z, w; } m_col[3]; };
class hkBoxMotion_s0109_8190 {
public:
    char m_pad[0xf0];
    struct { float x, y, z, w; } m_inertiaAndMassInv;
    void getInertiaLocal(hkMatrix3_s0109_8190& out) const;
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x01098190
void hkBoxMotion_s0109_8190::getInertiaLocal(hkMatrix3_s0109_8190& out) const
{
    __declspec(align(16)) int il2c_al = 0;
    struct { float f; } v_l8;
    float t1 = (float)(1.0f / *(float*)((char*)this + 240));
    float t2 = (float)(1.0f / *(float*)((char*)this + 244));
    float t3 = (float)(1.0f / *(float*)((char*)this + 248));
    int t1004 = 0;
    *(int*)((char*)((int)((int)&out))) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 4) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 8) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 12) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 16) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 20) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 24) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 28) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 32) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 36) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 40) = (int)t1004;
    *(int*)((char*)((int)((int)&out)) + 44) = (int)t1004;
    v_l8.f = t3;
    *(float*)((char*)((int)((int)&out))) = t1;
    _ReadWriteBarrier();
    *(float*)((char*)((int)((int)&out)) + 20) = t2;
    *(int*)((char*)((int)((int)&out)) + 40) = (int)((*(int*)&v_l8.f));
}

// ---- support for hkBoxMotion ctor (0x01098140) -------------------------------------------------
class hkRigidMotion_s0109_8140
{
public:
    virtual void vslot0();                  // +0x00 (vptr)
    hkRigidMotion_s0109_8140(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation);   // 0x01088500
    char m_pad[0xb4];                       // +0x04..+0xb7 (keeps the reflected offsets)
    float m_particleMinInertiaDiagInv;      // +0xc4
    char m_pad2[0x24];                      // +0xc8..+0xef
    hkVector4 m_inertiaAndMassInv;          // +0xf0
};
class __declspec(novtable) hkBoxMotion_s0109_8140 : public hkRigidMotion_s0109_8140
{
public:
    hkBoxMotion_s0109_8140(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation);
};
extern "C" char g_014a18b8[];

// @ 0x01098140
hkBoxMotion_s0109_8140::hkBoxMotion_s0109_8140(const hkVector4_s00ae_f610& position, const hkQuaternion_s0109_0a70& rotation)
    : hkRigidMotion_s0109_8140(position, rotation)
{
    int self = (int)this;
    int one = 1065353216;
    *(int*)(char*)self = (int)g_014a18b8;   // the vtable, stored by hand: retail writes it before the fields
    char* inertia = (char*)self + 240;
    *(int*)inertia = one;
    *(int*)((char*)self + 244) = one;
    *(int*)((char*)self + 248) = one;
    *(int*)((char*)self + 252) = one;
    *(int*)((char*)self + 196) = -1082130432;    // -1.0f
}

// @ 0x010992e0
extern "C" void __stdcall FUN_010992e0(char hasContacts, hkUint32* out)
{
    if (hasContacts) {
        out[1] = 3;
        out[0] = 0x18;
        return;
    }
    out[1] = 0;
    out[0] = 0;
}

// @ 0x010995d0
void hkDiscreteSimulation::processAgentCollideDiscrete(void* entry, const void* input, void* output)
{
    hkAgentNnEntry_s0109_8e50* agentEntry = (hkAgentNnEntry_s0109_8e50*)entry;
    hkProcessCollisionInput_s0109_8e50* collisionInput = (hkProcessCollisionInput_s0109_8e50*)input;
    hkProcessCollisionOutput* collisionOutput = (hkProcessCollisionOutput*)output;

    collisionOutput->m_earlyOutDistanceOrMax = 0x7f7fffee;
    collisionOutput->m_contactPointCount = 0;
    collisionOutput->m_contactMgr = collisionOutput->m_scratch;

    hkUint8* dispatcher = (hkUint8*)collisionInput->m_dispatcher;
    collisionInput->m_dispatcherData = dispatcher + 0x1a50;
    collisionInput->m_qualityType = dispatcher[agentEntry->m_agentType * 0x3c + 0x1a24];

    _hkAgentNnMachine_processAgent(entry, input, output);

    hkMemory* memory = hkMemory::s_instance;
    if (hkMemoryAvailable_010995d0(memory) == 0)
        memory->m_outOfMemory = 1;

    if (hkMemory::s_instance->m_outOfMemory != 1 && collisionOutput->m_contactMgr != collisionOutput->m_scratch) {
        ((hkAgentNnProcessor_010995d0*)agentEntry->m_agentVtable)->process(agentEntry->m_agentA, agentEntry->m_agentB, input, output);
    }
}

// ---- support for hkAsynchronousSimulation::recoverFromStepFailure (0x0109be00) -------------------
extern float g_hkRealZero;                           // 0x01485378
extern float g_hkRealOne;                            // 0x01485720

class hkAsynchronousSimulation
{
public:
    virtual void v0();
    virtual void v1();
    virtual int executeStep(hkWorld* world, int mode, void* arg);          // slot 2 (+0x8)
    virtual int recoverFromStepFailure(hkWorld* world, int result);        // 0x0109be00
    virtual int stepDeltaTime(hkWorld* world, float deltaTime, float maxDeltaTime);   // 0x0109bed0 
    int m_refCounts;                                  // +0x4
    union {
        void* m_arg8;                                 // +0x8   payload handed to executeStep
        float m_maxDeltaTime;                         // +0x8   in stepDeltaTime
    };
    unsigned char m_processToPsi;                     // +0xc   snap the clock to a PSI step that is very close
};

struct hkTime_s0109be00
{
    float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
    hkTime_s0109be00(float start, float end)
    {
        m_startTime = start;
        m_endTime = end;
        m_deltaTime = end - start;
        m_invDeltaTime = (m_deltaTime == g_hkRealZero) ? 0.0f : g_hkRealOne / m_deltaTime;
    }
};

// stepCollide is hkDiscreteSimulation_s0109a200::stepCollide (0x0109a200)

static inline void stepCollide_s0109be00(hkAsynchronousSimulation* self, hkWorld_s00ae_f610* world, const void* time)
{
    // retail calls it with the simulation in ecx
    struct Probe {};
    typedef void (Probe::*Member)(hkWorld_s00ae_f610*, const void*);
    union { void (hkDiscreteSimulation_s0109a200::*f)(hkWorld_s00ae_f610*, const hkStepInfo_s0109a200&); Member m; } u;
    u.f = &hkDiscreteSimulation_s0109a200::stepCollide;
    (((Probe*)self)->*u.m)(world, time);
}

// ---- support for hkDiscreteSimulation / hkAsynchronousSimulation stepping -----------------------
// The solver at hkWorld +0x5c: integrates the world.
struct hkWorldSolver_s0109bed0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void step(hkWorld* world, const hkTime_s0109be00* time);                     // +0xc
};
// The thread memory's stack block (+0x20), read through a reference as retail does.
struct hkThreadStack_s0109bed0 { char* m_current; void* m_prev; char* m_base; char* m_end; };
// The simulation as recoverFromStepFailure sees it: stepDeltaTime at vtable +0x8, the frame step at +0x8.
struct hkSimulationView_s0109a8d0 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int stepDeltaTime(hkWorld* world, float frameDeltaTime, float physicsDeltaTime);
    int m_refCounts;
    float m_frameDelta;
};
#define HK_TIMER_CMD_S0109BED0(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_command = (name); \
        READ_CPU_TICKS32(c_->m_time0) \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)

// @ 0x0109be00
int hkAsynchronousSimulation::recoverFromStepFailure(hkWorld* world, int result)
{
    hkWorld_s00ae_f610* w = (hkWorld_s00ae_f610*)world;
    if (result == 1)
        return executeStep(world, 0, m_arg8);

    hkTime_s0109be00 time(w->m_timeOfLastPsi, w->m_timeOfNextPsi);

    w->updateCollisionFilterOnWorld(hkUpdateWorldMode_0, (hkUpdateCollectionFilterMode_s0108_69e0)1);
    if (hkMemory::s_instance->m_outOfMemory == 1)
        return 2;
    stepCollide_s0109be00(this, w, &time);
    if (hkMemory::s_instance->m_outOfMemory == 1)
        return 2;
    return executeStep(world, 0, m_arg8);
}

// @ 0x0109a8d0
unsigned int hkDiscreteSimulation::stepDeltaTime(hkWorld* world, float frameDeltaTime, float physicsDeltaTime)
{
    (void)frameDeltaTime;
    hkWorld_s00ae_f610* w = (hkWorld_s00ae_f610*)world;

    HK_TIMER_CMD_S0109BED0("TtSimulate");

    ((hkSimulationView_s0109a8d0*)this)->m_frameDelta = physicsDeltaTime;

    int maxIsland = ((const hkWorld_s00ae_f610*)world)->calcMaxIslandSizeEstimate();

    hkThreadMemory* threadMemory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
    const hkThreadStack_s0109bed0& stack = *(const hkThreadStack_s0109bed0*)&threadMemory->mStackBase;
    if (maxIsland > (int)(stack.m_end - stack.m_current) - 0x10) {
        int total = hkMemory::s_instance->m_peakUsed + hkMemory::s_instance->m_used;
        int available = (hkMemory::s_instance->m_capacity <= total)
                    ? 0 : (hkMemory::s_instance->m_capacity - total);
        if (maxIsland > available) {
            hkMemory::s_instance->m_outOfMemory = 1;
            HK_TIMER_CMD_S0109BED0(hkTimerEndTag);
            return 1;
        }
    }

    float endTime = w->m_timeOfNextPsi + physicsDeltaTime;
    w->m_timeOfLastPsi = w->m_timeOfNextPsi;
    w->m_timeOfNextPsi = endTime;
    w->m_timeOfNextFrame = endTime;

    hkTime_s0109be00 info(w->m_timeOfLastPsi, endTime);
    (void)info;

    w->m_solver->step(world, &info);

    HK_TIMER_CMD_S0109BED0("TtIntegrate");
    this->hkDiscreteSimulation::stepIntegrate((hkWorld_s0109_8e50*)world, *(const hkStepInfo_s0109_8e50*)&info);
    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);

    w->m_currentTime = w->m_timeOfNextFrame;

    HK_TIMER_CMD_S0109BED0("TtCollide");
    stepCollide_s0109be00((hkAsynchronousSimulation*)this, w, &info);
    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);

    if (hkMemory::s_instance->m_outOfMemory == 1) {
        HK_TIMER_CMD_S0109BED0(hkTimerEndTag);
        return 2;
    }

    HK_TIMER_CMD_S0109BED0("TtPostSimulateCb");
    hkWorldCallbackUtil::firePostSimulationCallback((hkWorld_s00ae_f610*)world, *(const hkStepInfo_s010f43c0*)&info);
    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);

    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);
    return 0;
}

// @ 0x0109aca0
unsigned int hkDiscreteSimulation::recoverFromStepFailure(hkWorld* world, int failure)
{
    if (failure == 1)
        {
        hkSimulationView_s0109a8d0* self = (hkSimulationView_s0109a8d0*)this;
        return self->stepDeltaTime(world, 0, self->m_frameDelta);
    }

    hkWorld_s00ae_f610* w = (hkWorld_s00ae_f610*)world;
    float end   = w->m_timeOfNextPsi;
    float start = w->m_timeOfLastPsi;
    hkTime_s0109be00 info(start, end);
    (void)info;

    ((hkWorld_s00ae_f610*)world)->updateCollisionFilterOnWorld(hkUpdateWorldMode_0, (hkUpdateCollectionFilterMode_s0108_69e0)1);

    if (hkMemory::s_instance->m_outOfMemory == 1)
        return 2;

    stepCollide_s0109be00((hkAsynchronousSimulation*)this, w, &info);

    if (hkMemory::s_instance->m_outOfMemory == 1)
        return 2;

    HK_TIMER_CMD_S0109BED0("TtPostSimulateCb");
    hkWorldCallbackUtil::firePostSimulationCallback((hkWorld_s00ae_f610*)world, *(const hkStepInfo_s010f43c0*)&info);
    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);

    return 0;
}

// @ 0x0109bed0
int hkAsynchronousSimulation::stepDeltaTime(hkWorld* world, float deltaTime, float maxDeltaTime)
{
    hkWorld_s00ae_f610* w = (hkWorld_s00ae_f610*)world;
    HK_TIMER_CMD_S0109BED0("TtSimulate");

    m_maxDeltaTime = maxDeltaTime;
    float newTime = deltaTime + w->m_timeOfNextFrame;
    w->m_timeOfNextFrame = newTime;
    if (w->m_timeOfNextPsi < newTime)
    {
        do
        {
            if (m_processToPsi != 0 &&
                fabsf(w->m_timeOfNextFrame - w->m_timeOfNextPsi) < maxDeltaTime * 0.01f &&
                deltaTime / maxDeltaTime > 0.1f)
            {
                w->m_timeOfNextFrame = w->m_timeOfNextPsi;
            }

            int estimate = ((const ::hkWorld_s00ae_f610*)w)->calcMaxIslandSizeEstimate();
            hkThreadMemory* threadMemory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            const hkThreadStack_s0109bed0& stack = *(const hkThreadStack_s0109bed0*)&threadMemory->mStackBase;
            if (estimate > (int)(stack.m_end - stack.m_current) - 0x10)
            {
                int total = hkMemory::s_instance->m_peakUsed + hkMemory::s_instance->m_used;
                int available = (hkMemory::s_instance->m_capacity <= total)
                              ? 0 : hkMemory::s_instance->m_capacity - total;
                if (estimate > available)
                {
                    hkMemory::s_instance->m_outOfMemory = 1;
                    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);
                    return 1;
                }
            }

            w->m_timeOfLastPsi = w->m_timeOfNextPsi;
            w->m_timeOfNextPsi = maxDeltaTime + w->m_timeOfNextPsi;

            const hkTime_s0109be00& time = hkTime_s0109be00(w->m_timeOfLastPsi, w->m_timeOfNextPsi);

            w->m_solver->step(world, &time);
            w->m_currentTime = w->m_timeOfLastPsi;
            ((hkDiscreteSimulation*)this)->hkDiscreteSimulation::stepIntegrate(
                (hkWorld_s0109_8e50*)world, *(const hkStepInfo_s0109_8e50*)&time);
            stepCollide_s0109be00(this, w, &time);

            if (hkMemory::s_instance->m_outOfMemory == 1)
            {
                HK_TIMER_CMD_S0109BED0(hkTimerEndTag);
                return 2;
            }
        } while (w->m_timeOfNextPsi < w->m_timeOfNextFrame);
    }

    w->m_currentTime = w->m_timeOfNextFrame;
    HK_TIMER_CMD_S0109BED0("TtPostSimulateCb");
    {
        hkStepInfo_s0109_8e50 stepInfo(w->m_timeOfNextFrame - deltaTime, w->m_timeOfNextFrame);
        hkWorldCallbackUtil::firePostSimulationCallback(w, *(const hkStepInfo_s010f43c0*)&stepInfo);
    }
    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);
    HK_TIMER_CMD_S0109BED0(hkTimerEndTag);
    return 0;
}

struct il2c_s12_s0109c3b0 { int d[3]; };
struct il2c_s16_s0109c3b0 { int d[4]; };
// @ 0x0109c3b0
int FUN_0109c3b0(int* a, int* b)
{
    int t1006, t1007, t1008, t1009, t1010, t1017, t1018, t1019, t1020, t1021, t1022, t1030, t1031, t1032, t1033, t1034, t1040, t1042, t1043, t1044, t1045, t1052, t1058;
    int t1001 = (int)a;
    switch ((unsigned int)(*(int*)t1001)) {
      case 2:
      case 4:
      case 5:
      case 6:
        t1052 = (int)b;
        memcpy((void*)t1052, (const void*)(t1001), 128);
        t1058 = 0;
        return t1058;
      case 0:
        t1007 = (int)b;
        *(il2c_s12_s0109c3b0*)t1007 = *(il2c_s12_s0109c3b0*)t1001;
        t1010 = *(int*)((char*)t1001 + 8);
        if (t1010 > 1) {
            *(unsigned short*)((char*)t1001 + 4) += 1;
            *(int*)((char*)t1001 + 8) = (t1010 - 1);
            *(int*)((char*)b + 8) = 1;
            return 1;
          case 7:
            t1018 = (int)b;
            *(il2c_s16_s0109c3b0*)t1018 = *(il2c_s16_s0109c3b0*)t1001;
            t1022 = *(int*)((char*)t1001 + 12);
            if (t1022 > 4) {
                *(int*)((char*)t1001 + 12) = (t1022 + (-4));
                *(int*)((char*)t1001 + 8) += 4;
                *(int*)((char*)b + 12) = 4;
                return 1;
              case 1:
                t1031 = (int)b;
                *(il2c_s16_s0109c3b0*)t1031 = *(il2c_s16_s0109c3b0*)t1001;
                if (*(unsigned short*)((char*)t1001 + 14) > 128) {
                    *(int*)((char*)*(int*)((char*)t1001 + 8) + 24) += 1;
                    *(unsigned short*)((char*)t1001 + 14) += 65408;
                    *(unsigned short*)((char*)t1001 + 12) += 128;
                    *(unsigned short*)((char*)b + 14) = (unsigned short)(128);
                    return 1;
                  case 3:
                    t1040 = (int)b;
                    *(il2c_s12_s0109c3b0*)t1040 = *(il2c_s12_s0109c3b0*)t1001;
                    t1045 = *(int*)((char*)t1001 + 8);
                    if (*(int*)t1045 != 0) {
                        *(int*)((char*)*(int*)((char*)t1045 + 4) + 24) += 1;
                        *(int*)((char*)t1001 + 8) = *(int*)*(int*)((char*)t1001 + 8);
                        return 1;
                      default:
                        t1052 = (int)b;
                        memcpy((void*)t1052, (const void*)(t1001), 128);
                    }
                }
            }
        }
        t1058 = 0;
        return t1058;
    }
}

// marks the engine memory as exhausted when nothing is left below its limit
static __forceinline bool hkMemoryExhausted_0109c5e0()
{
    hkMemory* const mem = hkMemory::s_instance;
    const int used = mem->m_used + mem->m_peakUsed;
    volatile int available;            // retail stores the amount left and never reads it back
    if (mem->m_capacity <= used || (available = mem->m_capacity - used) == 0)
        mem->m_outOfMemory = 1;
    return hkMemory::s_instance->m_outOfMemory == 1;
}

// ---- support for FUN_0109c4f0 (step-record expansion) -------------------------------------------
struct StepIn_s0109_c4f0 { int mType; uint16_t mIndex; uint16_t mPad06; int* mpEntry; };
struct StepEntry_s0109_c4f0 { int mField00, mField04, mField08, mField0C, mField10, mField14, mField18, mField1C; };
struct StepPool_s0109_c4f0 { uint8_t mPad00[0x38]; StepEntry_s0109_c4f0** mpTable; };
struct StepNode_s0109_c4f0 {
    int mType; uint16_t mIndex; uint16_t mPad06;
    int mField08, mField0C, mField10, mField14, mField18, mField1C, mField20, mField24;
    StepNode_s0109_c4f0(int type) : mType(type) {}
};
struct StepHeader_s0109_c4f0 { int mType; int mField04; StepNode_s0109_c4f0 mNode; };
// @ 0x0109c4f0
int FUN_0109c4f0(StepIn_s0109_c4f0* a, StepHeader_s0109_c4f0* b, StepPool_s0109_c4f0** pool) {
    switch (a->mType) {
    case 1:
    case 2: {
        StepEntry_s0109_c4f0* entry = (StepEntry_s0109_c4f0*)a->mpEntry;
        if (--entry->mField18 != 0)
            return 1;
        b->mField04 = 0;
        b->mType = 1;
        StepNode_s0109_c4f0* node = new (&b->mNode) StepNode_s0109_c4f0(3);
        node->mIndex = a->mIndex;
        node->mField08 = entry->mField1C;
        entry->mField18 = 1;
        return 0;
    }
    case 3: {
        StepEntry_s0109_c4f0* entry = (StepEntry_s0109_c4f0*)((int*)a->mpEntry)[1];
        if (--entry->mField18 != 0)
            return 1;
        b->mField04 = 0;
        b->mType = 2;
        StepNode_s0109_c4f0* node = new (&b->mNode) StepNode_s0109_c4f0(4);
        node->mIndex = a->mIndex;
        node->mField08 = entry->mField00;
        node->mField10 = entry->mField08 - node->mField08;
        node->mField14 = entry->mField0C - node->mField08;
        node->mField18 = entry->mField10 - node->mField08;
        node->mField1C = entry->mField14 - node->mField08;
        node->mField0C = entry->mField04;
        node->mField24 = (int)entry;
        node->mField20 = (*pool)->mpTable[a->mIndex]->mField18;
        return 0;
    }
    }
    return 1;
}

// @ 0x0109c5e0
void FUN_0109c5e0(void* job, void* cmd, void* ctx, void* sim)
{
    char* j = (char*)job;
    char* c = (char*)cmd;
    char* x = (char*)ctx;

    void* const bodyA = *(void**)(j + 0x14);
    void* const bodyB = *(void**)(j + 0x18);

    AgentClass* cls = &((AgentClass*)(*(char**)c + 0x1a14))[*(signed char*)(j + 8)];
    *(AgentClass**)(c + 0x28) = cls;
    *(uint8_t*)(c + 0x0c) = cls->mField10;

    *(char**)x = x + 0x30;
    *(uint32_t*)(x + 0x3034) = 0x7f7fffee;
    *(uint32_t*)(x + 0x3040) = 0;

    FUN_010fc180(job, cmd, ctx);

    if (hkMemoryExhausted_0109c5e0())
        return;

    if (*(void**)x != x + 0x30) {
        AgentListOwner* owner = *(AgentListOwner**)(j + 0x10);
        owner->v05(bodyA, bodyB, cmd, ctx);
    }

    if (*(float*)(x + 0x3034) < g_14a1f98) {
        CritSec* const lock = (CritSec*)((char*)sim + 0x180);
        lock->enter();
        ((hkContinuousSimulation*)sim)->addToiEvent((hkProcessCollisionInput*)ctx, (hkAgentNnEntry*)job);
        ((int*)lock)[6] = -1;
        ((int*)lock)[7] = -1;
        LeaveCriticalSection(lock);
    }
}

// the pair of broad phase handles and the array that delays them
struct hkHandlePair_0109c890
{
    int m_a;
    int m_b;
};
struct hkHandlePairArray_0109c890
{
    hkHandlePair_0109c890* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void pushBack(const hkHandlePair_0109c890& pair)
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(this, 8);
        m_data[m_size] = pair;
        m_size++;
    }
};

// the dispatcher's agent tables
struct hkDispatcherTables_0109c7d0
{
    char pad0000[0x19d4];
    char m_quality[8][8];                  // +0x19d4  [layer of A][layer of B]
    char pad1a14[0x1a24 - 0x1a14];
    struct { char m_type; char pad[0x3b]; } m_agents[1];   // +0x1a24
};

// @ 0x0109c7d0
void MtEntityEntityBroadPhaseListener::addCollisionPair(int* pair)
{
    char* const handleA = (char*)(pair[0] + *(char*)(pair[0] + 5));
    char* const handleB = (char*)(pair[1] + *(char*)(pair[1] + 5));
    char* const bodyA = handleA + *(int*)(handleA + 0x10);
    char* const bodyB = handleB + *(int*)(handleB + 0x10);
    char* const world = *(char**)((char*)this + 8);
    if (world[0x54] && !bodyA[0x99] && !bodyB[0x99] && *(int*)(bodyA + 0x5c) != *(int*)(bodyB + 0x5c)) {
        hkHandlePairArray_0109c890& added = *(hkHandlePairArray_0109c890*)(world + 0x58);
        added.pushBack(*(const hkHandlePair_0109c890*)pair);
        return;
    }
    // no pair to delay: classify the two collidables by their layers and add an agent
    char* const input = *(char**)(*(char**)(world + 0x2c) + 0x78);
    const hkDispatcherTables_0109c7d0* const tables = *(const hkDispatcherTables_0109c7d0**)input;
    const char quality = tables->m_quality[*(unsigned short*)(handleA + 0x1a)][*(unsigned short*)(handleB + 0x1a)];
    if (quality) {
        input[0xc] = tables->m_agents[quality].m_type;
        hkWorldAgentUtil::addAgent((hkLinkedCollidable*)handleA, (hkLinkedCollidable*)handleB, *(const hkProcessCollisionInput*)input);
    }
}

// @ 0x0109c890
void MtEntityEntityBroadPhaseListener::removeCollisionPair(int* pair)
{
    char* const handleA = (char*)(pair[0] + *(char*)(pair[0] + 5));
    char* const handleB = (char*)(pair[1] + *(char*)(pair[1] + 5));
    char* const bodyA = handleA + *(int*)(handleA + 0x10);
    char* const bodyB = handleB + *(int*)(handleB + 0x10);
    char* const world = *(char**)((char*)this + 8);
    if (world[0x54] && !bodyA[0x99] && !bodyB[0x99] && *(int*)(bodyA + 0x5c) != *(int*)(bodyB + 0x5c)) {
        hkHandlePairArray_0109c890& delayed = *(hkHandlePairArray_0109c890*)(world + 0x88);
        delayed.pushBack(*(const hkHandlePair_0109c890*)pair);
        return;
    }
    hkAgentNnEntry* entry = (hkAgentNnEntry*)hkPairTableFindPeer(handleA, handleB);
    if (entry)
        hkWorldAgentUtil::removeAgent(entry);
}

// @ 0x0109e730
void hkEntityFireEntityRemoved(hkEntity_s0109_e730* entity)
{
    int i = entity->m_entityListeners.m_size - 1;
    while (i >= 0)
    {
        hkEntityListener_s0109_e730* listener = entity->m_entityListeners.m_data[i];
        if (listener)
            listener->entityRemovedCallback(entity);
        --i;
    }
}

// @ 0x0109e760
void hkEntityFireEntityActivated(hkEntity_s0109_e730* entity)
{
    int i = entity->m_entityListeners.m_size - 1;
    while (i >= 0)
    {
        hkEntityListener_s0109_e730* listener = entity->m_entityListeners.m_data[i];
        if (listener)
            listener->entityActivatedCallback(entity);
        --i;
    }
}

// @ 0x0109e790
void hkEntityFireEntityDeactivated(hkEntity_s0109_e730* entity)
{
    int i = entity->m_entityListeners.m_size - 1;
    while (i >= 0)
    {
        hkEntityListener_s0109_e730* listener = entity->m_entityListeners.m_data[i];
        if (listener)
            listener->entityDeactivatedCallback(entity);
        --i;
    }
}

struct hkContactPointAddedEvent_s0109e7c0 { void* m_bodyA; void* m_bodyB; int m_type; void* m_callbackFiredFrom; /* +0xc */ };

// @ 0x0109e7c0
void hkEntityFireCollisionAdded(hkEntity_s0109_e730* entity, void* event)
{
    ((hkContactPointAddedEvent_s0109e7c0*)event)->m_callbackFiredFrom = entity;

    int i = entity->m_collisionListeners.m_size - 1;
    while (i >= 0)
    {
        hkCollisionListener_s0109_e850* listener = entity->m_collisionListeners.m_data[i];
        if (listener)
            listener->collisionAddedCallback(event);
        --i;
    }

    for (int k = entity->m_collisionListeners.m_size - 1; k >= 0; --k)
    {
        if (entity->m_collisionListeners.m_data[k] == 0)
        {
            int newSize = entity->m_collisionListeners.m_size - 1;
            entity->m_collisionListeners.m_size = newSize;
            int j = k;
            if (j < entity->m_collisionListeners.m_size)
            {
                do
                {
                    entity->m_collisionListeners.m_data[j] = entity->m_collisionListeners.m_data[j + 1];
                    ++j;
                } while (j < entity->m_collisionListeners.m_size);
            }
        }
    }
}

// @ 0x0109e850
void hkEntityFireCollisionConfirmed(hkEntity_s0109_e730* entity, void* event)
{
    ((hkContactPointConfirmedEvent_s0109_e850*)event)->m_callbackFiredFrom = entity;

    int i = entity->m_collisionListeners.m_size - 1;
    while (i >= 0)
    {
        hkCollisionListener_s0109_e850* listener = entity->m_collisionListeners.m_data[i];
        if (listener)
            listener->collisionRemovedCallback(event);
        --i;
    }

    for (int k = entity->m_collisionListeners.m_size - 1; k >= 0; --k)
    {
        if (entity->m_collisionListeners.m_data[k] == 0)
        {
            int newSize = entity->m_collisionListeners.m_size - 1;
            entity->m_collisionListeners.m_size = newSize;
            int j = k;
            if (j < entity->m_collisionListeners.m_size)
            {
                do
                {
                    entity->m_collisionListeners.m_data[j] = entity->m_collisionListeners.m_data[j + 1];
                    ++j;
                } while (j < entity->m_collisionListeners.m_size);
            }
        }
    }
}

// @ 0x0109b420
hkWorldOperationQueue_s0109_b420::~hkWorldOperationQueue_s0109_b420()
{
    DeleteCriticalSection(&m_criticalSection);
    if ((m_delayCapacityFlags & 0x80000000) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        mem->deallocateChunk(m_delayedOps,
            ((m_delayCapacityFlags & 0x3fffffff) * 5) * 4, 0x14);
    }
    if ((m_opsCapacityFlags & 0x80000000) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        mem->deallocateChunk(m_ops,
            ((m_opsCapacityFlags & 0x3fffffff) * 5) * 4, 0x14);
    }
}

static inline void removeIslandFromArray_s0109fd50(hkArray_s0109_fd50<hkSimulationIsland_s0109_fd50*>& arr, hkSimulationIsland_s0109_fd50* island)
{
    arr.m_data[island->m_storageIndex] = arr.m_data[arr.m_size - 1];
    arr.m_data[island->m_storageIndex]->m_storageIndex = island->m_storageIndex;
    arr.m_size--;
}

// @ 0x0109fd50
void hkWorldOperationUtil_removeIsland(hkWorld_s0109_fd50* world, hkSimulationIsland_s0109_fd50* island)
{
    if (!island->m_active)
        removeIslandFromArray_s0109fd50(world->m_inactiveSimulationIslands, island);
    else
        removeIslandFromArray_s0109fd50(world->m_activeSimulationIslands, island);
    if (island->m_dirtyListIndex != 0xffff)
    {
        world->m_dirtySimulationIslands.m_data[island->m_dirtyListIndex] = 0;
        island->m_dirtyListIndex = 0xffff;
    }
}

// @ 0x01099be0
void __fastcall FUN_01099be0(void* self, void* unusedEdx, void* entities, int numEntities, void* collideInput, hkCollideFunc_s0109_9be0 collideFunc)
{
    union { hkCollideFunc_s0109_9be0 func; void (hkDiscreteSimulation::*member)(void* entry, void* input, void* output); } collide;
    collide.func = collideFunc;
    hkPointerMapStub_s0109_9be0 map;
    map.Init();
    map.Reserve(numEntities);
    hkProcessCollisionOutput_s0109_9be0 output;
    output.m_earlyOutDistanceOrMax = 0x7f7fffee;
    for (int i = 0; i < numEntities; i++) {
        hkLinkedCollidable_s0109_7170* collidable = (hkLinkedCollidable_s0109_7170*)(((char**)entities)[i] + 0x1c);
        hkCollisionEntryArray_s0109_9be0& entries = (hkCollisionEntryArray_s0109_9be0&)collidable->m_collisionEntries;
        map.Insert(collidable, 0);
        for (int k = 0; k < entries.m_size; k++) {
            hkCollisionEntry_s0109_9be0& entry = entries.m_data[k];
            if (!map.IsValid(map.Find(entry.m_partner))) {
                (((hkDiscreteSimulation*)self)->*collide.member)(entry.m_agentEntry, collideInput, &output);
                if (hkMemory::s_instance->m_outOfMemory == 1) {
                    map.Destroy();
                    return;
                }
            }
        }
    }
    map.Destroy();
}

// @ 0x0109f870
void hkWorldCallbackUtil_fireInactiveEntityMoved_f870m(hkWorld_s0109_f870m* world, hkEntity_s0109_f870m* entity)
{
    for (int i = world->m_entityListenersSize - 1; i >= 0; i--)
    {
        hkEntityListenerStub_s0109_f870m* l = world->m_entityListenersData[i];
        if (l != 0)
            l->inactiveEntityMovedCallback(entity);
    }
    for (int i = world->m_entityListenersSize - 1; i >= 0; i--)
    {
        if (world->m_entityListenersData[i] == 0)
        {
            int last = world->m_entityListenersSize - 1;
            world->m_entityListenersSize = last;
            for (int j = i; j < world->m_entityListenersSize; j++)
                world->m_entityListenersData[j] = world->m_entityListenersData[j + 1];
        }
    }
}

struct C_0108bff0_s0109f930 { void FUN_0108bff0(); };
extern "C" void __cdecl FUN_010a6860(...);
// @ 0x0109f930
hkConstraintInstance_s0109_f870m* hkWorldOperationUtil_addConstraintImmediately_f870m(hkWorld_s0109_f870m* world, hkConstraintInstance_s0109_f870m* constraint, int fireCallbacks)
{
    ((C_0108bff0_s0109f930*)constraint)->FUN_0108bff0();
    if (*(int*)((char*)world + 140) != 0) {
        FUN_010a6860((void *)((void *)world), (Edge *)((Edge *)constraint));
        if ((int)fireCallbacks != 0) {
            hkWorldCallbackUtil::fireConstraintAdded((hkWorld_s00ae_f610 *)world, (hkConstraintInstance_s0109_e8e0 *)constraint);
            return (hkConstraintInstance_s0109_f870m*)constraint;
        }
    } else {
        *(int*)((char*)world + 140) = 1;
        FUN_010a6860((void *)((void *)world), (Edge *)((Edge *)constraint));
        if ((int)fireCallbacks != 0) {
            hkWorldCallbackUtil::fireConstraintAdded((hkWorld_s00ae_f610 *)world, (hkConstraintInstance_s0109_e8e0 *)constraint);
        }
        *(int*)((char*)world + 140) -= 1;
        if (*(int*)((char*)world + 140) == 0) {
            if (*(int*)((char*)world + 136) != 0) {
                if ((unsigned char)(*(unsigned char*)((char*)world + 148)) == 0) {
                    ((hkWorld_s00ae_f610*)world)->executePendingOperations();
                }
            }
        }
    }
    return (hkConstraintInstance_s0109_f870m*)constraint;
}

// @ 0x0109f9c0
void hkSimpleConstraintOwner_s0109_f870m::addConstraintInfo(hkConstraintInstance_s0109_f870m*, hkConstraintInfo_s0109_f870m& info)
{
    int v = info.m_maxSizeOfJacobians;
    if (m_maxSizeOfJacobians > v)
        v = m_maxSizeOfJacobians;
    m_maxSizeOfJacobians = v;
    if (v <= info.m_sizeOfJacobians)
        v = info.m_sizeOfJacobians;
    m_maxSizeOfJacobians = v;
    m_sizeOfJacobians += info.m_sizeOfJacobians;
    m_sizeOfSchemas += info.m_sizeOfSchemas;
    m_numSolverResults += info.m_numSolverResults;
}

// @ 0x0109fab0
void hkWorldOperationUtil_removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus_f870m(hkAgentNnTrack_s0109_f870m& trackToScan, hkEntity_s0109_f870m* entity,
                                                                                             hkAgentNnTrack_s0109_f870m& agentsRemoved, int newMotionType)
{
    for (int i = 0; i < entity->m_collisionEntriesSize; i++)
    {
        hkCollisionEntry_s0109_f870m* entry = &entity->m_collisionEntriesData[i];
        hkEntity_s0109_f870m* partner = (hkEntity_s0109_f870m*)((char*)entry->m_partner + entry->m_partner->m_ownerOffset);
        if (partner->m_isFixed)
        {
            hkAgentNnEntry_s0109_f870m* agent = entry->m_agentEntry;
            hkAgentNnTrack_appendCopy(&agentsRemoved, agent);
            hkAgentNnTrack_remove_s0109_f870m(&trackToScan, agent);
        }
        else if (newMotionType == 7)
        {
            if (hkWorldAgentUtil_getIslandFromAgentEntry(entry->m_agentEntry, entity->m_island, partner->m_island) == entity->m_island)
            {
                hkAgentNnEntry_s0109_f870m* agent = entry->m_agentEntry;
                hkAgentNnTrack_appendCopy(HK_ISLAND_AGENT_TRACK_F870M(partner->m_island), agent);
                hkAgentNnTrack_remove_s0109_f870m(&trackToScan, agent);
            }
        }
    }
}

// @ 0x0109fb40
void hkWorldOperationUtil_removeIslandFromDirtyList_f870m(hkWorld_s0109_f870m* world, hkSimulationIsland_s010a_32c0* island)
{
    if (island->m_dirtyListIndex != 0xffff)
    {
        world->m_dirtySimulationIslands.m_data[island->m_dirtyListIndex] = 0;
        island->m_dirtyListIndex = 0xffff;
    }
}

// @ 0x0109fc70
void hkWorldOperationUtil_removeAttachedActionsFromFixedIsland_f870m(hkWorld_s0109_f870m* world, hkEntity_s0109_f870m* entity, hkArray_s0109_f870m<hkAction_s0109_f870m*>& actionsToBeMoved)
{
    for (int i = 0; i < entity->m_actionsSize; i++)
    {
        hkAction_s0109_f870m* action = entity->m_actionsData[i];
        if (action != 0 && action->m_island == world->m_fixedIsland)
        {
            if (actionsToBeMoved.m_size == (actionsToBeMoved.m_capacityAndFlags & 0x3fffffff))
                hkArrayUtil_s0107::_reserveMore(&actionsToBeMoved, 4);
            actionsToBeMoved.m_data[actionsToBeMoved.m_size] = action;
            actionsToBeMoved.m_size = actionsToBeMoved.m_size + 1;
            ((hkReferencedObject_s0109_f870m*)action)->addReference();
            world->m_fixedIsland->removeAction(action);
            world->m_fixedIsland->m_splitCheckRequested = 1;
            hkSimulationIsland_s010a_32c0* fixedIsland = world->m_fixedIsland;
            if (fixedIsland->m_dirtyListIndex == 0xffff)
                hkWorldOperationUtil_putIslandOnDirtyList_f870m(world, fixedIsland);
        }
    }
}

// @ 0x0109fdd0
void hkWorldOperationUtil_removeAttachedConstraints_f870m(hkEntity_s0109_f870m* entity, hkArray_s0109_f870m<hkConstraintInstance_s0109_f870m*>& constraintsToBeMoved)
{
    hkWorld_s0109_f870m* world = entity->m_world;
    int i;
    for (i = entity->m_constraintsMasterSize - 1; i >= 0; --i)
    {
        hkConstraintInstance_s0109_f870m* c = entity->m_constraintsMasterData[i].m_constraint;
        ((hkReferencedObject_s0109_f870m*)c)->addReference();
        if (world->m_criticalOperationsLockCount != 0)
        {
            hkWorldConstraintUtil_s0109_f870m::removeConstraint(c);
        }
        else
        {
            world->m_criticalOperationsLockCount = 1;
            hkWorldConstraintUtil_s0109_f870m::removeConstraint(c);
            hkWorld_leaveCritical_f870m(world);
        }
        if (constraintsToBeMoved.m_size == (constraintsToBeMoved.m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(&constraintsToBeMoved, 4);
        constraintsToBeMoved.m_data[constraintsToBeMoved.m_size] = c;
        constraintsToBeMoved.m_size = constraintsToBeMoved.m_size + 1;
    }
    for (int j = entity->m_constraintsSlaveSize - 1; i = j, j >= 0; --j)
    {
        hkConstraintInstance_s0109_f870m* c = entity->m_constraintsSlaveData[i];
        ((hkReferencedObject_s0109_f870m*)c)->addReference();
        if (world->m_criticalOperationsLockCount != 0)
        {
            hkWorldConstraintUtil_s0109_f870m::removeConstraint(c);
        }
        else
        {
            world->m_criticalOperationsLockCount = 1;
            hkWorldConstraintUtil_s0109_f870m::removeConstraint(c);
            hkWorld_leaveCritical_f870m(world);
        }
        if (constraintsToBeMoved.m_size == (constraintsToBeMoved.m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil_s0107::_reserveMore(&constraintsToBeMoved, 4);
        constraintsToBeMoved.m_data[constraintsToBeMoved.m_size] = c;
        constraintsToBeMoved.m_size = constraintsToBeMoved.m_size + 1;
    }
}

// @ 0x0109ff50
void hkWorldOperationUtil_internalActivateIsland_f870m(hkWorld_s0109_f870m* world, hkSimulationIsland_s010a_32c0* island)
{
    hkWorldOperationUtil_pushIsland_f870m(world->m_activeSimulationIslands, island);
    hkArray_s0109_f870m<hkSimulationIsland_s010a_32c0*>& inactive = world->m_inactiveSimulationIslands;
    inactive.m_data[island->m_storageIndex] = inactive.m_data[inactive.m_size - 1];
    inactive.m_data[island->m_storageIndex]->m_storageIndex = island->m_storageIndex;
    inactive.m_size = inactive.m_size - 1;
    island->m_storageIndex = (uint16_t)(world->m_activeSimulationIslands.m_size - 1);
    island->m_active = 1;
    _ReadWriteBarrier();
    island->m_pad34 = 0;
    island->m_pad38 = 0;
    for (int i = 0; i < island->m_entitiesSize; i++)
        hkSweptTransformUtil::setTimeInformation(0.0f, 0.0f, *(hkMotionState*)((char*)island->m_entitiesData[i]->m_motion + 0x10));
    hkWorldAgentUtil_warpTime(island, *(float*)((char*)island + 0x70), *(float*)((char*)world + 0x170), *(void**)((char*)world + 0x78));
    hkWorldCallbackUtil::fireIslandActivated(reinterpret_cast<hkWorld_s00ae_f610*>(world), reinterpret_cast<hkSimulationIsland_s0109_e8e0*>(island));
}

struct C_01082bf0_s0109fa10 { void FUN_01082bf0(); };
extern "C" void __cdecl FUN_010a6640(...);
// @ 0x0109fa10
void hkWorldOperationUtil_removeConstraintImmediately(hkWorld_s0109_e8e0* world, hkConstraintInstance_s0109_e8e0* constraint, int fireCallbacks)
{
    if (*(int*)((char*)world + 140) != 0) {
        if ((int)fireCallbacks != 0) {
            if (*(int*)((char*)world + 256) != 0) {
                hkWorldCallbackUtil::fireConstraintRemoved((hkWorld_s00ae_f610 *)world, (hkConstraintInstance_s0109_e8e0 *)constraint);
            }
        }
        FUN_010a6640(constraint);
        return;
    }
    *(int*)((char*)world + 140) = 1;
    if ((int)fireCallbacks != 0) {
        if (*(int*)((char*)world + 256) != 0) {
            hkWorldCallbackUtil::fireConstraintRemoved((hkWorld_s00ae_f610 *)world, (hkConstraintInstance_s0109_e8e0 *)constraint);
        }
    }
    FUN_010a6640(constraint);
    int t1024 = *(int*)((char*)world + 140) - 1;
    *(int*)((char*)world + 140) = t1024;
    if (t1024 != 0) {
        return;
    }
    if (*(int*)((char*)world + 136) == 0) {
        return;
    }
    if ((unsigned char)(*(unsigned char*)((char*)world + 148)) != 0) {
        return;
    }
    ((hkWorld_s00ae_f610*)((C_01082bf0_s0109fa10*)world))->executePendingOperations();
}

// @ 0x0109fb70
void hkWorldOperationUtil_addEntitySI(hkWorld_s0109_e8e0* world, hkEntity_s0109_f870* entity, int initialActivationState)
{
    entity->m_world = world;
    if (entity->m_isFixed)
    {
        world->m_fixedIsland->internalAddEntity(entity);
        return;
    }
    if (world->m_wantSimulationIslands)
    {
        void* mem = hkMemory::s_instance->allocateChunk(0x74, 0x2f);
        ((hkReferencedObject_s0109_f870*)mem)->m_memSizeAndFlags = 0x74;
        hkSimulationIsland_s0109_f870* island = ((hkSimulationIsland_s0109_f870*)mem)->construct(world);
        if (initialActivationState == 1)
        {
            island->m_activeMark = 1;
            island->m_active = 1;
            island->m_storageIndex = (uint16_t)world->m_activeSimulationIslands.m_size;
            hkArray_s0109_f870<hkSimulationIsland_s0109_f870*>& active = world->m_activeSimulationIslands;
            if (active.m_size == (active.m_capacityAndFlags & 0x3fffffff))
                hkArrayUtil_s0107::_reserveMore(&active, 4);
            active.m_data[active.m_size] = island;
            active.m_size = active.m_size + 1;
        }
        else
        {
            island->m_activeMark = 0;
            island->m_active = 0;
            island->m_storageIndex = (uint16_t)world->m_inactiveSimulationIslands.m_size;
            hkArray_s0109_f870<hkSimulationIsland_s0109_f870*>& inactive = world->m_inactiveSimulationIslands;
            if (inactive.m_size == (inactive.m_capacityAndFlags & 0x3fffffff))
                hkArrayUtil_s0107::_reserveMore(&inactive, 4);
            inactive.m_data[inactive.m_size] = island;
            inactive.m_size = inactive.m_size + 1;
        }
        island->internalAddEntity(entity);
        return;
    }
    if (initialActivationState == 1)
        world->m_activeSimulationIslands.m_data[0]->internalAddEntity(entity);
}

// @ 0x0109aed0
// hkArray<op>::insertAt: insert src's records at index i, shifting the [i .. size) tail up.
static __forceinline void copyBackwards_s0109aed0(Op_s0109_b490* out, const Op_s0109_b490* in, int count)
{
    for (int i = count - 1; i >= 0; --i)
        out[i] = in[i];
}
template <>
void hkArray_s0109_b490<Op_s0109_b490>::insertAt(int position, const hkArray_s0109_b490<Op_s0109_b490>& src)
{
    const int count = src.m_size;
    const int newSize = m_size + count;
    const int numTail = m_size - position;
    const int capacity = m_capacityAndFlags & 0x3fffffff;
    if (capacity < newSize)
        hkArrayUtil_s0107::_reserveExactly(this, newSize < 2 * capacity ? 2 * capacity : newSize, sizeof(Op_s0109_b490));
    copyBackwards_s0109aed0(m_data + position + count, m_data + position, numTail);
    copyBackwards_s0109aed0(m_data + position, src.m_data, count);
    m_size = newSize;
}

// @ 0x0109afe0
void hkWorldOperationQueue_s0109_afe0::push(const hkWorldOperation_s0109_afe0& op)
{
    hkWorldOperationQueue_s0109_afe0* self = this;

    reinterpret_cast<CritSec*>(&self->m_criticalSection)->enter();

    if (self->m_numOps == (self->m_opsCapacityFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(&self->m_ops, 0x14);

    int idx = self->m_numOps;
    hkWorldOperation_s0109_afe0* base = self->m_ops;
    self->m_numOps = idx + 1;
    ++*(int*)((char*)self->m_ctx + 0x88);

    hkWorldOperation_s0109_afe0* dst = base + idx;
    hkString::memCpy(dst, &op, 0x14);

    switch (dst->m_type) {
    case 1: case 2: case 3: case 4:
    case 8: case 9: case 0xa: case 0xb:
    case 0xd: case 0xe:
    case 0x12: case 0x13:
    case 0x15:
    case 0x17: case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c:
    case 0x20: case 0x21: case 0x22:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        break;

    case 5:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p2);
        break;

    case 6:
    case 7:
    case 0xf:
    case 0x10:
    case 0x16: {
        uint16_t n = *(uint16_t*)((char*)dst + 8);
        void* buf = hkMemory::s_instance->allocateChunk((unsigned)n << 2, 4);
        dst->m_p1 = buf;
        hkString::memCpy(buf, *(void**)((char*)&op + 4), (unsigned)n << 2);
        void** it = (void**)dst->m_p1;
        void** end = it + n;
        for (; it < end; ++it)
            hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)*it);
        break;
    }

    case 0xc:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p2);
        if (self->m_deferring != 0) {
            if (self->m_numDelayedOps == (self->m_delayCapacityFlags & 0x3fffffff))
                hkArrayUtil_s0107::_reserveMore(&self->m_delayedOps, 0x14);
            hkWorldOperation_s0109_afe0* d = self->m_delayedOps + self->m_numDelayedOps;
            *(unsigned*)((char*)d + 0)  = *(unsigned*)((char*)dst + 0);
            *(unsigned*)((char*)d + 4)  = *(unsigned*)((char*)dst + 4);
            *(unsigned*)((char*)d + 8)  = *(unsigned*)((char*)dst + 8);
            *(unsigned*)((char*)d + 0xc) = *(unsigned*)((char*)dst + 0xc);
            *(unsigned*)((char*)d + 0x10) = *(unsigned*)((char*)dst + 0x10);
            ++self->m_numDelayedOps;
            --self->m_numOps;
        }
        break;

    case 0x11:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        {
            void* p = hkMemory::s_instance->allocateChunk(0x20, 0x24);
            if (p == 0) {
                dst->m_p2 = 0;
            } else {
                const unsigned* s = *(const unsigned**)((char*)&op + 8);
                unsigned* d = (unsigned*)p;
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
                dst->m_p2 = p;
            }
        }
        break;

    case 0x1d:
        hkWorldObject_addRef_s0109afe0((hkWorldObject_s0109_afe0*)dst->m_p1);
        --self->m_numOps;
        --*(int*)((char*)self->m_ctx + 0x88);
        break;

    case 0x1e:
        ((hkRefBase_s0109_afe0*)dst->m_p1)->removeReference();
        --self->m_numOps;
        --*(int*)((char*)self->m_ctx + 0x88);
        break;

    default:
        break;
    }

    LeaveCriticalSection(&self->m_criticalSection);
}

// @ 0x0109b490
void hkWorldOperationQueue_s0109_b490::executeAllPending()
{
    if (m_criticalPending.m_size != 0)
    {
        if (m_criticalPending.m_size > 1)
            quickSortRecursive_s0109b490(m_criticalPending.m_data, 0, m_criticalPending.m_size - 1, opLess_s0109b490);
        m_pending.insertAt(0, m_criticalPending);
        m_criticalPending.m_size = 0;
    }

    hkInplaceArray_s0109_b490<Op_s0109_b490, 16> ops;
    ops.swap(m_pending);
    m_world->m_pendingOperationQueueCount++;

    for (int i = 0; i < ops.m_size; i++)
    {
        Op_s0109_b490* op = &ops.m_data[i];
        switch (op->m_type)
        {
        case OP_ADD_ENTITY:
            if (op->entity()->m_world == 0)
                m_world->addEntity(op->entity(), (hkEntityActivation_s0109_b490)op->m_w8);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_REMOVE_ENTITY:
            if (op->entity()->m_world == m_world)
                m_world->removeEntity(op->entity());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_RIGID_BODY_MOTION_TYPE:
            op->body()->setMotionType(op->m_u.m_x, op->m_u.m_y, op->m_u.m_z);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_SHAPE:
            op->entity()->setShape(op->shape());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            op->shape()->removeReference();
            break;
        case OP_ADD_ENTITY_BATCH:
            m_world->addEntityBatch(op->entities(), op->m_count, (hkEntityActivation_s0109_b490)op->m_u.m_z);
            {
                hkEntity_s010a07c0** it = op->entities();
                hkEntity_s010a07c0** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_REMOVE_ENTITY_BATCH:
            m_world->removeEntityBatch(op->entities(), op->m_count);
            {
                hkEntity_s010a07c0** it = op->entities();
                hkEntity_s010a07c0** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_ADD_CONSTRAINT:
            if (op->constraint()->m_owner == 0 && op->constraint()->m_entities[0]->m_world == m_world &&
                op->constraint()->m_entities[1]->m_world == m_world)
                m_world->addConstraint(op->constraint());
            op->constraint()->removeReference();
            break;
        case OP_REMOVE_CONSTRAINT:
            if (op->constraint()->m_owner != 0)
                m_world->removeConstraint(op->constraint());
            op->constraint()->removeReference();
            break;
        case OP_ADD_ACTION:
            if (op->action()->m_world == 0)
            {
                hkArray_s0109_b490<hkEntity_s010a07c0*> entities(0, 0, 0);
                op->action()->getEntities(entities);
                int j = 0;
                for (; j < entities.m_size; j++)
                    if (entities.m_data[j]->m_world != m_world)
                        break;
                if (j == entities.m_size)
                    m_world->addAction(op->action());
            }
            op->action()->removeReference();
            break;
        case OP_REMOVE_ACTION:
            if (op->action()->m_island != 0)
                m_world->removeAction(op->action());
            op->action()->removeReference();
            break;
        case OP_MERGE_ISLANDS:
            if (op->entity()->m_world == m_world && op->entityB()->m_world == m_world && !op->entity()->m_fixed &&
                !op->entityB()->m_fixed && op->entity()->m_simulationIsland != op->entityB()->m_simulationIsland)
                hkWorldOperationUtil::mergeIslands(op->entity()->m_world, op->entity(), op->entityB());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            op->entityB()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_ADD_PHANTOM:
            if (op->phantom()->m_world == 0)
                m_world->addPhantom(op->phantom());
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_REMOVE_PHANTOM:
            if (op->phantom()->m_world == m_world)
                m_world->removePhantom(op->phantom());
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_ADD_PHANTOM_BATCH:
            m_world->addPhantomBatch(op->phantoms(), op->m_count);
            {
                HkRef** it = op->phantoms();
                HkRef** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_REMOVE_PHANTOM_BATCH:
            m_world->removePhantomBatch(op->phantoms(), op->m_count);
            {
                HkRef** it = op->phantoms();
                HkRef** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_UPDATE_ENTITY_BP:
            if (op->entity()->m_world == m_world)
                hkWorldOperationUtil::updateEntityBP(m_world, op->entity());
            op->entity()->hkWorldObject_s0109_b490::removeReference();
            break;
        case OP_UPDATE_PHANTOM_AABB:
            if (op->phantom()->m_world == m_world)
                op->phantom()->updateBroadPhase(*(hkAabb_d0b0*)op->m_b);
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            freeBlock_s0109b490(op->m_b, 0x20, HK_MEMORY_CLASS_AABB_s0109b490);
            break;
        case OP_UPDATE_FILTER_ON_ENTITY:
            if (op->entity()->m_world == m_world)
                m_world->updateCollisionFilterOnEntity(op->entity(), op->m_u.m_x, op->m_u.m_y);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_UPDATE_FILTER_ON_PHANTOM:
            if (op->phantom()->m_world == m_world)
                m_world->updateCollisionFilterOnPhantom(op->phantom(), op->m_u.m_x);
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_UPDATE_FILTER_ON_WORLD:
            m_world->updateCollisionFilterOnWorld(op->m_b1, op->m_b2);
            break;
        case OP_UPDATE_MOVED_BODY_INFO:
            hkRigidBody_s00ae_f610::updateBroadphaseAndResetCollisionInformationOfWarpedBody(op->entity());
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_POSITION_AND_ROTATION:
            op->body()->setPositionAndRotation(*(hkVector4_s00ae_f610*)op->m_b, *(hkVector4_s00ae_f610*)((char*)op->m_b + 0x10));
            freeBlock_s0109b490(op->m_b, 0x20, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_SET_LINEAR_VELOCITY:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->setLinearVelocity(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_SET_ANGULAR_VELOCITY:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->setAngularVelocity(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_APPLY_LINEAR_IMPULSE:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->applyLinearImpulse(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_APPLY_POINT_IMPULSE:
            op->entity()->activate();
            op->entity()->m_motion->applyPointImpulse(((hkVector4_s0109_b490*)op->m_b)[1], ((hkVector4_s0109_b490*)op->m_b)[0]);
            freeBlock_s0109b490(op->m_b, 0x20, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_APPLY_ANGULAR_IMPULSE:
        {
            hkVector4_s0109_b490 v;
            v.m_q[0] = op->m_w8; v.m_q[1] = op->m_w0c; v.m_q[2] = op->m_w10; v.m_q[3] = 0;
            op->entity()->activate();
            op->entity()->m_motion->applyAngularImpulse(v);
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        }
        case OP_ACTIVATE_REGION:
            m_world->activateRegion(*(hkAabb_d0b0*)op->m_a);
            freeBlock_s0109b490(op->m_a, 0x20, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_ACTIVATE_ENTITY:
            op->entity()->activate();
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_DEACTIVATE_ENTITY:
            if (op->entity()->m_world == m_world)
                op->entity()->deactivate();
            op->entity()->hkReferencedObject_s0109_b490::removeReference();
            break;
        case OP_RESET_COLLISION_INFO:
            m_world->m_simulation->resetCollisionInformationForEntities(op->entities(), op->m_count, m_world);
            {
                hkEntity_s010a07c0** it = op->entities();
                hkEntity_s010a07c0** const end = it + op->m_count;
                for (; it < end; ++it)
                    (*it)->hkReferencedObject_s0109_b490::removeReference();
            }
            freeBlock_s0109b490(op->m_a, op->m_count * 4, HK_MEMORY_CLASS_UNKNOWN4_s0109b490);
            break;
        case OP_SET_PHANTOM_SHAPE:
            op->phantom()->setShape(op->shape());
            op->phantom()->hkReferencedObject_s0109_b490::removeReference();
            break;
        default:
            break;
        }
        if (m_pending.m_size != 0)
            executeAllPending();
    }

    ops.swap(m_pending);
    m_pending.m_size = 0;
    m_world->m_pendingOperationQueueCount--;
}

// @ 0x0109a200
void hkDiscreteSimulation_s0109a200::stepCollide(hkWorld_s00ae_f610* world, const hkStepInfo_s0109a200& stepInfo)
{
    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorCommand_s0109a200* c_ = (hkMonitorCommand_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_command = "LtSimulate";
            c_->m_sub = "Collide";
            READ_CPU_TICKS32(c_->m_time0)
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }

    *(hkStepInfo_s0109a200*)((char*)world + 0x170) = stepInfo;
    void* p = world->m_simPtr;
    *(hkStepInfo_s0109a200*)((char*)p + 0x10) = stepInfo;
    *(float*)((char*)world + 0x2a4) = *(float*)((char*)world + 0x2b0) * (float)stepInfo.m_deltaTime;
    int i = 0;
    *(float*)((char*)world + 0x2a8) = (float)*(int*)((char*)world + 0x2ac) * (float)stepInfo.m_invDeltaTime;
    _ReadWriteBarrier();
    ++world->m_field8c;

    for (; i < world->m_numIslands; ++i) {
        void* island = *(void**)((char*)world->m_islands + i * 4);
        hkDiscreteSimulation_s0109a200::collideEntitiesBroadPhaseDiscrete(
            *(void***)((char*)island + 0x3c), *(int*)((char*)island + 0x40), world);
        if (hkMemory::s_instance->m_outOfMemory == 1) {
            if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
                world->executePendingOperations();
            void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
            if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
                hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
                c_->m_command = hkTimerEndTag;
                READ_CPU_TICKS32(c_->m_time0)
                TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
            }
            return;
        }
    }

    if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
        world->executePendingOperations();

    ++world->m_field8c;
    for (int i = 0; i < world->m_numIslands; ++i) {
        void* island = *(void**)((char*)world->m_islands + i * 4);
        void* sim = world->m_simPtr;
        {
            void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
            if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
                hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
                c_->m_command = "TtNarrowPhase";
                READ_CPU_TICKS32(c_->m_time0)
                TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
            }
        }
        *(volatile int*)((char*)sim + 0x28) = *(int*)sim + 0x1a50;
        *(volatile unsigned char*)((char*)sim + 0xc) = 0;
        FUN_010fc700((char*)island + 0x4c, sim);
        {
            void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
            if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
                hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
                c_->m_command = "Et";
                READ_CPU_TICKS32(c_->m_time0)
                TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
            }
        }
        if (hkMemory::s_instance->m_outOfMemory == 1) {
            if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
                world->executePendingOperations();
            void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
            if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
                hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
                c_->m_command = hkTimerEndTag;
                READ_CPU_TICKS32(c_->m_time0)
                TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
            }
            return;
        }
        if (*(int*)((char*)world + 0x154) != 0) {
            {
                void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
                if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
                    hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
                    c_->m_command = "TtIslandPostCollideCb";
                    READ_CPU_TICKS32(c_->m_time0)
                    TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
                }
            }
            hkWorldCallbackUtil::fireIslandPostCollideCallback(reinterpret_cast<hkWorld_s00ae_f610*>(world), reinterpret_cast<hkSimulationIsland_s0109_e8e0*>(island), reinterpret_cast<const hkStepInfo_s010f43c0&>(stepInfo));
            {
                void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
                if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
                    hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
                    c_->m_command = "Et";
                    READ_CPU_TICKS32(c_->m_time0)
                    TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
                }
            }
        }
    }

    if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
        world->executePendingOperations();

    if (*(int*)((char*)world + 0x13c) != 0) {
        {
            void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
            if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
                hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
                c_->m_command = "StPostCollideCB";
                READ_CPU_TICKS32(c_->m_time0)
                TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
            }
        }
        hkWorldCallbackUtil::firePostCollideCallback(reinterpret_cast<hkWorld_s00ae_f610*>(world), reinterpret_cast<const hkStepInfo_s010f43c0&>(stepInfo));
    }
    {
        void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) {
            hkMonitorEnd_s0109a200* c_ = (hkMonitorEnd_s0109a200*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_->m_command = hkTimerEndTag;
            READ_CPU_TICKS32(c_->m_time0)
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1);
        }
    }
}

// ---- support for hkDiscreteSimulation step / recollide functions (0x0109a800, 0x0109ae00 .. 0x0109b3e0) ----
template <typename T> inline void* PmfAddr_s0109a800(T pmf) { return *(void**)&pmf; }
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSectionAndSpinCount(void* cs, unsigned long spin);

// Turns the address of a function defined under another signature into the member-function pointer retail calls
// with `this` in ecx.
template <class M, class F> __forceinline M asMember_s0109a800(F f) { union { F f; M m; } u; u.f = f; return u.m; }
typedef void (hkDiscreteSimulation::*CollidePairsFn_s0109a800)(void*, int, void*, hkCollideFunc_s0109_9be0);

// ---- end support -------------------------------------------------------------------------------

#include "SPGonzago/StandInCallees.h"
// ---- support for reintegrateAndRecollideEntities (0x0109a6a0) ----
struct MotionStepSlot_s0109a6a0         // hkMotion's slot 3, step(const hkStepInfo&)
{
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void setStepInfo(float* stepInfo);                                     // +0x0c
};
struct EntityMotion_s0109a6a0 { char m_pad00[0x58]; MotionStepSlot_s0109a6a0* m_motion; };
extern "C" void hkWorldAgentUtil_invalidateTimOfEntity(EntityMotion_s0109a6a0* entity, void* broadPhase) throw(...);   // 0x010a3890
struct StepTimes_s0109a6a0              // an hkStepInfo, with the constructor retail inlines here
{
    float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
    __forceinline StepTimes_s0109a6a0(float startTime, float endTime)
    {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }
};

// @ 0x0109a6a0
void hkDiscreteSimulation::reintegrateAndRecollideEntities(hkEntity** entities, int numEntities, hkWorld* world)
{
    hkWorld_s00ae_f610* const w = (hkWorld_s00ae_f610*)world;
    EntityMotion_s0109a6a0** const list = (EntityMotion_s0109a6a0**)entities;
    if (w->m_field8c != 0) {
        struct Operation { unsigned char type; unsigned char pad[3]; void* entities; unsigned short numEntities; };
        Operation operation;
        operation.type = 0x16;
        operation.entities = entities;
        operation.numEntities = (unsigned short)numEntities;
        ((hkWorld_s0108_29d0*)world)->queueOperation(*(const hkWorldOperation_s0109_afe0*)&operation);
        return;
    }

    float endTime = w->m_timeOfNextPsi;
    w->m_field8c = 1;
    StepTimes_s0109a6a0 info(w->m_currentTime, endTime);
    *(StepTimes_s0109a6a0*)((char*)w->m_simPtr + 0x10) = info;

    for (int i = 0; i < numEntities; ++i) {
        EntityMotion_s0109a6a0* e = list[i];
        hkSweptTransformUtil::backStepMotionState(*(const float*)&w->m_currentTime, *(hkMotionState*)((char*)e->m_motion + 0x10));
        e->m_motion->setStepInfo(&info.m_startTime);
    }

    hkDiscreteSimulation::collideEntitiesBroadPhaseDiscrete(entities, numEntities, world);

    for (int i = 0; i < numEntities; ++i)
        hkWorldAgentUtil_invalidateTimOfEntity(list[i], w->m_simPtr);

    (this->*asMember_s0109a800<CollidePairsFn_s0109a800>(&FUN_01099be0))(entities, numEntities, w->m_simPtr,
        (hkCollideFunc_s0109_9be0)PmfAddr_s0109a800(&hkDiscreteSimulation::processAgentCollideDiscrete));

    if (--w->m_field8c == 0 && w->m_field88 != 0 && w->m_field94 == 0)
        w->executePendingOperations();
}

// @ 0x0109a800
void hkDiscreteSimulation::collideEntitiesDiscrete(hkEntity_s0109_8e50** entities, int numEntities, hkWorld_s00ae_f610* world, const hkStepInfo_s0109a200& stepInfo)
{
    hkStepInfo_s0109a200 saved = stepInfo;
    void* input = world->m_simPtr;
    hkStepInfo_s0109a200* p = (hkStepInfo_s0109a200*)((char*)input + 0x10);
    *p = stepInfo;
    ++world->m_field8c;

    hkDiscreteSimulation_s0109a200::collideEntitiesBroadPhaseDiscrete((void**)entities, numEntities, world);
    (this->*asMember_s0109a800<CollidePairsFn_s0109a800>(&FUN_01099be0))(entities, numEntities, input,
        (hkCollideFunc_s0109_9be0)PmfAddr_s0109a800(&hkDiscreteSimulation::processAgentCollideDiscrete));

    if (--world->m_field8c == 0 && world->m_field88 != 0 && world->m_field94 == 0)
        world->executePendingOperations();

    *p = saved;
}

// @ 0x0109ae00
// Walks two small step records and calls the agent's +0x20 slot on each non-type-3 side.
struct StepRec_s0109ae00 { uint8_t m_pad00[4]; uint8_t m_kind; signed char m_off5; uint8_t m_pad06[2]; };
struct StepObj_s0109ae00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(void* other);                              // +0x20
};
static inline void* stepArg_s0109ae00(StepRec_s0109ae00* r) { return (uint8_t*)r + r->m_off5; }
static inline StepObj_s0109ae00* stepObj_s0109ae00(StepRec_s0109ae00* r)
{
    uint8_t* p = (uint8_t*)r + r->m_off5;
    return (StepObj_s0109ae00*)(*(uint32_t*)(p + 0x10) + (uint32_t)p);
}
void __stdcall FUN_0109ae00(StepRec_s0109ae00** p)
{
    if (p[0]->m_kind == 3 && p[1]->m_kind == p[0]->m_kind)
        return;
    if (p[0]->m_kind == 3)
    {
        void* arg = stepArg_s0109ae00(p[1]);
        stepObj_s0109ae00(p[0])->v20(arg);
    }
    if (p[1]->m_kind != 3)
        return;
    return stepObj_s0109ae00(p[1])->v20(stepArg_s0109ae00(p[0]));
}

// @ 0x0109ae60
void hkReferencedObject::removeReference() const
{
    if (m_memSizeAndFlags != 0) {
        hkReferencedObject* self = const_cast<hkReferencedObject*>(this);
        if (--self->m_referenceCount == 0)
            delete self;
    }
}

// The 16-bit broadphase key of the handle a step record reaches through its slot at `slot` (+4 or +8).
static inline uint16_t handleKey_s0109ae80(const uint8_t* record, int slot)
{
    return *(uint16_t*)(*(uint32_t*)(*(uint32_t*)(record + slot) + 0x5c) + 0x20);
}
// hkBool's constructor is inline in retail (returned through a hidden pointer).
__forceinline hkBool::hkBool() {}

// @ 0x0109ae80
// Less-than predicate on the broadphase handles reached through two step records: true when a sorts before b
// (first by the keys behind slot +4, then by those behind slot +8).
hkBool FUN_0109ae80(uint8_t* a, uint8_t* b)
{
    uint32_t a0 = handleKey_s0109ae80(a, 4);
    uint32_t b0 = handleKey_s0109ae80(b, 4);
    hkBool less;
    if (a0 >= b0 && (a0 != b0 || handleKey_s0109ae80(a, 8) >= handleKey_s0109ae80(b, 8)))
        less.m_bool = 0;
    else
        less.m_bool = 1;
    return less;
}

struct hkOpArray_s0109_b3e0 {
    void* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkOpArray_s0109_b3e0() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
};
struct hkQueueLock_s0109_b3e0 {
    char m_section[0x20];
    __forceinline hkQueueLock_s0109_b3e0(int spinCount) { InitializeCriticalSectionAndSpinCount(this, spinCount); }
};
struct hkWorldOperationQueue_s0109_b3e0 {
    hkOpArray_s0109_b3e0 m_ops;              // +0x00
    void* m_ctx;                             // +0x0c
    hkOpArray_s0109_b3e0 m_delayedOps;       // +0x10
    hkBool m_deferring;                      // +0x1c
    uint8_t m_pad1d[3];
    hkQueueLock_s0109_b3e0 m_criticalSection; // +0x20
    hkWorldOperationQueue_s0109_b3e0(void* ctx);
};

__forceinline hkBool& hkBool::operator=(bool b) { m_bool = b ? 1 : 0; return *this; }

// @ 0x0109b3e0
hkWorldOperationQueue_s0109_b3e0::hkWorldOperationQueue_s0109_b3e0(void* ctx)
    : m_criticalSection(4000)
{
    m_ctx = ctx;
    m_deferring = false;
}

// Globals this file owns
const float kPi_s0109_60e0 = 3.1415927f;   // 0x014a1ca0
extern "C" const float g_hkStepScale2_0149e05c = 0.044408f;   // 0x0149e05c
extern "C" const float g_hkStepScale_0149e060 = 0.130529f;   // 0x0149e060
extern "C" const float g_hkHalf_0149e064 = 0.822948f;   // 0x0149e064
extern "C" const float g_hkAngleScale_0149e068 = 0.4052847f;   // 0x0149e068
extern "C" const float g_hkPi_014a1988 = 3.1415927f;   // 0x014a1988
